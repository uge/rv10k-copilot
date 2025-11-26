`timescale 1ns/1ps

module rv10k_rat #(
  /* verilator lint_off VARHIDDEN */
  parameter int ARCH_REGS = rv10k_pkg::ARCH_REGS
  /* verilator lint_on VARHIDDEN */
) (
  input  logic                   clk,
  input  logic                   rst_n,
  input  logic [4:0]             rs1_arch_i,
  input  logic [4:0]             rs2_arch_i,
  input  logic [4:0]             rd_arch_i,
  input  logic                   rename_valid_i,
  input  rv10k_pkg::phys_reg_t   new_phys_i,
  input  logic                   checkpoint_save_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_save_idx_i,
  input  logic                   checkpoint_restore_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_restore_idx_i,
  input  logic                   checkpoint_clear_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_clear_idx_i,
  input  logic                   checkpoint_invalidate_all_i,
  output rv10k_pkg::phys_reg_t   rs1_phys_o,
  output rv10k_pkg::phys_reg_t   rs2_phys_o,
  output rv10k_pkg::phys_reg_t   rd_curr_phys_o,
  output rv10k_pkg::phys_reg_t   rd_prev_phys_o
);
  import rv10k_pkg::*;

  phys_reg_t rat_map [ARCH_REGS-1:0];
  phys_reg_t checkpoint_map [BRANCH_CHECKPOINTS-1:0][ARCH_REGS-1:0];
  logic [BRANCH_CHECKPOINTS-1:0] checkpoint_valid_q;

  integer idx;
  phys_reg_t rd_prev_comb;

  always_comb begin
    rd_prev_comb = (rd_arch_i == 5'd0) ? '0 : rat_map[rd_arch_i];
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      for (idx = 0; idx < ARCH_REGS; idx++) begin
        rat_map[idx] <= phys_reg_t'(idx);
      end
      for (int ck = 0; ck < BRANCH_CHECKPOINTS; ck++) begin
        checkpoint_valid_q[ck] <= 1'b0;
        for (idx = 0; idx < ARCH_REGS; idx++) begin
          checkpoint_map[ck][idx] <= phys_reg_t'(idx);
        end
      end
      rd_prev_phys_o <= '0;
    end else begin
      rd_prev_phys_o <= rd_prev_comb;

      if (checkpoint_invalidate_all_i) begin
        checkpoint_valid_q <= '0;
        for (idx = 0; idx < ARCH_REGS; idx++) begin
          rat_map[idx] <= phys_reg_t'(idx);
        end
      end else begin
        if (checkpoint_restore_i && checkpoint_valid_q[checkpoint_restore_idx_i]) begin
          for (idx = 0; idx < ARCH_REGS; idx++) begin
            rat_map[idx] <= checkpoint_map[checkpoint_restore_idx_i][idx];
          end
          checkpoint_valid_q[checkpoint_restore_idx_i] <= 1'b0;
        end else begin
          if (rename_valid_i && (rd_arch_i != 5'd0)) begin
            rat_map[rd_arch_i] <= new_phys_i;
          end
        end

        if (checkpoint_save_i) begin
          for (idx = 0; idx < ARCH_REGS; idx++) begin
            checkpoint_map[checkpoint_save_idx_i][idx] <= rat_map[idx];
          end
          checkpoint_valid_q[checkpoint_save_idx_i] <= 1'b1;
        end

        if (checkpoint_clear_i) begin
          checkpoint_valid_q[checkpoint_clear_idx_i] <= 1'b0;
        end
      end
    end
  end

  assign rs1_phys_o = (rs1_arch_i == 5'd0) ? '0 : rat_map[rs1_arch_i];
  assign rs2_phys_o = (rs2_arch_i == 5'd0) ? '0 : rat_map[rs2_arch_i];
  assign rd_curr_phys_o = (rd_arch_i == 5'd0) ? '0 : rat_map[rd_arch_i];
endmodule
