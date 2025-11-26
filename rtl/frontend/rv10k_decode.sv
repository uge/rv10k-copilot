`timescale 1ns/1ps

module rv10k_decode (
  input  logic                               clk,
  input  logic                               rst_n,
  input  logic                               stall_i,
  input  logic                               flush_i,
  input  rv10k_frontend_pkg::fetch_bundle_t  fetch_i,
  output rv10k_frontend_pkg::decode_bundle_t decode_o
);
  import rv10k_pkg::*;
  import rv10k_frontend_pkg::*;

  decode_bundle_t decode_q;
  logic [1:0] unused_fault;
  logic [XLEN-1:0] imm_d;
  instr_format_e fmt_d;
  issue_unit_e unit_d;
  logic is_branch_d;
  logic is_load_d;
  logic is_store_d;
  logic uses_rs1_d;
  logic uses_rs2_d;
  logic has_imm_d;

  function automatic instr_format_e classify_format(input logic [6:0] opcode);
    instr_format_e fmt;
    unique case (opcode)
      7'b0110011: fmt = INSTR_FMT_R; // OP
      7'b0010011,
      7'b0000011,
      7'b1100111: fmt = INSTR_FMT_I; // OP-IMM, LOAD, JALR
      7'b0100011: fmt = INSTR_FMT_S; // STORE
      7'b1100011: fmt = INSTR_FMT_B; // BRANCH
      7'b0110111,
      7'b0010111: fmt = INSTR_FMT_U; // LUI/AUIPC
      7'b1101111: fmt = INSTR_FMT_J; // JAL
      default:     fmt = INSTR_FMT_OTHER;
    endcase
    return fmt;
  endfunction

  function automatic issue_unit_e classify_unit(input logic [6:0] opcode);
    issue_unit_e unit;
    unique case (opcode)
      7'b1100011,
      7'b1101111,
      7'b1100111: unit = ISSUE_UNIT_BRANCH;
      7'b0000011,
      7'b0100011: unit = ISSUE_UNIT_LSU;
      7'b0110011,
      7'b0010011,
      7'b0110111,
      7'b0010111: unit = ISSUE_UNIT_INT;
      default: unit = ISSUE_UNIT_SYSTEM;
    endcase
    return unit;
  endfunction

  /* verilator lint_off UNUSEDSIGNAL */
  function automatic logic [XLEN-1:0] compute_imm(input instr_format_e fmt, input logic [31:0] instr);
    logic [XLEN-1:0] imm;
    unique case (fmt)
      INSTR_FMT_I: imm = {{(XLEN-12){instr[31]}}, instr[31:20]};
      INSTR_FMT_S: imm = {{(XLEN-12){instr[31]}}, instr[31:25], instr[11:7]};
      INSTR_FMT_B: imm = {{(XLEN-13){instr[31]}}, instr[31], instr[7], instr[30:25], instr[11:8], 1'b0};
      INSTR_FMT_U: imm = {{(XLEN-32){instr[31]}}, instr[31:12], 12'b0};
      INSTR_FMT_J: imm = {{(XLEN-21){instr[31]}}, instr[31], instr[19:12], instr[20], instr[30:21], 1'b0};
      default:      imm = '0;
    endcase
    return imm;
  endfunction
  /* verilator lint_on UNUSEDSIGNAL */

  function automatic logic is_branch_opcode(input logic [6:0] opcode);
    return (opcode == 7'b1100011) || (opcode == 7'b1101111) || (opcode == 7'b1100111);
  endfunction

  function automatic logic is_load_opcode(input logic [6:0] opcode);
    return (opcode == 7'b0000011);
  endfunction

  function automatic logic is_store_opcode(input logic [6:0] opcode);
    return (opcode == 7'b0100011);
  endfunction

  function automatic logic uses_rs1_fmt(input instr_format_e fmt);
    logic uses;
    unique case (fmt)
      INSTR_FMT_U,
      INSTR_FMT_J: uses = 1'b0;
      default:     uses = 1'b1;
    endcase
    return uses;
  endfunction

  function automatic logic uses_rs2_fmt(input instr_format_e fmt);
    logic uses;
    unique case (fmt)
      INSTR_FMT_R,
      INSTR_FMT_S,
      INSTR_FMT_B: uses = 1'b1;
      default:     uses = 1'b0;
    endcase
    return uses;
  endfunction

  function automatic logic has_imm_fmt(input instr_format_e fmt);
    logic has;
    unique case (fmt)
      INSTR_FMT_R: has = 1'b0;
      default:     has = 1'b1;
    endcase
    return has;
  endfunction
  always_comb begin
    fmt_d       = classify_format(fetch_i.instr[6:0]);
    unit_d      = classify_unit(fetch_i.instr[6:0]);
    imm_d       = compute_imm(fmt_d, fetch_i.instr);
    is_branch_d = is_branch_opcode(fetch_i.instr[6:0]);
    is_load_d   = is_load_opcode(fetch_i.instr[6:0]);
    is_store_d  = is_store_opcode(fetch_i.instr[6:0]);
    uses_rs1_d  = uses_rs1_fmt(fmt_d);
    uses_rs2_d  = uses_rs2_fmt(fmt_d);
    has_imm_d   = has_imm_fmt(fmt_d);
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n || flush_i) begin
      decode_q <= '0;
      unused_fault <= '0;
    end else if (!stall_i) begin
      decode_q.valid  <= fetch_i.valid;
      decode_q.pc     <= fetch_i.pc;
      decode_q.instr  <= fetch_i.instr;
      decode_q.opcode <= fetch_i.instr[6:0];
      decode_q.rd     <= (fmt_d == INSTR_FMT_S || fmt_d == INSTR_FMT_B) ? 5'd0 : fetch_i.instr[11:7];
      decode_q.funct3 <= fetch_i.instr[14:12];
      decode_q.rs1    <= fetch_i.instr[19:15];
      decode_q.rs2    <= (fmt_d == INSTR_FMT_I || fmt_d == INSTR_FMT_U || fmt_d == INSTR_FMT_J) ? 5'd0 : fetch_i.instr[24:20];
      decode_q.imm    <= imm_d;
      decode_q.fmt    <= fmt_d;
      decode_q.issue_unit <= unit_d;
      decode_q.is_branch  <= is_branch_d;
      decode_q.is_load    <= is_load_d;
      decode_q.is_store   <= is_store_d;
      decode_q.has_imm    <= has_imm_d;
      decode_q.uses_rs1   <= uses_rs1_d;
      decode_q.uses_rs2   <= uses_rs2_d;
      unused_fault    <= fetch_i.fault;
    end
  end

  assign decode_o = decode_q;
endmodule
