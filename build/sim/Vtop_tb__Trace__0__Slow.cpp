// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop_tb__Syms.h"


VL_ATTR_COLD void Vtop_tb___024root__trace_init_sub__TOP__rv10k_pkg__0(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vtop_tb___024root__trace_init_sub__TOP__0(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_init_sub__TOP__0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->pushPrefix("rv10k_pkg", VerilatedTracePrefixType::SCOPE_MODULE);
    Vtop_tb___024root__trace_init_sub__TOP__rv10k_pkg__0(vlSelf, tracep);
    tracep->popPrefix();
    tracep->pushPrefix("top_tb", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+54,0,"cycle_ctr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1,0,"csr_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"csr_write",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"csr_addr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declQuad(c+4,0,"csr_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1,0,"csr_resp_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1294,0,"csr_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1296,0,"csr_illegal",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+6,0,"csr_cycles_sample",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+8,0,"csr_instret_sample",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1134,0,"commit_tap_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+55,0,"commit_tap_bundle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1135,0,"completion_tap_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1136,0,"completion_tap_bundle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+75,0,"commit_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1156,0,"imem_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+76,0,"imem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+78,0,"imem_req_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"imem_resp_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+80,0,"imem_resp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBit(c+1303,0,"imem_resp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"dmem_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+83,0,"dmem_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+88,0,"dmem_req_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"dmem_resp_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+90,0,"dmem_resp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+1303,0,"dmem_resp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+93,0,"perf_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 895,0);
    tracep->declBus(c+121,0,"store_ok_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+122,0,"store_exc_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+123,0,"load_ok_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+124,0,"load_exc_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+125,0,"branch_comp_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+126,0,"branch_taken_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+127,0,"commit_store_ok_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+128,0,"commit_store_exc_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+129,0,"commit_load_ok_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+130,0,"commit_load_exc_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+131,0,"branch_phase_commit_store_ok_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+132,0,"branch_phase_commit_store_exc_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+133,0,"branch_phase_commit_load_ok_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+134,0,"branch_phase_commit_load_exc_base",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declQuad(c+10,0,"csr_cycle_before",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+12,0,"csr_cycle_blocked",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+14,0,"csr_cycle_after",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+135,0,"checkpoint_active_dbg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+1304,0,"LOAD_MISALIGN_CAUSE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+1305,0,"STORE_MISALIGN_CAUSE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declQuad(c+1306,0,"LOAD_SEG_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+1308,0,"BRANCH_SEG_PC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1310,0,"COMMIT_STALL_START",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1311,0,"COMMIT_STALL_END",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+136,0,"test_phase_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+137,0,"load_redirect_sent_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+138,0,"branch_redirect_sent_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+139,0,"checkpoint_depth_hit_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+140,0,"branch_phase_started_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1157,0,"test_redirect_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1158,0,"test_redirect_pc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1312,0,"CSR_MCYCLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1313,0,"CSR_MINSTRET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1314,0,"CSR_MHPMCOUNTER3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1315,0,"CSR_MCOUNTINHIBIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+31,0,"debug_completion_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("u_core", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1157,0,"test_redirect_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1158,0,"test_redirect_pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+75,0,"commit_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"csr_req_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"csr_write_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"csr_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declQuad(c+4,0,"csr_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1,0,"csr_resp_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1294,0,"csr_rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1296,0,"csr_illegal_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+93,0,"perf_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 895,0);
    tracep->declBit(c+1135,0,"completion_debug_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1136,0,"completion_debug_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1134,0,"commit_debug_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+55,0,"commit_debug_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1156,0,"imem_req_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+76,0,"imem_req_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+78,0,"imem_req_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"imem_resp_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+80,0,"imem_resp_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBit(c+1303,0,"imem_resp_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"dmem_req_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+83,0,"dmem_req_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+88,0,"dmem_req_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"dmem_resp_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+90,0,"dmem_resp_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+1303,0,"dmem_resp_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+135,0,"checkpoint_active_debug_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+1316,0,"COMPLETION_QUEUE_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declArray(c+141,0,"fetch_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 98,0);
    tracep->declArray(c+145,0,"decode_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 197,0);
    tracep->declArray(c+152,0,"rename_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+1160,0,"rob_head_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+172,0,"dispatch_int_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+192,0,"dispatch_ls_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+212,0,"dispatch_fp_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+232,0,"issue_int_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+252,0,"issue_ls_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+272,0,"issue_fp_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+1180,0,"completion_head_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBus(c+1200,0,"flush_target_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBus(c+1201,0,"flush_target_instr_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1202,0,"flush_target_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+1203,0,"flush_target_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1204,0,"rob_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1205,0,"rob_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+292,0,"dispatch_int_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+293,0,"dispatch_int_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+294,0,"dispatch_ls_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+295,0,"dispatch_ls_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+296,0,"dispatch_fp_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+297,0,"dispatch_fp_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1119,0,"dispatch_int_pop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1120,0,"dispatch_ls_pop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1121,0,"dispatch_fp_pop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+298,0,"issue_int_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+299,0,"issue_ls_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+300,0,"issue_fp_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1206,0,"issue_int_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1207,0,"issue_ls_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1208,0,"issue_fp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+301,0,"exec_int_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+302,0,"exec_fp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+303,0,"int_rs1_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+305,0,"int_rs2_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+307,0,"ls_rs1_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+309,0,"ls_rs2_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+311,0,"fp_rs1_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+313,0,"fp_rs2_value",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+315,0,"int_rs1_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+316,0,"int_rs2_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+317,0,"ls_rs1_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+318,0,"ls_rs2_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+319,0,"fp_rs1_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+320,0,"fp_rs2_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1209,0,"completion_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1210,0,"completion_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"dmem_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+83,0,"dmem_req_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+1303,0,"dmem_resp_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1135,0,"completion_push",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1211,0,"completion_push_masked",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1212,0,"completion_drop_entry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1213,0,"completion_pop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1136,0,"completion_push_bundle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1214,0,"completion_queue_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+321,0,"exec_int_completion_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+322,0,"exec_ls_completion_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+323,0,"exec_fp_completion_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1122,0,"completion_take_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1123,0,"completion_take_ls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1124,0,"completion_take_fp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+324,0,"int_completion_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+325,0,"ls_completion_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+326,0,"fp_completion_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+327,0,"int_completion_bundle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+347,0,"ls_completion_bundle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+367,0,"fp_completion_bundle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBus(c+387,0,"rob_tail_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+388,0,"issue_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1125,0,"prf_alloc_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1215,0,"prf_write_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1216,0,"prf_write_phys",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+1217,0,"prf_write_data",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1219,0,"branch_redirect_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1220,0,"branch_redirect_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1222,0,"bp_redirect_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1223,0,"bp_redirect_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1225,0,"bp_redirect_instr_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1226,0,"commit_redirect_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1227,0,"commit_redirect_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1229,0,"commit_redirect_instr_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1230,0,"bp_redirect_has_checkpoint",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1231,0,"bp_redirect_checkpoint_id",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+1232,0,"bp_redirect_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBus(c+1233,0,"bp_redirect_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+1134,0,"commit_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1234,0,"trap_commit_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1235,0,"trap_retire_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1236,0,"trap_commit_info",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+1219,0,"pipe_flush",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+389,0,"checkpoint_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1241,0,"checkpoint_save",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+390,0,"checkpoint_save_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+390,0,"checkpoint_alloc_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1203,0,"checkpoint_restore_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1242,0,"checkpoint_restore_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1243,0,"checkpoint_clear_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1244,0,"checkpoint_clear_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1245,0,"checkpoint_invalidate_all",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+391,0,"checkpoint_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("checkpoint_mask_snapshot_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+392+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 3,0);
    }
    tracep->popPrefix();
    tracep->declBit(c+1246,0,"branch_commit_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1247,0,"perf_clear_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+396,0,"perf_inhibit_mask",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+1248,0,"instr_seq_latest_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1249,0,"drop_window_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1250,0,"drop_window_lo_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1251,0,"drop_window_hi_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+397,0,"flush_has_target_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1252,0,"drop_window_new_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1253,0,"drop_window_lo_eff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1254,0,"drop_window_hi_eff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1255,0,"drop_window_valid_eff",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1256,0,"completion_head_drop_window",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1257,0,"flush_epoch_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+1258,0,"flush_survivor_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1259,0,"flush_survivor_seq_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declQuad(c+398,0,"trap_vector",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+400,0,"csr_mepc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+402,0,"csr_mie",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+404,0,"csr_mip",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1234,0,"trap_redirect_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+398,0,"trap_redirect_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+406,0,"trap_inflight_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+407,0,"trap_inflight_seq_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+408,0,"decode_is_priv_trap",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+409,0,"decode_is_system_op",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+410,0,"decode_imm12",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBit(c+1260,0,"trap_should_clear_targeted",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+411,0,"free_alloc_phys",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+412,0,"free_alloc_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1261,0,"rename_alloc_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1262,0,"commit_free_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1263,0,"commit_free_phys",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+1264,0,"rob_pop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1265,0,"rename_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1266,0,"front_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1267,0,"downstream_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1268,0,"rename_push",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+413,0,"dispatch_int_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+414,0,"dispatch_ls_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+415,0,"dispatch_fp_sel",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+416,0,"decode_queue_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+417,0,"needs_alloc",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+418,0,"int_rs1_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+419,0,"int_rs2_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+420,0,"ls_rs1_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+421,0,"ls_rs2_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+422,0,"fp_rs1_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+423,0,"fp_rs2_req",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+424,0,"int_operands_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+425,0,"ls_operands_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+426,0,"fp_operands_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+427,0,"ls_unit_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+428,0,"alloc_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+429,0,"dispatch_backpressure",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+430,0,"int_dispatch_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+431,0,"ls_dispatch_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+432,0,"fp_dispatch_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+433,0,"decode_targets_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+434,0,"decode_targets_ls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+435,0,"decode_targets_fp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1126,0,"rob_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1127,0,"rename_stage_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1209,0,"completion_stall",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+436,0,"ls_load_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+437,0,"ls_store_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+438,0,"ls_busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+427,0,"ls_unit_accept_ack",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+439,0,"lsu_backpressure",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+440,0,"ls_head_is_store",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+441,0,"ls_head_is_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"exec_int_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+443,0,"exec_ls_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+444,0,"exec_fp_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+445,0,"exec_int_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+465,0,"exec_ls_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+485,0,"exec_fp_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1269,0,"store_commit_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1270,0,"store_commit_rob_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+324,0,"completion_sel_int",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+505,0,"completion_sel_ls",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+506,0,"completion_sel_fp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1271,0,"completion_push_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1136,0,"completion_push_bundle_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1272,0,"completion_epoch_kill_pre",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1273,0,"allow_flush_source_completion",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1135,0,"completion_accept_entry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1274,0,"completion_take_entry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1275,0,"completion_head_epoch_kill",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+55,0,"commit_debug_bundle_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1157,0,"external_redirect_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1158,0,"external_redirect_target",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+32,0,"flush_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+33,0,"completion_drop_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+34,0,"head_drop_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+16,0,"drop_window_clear_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+35,0,"drop_window_log_pending_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+36,0,"branch_redirect_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+37,0,"perf_clear_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBit(c+389,0,"checkpoint_slot_found",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1276,0,"bp_redirect_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1277,0,"commit_redirect_branch",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1242,0,"redirect_checkpoint_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+1278,0,"checkpoint_valid_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1279,0,"checkpoint_mask_before_save",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1317,0,"CHECKPOINT_COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+135,0,"checkpoint_active_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+1128,0,"unused_decode_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1129,0,"unused_issue_bit",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("u_bp", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1271,0,"resolve_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1136,0,"resolve_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1222,0,"redirect_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1223,0,"redirect_pc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1232,0,"redirect_seq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBus(c+1233,0,"redirect_idx_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+1230,0,"redirect_has_checkpoint_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1231,0,"redirect_checkpoint_id_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+1225,0,"redirect_instr_seq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_commit", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1280,0,"stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1205,0,"rob_empty_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1210,0,"completion_empty_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1160,0,"rob_head_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+1180,0,"completion_head_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1256,0,"completion_drop_window_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1264,0,"rob_pop_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1213,0,"completion_pop_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1262,0,"free_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1263,0,"free_phys_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+1134,0,"commit_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1269,0,"store_commit_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1270,0,"store_commit_rob_idx_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+1226,0,"branch_redirect_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1227,0,"branch_redirect_target_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1229,0,"branch_redirect_instr_seq_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+1234,0,"trap_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1236,0,"trap_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+1235,0,"trap_ret_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1281,0,"commit_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1282,0,"completion_drop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1283,0,"trap_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1284,0,"trap_retire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1285,0,"commit_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1297,0,"mismatch_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1298,0,"drop_window_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1299,0,"store_commit_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_completion_queue", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1316,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1203,0,"flush_target_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1200,0,"flush_seq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+1135,0,"push_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1136,0,"push_bundle_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1209,0,"full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1213,0,"pop_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1210,0,"empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1180,0,"bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBus(c+1317,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1318,0,"COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+507,0,"rd_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+508,0,"wr_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+1286,0,"count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1319,0,"LAST_IDX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+1320,0,"DEPTH_CONST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+509,0,"survivors",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+510,0,"entries",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+511,0,"new_tail",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+512,0,"new_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+513,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+514,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+515,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+516,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+517,0,"push_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+518,0,"pop_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_csr", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"csr_req_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"csr_write_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"csr_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declQuad(c+4,0,"csr_wdata_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1,0,"csr_resp_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1294,0,"csr_rdata_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1296,0,"csr_illegal_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+93,0,"perf_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 895,0);
    tracep->declBus(c+1247,0,"perf_clear_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBus(c+396,0,"perf_inhibit_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBit(c+1234,0,"trap_set_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1236,0,"trap_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+1235,0,"mret_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+398,0,"trap_vector_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+400,0,"mepc_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1321,0,"msip_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1321,0,"mtip_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1321,0,"meip_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+402,0,"mie_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+404,0,"mip_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1312,0,"CSR_MCYCLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1313,0,"CSR_MINSTRET",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1314,0,"CSR_MHPMCOUNTER3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1322,0,"CSR_MHPMCOUNTER4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1323,0,"CSR_MHPMCOUNTER5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1324,0,"CSR_MHPMCOUNTER6",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1325,0,"CSR_MHPMCOUNTER7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1326,0,"CSR_MHPMCOUNTER8",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1327,0,"CSR_MHPMCOUNTER9",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1328,0,"CSR_MHPMCOUNTER10",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1329,0,"CSR_MHPMCOUNTER11",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1330,0,"CSR_MHPMCOUNTER12",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1331,0,"CSR_MHPMCOUNTER13",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1332,0,"CSR_MHPMCOUNTER14",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1315,0,"CSR_MCOUNTINHIBIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1333,0,"CSR_MSTATUS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1334,0,"CSR_MTVEC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1335,0,"CSR_MEPC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1336,0,"CSR_MCAUSE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1337,0,"CSR_MTVAL",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1338,0,"CSR_MIE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1339,0,"CSR_MIP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+1300,0,"clear_decode",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declQuad(c+519,0,"mstatus_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+398,0,"mtvec_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+400,0,"mepc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+521,0,"mcause_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+523,0,"mtval_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+525,0,"mie_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+527,0,"mip_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+529,0,"mcountinhibit_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+38,0,"mstatus_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+40,0,"mtvec_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+42,0,"mepc_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+44,0,"mcause_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+46,0,"mtval_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+48,0,"mie_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+50,0,"mip_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+52,0,"mcountinhibit_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+402,0,"mie_effective",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+404,0,"mip_effective",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+1340,0,"RESET_MTVEC",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+1342,0,"RESET_MSTATUS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+1344,0,"MSTATUS_MIE_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1345,0,"MSTATUS_MPIE_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1346,0,"MSTATUS_MPP_LO",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1347,0,"MSTATUS_MPP_HI",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1344,0,"MIP_MSIP_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1345,0,"MIP_MTIP_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1346,0,"MIP_MEIP_BIT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_decode", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1266,0,"stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+141,0,"fetch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 98,0);
    tracep->declArray(c+145,0,"decode_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 197,0);
    tracep->declArray(c+145,0,"decode_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 197,0);
    tracep->declBus(c+531,0,"unused_fault",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declQuad(c+532,0,"imm_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBus(c+534,0,"fmt_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+535,0,"unit_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+536,0,"is_branch_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+537,0,"is_load_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+538,0,"is_store_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+539,0,"uses_rs1_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+540,0,"uses_rs2_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+541,0,"has_imm_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("u_dispatch_fp", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1348,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1203,0,"flush_target_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1200,0,"flush_seq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+1130,0,"push_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1121,0,"pop_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+152,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+212,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+296,0,"full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+297,0,"empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1318,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1349,0,"COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+542,0,"rd_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+543,0,"wr_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+544,0,"count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1350,0,"LAST_IDX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1351,0,"DEPTH_CONST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+545,0,"wr_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+546,0,"count_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+547,0,"drop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+548,0,"prev_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+549,0,"entry_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_dispatch_int", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1348,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1203,0,"flush_target_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1200,0,"flush_seq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+1131,0,"push_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1119,0,"pop_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+152,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+172,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+292,0,"full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+293,0,"empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1318,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1349,0,"COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+550,0,"rd_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+551,0,"wr_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+552,0,"count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1350,0,"LAST_IDX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1351,0,"DEPTH_CONST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+553,0,"wr_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+554,0,"count_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+555,0,"drop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+556,0,"prev_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+557,0,"entry_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_dispatch_ls", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1348,0,"DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1203,0,"flush_target_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1200,0,"flush_seq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+1132,0,"push_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1120,0,"pop_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+152,0,"data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declArray(c+192,0,"data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+294,0,"full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+295,0,"empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1318,0,"IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1349,0,"COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+558,0,"rd_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+559,0,"wr_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+560,0,"count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1350,0,"LAST_IDX",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1351,0,"DEPTH_CONST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+561,0,"wr_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+562,0,"count_tmp",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+563,0,"drop",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+564,0,"prev_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+565,0,"entry_seq",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_exec_fp", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+300,0,"issue_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+272,0,"issue_bundle_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+323,0,"completion_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+444,0,"completion_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+485,0,"completion_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+302,0,"unit_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+485,0,"exec_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+566,0,"busy_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+567,0,"latency_cnt_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_exec_int", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+298,0,"issue_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+232,0,"issue_bundle_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declQuad(c+400,0,"csr_mepc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+321,0,"completion_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+442,0,"completion_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+445,0,"completion_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+301,0,"unit_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+445,0,"exec_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+568,0,"busy_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+569,0,"latency_cnt_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+17,0,"branch_dbg_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+570,0,"op_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+571,0,"is_ecall_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+572,0,"is_ebreak_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+573,0,"is_mret_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+574,0,"branch_like_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declQuad(c+575,0,"dbg_lhs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declQuad(c+577,0,"dbg_rhs",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_free_list", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1352,0,"PHYS_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1353,0,"ARCH_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1241,0,"checkpoint_save_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+390,0,"checkpoint_save_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1203,0,"checkpoint_restore_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1242,0,"checkpoint_restore_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1243,0,"checkpoint_clear_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1244,0,"checkpoint_clear_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1245,0,"checkpoint_invalidate_all_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1261,0,"alloc_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+412,0,"alloc_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+411,0,"alloc_phys_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+1262,0,"free_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1263,0,"free_phys_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1354,0,"FREE_DEPTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1355,0,"FREE_IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1316,0,"FREE_COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+579,0,"rd_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+580,0,"wr_ptr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+581,0,"count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("rd_ptr_ckpt_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+582+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 6,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("wr_ptr_ckpt_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+586+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 6,0);
    }
    tracep->popPrefix();
    tracep->pushPrefix("count_ckpt_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 4; ++i) {
        tracep->declBus(c+590+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+594,0,"checkpoint_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1356,0,"FREE_LAST_INT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+595,0,"ck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+596,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+597,0,"alloc_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+598,0,"free_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+599,0,"ck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+600,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_if", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1266,0,"stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"redirect_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+1220,0,"redirect_pc_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1156,0,"imem_req_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+76,0,"imem_req_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+78,0,"imem_req_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"imem_resp_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+80,0,"imem_resp_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBit(c+1303,0,"imem_resp_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+141,0,"fetch_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 98,0);
    tracep->declQuad(c+76,0,"pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+601,0,"req_inflight_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+602,0,"drop_resp_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+603,0,"buffer_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+604,0,"req_pc_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declArray(c+141,0,"buffer_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 98,0);
    tracep->declQuad(c+1357,0,"PC_STRIDE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+1287,0,"consume_now",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1288,0,"imem_req_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+79,0,"imem_resp_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1289,0,"allow_request",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("u_issue_fp", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+297,0,"queue_empty_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1208,0,"ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+311,0,"rs1_value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+319,0,"rs1_value_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+313,0,"rs2_value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+320,0,"rs2_value_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+212,0,"queue_head_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1121,0,"queue_pop_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+300,0,"issue_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+272,0,"issue_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+606,0,"operands_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+607,0,"rs1_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+608,0,"rs2_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+609,0,"bundle_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_issue_int", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+293,0,"queue_empty_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1206,0,"ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+303,0,"rs1_value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+315,0,"rs1_value_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+305,0,"rs2_value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+316,0,"rs2_value_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+172,0,"queue_head_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1119,0,"queue_pop_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+298,0,"issue_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+232,0,"issue_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+629,0,"operands_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+630,0,"rs1_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+631,0,"rs2_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+632,0,"bundle_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_issue_ls", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+295,0,"queue_empty_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1207,0,"ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+307,0,"rs1_value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+317,0,"rs1_value_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+309,0,"rs2_value_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+318,0,"rs2_value_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+192,0,"queue_head_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1120,0,"queue_pop_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+299,0,"issue_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+252,0,"issue_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+652,0,"operands_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+653,0,"rs1_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+654,0,"rs2_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+655,0,"bundle_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_lsq", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1203,0,"flush_target_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1200,0,"flush_seq_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBit(c+1255,0,"drop_window_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1253,0,"drop_window_lo_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+1254,0,"drop_window_hi_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+299,0,"issue_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+252,0,"issue_bundle_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1269,0,"store_commit_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1270,0,"store_commit_rob_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+322,0,"completion_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+443,0,"completion_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+465,0,"completion_bundle_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+427,0,"unit_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+436,0,"load_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+437,0,"store_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+438,0,"busy_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+82,0,"mem_req_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+83,0,"mem_req_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+88,0,"mem_req_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"mem_resp_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+90,0,"mem_resp_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBit(c+1303,0,"mem_resp_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1359,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1360,0,"MEM_ADDR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1318,0,"LOAD_QUEUE_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1361,0,"STORE_BUFFER_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1361,0,"LOAD_PTR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1317,0,"LOAD_COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1362,0,"STORE_PTR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1361,0,"STORE_COUNT_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1362,0,"STORE_PTR_MASK",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1304,0,"EXC_LOAD_MISALIGN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+1305,0,"EXC_STORE_MISALIGN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->pushPrefix("load_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+675,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->declArray(c+696,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->declArray(c+717,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->declArray(c+738,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->popPrefix();
    tracep->pushPrefix("store_q", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+759,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 713,0);
    tracep->declArray(c+782,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 713,0);
    tracep->popPrefix();
    tracep->declBus(c+805,0,"load_head_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+806,0,"load_tail_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+807,0,"load_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+808,0,"store_head_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+809,0,"store_tail_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->declBus(c+810,0,"store_count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declArray(c+811,0,"exec_bundle_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBus(c+831,0,"exec_addr_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+832,0,"exec_size_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+833,0,"exec_unsigned_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+834,0,"exec_is_load_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+835,0,"exec_forward_hit_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+836,0,"exec_forward_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+838,0,"exec_exc_pending_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+839,0,"exec_exc_cause_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+840,0,"latency_cnt_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+438,0,"busy_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+841,0,"exec_mem_req_pending_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+842,0,"exec_load_data_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+844,0,"exec_load_data_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+845,0,"store_drain_pending_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+846,0,"store_drain_entry_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 120,0);
    tracep->declBus(c+18,0,"store_dbg_enq_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+19,0,"store_dbg_drop_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+20,0,"store_dbg_complete_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declArray(c+21,0,"load_mem_req_payload",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declArray(c+26,0,"store_mem_req_payload",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+841,0,"mem_req_sel_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+841,0,"load_mem_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+845,0,"store_mem_req_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+850,0,"load_mem_req_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+851,0,"store_mem_req_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+852,0,"load_head_entry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->declBit(c+873,0,"load_queue_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+874,0,"store_buffer_empty",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+875,0,"load_queue_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+876,0,"store_buffer_full",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+436,0,"load_accept_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+437,0,"store_accept_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+877,0,"load_forward_hit_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+878,0,"load_forward_data_head",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+880,0,"store_completion_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+881,0,"store_completion_idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+882,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk17", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+883,0,"drop_issue",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk18", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+884,0,"addr_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+885,0,"size_bytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+886,0,"exc_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk19", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+887,0,"addr_index",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 11,0);
    tracep->declBus(c+888,0,"size_bytes",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+889,0,"exc_pending",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1363,0,"s",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+890,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk20", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declArray(c+891,0,"bundle_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk21", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+911,0,"pop_store_entry",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+912,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk5", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+913,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk6", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+914,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk7", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+915,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk8", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("load_tmp", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+916,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->declArray(c+937,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->declArray(c+958,0,"[2]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->declArray(c+979,0,"[3]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 649,0);
    tracep->popPrefix();
    tracep->pushPrefix("store_tmp", VerilatedTracePrefixType::ARRAY_UNPACKED);
    tracep->declArray(c+1000,0,"[0]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 713,0);
    tracep->declArray(c+1023,0,"[1]",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 713,0);
    tracep->popPrefix();
    tracep->declBus(c+1046,0,"new_load_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1047,0,"new_store_count",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1048,0,"load_entries",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1049,0,"store_entries",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1050,0,"new_load_tail_ptr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+1051,0,"new_store_tail_ptr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 0,0);
    tracep->pushPrefix("unnamedblk10", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1052,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk11", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1053,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk12", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1054,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk13", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1055,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk14", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1056,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk15", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1057,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk16", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1058,0,"j",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk9", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1059,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_perf", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1247,0,"clear_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declBit(c+1134,0,"commit_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"branch_redirect_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1266,0,"front_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+388,0,"issue_fire_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+428,0,"alloc_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+429,0,"dispatch_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+430,0,"int_dispatch_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+431,0,"ls_dispatch_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+432,0,"fp_dispatch_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1126,0,"rob_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1127,0,"rename_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1209,0,"completion_stall_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+439,0,"lsu_backpressure_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+396,0,"inhibit_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 13,0);
    tracep->declArray(c+93,0,"perf_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 895,0);
    tracep->declArray(c+93,0,"counters_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 895,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_prf", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1245,0,"restore_arch_state_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1125,0,"alloc_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1060,0,"alloc_phys_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+1215,0,"write_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1216,0,"write_phys_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+1217,0,"write_data_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+418,0,"int_rs1_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1061,0,"int_rs1_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+303,0,"int_rs1_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+315,0,"int_rs1_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+419,0,"int_rs2_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1062,0,"int_rs2_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+305,0,"int_rs2_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+316,0,"int_rs2_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+420,0,"ls_rs1_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1063,0,"ls_rs1_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+307,0,"ls_rs1_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+317,0,"ls_rs1_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+421,0,"ls_rs2_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1064,0,"ls_rs2_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+309,0,"ls_rs2_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+318,0,"ls_rs2_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+422,0,"fp_rs1_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1065,0,"fp_rs1_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+311,0,"fp_rs1_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+319,0,"fp_rs1_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+423,0,"fp_rs2_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1066,0,"fp_rs2_addr_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declQuad(c+313,0,"fp_rs2_data_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+320,0,"fp_rs2_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1067,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1068,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_rename", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1265,0,"ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+412,0,"alloc_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+411,0,"alloc_phys_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+387,0,"rob_tail_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+1257,0,"flush_epoch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declArray(c+145,0,"decode_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 197,0);
    tracep->declArray(c+152,0,"rename_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1261,0,"alloc_req_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+389,0,"checkpoint_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1243,0,"checkpoint_clear_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1244,0,"checkpoint_clear_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1203,0,"checkpoint_restore_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1242,0,"checkpoint_restore_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1245,0,"checkpoint_invalidate_all_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+390,0,"checkpoint_slot_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1241,0,"checkpoint_save_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+152,0,"rename_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBus(c+1069,0,"rs1_phys",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1070,0,"rs2_phys",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1071,0,"rd_curr_phys",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1072,0,"rd_prev_phys",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1133,0,"rd_phys_final",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+417,0,"needs_dest",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1290,0,"rename_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1261,0,"dest_fire",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1073,0,"rob_seq_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 8,0);
    tracep->declBus(c+1074,0,"instr_seq_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->pushPrefix("u_rat", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1353,0,"ARCH_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1075,0,"rs1_arch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1076,0,"rs2_arch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBus(c+1077,0,"rd_arch_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 4,0);
    tracep->declBit(c+1261,0,"rename_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+411,0,"new_phys_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+1241,0,"checkpoint_save_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+390,0,"checkpoint_save_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1203,0,"checkpoint_restore_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1242,0,"checkpoint_restore_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1243,0,"checkpoint_clear_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1244,0,"checkpoint_clear_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+1245,0,"checkpoint_invalidate_all_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1069,0,"rs1_phys_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1070,0,"rs2_phys_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1071,0,"rd_curr_phys_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1072,0,"rd_prev_phys_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("rat_map", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 32; ++i) {
        tracep->declBus(c+1078+i*1,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 7,0);
    }
    tracep->popPrefix();
    tracep->declBus(c+1110,0,"checkpoint_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+1111,0,"idx",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INTEGER, false,-1, 31,0);
    tracep->declBus(c+1112,0,"rd_prev_comb",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1113,0,"ck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_rob", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1354,0,"ROB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1219,0,"flush_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1203,0,"flush_target_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+1202,0,"flush_idx_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBit(c+1268,0,"push_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1264,0,"pop_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+152,0,"rename_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBit(c+1204,0,"full_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1205,0,"empty_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+1160,0,"head_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 624,0);
    tracep->declBus(c+387,0,"tail_idx_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+1114,0,"head_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+387,0,"tail_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 6,0);
    tracep->declBus(c+1291,0,"count_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+1364,0,"ROB_ENTRIES_CONST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1115,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1116,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk1", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1365,0,"ck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk2", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1117,0,"ck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk3", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1118,0,"ck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->pushPrefix("unnamedblk4", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1365,0,"ck",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_imem", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1366,0,"MEM_BYTES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+1292,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1293,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1156,0,"imem_req_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+78,0,"imem_req_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+76,0,"imem_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 63,0);
    tracep->declBit(c+79,0,"imem_resp_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1303,0,"imem_resp_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declQuad(c+80,0,"imem_resp_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 32,0);
    tracep->declBit(c+82,0,"dmem_req_valid_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+88,0,"dmem_req_ready_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+83,0,"dmem_req_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 133,0);
    tracep->declBit(c+89,0,"dmem_resp_valid_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1303,0,"dmem_resp_ready_i",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+90,0,"dmem_resp_o",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->declBus(c+1348,0,"MEM_ADDR_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1367,0,"ROM_WORDS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBit(c+79,0,"imem_resp_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+89,0,"dmem_resp_valid_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+90,0,"dmem_resp_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 64,0);
    tracep->pushPrefix("unnamedblk11", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1301,0,"file_handle",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("unnamedblk12", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+1302,0,"i",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtop_tb___024root__trace_init_sub__TOP__rv10k_pkg__0(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_init_sub__TOP__rv10k_pkg__0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->declBus(c+1368,0,"XLEN",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1318,0,"FETCH_WIDTH",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1354,0,"ROB_ENTRIES",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1355,0,"ROB_IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1369,0,"ROB_SEQ_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1318,0,"BRANCH_CHECKPOINTS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1361,0,"CHECKPOINT_ID_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1353,0,"ARCH_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1352,0,"PHYS_INT_REGS",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1316,0,"PHYS_IDX_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1318,0,"FLUSH_EPOCH_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1370,0,"EXC_CAUSE_W",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+1371,0,"CAUSE_BREAKPOINT",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+1304,0,"CAUSE_MISALIGNED_LOAD",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+1305,0,"CAUSE_MISALIGNED_STORE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
    tracep->declBus(c+1372,0,"CAUSE_ECALL_MMODE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 5,0);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_init_top(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_init_top\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtop_tb___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtop_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtop_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtop_tb___024root__trace_register(Vtop_tb___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_register\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtop_tb___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtop_tb___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtop_tb___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtop_tb___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_const_0\n"); );
    // Body
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtop_tb___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_const_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_const_0_sub_0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+1303,(1U));
    bufp->fullCData(oldp+1304,(4U),6);
    bufp->fullCData(oldp+1305,(6U),6);
    bufp->fullQData(oldp+1306,(0x0000000000000020ULL),64);
    bufp->fullQData(oldp+1308,(0x0000000000000040ULL),64);
    bufp->fullIData(oldp+1310,(0x000000c8U),32);
    bufp->fullIData(oldp+1311,(0x00000104U),32);
    bufp->fullSData(oldp+1312,(0x0b00U),12);
    bufp->fullSData(oldp+1313,(0x0b02U),12);
    bufp->fullSData(oldp+1314,(0x0b03U),12);
    bufp->fullSData(oldp+1315,(0x0320U),12);
    bufp->fullIData(oldp+1316,(8U),32);
    bufp->fullIData(oldp+1317,(3U),32);
    bufp->fullIData(oldp+1318,(4U),32);
    bufp->fullCData(oldp+1319,(7U),3);
    bufp->fullCData(oldp+1320,(8U),4);
    bufp->fullBit(oldp+1321,(0U));
    bufp->fullSData(oldp+1322,(0x0b04U),12);
    bufp->fullSData(oldp+1323,(0x0b05U),12);
    bufp->fullSData(oldp+1324,(0x0b06U),12);
    bufp->fullSData(oldp+1325,(0x0b07U),12);
    bufp->fullSData(oldp+1326,(0x0b08U),12);
    bufp->fullSData(oldp+1327,(0x0b09U),12);
    bufp->fullSData(oldp+1328,(0x0b0aU),12);
    bufp->fullSData(oldp+1329,(0x0b0bU),12);
    bufp->fullSData(oldp+1330,(0x0b0cU),12);
    bufp->fullSData(oldp+1331,(0x0b0dU),12);
    bufp->fullSData(oldp+1332,(0x0b0eU),12);
    bufp->fullSData(oldp+1333,(0x0300U),12);
    bufp->fullSData(oldp+1334,(0x0305U),12);
    bufp->fullSData(oldp+1335,(0x0341U),12);
    bufp->fullSData(oldp+1336,(0x0342U),12);
    bufp->fullSData(oldp+1337,(0x0343U),12);
    bufp->fullSData(oldp+1338,(0x0304U),12);
    bufp->fullSData(oldp+1339,(0x0344U),12);
    bufp->fullQData(oldp+1340,(0x0000000000000100ULL),64);
    bufp->fullQData(oldp+1342,(0x0000000000001880ULL),64);
    bufp->fullIData(oldp+1344,(3U),32);
    bufp->fullIData(oldp+1345,(7U),32);
    bufp->fullIData(oldp+1346,(0x0000000bU),32);
    bufp->fullIData(oldp+1347,(0x0000000cU),32);
    bufp->fullIData(oldp+1348,(0x00000010U),32);
    bufp->fullIData(oldp+1349,(5U),32);
    bufp->fullCData(oldp+1350,(0x0fU),4);
    bufp->fullCData(oldp+1351,(0x10U),5);
    bufp->fullIData(oldp+1352,(0x000000a0U),32);
    bufp->fullIData(oldp+1353,(0x00000020U),32);
    bufp->fullIData(oldp+1354,(0x00000080U),32);
    bufp->fullIData(oldp+1355,(7U),32);
    bufp->fullIData(oldp+1356,(0x0000007fU),32);
    bufp->fullQData(oldp+1357,(4ULL),64);
    bufp->fullIData(oldp+1359,(0x00001000U),32);
    bufp->fullIData(oldp+1360,(0x0000000cU),32);
    bufp->fullIData(oldp+1361,(2U),32);
    bufp->fullIData(oldp+1362,(1U),32);
    bufp->fullIData(oldp+1363,(2U),32);
    bufp->fullCData(oldp+1364,(0x80U),8);
    bufp->fullIData(oldp+1365,(4U),32);
    bufp->fullIData(oldp+1366,(0x00010000U),32);
    bufp->fullIData(oldp+1367,(0x0000001aU),32);
    bufp->fullIData(oldp+1368,(0x00000040U),32);
    bufp->fullIData(oldp+1369,(9U),32);
    bufp->fullIData(oldp+1370,(6U),32);
    bufp->fullCData(oldp+1371,(3U),6);
    bufp->fullCData(oldp+1372,(0x0bU),6);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_full_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtop_tb___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_full_0\n"); );
    // Body
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtop_tb___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtop_tb___024root__trace_full_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_full_0_sub_0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+1,(vlSelfRef.top_tb__DOT__csr_req_valid));
    bufp->fullBit(oldp+2,(vlSelfRef.top_tb__DOT__csr_write));
    bufp->fullSData(oldp+3,(vlSelfRef.top_tb__DOT__csr_addr),12);
    bufp->fullQData(oldp+4,(vlSelfRef.top_tb__DOT__csr_wdata),64);
    bufp->fullQData(oldp+6,(vlSelfRef.top_tb__DOT__csr_cycles_sample),64);
    bufp->fullQData(oldp+8,(vlSelfRef.top_tb__DOT__csr_instret_sample),64);
    bufp->fullQData(oldp+10,(vlSelfRef.top_tb__DOT__csr_cycle_before),64);
    bufp->fullQData(oldp+12,(vlSelfRef.top_tb__DOT__csr_cycle_blocked),64);
    bufp->fullQData(oldp+14,(vlSelfRef.top_tb__DOT__csr_cycle_after),64);
    bufp->fullIData(oldp+16,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_clear_dbg_cnt),32);
    bufp->fullIData(oldp+17,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__branch_dbg_cnt),32);
    bufp->fullIData(oldp+18,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_enq_cnt),32);
    bufp->fullIData(oldp+19,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_drop_cnt),32);
    bufp->fullIData(oldp+20,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_complete_cnt),32);
    bufp->fullWData(oldp+21,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload),134);
    bufp->fullWData(oldp+26,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload),134);
    bufp->fullIData(oldp+31,(vlSelfRef.top_tb__DOT__debug_completion_cnt),32);
    bufp->fullIData(oldp+32,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_dbg_cnt),32);
    bufp->fullIData(oldp+33,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt),32);
    bufp->fullIData(oldp+34,(vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt),32);
    bufp->fullBit(oldp+35,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_log_pending_q));
    bufp->fullIData(oldp+36,(vlSelfRef.top_tb__DOT__u_core__DOT__branch_redirect_dbg_cnt),32);
    bufp->fullIData(oldp+37,(vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_dbg_cnt),32);
    bufp->fullQData(oldp+38,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d),64);
    bufp->fullQData(oldp+40,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_d),64);
    bufp->fullQData(oldp+42,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_d),64);
    bufp->fullQData(oldp+44,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_d),64);
    bufp->fullQData(oldp+46,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_d),64);
    bufp->fullQData(oldp+48,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_d),64);
    bufp->fullQData(oldp+50,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_d),64);
    bufp->fullQData(oldp+52,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_d),64);
    bufp->fullIData(oldp+54,(vlSelfRef.top_tb__DOT__cycle_ctr),32);
    bufp->fullWData(oldp+55,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_debug_bundle_q),625);
    bufp->fullBit(oldp+75,(((0x000000c8U <= vlSelfRef.top_tb__DOT__cycle_ctr) 
                            & (0x00000104U > vlSelfRef.top_tb__DOT__cycle_ctr))));
    bufp->fullQData(oldp+76,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__pc_q),64);
    bufp->fullBit(oldp+78,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_imem__DOT__imem_resp_valid_q)))));
    bufp->fullBit(oldp+79,(vlSelfRef.top_tb__DOT__u_imem__DOT__imem_resp_valid_q));
    bufp->fullQData(oldp+80,(vlSelfRef.top_tb__DOT__imem_resp),33);
    bufp->fullBit(oldp+82,(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid));
    bufp->fullWData(oldp+83,(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus),134);
    bufp->fullBit(oldp+88,(vlSelfRef.top_tb__DOT__dmem_req_ready));
    bufp->fullBit(oldp+89,(vlSelfRef.top_tb__DOT__u_imem__DOT__dmem_resp_valid_q));
    bufp->fullWData(oldp+90,(vlSelfRef.top_tb__DOT__u_imem__DOT__dmem_resp_q),65);
    bufp->fullWData(oldp+93,(vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q),896);
    bufp->fullIData(oldp+121,(vlSelfRef.top_tb__DOT__store_ok_cnt),32);
    bufp->fullIData(oldp+122,(vlSelfRef.top_tb__DOT__store_exc_cnt),32);
    bufp->fullIData(oldp+123,(vlSelfRef.top_tb__DOT__load_ok_cnt),32);
    bufp->fullIData(oldp+124,(vlSelfRef.top_tb__DOT__load_exc_cnt),32);
    bufp->fullIData(oldp+125,(vlSelfRef.top_tb__DOT__branch_comp_cnt),32);
    bufp->fullIData(oldp+126,(vlSelfRef.top_tb__DOT__branch_taken_cnt),32);
    bufp->fullIData(oldp+127,(vlSelfRef.top_tb__DOT__commit_store_ok_cnt),32);
    bufp->fullIData(oldp+128,(vlSelfRef.top_tb__DOT__commit_store_exc_cnt),32);
    bufp->fullIData(oldp+129,(vlSelfRef.top_tb__DOT__commit_load_ok_cnt),32);
    bufp->fullIData(oldp+130,(vlSelfRef.top_tb__DOT__commit_load_exc_cnt),32);
    bufp->fullIData(oldp+131,(vlSelfRef.top_tb__DOT__branch_phase_commit_store_ok_base),32);
    bufp->fullIData(oldp+132,(vlSelfRef.top_tb__DOT__branch_phase_commit_store_exc_base),32);
    bufp->fullIData(oldp+133,(vlSelfRef.top_tb__DOT__branch_phase_commit_load_ok_base),32);
    bufp->fullIData(oldp+134,(vlSelfRef.top_tb__DOT__branch_phase_commit_load_exc_base),32);
    bufp->fullCData(oldp+135,((7U & (((1U & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q)) 
                                      + (1U & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                                               >> 1U))) 
                                     + ((1U & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                                               >> 2U)) 
                                        + (1U & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                                                 >> 3U)))))),3);
    bufp->fullCData(oldp+136,(vlSelfRef.top_tb__DOT__test_phase_q),2);
    bufp->fullBit(oldp+137,(vlSelfRef.top_tb__DOT__load_redirect_sent_q));
    bufp->fullBit(oldp+138,(vlSelfRef.top_tb__DOT__branch_redirect_sent_q));
    bufp->fullBit(oldp+139,(vlSelfRef.top_tb__DOT__checkpoint_depth_hit_q));
    bufp->fullBit(oldp+140,(vlSelfRef.top_tb__DOT__branch_phase_started_q));
    bufp->fullWData(oldp+141,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q),99);
    bufp->fullWData(oldp+145,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q),198);
    bufp->fullWData(oldp+152,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q),625);
    bufp->fullWData(oldp+172,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o),625);
    bufp->fullWData(oldp+192,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o),625);
    bufp->fullWData(oldp+212,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o),625);
    bufp->fullWData(oldp+232,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus),625);
    bufp->fullWData(oldp+252,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus),625);
    bufp->fullWData(oldp+272,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus),625);
    bufp->fullBit(oldp+292,((0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))));
    bufp->fullBit(oldp+293,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))));
    bufp->fullBit(oldp+294,((0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q))));
    bufp->fullBit(oldp+295,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q))));
    bufp->fullBit(oldp+296,((0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q))));
    bufp->fullBit(oldp+297,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q))));
    bufp->fullBit(oldp+298,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_valid));
    bufp->fullBit(oldp+299,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_valid));
    bufp->fullBit(oldp+300,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_valid));
    bufp->fullBit(oldp+301,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__busy_q)))));
    bufp->fullBit(oldp+302,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__busy_q)))));
    bufp->fullQData(oldp+303,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_value),64);
    bufp->fullQData(oldp+305,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_value),64);
    bufp->fullQData(oldp+307,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_value),64);
    bufp->fullQData(oldp+309,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_value),64);
    bufp->fullQData(oldp+311,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_value),64);
    bufp->fullQData(oldp+313,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_value),64);
    bufp->fullBit(oldp+315,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_ready));
    bufp->fullBit(oldp+316,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_ready));
    bufp->fullBit(oldp+317,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_ready));
    bufp->fullBit(oldp+318,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_ready));
    bufp->fullBit(oldp+319,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready));
    bufp->fullBit(oldp+320,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready));
    bufp->fullBit(oldp+321,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid)))));
    bufp->fullBit(oldp+322,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid)))));
    bufp->fullBit(oldp+323,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_valid)))));
    bufp->fullBit(oldp+324,(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid));
    bufp->fullBit(oldp+325,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid));
    bufp->fullBit(oldp+326,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_valid));
    bufp->fullWData(oldp+327,(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle),625);
    bufp->fullWData(oldp+347,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle),625);
    bufp->fullWData(oldp+367,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle),625);
    bufp->fullCData(oldp+387,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__tail_q),7);
    bufp->fullBit(oldp+388,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_valid) 
                             | ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_valid) 
                                | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_valid)))));
    bufp->fullBit(oldp+389,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found));
    bufp->fullCData(oldp+390,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx),2);
    bufp->fullCData(oldp+391,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q),4);
    bufp->fullCData(oldp+392,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[0]),4);
    bufp->fullCData(oldp+393,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[1]),4);
    bufp->fullCData(oldp+394,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[2]),4);
    bufp->fullCData(oldp+395,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[3]),4);
    bufp->fullSData(oldp+396,(vlSelfRef.top_tb__DOT__u_core__DOT__perf_inhibit_mask),14);
    bufp->fullBit(oldp+397,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_has_target_q));
    bufp->fullQData(oldp+398,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_q),64);
    bufp->fullQData(oldp+400,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_q),64);
    bufp->fullQData(oldp+402,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_effective),64);
    bufp->fullQData(oldp+404,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective),64);
    bufp->fullBit(oldp+406,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_q));
    bufp->fullSData(oldp+407,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_seq_q),9);
    bufp->fullBit(oldp+408,((((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                               >> 5U) & (IData)(((0x00073000U 
                                                  == 
                                                  (0xfffff000U 
                                                   & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U])) 
                                                 & (0U 
                                                    == 
                                                    (0x0000001fU 
                                                     & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))))) 
                             & ((0U == (0x00000fffU 
                                        & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[4U] 
                                            << 7U) 
                                           | (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U] 
                                              >> 0x00000019U)))) 
                                | (1U == (0x00000fffU 
                                          & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[4U] 
                                              << 7U) 
                                             | (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U] 
                                                >> 0x00000019U))))))));
    bufp->fullBit(oldp+409,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                              >> 5U) & (IData)(((0x00073000U 
                                                 == 
                                                 (0xfffff000U 
                                                  & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U])) 
                                                & (0U 
                                                   == 
                                                   (0x0000001fU 
                                                    & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])))))));
    bufp->fullSData(oldp+410,((0x00000fffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[4U] 
                                               << 7U) 
                                              | (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U] 
                                                 >> 0x00000019U)))),12);
    bufp->fullCData(oldp+411,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_phys_o),8);
    bufp->fullBit(oldp+412,((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q))));
    bufp->fullBit(oldp+413,(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_int_sel));
    bufp->fullBit(oldp+414,((2U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                           << 2U) | 
                                          (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                           >> 0x0000001eU))))));
    bufp->fullBit(oldp+415,(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_fp_sel));
    bufp->fullBit(oldp+416,(vlSelfRef.top_tb__DOT__u_core__DOT__decode_queue_ready));
    bufp->fullBit(oldp+417,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest));
    bufp->fullBit(oldp+418,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                                >> 0x00000019U))));
    bufp->fullBit(oldp+419,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                                >> 0x00000018U))));
    bufp->fullBit(oldp+420,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                >> 0x00000019U))));
    bufp->fullBit(oldp+421,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                >> 0x00000018U))));
    bufp->fullBit(oldp+422,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                >> 0x00000019U))));
    bufp->fullBit(oldp+423,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                >> 0x00000018U))));
    bufp->fullBit(oldp+424,(vlSelfRef.top_tb__DOT__u_core__DOT__int_operands_ready));
    bufp->fullBit(oldp+425,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_operands_ready));
    bufp->fullBit(oldp+426,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                             & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                     >> 0x00000019U)) 
                                 | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready)) 
                                & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                       >> 0x00000018U)) 
                                   | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready))))));
    bufp->fullBit(oldp+427,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unit_ready_o));
    bufp->fullBit(oldp+428,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                              >> 5U) & ((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q)) 
                                        & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest)))));
    bufp->fullBit(oldp+429,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__decode_queue_ready)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                >> 5U))));
    bufp->fullBit(oldp+430,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                              >> 5U) & ((~ ((2U == 
                                             (7U & 
                                              (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                               >> 6U))) 
                                            | (3U == 
                                               (7U 
                                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                   >> 6U))))) 
                                        & (0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))))));
    bufp->fullBit(oldp+431,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                              >> 5U) & (IData)(((0x00000080U 
                                                 == 
                                                 (0x000001c0U 
                                                  & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U])) 
                                                & (0x10U 
                                                   == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)))))));
    bufp->fullBit(oldp+432,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                              >> 5U) & (IData)(((0x000000c0U 
                                                 == 
                                                 (0x000001c0U 
                                                  & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U])) 
                                                & (0x10U 
                                                   == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)))))));
    bufp->fullBit(oldp+433,((1U & (~ ((2U == (7U & 
                                              (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                               >> 6U))) 
                                      | (3U == (7U 
                                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                   >> 6U))))))));
    bufp->fullBit(oldp+434,((2U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                          >> 6U)))));
    bufp->fullBit(oldp+435,((3U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                          >> 6U)))));
    bufp->fullBit(oldp+436,((4U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))));
    bufp->fullBit(oldp+437,((2U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q))));
    bufp->fullBit(oldp+438,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__busy_q));
    bufp->fullBit(oldp+439,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_operands_ready) 
                             & (((2U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q)) 
                                 & ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                    & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                       >> 0x0000001bU))) 
                                | ((4U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q)) 
                                   & ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                      & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                         >> 0x0000001cU)))))));
    bufp->fullBit(oldp+440,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                >> 0x0000001bU))));
    bufp->fullBit(oldp+441,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                >> 0x0000001cU))));
    bufp->fullBit(oldp+442,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_int_valid));
    bufp->fullBit(oldp+443,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_valid));
    bufp->fullBit(oldp+444,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_fp_valid));
    bufp->fullWData(oldp+445,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q),625);
    bufp->fullWData(oldp+465,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus),625);
    bufp->fullWData(oldp+485,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q),625);
    bufp->fullBit(oldp+505,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_ls));
    bufp->fullBit(oldp+506,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_fp));
    bufp->fullCData(oldp+507,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q),3);
    bufp->fullCData(oldp+508,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__wr_ptr_q),3);
    bufp->fullIData(oldp+509,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__survivors),32);
    bufp->fullIData(oldp+510,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__entries),32);
    bufp->fullCData(oldp+511,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__new_tail),3);
    bufp->fullCData(oldp+512,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__new_count),4);
    bufp->fullIData(oldp+513,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+514,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+515,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT__idx),32);
    bufp->fullIData(oldp+516,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk5__DOT__i),32);
    bufp->fullBit(oldp+517,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk6__DOT__push_fire));
    bufp->fullBit(oldp+518,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk6__DOT__pop_fire));
    bufp->fullQData(oldp+519,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_q),64);
    bufp->fullQData(oldp+521,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_q),64);
    bufp->fullQData(oldp+523,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_q),64);
    bufp->fullQData(oldp+525,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_q),64);
    bufp->fullQData(oldp+527,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_q),64);
    bufp->fullQData(oldp+529,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_q),64);
    bufp->fullCData(oldp+531,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__unused_fault),2);
    bufp->fullQData(oldp+532,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__imm_d),64);
    bufp->fullCData(oldp+534,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d),3);
    bufp->fullCData(oldp+535,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__unit_d),3);
    bufp->fullBit(oldp+536,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_d));
    bufp->fullBit(oldp+537,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_d));
    bufp->fullBit(oldp+538,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_d));
    bufp->fullBit(oldp+539,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_d));
    bufp->fullBit(oldp+540,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_d));
    bufp->fullBit(oldp+541,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_d));
    bufp->fullCData(oldp+542,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q),4);
    bufp->fullCData(oldp+543,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__wr_ptr_q),4);
    bufp->fullCData(oldp+544,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q),5);
    bufp->fullCData(oldp+545,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__wr_tmp),4);
    bufp->fullCData(oldp+546,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__count_tmp),5);
    bufp->fullIData(oldp+547,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop),32);
    bufp->fullCData(oldp+548,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx),4);
    bufp->fullSData(oldp+549,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq),9);
    bufp->fullCData(oldp+550,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q),4);
    bufp->fullCData(oldp+551,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__wr_ptr_q),4);
    bufp->fullCData(oldp+552,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q),5);
    bufp->fullCData(oldp+553,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__wr_tmp),4);
    bufp->fullCData(oldp+554,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__count_tmp),5);
    bufp->fullIData(oldp+555,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop),32);
    bufp->fullCData(oldp+556,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx),4);
    bufp->fullSData(oldp+557,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq),9);
    bufp->fullCData(oldp+558,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q),4);
    bufp->fullCData(oldp+559,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__wr_ptr_q),4);
    bufp->fullCData(oldp+560,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q),5);
    bufp->fullCData(oldp+561,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__wr_tmp),4);
    bufp->fullCData(oldp+562,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__count_tmp),5);
    bufp->fullIData(oldp+563,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop),32);
    bufp->fullCData(oldp+564,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx),4);
    bufp->fullSData(oldp+565,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq),9);
    bufp->fullBit(oldp+566,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__busy_q));
    bufp->fullCData(oldp+567,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__latency_cnt_q),2);
    bufp->fullBit(oldp+568,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__busy_q));
    bufp->fullCData(oldp+569,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__latency_cnt_q),3);
    bufp->fullCData(oldp+570,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__op_d),5);
    bufp->fullBit(oldp+571,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_ecall_d));
    bufp->fullBit(oldp+572,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_ebreak_d));
    bufp->fullBit(oldp+573,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_mret_d));
    bufp->fullBit(oldp+574,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__branch_like_d));
    bufp->fullQData(oldp+575,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dbg_lhs),64);
    bufp->fullQData(oldp+577,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dbg_rhs),64);
    bufp->fullCData(oldp+579,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_q),7);
    bufp->fullCData(oldp+580,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_q),7);
    bufp->fullCData(oldp+581,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q),8);
    bufp->fullCData(oldp+582,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[0]),7);
    bufp->fullCData(oldp+583,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[1]),7);
    bufp->fullCData(oldp+584,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[2]),7);
    bufp->fullCData(oldp+585,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[3]),7);
    bufp->fullCData(oldp+586,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[0]),7);
    bufp->fullCData(oldp+587,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[1]),7);
    bufp->fullCData(oldp+588,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[2]),7);
    bufp->fullCData(oldp+589,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[3]),7);
    bufp->fullCData(oldp+590,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[0]),8);
    bufp->fullCData(oldp+591,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[1]),8);
    bufp->fullCData(oldp+592,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[2]),8);
    bufp->fullCData(oldp+593,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[3]),8);
    bufp->fullCData(oldp+594,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_valid_q),4);
    bufp->fullIData(oldp+595,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk1__DOT__ck),32);
    bufp->fullIData(oldp+596,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk2__DOT__i),32);
    bufp->fullBit(oldp+597,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__alloc_fire));
    bufp->fullBit(oldp+598,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__free_fire));
    bufp->fullIData(oldp+599,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__unnamedblk4__DOT__ck),32);
    bufp->fullIData(oldp+600,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__unnamedblk5__DOT__i),32);
    bufp->fullBit(oldp+601,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__req_inflight_q));
    bufp->fullBit(oldp+602,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__drop_resp_q));
    bufp->fullBit(oldp+603,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_valid_q));
    bufp->fullQData(oldp+604,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__req_pc_q),64);
    bufp->fullBit(oldp+606,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready));
    bufp->fullBit(oldp+607,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs1_ready));
    bufp->fullBit(oldp+608,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs2_ready));
    bufp->fullWData(oldp+609,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk2__DOT__bundle_d),625);
    bufp->fullBit(oldp+629,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready));
    bufp->fullBit(oldp+630,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs1_ready));
    bufp->fullBit(oldp+631,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs2_ready));
    bufp->fullWData(oldp+632,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk2__DOT__bundle_d),625);
    bufp->fullBit(oldp+652,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready));
    bufp->fullBit(oldp+653,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs1_ready));
    bufp->fullBit(oldp+654,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs2_ready));
    bufp->fullWData(oldp+655,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk2__DOT__bundle_d),625);
    bufp->fullWData(oldp+675,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                              [0U]),650);
    bufp->fullWData(oldp+696,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                              [1U]),650);
    bufp->fullWData(oldp+717,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                              [2U]),650);
    bufp->fullWData(oldp+738,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                              [3U]),650);
    bufp->fullWData(oldp+759,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                              [0U]),714);
    bufp->fullWData(oldp+782,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                              [1U]),714);
    bufp->fullCData(oldp+805,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q),2);
    bufp->fullCData(oldp+806,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_tail_q),2);
    bufp->fullCData(oldp+807,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q),3);
    bufp->fullBit(oldp+808,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_head_q));
    bufp->fullBit(oldp+809,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_tail_q));
    bufp->fullCData(oldp+810,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q),2);
    bufp->fullWData(oldp+811,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_bundle_q),625);
    bufp->fullSData(oldp+831,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_addr_q),12);
    bufp->fullCData(oldp+832,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_size_q),4);
    bufp->fullBit(oldp+833,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_unsigned_q));
    bufp->fullBit(oldp+834,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_is_load_q));
    bufp->fullBit(oldp+835,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_forward_hit_q));
    bufp->fullQData(oldp+836,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_forward_data_q),64);
    bufp->fullBit(oldp+838,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_exc_pending_q));
    bufp->fullCData(oldp+839,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_exc_cause_q),6);
    bufp->fullCData(oldp+840,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__latency_cnt_q),3);
    bufp->fullBit(oldp+841,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q));
    bufp->fullQData(oldp+842,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_load_data_q),64);
    bufp->fullBit(oldp+844,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_load_data_valid_q));
    bufp->fullBit(oldp+845,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q));
    bufp->fullWData(oldp+846,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q),121);
    bufp->fullBit(oldp+850,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q) 
                             & ((IData)(vlSelfRef.top_tb__DOT__dmem_req_ready) 
                                & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid)))));
    bufp->fullBit(oldp+851,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q)) 
                             & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid) 
                                & ((IData)(vlSelfRef.top_tb__DOT__dmem_req_ready) 
                                   & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q))))));
    bufp->fullWData(oldp+852,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry),650);
    bufp->fullBit(oldp+873,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))));
    bufp->fullBit(oldp+874,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q))));
    bufp->fullBit(oldp+875,((4U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))));
    bufp->fullBit(oldp+876,((2U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q))));
    bufp->fullBit(oldp+877,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_hit_head));
    bufp->fullQData(oldp+878,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_data_head),64);
    bufp->fullBit(oldp+880,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_pending));
    bufp->fullBit(oldp+881,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_idx));
    bufp->fullIData(oldp+882,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk1__DOT__i),32);
    bufp->fullBit(oldp+883,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__drop_issue));
    bufp->fullSData(oldp+884,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__addr_index),12);
    bufp->fullCData(oldp+885,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__size_bytes),4);
    bufp->fullBit(oldp+886,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__exc_pending));
    bufp->fullSData(oldp+887,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__addr_index),12);
    bufp->fullCData(oldp+888,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__size_bytes),4);
    bufp->fullBit(oldp+889,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__exc_pending));
    bufp->fullBit(oldp+890,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx));
    bufp->fullWData(oldp+891,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk20__DOT__bundle_d),625);
    bufp->fullBit(oldp+911,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk21__DOT__pop_store_entry));
    bufp->fullIData(oldp+912,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk4__DOT__i),32);
    bufp->fullIData(oldp+913,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk5__DOT__j),32);
    bufp->fullIData(oldp+914,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk6__DOT__i),32);
    bufp->fullIData(oldp+915,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk7__DOT__j),32);
    bufp->fullWData(oldp+916,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                              [0U]),650);
    bufp->fullWData(oldp+937,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                              [1U]),650);
    bufp->fullWData(oldp+958,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                              [2U]),650);
    bufp->fullWData(oldp+979,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                              [3U]),650);
    bufp->fullWData(oldp+1000,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_tmp
                               [0U]),714);
    bufp->fullWData(oldp+1023,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_tmp
                               [1U]),714);
    bufp->fullIData(oldp+1046,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_load_count),32);
    bufp->fullIData(oldp+1047,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_store_count),32);
    bufp->fullIData(oldp+1048,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_entries),32);
    bufp->fullIData(oldp+1049,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_entries),32);
    bufp->fullCData(oldp+1050,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_load_tail_ptr),2);
    bufp->fullBit(oldp+1051,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_store_tail_ptr));
    bufp->fullIData(oldp+1052,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk10__DOT__j),32);
    bufp->fullIData(oldp+1053,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk11__DOT__i),32);
    bufp->fullIData(oldp+1054,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk11__DOT__unnamedblk12__DOT__idx),32);
    bufp->fullIData(oldp+1055,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk13__DOT__i),32);
    bufp->fullIData(oldp+1056,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk13__DOT__unnamedblk14__DOT__idx),32);
    bufp->fullIData(oldp+1057,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk15__DOT__i),32);
    bufp->fullIData(oldp+1058,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk16__DOT__j),32);
    bufp->fullIData(oldp+1059,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk9__DOT__i),32);
    bufp->fullCData(oldp+1060,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0U] 
                                               >> 0x0000000cU))),8);
    bufp->fullCData(oldp+1061,((0x000000ffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[1U] 
                                                << 4U) 
                                               | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
                                                  >> 0x0000001cU)))),8);
    bufp->fullCData(oldp+1062,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
                                               >> 0x00000014U))),8);
    bufp->fullCData(oldp+1063,((0x000000ffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[1U] 
                                                << 4U) 
                                               | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
                                                  >> 0x0000001cU)))),8);
    bufp->fullCData(oldp+1064,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
                                               >> 0x00000014U))),8);
    bufp->fullCData(oldp+1065,((0x000000ffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[1U] 
                                                << 4U) 
                                               | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
                                                  >> 0x0000001cU)))),8);
    bufp->fullCData(oldp+1066,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
                                               >> 0x00000014U))),8);
    bufp->fullIData(oldp+1067,(vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__unnamedblk1__DOT__i),32);
    bufp->fullIData(oldp+1068,(vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__unnamedblk2__DOT__i),32);
    bufp->fullCData(oldp+1069,(((0U == (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                        >> 0x0000001bU))
                                 ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                [(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                  >> 0x0000001bU)])),8);
    bufp->fullCData(oldp+1070,(((0U == (0x0000001fU 
                                        & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                           >> 0x00000016U)))
                                 ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                [(0x0000001fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                                 >> 0x00000016U))])),8);
    bufp->fullCData(oldp+1071,(((0U == (0x0000001fU 
                                        & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))
                                 ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                [(0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])])),8);
    bufp->fullCData(oldp+1072,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rd_prev_phys),8);
    bufp->fullSData(oldp+1073,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rob_seq_q),9);
    bufp->fullIData(oldp+1074,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__instr_seq_q),32);
    bufp->fullCData(oldp+1075,((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                >> 0x0000001bU)),5);
    bufp->fullCData(oldp+1076,((0x0000001fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                               >> 0x00000016U))),5);
    bufp->fullCData(oldp+1077,((0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])),5);
    bufp->fullCData(oldp+1078,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[0]),8);
    bufp->fullCData(oldp+1079,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[1]),8);
    bufp->fullCData(oldp+1080,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[2]),8);
    bufp->fullCData(oldp+1081,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[3]),8);
    bufp->fullCData(oldp+1082,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[4]),8);
    bufp->fullCData(oldp+1083,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[5]),8);
    bufp->fullCData(oldp+1084,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[6]),8);
    bufp->fullCData(oldp+1085,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[7]),8);
    bufp->fullCData(oldp+1086,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[8]),8);
    bufp->fullCData(oldp+1087,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[9]),8);
    bufp->fullCData(oldp+1088,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[10]),8);
    bufp->fullCData(oldp+1089,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[11]),8);
    bufp->fullCData(oldp+1090,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[12]),8);
    bufp->fullCData(oldp+1091,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[13]),8);
    bufp->fullCData(oldp+1092,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[14]),8);
    bufp->fullCData(oldp+1093,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[15]),8);
    bufp->fullCData(oldp+1094,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[16]),8);
    bufp->fullCData(oldp+1095,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[17]),8);
    bufp->fullCData(oldp+1096,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[18]),8);
    bufp->fullCData(oldp+1097,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[19]),8);
    bufp->fullCData(oldp+1098,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[20]),8);
    bufp->fullCData(oldp+1099,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[21]),8);
    bufp->fullCData(oldp+1100,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[22]),8);
    bufp->fullCData(oldp+1101,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[23]),8);
    bufp->fullCData(oldp+1102,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[24]),8);
    bufp->fullCData(oldp+1103,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[25]),8);
    bufp->fullCData(oldp+1104,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[26]),8);
    bufp->fullCData(oldp+1105,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[27]),8);
    bufp->fullCData(oldp+1106,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[28]),8);
    bufp->fullCData(oldp+1107,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[29]),8);
    bufp->fullCData(oldp+1108,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[30]),8);
    bufp->fullCData(oldp+1109,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[31]),8);
    bufp->fullCData(oldp+1110,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__checkpoint_valid_q),4);
    bufp->fullIData(oldp+1111,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__idx),32);
    bufp->fullCData(oldp+1112,(((0U == (0x0000001fU 
                                        & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))
                                 ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                [(0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])])),8);
    bufp->fullIData(oldp+1113,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__unnamedblk1__DOT__ck),32);
    bufp->fullCData(oldp+1114,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q),7);
    bufp->fullIData(oldp+1115,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__unnamedblk2__DOT__i),32);
    bufp->fullIData(oldp+1116,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__unnamedblk3__DOT__i),32);
    bufp->fullIData(oldp+1117,(vlSelfRef.top_tb__DOT__u_core__DOT__unnamedblk2__DOT__ck),32);
    bufp->fullIData(oldp+1118,(vlSelfRef.top_tb__DOT__u_core__DOT__unnamedblk3__DOT__ck),32);
    bufp->fullBit(oldp+1119,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                              & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_ready) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready)))));
    bufp->fullBit(oldp+1120,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                              & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_ready) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready)))));
    bufp->fullBit(oldp+1121,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                              & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_ready) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready)))));
    bufp->fullBit(oldp+1122,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry) 
                              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid))));
    bufp->fullBit(oldp+1123,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry) 
                              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_ls))));
    bufp->fullBit(oldp+1124,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry) 
                              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_fp))));
    bufp->fullBit(oldp+1125,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                              & (0U != (0x0000001fU 
                                        & (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000fU] 
                                           >> 0x0000000eU))))));
    bufp->fullBit(oldp+1126,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                               >> 5U) & (0x80U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)))));
    bufp->fullBit(oldp+1127,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i)) 
                              & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                 >> 5U))));
    bufp->fullBit(oldp+1128,((1U & (VL_REDXOR_32(((
                                                   (((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0U] 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[1U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[2U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[3U]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[4U]) 
                                                                ^ 
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[5U]) 
                                                               ^ 
                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[6U]) 
                                                              ^ 
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[7U]) 
                                                             ^ 
                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[8U]) 
                                                            ^ 
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[9U]) 
                                                           ^ 
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000aU]) 
                                                          ^ 
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000bU]) 
                                                         ^ 
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000cU]) 
                                                        ^ 
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000dU]) 
                                                       ^ 
                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000eU]) 
                                                      ^ 
                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000fU]) 
                                                     ^ 
                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U]) 
                                                    ^ 
                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000011U]) 
                                                   ^ 
                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000012U]) 
                                                  ^ 
                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000013U])) 
                                    ^ (VL_REDXOR_32(
                                                    (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[1U]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[2U]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[3U]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[4U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[5U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[6U]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[7U]) 
                                                                ^ 
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[8U]) 
                                                               ^ 
                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[9U]) 
                                                              ^ 
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000aU]) 
                                                             ^ 
                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000bU]) 
                                                            ^ 
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU]) 
                                                           ^ 
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000dU]) 
                                                          ^ 
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000eU]) 
                                                         ^ 
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000fU]) 
                                                        ^ 
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000010U]) 
                                                       ^ 
                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000011U]) 
                                                      ^ 
                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000012U]) 
                                                     ^ 
                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000013U])) 
                                       ^ (VL_REDXOR_32(
                                                       (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
                                                                          ^ 
                                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[1U]) 
                                                                         ^ 
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[2U]) 
                                                                        ^ 
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[3U]) 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[4U]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[5U]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[6U]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[7U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[8U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[9U]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000aU]) 
                                                                ^ 
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000bU]) 
                                                               ^ 
                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU]) 
                                                              ^ 
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000dU]) 
                                                             ^ 
                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000eU]) 
                                                            ^ 
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000fU]) 
                                                           ^ 
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000010U]) 
                                                          ^ 
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000011U]) 
                                                         ^ 
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000012U]) 
                                                        ^ 
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000013U])) 
                                          ^ (VL_REDXOR_32(
                                                          (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
                                                                             ^ 
                                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[1U]) 
                                                                            ^ 
                                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[2U]) 
                                                                           ^ 
                                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[3U]) 
                                                                          ^ 
                                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[4U]) 
                                                                         ^ 
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[5U]) 
                                                                        ^ 
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[6U]) 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[7U]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[8U]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[9U]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000aU]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000bU]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000dU]) 
                                                                ^ 
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000eU]) 
                                                               ^ 
                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000fU]) 
                                                              ^ 
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000010U]) 
                                                             ^ 
                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000011U]) 
                                                            ^ 
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000012U]) 
                                                           ^ 
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000013U])) 
                                             ^ ((0x80U 
                                                 == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
                                                ^ (
                                                   (0U 
                                                    == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
                                                   ^ 
                                                   ((0x10U 
                                                     == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                                                    ^ 
                                                    ((0U 
                                                      == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                                                     ^ 
                                                     ((0x10U 
                                                       == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                                      ^ 
                                                      ((0U 
                                                        == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                                       ^ 
                                                       ((0U 
                                                         == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                                                        ^ 
                                                        (0x10U 
                                                         == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q))))))))))))))));
    bufp->fullBit(oldp+1129,((1U & (VL_REDXOR_32(((
                                                   (((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0U] 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[1U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[2U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[3U]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[4U]) 
                                                                ^ 
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[5U]) 
                                                               ^ 
                                                               vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[6U]) 
                                                              ^ 
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[7U]) 
                                                             ^ 
                                                             vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[8U]) 
                                                            ^ 
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[9U]) 
                                                           ^ 
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x0000000aU]) 
                                                          ^ 
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x0000000bU]) 
                                                         ^ 
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x0000000cU]) 
                                                        ^ 
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x0000000dU]) 
                                                       ^ 
                                                       vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x0000000eU]) 
                                                      ^ 
                                                      vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x0000000fU]) 
                                                     ^ 
                                                     vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x00000010U]) 
                                                    ^ 
                                                    vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x00000011U]) 
                                                   ^ 
                                                   vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x00000012U]) 
                                                  ^ 
                                                  vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0x00000013U])) 
                                    ^ (VL_REDXOR_32(
                                                    (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0U] 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[1U]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[2U]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[3U]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[4U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[5U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[6U]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[7U]) 
                                                                ^ 
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[8U]) 
                                                               ^ 
                                                               vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[9U]) 
                                                              ^ 
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x0000000aU]) 
                                                             ^ 
                                                             vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x0000000bU]) 
                                                            ^ 
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x0000000cU]) 
                                                           ^ 
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x0000000dU]) 
                                                          ^ 
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x0000000eU]) 
                                                         ^ 
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x0000000fU]) 
                                                        ^ 
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x00000010U]) 
                                                       ^ 
                                                       vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x00000011U]) 
                                                      ^ 
                                                      vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x00000012U]) 
                                                     ^ 
                                                     vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x00000013U])) 
                                       ^ (VL_REDXOR_32(
                                                       (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0U] 
                                                                          ^ 
                                                                          vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[1U]) 
                                                                         ^ 
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[2U]) 
                                                                        ^ 
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[3U]) 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[4U]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[5U]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[6U]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[7U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[8U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[9U]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x0000000aU]) 
                                                                ^ 
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x0000000bU]) 
                                                               ^ 
                                                               vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x0000000cU]) 
                                                              ^ 
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x0000000dU]) 
                                                             ^ 
                                                             vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x0000000eU]) 
                                                            ^ 
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x0000000fU]) 
                                                           ^ 
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x00000010U]) 
                                                          ^ 
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x00000011U]) 
                                                         ^ 
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x00000012U]) 
                                                        ^ 
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus[0x00000013U])) 
                                          ^ (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_valid) 
                                              ^ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_valid) 
                                                 ^ 
                                                 ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_valid) 
                                                  ^ 
                                                  (VL_REDXOR_32(
                                                                (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0U] 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[1U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[2U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[3U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[4U]) 
                                                                               ^ 
                                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[5U]) 
                                                                              ^ 
                                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[6U]) 
                                                                             ^ 
                                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[7U]) 
                                                                            ^ 
                                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[8U]) 
                                                                           ^ 
                                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[9U]) 
                                                                          ^ 
                                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x0000000aU]) 
                                                                         ^ 
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x0000000bU]) 
                                                                        ^ 
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x0000000cU]) 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x0000000dU]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x0000000eU]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x0000000fU]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x00000010U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x00000011U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x00000012U]) 
                                                                 ^ 
                                                                 vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q[0x00000013U])) 
                                                   ^ 
                                                   (VL_REDXOR_32(
                                                                 (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0U] 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[1U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[2U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[3U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[4U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[5U]) 
                                                                               ^ 
                                                                               vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[6U]) 
                                                                              ^ 
                                                                              vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[7U]) 
                                                                             ^ 
                                                                             vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[8U]) 
                                                                            ^ 
                                                                            vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[9U]) 
                                                                           ^ 
                                                                           vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x0000000aU]) 
                                                                          ^ 
                                                                          vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x0000000bU]) 
                                                                         ^ 
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x0000000cU]) 
                                                                        ^ 
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x0000000dU]) 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x0000000eU]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x0000000fU]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x00000010U]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x00000011U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x00000012U]) 
                                                                  ^ 
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus[0x00000013U])) 
                                                    ^ 
                                                    (VL_REDXOR_32(
                                                                  (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0U] 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[1U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[2U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[3U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[4U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[5U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[6U]) 
                                                                               ^ 
                                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[7U]) 
                                                                              ^ 
                                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[8U]) 
                                                                             ^ 
                                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[9U]) 
                                                                            ^ 
                                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x0000000aU]) 
                                                                           ^ 
                                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x0000000bU]) 
                                                                          ^ 
                                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x0000000cU]) 
                                                                         ^ 
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x0000000dU]) 
                                                                        ^ 
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x0000000eU]) 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x0000000fU]) 
                                                                      ^ 
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x00000010U]) 
                                                                     ^ 
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x00000011U]) 
                                                                    ^ 
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x00000012U]) 
                                                                   ^ 
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q[0x00000013U])) 
                                                     ^ 
                                                     ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__exec_int_valid) 
                                                      ^ 
                                                      ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_valid) 
                                                       ^ 
                                                       ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__exec_fp_valid) 
                                                        ^ 
                                                        (VL_REDXOR_32(
                                                                      (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0U] 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[3U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[7U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[8U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[9U]) 
                                                                                ^ 
                                                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000aU]) 
                                                                               ^ 
                                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000bU]) 
                                                                              ^ 
                                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU]) 
                                                                             ^ 
                                                                             vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000dU]) 
                                                                            ^ 
                                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000eU]) 
                                                                           ^ 
                                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU]) 
                                                                          ^ 
                                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]) 
                                                                         ^ 
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U]) 
                                                                        ^ 
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U]) 
                                                                       ^ 
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U])) 
                                                         ^ 
                                                         ((8U 
                                                           == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)) 
                                                          ^ 
                                                          ((0U 
                                                            == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)) 
                                                           ^ 
                                                           (VL_REDXOR_64(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_value) 
                                                            ^ 
                                                            (VL_REDXOR_64(
                                                                          (vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_value 
                                                                           ^ vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_value)) 
                                                             ^ 
                                                             (VL_REDXOR_64(
                                                                           (vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_value 
                                                                            ^ vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_value)) 
                                                              ^ 
                                                              (VL_REDXOR_64(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_value) 
                                                               ^ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_ready))))))))))))))))) 
                                             ^ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_ready) 
                                                ^ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_ready) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_ready) 
                                                    ^ 
                                                    ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready) 
                                                     ^ 
                                                     ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready) 
                                                      ^ 
                                                      ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__busy_q) 
                                                       ^ 
                                                       ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unit_ready_o) 
                                                        ^ 
                                                        VL_REDXOR_64(
                                                                     (vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_effective 
                                                                      ^ vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective))))))))))))))));
    bufp->fullBit(oldp+1130,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_fp_sel))));
    bufp->fullBit(oldp+1131,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_int_sel))));
    bufp->fullBit(oldp+1132,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                              & (2U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                               << 2U) 
                                              | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                                 >> 0x0000001eU)))))));
    bufp->fullCData(oldp+1133,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_req_i)
                                 ? (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_phys_o)
                                 : ((0U == (0x0000001fU 
                                            & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))
                                     ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                    [(0x0000001fU & 
                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])]))),8);
    bufp->fullBit(oldp+1134,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid));
    bufp->fullBit(oldp+1135,(vlSelfRef.top_tb__DOT__completion_tap_valid));
    bufp->fullWData(oldp+1136,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre),625);
    bufp->fullBit(oldp+1156,(vlSelfRef.top_tb__DOT__imem_req_valid));
    bufp->fullBit(oldp+1157,(vlSelfRef.top_tb__DOT__test_redirect_valid));
    bufp->fullQData(oldp+1158,(vlSelfRef.top_tb__DOT__test_redirect_pc),64);
    bufp->fullWData(oldp+1160,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i),625);
    bufp->fullWData(oldp+1180,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i),625);
    bufp->fullSData(oldp+1200,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i),9);
    bufp->fullIData(oldp+1201,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq),32);
    bufp->fullCData(oldp+1202,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__flush_idx_i),7);
    bufp->fullBit(oldp+1203,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i));
    bufp->fullBit(oldp+1204,((0x80U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q))));
    bufp->fullBit(oldp+1205,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q))));
    bufp->fullBit(oldp+1206,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_ready));
    bufp->fullBit(oldp+1207,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_ready));
    bufp->fullBit(oldp+1208,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_ready));
    bufp->fullBit(oldp+1209,((8U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q))));
    bufp->fullBit(oldp+1210,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q))));
    bufp->fullBit(oldp+1211,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_masked));
    bufp->fullBit(oldp+1212,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_entry));
    bufp->fullBit(oldp+1213,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_pop));
    bufp->fullBit(oldp+1214,((8U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q))));
    bufp->fullBit(oldp+1215,(((IData)(vlSelfRef.top_tb__DOT__completion_tap_valid) 
                              & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
                                 >> 0x0000000cU))));
    bufp->fullCData(oldp+1216,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
                                               >> 4U))),8);
    bufp->fullQData(oldp+1217,((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U])) 
                                 << 0x0000003cU) | 
                                (((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[3U])) 
                                  << 0x0000001cU) | 
                                 ((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U])) 
                                  >> 4U)))),64);
    bufp->fullBit(oldp+1219,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i));
    bufp->fullQData(oldp+1220,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_pc_i),64);
    bufp->fullBit(oldp+1222,(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o));
    bufp->fullQData(oldp+1223,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o)
                                 ? (((QData)((IData)(
                                                     vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U])) 
                                     << 0x0000002bU) 
                                    | (((QData)((IData)(
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[7U])) 
                                        << 0x0000000bU) 
                                       | ((QData)((IData)(
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[6U])) 
                                          >> 0x00000015U)))
                                 : 0ULL)),64);
    bufp->fullIData(oldp+1225,(((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
                                 << 0x0000001cU) | 
                                (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
                                 >> 4U))),32);
    bufp->fullBit(oldp+1226,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid));
    bufp->fullQData(oldp+1227,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_target),64);
    bufp->fullIData(oldp+1229,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_instr_seq),32);
    bufp->fullBit(oldp+1230,((1U & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
                                    >> 0x0000001aU))));
    bufp->fullCData(oldp+1231,((3U & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
                                      >> 0x00000018U))),2);
    bufp->fullSData(oldp+1232,((0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U])),9);
    bufp->fullCData(oldp+1233,((0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
                                               >> 9U))),7);
    bufp->fullBit(oldp+1234,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid));
    bufp->fullBit(oldp+1235,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_retire_valid));
    bufp->fullWData(oldp+1236,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info),134);
    bufp->fullBit(oldp+1241,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_save_i));
    bufp->fullCData(oldp+1242,(vlSelfRef.top_tb__DOT__u_core__DOT__redirect_checkpoint_idx),2);
    bufp->fullBit(oldp+1243,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_clear_i));
    bufp->fullCData(oldp+1244,((3U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                                      >> 0x00000018U))),2);
    bufp->fullBit(oldp+1245,(vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__restore_arch_state_i));
    bufp->fullBit(oldp+1246,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid) 
                              & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
                                 >> 0x0000001dU))));
    bufp->fullSData(oldp+1247,(vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_mask),14);
    bufp->fullIData(oldp+1248,(vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q),32);
    bufp->fullBit(oldp+1249,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_valid_q));
    bufp->fullIData(oldp+1250,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q),32);
    bufp->fullIData(oldp+1251,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q),32);
    bufp->fullBit(oldp+1252,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_new_valid));
    bufp->fullIData(oldp+1253,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i),32);
    bufp->fullIData(oldp+1254,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i),32);
    bufp->fullBit(oldp+1255,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_valid_i));
    bufp->fullBit(oldp+1256,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i));
    bufp->fullCData(oldp+1257,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_epoch_q),4);
    bufp->fullBit(oldp+1258,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q));
    bufp->fullSData(oldp+1259,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q),9);
    bufp->fullBit(oldp+1260,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_should_clear_targeted));
    bufp->fullBit(oldp+1261,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_req_i));
    bufp->fullBit(oldp+1262,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_valid));
    bufp->fullCData(oldp+1263,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_phys),8);
    bufp->fullBit(oldp+1264,(vlSelfRef.top_tb__DOT__u_core__DOT__rob_pop));
    bufp->fullBit(oldp+1265,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i));
    bufp->fullBit(oldp+1266,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i)))));
    bufp->fullBit(oldp+1267,((0x80U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q))));
    bufp->fullBit(oldp+1268,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i));
    bufp->fullBit(oldp+1269,(vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_valid));
    bufp->fullCData(oldp+1270,(vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_rob_idx),7);
    bufp->fullBit(oldp+1271,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre));
    bufp->fullBit(oldp+1272,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_epoch_kill_pre));
    bufp->fullBit(oldp+1273,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) 
                              & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre) 
                                 & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i) 
                                    & ((0x000001ffU 
                                        & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U]) 
                                       == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i)))))));
    bufp->fullBit(oldp+1274,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry));
    bufp->fullBit(oldp+1275,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_head_epoch_kill));
    bufp->fullBit(oldp+1276,(vlSelfRef.top_tb__DOT__u_core__DOT__bp_redirect_branch));
    bufp->fullBit(oldp+1277,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_branch));
    bufp->fullCData(oldp+1278,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d),4);
    bufp->fullCData(oldp+1279,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_before_save),4);
    bufp->fullBit(oldp+1280,(vlSelfRef.top_tb__DOT__u_core__DOT____Vcellinp__u_commit__stall_i));
    bufp->fullBit(oldp+1281,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_ready));
    bufp->fullBit(oldp+1282,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)) 
                              & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U] 
                                     >> 0x00000010U)) 
                                 | ((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
                                    | (((0x000001ffU 
                                         & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]) 
                                        < (0x000001ffU 
                                           & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U])) 
                                       | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i)))))));
    bufp->fullBit(oldp+1283,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_pending));
    bufp->fullBit(oldp+1284,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_retire));
    bufp->fullBit(oldp+1285,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire));
    bufp->fullCData(oldp+1286,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q),4);
    bufp->fullBit(oldp+1287,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__consume_now));
    bufp->fullBit(oldp+1288,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__imem_req_fire));
    bufp->fullBit(oldp+1289,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
                              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i))));
    bufp->fullBit(oldp+1290,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_fire));
    bufp->fullCData(oldp+1291,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q),8);
    bufp->fullBit(oldp+1292,(vlSelfRef.top_tb__DOT__clk));
    bufp->fullBit(oldp+1293,(vlSelfRef.top_tb__DOT__rst_n));
    bufp->fullQData(oldp+1294,(vlSelfRef.top_tb__DOT__csr_rdata),64);
    bufp->fullBit(oldp+1296,(vlSelfRef.top_tb__DOT__csr_illegal));
    bufp->fullIData(oldp+1297,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__mismatch_dbg_cnt),32);
    bufp->fullIData(oldp+1298,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__drop_window_dbg_cnt),32);
    bufp->fullIData(oldp+1299,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt),32);
    bufp->fullSData(oldp+1300,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode),14);
    bufp->fullIData(oldp+1301,(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__file_handle),32);
    bufp->fullIData(oldp+1302,(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i),32);
}
