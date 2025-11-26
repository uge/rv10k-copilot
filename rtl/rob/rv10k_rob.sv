`timescale 1ns/1ps

module rv10k_rob #(
  /* verilator lint_off VARHIDDEN */
  parameter int ROB_ENTRIES = rv10k_pkg::ROB_ENTRIES
  /* verilator lint_on VARHIDDEN */
) (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      flush_i,
  input  logic                      flush_target_valid_i,
  input  rv10k_pkg::rob_idx_t       flush_idx_i,
  input  logic                      push_i,
  input  logic                      pop_i,
  input  rv10k_pkg::rename_bundle_t rename_i,
  output logic                      full_o,
  output logic                      empty_o,
  output rv10k_pkg::rename_bundle_t head_o,
  output rv10k_pkg::rob_idx_t       tail_idx_o
);
  import rv10k_pkg::*;

  rename_bundle_t rob_mem [ROB_ENTRIES-1:0];
  logic [ROB_IDX_W-1:0] head_q;
  logic [ROB_IDX_W-1:0] tail_q;
  logic [ROB_IDX_W:0]   count_q;
  /* verilator lint_off WIDTHTRUNC */
  localparam logic [ROB_IDX_W:0] ROB_ENTRIES_CONST = ROB_ENTRIES;
  /* verilator lint_on WIDTHTRUNC */

  function automatic rob_idx_t inc_idx(input rob_idx_t idx);
    if (idx == rob_idx_t'(ROB_ENTRIES-1)) begin
      return '0;
    end else begin
      return idx + 1'b1;
    end
  endfunction

  function automatic logic keep_entry(
    input rob_idx_t head,
    input rob_idx_t tail_target,
    input rob_idx_t idx
  );
    if (head <= tail_target) begin
      return (idx >= head) && (idx <= tail_target);
    end else begin
      return (idx >= head) || (idx <= tail_target);
    end
  endfunction

  function automatic logic [ROB_IDX_W:0] count_to_idx(
    input rob_idx_t head,
    input rob_idx_t idx
  );
    logic [ROB_IDX_W:0] diff;
    if (idx >= head) begin
      diff = idx - head;
      return diff + 1'b1;
    end else begin
      logic [ROB_IDX_W:0] upper_span;
      upper_span = ROB_ENTRIES_CONST - head;
      return upper_span + idx + 1'b1;
    end
  endfunction

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      head_q  <= '0;
      tail_q  <= '0;
      count_q <= '0;
    end else if (flush_i) begin
      if (flush_target_valid_i && (count_q != '0)) begin
        for (int i = 0; i < ROB_ENTRIES; i++) begin
          if (!keep_entry(head_q, flush_idx_i, rob_idx_t'(i))) begin
            rob_mem[i] <= '0;
          end
        end
        tail_q  <= inc_idx(flush_idx_i);
        count_q <= count_to_idx(head_q, flush_idx_i);
      end else begin
        head_q  <= '0;
        tail_q  <= '0;
        count_q <= '0;
        for (int i = 0; i < ROB_ENTRIES; i++) begin
          rob_mem[i] <= '0;
        end
      end
    end else begin
      if (push_i && !full_o) begin
        rob_mem[tail_q] <= rename_i;
        tail_q <= inc_idx(tail_q);
        count_q <= count_q + 1'b1;
      end
      if (pop_i && !empty_o) begin
        head_q <= inc_idx(head_q);
        count_q <= count_q - 1'b1;
      end
    end
  end

  assign full_o  = (count_q == ROB_ENTRIES_CONST);
  assign empty_o = (count_q == '0);
  assign head_o  = rob_mem[head_q];
  assign tail_idx_o = tail_q;
endmodule
