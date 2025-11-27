`timescale 1ns/1ps

// RV10K common package
package rv10k_pkg;
  localparam int XLEN = 64;
  /* verilator lint_off UNUSEDPARAM */
  localparam int FETCH_WIDTH = 4;
  /* verilator lint_on UNUSEDPARAM */
  localparam int ROB_ENTRIES = 128;
  localparam int ROB_IDX_W  = $clog2(ROB_ENTRIES);
  localparam int ROB_SEQ_W  = ROB_IDX_W + 2;
  localparam int BRANCH_CHECKPOINTS = 4;
  localparam int CHECKPOINT_ID_W = (BRANCH_CHECKPOINTS <= 1) ? 1 : $clog2(BRANCH_CHECKPOINTS);
  localparam int ARCH_REGS = 32;
  localparam int PHYS_INT_REGS = 160;
  localparam int PHYS_IDX_W = $clog2(PHYS_INT_REGS);
  localparam int FLUSH_EPOCH_W = 4;
  localparam int EXC_CAUSE_W = 6;
  localparam logic [EXC_CAUSE_W-1:0] CAUSE_BREAKPOINT       = EXC_CAUSE_W'(3);
  localparam logic [EXC_CAUSE_W-1:0] CAUSE_ILLEGAL_INSTR    = EXC_CAUSE_W'(2);
  localparam logic [EXC_CAUSE_W-1:0] CAUSE_MISALIGNED_LOAD  = EXC_CAUSE_W'(4);
  localparam logic [EXC_CAUSE_W-1:0] CAUSE_MISALIGNED_STORE = EXC_CAUSE_W'(6);
  localparam logic [EXC_CAUSE_W-1:0] CAUSE_ECALL_MMODE      = EXC_CAUSE_W'(11);

  typedef logic [PHYS_IDX_W-1:0] phys_reg_t;
  typedef logic [ROB_IDX_W-1:0]  rob_idx_t;
  typedef logic [ROB_SEQ_W-1:0]  rob_seq_t;
  typedef logic [CHECKPOINT_ID_W-1:0] checkpoint_id_t;

  typedef enum logic [2:0] {
    INSTR_FMT_R,
    INSTR_FMT_I,
    INSTR_FMT_S,
    INSTR_FMT_B,
    INSTR_FMT_U,
    INSTR_FMT_J,
    INSTR_FMT_OTHER
  } instr_format_e;

  typedef enum logic [2:0] {
    ISSUE_UNIT_INT,
    ISSUE_UNIT_BRANCH,
    ISSUE_UNIT_LSU,
    ISSUE_UNIT_FP,
    ISSUE_UNIT_MULDIV,
    ISSUE_UNIT_SYSTEM
  } issue_unit_e;

  typedef struct packed {
    logic        valid;
    logic [XLEN-1:0] pc;
    logic [31:0] instr;
    logic [ROB_IDX_W-1:0] rob_idx;
    logic [ROB_SEQ_W-1:0] rob_seq;
    logic [4:0]  rs1;
    logic                  has_checkpoint;
    logic [CHECKPOINT_ID_W-1:0] checkpoint_id;
    logic [4:0]  rs2;
    logic [4:0]  rd;
    logic [2:0]  funct3;
    logic [6:0]  opcode;
    logic [XLEN-1:0] imm;
    instr_format_e   fmt;
    issue_unit_e     issue_unit;
    logic            is_branch;
    logic            is_load;
    logic            is_store;
    logic            has_imm;
    logic            uses_rs1;
    logic            uses_rs2;
    logic            rs1_value_valid;
    logic            rs2_value_valid;
    logic [XLEN-1:0] rs1_value;
    logic [XLEN-1:0] rs2_value;
    logic            branch_taken;
    logic [XLEN-1:0] branch_target;
    logic            rob_flush;
    logic            exc_valid;
    logic [EXC_CAUSE_W-1:0] exc_cause;
    logic [XLEN-1:0] trap_value;
    logic            wb_valid;
    phys_reg_t       wb_phys;
    logic [XLEN-1:0] wb_data;
    logic [31:0]     instr_seq;
    phys_reg_t   phys_rs1;
    phys_reg_t   phys_rs2;
    phys_reg_t   phys_rd;
    phys_reg_t   old_phys_rd;
    logic [FLUSH_EPOCH_W-1:0] flush_epoch;
  } rename_bundle_t;

  typedef struct packed {
    logic [XLEN-1:0]        pc;
    logic [XLEN-1:0]        tval;
    logic [EXC_CAUSE_W-1:0] cause;
  } trap_record_t;

  typedef struct packed {
    logic [XLEN-1:0] addr;
  } imem_req_t;

  typedef struct packed {
    logic        fault;
    logic [31:0] data;
  } imem_resp_t;

  typedef struct packed {
    logic                 is_store;
    logic [XLEN-1:0]      addr;
    logic [3:0]           size;
    logic                 unsigned_load;
    logic [XLEN-1:0]      store_data;
  } lsu_mem_req_t;

  typedef struct packed {
    logic                 is_store;
    logic [XLEN-1:0]      load_data;
  } lsu_mem_resp_t;

  typedef struct packed {
    logic [63:0] cycles;
    logic [63:0] instret;
    logic [63:0] branch_redirects;
    logic [63:0] front_stall_cycles;
    logic [63:0] issued_ops;
    logic [63:0] alloc_stall_cycles;
    logic [63:0] dispatch_stall_cycles;
    logic [63:0] int_dispatch_stalls;
    logic [63:0] ls_dispatch_stalls;
    logic [63:0] fp_dispatch_stalls;
    logic [63:0] rob_stall_cycles;
    logic [63:0] rename_stall_cycles;
    logic [63:0] completion_stall_cycles;
    logic [63:0] lsu_backpressure_cycles;
  } perf_counters_t;

  typedef struct packed {
    logic cycles;
    logic instret;
    logic branch_redirects;
    logic front_stall_cycles;
    logic issued_ops;
    logic alloc_stall_cycles;
    logic dispatch_stall_cycles;
    logic int_dispatch_stalls;
    logic ls_dispatch_stalls;
    logic fp_dispatch_stalls;
    logic rob_stall_cycles;
    logic rename_stall_cycles;
    logic completion_stall_cycles;
    logic lsu_backpressure_cycles;
  } perf_counter_mask_t;

endpackage : rv10k_pkg
