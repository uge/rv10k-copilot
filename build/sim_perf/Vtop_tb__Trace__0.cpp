// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vtop_tb__Syms.h"


void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtop_tb___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0\n"); );
    // Body
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtop_tb___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtop_tb___024root__trace_chg_0_sub_0(Vtop_tb___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_chg_0_sub_0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.top_tb__DOT__csr_req_valid));
        bufp->chgBit(oldp+1,(vlSelfRef.top_tb__DOT__csr_write));
        bufp->chgSData(oldp+2,(vlSelfRef.top_tb__DOT__csr_addr),12);
        bufp->chgQData(oldp+3,(vlSelfRef.top_tb__DOT__csr_wdata),64);
        bufp->chgQData(oldp+5,(vlSelfRef.top_tb__DOT__csr_cycles_sample),64);
        bufp->chgQData(oldp+7,(vlSelfRef.top_tb__DOT__csr_instret_sample),64);
        bufp->chgQData(oldp+9,(vlSelfRef.top_tb__DOT__csr_cycle_before),64);
        bufp->chgQData(oldp+11,(vlSelfRef.top_tb__DOT__csr_cycle_blocked),64);
        bufp->chgQData(oldp+13,(vlSelfRef.top_tb__DOT__csr_cycle_after),64);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [4U])))) {
        bufp->chgIData(oldp+15,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_clear_dbg_cnt),32);
        bufp->chgIData(oldp+16,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__branch_dbg_cnt),32);
        bufp->chgIData(oldp+17,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_enq_cnt),32);
        bufp->chgIData(oldp+18,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_drop_cnt),32);
        bufp->chgIData(oldp+19,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_complete_cnt),32);
        bufp->chgWData(oldp+20,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload),134);
        bufp->chgWData(oldp+25,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload),134);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity
                      [5U])))) {
        bufp->chgIData(oldp+30,(vlSelfRef.top_tb__DOT__debug_completion_cnt),32);
        bufp->chgIData(oldp+31,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_dbg_cnt),32);
        bufp->chgIData(oldp+32,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt),32);
        bufp->chgIData(oldp+33,(vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt),32);
        bufp->chgBit(oldp+34,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_log_pending_q));
        bufp->chgIData(oldp+35,(vlSelfRef.top_tb__DOT__u_core__DOT__branch_redirect_dbg_cnt),32);
        bufp->chgIData(oldp+36,(vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_dbg_cnt),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[3U] 
                      | vlSelfRef.__Vm_traceActivity
                      [7U])))) {
        bufp->chgQData(oldp+37,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d),64);
        bufp->chgQData(oldp+39,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_d),64);
        bufp->chgQData(oldp+41,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_d),64);
        bufp->chgQData(oldp+43,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_d),64);
        bufp->chgQData(oldp+45,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_d),64);
        bufp->chgQData(oldp+47,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_d),64);
        bufp->chgQData(oldp+49,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_d),64);
        bufp->chgQData(oldp+51,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_d),64);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgIData(oldp+53,(vlSelfRef.top_tb__DOT__cycle_ctr),32);
        bufp->chgWData(oldp+54,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_debug_bundle_q),625);
        bufp->chgBit(oldp+74,(((0x000000c8U <= vlSelfRef.top_tb__DOT__cycle_ctr) 
                               & (0x00000104U > vlSelfRef.top_tb__DOT__cycle_ctr))));
        bufp->chgQData(oldp+75,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__pc_q),64);
        bufp->chgBit(oldp+77,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_imem__DOT__imem_resp_valid_q)))));
        bufp->chgBit(oldp+78,(vlSelfRef.top_tb__DOT__u_imem__DOT__imem_resp_valid_q));
        bufp->chgQData(oldp+79,(vlSelfRef.top_tb__DOT__imem_resp),33);
        bufp->chgBit(oldp+81,(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid));
        bufp->chgWData(oldp+82,(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus),134);
        bufp->chgBit(oldp+87,(vlSelfRef.top_tb__DOT__dmem_req_ready));
        bufp->chgBit(oldp+88,(vlSelfRef.top_tb__DOT__u_imem__DOT__dmem_resp_valid_q));
        bufp->chgWData(oldp+89,(vlSelfRef.top_tb__DOT__u_imem__DOT__dmem_resp_q),65);
        bufp->chgWData(oldp+92,(vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q),896);
        bufp->chgIData(oldp+120,(vlSelfRef.top_tb__DOT__store_ok_cnt),32);
        bufp->chgIData(oldp+121,(vlSelfRef.top_tb__DOT__store_exc_cnt),32);
        bufp->chgIData(oldp+122,(vlSelfRef.top_tb__DOT__load_ok_cnt),32);
        bufp->chgIData(oldp+123,(vlSelfRef.top_tb__DOT__load_exc_cnt),32);
        bufp->chgIData(oldp+124,(vlSelfRef.top_tb__DOT__branch_comp_cnt),32);
        bufp->chgIData(oldp+125,(vlSelfRef.top_tb__DOT__branch_taken_cnt),32);
        bufp->chgIData(oldp+126,(vlSelfRef.top_tb__DOT__commit_store_ok_cnt),32);
        bufp->chgIData(oldp+127,(vlSelfRef.top_tb__DOT__commit_store_exc_cnt),32);
        bufp->chgIData(oldp+128,(vlSelfRef.top_tb__DOT__commit_load_ok_cnt),32);
        bufp->chgIData(oldp+129,(vlSelfRef.top_tb__DOT__commit_load_exc_cnt),32);
        bufp->chgIData(oldp+130,(vlSelfRef.top_tb__DOT__branch_phase_commit_store_ok_base),32);
        bufp->chgIData(oldp+131,(vlSelfRef.top_tb__DOT__branch_phase_commit_store_exc_base),32);
        bufp->chgIData(oldp+132,(vlSelfRef.top_tb__DOT__branch_phase_commit_load_ok_base),32);
        bufp->chgIData(oldp+133,(vlSelfRef.top_tb__DOT__branch_phase_commit_load_exc_base),32);
        bufp->chgCData(oldp+134,((7U & (((1U & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q)) 
                                         + (1U & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                                                  >> 1U))) 
                                        + ((1U & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                                                  >> 2U)) 
                                           + (1U & 
                                              ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                                               >> 3U)))))),3);
        bufp->chgCData(oldp+135,(vlSelfRef.top_tb__DOT__test_phase_q),2);
        bufp->chgBit(oldp+136,(vlSelfRef.top_tb__DOT__load_redirect_sent_q));
        bufp->chgBit(oldp+137,(vlSelfRef.top_tb__DOT__branch_redirect_sent_q));
        bufp->chgBit(oldp+138,(vlSelfRef.top_tb__DOT__checkpoint_depth_hit_q));
        bufp->chgBit(oldp+139,(vlSelfRef.top_tb__DOT__branch_phase_started_q));
        bufp->chgWData(oldp+140,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q),99);
        bufp->chgWData(oldp+144,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q),198);
        bufp->chgWData(oldp+151,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q),625);
        bufp->chgWData(oldp+171,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o),625);
        bufp->chgWData(oldp+191,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o),625);
        bufp->chgWData(oldp+211,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o),625);
        bufp->chgWData(oldp+231,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus),625);
        bufp->chgWData(oldp+251,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus),625);
        bufp->chgWData(oldp+271,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_bus),625);
        bufp->chgBit(oldp+291,((0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))));
        bufp->chgBit(oldp+292,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))));
        bufp->chgBit(oldp+293,((0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q))));
        bufp->chgBit(oldp+294,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q))));
        bufp->chgBit(oldp+295,((0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q))));
        bufp->chgBit(oldp+296,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q))));
        bufp->chgBit(oldp+297,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_valid));
        bufp->chgBit(oldp+298,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_valid));
        bufp->chgBit(oldp+299,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_valid));
        bufp->chgBit(oldp+300,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__busy_q)))));
        bufp->chgBit(oldp+301,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__busy_q)))));
        bufp->chgQData(oldp+302,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_value),64);
        bufp->chgQData(oldp+304,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_value),64);
        bufp->chgQData(oldp+306,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_value),64);
        bufp->chgQData(oldp+308,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_value),64);
        bufp->chgQData(oldp+310,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_value),64);
        bufp->chgQData(oldp+312,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_value),64);
        bufp->chgBit(oldp+314,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_ready));
        bufp->chgBit(oldp+315,(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_ready));
        bufp->chgBit(oldp+316,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_ready));
        bufp->chgBit(oldp+317,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_ready));
        bufp->chgBit(oldp+318,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready));
        bufp->chgBit(oldp+319,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready));
        bufp->chgBit(oldp+320,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid)))));
        bufp->chgBit(oldp+321,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid)))));
        bufp->chgBit(oldp+322,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_valid)))));
        bufp->chgBit(oldp+323,(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid));
        bufp->chgBit(oldp+324,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid));
        bufp->chgBit(oldp+325,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_valid));
        bufp->chgWData(oldp+326,(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle),625);
        bufp->chgWData(oldp+346,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle),625);
        bufp->chgWData(oldp+366,(vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle),625);
        bufp->chgCData(oldp+386,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__tail_q),7);
        bufp->chgBit(oldp+387,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_valid) 
                                | ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_valid) 
                                   | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_valid)))));
        bufp->chgBit(oldp+388,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found));
        bufp->chgCData(oldp+389,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx),2);
        bufp->chgCData(oldp+390,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q),4);
        bufp->chgCData(oldp+391,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[0]),4);
        bufp->chgCData(oldp+392,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[1]),4);
        bufp->chgCData(oldp+393,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[2]),4);
        bufp->chgCData(oldp+394,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[3]),4);
        bufp->chgSData(oldp+395,(vlSelfRef.top_tb__DOT__u_core__DOT__perf_inhibit_mask),14);
        bufp->chgBit(oldp+396,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_has_target_q));
        bufp->chgQData(oldp+397,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_q),64);
        bufp->chgQData(oldp+399,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_q),64);
        bufp->chgQData(oldp+401,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_effective),64);
        bufp->chgQData(oldp+403,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective),64);
        bufp->chgBit(oldp+405,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_q));
        bufp->chgSData(oldp+406,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_seq_q),9);
        bufp->chgBit(oldp+407,((((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                  >> 5U) & (IData)(
                                                   ((0x00073000U 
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
        bufp->chgBit(oldp+408,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                 >> 5U) & (IData)((
                                                   (0x00073000U 
                                                    == 
                                                    (0xfffff000U 
                                                     & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U])) 
                                                   & (0U 
                                                      == 
                                                      (0x0000001fU 
                                                       & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])))))));
        bufp->chgSData(oldp+409,((0x00000fffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[4U] 
                                                  << 7U) 
                                                 | (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U] 
                                                    >> 0x00000019U)))),12);
        bufp->chgCData(oldp+410,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_phys_o),8);
        bufp->chgBit(oldp+411,((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q))));
        bufp->chgBit(oldp+412,(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_int_sel));
        bufp->chgBit(oldp+413,((2U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                              << 2U) 
                                             | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                                >> 0x0000001eU))))));
        bufp->chgBit(oldp+414,(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_fp_sel));
        bufp->chgBit(oldp+415,(vlSelfRef.top_tb__DOT__u_core__DOT__decode_queue_ready));
        bufp->chgBit(oldp+416,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest));
        bufp->chgBit(oldp+417,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                                   >> 0x00000019U))));
        bufp->chgBit(oldp+418,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                                   >> 0x00000018U))));
        bufp->chgBit(oldp+419,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                   >> 0x00000019U))));
        bufp->chgBit(oldp+420,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                   >> 0x00000018U))));
        bufp->chgBit(oldp+421,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                   >> 0x00000019U))));
        bufp->chgBit(oldp+422,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                   >> 0x00000018U))));
        bufp->chgBit(oldp+423,(vlSelfRef.top_tb__DOT__u_core__DOT__int_operands_ready));
        bufp->chgBit(oldp+424,(vlSelfRef.top_tb__DOT__u_core__DOT__ls_operands_ready));
        bufp->chgBit(oldp+425,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                                & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                        >> 0x00000019U)) 
                                    | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready)) 
                                   & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                          >> 0x00000018U)) 
                                      | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready))))));
        bufp->chgBit(oldp+426,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unit_ready_o));
        bufp->chgBit(oldp+427,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                 >> 5U) & ((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q)) 
                                           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest)))));
        bufp->chgBit(oldp+428,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__decode_queue_ready)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                   >> 5U))));
        bufp->chgBit(oldp+429,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                 >> 5U) & ((~ ((2U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                    >> 6U))) 
                                               | (3U 
                                                  == 
                                                  (7U 
                                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                      >> 6U))))) 
                                           & (0x10U 
                                              == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))))));
        bufp->chgBit(oldp+430,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                 >> 5U) & (IData)((
                                                   (0x00000080U 
                                                    == 
                                                    (0x000001c0U 
                                                     & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U])) 
                                                   & (0x10U 
                                                      == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)))))));
        bufp->chgBit(oldp+431,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                 >> 5U) & (IData)((
                                                   (0x000000c0U 
                                                    == 
                                                    (0x000001c0U 
                                                     & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U])) 
                                                   & (0x10U 
                                                      == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)))))));
        bufp->chgBit(oldp+432,((1U & (~ ((2U == (7U 
                                                 & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                    >> 6U))) 
                                         | (3U == (7U 
                                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                      >> 6U))))))));
        bufp->chgBit(oldp+433,((2U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                             >> 6U)))));
        bufp->chgBit(oldp+434,((3U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                             >> 6U)))));
        bufp->chgBit(oldp+435,((4U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))));
        bufp->chgBit(oldp+436,((2U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q))));
        bufp->chgBit(oldp+437,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__busy_q));
        bufp->chgBit(oldp+438,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_operands_ready) 
                                & (((2U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q)) 
                                    & ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                       & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                          >> 0x0000001bU))) 
                                   | ((4U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q)) 
                                      & ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                         & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                            >> 0x0000001cU)))))));
        bufp->chgBit(oldp+439,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                   >> 0x0000001bU))));
        bufp->chgBit(oldp+440,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                                   >> 0x0000001cU))));
        bufp->chgBit(oldp+441,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_int_valid));
        bufp->chgBit(oldp+442,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_valid));
        bufp->chgBit(oldp+443,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_fp_valid));
        bufp->chgWData(oldp+444,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q),625);
        bufp->chgWData(oldp+464,(vlSelfRef.top_tb__DOT__u_core__DOT__exec_ls_bus),625);
        bufp->chgWData(oldp+484,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q),625);
        bufp->chgBit(oldp+504,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_ls));
        bufp->chgBit(oldp+505,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_fp));
        bufp->chgCData(oldp+506,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q),3);
        bufp->chgCData(oldp+507,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__wr_ptr_q),3);
        bufp->chgIData(oldp+508,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__survivors),32);
        bufp->chgIData(oldp+509,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__entries),32);
        bufp->chgCData(oldp+510,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__new_tail),3);
        bufp->chgCData(oldp+511,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__new_count),4);
        bufp->chgIData(oldp+512,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+513,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+514,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT__idx),32);
        bufp->chgIData(oldp+515,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk5__DOT__i),32);
        bufp->chgBit(oldp+516,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk6__DOT__push_fire));
        bufp->chgBit(oldp+517,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk6__DOT__pop_fire));
        bufp->chgQData(oldp+518,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_q),64);
        bufp->chgQData(oldp+520,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_q),64);
        bufp->chgQData(oldp+522,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_q),64);
        bufp->chgQData(oldp+524,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_q),64);
        bufp->chgQData(oldp+526,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_q),64);
        bufp->chgQData(oldp+528,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_q),64);
        bufp->chgCData(oldp+530,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__unused_fault),2);
        bufp->chgQData(oldp+531,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__imm_d),64);
        bufp->chgCData(oldp+533,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d),3);
        bufp->chgCData(oldp+534,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__unit_d),3);
        bufp->chgBit(oldp+535,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_d));
        bufp->chgBit(oldp+536,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_d));
        bufp->chgBit(oldp+537,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_d));
        bufp->chgBit(oldp+538,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_d));
        bufp->chgBit(oldp+539,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_d));
        bufp->chgBit(oldp+540,(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_d));
        bufp->chgCData(oldp+541,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q),4);
        bufp->chgCData(oldp+542,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__wr_ptr_q),4);
        bufp->chgCData(oldp+543,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q),5);
        bufp->chgCData(oldp+544,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__wr_tmp),4);
        bufp->chgCData(oldp+545,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__count_tmp),5);
        bufp->chgIData(oldp+546,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop),32);
        bufp->chgCData(oldp+547,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx),4);
        bufp->chgSData(oldp+548,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq),9);
        bufp->chgCData(oldp+549,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q),4);
        bufp->chgCData(oldp+550,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__wr_ptr_q),4);
        bufp->chgCData(oldp+551,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q),5);
        bufp->chgCData(oldp+552,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__wr_tmp),4);
        bufp->chgCData(oldp+553,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__count_tmp),5);
        bufp->chgIData(oldp+554,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop),32);
        bufp->chgCData(oldp+555,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx),4);
        bufp->chgSData(oldp+556,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq),9);
        bufp->chgCData(oldp+557,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q),4);
        bufp->chgCData(oldp+558,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__wr_ptr_q),4);
        bufp->chgCData(oldp+559,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q),5);
        bufp->chgCData(oldp+560,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__wr_tmp),4);
        bufp->chgCData(oldp+561,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__count_tmp),5);
        bufp->chgIData(oldp+562,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop),32);
        bufp->chgCData(oldp+563,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx),4);
        bufp->chgSData(oldp+564,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq),9);
        bufp->chgBit(oldp+565,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__busy_q));
        bufp->chgCData(oldp+566,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__latency_cnt_q),2);
        bufp->chgBit(oldp+567,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__busy_q));
        bufp->chgCData(oldp+568,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__latency_cnt_q),3);
        bufp->chgCData(oldp+569,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__op_d),5);
        bufp->chgBit(oldp+570,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_ecall_d));
        bufp->chgBit(oldp+571,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_ebreak_d));
        bufp->chgBit(oldp+572,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_mret_d));
        bufp->chgBit(oldp+573,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__branch_like_d));
        bufp->chgQData(oldp+574,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dbg_lhs),64);
        bufp->chgQData(oldp+576,(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dbg_rhs),64);
        bufp->chgCData(oldp+578,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_q),7);
        bufp->chgCData(oldp+579,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_q),7);
        bufp->chgCData(oldp+580,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q),8);
        bufp->chgCData(oldp+581,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[0]),7);
        bufp->chgCData(oldp+582,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[1]),7);
        bufp->chgCData(oldp+583,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[2]),7);
        bufp->chgCData(oldp+584,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[3]),7);
        bufp->chgCData(oldp+585,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[0]),7);
        bufp->chgCData(oldp+586,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[1]),7);
        bufp->chgCData(oldp+587,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[2]),7);
        bufp->chgCData(oldp+588,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[3]),7);
        bufp->chgCData(oldp+589,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[0]),8);
        bufp->chgCData(oldp+590,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[1]),8);
        bufp->chgCData(oldp+591,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[2]),8);
        bufp->chgCData(oldp+592,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[3]),8);
        bufp->chgCData(oldp+593,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_valid_q),4);
        bufp->chgIData(oldp+594,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk1__DOT__ck),32);
        bufp->chgIData(oldp+595,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk2__DOT__i),32);
        bufp->chgBit(oldp+596,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__alloc_fire));
        bufp->chgBit(oldp+597,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__free_fire));
        bufp->chgIData(oldp+598,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__unnamedblk4__DOT__ck),32);
        bufp->chgIData(oldp+599,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__unnamedblk5__DOT__i),32);
        bufp->chgBit(oldp+600,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__req_inflight_q));
        bufp->chgBit(oldp+601,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__drop_resp_q));
        bufp->chgBit(oldp+602,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_valid_q));
        bufp->chgQData(oldp+603,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__req_pc_q),64);
        bufp->chgBit(oldp+605,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready));
        bufp->chgBit(oldp+606,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs1_ready));
        bufp->chgBit(oldp+607,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs2_ready));
        bufp->chgWData(oldp+608,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk2__DOT__bundle_d),625);
        bufp->chgBit(oldp+628,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready));
        bufp->chgBit(oldp+629,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs1_ready));
        bufp->chgBit(oldp+630,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs2_ready));
        bufp->chgWData(oldp+631,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk2__DOT__bundle_d),625);
        bufp->chgBit(oldp+651,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready));
        bufp->chgBit(oldp+652,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs1_ready));
        bufp->chgBit(oldp+653,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs2_ready));
        bufp->chgWData(oldp+654,(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk2__DOT__bundle_d),625);
        bufp->chgWData(oldp+674,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                                 [0U]),650);
        bufp->chgWData(oldp+695,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                                 [1U]),650);
        bufp->chgWData(oldp+716,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                                 [2U]),650);
        bufp->chgWData(oldp+737,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
                                 [3U]),650);
        bufp->chgWData(oldp+758,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                 [0U]),714);
        bufp->chgWData(oldp+781,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                 [1U]),714);
        bufp->chgCData(oldp+804,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q),2);
        bufp->chgCData(oldp+805,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_tail_q),2);
        bufp->chgCData(oldp+806,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q),3);
        bufp->chgBit(oldp+807,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_head_q));
        bufp->chgBit(oldp+808,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_tail_q));
        bufp->chgCData(oldp+809,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q),2);
        bufp->chgWData(oldp+810,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_bundle_q),625);
        bufp->chgSData(oldp+830,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_addr_q),12);
        bufp->chgCData(oldp+831,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_size_q),4);
        bufp->chgBit(oldp+832,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_unsigned_q));
        bufp->chgBit(oldp+833,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_is_load_q));
        bufp->chgBit(oldp+834,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_forward_hit_q));
        bufp->chgQData(oldp+835,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_forward_data_q),64);
        bufp->chgBit(oldp+837,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_exc_pending_q));
        bufp->chgCData(oldp+838,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_exc_cause_q),6);
        bufp->chgCData(oldp+839,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__latency_cnt_q),3);
        bufp->chgBit(oldp+840,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q));
        bufp->chgQData(oldp+841,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_load_data_q),64);
        bufp->chgBit(oldp+843,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_load_data_valid_q));
        bufp->chgBit(oldp+844,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q));
        bufp->chgWData(oldp+845,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q),121);
        bufp->chgBit(oldp+849,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q) 
                                & ((IData)(vlSelfRef.top_tb__DOT__dmem_req_ready) 
                                   & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid)))));
        bufp->chgBit(oldp+850,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q)) 
                                & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid) 
                                   & ((IData)(vlSelfRef.top_tb__DOT__dmem_req_ready) 
                                      & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q))))));
        bufp->chgWData(oldp+851,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry),650);
        bufp->chgBit(oldp+872,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))));
        bufp->chgBit(oldp+873,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q))));
        bufp->chgBit(oldp+874,((4U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))));
        bufp->chgBit(oldp+875,((2U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q))));
        bufp->chgBit(oldp+876,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_hit_head));
        bufp->chgQData(oldp+877,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_data_head),64);
        bufp->chgBit(oldp+879,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_pending));
        bufp->chgBit(oldp+880,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_idx));
        bufp->chgIData(oldp+881,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk1__DOT__i),32);
        bufp->chgBit(oldp+882,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__drop_issue));
        bufp->chgSData(oldp+883,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__addr_index),12);
        bufp->chgCData(oldp+884,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__size_bytes),4);
        bufp->chgBit(oldp+885,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__exc_pending));
        bufp->chgSData(oldp+886,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__addr_index),12);
        bufp->chgCData(oldp+887,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__size_bytes),4);
        bufp->chgBit(oldp+888,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__exc_pending));
        bufp->chgBit(oldp+889,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx));
        bufp->chgWData(oldp+890,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk20__DOT__bundle_d),625);
        bufp->chgBit(oldp+910,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk21__DOT__pop_store_entry));
        bufp->chgIData(oldp+911,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk4__DOT__i),32);
        bufp->chgIData(oldp+912,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk5__DOT__j),32);
        bufp->chgIData(oldp+913,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk6__DOT__i),32);
        bufp->chgIData(oldp+914,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk7__DOT__j),32);
        bufp->chgWData(oldp+915,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                                 [0U]),650);
        bufp->chgWData(oldp+936,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                                 [1U]),650);
        bufp->chgWData(oldp+957,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                                 [2U]),650);
        bufp->chgWData(oldp+978,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp
                                 [3U]),650);
        bufp->chgWData(oldp+999,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_tmp
                                 [0U]),714);
        bufp->chgWData(oldp+1022,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_tmp
                                  [1U]),714);
        bufp->chgIData(oldp+1045,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_load_count),32);
        bufp->chgIData(oldp+1046,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_store_count),32);
        bufp->chgIData(oldp+1047,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_entries),32);
        bufp->chgIData(oldp+1048,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_entries),32);
        bufp->chgCData(oldp+1049,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_load_tail_ptr),2);
        bufp->chgBit(oldp+1050,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_store_tail_ptr));
        bufp->chgIData(oldp+1051,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk10__DOT__j),32);
        bufp->chgIData(oldp+1052,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk11__DOT__i),32);
        bufp->chgIData(oldp+1053,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk11__DOT__unnamedblk12__DOT__idx),32);
        bufp->chgIData(oldp+1054,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk13__DOT__i),32);
        bufp->chgIData(oldp+1055,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk13__DOT__unnamedblk14__DOT__idx),32);
        bufp->chgIData(oldp+1056,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk15__DOT__i),32);
        bufp->chgIData(oldp+1057,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk16__DOT__j),32);
        bufp->chgIData(oldp+1058,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk9__DOT__i),32);
        bufp->chgCData(oldp+1059,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0U] 
                                                  >> 0x0000000cU))),8);
        bufp->chgCData(oldp+1060,((0x000000ffU & ((
                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[1U] 
                                                   << 4U) 
                                                  | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
                                                     >> 0x0000001cU)))),8);
        bufp->chgCData(oldp+1061,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
                                                  >> 0x00000014U))),8);
        bufp->chgCData(oldp+1062,((0x000000ffU & ((
                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[1U] 
                                                   << 4U) 
                                                  | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
                                                     >> 0x0000001cU)))),8);
        bufp->chgCData(oldp+1063,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
                                                  >> 0x00000014U))),8);
        bufp->chgCData(oldp+1064,((0x000000ffU & ((
                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[1U] 
                                                   << 4U) 
                                                  | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
                                                     >> 0x0000001cU)))),8);
        bufp->chgCData(oldp+1065,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
                                                  >> 0x00000014U))),8);
        bufp->chgIData(oldp+1066,(vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__unnamedblk1__DOT__i),32);
        bufp->chgIData(oldp+1067,(vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__unnamedblk2__DOT__i),32);
        bufp->chgCData(oldp+1068,(((0U == (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                           >> 0x0000001bU))
                                    ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                   [(vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                     >> 0x0000001bU)])),8);
        bufp->chgCData(oldp+1069,(((0U == (0x0000001fU 
                                           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                              >> 0x00000016U)))
                                    ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                   [(0x0000001fU & 
                                     (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                      >> 0x00000016U))])),8);
        bufp->chgCData(oldp+1070,(((0U == (0x0000001fU 
                                           & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))
                                    ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                   [(0x0000001fU & 
                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])])),8);
        bufp->chgCData(oldp+1071,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rd_prev_phys),8);
        bufp->chgSData(oldp+1072,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rob_seq_q),9);
        bufp->chgIData(oldp+1073,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__instr_seq_q),32);
        bufp->chgCData(oldp+1074,((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                   >> 0x0000001bU)),5);
        bufp->chgCData(oldp+1075,((0x0000001fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U] 
                                                  >> 0x00000016U))),5);
        bufp->chgCData(oldp+1076,((0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])),5);
        bufp->chgCData(oldp+1077,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[0]),8);
        bufp->chgCData(oldp+1078,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[1]),8);
        bufp->chgCData(oldp+1079,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[2]),8);
        bufp->chgCData(oldp+1080,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[3]),8);
        bufp->chgCData(oldp+1081,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[4]),8);
        bufp->chgCData(oldp+1082,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[5]),8);
        bufp->chgCData(oldp+1083,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[6]),8);
        bufp->chgCData(oldp+1084,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[7]),8);
        bufp->chgCData(oldp+1085,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[8]),8);
        bufp->chgCData(oldp+1086,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[9]),8);
        bufp->chgCData(oldp+1087,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[10]),8);
        bufp->chgCData(oldp+1088,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[11]),8);
        bufp->chgCData(oldp+1089,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[12]),8);
        bufp->chgCData(oldp+1090,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[13]),8);
        bufp->chgCData(oldp+1091,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[14]),8);
        bufp->chgCData(oldp+1092,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[15]),8);
        bufp->chgCData(oldp+1093,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[16]),8);
        bufp->chgCData(oldp+1094,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[17]),8);
        bufp->chgCData(oldp+1095,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[18]),8);
        bufp->chgCData(oldp+1096,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[19]),8);
        bufp->chgCData(oldp+1097,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[20]),8);
        bufp->chgCData(oldp+1098,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[21]),8);
        bufp->chgCData(oldp+1099,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[22]),8);
        bufp->chgCData(oldp+1100,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[23]),8);
        bufp->chgCData(oldp+1101,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[24]),8);
        bufp->chgCData(oldp+1102,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[25]),8);
        bufp->chgCData(oldp+1103,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[26]),8);
        bufp->chgCData(oldp+1104,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[27]),8);
        bufp->chgCData(oldp+1105,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[28]),8);
        bufp->chgCData(oldp+1106,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[29]),8);
        bufp->chgCData(oldp+1107,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[30]),8);
        bufp->chgCData(oldp+1108,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[31]),8);
        bufp->chgCData(oldp+1109,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__checkpoint_valid_q),4);
        bufp->chgIData(oldp+1110,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__idx),32);
        bufp->chgCData(oldp+1111,(((0U == (0x0000001fU 
                                           & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))
                                    ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                   [(0x0000001fU & 
                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])])),8);
        bufp->chgIData(oldp+1112,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__unnamedblk1__DOT__ck),32);
        bufp->chgCData(oldp+1113,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q),7);
        bufp->chgIData(oldp+1114,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__unnamedblk2__DOT__i),32);
        bufp->chgIData(oldp+1115,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__unnamedblk3__DOT__i),32);
        bufp->chgIData(oldp+1116,(vlSelfRef.top_tb__DOT__u_core__DOT__unnamedblk2__DOT__ck),32);
        bufp->chgIData(oldp+1117,(vlSelfRef.top_tb__DOT__u_core__DOT__unnamedblk3__DOT__ck),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[4U] 
                      | vlSelfRef.__Vm_traceActivity
                      [6U])))) {
        bufp->chgBit(oldp+1118,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
                                 & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_ready) 
                                    & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready)))));
        bufp->chgBit(oldp+1119,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
                                 & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_ready) 
                                    & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready)))));
        bufp->chgBit(oldp+1120,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                                 & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_ready) 
                                    & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready)))));
        bufp->chgBit(oldp+1121,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid))));
        bufp->chgBit(oldp+1122,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_ls))));
        bufp->chgBit(oldp+1123,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_fp))));
        bufp->chgBit(oldp+1124,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                                 & (0U != (0x0000001fU 
                                           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000fU] 
                                              >> 0x0000000eU))))));
        bufp->chgBit(oldp+1125,(((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                  >> 5U) & (0x80U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)))));
        bufp->chgBit(oldp+1126,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i)) 
                                 & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                                    >> 5U))));
        bufp->chgBit(oldp+1127,((1U & (VL_REDXOR_32(
                                                    (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0U] 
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
                                                ^ (
                                                   (0x80U 
                                                    == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
                                                   ^ 
                                                   ((0U 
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
        bufp->chgBit(oldp+1128,((1U & (VL_REDXOR_32(
                                                    (((((((((((((((((((vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_bus[0U] 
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
                                                 ^ 
                                                 ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_valid) 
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
                                                   ^ 
                                                   ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_ready) 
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
        bufp->chgBit(oldp+1129,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_fp_sel))));
        bufp->chgBit(oldp+1130,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_int_sel))));
        bufp->chgBit(oldp+1131,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i) 
                                 & (2U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                                  << 2U) 
                                                 | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                                    >> 0x0000001eU)))))));
        bufp->chgCData(oldp+1132,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_req_i)
                                    ? (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_phys_o)
                                    : ((0U == (0x0000001fU 
                                               & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))
                                        ? 0U : vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map
                                       [(0x0000001fU 
                                         & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])]))),8);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[6U]))) {
        bufp->chgBit(oldp+1133,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid));
        bufp->chgBit(oldp+1134,(vlSelfRef.top_tb__DOT__completion_tap_valid));
        bufp->chgWData(oldp+1135,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre),625);
        bufp->chgBit(oldp+1155,(vlSelfRef.top_tb__DOT__imem_req_valid));
        bufp->chgBit(oldp+1156,(vlSelfRef.top_tb__DOT__test_redirect_valid));
        bufp->chgQData(oldp+1157,(vlSelfRef.top_tb__DOT__test_redirect_pc),64);
        bufp->chgWData(oldp+1159,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i),625);
        bufp->chgWData(oldp+1179,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i),625);
        bufp->chgSData(oldp+1199,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i),9);
        bufp->chgIData(oldp+1200,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq),32);
        bufp->chgCData(oldp+1201,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__flush_idx_i),7);
        bufp->chgBit(oldp+1202,(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i));
        bufp->chgBit(oldp+1203,((0x80U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q))));
        bufp->chgBit(oldp+1204,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q))));
        bufp->chgBit(oldp+1205,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_ready));
        bufp->chgBit(oldp+1206,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_ready));
        bufp->chgBit(oldp+1207,(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_ready));
        bufp->chgBit(oldp+1208,((8U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q))));
        bufp->chgBit(oldp+1209,((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q))));
        bufp->chgBit(oldp+1210,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_masked));
        bufp->chgBit(oldp+1211,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_entry));
        bufp->chgBit(oldp+1212,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_pop));
        bufp->chgBit(oldp+1213,((8U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q))));
        bufp->chgBit(oldp+1214,(((IData)(vlSelfRef.top_tb__DOT__completion_tap_valid) 
                                 & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
                                    >> 0x0000000cU))));
        bufp->chgCData(oldp+1215,((0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
                                                  >> 4U))),8);
        bufp->chgQData(oldp+1216,((((QData)((IData)(
                                                    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U])) 
                                    << 0x0000003cU) 
                                   | (((QData)((IData)(
                                                       vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[3U])) 
                                       << 0x0000001cU) 
                                      | ((QData)((IData)(
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U])) 
                                         >> 4U)))),64);
        bufp->chgBit(oldp+1218,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i));
        bufp->chgQData(oldp+1219,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_pc_i),64);
        bufp->chgBit(oldp+1221,(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o));
        bufp->chgQData(oldp+1222,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o)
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
        bufp->chgIData(oldp+1224,(((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
                                    << 0x0000001cU) 
                                   | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
                                      >> 4U))),32);
        bufp->chgBit(oldp+1225,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid));
        bufp->chgQData(oldp+1226,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_target),64);
        bufp->chgIData(oldp+1228,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_instr_seq),32);
        bufp->chgBit(oldp+1229,((1U & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
                                       >> 0x0000001aU))));
        bufp->chgCData(oldp+1230,((3U & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
                                         >> 0x00000018U))),2);
        bufp->chgSData(oldp+1231,((0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U])),9);
        bufp->chgCData(oldp+1232,((0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
                                                  >> 9U))),7);
        bufp->chgBit(oldp+1233,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid));
        bufp->chgBit(oldp+1234,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_retire_valid));
        bufp->chgWData(oldp+1235,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info),134);
        bufp->chgBit(oldp+1240,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_save_i));
        bufp->chgCData(oldp+1241,(vlSelfRef.top_tb__DOT__u_core__DOT__redirect_checkpoint_idx),2);
        bufp->chgBit(oldp+1242,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_clear_i));
        bufp->chgCData(oldp+1243,((3U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                                         >> 0x00000018U))),2);
        bufp->chgBit(oldp+1244,(vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__restore_arch_state_i));
        bufp->chgBit(oldp+1245,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid) 
                                 & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
                                    >> 0x0000001dU))));
        bufp->chgSData(oldp+1246,(vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_mask),14);
        bufp->chgIData(oldp+1247,(vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q),32);
        bufp->chgBit(oldp+1248,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_valid_q));
        bufp->chgIData(oldp+1249,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q),32);
        bufp->chgIData(oldp+1250,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q),32);
        bufp->chgBit(oldp+1251,(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_new_valid));
        bufp->chgIData(oldp+1252,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i),32);
        bufp->chgIData(oldp+1253,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i),32);
        bufp->chgBit(oldp+1254,(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_valid_i));
        bufp->chgBit(oldp+1255,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i));
        bufp->chgCData(oldp+1256,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_epoch_q),4);
        bufp->chgBit(oldp+1257,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q));
        bufp->chgSData(oldp+1258,(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q),9);
        bufp->chgBit(oldp+1259,(vlSelfRef.top_tb__DOT__u_core__DOT__trap_should_clear_targeted));
        bufp->chgBit(oldp+1260,(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_req_i));
        bufp->chgBit(oldp+1261,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_valid));
        bufp->chgCData(oldp+1262,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_phys),8);
        bufp->chgBit(oldp+1263,(vlSelfRef.top_tb__DOT__u_core__DOT__rob_pop));
        bufp->chgBit(oldp+1264,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i));
        bufp->chgBit(oldp+1265,((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i)))));
        bufp->chgBit(oldp+1266,((0x80U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q))));
        bufp->chgBit(oldp+1267,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i));
        bufp->chgBit(oldp+1268,(vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_valid));
        bufp->chgCData(oldp+1269,(vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_rob_idx),7);
        bufp->chgBit(oldp+1270,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre));
        bufp->chgBit(oldp+1271,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_epoch_kill_pre));
        bufp->chgBit(oldp+1272,(((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) 
                                 & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre) 
                                    & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i) 
                                       & ((0x000001ffU 
                                           & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U]) 
                                          == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i)))))));
        bufp->chgBit(oldp+1273,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry));
        bufp->chgBit(oldp+1274,(vlSelfRef.top_tb__DOT__u_core__DOT__completion_head_epoch_kill));
        bufp->chgBit(oldp+1275,(vlSelfRef.top_tb__DOT__u_core__DOT__bp_redirect_branch));
        bufp->chgBit(oldp+1276,(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_branch));
        bufp->chgCData(oldp+1277,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d),4);
        bufp->chgCData(oldp+1278,(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_before_save),4);
        bufp->chgBit(oldp+1279,(vlSelfRef.top_tb__DOT__u_core__DOT____Vcellinp__u_commit__stall_i));
        bufp->chgBit(oldp+1280,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_ready));
        bufp->chgBit(oldp+1281,(((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)) 
                                 & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U] 
                                        >> 0x00000010U)) 
                                    | ((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
                                       | (((0x000001ffU 
                                            & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]) 
                                           < (0x000001ffU 
                                              & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U])) 
                                          | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i)))))));
        bufp->chgBit(oldp+1282,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_pending));
        bufp->chgBit(oldp+1283,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_retire));
        bufp->chgBit(oldp+1284,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire));
        bufp->chgCData(oldp+1285,(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q),4);
        bufp->chgBit(oldp+1286,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__consume_now));
        bufp->chgBit(oldp+1287,(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__imem_req_fire));
        bufp->chgBit(oldp+1288,(((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
                                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i))));
        bufp->chgBit(oldp+1289,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_fire));
        bufp->chgCData(oldp+1290,(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q),8);
    }
    bufp->chgBit(oldp+1291,(vlSelfRef.top_tb__DOT__clk));
    bufp->chgBit(oldp+1292,(vlSelfRef.top_tb__DOT__rst_n));
    bufp->chgQData(oldp+1293,(vlSelfRef.top_tb__DOT__csr_rdata),64);
    bufp->chgBit(oldp+1295,(vlSelfRef.top_tb__DOT__csr_illegal));
    bufp->chgIData(oldp+1296,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__mismatch_dbg_cnt),32);
    bufp->chgIData(oldp+1297,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__drop_window_dbg_cnt),32);
    bufp->chgIData(oldp+1298,(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt),32);
    bufp->chgSData(oldp+1299,(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode),14);
    bufp->chgIData(oldp+1300,(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__file_handle),32);
    bufp->chgIData(oldp+1301,(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i),32);
}

void Vtop_tb___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root__trace_cleanup\n"); );
    // Body
    Vtop_tb___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtop_tb___024root*>(voidSelf);
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[6U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[7U] = 0U;
}
