`timescale 1ns/1ps

module rv10k_execute_stub (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      flush_i,
  input  logic                      issue_valid_i,
  input  rv10k_pkg::rename_bundle_t issue_bundle_i,
  input  logic                      completion_ready_i,
  output logic                      completion_valid_o,
  output rv10k_pkg::rename_bundle_t completion_bundle_o,
  output logic                      unit_ready_o
);
  import rv10k_pkg::*;

  typedef enum logic [2:0] {
    ALU_ADD,
    ALU_SUB,
    ALU_SLT,
    ALU_AND,
    ALU_OR,
    ALU_XOR,
    ALU_COPY_RS1
  } alu_op_e;

  rename_bundle_t exec_q;
  logic           busy_q;
  logic [1:0]     latency_cnt_q;

  function automatic logic [XLEN-1:0] mux_operand(
    input logic uses_rs,
    input logic [XLEN-1:0] value,
    input logic [XLEN-1:0] fallback
  );
    return uses_rs ? value : fallback;
  endfunction

  /* verilator lint_off UNUSEDSIGNAL */
  function automatic alu_op_e decode_alu_op(input rv10k_pkg::rename_bundle_t bundle);
    alu_op_e op;
    unique case (bundle.opcode)
      7'b0110011: begin
        unique case ({bundle.funct3, bundle.instr[30]})
          {3'b000, 1'b0}: op = ALU_ADD;
          {3'b000, 1'b1}: op = ALU_SUB;
          {3'b010, 1'b0}: op = ALU_SLT;
          {3'b111, 1'b0}: op = ALU_AND;
          {3'b110, 1'b0}: op = ALU_OR;
          {3'b100, 1'b0}: op = ALU_XOR;
          default:        op = ALU_ADD;
        endcase
      end
      7'b0010011: begin
        unique case (bundle.funct3)
          3'b000: op = ALU_ADD;
          3'b010: op = ALU_SLT;
          3'b111: op = ALU_AND;
          3'b110: op = ALU_OR;
          3'b100: op = ALU_XOR;
          default: op = ALU_ADD;
        endcase
      end
      7'b0110111,
      7'b0010111: op = ALU_COPY_RS1;
      default:    op = ALU_ADD;
    endcase
    return op;
  endfunction

  function automatic logic [XLEN-1:0] compute_result(
    input rename_bundle_t bundle,
    input alu_op_e       op
  );
    logic [XLEN-1:0] lhs;
    logic [XLEN-1:0] rhs;
    lhs = mux_operand(bundle.uses_rs1, bundle.rs1_value, bundle.pc);
    rhs = (bundle.opcode == 7'b0110111) ? bundle.imm :
          (bundle.opcode == 7'b0010111) ? bundle.imm :
          mux_operand(bundle.uses_rs2, bundle.rs2_value, bundle.imm);

    unique case (op)
      ALU_ADD:      return lhs + rhs;
      ALU_SUB:      return lhs - rhs;
      ALU_SLT:      return ($signed(lhs) < $signed(rhs)) ? 64'd1 : 64'd0;
      ALU_AND:      return lhs & rhs;
      ALU_OR:       return lhs | rhs;
      ALU_XOR:      return lhs ^ rhs;
      ALU_COPY_RS1: return bundle.uses_rs1 ? lhs : bundle.imm;
      default:      return lhs + rhs;
    endcase
  endfunction

  function automatic logic branch_opcode(input logic [6:0] opcode);
    return (opcode == 7'b1100011);
  endfunction

  function automatic logic branch_like(input logic [6:0] opcode);
    return (opcode == 7'b1100011) || (opcode == 7'b1101111) || (opcode == 7'b1100111);
  endfunction

  function automatic logic evaluate_branch(input rename_bundle_t bundle);
    logic [XLEN-1:0] lhs;
    logic [XLEN-1:0] rhs;
    lhs = mux_operand(bundle.uses_rs1, bundle.rs1_value, bundle.pc);
    rhs = mux_operand(bundle.uses_rs2, bundle.rs2_value, bundle.imm);
    if (bundle.opcode == 7'b1100011) begin
      unique case (bundle.funct3)
        3'b000: return lhs == rhs;                  // BEQ
        3'b001: return lhs != rhs;                  // BNE
        3'b100: return $signed(lhs) < $signed(rhs); // BLT
        3'b101: return $signed(lhs) >= $signed(rhs);// BGE
        3'b110: return lhs < rhs;                   // BLTU
        3'b111: return lhs >= rhs;                  // BGEU
        default: return 1'b0;
      endcase
    end else if (bundle.opcode == 7'b1101111 || bundle.opcode == 7'b1100111) begin
      return 1'b1;
    end else begin
      return 1'b0;
    end
  endfunction

  function automatic logic [XLEN-1:0] compute_branch_target(input rename_bundle_t bundle);
    logic [XLEN-1:0] base;
    logic [XLEN-1:0] target;
    if (bundle.opcode == 7'b1100011 || bundle.opcode == 7'b1101111) begin
      return bundle.pc + bundle.imm;
    end else if (bundle.opcode == 7'b1100111) begin
      base = mux_operand(bundle.uses_rs1, bundle.rs1_value, bundle.pc);
      target = base + bundle.imm;
      target[0] = 1'b0;
      return target;
    end else begin
      return '0;
    end
  endfunction
  /* verilator lint_on UNUSEDSIGNAL */

  /* verilator lint_off UNUSEDSIGNAL */
  function automatic logic [1:0] op_latency(input rename_bundle_t bundle);
    if (bundle.opcode == 7'b0110011 && bundle.funct3 == 3'b000 && bundle.instr[25]) begin
      return 2'd2; // pretend MUL takes two cycles
    end else begin
      return 2'd1;
    end
  endfunction
  /* verilator lint_on UNUSEDSIGNAL */

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      exec_q         <= '0;
      busy_q         <= 1'b0;
      latency_cnt_q  <= 2'd0;
      completion_valid_o <= 1'b0;
    end else begin
      completion_valid_o <= 1'b0;
        if (flush_i) begin
          busy_q        <= 1'b0;
          latency_cnt_q <= 2'd0;
          exec_q        <= '0;
        end else if (!busy_q && issue_valid_i) begin
        exec_q             <= issue_bundle_i;
        exec_q.wb_valid    <= (issue_bundle_i.rd != 5'd0) && !issue_bundle_i.is_store;
        exec_q.wb_phys     <= issue_bundle_i.phys_rd;
        exec_q.wb_data     <= compute_result(issue_bundle_i, decode_alu_op(issue_bundle_i));
        exec_q.branch_taken  <= evaluate_branch(issue_bundle_i);
        exec_q.branch_target <= branch_like(issue_bundle_i.opcode)
                                ? compute_branch_target(issue_bundle_i)
                                : '0;
        exec_q.exc_valid   <= 1'b0;
        exec_q.exc_cause   <= '0;
        latency_cnt_q      <= op_latency(issue_bundle_i) - 1'b1;
        busy_q             <= 1'b1;
      end else if (busy_q) begin
        if (latency_cnt_q != 2'd0) begin
          latency_cnt_q <= latency_cnt_q - 1'b1;
        end else if (completion_ready_i) begin
          completion_valid_o <= 1'b1;
          busy_q <= 1'b0;
        end
      end
    end
  end

  assign unit_ready_o = !busy_q;
  assign completion_bundle_o = exec_q;
endmodule
