`timescale 1ns/1ps

module rv10k_free_list #(
  parameter int PHYS_REGS = rv10k_pkg::PHYS_INT_REGS,
    /* verilator lint_off VARHIDDEN */
    parameter int ARCH_REGS = rv10k_pkg::ARCH_REGS
    /* verilator lint_on VARHIDDEN */
) (
  input  logic                 clk,
  input  logic                 rst_n,
  input  logic                 checkpoint_save_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_save_idx_i,
  input  logic                 checkpoint_restore_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_restore_idx_i,
  input  logic                 checkpoint_clear_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_clear_idx_i,
  input  logic                 checkpoint_invalidate_all_i,
  input  logic                 alloc_req_i,
  output logic                 alloc_ready_o,
  output rv10k_pkg::phys_reg_t alloc_phys_o,
  input  logic                 free_req_i,
  input  rv10k_pkg::phys_reg_t free_phys_i
);
  import rv10k_pkg::*;

  localparam int FREE_DEPTH   = PHYS_REGS - ARCH_REGS;
  localparam int FREE_IDX_W   = (FREE_DEPTH <= 1) ? 1 : $clog2(FREE_DEPTH);
  localparam int FREE_COUNT_W = $clog2(FREE_DEPTH + 1);

  logic [FREE_IDX_W-1:0] rd_ptr_q;
  logic [FREE_IDX_W-1:0] wr_ptr_q;
  logic [FREE_COUNT_W-1:0] count_q;
  logic [FREE_IDX_W-1:0] rd_ptr_ckpt_q [BRANCH_CHECKPOINTS-1:0];
  logic [FREE_IDX_W-1:0] wr_ptr_ckpt_q [BRANCH_CHECKPOINTS-1:0];
  logic [FREE_COUNT_W-1:0] count_ckpt_q [BRANCH_CHECKPOINTS-1:0];
  logic [BRANCH_CHECKPOINTS-1:0] checkpoint_valid_q;
  phys_reg_t free_mem [FREE_DEPTH-1:0];

  localparam int FREE_LAST_INT = FREE_DEPTH - 1;

  assign alloc_ready_o = (count_q != '0);
  assign alloc_phys_o  = free_mem[rd_ptr_q];

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      rd_ptr_q <= '0;
      wr_ptr_q <= '0;
      count_q  <= FREE_DEPTH[FREE_COUNT_W-1:0];
      for (int ck = 0; ck < BRANCH_CHECKPOINTS; ck++) begin
        rd_ptr_ckpt_q[ck] <= '0;
        wr_ptr_ckpt_q[ck] <= '0;
        count_ckpt_q[ck]  <= FREE_DEPTH[FREE_COUNT_W-1:0];
        checkpoint_valid_q[ck] <= 1'b0;
      end
      for (int i = 0; i < FREE_DEPTH; i++) begin
        free_mem[i] <= phys_reg_t'(ARCH_REGS + i);
      end
    end else begin
      logic alloc_fire;
      logic free_fire;
      alloc_fire = alloc_req_i && alloc_ready_o;
      free_fire  = free_req_i;
      if (checkpoint_invalidate_all_i) begin
        checkpoint_valid_q <= '0;
        rd_ptr_q <= '0;
        wr_ptr_q <= '0;
        count_q  <= FREE_DEPTH[FREE_COUNT_W-1:0];
        for (int ck = 0; ck < BRANCH_CHECKPOINTS; ck++) begin
          rd_ptr_ckpt_q[ck] <= '0;
          wr_ptr_ckpt_q[ck] <= '0;
          count_ckpt_q[ck]  <= FREE_DEPTH[FREE_COUNT_W-1:0];
        end
        for (int i = 0; i < FREE_DEPTH; i++) begin
          free_mem[i] <= phys_reg_t'(ARCH_REGS + i);
        end
      end else if (checkpoint_restore_i && checkpoint_valid_q[checkpoint_restore_idx_i]) begin
        rd_ptr_q <= rd_ptr_ckpt_q[checkpoint_restore_idx_i];
        wr_ptr_q <= wr_ptr_ckpt_q[checkpoint_restore_idx_i];
        count_q  <= count_ckpt_q[checkpoint_restore_idx_i];
        checkpoint_valid_q[checkpoint_restore_idx_i] <= 1'b0;
      end else begin
        if (alloc_fire) begin
          rd_ptr_q <= (rd_ptr_q == FREE_LAST_INT[FREE_IDX_W-1:0]) ? '0 : rd_ptr_q + 1'b1;
        end

        if (free_fire) begin
          free_mem[wr_ptr_q] <= free_phys_i;
          wr_ptr_q <= (wr_ptr_q == FREE_LAST_INT[FREE_IDX_W-1:0]) ? '0 : wr_ptr_q + 1'b1;
        end

        unique case ({free_fire, alloc_fire})
          2'b10: count_q <= count_q + 1'b1;
          2'b01: count_q <= count_q - 1'b1;
          default: count_q <= count_q;
        endcase

        if (checkpoint_save_i) begin
          rd_ptr_ckpt_q[checkpoint_save_idx_i] <= rd_ptr_q;
          wr_ptr_ckpt_q[checkpoint_save_idx_i] <= wr_ptr_q;
          count_ckpt_q[checkpoint_save_idx_i]  <= count_q;
          checkpoint_valid_q[checkpoint_save_idx_i] <= 1'b1;
        end

        if (checkpoint_clear_i) begin
          checkpoint_valid_q[checkpoint_clear_idx_i] <= 1'b0;
        end
      end
    end
  end
endmodule
