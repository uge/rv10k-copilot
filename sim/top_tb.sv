// Copyright 2025 RV10K Contributors
// Licensed under the Apache License, Version 2.0.
//
// RV10K top-level Verilator testbench placeholder.

`timescale 1ns/1ps

module top_tb;

    // Clocking / reset
    logic clk;
    logic rst_n;
    logic [31:0] cycle_ctr;

    // CSR wires
    logic                 csr_req_valid;
    logic                 csr_write;
    logic [11:0]          csr_addr;
    logic [rv10k_pkg::XLEN-1:0]      csr_wdata;
    logic                 csr_resp_valid;
    logic [rv10k_pkg::XLEN-1:0]      csr_rdata;
    logic                 csr_illegal;
    logic [63:0]          csr_cycles_sample;
    logic [63:0]          csr_instret_sample;

    // Commit tap for scoreboard plumbing
    logic commit_tap_valid;
    /* verilator lint_off UNUSEDSIGNAL */
    rv10k_pkg::rename_bundle_t commit_tap_bundle;
    /* verilator lint_on UNUSEDSIGNAL */
    // Completion tap feeds phase counters
    logic completion_tap_valid;
    /* verilator lint_off UNUSEDSIGNAL */
    rv10k_pkg::rename_bundle_t completion_tap_bundle;
    /* verilator lint_on UNUSEDSIGNAL */
    // Commit stall injection controls
    logic commit_stall;
    // Instruction memory interface
    logic imem_req_valid;
    rv10k_pkg::imem_req_t imem_req;
    logic imem_req_ready;
    logic imem_resp_valid;
    rv10k_pkg::imem_resp_t imem_resp;
    logic imem_resp_ready;
    // Data memory interface
    logic dmem_req_valid;
    rv10k_pkg::lsu_mem_req_t dmem_req;
    logic dmem_req_ready;
    logic dmem_resp_valid;
    rv10k_pkg::lsu_mem_resp_t dmem_resp;
    logic dmem_resp_ready;

    // Perf + scoreboard counters
    rv10k_pkg::perf_counters_t perf_bus;
    integer store_ok_cnt;
    integer store_exc_cnt;
    integer load_ok_cnt;
    integer load_exc_cnt;
    integer branch_comp_cnt;
    integer branch_taken_cnt;
    integer commit_store_ok_cnt;
    integer commit_store_exc_cnt;
    integer commit_load_ok_cnt;
    integer commit_load_exc_cnt;
    integer branch_phase_commit_store_ok_base;
    integer branch_phase_commit_store_exc_base;
    integer branch_phase_commit_load_ok_base;
    integer branch_phase_commit_load_exc_base;
    logic [63:0] csr_cycle_before;
    logic [63:0] csr_cycle_blocked;
    logic [63:0] csr_cycle_after;
    logic [$clog2(rv10k_pkg::BRANCH_CHECKPOINTS+1)-1:0] checkpoint_active_dbg;

    localparam logic [rv10k_pkg::EXC_CAUSE_W-1:0] LOAD_MISALIGN_CAUSE  = rv10k_pkg::CAUSE_MISALIGNED_LOAD;
    localparam logic [rv10k_pkg::EXC_CAUSE_W-1:0] STORE_MISALIGN_CAUSE = rv10k_pkg::CAUSE_MISALIGNED_STORE;
    localparam logic [rv10k_pkg::XLEN-1:0] LOAD_SEG_PC    = 64'd32;
    localparam logic [rv10k_pkg::XLEN-1:0] BRANCH_SEG_PC  = 64'd64;
    localparam int unsigned COMMIT_STALL_START = 200;
    localparam int unsigned COMMIT_STALL_END   = 260;

    typedef enum logic [1:0] {PHASE_STORES, PHASE_LOADS, PHASE_BRANCH, PHASE_DONE} test_phase_e;
    test_phase_e test_phase_q;
    logic load_redirect_sent_q;
    logic branch_redirect_sent_q;
    logic checkpoint_depth_hit_q;
    logic branch_phase_started_q;

    logic test_redirect_valid;
    logic [rv10k_pkg::XLEN-1:0] test_redirect_pc;


    // DUT
    rv10k_core u_core (
      .clk                    (clk),
      .rst_n                  (rst_n),
      .test_redirect_valid_i  (test_redirect_valid),
      .test_redirect_pc_i     (test_redirect_pc),
      .commit_stall_i         (commit_stall),
      .csr_req_valid_i        (csr_req_valid),
      .csr_write_i            (csr_write),
      .csr_addr_i             (csr_addr),
      .csr_wdata_i            (csr_wdata),
      .csr_resp_valid_o       (csr_resp_valid),
      .csr_rdata_o            (csr_rdata),
      .csr_illegal_o          (csr_illegal),
      .perf_o                 (perf_bus),
      .completion_debug_valid_o (completion_tap_valid),
      .completion_debug_bundle_o(completion_tap_bundle),
      .commit_debug_valid_o   (commit_tap_valid),
      .commit_debug_bundle_o  (commit_tap_bundle),
      .imem_req_valid_o       (imem_req_valid),
      .imem_req_o             (imem_req),
      .imem_req_ready_i       (imem_req_ready),
      .imem_resp_valid_i      (imem_resp_valid),
      .imem_resp_i            (imem_resp),
      .imem_resp_ready_o      (imem_resp_ready),
      .dmem_req_valid_o       (dmem_req_valid),
      .dmem_req_o             (dmem_req),
      .dmem_req_ready_i       (dmem_req_ready),
      .dmem_resp_valid_i      (dmem_resp_valid),
      .dmem_resp_i            (dmem_resp),
      .dmem_resp_ready_o      (dmem_resp_ready),
      .checkpoint_active_debug_o(checkpoint_active_dbg)
    );

    mem_model u_imem (
      .clk               (clk),
      .rst_n             (rst_n),
      .imem_req_valid_i  (imem_req_valid),
      .imem_req_ready_o  (imem_req_ready),
      .imem_req_i        (imem_req),
      .imem_resp_valid_o (imem_resp_valid),
      .imem_resp_ready_i (imem_resp_ready),
      .imem_resp_o       (imem_resp),
      .dmem_req_valid_i  (dmem_req_valid),
      .dmem_req_ready_o  (dmem_req_ready),
      .dmem_req_i        (dmem_req),
      .dmem_resp_valid_o (dmem_resp_valid),
      .dmem_resp_ready_i (dmem_resp_ready),
      .dmem_resp_o       (dmem_resp)
    );

    localparam logic [11:0] CSR_MCYCLE       = 12'hB00;
    localparam logic [11:0] CSR_MINSTRET     = 12'hB02;
    localparam logic [11:0] CSR_MHPMCOUNTER3 = 12'hB03;
    localparam logic [11:0] CSR_MCOUNTINHIBIT = 12'h320;

    task automatic csr_read(input logic [11:0] addr, output logic [63:0] data);
      csr_addr      = addr;
      csr_write     = 1'b0;
      csr_req_valid = 1'b1;
      @(posedge clk);
      if (csr_illegal || !csr_resp_valid) begin
        $fatal("[top_tb] CSR read to 0x%0h flagged illegal", addr);
      end
      data = csr_rdata;
      csr_req_valid = 1'b0;
      @(posedge clk);
    endtask

    task automatic csr_write_word(input logic [11:0] addr, input logic [63:0] data);
      csr_addr      = addr;
      csr_wdata     = data;
      csr_write     = 1'b1;
      csr_req_valid = 1'b1;
      @(posedge clk);
      if (csr_illegal || !csr_resp_valid) begin
        $fatal("[top_tb] CSR write to 0x%0h flagged illegal", addr);
      end
      csr_req_valid = 1'b0;
      csr_write     = 1'b0;
      csr_wdata     = '0;
      @(posedge clk);
    endtask

    task automatic csr_clear(input logic [11:0] addr);
      csr_write_word(addr, 64'd1);
    endtask

    // Clock / reset gen
    initial begin
      clk = 1'b0;
      forever #5 clk = ~clk;
    end

    initial begin
      rst_n = 1'b0;
      repeat (10) @(posedge clk);
      rst_n = 1'b1;
    end

    initial begin
      csr_req_valid = 1'b0;
      csr_write     = 1'b0;
      csr_addr      = '0;
      csr_wdata     = '0;
    end

    // Cycle counter
    always_ff @(posedge clk or negedge rst_n) begin
      if (!rst_n) begin
        cycle_ctr <= '0;
      end else begin
        cycle_ctr <= cycle_ctr + 1'b1;
      end
    end

    integer debug_completion_cnt;
    initial debug_completion_cnt = 0;
    always_ff @(posedge clk) begin
      if (completion_tap_valid && (debug_completion_cnt < 16)) begin
        $display("[top_tb][debug] completion pc=%0d instr=0x%08h", completion_tap_bundle.pc, completion_tap_bundle.instr);
        debug_completion_cnt <= debug_completion_cnt + 1;
      end
    end

    always_comb begin
      commit_stall = 1'b0;
      if ((cycle_ctr >= COMMIT_STALL_START) && (cycle_ctr < COMMIT_STALL_END)) begin
        commit_stall = 1'b1;
      end
    end

    // Scoreboard + phase tracking
    always_ff @(posedge clk or negedge rst_n) begin
      if (!rst_n) begin
        store_ok_cnt         <= 0;
        store_exc_cnt        <= 0;
        load_ok_cnt          <= 0;
        load_exc_cnt         <= 0;
        branch_comp_cnt      <= 0;
        branch_taken_cnt     <= 0;
          commit_store_ok_cnt  <= 0;
          commit_store_exc_cnt <= 0;
          commit_load_ok_cnt   <= 0;
          commit_load_exc_cnt  <= 0;
          branch_phase_commit_store_ok_base  <= 0;
          branch_phase_commit_store_exc_base <= 0;
          branch_phase_commit_load_ok_base   <= 0;
          branch_phase_commit_load_exc_base  <= 0;
        test_phase_q         <= PHASE_STORES;
        load_redirect_sent_q <= 1'b0;
        branch_redirect_sent_q <= 1'b0;
        checkpoint_depth_hit_q <= 1'b0;
        branch_phase_started_q <= 1'b0;
      end else begin
        if (completion_tap_valid) begin
          if (completion_tap_bundle.is_store) begin
            if (completion_tap_bundle.exc_valid) begin
              store_exc_cnt <= store_exc_cnt + 1;
              if (completion_tap_bundle.exc_cause != STORE_MISALIGN_CAUSE) begin
                $fatal("[top_tb] store exception cause %0d unexpected", completion_tap_bundle.exc_cause);
              end
            end else begin
              store_ok_cnt <= store_ok_cnt + 1;
            end
          end else if (completion_tap_bundle.is_load) begin
            if (completion_tap_bundle.exc_valid) begin
              load_exc_cnt <= load_exc_cnt + 1;
              if (completion_tap_bundle.exc_cause != LOAD_MISALIGN_CAUSE) begin
                $fatal("[top_tb] load exception cause %0d unexpected", completion_tap_bundle.exc_cause);
              end
            end else begin
              load_ok_cnt <= load_ok_cnt + 1;
            end
          end else if (completion_tap_bundle.is_branch) begin
            branch_comp_cnt <= branch_comp_cnt + 1;
            if (completion_tap_bundle.branch_taken) begin
              branch_taken_cnt <= branch_taken_cnt + 1;
            end
          end
        end

        if (commit_tap_valid) begin
          if (commit_tap_bundle.is_store) begin
            if (commit_tap_bundle.exc_valid) begin
              commit_store_exc_cnt <= commit_store_exc_cnt + 1;
              $display("[top_tb][debug] commit store exc pc=%0d instr_seq=%0d phase=%0d", commit_tap_bundle.pc,
                       commit_tap_bundle.instr_seq, test_phase_q);
            end else begin
              commit_store_ok_cnt <= commit_store_ok_cnt + 1;
            end
          end else if (commit_tap_bundle.is_load) begin
            if (commit_tap_bundle.exc_valid) begin
              commit_load_exc_cnt <= commit_load_exc_cnt + 1;
              $display("[top_tb][debug] commit load exc pc=%0d instr_seq=%0d phase=%0d", commit_tap_bundle.pc,
                       commit_tap_bundle.instr_seq, test_phase_q);
            end else begin
              commit_load_ok_cnt <= commit_load_ok_cnt + 1;
            end
          end
        end

        case (test_phase_q)
          PHASE_STORES: begin
            if (store_exc_cnt >= 1) begin
              test_phase_q        <= PHASE_LOADS;
              load_redirect_sent_q <= 1'b0;
            end
          end
          PHASE_LOADS: begin
            if (load_exc_cnt >= 1) begin
              test_phase_q         <= PHASE_BRANCH;
              branch_redirect_sent_q <= 1'b0;
              checkpoint_depth_hit_q <= 1'b0;
              branch_phase_started_q <= 1'b1;
              branch_phase_commit_store_ok_base  <= commit_store_ok_cnt;
              branch_phase_commit_store_exc_base <= commit_store_exc_cnt;
              branch_phase_commit_load_ok_base   <= commit_load_ok_cnt;
              branch_phase_commit_load_exc_base  <= commit_load_exc_cnt;
              $display("[top_tb][debug] branch phase baseline store_ok=%0d store_exc=%0d load_ok=%0d load_exc=%0d", 
                       commit_store_ok_cnt, commit_store_exc_cnt, commit_load_ok_cnt, commit_load_exc_cnt);
            end
          end
          PHASE_BRANCH: begin
            if ((branch_comp_cnt >= 2) && (branch_taken_cnt >= 1)) begin
              test_phase_q <= PHASE_DONE;
            end
          end
          default: ;
        endcase

        if ((test_phase_q == PHASE_LOADS) && test_redirect_valid) begin
          load_redirect_sent_q <= 1'b1;
        end
        if ((test_phase_q == PHASE_BRANCH) && test_redirect_valid) begin
          branch_redirect_sent_q <= 1'b1;
        end

        if ((test_phase_q == PHASE_BRANCH) && (checkpoint_active_dbg >= 2)) begin
          checkpoint_depth_hit_q <= 1'b1;
        end
      end
    end

    always_comb begin
      test_redirect_valid = 1'b0;
      test_redirect_pc    = '0;
      if ((test_phase_q == PHASE_LOADS) && (load_exc_cnt == 0) && !load_redirect_sent_q) begin
        test_redirect_valid = 1'b1;
        test_redirect_pc    = LOAD_SEG_PC;
        $display("[top_tb][debug] requesting LOAD redirect to %0d at cycle %0d", LOAD_SEG_PC, cycle_ctr);
      end else if ((test_phase_q == PHASE_BRANCH) && !branch_redirect_sent_q) begin
        test_redirect_valid = 1'b1;
        test_redirect_pc    = BRANCH_SEG_PC;
        $display("[top_tb][debug] requesting BRANCH redirect to %0d at cycle %0d", BRANCH_SEG_PC, cycle_ctr);
      end
    end

    // Simple stop condition and reporting
    initial begin
      repeat (4000) @(posedge clk);
      csr_read(CSR_MCYCLE, csr_cycles_sample);
      csr_read(CSR_MINSTRET, csr_instret_sample);

      $display("[top_tb] Placeholder simulation completed");
      $display("[top_tb] cycles=%0d instret=%0d branch_redirects=%0d front_stalls=%0d issued_ops=%0d alloc_stalls=%0d dispatch_stalls=%0d (int=%0d ls=%0d fp=%0d) rob_stalls=%0d rename_stalls=%0d completion_stalls=%0d lsu_backpressure=%0d",
               perf_bus.cycles,
               perf_bus.instret,
               perf_bus.branch_redirects,
               perf_bus.front_stall_cycles,
               perf_bus.issued_ops,
               perf_bus.alloc_stall_cycles,
               perf_bus.dispatch_stall_cycles,
               perf_bus.int_dispatch_stalls,
               perf_bus.ls_dispatch_stalls,
               perf_bus.fp_dispatch_stalls,
               perf_bus.rob_stall_cycles,
               perf_bus.rename_stall_cycles,
               perf_bus.completion_stall_cycles,
               perf_bus.lsu_backpressure_cycles);
      $display("[top_tb] CSR reads: mcycle=%0d minstret=%0d", csr_cycles_sample, csr_instret_sample);
      $display("[top_tb] LSU summary: store_ok=%0d store_exc=%0d load_ok=%0d load_exc=%0d",
               store_ok_cnt,
               store_exc_cnt,
               load_ok_cnt,
               load_exc_cnt);
      $display("[top_tb] Branch summary: completions=%0d taken=%0d", branch_comp_cnt, branch_taken_cnt);
      $display("[top_tb][debug] commit counters base store_ok=%0d store_exc=%0d load_ok=%0d load_exc=%0d | final store_ok=%0d store_exc=%0d load_ok=%0d load_exc=%0d",
           branch_phase_commit_store_ok_base,
           branch_phase_commit_store_exc_base,
           branch_phase_commit_load_ok_base,
           branch_phase_commit_load_exc_base,
           commit_store_ok_cnt,
           commit_store_exc_cnt,
           commit_load_ok_cnt,
           commit_load_exc_cnt);

      csr_read(CSR_MCYCLE, csr_cycle_before);
      csr_write_word(CSR_MCOUNTINHIBIT, 64'h5); // inhibit cycle+instret
      repeat (4) @(posedge clk); // let inhibit propagate through CSR + perf block
      csr_read(CSR_MCYCLE, csr_cycle_before);
      repeat (16) @(posedge clk);
      csr_read(CSR_MCYCLE, csr_cycle_blocked);
      if (csr_cycle_blocked != csr_cycle_before) begin
        $fatal("[top_tb] mcycle advanced while inhibited: before=%0d after=%0d", csr_cycle_before, csr_cycle_blocked);
      end
      csr_write_word(CSR_MCOUNTINHIBIT, 64'h0);
      repeat (8) @(posedge clk);
      csr_read(CSR_MCYCLE, csr_cycle_after);
      if (csr_cycle_after <= csr_cycle_blocked) begin
        $fatal("[top_tb] mcycle failed to resume after clearing inhibit: blocked=%0d resumed=%0d", csr_cycle_blocked, csr_cycle_after);
      end

      csr_clear(CSR_MHPMCOUNTER3);

      if ((store_ok_cnt + store_exc_cnt) < 2) begin
        $fatal("[top_tb] expected >=2 stores to complete, saw %0d", store_ok_cnt + store_exc_cnt);
      end
      if (store_ok_cnt == 0) begin
        $fatal("[top_tb] expected >=1 aligned store to commit, saw 0");
      end
      if (store_exc_cnt == 0) begin
        $fatal("[top_tb] expected >=1 misaligned store exception, saw 0");
      end
      if (load_exc_cnt == 0) begin
        $fatal("[top_tb] expected >=1 misaligned load exception, saw 0");
      end
      if (branch_comp_cnt < 1) begin
        $fatal("[top_tb] expected >=1 branch completion, saw %0d", branch_comp_cnt);
      end
      if (!checkpoint_depth_hit_q) begin
        $fatal("[top_tb] expected >=2 in-flight checkpoints, never observed stack depth >=2");
      end
      if (!branch_phase_started_q) begin
        $fatal("[top_tb] branch phase never started");
      end
      if (commit_store_ok_cnt != branch_phase_commit_store_ok_base) begin
        $fatal("[top_tb] unexpected store commit after branch flush: base=%0d final=%0d",
               branch_phase_commit_store_ok_base, commit_store_ok_cnt);
      end
      if (commit_store_exc_cnt != branch_phase_commit_store_exc_base) begin
        $fatal("[top_tb] unexpected store exception after branch flush: base=%0d final=%0d",
               branch_phase_commit_store_exc_base, commit_store_exc_cnt);
      end
      if (commit_load_ok_cnt != branch_phase_commit_load_ok_base) begin
        $fatal("[top_tb] unexpected load commit after branch flush: base=%0d final=%0d",
               branch_phase_commit_load_ok_base, commit_load_ok_cnt);
      end
      if (commit_load_exc_cnt != branch_phase_commit_load_exc_base) begin
        $fatal("[top_tb] unexpected load exception after branch flush: base=%0d final=%0d",
               branch_phase_commit_load_exc_base, commit_load_exc_cnt);
      end
      if (perf_bus.completion_stall_cycles == 0) begin
        $fatal("[top_tb] expected completion stall cycles during commit stall window");
      end

      $finish;
    end
  endmodule
