`timescale 1ns/1ps

module rv10k_perf_counters (
  input  logic                   clk,
  input  logic                   rst_n,
  input  rv10k_pkg::perf_counter_mask_t clear_i,
  input  logic                   commit_valid_i,
  input  logic                   branch_redirect_i,
  input  logic                   front_stall_i,
  input  logic                   issue_fire_i,
  input  logic                   alloc_stall_i,
  input  logic                   dispatch_stall_i,
  input  logic                   int_dispatch_stall_i,
  input  logic                   ls_dispatch_stall_i,
  input  logic                   fp_dispatch_stall_i,
  input  logic                   rob_stall_i,
  input  logic                   rename_stall_i,
  input  logic                   completion_stall_i,
  input  logic                   lsu_backpressure_i,
  input  rv10k_pkg::perf_counter_mask_t inhibit_i,
  output rv10k_pkg::perf_counters_t perf_o
);
  import rv10k_pkg::*;

  perf_counters_t counters_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      counters_q <= '0;
    end else begin
      if (clear_i.cycles) begin
        counters_q.cycles <= '0;
      end else if (!inhibit_i.cycles) begin
        counters_q.cycles <= counters_q.cycles + 64'd1;
      end

      if (clear_i.instret) begin
        counters_q.instret <= '0;
      end else if (commit_valid_i && !inhibit_i.instret) begin
        counters_q.instret <= counters_q.instret + 64'd1;
      end

      if (clear_i.branch_redirects) begin
        counters_q.branch_redirects <= '0;
      end else if (branch_redirect_i && !inhibit_i.branch_redirects) begin
        counters_q.branch_redirects <= counters_q.branch_redirects + 64'd1;
      end

      if (clear_i.front_stall_cycles) begin
        counters_q.front_stall_cycles <= '0;
      end else if (front_stall_i && !inhibit_i.front_stall_cycles) begin
        counters_q.front_stall_cycles <= counters_q.front_stall_cycles + 64'd1;
      end

      if (clear_i.issued_ops) begin
        counters_q.issued_ops <= '0;
      end else if (issue_fire_i && !inhibit_i.issued_ops) begin
        counters_q.issued_ops <= counters_q.issued_ops + 64'd1;
      end

      if (clear_i.alloc_stall_cycles) begin
        counters_q.alloc_stall_cycles <= '0;
      end else if (alloc_stall_i && !inhibit_i.alloc_stall_cycles) begin
        counters_q.alloc_stall_cycles <= counters_q.alloc_stall_cycles + 64'd1;
      end

      if (clear_i.dispatch_stall_cycles) begin
        counters_q.dispatch_stall_cycles <= '0;
      end else if (dispatch_stall_i && !inhibit_i.dispatch_stall_cycles) begin
        counters_q.dispatch_stall_cycles <= counters_q.dispatch_stall_cycles + 64'd1;
      end

      if (clear_i.int_dispatch_stalls) begin
        counters_q.int_dispatch_stalls <= '0;
      end else if (int_dispatch_stall_i && !inhibit_i.int_dispatch_stalls) begin
        counters_q.int_dispatch_stalls <= counters_q.int_dispatch_stalls + 64'd1;
      end

      if (clear_i.ls_dispatch_stalls) begin
        counters_q.ls_dispatch_stalls <= '0;
      end else if (ls_dispatch_stall_i && !inhibit_i.ls_dispatch_stalls) begin
        counters_q.ls_dispatch_stalls <= counters_q.ls_dispatch_stalls + 64'd1;
      end

      if (clear_i.fp_dispatch_stalls) begin
        counters_q.fp_dispatch_stalls <= '0;
      end else if (fp_dispatch_stall_i && !inhibit_i.fp_dispatch_stalls) begin
        counters_q.fp_dispatch_stalls <= counters_q.fp_dispatch_stalls + 64'd1;
      end

      if (clear_i.rob_stall_cycles) begin
        counters_q.rob_stall_cycles <= '0;
      end else if (rob_stall_i && !inhibit_i.rob_stall_cycles) begin
        counters_q.rob_stall_cycles <= counters_q.rob_stall_cycles + 64'd1;
      end

      if (clear_i.rename_stall_cycles) begin
        counters_q.rename_stall_cycles <= '0;
      end else if (rename_stall_i && !inhibit_i.rename_stall_cycles) begin
        counters_q.rename_stall_cycles <= counters_q.rename_stall_cycles + 64'd1;
      end

      if (clear_i.completion_stall_cycles) begin
        counters_q.completion_stall_cycles <= '0;
      end else if (completion_stall_i && !inhibit_i.completion_stall_cycles) begin
        counters_q.completion_stall_cycles <= counters_q.completion_stall_cycles + 64'd1;
      end

      if (clear_i.lsu_backpressure_cycles) begin
        counters_q.lsu_backpressure_cycles <= '0;
      end else if (lsu_backpressure_i && !inhibit_i.lsu_backpressure_cycles) begin
        counters_q.lsu_backpressure_cycles <= counters_q.lsu_backpressure_cycles + 64'd1;
      end
    end
  end

  assign perf_o = counters_q;
endmodule
