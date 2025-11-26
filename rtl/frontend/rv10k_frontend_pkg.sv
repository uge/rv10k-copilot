`timescale 1ns/1ps

// RV10K Front-end package
// Defines bundles shared between fetch and decode stages.
package rv10k_frontend_pkg;
  import rv10k_pkg::*;

  typedef struct packed {
    logic        valid;
    logic [XLEN-1:0] pc;
    logic [31:0] instr;
    logic [1:0]  fault; // 0=none, 1=access, 2=page (placeholder)
  } fetch_bundle_t;

  typedef struct packed {
    logic        valid;
    logic [XLEN-1:0] pc;
    logic [31:0] instr;
    logic  [4:0] rd;
    logic  [4:0] rs1;
    logic  [4:0] rs2;
    logic  [2:0] funct3;
    logic  [6:0] opcode;
    logic [XLEN-1:0] imm;
    instr_format_e   fmt;
    issue_unit_e     issue_unit;
    logic            is_branch;
    logic            is_load;
    logic            is_store;
    logic            has_imm;
    logic            uses_rs1;
    logic            uses_rs2;
  } decode_bundle_t;
endpackage : rv10k_frontend_pkg
