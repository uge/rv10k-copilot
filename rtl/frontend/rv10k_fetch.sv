// RV10K fetch stage stub
`timescale 1ns/1ps

module rv10k_fetch #(
  parameter int unsigned RESET_PC = 'h8000_0000
) (
  input  logic        clk,
  input  logic        rst_n,
  output logic        fetch_valid,
  output logic [63:0] fetch_pc,
  output logic [31:0] fetch_inst
);
  // Simple ROM with a few placeholder instructions (machine code literals).
  typedef logic [31:0] inst_t;
  localparam int unsigned ROM_DEPTH = 8;

  inst_t rom [0:ROM_DEPTH-1];

  initial begin
    rom[0] = 32'h0000_0013; // NOP (ADDI x0, x0, 0)
    rom[1] = 32'h0010_0113; // ADDI x2, x0, 1
    rom[2] = 32'h0020_0193; // ADDI x3, x0, 2
    rom[3] = 32'h0030_0213; // ADDI x4, x0, 3
    rom[4] = 32'h0000_0013;
    rom[5] = 32'h0000_0013;
    rom[6] = 32'h0000_0013;
    rom[7] = 32'h0000_0013;
  end

  logic [63:0] pc_q;
  logic [2:0]  idx_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      pc_q  <= RESET_PC;
      idx_q <= '0;
    end else begin
      pc_q  <= pc_q + 4;
      idx_q <= idx_q + 3'd1;
    end
  end

  assign fetch_valid = 1'b1;
  assign fetch_pc    = pc_q;
  assign fetch_inst  = rom[idx_q];
endmodule
