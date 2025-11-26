// RV10K front-end top-level tying fetch and decode.
`timescale 1ns/1ps

`include "rv10k_frontend_pkg.sv"

module rv10k_frontend_top (
  input  logic clk,
  input  logic rst_n,
  output rv10k_frontend_pkg::decode_bundle_t decode_bundle
);
  import rv10k_frontend_pkg::*;

  logic        fetch_valid;
  logic [63:0] fetch_pc;
  logic [31:0] fetch_inst;

  rv10k_fetch u_fetch (
    .clk        (clk),
    .rst_n      (rst_n),
    .fetch_valid(fetch_valid),
    .fetch_pc   (fetch_pc),
    .fetch_inst (fetch_inst)
  );

  rv10k_decode u_decode (
    .clk         (clk),
    .rst_n       (rst_n),
    .fetch_valid (fetch_valid),
    .fetch_pc    (fetch_pc),
    .fetch_inst  (fetch_inst),
    .decode_valid(decode_bundle.valid),
    .decode_pc   (decode_bundle.pc),
    .decode_inst (decode_bundle.inst),
    .decode_rd   (decode_bundle.rd),
    .decode_rs1  (decode_bundle.rs1),
    .decode_rs2  (decode_bundle.rs2)
  );
endmodule
