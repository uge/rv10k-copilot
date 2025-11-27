`timescale 1ns/1ps

module rv10k_csr_file (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      csr_req_valid_i,
  input  logic                      csr_write_i,
  input  logic [11:0]               csr_addr_i,
  input  logic [rv10k_pkg::XLEN-1:0] csr_wdata_i,
  input  logic                      core_req_valid_i,
  input  logic                      core_write_i,
  input  logic [11:0]               core_addr_i,
  input  logic [rv10k_pkg::XLEN-1:0] core_wdata_i,
  output logic                      csr_resp_valid_o,
  output logic [rv10k_pkg::XLEN-1:0] csr_rdata_o,
  output logic                      csr_illegal_o,
  output logic [rv10k_pkg::XLEN-1:0] core_rdata_o,
  output logic                      core_illegal_o,
  input  rv10k_pkg::perf_counters_t perf_i,
  output rv10k_pkg::perf_counter_mask_t perf_clear_o,
  output rv10k_pkg::perf_counter_mask_t perf_inhibit_o,
  input  logic                      trap_set_i,
  input  rv10k_pkg::trap_record_t   trap_i,
  input  logic                      mret_i,
  output logic [rv10k_pkg::XLEN-1:0] trap_vector_o,
  output logic [rv10k_pkg::XLEN-1:0] mepc_o,
  input  logic                      msip_i,
  input  logic                      mtip_i,
  input  logic                      meip_i,
  output logic [rv10k_pkg::XLEN-1:0] mie_o,
  output logic [rv10k_pkg::XLEN-1:0] mip_o
);
  import rv10k_pkg::*;

  localparam logic [11:0] CSR_MCYCLE       = 12'hB00;
  localparam logic [11:0] CSR_MINSTRET     = 12'hB02;
  localparam logic [11:0] CSR_MHPMCOUNTER3 = 12'hB03;
  localparam logic [11:0] CSR_MHPMCOUNTER4 = 12'hB04;
  localparam logic [11:0] CSR_MHPMCOUNTER5 = 12'hB05;
  localparam logic [11:0] CSR_MHPMCOUNTER6 = 12'hB06;
  localparam logic [11:0] CSR_MHPMCOUNTER7 = 12'hB07;
  localparam logic [11:0] CSR_MHPMCOUNTER8 = 12'hB08;
  localparam logic [11:0] CSR_MHPMCOUNTER9 = 12'hB09;
  localparam logic [11:0] CSR_MHPMCOUNTER10 = 12'hB0A;
  localparam logic [11:0] CSR_MHPMCOUNTER11 = 12'hB0B;
  localparam logic [11:0] CSR_MHPMCOUNTER12 = 12'hB0C;
  localparam logic [11:0] CSR_MHPMCOUNTER13 = 12'hB0D;
  localparam logic [11:0] CSR_MHPMCOUNTER14 = 12'hB0E;
  localparam logic [11:0] CSR_MCOUNTINHIBIT = 12'h320;
  localparam logic [11:0] CSR_MSTATUS      = 12'h300;
  localparam logic [11:0] CSR_MTVEC        = 12'h305;
  localparam logic [11:0] CSR_MEPC         = 12'h341;
  localparam logic [11:0] CSR_MCAUSE       = 12'h342;
  localparam logic [11:0] CSR_MTVAL        = 12'h343;
  localparam logic [11:0] CSR_MIE          = 12'h304;
  localparam logic [11:0] CSR_MIP          = 12'h344;
  localparam logic [11:0] CSR_MEDELEG      = 12'h302;
  localparam logic [11:0] CSR_MIDELEG      = 12'h303;
  localparam logic [11:0] CSR_STVEC        = 12'h105;
  localparam logic [11:0] CSR_SATP         = 12'h180;
  localparam logic [11:0] CSR_PMPCFG0      = 12'h3A0;
  localparam logic [11:0] CSR_PMPADDR0     = 12'h3B0;
  localparam logic [11:0] CSR_MNSTATUS     = 12'h744;
  localparam logic [11:0] CSR_MHARTID      = 12'hF14;

  perf_counter_mask_t clear_decode;
  logic [XLEN-1:0] mstatus_q;
  logic [XLEN-1:0] mtvec_q;
  logic [XLEN-1:0] mepc_q;
  logic [XLEN-1:0] mcause_q;
  logic [XLEN-1:0] mtval_q;
  logic [XLEN-1:0] mie_q;
  logic [XLEN-1:0] mip_q;
  logic [XLEN-1:0] mcountinhibit_q;
  logic [XLEN-1:0] medeleg_q;
  logic [XLEN-1:0] mideleg_q;
  logic [XLEN-1:0] stvec_q;
  logic [XLEN-1:0] satp_q;
  logic [XLEN-1:0] pmpcfg0_q;
  logic [XLEN-1:0] pmpaddr0_q;
  logic [XLEN-1:0] mnstatus_q;
  logic [XLEN-1:0] mstatus_d;
  logic [XLEN-1:0] mtvec_d;
  logic [XLEN-1:0] mepc_d;
  logic [XLEN-1:0] mcause_d;
  logic [XLEN-1:0] mtval_d;
  logic [XLEN-1:0] mie_d;
  logic [XLEN-1:0] mip_d;
  logic [XLEN-1:0] mcountinhibit_d;
  logic [XLEN-1:0] medeleg_d;
  logic [XLEN-1:0] mideleg_d;
  logic [XLEN-1:0] stvec_d;
  logic [XLEN-1:0] satp_d;
  logic [XLEN-1:0] pmpcfg0_d;
  logic [XLEN-1:0] pmpaddr0_d;
  logic [XLEN-1:0] mnstatus_d;
  logic [XLEN-1:0] mie_effective;
  logic [XLEN-1:0] mip_effective;

  localparam logic [XLEN-1:0] RESET_MTVEC   = 64'h0000_0000_0000_0100;
  localparam logic [XLEN-1:0] RESET_MSTATUS = 64'h0000_0000_0000_1880; // MPIE=1, MPP=3, MIE=0
  localparam int unsigned MSTATUS_MIE_BIT  = 3;
  localparam int unsigned MSTATUS_MPIE_BIT = 7;
  localparam int unsigned MSTATUS_MPP_LO   = 11;
  localparam int unsigned MSTATUS_MPP_HI   = 12;
  localparam int unsigned MIP_MSIP_BIT     = 3;
  localparam int unsigned MIP_MTIP_BIT     = 7;
  localparam int unsigned MIP_MEIP_BIT     = 11;

  function automatic logic [XLEN-1:0] sanitize_mstatus(input logic [XLEN-1:0] raw);
    logic [XLEN-1:0] filtered;
    filtered = '0;
    filtered[MSTATUS_MIE_BIT] = raw[MSTATUS_MIE_BIT];
    filtered[MSTATUS_MPIE_BIT] = raw[MSTATUS_MPIE_BIT];
    filtered[MSTATUS_MPP_HI:MSTATUS_MPP_LO] = raw[MSTATUS_MPP_HI:MSTATUS_MPP_LO];
    return filtered;
  endfunction

  function automatic logic [XLEN-1:0] sanitize_machine_ints(input logic [XLEN-1:0] raw);
    logic [XLEN-1:0] filtered;
    filtered = '0;
    filtered[MIP_MSIP_BIT] = raw[MIP_MSIP_BIT];
    filtered[MIP_MTIP_BIT] = raw[MIP_MTIP_BIT];
    filtered[MIP_MEIP_BIT] = raw[MIP_MEIP_BIT];
    return filtered;
  endfunction

  function automatic logic [XLEN-1:0] sanitize_mcountinhibit(input logic [XLEN-1:0] raw);
    logic [XLEN-1:0] filtered;
    filtered = '0;
    filtered[0]  = raw[0];  // CY
    filtered[2]  = raw[2];  // IR
    for (int idx = 3; idx <= 14; idx++) begin
      filtered[idx] = raw[idx];
    end
    return filtered;
  endfunction

  /* verilator lint_off UNUSEDSIGNAL */
  function automatic perf_counter_mask_t decode_mcountinhibit(input logic [XLEN-1:0] raw);
    perf_counter_mask_t mask;
    mask = '0;
    mask.cycles                  = raw[0];
    mask.instret                 = raw[2];
    mask.branch_redirects        = raw[3];
    mask.front_stall_cycles      = raw[4];
    mask.issued_ops              = raw[5];
    mask.alloc_stall_cycles      = raw[6];
    mask.dispatch_stall_cycles   = raw[7];
    mask.int_dispatch_stalls     = raw[8];
    mask.ls_dispatch_stalls      = raw[9];
    mask.fp_dispatch_stalls      = raw[10];
    mask.rob_stall_cycles        = raw[11];
    mask.rename_stall_cycles     = raw[12];
    mask.completion_stall_cycles = raw[13];
    mask.lsu_backpressure_cycles = raw[14];
    return mask;
  endfunction
  /* verilator lint_on UNUSEDSIGNAL */

  function automatic logic [XLEN-1:0] read_csr_mux(
    input logic [11:0] addr,
    output logic illegal
  );
    logic [XLEN-1:0] data;
    illegal = 1'b0;
    unique case (addr)
      CSR_MSTATUS:      data = mstatus_q;
      CSR_MTVEC:        data = mtvec_q;
      CSR_MEPC:         data = mepc_q;
      CSR_MCAUSE:       data = mcause_q;
      CSR_MTVAL:        data = mtval_q;
      CSR_MIE:          data = mie_effective;
      CSR_MIP:          data = mip_effective;
      CSR_MEDELEG:      data = medeleg_q;
      CSR_MIDELEG:      data = mideleg_q;
      CSR_STVEC:        data = stvec_q;
      CSR_SATP:         data = satp_q;
      CSR_PMPCFG0:      data = pmpcfg0_q;
      CSR_PMPADDR0:     data = pmpaddr0_q;
      CSR_MNSTATUS:     data = mnstatus_q;
      CSR_MHARTID:      data = '0;
      CSR_MCYCLE:        data = perf_i.cycles;
      CSR_MINSTRET:      data = perf_i.instret;
      CSR_MHPMCOUNTER3:  data = perf_i.branch_redirects;
      CSR_MHPMCOUNTER4:  data = perf_i.front_stall_cycles;
      CSR_MHPMCOUNTER5:  data = perf_i.issued_ops;
      CSR_MHPMCOUNTER6:  data = perf_i.alloc_stall_cycles;
      CSR_MHPMCOUNTER7:  data = perf_i.dispatch_stall_cycles;
      CSR_MHPMCOUNTER8:  data = perf_i.int_dispatch_stalls;
      CSR_MHPMCOUNTER9:  data = perf_i.ls_dispatch_stalls;
      CSR_MHPMCOUNTER10: data = perf_i.fp_dispatch_stalls;
      CSR_MHPMCOUNTER11: data = perf_i.rob_stall_cycles;
      CSR_MHPMCOUNTER12: data = perf_i.rename_stall_cycles;
      CSR_MHPMCOUNTER13: data = perf_i.completion_stall_cycles;
      CSR_MHPMCOUNTER14: data = perf_i.lsu_backpressure_cycles;
      CSR_MCOUNTINHIBIT: data = mcountinhibit_q;
      default: begin
        data = '0;
        illegal = 1'b1;
      end
    endcase
    return data;
  endfunction

  always_comb begin
    csr_resp_valid_o = csr_req_valid_i;
    csr_rdata_o      = '0;
    csr_illegal_o    = 1'b0;
    if (csr_req_valid_i) begin
      csr_rdata_o   = read_csr_mux(csr_addr_i, csr_illegal_o);
    end

    core_rdata_o   = '0;
    core_illegal_o = 1'b0;
    if (core_req_valid_i) begin
      core_rdata_o = read_csr_mux(core_addr_i, core_illegal_o);
    end
  end

  always_comb begin
    clear_decode = '0;
    if (csr_req_valid_i && csr_write_i && (csr_wdata_i != '0)) begin
      unique case (csr_addr_i)
        CSR_MCYCLE:        clear_decode.cycles                 = 1'b1;
        CSR_MINSTRET:      clear_decode.instret                = 1'b1;
        CSR_MHPMCOUNTER3:  clear_decode.branch_redirects       = 1'b1;
        CSR_MHPMCOUNTER4:  clear_decode.front_stall_cycles     = 1'b1;
        CSR_MHPMCOUNTER5:  clear_decode.issued_ops             = 1'b1;
        CSR_MHPMCOUNTER6:  clear_decode.alloc_stall_cycles     = 1'b1;
        CSR_MHPMCOUNTER7:  clear_decode.dispatch_stall_cycles  = 1'b1;
        CSR_MHPMCOUNTER8:  clear_decode.int_dispatch_stalls    = 1'b1;
        CSR_MHPMCOUNTER9:  clear_decode.ls_dispatch_stalls     = 1'b1;
        CSR_MHPMCOUNTER10: clear_decode.fp_dispatch_stalls     = 1'b1;
        CSR_MHPMCOUNTER11: clear_decode.rob_stall_cycles       = 1'b1;
        CSR_MHPMCOUNTER12: clear_decode.rename_stall_cycles    = 1'b1;
        CSR_MHPMCOUNTER13: clear_decode.completion_stall_cycles= 1'b1;
        CSR_MHPMCOUNTER14: clear_decode.lsu_backpressure_cycles= 1'b1;
        default: /* no clear */;
      endcase
    end
    if (core_req_valid_i && core_write_i && (core_wdata_i != '0)) begin
      unique case (core_addr_i)
        CSR_MCYCLE:        clear_decode.cycles                 = 1'b1;
        CSR_MINSTRET:      clear_decode.instret                = 1'b1;
        CSR_MHPMCOUNTER3:  clear_decode.branch_redirects       = 1'b1;
        CSR_MHPMCOUNTER4:  clear_decode.front_stall_cycles     = 1'b1;
        CSR_MHPMCOUNTER5:  clear_decode.issued_ops             = 1'b1;
        CSR_MHPMCOUNTER6:  clear_decode.alloc_stall_cycles     = 1'b1;
        CSR_MHPMCOUNTER7:  clear_decode.dispatch_stall_cycles  = 1'b1;
        CSR_MHPMCOUNTER8:  clear_decode.int_dispatch_stalls    = 1'b1;
        CSR_MHPMCOUNTER9:  clear_decode.ls_dispatch_stalls     = 1'b1;
        CSR_MHPMCOUNTER10: clear_decode.fp_dispatch_stalls     = 1'b1;
        CSR_MHPMCOUNTER11: clear_decode.rob_stall_cycles       = 1'b1;
        CSR_MHPMCOUNTER12: clear_decode.rename_stall_cycles    = 1'b1;
        CSR_MHPMCOUNTER13: clear_decode.completion_stall_cycles= 1'b1;
        CSR_MHPMCOUNTER14: clear_decode.lsu_backpressure_cycles= 1'b1;
        default: /* no clear */;
      endcase
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      perf_clear_o <= '0;
      mstatus_q    <= RESET_MSTATUS;
      mtvec_q      <= RESET_MTVEC;
      mepc_q       <= '0;
      mcause_q     <= '0;
      mtval_q      <= '0;
      mie_q        <= '0;
      mip_q        <= '0;
      mcountinhibit_q <= '0;
      medeleg_q    <= '0;
      mideleg_q    <= '0;
      stvec_q      <= '0;
      satp_q       <= '0;
      pmpcfg0_q    <= '0;
      pmpaddr0_q   <= '0;
      mnstatus_q   <= '0;
    end else begin
      perf_clear_o <= clear_decode;
      mstatus_q    <= mstatus_d;
      mtvec_q      <= mtvec_d;
      mepc_q       <= mepc_d;
      mcause_q     <= mcause_d;
      mtval_q      <= mtval_d;
      mie_q        <= mie_d;
      mip_q        <= mip_d;
      mcountinhibit_q <= mcountinhibit_d;
      medeleg_q    <= medeleg_d;
      mideleg_q    <= mideleg_d;
      stvec_q      <= stvec_d;
      satp_q       <= satp_d;
      pmpcfg0_q    <= pmpcfg0_d;
      pmpaddr0_q   <= pmpaddr0_d;
      mnstatus_q   <= mnstatus_d;
    end
  end

  always_comb begin
    mie_effective = sanitize_machine_ints(mie_q);
    mip_effective = sanitize_machine_ints(mip_q);
    mip_effective[MIP_MSIP_BIT] = mip_effective[MIP_MSIP_BIT] | msip_i;
    mip_effective[MIP_MTIP_BIT] = mip_effective[MIP_MTIP_BIT] | mtip_i;
    mip_effective[MIP_MEIP_BIT] = mip_effective[MIP_MEIP_BIT] | meip_i;
  end

  always_comb begin
    mstatus_d = mstatus_q;
    mtvec_d   = mtvec_q;
    mepc_d    = mepc_q;
    mcause_d  = mcause_q;
    mtval_d   = mtval_q;
    mie_d     = mie_q;
    mip_d     = mip_q;
    mcountinhibit_d = mcountinhibit_q;
    medeleg_d = medeleg_q;
    mideleg_d = mideleg_q;
    stvec_d   = stvec_q;
    satp_d    = satp_q;
    pmpcfg0_d = pmpcfg0_q;
    pmpaddr0_d= pmpaddr0_q;
    mnstatus_d= mnstatus_q;

    if (trap_set_i) begin
      mepc_d   = trap_i.pc;
      mcause_d = {{(XLEN-EXC_CAUSE_W){1'b0}}, trap_i.cause};
      mtval_d  = trap_i.tval;
      mstatus_d[MSTATUS_MPP_HI:MSTATUS_MPP_LO] = 2'b11;
      mstatus_d[MSTATUS_MPIE_BIT] = mstatus_q[MSTATUS_MIE_BIT];
      mstatus_d[MSTATUS_MIE_BIT]  = 1'b0;
    end else if (mret_i) begin
      mstatus_d[MSTATUS_MIE_BIT]  = mstatus_q[MSTATUS_MPIE_BIT];
      mstatus_d[MSTATUS_MPIE_BIT] = 1'b1;
      mstatus_d[MSTATUS_MPP_HI:MSTATUS_MPP_LO] = 2'b00;
    end

    if (csr_req_valid_i && csr_write_i) begin
      unique case (csr_addr_i)
        CSR_MSTATUS: mstatus_d = sanitize_mstatus(csr_wdata_i);
        CSR_MTVEC:   mtvec_d   = csr_wdata_i;
        CSR_MEPC:    mepc_d    = csr_wdata_i;
        CSR_MCAUSE:  mcause_d  = csr_wdata_i;
        CSR_MTVAL:   mtval_d   = csr_wdata_i;
        CSR_MIE:     mie_d     = sanitize_machine_ints(csr_wdata_i);
        CSR_MIP:     mip_d     = sanitize_machine_ints(csr_wdata_i);
        CSR_MCOUNTINHIBIT: mcountinhibit_d = sanitize_mcountinhibit(csr_wdata_i);
        CSR_MEDELEG:  medeleg_d  = csr_wdata_i;
        CSR_MIDELEG:  mideleg_d  = csr_wdata_i;
        CSR_STVEC:    stvec_d    = csr_wdata_i;
        CSR_SATP:     satp_d     = csr_wdata_i;
        CSR_PMPCFG0:  pmpcfg0_d  = csr_wdata_i;
        CSR_PMPADDR0: pmpaddr0_d = csr_wdata_i;
        CSR_MNSTATUS: mnstatus_d = csr_wdata_i;
        default: ;
      endcase
    end
    if (core_req_valid_i && core_write_i) begin
      unique case (core_addr_i)
        CSR_MSTATUS: mstatus_d = sanitize_mstatus(core_wdata_i);
        CSR_MTVEC:   mtvec_d   = core_wdata_i;
        CSR_MEPC:    mepc_d    = core_wdata_i;
        CSR_MCAUSE:  mcause_d  = core_wdata_i;
        CSR_MTVAL:   mtval_d   = core_wdata_i;
        CSR_MIE:     mie_d     = sanitize_machine_ints(core_wdata_i);
        CSR_MIP:     mip_d     = sanitize_machine_ints(core_wdata_i);
        CSR_MCOUNTINHIBIT: mcountinhibit_d = sanitize_mcountinhibit(core_wdata_i);
        CSR_MEDELEG:  medeleg_d  = core_wdata_i;
        CSR_MIDELEG:  mideleg_d  = core_wdata_i;
        CSR_STVEC:    stvec_d    = core_wdata_i;
        CSR_SATP:     satp_d     = core_wdata_i;
        CSR_PMPCFG0:  pmpcfg0_d  = core_wdata_i;
        CSR_PMPADDR0: pmpaddr0_d = core_wdata_i;
        CSR_MNSTATUS: mnstatus_d = core_wdata_i;
        default: ;
      endcase
    end
  end

  assign trap_vector_o = mtvec_q;
  assign mepc_o        = mepc_q;
  assign mie_o         = mie_effective;
  assign mip_o         = mip_effective;
  assign perf_inhibit_o = decode_mcountinhibit(mcountinhibit_q);

  integer core_csr_debug_cnt;
  initial core_csr_debug_cnt = 0;
  always_ff @(posedge clk) begin
    if (core_req_valid_i && (core_csr_debug_cnt < 32)) begin
      core_csr_debug_cnt <= core_csr_debug_cnt + 1;
      $display("[csr-file][core] #%0d write=%0b addr=0x%0h wdata=0x%0h rdata=0x%0h illegal=%0b",
               core_csr_debug_cnt, core_write_i, core_addr_i, core_wdata_i, core_rdata_o, core_illegal_o);
    end
  end

endmodule
