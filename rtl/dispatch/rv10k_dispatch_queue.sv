`timescale 1ns/1ps

module rv10k_dispatch_queue #(
  parameter int DEPTH = 16,
  parameter string NAME = ""
) (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      flush_i,
  input  logic                      flush_target_valid_i,
  input  rv10k_pkg::rob_seq_t       flush_seq_i,
  input  logic                      push_i,
  input  logic                      pop_i,
  input  rv10k_pkg::rename_bundle_t data_i,
  output rv10k_pkg::rename_bundle_t data_o,
  output logic                      full_o,
  output logic                      empty_o
);
  import rv10k_pkg::*;

  localparam int IDX_W = (DEPTH <= 1) ? 1 : $clog2(DEPTH);
  localparam int COUNT_W = $clog2(DEPTH + 1);
  rename_bundle_t fifo_mem [DEPTH-1:0];
  logic [IDX_W-1:0] rd_ptr_q;
  logic [IDX_W-1:0] wr_ptr_q;
  logic [COUNT_W-1:0] count_q;
  integer flush_drop_dbg_cnt;
  initial flush_drop_dbg_cnt = 0;
  integer flush_reset_dbg_cnt;
  initial flush_reset_dbg_cnt = 0;

  /* verilator lint_off WIDTHTRUNC */
  localparam logic [IDX_W-1:0] LAST_IDX = DEPTH-1;
  localparam logic [COUNT_W-1:0] DEPTH_CONST = DEPTH;
  /* verilator lint_on WIDTHTRUNC */

  function automatic logic [IDX_W-1:0] inc_ptr(input logic [IDX_W-1:0] ptr);
    if (ptr == LAST_IDX) begin
      return '0;
    end else begin
      return ptr + 1'b1;
    end
  endfunction

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      rd_ptr_q <= '0;
      wr_ptr_q <= '0;
      count_q <= '0;
    end else if (flush_i) begin
      if (flush_target_valid_i && (count_q != '0)) begin
        logic [IDX_W-1:0] wr_tmp;
        logic [COUNT_W-1:0] count_tmp;
        wr_tmp    = wr_ptr_q;
        count_tmp = count_q;
        for (int drop = 0; drop < DEPTH; drop++) begin
          logic [IDX_W-1:0] prev_idx;
          rob_seq_t entry_seq;
          if (count_tmp == '0) begin
            break;
          end
          prev_idx = (wr_tmp == '0) ? LAST_IDX : wr_tmp - 1'b1;
          entry_seq = fifo_mem[prev_idx].rob_seq;
          if (entry_seq > flush_seq_i) begin
            wr_tmp    = prev_idx;
            count_tmp = count_tmp - 1'b1;
            if (flush_drop_dbg_cnt < 32) begin
              flush_drop_dbg_cnt <= flush_drop_dbg_cnt + 1;
              $display("[dispatch][%s][flush-drop] seq=%0d target=%0d count=%0d", NAME, entry_seq, flush_seq_i, count_tmp);
            end
          end else begin
            break;
          end
        end
        wr_ptr_q <= wr_tmp;
        count_q  <= count_tmp;
        if (count_tmp == '0) begin
          rd_ptr_q <= wr_tmp;
        end
      end else begin
        if ((count_q != '0) && (flush_reset_dbg_cnt < 32)) begin
          logic [IDX_W-1:0] tail_prev_idx;
          logic [IDX_W-1:0] head_idx;
          rv10k_pkg::rob_seq_t head_seq;
          rv10k_pkg::rob_seq_t tail_seq;
          head_idx = rd_ptr_q;
          tail_prev_idx = (wr_ptr_q == '0) ? LAST_IDX : wr_ptr_q - 1'b1;
          head_seq = fifo_mem[head_idx].rob_seq;
          tail_seq = fifo_mem[tail_prev_idx].rob_seq;
          flush_reset_dbg_cnt <= flush_reset_dbg_cnt + 1;
          $display("[dispatch][%s][flush-reset] count=%0d head_seq=%0d tail_seq=%0d target_valid=%0b", NAME,
                   count_q, head_seq, tail_seq, flush_target_valid_i);
        end
        rd_ptr_q <= '0;
        wr_ptr_q <= '0;
        count_q <= '0;
      end
    end else begin
      if (push_i && !full_o) begin
        fifo_mem[wr_ptr_q] <= data_i;
        if (data_i.instr == 32'h00000073) begin
          $display("[dispatch][%s][push-ecall] seq=%0d", NAME, data_i.rob_seq);
        end
        if ((data_i.rob_seq >= 30) && (data_i.rob_seq <= 80)) begin
          $display("[dispatch][%s][push] seq=%0d instr=0x%08h pc=0x%0h", NAME, data_i.rob_seq, data_i.instr, data_i.pc);
        end
        wr_ptr_q <= inc_ptr(wr_ptr_q);
        // Debug dump of the window around the write pointer so we can track where entries live
        if ((data_i.rob_seq >= 30) && (data_i.rob_seq <= 80) && (flush_drop_dbg_cnt < 32)) begin
          int dump_count;
          dump_count = int'(count_q) + 1; // anticipated new count (safe cast)
          $display("[dispatch][%s][dump-after-push] wr=%0d new_count=%0d push_seq=%0d push_idx=%0d push_valid=%0b", NAME, wr_ptr_q, dump_count, data_i.rob_seq, wr_ptr_q, data_i.valid);
          for (int i = 0; i < dump_count; i++) begin
            int idx;
            idx = (int'(rd_ptr_q) + i) % DEPTH;
            $display("[dispatch][%s][mem] idx=%0d seq=%0d instr=0x%08h valid=%0b", NAME, idx, fifo_mem[idx].rob_seq, fifo_mem[idx].instr, fifo_mem[idx].valid);
          end
        end
        count_q <= count_q + 1'b1;
      end
      if (pop_i && !empty_o) begin
        if (fifo_mem[rd_ptr_q].instr == 32'h00000073) begin
          $display("[dispatch][%s][pop-ecall] seq=%0d", NAME, fifo_mem[rd_ptr_q].rob_seq);
        end
        if ((fifo_mem[rd_ptr_q].rob_seq >= 30) && (fifo_mem[rd_ptr_q].rob_seq <= 80)) begin
          $display("[dispatch][%s][pop] seq=%0d instr=0x%08h", NAME, fifo_mem[rd_ptr_q].rob_seq, fifo_mem[rd_ptr_q].instr);
        end
        rd_ptr_q <= inc_ptr(rd_ptr_q);
        if ((fifo_mem[rd_ptr_q].rob_seq >= 30) && (fifo_mem[rd_ptr_q].rob_seq <= 80) && (flush_drop_dbg_cnt < 32)) begin
          int new_cnt;
          new_cnt = int'(count_q) - 1;
          $display("[dispatch][%s][dump-after-pop] rd=%0d new_count=%0d pop_seq=%0d pop_idx=%0d pop_valid=%0b", NAME, rd_ptr_q, new_cnt, fifo_mem[rd_ptr_q].rob_seq, rd_ptr_q, fifo_mem[rd_ptr_q].valid);
          for (int i = 0; i < new_cnt; i++) begin
            int idx;
            idx = (int'(rd_ptr_q) + i + 1) % DEPTH;
            $display("[dispatch][%s][mem] idx=%0d seq=%0d instr=0x%08h valid=%0b", NAME, idx, fifo_mem[idx].rob_seq, fifo_mem[idx].instr, fifo_mem[idx].valid);
          end
        end
        count_q <= count_q - 1'b1;
      end
    end
  end

  assign data_o  = fifo_mem[rd_ptr_q];
  assign full_o  = (count_q == DEPTH_CONST);
  assign empty_o = (count_q == '0);
endmodule
