`timescale 1ns/1ps

module rv10k_alu (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      flush_i,
  input  logic                      issue_valid_i,
  input  rv10k_pkg::rename_bundle_t issue_bundle_i,
  input  logic [rv10k_pkg::XLEN-1:0] csr_mepc_i,
  input  logic                      completion_ready_i,
  output logic                      completion_valid_o,
  output rv10k_pkg::rename_bundle_t completion_bundle_o,
  output logic                      unit_ready_o,
  output logic                      csr_cmd_valid_o,
  output logic                      csr_cmd_write_o,
  output logic [11:0]               csr_cmd_addr_o,
  output logic [rv10k_pkg::XLEN-1:0] csr_cmd_wdata_o,
  input  logic [rv10k_pkg::XLEN-1:0] csr_cmd_rdata_i,
  input  logic                      csr_cmd_illegal_i
);
  import rv10k_pkg::*;

  typedef enum logic [4:0] {
    ALU_ADD,
    ALU_SUB,
    ALU_SLT,
    ALU_SLTU,
    ALU_AND,
    ALU_OR,
    ALU_XOR,
    ALU_SLL,
    ALU_SRL,
    ALU_SRA,
    ALU_COPY_RS1,
    ALU_COPY_IMM,
    ALU_PC_PLUS4,
    ALU_MUL,
    ALU_DIV,
    ALU_DIVU,
    ALU_REM,
    ALU_REMU
  } alu_op_e;

  rename_bundle_t exec_q;
  logic           busy_q;
  logic [2:0]     latency_cnt_q;
  logic           issue_is_csr;
  logic           issue_is_csr_imm;
  logic [11:0]    csr_addr_d;
  logic [XLEN-1:0] csr_src_value_d;
  logic           csr_write_en_d;
  logic [XLEN-1:0] csr_new_value_d;
  logic           csr_illegal_d;
  integer branch_dbg_cnt;
  initial branch_dbg_cnt = 0;

  function automatic logic [XLEN-1:0] mux_operand(
    input logic uses_rs,
    input logic [XLEN-1:0] value,
    input logic [XLEN-1:0] fallback
  );
    return uses_rs ? value : fallback;
  endfunction

  /* verilator lint_off UNUSEDSIGNAL */
  function automatic alu_op_e decode_alu_op(input rename_bundle_t bundle);
    alu_op_e op;
    logic [6:0] opcode;
    logic [2:0] funct3;
    logic [6:0] funct7;
    opcode = bundle.opcode;
    funct3 = bundle.funct3;
    funct7 = bundle.instr[31:25];

    unique case (opcode)
      7'b0110011: begin
        if (funct7 == 7'b0000001) begin
          unique case (funct3)
            3'b000: op = ALU_MUL;
            3'b100: op = ALU_DIV;
            3'b101: op = ALU_DIVU;
            3'b110: op = ALU_REM;
            3'b111: op = ALU_REMU;
            default: op = ALU_MUL;
          endcase
        end else begin
          unique case (funct3)
            3'b000: op = (bundle.instr[30]) ? ALU_SUB : ALU_ADD;
            3'b001: op = ALU_SLL;
            3'b010: op = ALU_SLT;
            3'b011: op = ALU_SLTU;
            3'b100: op = ALU_XOR;
            3'b101: op = (bundle.instr[30]) ? ALU_SRA : ALU_SRL;
            3'b110: op = ALU_OR;
            3'b111: op = ALU_AND;
            default: op = ALU_ADD;
          endcase
        end
      end
      7'b0010011: begin
        unique case (funct3)
          3'b000: op = ALU_ADD;
          3'b001: op = ALU_SLL;
          3'b010: op = ALU_SLT;
          3'b011: op = ALU_SLTU;
          3'b100: op = ALU_XOR;
          3'b101: op = (bundle.instr[30]) ? ALU_SRA : ALU_SRL;
          3'b110: op = ALU_OR;
          3'b111: op = ALU_AND;
          default: op = ALU_ADD;
        endcase
      end
      7'b0110111: op = ALU_COPY_IMM; // LUI
      7'b0010111: op = ALU_ADD;      // AUIPC uses ADD with PC base
      7'b1101111,
      7'b1100111: op = ALU_PC_PLUS4; // JAL/JALR write PC+4
      default: op = ALU_ADD;
    endcase
    return op;
  endfunction

  function automatic logic branch_opcode(input logic [6:0] opcode);
    return (opcode == 7'b1100011);
  endfunction

  function automatic logic branch_like(input logic [6:0] opcode);
    return (opcode == 7'b1100011) || (opcode == 7'b1101111) || (opcode == 7'b1100111);
  endfunction

  function automatic logic is_priv_trap_imm(
    input rename_bundle_t bundle,
    input logic [11:0]    imm_value
  );
    return (bundle.opcode == 7'b1110011) && (bundle.funct3 == 3'b000) &&
           (bundle.rs1 == 5'd0) && (bundle.rs2 == 5'd0) && (bundle.rd == 5'd0) &&
           (bundle.instr[31:20] == imm_value);
  endfunction

  function automatic logic is_ecall_instr(input rename_bundle_t bundle);
    return is_priv_trap_imm(bundle, 12'h000);
  endfunction

  function automatic logic is_ebreak_instr(input rename_bundle_t bundle);
    return is_priv_trap_imm(bundle, 12'h001);
  endfunction

  function automatic logic is_mret_instr(input rename_bundle_t bundle);
    return is_priv_trap_imm(bundle, 12'h302);
  endfunction

  function automatic logic is_csr_instr(input rename_bundle_t bundle);
    return (bundle.opcode == 7'b1110011) && (bundle.funct3 != 3'b000);
  endfunction

  function automatic logic is_csr_imm_instr(input rename_bundle_t bundle);
    return is_csr_instr(bundle) && bundle.funct3[2];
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

  function automatic logic [XLEN-1:0] compute_result(
    input rename_bundle_t bundle,
    input alu_op_e       op
  );
    logic [XLEN-1:0] lhs;
    logic [XLEN-1:0] rhs;
    logic [5:0]      shamt;
    lhs  = mux_operand(bundle.uses_rs1, bundle.rs1_value, bundle.pc);
    rhs  = mux_operand(bundle.uses_rs2, bundle.rs2_value, bundle.imm);
    shamt = rhs[5:0];

    unique case (bundle.opcode)
      7'b0110111: return bundle.imm;            // LUI
      7'b0010111: return bundle.pc + bundle.imm; // AUIPC
      7'b1101111,
      7'b1100111: return bundle.pc + 64'd4;    // JAL/JALR
      default: begin
        unique case (op)
          ALU_ADD:      return lhs + rhs;
          ALU_SUB:      return lhs - rhs;
          ALU_SLT:      return ($signed(lhs) < $signed(rhs)) ? 64'd1 : 64'd0;
          ALU_SLTU:     return (lhs < rhs) ? 64'd1 : 64'd0;
          ALU_AND:      return lhs & rhs;
          ALU_OR:       return lhs | rhs;
          ALU_XOR:      return lhs ^ rhs;
          ALU_SLL:      return lhs << shamt;
          ALU_SRL:      return lhs >> shamt;
          ALU_SRA:      return $signed(lhs) >>> shamt;
          ALU_COPY_RS1: return lhs;
          ALU_COPY_IMM: return bundle.imm;
          ALU_PC_PLUS4: return bundle.pc + 64'd4;
          ALU_MUL:      return lhs * rhs;
          ALU_DIV: begin
            if (rhs == '0) begin
              return 64'hFFFF_FFFF_FFFF_FFFF;
            end else if ((lhs == 64'h8000_0000_0000_0000) && (rhs == 64'hFFFF_FFFF_FFFF_FFFF)) begin
              return lhs;
            end else begin
              return $signed(lhs) / $signed(rhs);
            end
          end
          ALU_DIVU: begin
            if (rhs == '0) begin
              return 64'hFFFF_FFFF_FFFF_FFFF;
            end else begin
              return lhs / rhs;
            end
          end
          ALU_REM: begin
            if (rhs == '0) begin
              return lhs;
            end else if ((lhs == 64'h8000_0000_0000_0000) && (rhs == 64'hFFFF_FFFF_FFFF_FFFF)) begin
              return 64'd0;
            end else begin
              return $signed(lhs) % $signed(rhs);
            end
          end
          ALU_REMU: begin
            if (rhs == '0) begin
              return lhs;
            end else begin
              return lhs % rhs;
            end
          end
          default:      return lhs + rhs;
        endcase
      end
    endcase
  endfunction

  /* verilator lint_on UNUSEDSIGNAL */

  function automatic logic [2:0] op_latency(input alu_op_e op);
    unique case (op)
      ALU_MUL:  return 3'd2;
      ALU_DIV,
      ALU_DIVU,
      ALU_REM,
      ALU_REMU: return 3'd4;
      default:  return 3'd1;
    endcase
  endfunction

  assign issue_is_csr      = is_csr_instr(issue_bundle_i);
  assign issue_is_csr_imm  = is_csr_imm_instr(issue_bundle_i);
  assign csr_addr_d        = issue_valid_i ? issue_bundle_i.instr[31:20] : 12'd0;

  always_comb begin
    csr_src_value_d = '0;
    if (issue_valid_i) begin
      csr_src_value_d = issue_is_csr_imm ? issue_bundle_i.imm :
                        mux_operand(issue_bundle_i.uses_rs1, issue_bundle_i.rs1_value, '0);
    end
  end

  always_comb begin
    csr_write_en_d = 1'b0;
    csr_new_value_d = csr_cmd_rdata_i;
    if (issue_valid_i && issue_is_csr) begin
      unique case (issue_bundle_i.funct3)
        3'b001, 3'b101: begin // CSRRW/CSRRWI
          csr_write_en_d = 1'b1;
          csr_new_value_d = csr_src_value_d;
        end
        3'b010, 3'b110: begin // CSRRS/CSRRSI
          csr_write_en_d = (csr_src_value_d != '0);
          csr_new_value_d = csr_cmd_rdata_i | csr_src_value_d;
        end
        3'b011, 3'b111: begin // CSRRC/CSRRCI
          csr_write_en_d = (csr_src_value_d != '0);
          csr_new_value_d = csr_cmd_rdata_i & ~csr_src_value_d;
        end
        default: begin
          csr_write_en_d = 1'b0;
          csr_new_value_d = csr_cmd_rdata_i;
        end
      endcase
    end
  end

  assign csr_cmd_valid_o = (!busy_q) && issue_valid_i && issue_is_csr;
  assign csr_cmd_addr_o  = csr_cmd_valid_o ? csr_addr_d : 12'd0;
  assign csr_cmd_write_o = csr_cmd_valid_o && csr_write_en_d && !csr_cmd_illegal_i;
  assign csr_cmd_wdata_o = csr_cmd_valid_o ? csr_new_value_d : '0;
  assign csr_illegal_d  = issue_is_csr && csr_cmd_illegal_i;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      exec_q            <= '0;
      busy_q            <= 1'b0;
      latency_cnt_q     <= 3'd0;
      completion_valid_o <= 1'b0;
      branch_dbg_cnt    <= 0;
    end else begin
      completion_valid_o <= 1'b0;
      if (flush_i) begin
        busy_q        <= 1'b0;
        latency_cnt_q <= 3'd0;
        exec_q        <= '0;
      end else if (!busy_q && issue_valid_i) begin
        alu_op_e op_d;
        logic is_ecall_d;
        logic is_ebreak_d;
        logic is_mret_d;
        logic branch_like_d;
        op_d              = decode_alu_op(issue_bundle_i);
        is_ecall_d  = is_ecall_instr(issue_bundle_i);
        is_ebreak_d = is_ebreak_instr(issue_bundle_i);
        is_mret_d   = is_mret_instr(issue_bundle_i);
        branch_like_d = branch_like(issue_bundle_i.opcode);
        if (is_ecall_d) begin
          $display("[alu][ecall] pc=0x%0h instr_seq=%0d", issue_bundle_i.pc, issue_bundle_i.instr_seq);
        end
        if (issue_bundle_i.is_branch && (branch_dbg_cnt < 16)) begin
          logic [XLEN-1:0] dbg_lhs;
          logic [XLEN-1:0] dbg_rhs;
          dbg_lhs = mux_operand(issue_bundle_i.uses_rs1, issue_bundle_i.rs1_value, issue_bundle_i.pc);
          dbg_rhs = mux_operand(issue_bundle_i.uses_rs2, issue_bundle_i.rs2_value, issue_bundle_i.imm);
          branch_dbg_cnt <= branch_dbg_cnt + 1;
          $display("[alu][debug] branch pc=%0d opcode=0x%0h rs1=0x%0h rs2=0x%0h imm=0x%0h taken=%0b checkpoint=%0b id=%0d", issue_bundle_i.pc,
                   issue_bundle_i.opcode, dbg_lhs, dbg_rhs, issue_bundle_i.imm, evaluate_branch(issue_bundle_i),
                   issue_bundle_i.has_checkpoint, issue_bundle_i.checkpoint_id);
        end
        exec_q            <= issue_bundle_i;
        exec_q.wb_valid   <= (issue_bundle_i.rd != 5'd0) && !issue_bundle_i.is_store;
        exec_q.wb_phys    <= issue_bundle_i.phys_rd;
        exec_q.wb_data    <= issue_is_csr ? csr_cmd_rdata_i :
                              compute_result(issue_bundle_i, op_d);
        exec_q.branch_taken  <= is_mret_d ? 1'b1 :
                                 branch_like_d ? evaluate_branch(issue_bundle_i) : 1'b0;
        exec_q.branch_target <= is_mret_d ? csr_mepc_i :
                                 branch_like_d ? compute_branch_target(issue_bundle_i) : '0;
        exec_q.exc_valid  <= is_ecall_d || is_ebreak_d || csr_illegal_d;
        if (is_ecall_d) begin
          exec_q.exc_cause  <= CAUSE_ECALL_MMODE;
          exec_q.trap_value <= '0;
        end else if (is_ebreak_d) begin
          exec_q.exc_cause  <= CAUSE_BREAKPOINT;
          exec_q.trap_value <= issue_bundle_i.pc;
        end else if (csr_illegal_d) begin
          exec_q.exc_cause  <= CAUSE_ILLEGAL_INSTR;
          exec_q.trap_value <= {{(XLEN-32){1'b0}}, issue_bundle_i.instr};
          exec_q.wb_valid   <= 1'b0;
        end else begin
          exec_q.exc_cause  <= '0;
          exec_q.trap_value <= '0;
        end
        latency_cnt_q     <= op_latency(op_d) - 3'd1;
        busy_q            <= 1'b1;
      end else if (busy_q) begin
        if (latency_cnt_q != 3'd0) begin
          latency_cnt_q <= latency_cnt_q - 3'd1;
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
