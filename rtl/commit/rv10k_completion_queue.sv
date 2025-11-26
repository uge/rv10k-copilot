`timescale 1ns/1ps

module rv10k_completion_queue #(
  parameter int DEPTH = rv10k_pkg::ROB_ENTRIES
) (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      flush_i,
  input  logic                      flush_target_valid_i,
  input  rv10k_pkg::rob_seq_t       flush_seq_i,
  input  logic                      push_i,
  input  rv10k_pkg::rename_bundle_t push_bundle_i,
  output logic                      full_o,
  input  logic                      pop_i,
  output logic                      empty_o,
  output rv10k_pkg::rename_bundle_t bundle_o
);
  import rv10k_pkg::*;

  localparam int IDX_W = (DEPTH <= 1) ? 1 : $clog2(DEPTH);
  localparam int COUNT_W = $clog2(DEPTH + 1);

  rename_bundle_t mem [DEPTH-1:0];
  logic [IDX_W-1:0] rd_ptr_q;
  logic [IDX_W-1:0] wr_ptr_q;
  logic [COUNT_W-1:0] count_q;

  /* verilator lint_off WIDTHTRUNC */
  /* verilator lint_off WIDTHTRUNC */
  localparam logic [IDX_W-1:0] LAST_IDX = DEPTH-1;
  localparam logic [COUNT_W-1:0] DEPTH_CONST = DEPTH;
  /* verilator lint_on WIDTHTRUNC */
  /* verilator lint_on WIDTHTRUNC */
  assign full_o  = (count_q == DEPTH_CONST);
  assign empty_o = (count_q == '0);
  assign bundle_o = mem[rd_ptr_q];

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      rd_ptr_q <= '0;
      wr_ptr_q <= '0;
      count_q  <= '0;
    end else if (flush_i) begin
      $display("[completion_queue][debug] flush valid=%0b seq=%0d count=%0d", flush_target_valid_i, flush_seq_i, count_q);
      if (flush_target_valid_i && (count_q != '0)) begin
        rename_bundle_t mem_tmp [DEPTH-1:0];
        int unsigned survivors;
        int unsigned entries;
        logic [IDX_W-1:0] new_tail;
        logic [COUNT_W-1:0] new_count;

        survivors = 0;
        entries   = int'(count_q);

        for (int i = 0; i < DEPTH; i++) begin
          mem_tmp[i] = '0;
        end

        /* verilator lint_off UNUSEDSIGNAL */
        for (int i = 0; i < entries; i++) begin
          int idx;
          idx = (int'(rd_ptr_q) + i) % DEPTH;
          if (mem[idx].valid && (mem[idx].rob_seq <= flush_seq_i)) begin
            mem_tmp[survivors] = mem[idx];
            survivors++;
          end else if (mem[idx].valid) begin
            $display("[completion_queue][debug] drop entry rob_seq=%0d instr_seq=%0d", mem[idx].rob_seq, mem[idx].instr_seq);
          end
        end
        /* verilator lint_on UNUSEDSIGNAL */

        for (int i = 0; i < DEPTH; i++) begin
          mem[i] <= mem_tmp[i];
        end

        new_tail  = survivors[IDX_W-1:0];
        if (survivors == DEPTH) begin
          new_tail = '0;
        end
        new_count = survivors[COUNT_W-1:0];

        rd_ptr_q <= '0;
        wr_ptr_q <= new_tail;
        count_q  <= new_count;
      end else begin
        rd_ptr_q <= '0;
        wr_ptr_q <= '0;
        count_q  <= '0;
      end
    end else begin
      logic push_fire;
      logic pop_fire;
      push_fire = push_i && !full_o;
      pop_fire  = pop_i && !empty_o;

      if (push_fire) begin
        mem[wr_ptr_q] <= push_bundle_i;
        wr_ptr_q <= (wr_ptr_q == LAST_IDX) ? '0 : wr_ptr_q + 1'b1;
      end

      if (pop_fire) begin
        rd_ptr_q <= (rd_ptr_q == LAST_IDX) ? '0 : rd_ptr_q + 1'b1;
      end

      unique case ({push_fire, pop_fire})
        2'b10: count_q <= count_q + 1'b1;
        2'b01: count_q <= count_q - 1'b1;
        default: count_q <= count_q;
      endcase
    end
  end
endmodule
