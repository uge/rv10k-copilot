`timescale 1ns/1ps

module rv10k_rename_stage (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      flush_i,
  input  logic                      ready_i,
  input  logic                      alloc_ready_i,
  input  rv10k_pkg::phys_reg_t      alloc_phys_i,
  input  rv10k_pkg::rob_idx_t       rob_tail_i,
  input  logic [rv10k_pkg::FLUSH_EPOCH_W-1:0] flush_epoch_i,
  input  rv10k_frontend_pkg::decode_bundle_t decode_i,
  output rv10k_pkg::rename_bundle_t rename_o,
  output logic                      alloc_req_o,
  input  logic                      checkpoint_ready_i,
  input  logic                      checkpoint_clear_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_clear_idx_i,
  input  logic                      checkpoint_restore_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_restore_idx_i,
  input  logic                      checkpoint_invalidate_all_i,
  input  rv10k_pkg::checkpoint_id_t checkpoint_slot_i,
  output logic                      checkpoint_save_o
);
  import rv10k_pkg::*;
  import rv10k_frontend_pkg::*;
  rename_bundle_t rename_q;
  phys_reg_t rs1_phys;
  phys_reg_t rs2_phys;
  phys_reg_t rd_curr_phys;
  phys_reg_t rd_prev_phys;
  phys_reg_t rd_phys_final;
  logic needs_dest;
  logic rename_fire;
  logic dest_fire;
  rob_seq_t rob_seq_q;
  logic [31:0] instr_seq_q;

  assign needs_dest = decode_i.valid && (decode_i.rd != 5'd0);
  assign rename_fire = ready_i && decode_i.valid && (!needs_dest || alloc_ready_i) &&
                       (!decode_i.is_branch || checkpoint_ready_i) && !flush_i;
  assign dest_fire   = rename_fire && needs_dest;
  assign alloc_req_o = dest_fire;
  assign checkpoint_save_o = rename_fire && decode_i.is_branch;

  rv10k_rat u_rat (
    .clk            (clk),
    .rst_n          (rst_n),
    .rs1_arch_i     (decode_i.rs1),
    .rs2_arch_i     (decode_i.rs2),
    .rd_arch_i      (decode_i.rd),
    .rename_valid_i (dest_fire),
    .new_phys_i     (alloc_phys_i),
    .checkpoint_save_i  (checkpoint_save_o),
    .checkpoint_save_idx_i(checkpoint_slot_i),
    .checkpoint_restore_i(checkpoint_restore_i),
    .checkpoint_restore_idx_i(checkpoint_restore_idx_i),
    .checkpoint_clear_i (checkpoint_clear_i),
    .checkpoint_clear_idx_i(checkpoint_clear_idx_i),
    .checkpoint_invalidate_all_i(checkpoint_invalidate_all_i),
    .rs1_phys_o     (rs1_phys),
    .rs2_phys_o     (rs2_phys),
    .rd_curr_phys_o (rd_curr_phys),
    .rd_prev_phys_o (rd_prev_phys)
  );

  assign rd_phys_final = dest_fire ? alloc_phys_i : rd_curr_phys;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      rename_q    <= '0;
      rob_seq_q  <= '0;
      instr_seq_q <= 32'd0;
    end else begin
      if (flush_i) begin
        rename_q <= '0;
      end else if (ready_i) begin
        if (rename_fire) begin
          rename_q.rob_idx <= rob_tail_i;
          rename_q.rob_seq <= rob_seq_q;
          rename_q.instr_seq <= instr_seq_q;
          rename_q.flush_epoch <= flush_epoch_i;
        end

        rename_q.valid  <= rename_fire;
        rename_q.pc     <= decode_i.pc;
        rename_q.instr  <= decode_i.instr;
        rename_q.rs1    <= decode_i.rs1;
        rename_q.rs2    <= decode_i.rs2;
        rename_q.has_checkpoint <= rename_fire && decode_i.is_branch;
        rename_q.checkpoint_id  <= (rename_fire && decode_i.is_branch) ? checkpoint_slot_i : '0;
        rename_q.rd     <= decode_i.rd;
        rename_q.funct3 <= decode_i.funct3;
        rename_q.opcode <= decode_i.opcode;
        rename_q.imm    <= decode_i.imm;
        rename_q.fmt    <= decode_i.fmt;
        rename_q.issue_unit <= decode_i.issue_unit;
        rename_q.is_branch  <= decode_i.is_branch;
        rename_q.is_load    <= decode_i.is_load;
        rename_q.is_store   <= decode_i.is_store;
        rename_q.has_imm    <= decode_i.has_imm;
        rename_q.uses_rs1   <= decode_i.uses_rs1;
        rename_q.uses_rs2   <= decode_i.uses_rs2;
        rename_q.rs1_value_valid <= 1'b0;
        rename_q.rs2_value_valid <= 1'b0;
        rename_q.rs1_value <= '0;
        rename_q.rs2_value <= '0;
        rename_q.branch_taken <= 1'b0;
        rename_q.branch_target <= '0;
        rename_q.exc_valid  <= 1'b0;
        rename_q.exc_cause  <= '0;
        rename_q.trap_value <= '0;
        rename_q.wb_valid   <= 1'b0;
        rename_q.wb_phys    <= '0;
        rename_q.wb_data    <= '0;
        rename_q.phys_rs1 <= rs1_phys;
        rename_q.phys_rs2 <= rs2_phys;
        rename_q.phys_rd  <= rd_phys_final;
        rename_q.old_phys_rd <= dest_fire ? rd_prev_phys : '0;
      end

      if (rename_fire) begin
        rob_seq_q <= rob_seq_q + 1'b1;
        instr_seq_q <= instr_seq_q + 32'd1;
      end
    end
  end
  assign rename_o = rename_q;
endmodule
