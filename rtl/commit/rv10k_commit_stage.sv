`timescale 1ns/1ps

// verilator lint_off UNUSEDSIGNAL
module rv10k_commit_stage (
  input  logic                clk,
  input  logic                rst_n,
  input  logic                stall_i,
  input  logic                rob_empty_i,
  input  logic                completion_empty_i,
  input  rv10k_pkg::rename_bundle_t rob_head_i,
  input  rv10k_pkg::rename_bundle_t completion_head_i,
  input  logic                completion_drop_window_i,
  output logic                rob_pop_o,
  output logic                completion_pop_o,
  output logic                free_valid_o,
  output rv10k_pkg::phys_reg_t free_phys_o,
  output logic                commit_valid_o,
  output logic                store_commit_valid_o,
  output rv10k_pkg::rob_idx_t store_commit_rob_idx_o,
  output logic                branch_redirect_valid_o,
  output logic [rv10k_pkg::XLEN-1:0] branch_redirect_target_o,
  output logic [31:0]         branch_redirect_instr_seq_o,
  output logic                trap_valid_o,
  output rv10k_pkg::trap_record_t trap_o,
  output logic                trap_ret_valid_o
);
  import rv10k_pkg::*;

  function automatic logic is_mret_instr(input rename_bundle_t bundle);
    logic [11:0] imm12;
    imm12 = bundle.instr[31:20];
    return (bundle.opcode == 7'b1110011) && (bundle.funct3 == 3'b000) &&
           (bundle.rs1 == 5'd0) && (bundle.rs2 == 5'd0) && (bundle.rd == 5'd0) &&
           (imm12 == 12'h302);
  endfunction

  wire commit_ready = (!rob_empty_i) && (!completion_empty_i) &&
                      completion_head_i.valid &&
                      (completion_head_i.rob_idx == rob_head_i.rob_idx);
  logic completion_drop;
  assign completion_drop = (!completion_empty_i) &&
                           ((rob_empty_i) ||
                            !completion_head_i.valid ||
                            (completion_head_i.rob_seq < rob_head_i.rob_seq) ||
                            completion_drop_window_i);
  logic trap_pending;
  logic trap_retire;
  assign trap_pending = commit_ready && !stall_i && completion_head_i.exc_valid;
  assign trap_retire  = commit_ready && !stall_i && !completion_drop_window_i &&
                        is_mret_instr(completion_head_i);
  wire commit_fire  = commit_ready && !stall_i && !completion_drop_window_i && !completion_head_i.exc_valid;
  integer mismatch_dbg_cnt;
  initial mismatch_dbg_cnt = 0;
  integer drop_window_dbg_cnt;
  initial drop_window_dbg_cnt = 0;
  integer store_commit_dbg_cnt;
  initial store_commit_dbg_cnt = 0;
  integer commit_trace_cnt;
  initial commit_trace_cnt = 0;
  integer commit_wait_dbg_cnt;
  initial commit_wait_dbg_cnt = 0;
  integer commit_wait_long_cnt;
  initial commit_wait_long_cnt = 0;
  logic jal_debug_printed;
  initial jal_debug_printed = 1'b0;
  integer commit_redirect_dbg_cnt;
  initial commit_redirect_dbg_cnt = 0;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      rob_pop_o    <= 1'b0;
      completion_pop_o <= 1'b0;
      free_valid_o <= 1'b0;
      free_phys_o  <= '0;
      commit_valid_o <= 1'b0;
      branch_redirect_valid_o <= 1'b0;
      branch_redirect_target_o <= '0;
      branch_redirect_instr_seq_o <= 32'd0;
      store_commit_valid_o <= 1'b0;
      store_commit_rob_idx_o <= '0;
      trap_valid_o <= 1'b0;
      trap_o       <= '0;
      trap_ret_valid_o <= 1'b0;
      commit_redirect_dbg_cnt <= 0;
    end else begin
      trap_valid_o <= 1'b0;
      trap_o       <= '0;
      trap_ret_valid_o <= trap_retire;
          if (!commit_ready && !rob_empty_i && !completion_empty_i && completion_head_i.valid &&
            (completion_head_i.rob_idx != rob_head_i.rob_idx) && (mismatch_dbg_cnt < 32)) begin
        mismatch_dbg_cnt <= mismatch_dbg_cnt + 1;
        $display("[commit][debug] head mismatch rob=%0d completion=%0d seq_head=%0d seq_comp=%0d", rob_head_i.rob_idx,
                 completion_head_i.rob_idx, rob_head_i.rob_seq, completion_head_i.rob_seq);
      end
      if (completion_drop_window_i && (drop_window_dbg_cnt < 16)) begin
        drop_window_dbg_cnt <= drop_window_dbg_cnt + 1;
        $display("[commit][debug] drop window rob=%0d seq=%0d instr_seq=%0d", completion_head_i.rob_idx,
                 completion_head_i.rob_seq, completion_head_i.instr_seq);
      end
      rob_pop_o    <= commit_fire || trap_pending;
      completion_pop_o <= commit_fire || completion_drop || trap_pending;
      free_valid_o <= commit_fire && (completion_head_i.rd != 5'd0) && (completion_head_i.old_phys_rd != '0);
      free_phys_o  <= completion_head_i.old_phys_rd;
      commit_valid_o <= commit_fire;
      branch_redirect_valid_o <= commit_fire && completion_head_i.branch_taken;
      branch_redirect_target_o <= completion_head_i.branch_target;
      branch_redirect_instr_seq_o <= completion_head_i.instr_seq;
      if (commit_fire && (commit_trace_cnt < 256)) begin
        commit_trace_cnt <= commit_trace_cnt + 1;
        $display("[commit][trace] pc=0x%0h instr=0x%08h rob_idx=%0d seq=%0d branch=%0b taken=%0b target=0x%0h exc=%0b cause=%0d",
                 completion_head_i.pc, completion_head_i.instr, completion_head_i.rob_idx, completion_head_i.rob_seq,
                 completion_head_i.is_branch, completion_head_i.branch_taken, completion_head_i.branch_target,
                 completion_head_i.exc_valid, completion_head_i.exc_cause);
      end
      store_commit_valid_o <= commit_fire && completion_head_i.is_store;
      store_commit_rob_idx_o <= completion_head_i.rob_idx;
      if (commit_fire && completion_head_i.is_store && (store_commit_dbg_cnt < 8)) begin
        store_commit_dbg_cnt <= store_commit_dbg_cnt + 1;
        $display("[commit][debug] store commit instr_seq=%0d exc=%0b drop_window=%0b rob_idx=%0d", completion_head_i.instr_seq,
                 completion_head_i.exc_valid, completion_drop_window_i, completion_head_i.rob_idx);
      end
      if (!commit_fire && (commit_wait_dbg_cnt < 32)) begin
        commit_wait_dbg_cnt <= commit_wait_dbg_cnt + 1;
        $display("[commit][wait] ready=%0b rob_empty=%0b completion_empty=%0b head_valid=%0b idx_match=%0b stall=%0b drop=%0b exc=%0b rob_head=%0d comp_head=%0d comp_seq=%0d", commit_ready,
                 rob_empty_i, completion_empty_i, completion_head_i.valid, (completion_head_i.rob_idx == rob_head_i.rob_idx), stall_i,
                 completion_drop_window_i, completion_head_i.exc_valid, rob_head_i.rob_idx, completion_head_i.rob_idx, completion_head_i.rob_seq);
      end
      if (!commit_fire && completion_head_i.valid && (completion_head_i.rob_seq >= 40) && (commit_wait_long_cnt < 128)) begin
        commit_wait_long_cnt <= commit_wait_long_cnt + 1;
        $display("[commit][wait-hi] ready=%0b rob_empty=%0b comp_empty=%0b idx_match=%0b drop=%0b rob_head=(%0d,%0d) comp_head=(%0d,%0d) instr=0x%08h", commit_ready,
                 rob_empty_i, completion_empty_i, (completion_head_i.rob_idx == rob_head_i.rob_idx), completion_drop_window_i,
                 rob_head_i.rob_idx, rob_head_i.rob_seq, completion_head_i.rob_idx, completion_head_i.rob_seq, completion_head_i.instr);
      end
      if (!jal_debug_printed && completion_head_i.valid && (completion_head_i.rob_idx == 0)) begin
        jal_debug_printed <= 1'b1;
        $display("[commit][jal] ready=%0b stall=%0b rob_head=%0d comp_head=%0d idx_match=%0b branch_taken=%0b target=0x%0h commit_fire=%0b", commit_ready,
                 stall_i, rob_head_i.rob_idx, completion_head_i.rob_idx, (completion_head_i.rob_idx == rob_head_i.rob_idx), completion_head_i.branch_taken,
                 completion_head_i.branch_target, commit_fire);
      end
      if (commit_fire && completion_head_i.is_branch && (commit_redirect_dbg_cnt < 32)) begin
        commit_redirect_dbg_cnt <= commit_redirect_dbg_cnt + 1;
        $display("[commit][redirect] pc=0x%0h seq=%0d taken=%0b target=0x%0h valid=%0b", completion_head_i.pc,
                 completion_head_i.rob_seq, completion_head_i.branch_taken, completion_head_i.branch_target,
                 branch_redirect_valid_o);
      end
      if (commit_fire && completion_head_i.rob_idx == 0 && completion_head_i.is_branch) begin
        $display("[commit][jal-redirect] redirect=%0b target=0x%0h", branch_redirect_valid_o, branch_redirect_target_o);
      end
      if (trap_pending) begin
        trap_valid_o <= 1'b1;
        trap_o.pc   <= completion_head_i.pc;
        trap_o.tval <= completion_head_i.trap_value;
        trap_o.cause<= completion_head_i.exc_cause;
        if (store_commit_dbg_cnt < 8) begin
          store_commit_dbg_cnt <= store_commit_dbg_cnt + 1;
          $display("[commit][debug] trap raised pc=%0d instr_seq=%0d cause=%0d", completion_head_i.pc,
                   completion_head_i.instr_seq, completion_head_i.exc_cause);
        end
      end
    end
  end
endmodule
// verilator lint_on UNUSEDSIGNAL
