`timescale 1ns/1ps

module rv10k_core #(
  parameter logic [rv10k_pkg::XLEN-1:0] RESET_PC = 64'h8000_0000
) (
  input  logic clk,
  input  logic rst_n,
  input  logic                        test_redirect_valid_i,
  input  logic [rv10k_pkg::XLEN-1:0]  test_redirect_pc_i,
  input  logic commit_stall_i,
  input  logic csr_req_valid_i,
  input  logic csr_write_i,
  input  logic [11:0] csr_addr_i,
  input  logic [rv10k_pkg::XLEN-1:0] csr_wdata_i,
  output logic csr_resp_valid_o,
  output logic [rv10k_pkg::XLEN-1:0] csr_rdata_o,
  output logic csr_illegal_o,
  output rv10k_pkg::perf_counters_t perf_o,
  output logic completion_debug_valid_o,
  output rv10k_pkg::rename_bundle_t completion_debug_bundle_o,
  output logic commit_debug_valid_o,
  output rv10k_pkg::rename_bundle_t commit_debug_bundle_o,
  output logic                      imem_req_valid_o,
  output rv10k_pkg::imem_req_t      imem_req_o,
  input  logic                      imem_req_ready_i,
  input  logic                      imem_resp_valid_i,
  input  rv10k_pkg::imem_resp_t     imem_resp_i,
  output logic                      imem_resp_ready_o,
  output logic                      dmem_req_valid_o,
  output rv10k_pkg::lsu_mem_req_t   dmem_req_o,
  input  logic                      dmem_req_ready_i,
  input  logic                      dmem_resp_valid_i,
  input  rv10k_pkg::lsu_mem_resp_t  dmem_resp_i,
  output logic                      dmem_resp_ready_o,
  output logic [$clog2(rv10k_pkg::BRANCH_CHECKPOINTS+1)-1:0] checkpoint_active_debug_o
);
    // Small depth keeps completion backpressure visible in current smoke tests.
    localparam int COMPLETION_QUEUE_DEPTH = 8;

  initial begin
    if (rst_n !== 1'b0) begin
      @(negedge rst_n);
    end
    $display("[rv10k_core][debug] rst asserted at %0t", $time);
    @(posedge rst_n);
    $display("[rv10k_core][debug] rst deasserted at %0t", $time);
  end

  import rv10k_pkg::*;
  import rv10k_frontend_pkg::*;
  fetch_bundle_t  fetch_bus;
  decode_bundle_t decode_bus;
  rename_bundle_t rename_bus;
  rename_bundle_t rob_head_bus;
  rename_bundle_t dispatch_int_head;
  rename_bundle_t dispatch_ls_head;
  rename_bundle_t dispatch_fp_head;
  rename_bundle_t issue_int_bus;
  rename_bundle_t issue_ls_bus;
  rename_bundle_t issue_fp_bus;
  rename_bundle_t completion_head_bus;
  rv10k_pkg::rob_seq_t flush_target_seq;
  logic [31:0] flush_target_instr_seq;
  rv10k_pkg::rob_idx_t flush_target_idx;
  logic flush_target_valid;
  logic rob_full;
  logic rob_empty;
  logic dispatch_int_full;
  logic dispatch_int_empty;
  logic dispatch_ls_full;
  logic dispatch_ls_empty;
  logic dispatch_fp_full;
  logic dispatch_fp_empty;
  logic dispatch_int_pop;
  logic dispatch_ls_pop;
  logic dispatch_fp_pop;
  logic issue_int_valid;
  logic issue_ls_valid;
  logic issue_fp_valid;
  logic issue_int_ready;
  logic issue_ls_ready;
  logic issue_fp_ready;
  logic exec_int_ready;
  logic exec_fp_ready;
  logic [XLEN-1:0] int_rs1_value;
  logic [XLEN-1:0] int_rs2_value;
  logic [XLEN-1:0] ls_rs1_value;
  logic [XLEN-1:0] ls_rs2_value;
  logic [XLEN-1:0] fp_rs1_value;
  logic [XLEN-1:0] fp_rs2_value;
  logic int_rs1_ready;
  logic int_rs2_ready;
  logic ls_rs1_ready;
  logic ls_rs2_ready;
  logic fp_rs1_ready;
  logic fp_rs2_ready;
  logic completion_full;
  logic completion_empty;
  logic dmem_req_valid;
  rv10k_pkg::lsu_mem_req_t dmem_req_bus;
  logic dmem_resp_ready;
  logic completion_push;
  logic completion_push_masked;
  logic completion_drop_entry;
  logic completion_pop;
  logic completion_queue_pop;
  rename_bundle_t completion_push_bundle;
  logic completion_queue_ready;
  logic completion_queue_empty;
  logic exec_int_completion_ready;
  logic exec_ls_completion_ready;
  logic exec_fp_completion_ready;
  logic completion_take_int;
  logic completion_take_ls;
  logic completion_take_fp;
  logic int_completion_valid;
  logic ls_completion_valid;
  logic fp_completion_valid;
  rename_bundle_t int_completion_bundle;
  rename_bundle_t ls_completion_bundle;
  rename_bundle_t fp_completion_bundle;
  rv10k_pkg::rob_idx_t rob_tail_idx;
  rv10k_pkg::rename_bundle_t completion_queue_head;
  logic completion_bypass_valid_q;
  rv10k_pkg::rename_bundle_t completion_bypass_bundle_q;
  logic [rv10k_pkg::ROB_ENTRIES-1:0] dispatch_int_pending_mask_q;
   logic issue_fire;
  logic prf_alloc_valid;
  logic prf_write_valid;
  rv10k_pkg::phys_reg_t prf_write_phys;
  logic [XLEN-1:0] prf_write_data;
  logic branch_redirect_valid;
  logic [XLEN-1:0] branch_redirect_target;
  logic bp_redirect_valid;
  logic [XLEN-1:0] bp_redirect_target;
  logic [31:0] bp_redirect_instr_seq;
  logic commit_redirect_valid;
  logic [XLEN-1:0] commit_redirect_target;
  logic [31:0] commit_redirect_instr_seq;
  logic bp_redirect_has_checkpoint;
  rv10k_pkg::checkpoint_id_t bp_redirect_checkpoint_id;
  rv10k_pkg::rob_seq_t bp_redirect_seq;
  rv10k_pkg::rob_idx_t bp_redirect_idx;
  logic commit_valid;
  logic trap_commit_valid;
  logic trap_retire_valid;
  rv10k_pkg::trap_record_t trap_commit_info;
  logic pipe_flush;
  logic csr_core_req_valid;
  logic csr_core_write;
  logic [11:0] csr_core_addr;
  logic [rv10k_pkg::XLEN-1:0] csr_core_wdata;
  logic [rv10k_pkg::XLEN-1:0] csr_core_rdata;
  logic csr_core_illegal;
  logic checkpoint_ready;
  logic checkpoint_save;
  rv10k_pkg::checkpoint_id_t checkpoint_save_idx;
  rv10k_pkg::checkpoint_id_t checkpoint_alloc_idx;
  logic checkpoint_restore_valid;
  rv10k_pkg::checkpoint_id_t checkpoint_restore_idx;
  logic checkpoint_clear_valid;
  rv10k_pkg::checkpoint_id_t checkpoint_clear_idx;
  logic checkpoint_invalidate_all;
  logic [rv10k_pkg::BRANCH_CHECKPOINTS-1:0] checkpoint_valid_q;
  logic [rv10k_pkg::BRANCH_CHECKPOINTS-1:0] checkpoint_mask_snapshot_q [rv10k_pkg::BRANCH_CHECKPOINTS-1:0];
  logic branch_commit_valid;
  perf_counter_mask_t perf_clear_mask;
   perf_counter_mask_t perf_inhibit_mask;
  logic [31:0] instr_seq_latest_q;
  logic drop_window_valid_q;
  logic [31:0] drop_window_lo_q;
  logic [31:0] drop_window_hi_q;
  logic        flush_has_target_q;
  logic        drop_window_new_valid;
  logic [31:0] drop_window_lo_eff;
  logic [31:0] drop_window_hi_eff;
  logic        drop_window_valid_eff;
  logic completion_head_drop_window;
  logic [rv10k_pkg::FLUSH_EPOCH_W-1:0] flush_epoch_q;
  logic                                flush_survivor_valid_q;
  rv10k_pkg::rob_seq_t                 flush_survivor_seq_q;
  logic [rv10k_pkg::XLEN-1:0]          trap_vector;
  logic [rv10k_pkg::XLEN-1:0]          csr_mepc;
  logic [rv10k_pkg::XLEN-1:0]          csr_mie;
  logic [rv10k_pkg::XLEN-1:0]          csr_mip;
  logic                                trap_redirect_valid;
  logic [rv10k_pkg::XLEN-1:0]          trap_redirect_target;
  logic                                trap_inflight_q;
  rv10k_pkg::rob_seq_t                 trap_inflight_seq_q;
  logic                                decode_is_priv_trap;
  logic                                decode_is_system_op;
  logic [11:0]                         decode_imm12;
  logic                                trap_should_clear_targeted;

  phys_reg_t free_alloc_phys;
  logic      free_alloc_ready;
  logic      rename_alloc_req;
  logic      commit_free_valid;
  phys_reg_t commit_free_phys;
  logic      rob_pop;

  logic rename_ready;
  logic front_stall;
  logic downstream_ready;
  logic rename_push;

  rv10k_if_stage #(
    .RESET_PC(RESET_PC)
  ) u_if (
    .clk    (clk),
    .rst_n  (rst_n),
    .stall_i(front_stall),
    .redirect_valid_i(branch_redirect_valid),
    .redirect_pc_i(branch_redirect_target),
    .imem_req_valid_o(imem_req_valid_o),
    .imem_req_o      (imem_req_o),
    .imem_req_ready_i(imem_req_ready_i),
    .imem_resp_valid_i(imem_resp_valid_i),
    .imem_resp_i     (imem_resp_i),
    .imem_resp_ready_o(imem_resp_ready_o),
    .fetch_o(fetch_bus)
  );

  rv10k_decode u_decode (
    .clk     (clk),
    .rst_n   (rst_n),
    .stall_i (front_stall),
    .flush_i (pipe_flush),
    .fetch_i (fetch_bus),
    .decode_o(decode_bus)
  );

  rv10k_rename_stage u_rename (
    .clk         (clk),
    .rst_n       (rst_n),
    .flush_i     (pipe_flush),
    .ready_i     (rename_ready),
    .alloc_ready_i(free_alloc_ready),
    .alloc_phys_i (free_alloc_phys),
    .rob_tail_i  (rob_tail_idx),
    .flush_epoch_i(flush_epoch_q),
    .decode_i    (decode_bus),
    .rename_o    (rename_bus),
    .alloc_req_o (rename_alloc_req),
    .checkpoint_ready_i(checkpoint_ready),
    .checkpoint_clear_i(checkpoint_clear_valid),
    .checkpoint_clear_idx_i(checkpoint_clear_idx),
    .checkpoint_restore_i(checkpoint_restore_valid),
    .checkpoint_restore_idx_i(checkpoint_restore_idx),
    .checkpoint_invalidate_all_i(checkpoint_invalidate_all),
    .checkpoint_slot_i (checkpoint_save_idx),
    .checkpoint_save_o(checkpoint_save)
  );

  rv10k_dispatch_queue #(
    .DEPTH(16),
    .NAME("int")
  ) u_dispatch_int (
    .clk     (clk),
    .rst_n   (rst_n),
    .flush_i (pipe_flush),
    .flush_target_valid_i(flush_target_valid),
    .flush_seq_i(flush_target_seq),
    .push_i  (rename_push && dispatch_int_sel),
    .pop_i   (dispatch_int_pop),
    .data_i  (rename_bus),
    .data_o  (dispatch_int_head),
    .full_o  (dispatch_int_full),
    .empty_o (dispatch_int_empty)
  );

  rv10k_dispatch_queue #(
    .DEPTH(16),
    .NAME("ls")
  ) u_dispatch_ls (
    .clk     (clk),
    .rst_n   (rst_n),
    .flush_i (pipe_flush),
    .flush_target_valid_i(flush_target_valid),
    .flush_seq_i(flush_target_seq),
    .push_i  (rename_push && dispatch_ls_sel),
    .pop_i   (dispatch_ls_pop),
    .data_i  (rename_bus),
    .data_o  (dispatch_ls_head),
    .full_o  (dispatch_ls_full),
    .empty_o (dispatch_ls_empty)
  );

  rv10k_dispatch_queue #(
    .DEPTH(16),
    .NAME("fp")
  ) u_dispatch_fp (
    .clk     (clk),
    .rst_n   (rst_n),
    .flush_i (pipe_flush),
    .flush_target_valid_i(flush_target_valid),
    .flush_seq_i(flush_target_seq),
    .push_i  (rename_push && dispatch_fp_sel),
    .pop_i   (dispatch_fp_pop),
    .data_i  (rename_bus),
    .data_o  (dispatch_fp_head),
    .full_o  (dispatch_fp_full),
    .empty_o (dispatch_fp_empty)
  );

  rv10k_issue_stub #(.NAME("int")) u_issue_int (
    .clk            (clk),
    .rst_n          (rst_n),
    .queue_empty_i  (dispatch_int_empty),
    .ready_i        (issue_int_ready),
    .rs1_value_i    (int_rs1_value),
    .rs1_value_valid_i(int_rs1_ready),
    .rs2_value_i    (int_rs2_value),
    .rs2_value_valid_i(int_rs2_ready),
    .queue_head_i   (dispatch_int_head),
    .queue_pop_o    (dispatch_int_pop),
    .issue_valid_o  (issue_int_valid),
    .issue_bundle_o (issue_int_bus)
  );

  rv10k_issue_stub #(.NAME("ls")) u_issue_ls (
    .clk            (clk),
    .rst_n          (rst_n),
    .queue_empty_i  (dispatch_ls_empty),
    .ready_i        (issue_ls_ready),
    .rs1_value_i    (ls_rs1_value),
    .rs1_value_valid_i(ls_rs1_ready),
    .rs2_value_i    (ls_rs2_value),
    .rs2_value_valid_i(ls_rs2_ready),
    .queue_head_i   (dispatch_ls_head),
    .queue_pop_o    (dispatch_ls_pop),
    .issue_valid_o  (issue_ls_valid),
    .issue_bundle_o (issue_ls_bus)
  );

  rv10k_issue_stub #(.NAME("fp")) u_issue_fp (
    .clk            (clk),
    .rst_n          (rst_n),
    .queue_empty_i  (dispatch_fp_empty),
    .ready_i        (issue_fp_ready),
    .rs1_value_i    (fp_rs1_value),
    .rs1_value_valid_i(fp_rs1_ready),
    .rs2_value_i    (fp_rs2_value),
    .rs2_value_valid_i(fp_rs2_ready),
    .queue_head_i   (dispatch_fp_head),
    .queue_pop_o    (dispatch_fp_pop),
    .issue_valid_o  (issue_fp_valid),
    .issue_bundle_o (issue_fp_bus)
  );

  rv10k_alu u_exec_int (
    .clk               (clk),
    .rst_n             (rst_n),
    .flush_i           (pipe_flush),
    .issue_valid_i     (issue_int_valid),
    .issue_bundle_i    (issue_int_bus),
    .csr_mepc_i        (csr_mepc),
    .completion_ready_i(exec_int_completion_ready),
    .completion_valid_o(exec_int_valid),
    .completion_bundle_o(exec_int_bus),
    .unit_ready_o      (exec_int_ready),
    .csr_cmd_valid_o   (csr_core_req_valid),
    .csr_cmd_write_o   (csr_core_write),
    .csr_cmd_addr_o    (csr_core_addr),
    .csr_cmd_wdata_o   (csr_core_wdata),
    .csr_cmd_rdata_i   (csr_core_rdata),
    .csr_cmd_illegal_i (csr_core_illegal)
  );

  rv10k_lsq_stub u_lsq (
    .clk               (clk),
    .rst_n             (rst_n),
    .flush_i           (pipe_flush),
    .flush_target_valid_i(flush_target_valid),
    .flush_seq_i       (flush_target_seq),
    .drop_window_valid_i(drop_window_valid_eff),
    .drop_window_lo_i  (drop_window_lo_eff),
    .drop_window_hi_i  (drop_window_hi_eff),
    .issue_valid_i     (issue_ls_valid),
    .issue_bundle_i    (issue_ls_bus),
    .store_commit_valid_i(store_commit_valid),
    .store_commit_rob_idx_i(store_commit_rob_idx),
    .completion_ready_i(exec_ls_completion_ready),
    .completion_valid_o(exec_ls_valid),
    .completion_bundle_o(exec_ls_bus),
    .unit_ready_o      (ls_unit_accept_ack),
    .load_ready_o      (ls_load_ready),
    .store_ready_o     (ls_store_ready),
    .busy_o            (ls_busy),
    .mem_req_valid_o   (dmem_req_valid),
    .mem_req_o         (dmem_req_bus),
    .mem_req_ready_i   (dmem_req_ready_i),
    .mem_resp_valid_i  (dmem_resp_valid_i),
    .mem_resp_i        (dmem_resp_i),
    .mem_resp_ready_o  (dmem_resp_ready)
  );

  rv10k_execute_stub u_exec_fp (
    .clk               (clk),
    .rst_n             (rst_n),
    .flush_i           (pipe_flush),
    .issue_valid_i     (issue_fp_valid),
    .issue_bundle_i    (issue_fp_bus),
    .completion_ready_i(exec_fp_completion_ready),
    .completion_valid_o(exec_fp_valid),
    .completion_bundle_o(exec_fp_bus),
    .unit_ready_o      (exec_fp_ready)
  );

  rv10k_rob u_rob (
    .clk     (clk),
    .rst_n   (rst_n),
    .flush_i (pipe_flush),
    .flush_target_valid_i(flush_target_valid),
    .flush_idx_i(flush_target_idx),
    .push_i  (rename_push),
    .pop_i   (rob_pop),
    .rename_i(rename_bus),
    .full_o  (rob_full),
    .empty_o (rob_empty),
    .head_o  (rob_head_bus),
    .tail_idx_o(rob_tail_idx)
  );

  rv10k_commit_stage u_commit (
    .clk         (clk),
    .rst_n       (rst_n),
    .stall_i     (commit_stall_i || pipe_flush),
    .rob_empty_i (rob_empty),
    .completion_empty_i(completion_empty),
    .rob_head_i  (rob_head_bus),
    .completion_head_i(completion_head_bus),
    .completion_drop_window_i(completion_head_drop_window),
    .rob_pop_o   (rob_pop),
    .completion_pop_o(completion_pop),
    .free_valid_o(commit_free_valid),
    .free_phys_o (commit_free_phys),
    .commit_valid_o(commit_valid),
    .store_commit_valid_o(store_commit_valid),
    .store_commit_rob_idx_o(store_commit_rob_idx),
    .branch_redirect_valid_o(commit_redirect_valid),
    .branch_redirect_target_o(commit_redirect_target),
    .branch_redirect_instr_seq_o(commit_redirect_instr_seq),
    .trap_valid_o (trap_commit_valid),
    .trap_o       (trap_commit_info),
    .trap_ret_valid_o(trap_retire_valid)
  );

  rv10k_free_list u_free_list (
    .clk          (clk),
    .rst_n        (rst_n),
    .checkpoint_save_i (checkpoint_save),
    .checkpoint_save_idx_i(checkpoint_save_idx),
    .checkpoint_restore_i(checkpoint_restore_valid),
    .checkpoint_restore_idx_i(checkpoint_restore_idx),
    .checkpoint_clear_i(checkpoint_clear_valid),
    .checkpoint_clear_idx_i(checkpoint_clear_idx),
    .checkpoint_invalidate_all_i(checkpoint_invalidate_all),
    .alloc_req_i  (rename_alloc_req),
    .alloc_ready_o(free_alloc_ready),
    .alloc_phys_o (free_alloc_phys),
    .free_req_i   (commit_free_valid),
    .free_phys_i  (commit_free_phys)
  );

  logic dispatch_int_sel;
  logic dispatch_ls_sel;
  logic dispatch_fp_sel;
  logic decode_queue_ready;
  logic needs_alloc;
  logic int_rs1_req;
  logic int_rs2_req;
  logic ls_rs1_req;
  logic ls_rs2_req;
  logic fp_rs1_req;
  logic fp_rs2_req;
  logic int_operands_ready;
  logic ls_operands_ready;
  logic fp_operands_ready;
  logic ls_unit_ready;
  logic alloc_stall;
  logic dispatch_backpressure;
  logic int_dispatch_stall;
  logic ls_dispatch_stall;
  logic fp_dispatch_stall;
  logic decode_targets_int;
  logic decode_targets_ls;
  logic decode_targets_fp;
  logic rob_stall;
  logic rename_stage_stall;
  logic completion_stall;
  logic ls_load_ready;
  logic ls_store_ready;
  logic ls_busy;
  logic ls_unit_accept_ack;
  logic lsu_backpressure;
  logic ls_head_is_store;
  logic ls_head_is_load;

  assign int_rs1_req = !dispatch_int_empty && dispatch_int_head.uses_rs1;
  assign int_rs2_req = !dispatch_int_empty && dispatch_int_head.uses_rs2;
  assign ls_rs1_req  = !dispatch_ls_empty && dispatch_ls_head.uses_rs1;
  assign ls_rs2_req  = !dispatch_ls_empty && dispatch_ls_head.uses_rs2;
  assign fp_rs1_req  = !dispatch_fp_empty && dispatch_fp_head.uses_rs1;
  assign fp_rs2_req  = !dispatch_fp_empty && dispatch_fp_head.uses_rs2;

  assign int_operands_ready = !dispatch_int_empty &&
                              ((!dispatch_int_head.uses_rs1) || int_rs1_ready) &&
                              ((!dispatch_int_head.uses_rs2) || int_rs2_ready);
  assign ls_operands_ready  = !dispatch_ls_empty &&
                              ((!dispatch_ls_head.uses_rs1) || ls_rs1_ready) &&
                              ((!dispatch_ls_head.uses_rs2) || ls_rs2_ready);
  assign fp_operands_ready  = !dispatch_fp_empty &&
                              ((!dispatch_fp_head.uses_rs1) || fp_rs1_ready) &&
                              ((!dispatch_fp_head.uses_rs2) || fp_rs2_ready);

  always_comb begin
    dispatch_int_sel = 1'b0;
    dispatch_ls_sel  = 1'b0;
    dispatch_fp_sel  = 1'b0;
    unique case (rename_bus.issue_unit)
      ISSUE_UNIT_LSU: dispatch_ls_sel = 1'b1;
      ISSUE_UNIT_FP:  dispatch_fp_sel = 1'b1;
      default:        dispatch_int_sel = 1'b1;
    endcase
  end

  always_comb begin
    decode_queue_ready = 1'b1;
    if (decode_bus.valid) begin
      unique case (decode_bus.issue_unit)
        ISSUE_UNIT_LSU: decode_queue_ready = !dispatch_ls_full;
        ISSUE_UNIT_FP:  decode_queue_ready = !dispatch_fp_full;
        default:        decode_queue_ready = !dispatch_int_full;
      endcase
    end
  end

  assign needs_alloc = decode_bus.valid && (decode_bus.rd != 5'd0);
  assign rename_push = rename_bus.valid && !pipe_flush;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      dispatch_int_pending_mask_q <= '0;
    end else begin
      logic [rv10k_pkg::ROB_ENTRIES-1:0] pending_mask_d;
      pending_mask_d = dispatch_int_pending_mask_q;
      if (pipe_flush) begin
        pending_mask_d = '0;
      end else begin
        if (rename_push && dispatch_int_sel) begin
          pending_mask_d[rename_bus.rob_idx] = 1'b1;
        end
        if (dispatch_int_pop) begin
          pending_mask_d[dispatch_int_head.rob_idx] = 1'b0;
        end
      end
      dispatch_int_pending_mask_q <= pending_mask_d;
    end
  end

  logic rob_head_targets_int;
  logic rob_head_pending_in_dispatch;
  logic dispatch_head_matches_rob;
  assign rob_head_targets_int = rob_head_bus.valid && (rob_head_bus.issue_unit == rv10k_pkg::ISSUE_UNIT_INT);
  assign rob_head_pending_in_dispatch = rob_head_targets_int && dispatch_int_pending_mask_q[rob_head_bus.rob_idx];
  assign dispatch_head_matches_rob = !dispatch_int_empty && (dispatch_int_head.rob_idx == rob_head_bus.rob_idx);

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      rob_dispatch_gap_dbg_cnt <= 0;
    end else if (!pipe_flush && rob_head_pending_in_dispatch && !dispatch_head_matches_rob &&
                 (rob_dispatch_gap_dbg_cnt < 32)) begin
      rob_dispatch_gap_dbg_cnt <= rob_dispatch_gap_dbg_cnt + 1;
      $display("[rob][dispatch-gap] rob_idx=%0d rob_seq=%0d dispatch_head_idx=%0d dispatch_head_seq=%0d empty=%0b", rob_head_bus.rob_idx,
               rob_head_bus.rob_seq, dispatch_int_head.rob_idx, dispatch_int_head.rob_seq, dispatch_int_empty);
    end
  end

  assign completion_queue_ready = !completion_full;
  assign downstream_ready = !rob_full;
  assign decode_imm12 = decode_bus.instr[31:20];
  assign decode_is_system_op = decode_bus.valid && (decode_bus.opcode == 7'b1110011) &&
                               (decode_bus.funct3 == 3'b000) &&
                               (decode_bus.rs1 == 5'd0) && (decode_bus.rs2 == 5'd0) && (decode_bus.rd == 5'd0);
  assign decode_is_priv_trap = decode_is_system_op &&
                               ((decode_imm12 == 12'h000) || (decode_imm12 == 12'h001));
  assign rename_ready = downstream_ready && decode_queue_ready && (!needs_alloc || free_alloc_ready) &&
                        (!decode_bus.is_branch || checkpoint_ready) &&
                        !(trap_inflight_q && decode_is_priv_trap);
  assign front_stall  = ~rename_ready;
  assign alloc_stall  = decode_bus.valid && needs_alloc && !free_alloc_ready;
  assign dispatch_backpressure = decode_bus.valid && !decode_queue_ready;

  assign decode_targets_ls  = (decode_bus.issue_unit == ISSUE_UNIT_LSU);
  assign decode_targets_fp  = (decode_bus.issue_unit == ISSUE_UNIT_FP);
  assign decode_targets_int = !(decode_targets_ls || decode_targets_fp);
  assign int_dispatch_stall = decode_bus.valid && decode_targets_int && dispatch_int_full;
  assign ls_dispatch_stall  = decode_bus.valid && decode_targets_ls && dispatch_ls_full;
  assign fp_dispatch_stall  = decode_bus.valid && decode_targets_fp && dispatch_fp_full;
  assign rob_stall          = decode_bus.valid && rob_full;
  assign rename_stage_stall = decode_bus.valid && !rename_ready;
  assign completion_stall   = completion_full;

  integer load_rename_dbg_cnt;
  integer store_rename_dbg_cnt;
  initial begin
    load_rename_dbg_cnt  = 0;
    store_rename_dbg_cnt = 0;
  end
  always_ff @(posedge clk) begin
    if (rename_push && rename_bus.is_load && (load_rename_dbg_cnt < 256)) begin
      load_rename_dbg_cnt <= load_rename_dbg_cnt + 1;
      $display("[rv10k_core][rename] load pc=0x%0h rs1=%0d rd=%0d imm=0x%0h", rename_bus.pc, rename_bus.rs1, rename_bus.rd, rename_bus.imm);
    end
    if (rename_push && rename_bus.is_store && (store_rename_dbg_cnt < 256)) begin
      store_rename_dbg_cnt <= store_rename_dbg_cnt + 1;
      $display("[rv10k_core][rename] store pc=0x%0h rs1=%0d rs2=%0d imm=0x%0h", rename_bus.pc, rename_bus.rs1, rename_bus.rs2, rename_bus.imm);
    end
  end

  assign ls_head_is_store = !dispatch_ls_empty && dispatch_ls_head.is_store;
  assign ls_head_is_load  = !dispatch_ls_empty && dispatch_ls_head.is_load;

  assign ls_unit_ready = ls_unit_accept_ack;
  assign lsu_backpressure = ls_operands_ready &&
                            ((ls_head_is_store && !ls_store_ready) ||
                             (ls_head_is_load  && !ls_load_ready));

  always_comb begin
    issue_int_ready = 1'b0;
    issue_ls_ready  = 1'b0;
    issue_fp_ready  = 1'b0;
    if (!pipe_flush) begin
      if (int_operands_ready && exec_int_ready) begin
        issue_int_ready = 1'b1;
      end else if (ls_operands_ready && ls_unit_ready) begin
        issue_ls_ready = 1'b1;
      end else if (fp_operands_ready && exec_fp_ready) begin
        issue_fp_ready = 1'b1;
      end
    end
  end

  logic exec_int_valid;
  logic exec_ls_valid;
  logic exec_fp_valid;
  rename_bundle_t exec_int_bus;
  rename_bundle_t exec_ls_bus;
  rename_bundle_t exec_fp_bus;
  logic store_commit_valid;
  rv10k_pkg::rob_idx_t store_commit_rob_idx;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      int_completion_valid <= 1'b0;
      int_completion_bundle <= '0;
    end else begin
      if (pipe_flush && !flush_target_valid) begin
        int_completion_valid <= 1'b0;
      end else begin
        if (!int_completion_valid && exec_int_valid) begin
          int_completion_valid <= 1'b1;
          int_completion_bundle <= exec_int_bus;
        end else if (int_completion_valid && completion_take_int) begin
          int_completion_valid <= 1'b0;
        end else if (int_completion_valid && epoch_should_drop(int_completion_bundle)) begin
          int_completion_valid <= 1'b0;
        end
      end
    end
  end
  assign exec_int_completion_ready = !int_completion_valid;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      ls_completion_valid <= 1'b0;
      ls_completion_bundle <= '0;
    end else begin
      if (pipe_flush && !flush_target_valid) begin
        ls_completion_valid <= 1'b0;
      end else begin
        if (!ls_completion_valid && exec_ls_valid) begin
          ls_completion_valid <= 1'b1;
          ls_completion_bundle <= exec_ls_bus;
        end else if (ls_completion_valid && completion_take_ls) begin
          ls_completion_valid <= 1'b0;
        end else if (ls_completion_valid && epoch_should_drop(ls_completion_bundle)) begin
          ls_completion_valid <= 1'b0;
        end
      end
    end
  end
  assign exec_ls_completion_ready = !ls_completion_valid;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      fp_completion_valid <= 1'b0;
      fp_completion_bundle <= '0;
    end else begin
      if (pipe_flush && !flush_target_valid) begin
        fp_completion_valid <= 1'b0;
      end else begin
        if (!fp_completion_valid && exec_fp_valid) begin
          fp_completion_valid <= 1'b1;
          fp_completion_bundle <= exec_fp_bus;
        end else if (fp_completion_valid && completion_take_fp) begin
          fp_completion_valid <= 1'b0;
        end else if (fp_completion_valid && epoch_should_drop(fp_completion_bundle)) begin
          fp_completion_valid <= 1'b0;
        end
      end
    end
  end
  assign exec_fp_completion_ready = !fp_completion_valid;

  /* verilator lint_off UNUSEDSIGNAL */
  function automatic logic epoch_should_drop(input rename_bundle_t bundle);
    logic epoch_mismatch;
    logic younger_than_survivor;
    epoch_mismatch = (bundle.flush_epoch != flush_epoch_q);
    younger_than_survivor = (!flush_survivor_valid_q) || (bundle.rob_seq > flush_survivor_seq_q);
    return bundle.valid && epoch_mismatch && younger_than_survivor;
  endfunction
  /* verilator lint_on UNUSEDSIGNAL */

  logic completion_sel_int;
  logic completion_sel_ls;
  logic completion_sel_fp;
  logic completion_push_pre;
  rename_bundle_t completion_push_bundle_pre;
  logic completion_epoch_kill_pre;

  always_comb begin
    completion_push_pre = 1'b0;
    completion_push_bundle_pre = '0;
    completion_sel_int = 1'b0;
    completion_sel_ls  = 1'b0;
    completion_sel_fp  = 1'b0;

    if (int_completion_valid) begin
      completion_push_pre = 1'b1;
      completion_push_bundle_pre = int_completion_bundle;
      completion_sel_int = 1'b1;
    end else if (ls_completion_valid) begin
      completion_push_pre = 1'b1;
      completion_push_bundle_pre = ls_completion_bundle;
      completion_sel_ls = 1'b1;
    end else if (fp_completion_valid) begin
      completion_push_pre = 1'b1;
      completion_push_bundle_pre = fp_completion_bundle;
      completion_sel_fp = 1'b1;
    end
  end

  assign completion_epoch_kill_pre = epoch_should_drop(completion_push_bundle_pre);

  assign completion_drop_entry = (drop_window_valid_eff &&
                                 (completion_push_bundle_pre.instr_seq > drop_window_lo_eff) &&
                                 (completion_push_bundle_pre.instr_seq <= drop_window_hi_eff)) ||
                                 completion_epoch_kill_pre;
  assign completion_push_masked = completion_push_pre && !completion_drop_entry;

  logic allow_flush_source_completion;
  assign allow_flush_source_completion = pipe_flush && completion_push_pre && flush_target_valid &&
                                         (completion_push_bundle_pre.rob_seq == flush_target_seq);

  logic completion_accept_entry;
  logic completion_take_entry;
  logic completion_bypass_fire;
  assign completion_accept_entry = completion_push_masked && completion_queue_ready &&
                                   (!pipe_flush || allow_flush_source_completion);
  assign completion_bypass_fire = completion_push_masked && completion_full &&
                                  !completion_bypass_valid_q &&
                                  (completion_push_bundle_pre.rob_idx == rob_head_bus.rob_idx) &&
                                  (!pipe_flush || allow_flush_source_completion);
  assign completion_push = completion_accept_entry;
  assign completion_push_bundle = completion_push_bundle_pre;
  assign completion_take_entry = completion_push_pre &&
                                 (completion_drop_entry || completion_accept_entry || completion_bypass_fire);
  assign completion_take_int = completion_take_entry && completion_sel_int;
  assign completion_take_ls  = completion_take_entry && completion_sel_ls;
  assign completion_take_fp  = completion_take_entry && completion_sel_fp;

  integer completion_push_dbg_cnt;
  initial completion_push_dbg_cnt = 0;
  always_ff @(posedge clk) begin
    if (completion_push && (completion_push_dbg_cnt < 256)) begin
      completion_push_dbg_cnt <= completion_push_dbg_cnt + 1;
      $display("[rv10k_core][completion] seq=%0d rob_idx=%0d valid=%0b drop=%0b sel_int=%0b exc=%0b branch=%0b taken=%0b", completion_push_bundle_pre.rob_seq,
               completion_push_bundle_pre.rob_idx, completion_push_bundle_pre.valid, completion_drop_entry,
               completion_sel_int, completion_push_bundle_pre.exc_valid, completion_push_bundle_pre.is_branch,
               completion_push_bundle_pre.branch_taken);
    end
    if (completion_push && (completion_push_bundle_pre.rob_idx == '0)) begin
      $display("[rv10k_core][completion-jal] pc=0x%0h target=0x%0h taken=%0b wb=%0b wb_phys=%0d", completion_push_bundle_pre.pc,
               completion_push_bundle_pre.branch_target, completion_push_bundle_pre.branch_taken,
               completion_push_bundle_pre.wb_valid, completion_push_bundle_pre.wb_phys);
    end
    if (completion_push && completion_push_bundle_pre.exc_valid) begin
      $display("[rv10k_core][completion-exc] pc=0x%0h seq=%0d cause=%0d", completion_push_bundle_pre.pc,
               completion_push_bundle_pre.rob_seq, completion_push_bundle_pre.exc_cause);
    end
  end

  logic completion_head_epoch_kill;
  assign completion_head_epoch_kill = epoch_should_drop(completion_head_bus);

  assign completion_head_drop_window = (drop_window_valid_eff &&
                                       (completion_head_bus.instr_seq > drop_window_lo_eff) &&
                                       (completion_head_bus.instr_seq <= drop_window_hi_eff)) ||
                                       completion_head_epoch_kill;

  assign issue_fire = issue_int_valid | issue_ls_valid | issue_fp_valid;

  assign prf_alloc_valid = rename_push && (rename_bus.rd != 5'd0);
  assign prf_write_valid = completion_push && completion_push_bundle.wb_valid;
  assign prf_write_phys  = completion_push_bundle.wb_phys;
  assign prf_write_data  = completion_push_bundle.wb_data;
  rv10k_pkg::rename_bundle_t commit_debug_bundle_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      commit_debug_bundle_q <= '0;
    end else begin
      commit_debug_bundle_q <= completion_head_bus;
    end
  end

  assign completion_debug_valid_o  = completion_push | completion_bypass_fire;
  assign completion_debug_bundle_o = completion_push ? completion_push_bundle : completion_push_bundle_pre;
  assign commit_debug_valid_o      = commit_valid;
  assign commit_debug_bundle_o     = commit_debug_bundle_q;

  rv10k_completion_queue #(
    .DEPTH(COMPLETION_QUEUE_DEPTH)
  ) u_completion_queue (
    .clk          (clk),
    .rst_n        (rst_n),
    .flush_i      (pipe_flush),
    .flush_target_valid_i(flush_target_valid),
    .flush_seq_i  (flush_target_seq),
    .push_i       (completion_push),
    .push_bundle_i(completion_push_bundle),
    .full_o       (completion_full),
    .pop_i        (completion_queue_pop),
    .empty_o      (completion_queue_empty),
    .bundle_o     (completion_queue_head)
  );

  assign completion_head_bus = completion_bypass_valid_q ? completion_bypass_bundle_q : completion_queue_head;
  assign completion_empty    = completion_queue_empty && !completion_bypass_valid_q;
  assign completion_queue_pop = completion_pop && !completion_bypass_valid_q;

  integer completion_bypass_dbg_cnt;
  initial completion_bypass_dbg_cnt = 0;
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      completion_bypass_dbg_cnt <= 0;
    end else if (completion_bypass_fire && (completion_bypass_dbg_cnt < 32)) begin
      completion_bypass_dbg_cnt <= completion_bypass_dbg_cnt + 1;
      $display("[completion][bypass] rob_seq=%0d rob_idx=%0d", completion_push_bundle_pre.rob_seq,
               completion_push_bundle_pre.rob_idx);
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      completion_bypass_valid_q <= 1'b0;
      completion_bypass_bundle_q <= '0;
    end else begin
      if (pipe_flush) begin
        if (!flush_target_valid) begin
          completion_bypass_valid_q <= 1'b0;
        end else if (completion_bypass_valid_q &&
                     (completion_bypass_bundle_q.rob_seq > flush_target_seq)) begin
          completion_bypass_valid_q <= 1'b0;
        end
      end else if (completion_pop && completion_bypass_valid_q) begin
        completion_bypass_valid_q <= 1'b0;
      end

      if (!completion_bypass_valid_q && completion_bypass_fire) begin
        completion_bypass_valid_q  <= 1'b1;
        completion_bypass_bundle_q <= completion_push_bundle_pre;
      end
    end
  end

  rv10k_branch_predictor_stub u_bp (
    .resolve_valid_i        (completion_push_pre),
    .resolve_i              (completion_push_bundle_pre),
    .redirect_valid_o       (bp_redirect_valid),
    .redirect_pc_o          (bp_redirect_target),
    .redirect_seq_o         (bp_redirect_seq),
    .redirect_idx_o         (bp_redirect_idx),
    .redirect_has_checkpoint_o(bp_redirect_has_checkpoint),
    .redirect_checkpoint_id_o(bp_redirect_checkpoint_id),
    .redirect_instr_seq_o   (bp_redirect_instr_seq)
  );

  logic external_redirect_valid;
  logic [rv10k_pkg::XLEN-1:0] external_redirect_target;

  assign external_redirect_valid = test_redirect_valid_i;
  assign external_redirect_target = test_redirect_pc_i;

  assign trap_redirect_valid = trap_commit_valid;
  assign trap_redirect_target = trap_vector;

  assign dmem_req_valid_o = dmem_req_valid;
  assign dmem_req_o       = dmem_req_bus;
  assign dmem_resp_ready_o = dmem_resp_ready;

  assign branch_redirect_valid = trap_redirect_valid | bp_redirect_valid | commit_redirect_valid | external_redirect_valid;
  assign branch_redirect_target = trap_redirect_valid     ? trap_redirect_target     :
                                  bp_redirect_valid       ? bp_redirect_target       :
                                  commit_redirect_valid  ? commit_redirect_target  :
                                  external_redirect_target;
    integer redirect_core_dbg_cnt;
    integer redirect_global_dbg_cnt;
    initial begin
      redirect_core_dbg_cnt   = 0;
      redirect_global_dbg_cnt = 0;
    end
    always_ff @(posedge clk or negedge rst_n) begin
      if (!rst_n) begin
        redirect_core_dbg_cnt   <= 0;
        redirect_global_dbg_cnt <= 0;
      end else begin
        if (commit_redirect_valid && (redirect_core_dbg_cnt < 16)) begin
          redirect_core_dbg_cnt <= redirect_core_dbg_cnt + 1;
          $display("[core][redirect] commit target=0x%0h", commit_redirect_target);
        end
        if (branch_redirect_valid && (redirect_global_dbg_cnt < 32)) begin
          redirect_global_dbg_cnt <= redirect_global_dbg_cnt + 1;
          $display("[core][redirect-all] target=0x%0h trap=%0b bp=%0b commit=%0b external=%0b", branch_redirect_target,
                   trap_redirect_valid, bp_redirect_valid, commit_redirect_valid, external_redirect_valid);
        end
      end
    end
  assign trap_should_clear_targeted = pipe_flush && flush_target_valid && trap_inflight_q &&
                                      (trap_inflight_seq_q > flush_target_seq);

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      trap_inflight_q <= 1'b0;
      trap_inflight_seq_q <= '0;
    end else begin
      if (trap_commit_valid || (pipe_flush && !flush_target_valid) || trap_should_clear_targeted) begin
        trap_inflight_q <= 1'b0;
        trap_inflight_seq_q <= '0;
        if (trap_inflight_q) begin
          $display("[core][trap] clear inflight seq=%0d reason=0x1", trap_inflight_seq_q);
        end
      end else if (completion_push_masked && completion_push_bundle.exc_valid) begin
        trap_inflight_q <= 1'b1;
        trap_inflight_seq_q <= completion_push_bundle.rob_seq;
        $display("[core][trap] arm seq=%0d", completion_push_bundle.rob_seq);
      end
    end
  end
  assign pipe_flush = branch_redirect_valid;
  integer flush_dbg_cnt;
  initial flush_dbg_cnt = 0;
  integer completion_drop_dbg_cnt;
  initial completion_drop_dbg_cnt = 0;
  integer head_drop_dbg_cnt;
  initial head_drop_dbg_cnt = 0;
  integer drop_window_clear_dbg_cnt;
  initial drop_window_clear_dbg_cnt = 0;
  logic drop_window_log_pending_q;
  initial drop_window_log_pending_q = 1'b0;
  integer branch_redirect_dbg_cnt;
  initial branch_redirect_dbg_cnt = 0;
  integer perf_clear_dbg_cnt;
  initial perf_clear_dbg_cnt = 0;
  integer rob_dispatch_gap_dbg_cnt;
  initial rob_dispatch_gap_dbg_cnt = 0;
  always_ff @(posedge clk) begin
    if (pipe_flush && (flush_dbg_cnt < 16)) begin
      flush_dbg_cnt <= flush_dbg_cnt + 1;
      $display("[rv10k_core][debug] pipe_flush target=%0d valid=%0b bp=%0b commit=%0b external=%0b seq=%0d", branch_redirect_target,
               flush_target_valid, bp_redirect_valid, commit_redirect_valid, external_redirect_valid, flush_target_seq);
      $display("[rv10k_core][debug] drop window lo=%0d hi=%0d latest=%0d valid=%0b", flush_target_instr_seq,
           instr_seq_latest_q, instr_seq_latest_q, (instr_seq_latest_q > flush_target_instr_seq));
    end
    drop_window_log_pending_q <= flush_target_valid;
    if (drop_window_log_pending_q && (completion_drop_dbg_cnt < 16)) begin
      completion_drop_dbg_cnt <= completion_drop_dbg_cnt + 1;
      $display("[rv10k_core][debug] drop window regs lo=%0d hi=%0d valid=%0b", drop_window_lo_q, drop_window_hi_q, drop_window_valid_q);
    end
    if (completion_drop_entry && completion_push_pre && (completion_drop_dbg_cnt < 16)) begin
      completion_drop_dbg_cnt <= completion_drop_dbg_cnt + 1;
      $display("[rv10k_core][debug] drop completion instr_seq=%0d rob_seq=%0d window=(%0d,%0d]", completion_push_bundle_pre.instr_seq,
               completion_push_bundle_pre.rob_seq, drop_window_lo_q, drop_window_hi_q);
    end else if (completion_epoch_kill_pre && completion_push_pre && (completion_drop_dbg_cnt < 16)) begin
      completion_drop_dbg_cnt <= completion_drop_dbg_cnt + 1;
      $display("[rv10k_core][debug] drop completion by epoch instr_seq=%0d rob_seq=%0d epoch=%0d current=%0d survivor_valid=%0b seq_guard=%0d",
               completion_push_bundle_pre.instr_seq,
               completion_push_bundle_pre.rob_seq,
               completion_push_bundle_pre.flush_epoch,
               flush_epoch_q,
               flush_survivor_valid_q,
               flush_survivor_seq_q);
    end
    if (completion_head_drop_window && (head_drop_dbg_cnt < 16)) begin
      head_drop_dbg_cnt <= head_drop_dbg_cnt + 1;
      $display("[rv10k_core][debug] head drop window match instr_seq=%0d rob_seq=%0d window=(%0d,%0d] eff=(%0d,%0d]", completion_head_bus.instr_seq,
               completion_head_bus.rob_seq, drop_window_lo_q, drop_window_hi_q, drop_window_lo_eff, drop_window_hi_eff);
    end else if (completion_head_epoch_kill && (head_drop_dbg_cnt < 16)) begin
      head_drop_dbg_cnt <= head_drop_dbg_cnt + 1;
      $display("[rv10k_core][debug] head drop epoch match instr_seq=%0d rob_seq=%0d epoch=%0d current=%0d survivor_valid=%0b seq_guard=%0d",
               completion_head_bus.instr_seq,
               completion_head_bus.rob_seq,
               completion_head_bus.flush_epoch,
               flush_epoch_q,
               flush_survivor_valid_q,
               flush_survivor_seq_q);
    end
    if (branch_redirect_valid && (branch_redirect_dbg_cnt < 16)) begin
      branch_redirect_dbg_cnt <= branch_redirect_dbg_cnt + 1;
      $display("[rv10k_core][debug] branch_redirect pulse target=%0d bp=%0b commit=%0b external=%0b", branch_redirect_target,
               bp_redirect_valid, commit_redirect_valid, external_redirect_valid);
    end
    if (perf_clear_mask.branch_redirects && (perf_clear_dbg_cnt < 4)) begin
      perf_clear_dbg_cnt <= perf_clear_dbg_cnt + 1;
      $display("[rv10k_core][debug] perf_clear branch_redirects pulse");
    end
    if (commit_valid && completion_head_bus.is_store && (head_drop_dbg_cnt < 32)) begin
      head_drop_dbg_cnt <= head_drop_dbg_cnt + 1;
      $display("[rv10k_core][debug] store commit tap seq=%0d rob_seq=%0d exc=%0b drop_window_v=%0b lo=%0d hi=%0d", completion_head_bus.instr_seq,
               completion_head_bus.rob_seq, completion_head_bus.exc_valid, drop_window_valid_q, drop_window_lo_q, drop_window_hi_q);
    end
  end
  assign branch_commit_valid = commit_valid && completion_head_bus.is_branch;
  logic checkpoint_slot_found;
  logic bp_redirect_branch;
  logic commit_redirect_branch;
  rv10k_pkg::checkpoint_id_t redirect_checkpoint_idx;
  assign bp_redirect_branch     = bp_redirect_valid && bp_redirect_has_checkpoint;
  assign commit_redirect_branch = commit_redirect_valid && completion_head_bus.is_branch && completion_head_bus.has_checkpoint;
  assign flush_target_valid     = bp_redirect_branch | commit_redirect_branch;
  assign flush_target_seq       = bp_redirect_branch ? bp_redirect_seq :
                                  commit_redirect_branch ? completion_head_bus.rob_seq : '0;
  assign flush_target_instr_seq = bp_redirect_branch ? bp_redirect_instr_seq :
                                  commit_redirect_branch ? commit_redirect_instr_seq : 32'd0;
  assign flush_target_idx       = bp_redirect_branch ? bp_redirect_idx :
                                  commit_redirect_branch ? completion_head_bus.rob_idx : '0;

  always_comb begin
    checkpoint_slot_found = 1'b0;
    checkpoint_alloc_idx = '0;
    for (int ck = 0; ck < BRANCH_CHECKPOINTS; ck++) begin
      if (!checkpoint_valid_q[ck] && !checkpoint_slot_found) begin
        checkpoint_slot_found = 1'b1;
        checkpoint_alloc_idx = checkpoint_id_t'(ck);
      end
    end
  end
  assign checkpoint_ready = checkpoint_slot_found;
  assign checkpoint_save_idx = checkpoint_alloc_idx;

  always_comb begin
    redirect_checkpoint_idx = '0;
    if (bp_redirect_branch) begin
      redirect_checkpoint_idx = bp_redirect_checkpoint_id;
    end else if (commit_redirect_branch) begin
      redirect_checkpoint_idx = completion_head_bus.checkpoint_id;
    end
  end

  assign checkpoint_restore_valid = bp_redirect_branch | commit_redirect_branch;
  assign checkpoint_restore_idx   = redirect_checkpoint_idx;
  assign checkpoint_clear_valid   = branch_commit_valid && completion_head_bus.has_checkpoint && !checkpoint_restore_valid;
  assign checkpoint_clear_idx     = completion_head_bus.checkpoint_id;
  assign checkpoint_invalidate_all = pipe_flush && !checkpoint_restore_valid;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      // no-op
    end else if (pipe_flush && flush_target_valid) begin
      if (bp_redirect_branch) begin
        if (!bp_redirect_has_checkpoint) begin
          $fatal("[rv10k_core] predictor redirect missing checkpoint metadata");
        end
      end else if (commit_redirect_branch) begin
        if (!(completion_head_bus.valid && completion_head_bus.is_branch && completion_head_bus.has_checkpoint)) begin
          $fatal("[rv10k_core] targeted flush without valid branch completion at commit");
        end
      end else begin
        $fatal("[rv10k_core] flush target asserted without branch source");
      end
      if (!rob_empty && rob_head_bus.valid && (rob_head_bus.rob_seq > flush_target_seq)) begin
        $fatal("[rv10k_core] flush target seq %0d older than ROB head %0d", flush_target_seq, rob_head_bus.rob_seq);
      end
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      instr_seq_latest_q   <= 32'd0;
      drop_window_valid_q  <= 1'b0;
      drop_window_lo_q     <= 32'd0;
      drop_window_hi_q     <= 32'd0;
      flush_has_target_q   <= 1'b0;
    end else begin
      if (rename_push) begin
        instr_seq_latest_q <= rename_bus.instr_seq;
      end
      if (!pipe_flush) begin
        flush_has_target_q <= 1'b0;
      end else if (flush_target_valid) begin
        flush_has_target_q <= 1'b1;
      end
      if (flush_target_valid) begin
        drop_window_lo_q    <= flush_target_instr_seq;
        drop_window_hi_q    <= instr_seq_latest_q;
        drop_window_valid_q <= (instr_seq_latest_q > flush_target_instr_seq);
      end else if (pipe_flush && !flush_has_target_q) begin
          drop_window_valid_q <= 1'b0;
          if (drop_window_valid_q && (drop_window_clear_dbg_cnt < 8)) begin
            drop_window_clear_dbg_cnt <= drop_window_clear_dbg_cnt + 1;
            $display("[rv10k_core][debug] drop window cleared by untargeted flush");
          end
      end else if (drop_window_valid_q && (drop_window_hi_q <= drop_window_lo_q)) begin
        drop_window_valid_q <= 1'b0;
        if (drop_window_clear_dbg_cnt < 8) begin
          drop_window_clear_dbg_cnt <= drop_window_clear_dbg_cnt + 1;
          $display("[rv10k_core][debug] drop window self-cleared lo=%0d hi=%0d", drop_window_lo_q, drop_window_hi_q);
        end
      end
    end
  end

  assign drop_window_new_valid = pipe_flush && flush_target_valid &&
                                 (instr_seq_latest_q > flush_target_instr_seq);
  assign drop_window_lo_eff    = drop_window_new_valid ? flush_target_instr_seq : drop_window_lo_q;
  assign drop_window_hi_eff    = drop_window_new_valid ? instr_seq_latest_q     : drop_window_hi_q;
  assign drop_window_valid_eff = drop_window_new_valid | drop_window_valid_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      flush_epoch_q         <= '0;
      flush_survivor_valid_q <= 1'b0;
      flush_survivor_seq_q   <= '0;
    end else if (pipe_flush) begin
      flush_epoch_q <= flush_epoch_q + 1'b1;
      if (flush_target_valid) begin
        flush_survivor_valid_q <= 1'b1;
        flush_survivor_seq_q   <= flush_target_seq;
      end else begin
        flush_survivor_valid_q <= 1'b0;
        flush_survivor_seq_q   <= '0;
      end
    end
  end

  logic [BRANCH_CHECKPOINTS-1:0] checkpoint_valid_d;
  logic [BRANCH_CHECKPOINTS-1:0] checkpoint_mask_before_save;

  always_comb begin
    checkpoint_valid_d = checkpoint_valid_q;
    if (checkpoint_invalidate_all) begin
      checkpoint_valid_d = '0;
    end else begin
      if (checkpoint_restore_valid) begin
        checkpoint_valid_d = checkpoint_mask_snapshot_q[checkpoint_restore_idx];
      end else if (checkpoint_clear_valid) begin
        checkpoint_valid_d[checkpoint_clear_idx] = 1'b0;
      end
    end
    checkpoint_mask_before_save = checkpoint_valid_d;
    if (checkpoint_save) begin
      checkpoint_valid_d[checkpoint_save_idx] = 1'b1;
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      checkpoint_valid_q <= '0;
      for (int ck = 0; ck < BRANCH_CHECKPOINTS; ck++) begin
        checkpoint_mask_snapshot_q[ck] <= '0;
      end
    end else begin
      checkpoint_valid_q <= checkpoint_valid_d;
      if (checkpoint_save) begin
        checkpoint_mask_snapshot_q[checkpoint_save_idx] <= checkpoint_mask_before_save;
      end
      if (checkpoint_invalidate_all) begin
        for (int ck = 0; ck < BRANCH_CHECKPOINTS; ck++) begin
          checkpoint_mask_snapshot_q[ck] <= '0;
        end
      end
    end
  end

  localparam int CHECKPOINT_COUNT_W = $clog2(BRANCH_CHECKPOINTS + 1);
  logic [CHECKPOINT_COUNT_W-1:0] checkpoint_active_count;
  always_comb begin
    checkpoint_active_count = '0;
    for (int ck = 0; ck < BRANCH_CHECKPOINTS; ck++) begin
      checkpoint_active_count = checkpoint_active_count + CHECKPOINT_COUNT_W'(checkpoint_valid_q[ck]);
    end
  end
  assign checkpoint_active_debug_o = checkpoint_active_count;

  rv10k_perf_counters u_perf (
    .clk              (clk),
    .rst_n            (rst_n),
    .clear_i          (perf_clear_mask),
    .commit_valid_i   (commit_valid),
    .branch_redirect_i(branch_redirect_valid),
    .front_stall_i    (front_stall),
    .inhibit_i         (perf_inhibit_mask),
    .issue_fire_i     (issue_fire),
    .alloc_stall_i    (alloc_stall),
    .dispatch_stall_i (dispatch_backpressure),
    .int_dispatch_stall_i(int_dispatch_stall),
    .ls_dispatch_stall_i(ls_dispatch_stall),
    .fp_dispatch_stall_i(fp_dispatch_stall),
    .rob_stall_i       (rob_stall),
    .rename_stall_i    (rename_stage_stall),
    .completion_stall_i(completion_stall),
    .lsu_backpressure_i(lsu_backpressure),
    .perf_o           (perf_o)
  );

  rv10k_csr_file u_csr (
    .clk               (clk),
    .rst_n             (rst_n),
    .csr_req_valid_i   (csr_req_valid_i),
    .csr_write_i       (csr_write_i),
    .csr_addr_i        (csr_addr_i),
    .csr_wdata_i       (csr_wdata_i),
    .core_req_valid_i   (csr_core_req_valid),
    .core_write_i       (csr_core_write),
    .core_addr_i        (csr_core_addr),
    .core_wdata_i       (csr_core_wdata),
    .csr_resp_valid_o  (csr_resp_valid_o),
    .csr_rdata_o       (csr_rdata_o),
    .csr_illegal_o     (csr_illegal_o),
    .core_rdata_o       (csr_core_rdata),
    .core_illegal_o     (csr_core_illegal),
    .perf_i            (perf_o),
    .perf_clear_o      (perf_clear_mask),
    .trap_set_i        (trap_commit_valid),
    .trap_i            (trap_commit_info),
    .mret_i            (trap_retire_valid),
    .trap_vector_o     (trap_vector),
    .mepc_o            (csr_mepc),
    .msip_i            (1'b0),
    .mtip_i            (1'b0),
    .meip_i            (1'b0),
    .mie_o             (csr_mie),
    .mip_o             (csr_mip),
    .perf_inhibit_o    (perf_inhibit_mask)
  );
  rv10k_phys_regfile u_prf (
    .clk             (clk),
    .rst_n           (rst_n),
    .restore_arch_state_i(checkpoint_invalidate_all),
    .alloc_valid_i   (prf_alloc_valid),
    .alloc_phys_i    (rename_bus.phys_rd),
    .write_valid_i   (prf_write_valid),
    .write_phys_i    (prf_write_phys),
    .write_data_i    (prf_write_data),
    .int_rs1_req_i   (int_rs1_req),
    .int_rs1_addr_i  (dispatch_int_head.phys_rs1),
    .int_rs1_data_o  (int_rs1_value),
    .int_rs1_ready_o (int_rs1_ready),
    .int_rs2_req_i   (int_rs2_req),
    .int_rs2_addr_i  (dispatch_int_head.phys_rs2),
    .int_rs2_data_o  (int_rs2_value),
    .int_rs2_ready_o (int_rs2_ready),
    .ls_rs1_req_i    (ls_rs1_req),
    .ls_rs1_addr_i   (dispatch_ls_head.phys_rs1),
    .ls_rs1_data_o   (ls_rs1_value),
    .ls_rs1_ready_o  (ls_rs1_ready),
    .ls_rs2_req_i    (ls_rs2_req),
    .ls_rs2_addr_i   (dispatch_ls_head.phys_rs2),
    .ls_rs2_data_o   (ls_rs2_value),
    .ls_rs2_ready_o  (ls_rs2_ready),
    .fp_rs1_req_i    (fp_rs1_req),
    .fp_rs1_addr_i   (dispatch_fp_head.phys_rs1),
    .fp_rs1_data_o   (fp_rs1_value),
    .fp_rs1_ready_o  (fp_rs1_ready),
    .fp_rs2_req_i    (fp_rs2_req),
    .fp_rs2_addr_i   (dispatch_fp_head.phys_rs2),
    .fp_rs2_data_o   (fp_rs2_value),
    .fp_rs2_ready_o  (fp_rs2_ready)
  );

  logic unused_decode_bit;
  logic unused_issue_bit;
  assign unused_decode_bit = ^{rob_head_bus, dispatch_int_head, dispatch_ls_head, dispatch_fp_head,
                               rob_full, rob_empty,
                               dispatch_int_full, dispatch_int_empty,
                               dispatch_ls_full, dispatch_ls_empty,
                               dispatch_fp_full, dispatch_fp_empty};
  assign unused_issue_bit = ^{issue_int_bus, issue_ls_bus, issue_fp_bus,
                              issue_int_valid, issue_ls_valid, issue_fp_valid,
                              exec_int_bus, exec_ls_bus, exec_fp_bus,
                              exec_int_valid, exec_ls_valid, exec_fp_valid,
                              completion_head_bus, completion_full, completion_empty,
                              int_rs1_value, int_rs2_value, ls_rs1_value, ls_rs2_value,
                              fp_rs1_value, fp_rs2_value,
                              int_rs1_ready, int_rs2_ready, ls_rs1_ready, ls_rs2_ready,
                               fp_rs1_ready, fp_rs2_ready,
                               ls_busy, ls_unit_accept_ack,
                               csr_mie, csr_mip};
endmodule
