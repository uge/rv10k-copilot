// Copyright 2025 RV10K Contributors
// Licensed under the Apache License, Version 2.0.

`timescale 1ns/1ps

module riscv_tests_tb;
  import rv10k_pkg::*;

  localparam logic [XLEN-1:0] TOHOST_ADDR = 64'h8000_1000;
  localparam longint unsigned DEFAULT_MAX_CYCLES = 64'd10_000;

  logic clk;
  logic rst_n;
  longint unsigned cycle_ctr_q;
  longint unsigned max_cycles_limit;
  string testname;

  // Core <-> memory signals
  logic                         imem_req_valid;
  rv10k_pkg::imem_req_t         imem_req;
  logic                         imem_req_ready;
  logic                         imem_resp_valid;
  rv10k_pkg::imem_resp_t        imem_resp;
  logic                         imem_resp_ready;
  logic                         dmem_req_valid;
  rv10k_pkg::lsu_mem_req_t      dmem_req;
  logic                         dmem_req_ready;
  logic                         dmem_resp_valid;
  rv10k_pkg::lsu_mem_resp_t     dmem_resp;
  logic                         dmem_resp_ready;

  /* verilator lint_off UNUSEDSIGNAL */
  logic                         completion_debug_valid;
  rv10k_pkg::rename_bundle_t    completion_debug_bundle;
  logic                         commit_debug_valid;
  rv10k_pkg::rename_bundle_t    commit_debug_bundle;
  logic [$clog2(rv10k_pkg::BRANCH_CHECKPOINTS+1)-1:0] checkpoint_active_dbg;
  /* verilator lint_on UNUSEDSIGNAL */

  logic                         test_done_q;
  logic                         test_pass_q;
  logic [XLEN-1:0]              tohost_value_q;
  logic                         report_sent_q;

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
    if (!$value$plusargs("testname=%s", testname)) begin
      testname = "riscv-test";
    end
    if (!$value$plusargs("max_cycles=%d", max_cycles_limit)) begin
      max_cycles_limit = DEFAULT_MAX_CYCLES;
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      cycle_ctr_q <= '0;
    end else begin
      cycle_ctr_q <= cycle_ctr_q + 1;
    end
  end

  function automatic logic [XLEN-1:0] mask_store_word(
    input logic [XLEN-1:0] data,
    input logic [3:0]      size
  );
    logic [XLEN-1:0] masked;
    masked = '0;
    for (int idx = 0; idx < XLEN/8; idx++) begin
      if (idx < size) begin
        masked[(8*idx)+:8] = data[(8*idx)+:8];
      end
    end
    return masked;
  endfunction

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      test_done_q   <= 1'b0;
      test_pass_q   <= 1'b0;
      tohost_value_q <= '0;
      report_sent_q <= 1'b0;
    end else begin
      if (!test_done_q && dmem_req_valid && dmem_req_ready && dmem_req.is_store &&
          (dmem_req.addr == TOHOST_ADDR)) begin
        logic [XLEN-1:0] store_word;
        store_word      = mask_store_word(dmem_req.store_data, dmem_req.size);
        tohost_value_q  <= store_word;
        test_pass_q     <= (store_word[31:0] == 32'd1);
        test_done_q     <= 1'b1;
      end
      if (rst_n && !test_done_q && (cycle_ctr_q >= max_cycles_limit)) begin
        $fatal(1, "[riscv-tests][timeout] test=%0s cycles=%0d", testname, cycle_ctr_q);
      end
      if (test_done_q && !report_sent_q) begin
        report_sent_q <= 1'b1;
        if (test_pass_q) begin
          $display("[riscv-tests][pass] test=%0s cycles=%0d", testname, cycle_ctr_q);
          #10 $finish;
        end else begin
          $fatal(1, "[riscv-tests][fail] test=%0s value=0x%0h cycles=%0d",
                 testname, tohost_value_q, cycle_ctr_q);
        end
      end
    end
  end

  /* verilator lint_off PINCONNECTEMPTY */
  rv10k_core u_core (
    .clk                    (clk),
    .rst_n                  (rst_n),
    .test_redirect_valid_i  (1'b0),
    .test_redirect_pc_i     ('0),
    .commit_stall_i         (1'b0),
    .csr_req_valid_i        (1'b0),
    .csr_write_i            (1'b0),
    .csr_addr_i             ('0),
    .csr_wdata_i            ('0),
    .csr_resp_valid_o       (),
    .csr_rdata_o            (),
    .csr_illegal_o          (),
    .perf_o                 (),
    .completion_debug_valid_o (completion_debug_valid),
    .completion_debug_bundle_o(completion_debug_bundle),
    .commit_debug_valid_o   (commit_debug_valid),
    .commit_debug_bundle_o  (commit_debug_bundle),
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

  mem_model #(.MEM_BYTES(1 << 20)) u_mem (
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
  /* verilator lint_on PINCONNECTEMPTY */
endmodule
