`timescale 1ns/1ps

module rv10k_issue_stub (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      queue_empty_i,
  input  logic                      ready_i,
  input  logic [rv10k_pkg::XLEN-1:0] rs1_value_i,
  input  logic                      rs1_value_valid_i,
  input  logic [rv10k_pkg::XLEN-1:0] rs2_value_i,
  input  logic                      rs2_value_valid_i,
  input  rv10k_pkg::rename_bundle_t queue_head_i,
  output logic                      queue_pop_o,
  output logic                      issue_valid_o,
  output rv10k_pkg::rename_bundle_t issue_bundle_o
);
  import rv10k_pkg::*;

  logic operands_ready;
  always_comb begin
    logic rs1_ready;
    logic rs2_ready;
    rs1_ready = 1'b0;
    rs2_ready = 1'b0;
    operands_ready = 1'b0;
    if (!queue_empty_i) begin
      rs1_ready = (!queue_head_i.uses_rs1) || (queue_head_i.rs1 == 5'd0) || rs1_value_valid_i;
      rs2_ready = (!queue_head_i.uses_rs2) || (queue_head_i.rs2 == 5'd0) || rs2_value_valid_i;
      operands_ready = rs1_ready && rs2_ready;
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      issue_valid_o  <= 1'b0;
      issue_bundle_o <= '0;
    end else begin
      if (!queue_empty_i && ready_i && operands_ready) begin
        rename_bundle_t bundle_d;
        bundle_d = queue_head_i;
        bundle_d.rs1_value = rs1_value_i;
        bundle_d.rs2_value = rs2_value_i;
        bundle_d.rs1_value_valid = (queue_head_i.rs1 == 5'd0) ? 1'b1 : rs1_value_valid_i;
        bundle_d.rs2_value_valid = (queue_head_i.rs2 == 5'd0) ? 1'b1 : rs2_value_valid_i;
        issue_valid_o  <= 1'b1;
        issue_bundle_o <= bundle_d;
      end else begin
        issue_valid_o  <= 1'b0;
      end
    end
  end

  assign queue_pop_o = !queue_empty_i && ready_i && operands_ready;
endmodule
