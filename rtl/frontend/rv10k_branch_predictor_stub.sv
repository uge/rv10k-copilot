`timescale 1ns/1ps

/* verilator lint_off UNUSEDSIGNAL */
module rv10k_branch_predictor_stub (
  input  logic                      resolve_valid_i,
  input  rv10k_pkg::rename_bundle_t resolve_i,
  output logic                      redirect_valid_o,
  output logic [rv10k_pkg::XLEN-1:0] redirect_pc_o,
  output rv10k_pkg::rob_seq_t       redirect_seq_o,
  output rv10k_pkg::rob_idx_t       redirect_idx_o,
  output logic                      redirect_has_checkpoint_o,
  output rv10k_pkg::checkpoint_id_t redirect_checkpoint_id_o,
  output logic [31:0]               redirect_instr_seq_o
);
  import rv10k_pkg::*;

  always_comb begin
    redirect_valid_o           = 1'b0;
    redirect_pc_o              = '0;
    redirect_seq_o             = resolve_i.rob_seq;
    redirect_idx_o             = resolve_i.rob_idx;
    redirect_has_checkpoint_o  = resolve_i.has_checkpoint;
    redirect_checkpoint_id_o   = resolve_i.checkpoint_id;
    redirect_instr_seq_o       = resolve_i.instr_seq;
    if (resolve_valid_i && resolve_i.valid && resolve_i.is_branch && resolve_i.branch_taken) begin
      redirect_valid_o = 1'b1;
      redirect_pc_o    = resolve_i.branch_target;
    end
  end
endmodule
/* verilator lint_on UNUSEDSIGNAL */
