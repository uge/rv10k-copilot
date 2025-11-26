`timescale 1ns/1ps

module rv10k_dispatch_queue #(
  parameter int DEPTH = 16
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
        rd_ptr_q <= '0;
        wr_ptr_q <= '0;
        count_q <= '0;
      end
    end else begin
      if (push_i && !full_o) begin
        fifo_mem[wr_ptr_q] <= data_i;
        wr_ptr_q <= inc_ptr(wr_ptr_q);
        count_q <= count_q + 1'b1;
      end
      if (pop_i && !empty_o) begin
        rd_ptr_q <= inc_ptr(rd_ptr_q);
        count_q <= count_q - 1'b1;
      end
    end
  end

  assign data_o  = fifo_mem[rd_ptr_q];
  assign full_o  = (count_q == DEPTH_CONST);
  assign empty_o = (count_q == '0);
endmodule
