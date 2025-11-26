// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"

void Vtop_tb___024root___nba_sequent__TOP__1(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___nba_sequent__TOP__1\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __Vdly__top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt;
    __Vdly__top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt = 0;
    IData/*31:0*/ __Vdly__top_tb__DOT__u_core__DOT__head_drop_dbg_cnt;
    __Vdly__top_tb__DOT__u_core__DOT__head_drop_dbg_cnt = 0;
    // Body
    __Vdly__top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt;
    __Vdly__top_tb__DOT__u_core__DOT__head_drop_dbg_cnt 
        = vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt;
    vlSelfRef.top_tb__DOT__csr_illegal = 0U;
    if (vlSelfRef.top_tb__DOT__csr_req_valid) {
        if ((0x00000800U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
            if ((0x00000400U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.top_tb__DOT__csr_illegal = 1U;
            } else if ((0x00000200U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                if ((0x00000100U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    if ((0x00000080U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((0x00000040U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((0x00000020U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((0x00000010U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((8U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        if ((4U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                            if ((2U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                if ((1U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                    vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                                }
                            }
                        }
                    } else if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                         >> 2U)))) {
                        if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                      >> 1U)))) {
                            if ((1U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                            }
                        }
                    }
                } else {
                    vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                }
            } else {
                vlSelfRef.top_tb__DOT__csr_illegal = 1U;
            }
        } else if ((0x00000400U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
            vlSelfRef.top_tb__DOT__csr_illegal = 1U;
        } else if ((0x00000200U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
            if ((0x00000100U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                if ((0x00000080U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                } else if ((0x00000040U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    if ((0x00000020U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((0x00000010U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((8U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((4U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        if ((2U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                            vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                        } else if ((1U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                            vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                        }
                    } else if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                         >> 1U)))) {
                        if ((1U & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                            vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                        }
                    }
                } else if ((0x00000020U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    if ((0x00000010U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((8U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((4U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((2U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    } else if ((1U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    }
                } else if ((0x00000010U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                } else if ((8U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                } else if ((4U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    if ((2U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                    }
                } else if ((2U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                } else if ((1U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    vlSelfRef.top_tb__DOT__csr_illegal = 1U;
                }
            } else {
                vlSelfRef.top_tb__DOT__csr_illegal = 1U;
            }
        } else {
            vlSelfRef.top_tb__DOT__csr_illegal = 1U;
        }
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.top_tb__DOT__completion_tap_valid) 
                      & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__debug_completion_cnt))))) {
        VL_WRITEF_NX("[top_tb][debug] completion pc=%0# instr=0x%08x\n",0,
                     64,(((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U])) 
                          << 0x00000030U) | (((QData)((IData)(
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000012U])) 
                                              << 0x00000010U) 
                                             | ((QData)((IData)(
                                                                vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000011U])) 
                                                >> 0x00000010U))),
                     32,((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000011U] 
                          << 0x00000010U) | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
                                             >> 0x00000010U)));
        vlSelfRef.top_tb__DOT__debug_completion_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__debug_completion_cnt);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) 
                      & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__flush_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] pipe_flush target=%0# valid=%0b bp=%0b commit=%0b external=%0b seq=%0#\n",0,
                     64,vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_pc_i,
                     1,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i),
                     1,vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o,
                     1,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid),
                     1,vlSelfRef.top_tb__DOT__test_redirect_valid,
                     9,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i));
        vlSelfRef.top_tb__DOT__u_core__DOT__flush_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__flush_dbg_cnt);
        VL_WRITEF_NX("[rv10k_core][debug] drop window lo=%0# hi=%0# latest=%0# valid=%0b\n",0,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q,
                     1,(vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q 
                        > vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq));
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_log_pending_q) 
                      & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] drop window regs lo=%0# hi=%0# valid=%0b\n",0,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q,
                     1,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_valid_q));
        __Vdly__top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt);
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_entry) 
                       & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre)) 
                      & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] drop completion instr_seq=%0# rob_seq=%0# window=(%0#,%0#]\n",0,
                     32,((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
                          << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
                                             >> 4U)),
                     9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U]),
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q);
        __Vdly__top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt);
    } else if (VL_UNLIKELY(((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_epoch_kill_pre) 
                              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre)) 
                             & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] drop completion by epoch instr_seq=%0# rob_seq=%0# epoch=%0# current=%0# survivor_valid=%0b seq_guard=%0#\n",0,
                     32,((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
                          << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
                                             >> 4U)),
                     9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U]),
                     4,(0x0000000fU & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0U]),
                     4,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_epoch_q),
                     1,vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q,
                     9,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q));
        __Vdly__top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i) 
                      & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] head drop window match instr_seq=%0# rob_seq=%0# window=(%0#,%0#] eff=(%0#,%0#]\n",0,
                     32,((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                          << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                             >> 4U)),
                     9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]),
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i);
        __Vdly__top_tb__DOT__u_core__DOT__head_drop_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt);
    } else if (VL_UNLIKELY((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_head_epoch_kill) 
                             & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] head drop epoch match instr_seq=%0# rob_seq=%0# epoch=%0# current=%0# survivor_valid=%0b seq_guard=%0#\n",0,
                     32,((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                          << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                             >> 4U)),
                     9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]),
                     4,(0x0000000fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0U]),
                     4,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_epoch_q),
                     1,vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q,
                     9,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q));
        __Vdly__top_tb__DOT__u_core__DOT__head_drop_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt);
    }
    if (VL_UNLIKELY((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) 
                      & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__branch_redirect_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] branch_redirect pulse target=%0# bp=%0b commit=%0b external=%0b\n",0,
                     64,vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_pc_i,
                     1,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o),
                     1,vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid,
                     1,(IData)(vlSelfRef.top_tb__DOT__test_redirect_valid));
        vlSelfRef.top_tb__DOT__u_core__DOT__branch_redirect_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__branch_redirect_dbg_cnt);
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_mask) 
                       >> 0x0000000bU) & VL_GTS_III(32, 4U, vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] perf_clear branch_redirects pulse\n",0);
        vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_dbg_cnt);
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid) 
                       & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
                          >> 0x0000001bU)) & VL_GTS_III(32, 0x00000020U, vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt))))) {
        VL_WRITEF_NX("[rv10k_core][debug] store commit tap seq=%0# rob_seq=%0# exc=%0b drop_window_v=%0b lo=%0# hi=%0#\n",0,
                     32,((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                          << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                             >> 4U)),
                     9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]),
                     1,(1U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U] 
                              >> 0x00000013U)),1,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_valid_q),
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q,
                     32,vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q);
        __Vdly__top_tb__DOT__u_core__DOT__head_drop_dbg_cnt 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt);
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt 
        = __Vdly__top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt;
    vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt 
        = __Vdly__top_tb__DOT__u_core__DOT__head_drop_dbg_cnt;
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_log_pending_q 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i;
}

void Vtop_tb___024root___nba_comb__TOP__0(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___nba_comb__TOP__0\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__csr_rdata = 0ULL;
    if (vlSelfRef.top_tb__DOT__csr_req_valid) {
        if ((0x00000800U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                          >> 0x0000000aU)))) {
                if ((0x00000200U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    if ((0x00000100U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                      >> 7U)))) {
                            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                          >> 6U)))) {
                                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                              >> 5U)))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                  >> 4U)))) {
                                        if ((8U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            if ((4U 
                                                 & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                                if (
                                                    (2U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                                    if (
                                                        (1U 
                                                         & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                                                        vlSelfRef.top_tb__DOT__csr_rdata 
                                                            = 
                                                            (((QData)((IData)(
                                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[1U])) 
                                                              << 0x00000020U) 
                                                             | (QData)((IData)(
                                                                               vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0U])));
                                                    }
                                                } else {
                                                    vlSelfRef.top_tb__DOT__csr_rdata 
                                                        = 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                          ? 
                                                         (((QData)((IData)(
                                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[3U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(
                                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[2U])))
                                                          : 
                                                         (((QData)((IData)(
                                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[5U])) 
                                                           << 0x00000020U) 
                                                          | (QData)((IData)(
                                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[4U]))));
                                                }
                                            } else {
                                                vlSelfRef.top_tb__DOT__csr_rdata 
                                                    = 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                       ? 
                                                      (((QData)((IData)(
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[7U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[6U])))
                                                       : 
                                                      (((QData)((IData)(
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[9U])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[8U]))))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                       ? 
                                                      (((QData)((IData)(
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000000bU])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000000aU])))
                                                       : 
                                                      (((QData)((IData)(
                                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000000dU])) 
                                                        << 0x00000020U) 
                                                       | (QData)((IData)(
                                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000000cU])))));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            vlSelfRef.top_tb__DOT__csr_rdata 
                                                = (
                                                   (2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                     ? 
                                                    (((QData)((IData)(
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000000fU])) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000000eU])))
                                                     : 
                                                    (((QData)((IData)(
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000011U])) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000010U]))))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                     ? 
                                                    (((QData)((IData)(
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000013U])) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000012U])))
                                                     : 
                                                    (((QData)((IData)(
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000015U])) 
                                                      << 0x00000020U) 
                                                     | (QData)((IData)(
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000014U])))));
                                        } else if (
                                                   (2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            vlSelfRef.top_tb__DOT__csr_rdata 
                                                = (
                                                   (1U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                    ? 
                                                   (((QData)((IData)(
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000017U])) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000016U])))
                                                    : 
                                                   (((QData)((IData)(
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000019U])) 
                                                     << 0x00000020U) 
                                                    | (QData)((IData)(
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x00000018U]))));
                                        } else if (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                                            vlSelfRef.top_tb__DOT__csr_rdata 
                                                = (
                                                   ((QData)((IData)(
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000001bU])) 
                                                    << 0x00000020U) 
                                                   | (QData)((IData)(
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q[0x0000001aU])));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                             >> 0x0000000aU)))) {
            if ((0x00000200U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                if ((0x00000100U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                  >> 7U)))) {
                        if ((0x00000040U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                          >> 5U)))) {
                                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                              >> 4U)))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                  >> 3U)))) {
                                        if ((4U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            if ((1U 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                     >> 1U)))) {
                                                if (
                                                    (1U 
                                                     & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                                                    vlSelfRef.top_tb__DOT__csr_rdata 
                                                        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective;
                                                }
                                            }
                                        } else if (
                                                   (2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            vlSelfRef.top_tb__DOT__csr_rdata 
                                                = (
                                                   (1U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                    ? vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_q
                                                    : vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_q);
                                        } else if (
                                                   (1U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            vlSelfRef.top_tb__DOT__csr_rdata 
                                                = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_q;
                                        }
                                    }
                                }
                            }
                        } else if ((0x00000020U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                          >> 4U)))) {
                                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                              >> 3U)))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                  >> 2U)))) {
                                        if ((1U & (~ 
                                                   ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                    >> 1U)))) {
                                            if ((1U 
                                                 & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                                                vlSelfRef.top_tb__DOT__csr_rdata 
                                                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_q;
                                            }
                                        }
                                    }
                                }
                            }
                        } else if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                             >> 4U)))) {
                            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                          >> 3U)))) {
                                if ((4U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                  >> 1U)))) {
                                        vlSelfRef.top_tb__DOT__csr_rdata 
                                            = ((1U 
                                                & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                ? vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_q
                                                : vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_effective);
                                    }
                                } else if ((1U & (~ 
                                                  ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                   >> 1U)))) {
                                    if ((1U & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                                        vlSelfRef.top_tb__DOT__csr_rdata 
                                            = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_q;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

extern const VlWide<20>/*639:0*/ Vtop_tb__ConstPool__CONST_h984a6c59_0;

void Vtop_tb___024root___nba_sequent__TOP__2(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___nba_sequent__TOP__2\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ top_tb__DOT__u_core__DOT____VdfgExtracted_hf33aee69__0;
    top_tb__DOT__u_core__DOT____VdfgExtracted_hf33aee69__0 = 0;
    CData/*0:0*/ top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6;
    top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6 = 0;
    CData/*0:0*/ top_tb__DOT__u_core__DOT__u_commit__DOT____VdfgRegularize_he4cf03cf_0_1;
    top_tb__DOT__u_core__DOT__u_commit__DOT____VdfgRegularize_he4cf03cf_0_1 = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__Vfuncout = 0;
    VlWide<20>/*624:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle;
    VL_ZERO_W(625, __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle);
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__epoch_mismatch;
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__epoch_mismatch = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__younger_than_survivor;
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__younger_than_survivor = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__Vfuncout = 0;
    VlWide<20>/*624:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle;
    VL_ZERO_W(625, __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle);
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__epoch_mismatch;
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__epoch_mismatch = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__younger_than_survivor;
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__younger_than_survivor = 0;
    // Body
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_valid_q 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__drop_window_valid_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__drop_window_lo_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__drop_window_hi_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__instr_seq_latest_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 0U;
    vlSelfRef.top_tb__DOT__test_redirect_valid = 0U;
    vlSelfRef.top_tb__DOT__test_redirect_pc = 0ULL;
    if (vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 1U;
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 1U;
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 1U;
    }
    if (VL_UNLIKELY(((((1U == (IData)(vlSelfRef.top_tb__DOT__test_phase_q)) 
                       & (0U == vlSelfRef.top_tb__DOT__load_exc_cnt)) 
                      & (~ (IData)(vlSelfRef.top_tb__DOT__load_redirect_sent_q)))))) {
        vlSelfRef.top_tb__DOT__test_redirect_valid = 1U;
        vlSelfRef.top_tb__DOT__test_redirect_pc = 0x0000000000000020ULL;
        VL_WRITEF_NX("[top_tb][debug] requesting LOAD redirect to 32 at cycle %0#\n",0,
                     32,vlSelfRef.top_tb__DOT__cycle_ctr);
    } else if (VL_UNLIKELY((((2U == (IData)(vlSelfRef.top_tb__DOT__test_phase_q)) 
                             & (~ (IData)(vlSelfRef.top_tb__DOT__branch_redirect_sent_q)))))) {
        VL_WRITEF_NX("[top_tb][debug] requesting BRANCH redirect to 64 at cycle %0#\n",0,
                     32,vlSelfRef.top_tb__DOT__cycle_ctr);
        vlSelfRef.top_tb__DOT__test_redirect_valid = 1U;
        vlSelfRef.top_tb__DOT__test_redirect_pc = 0x0000000000000040ULL;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[1U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[2U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[3U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[3U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[4U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[5U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[5U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[6U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[6U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[7U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[7U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[8U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[9U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[9U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000aU] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x0000000aU];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000bU] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x0000000bU];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000cU] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x0000000cU];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000dU] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x0000000dU];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000eU] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x0000000eU];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x0000000fU];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x00000010U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000011U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x00000011U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000012U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x00000012U];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U] 
        = Vtop_tb__ConstPool__CONST_h984a6c59_0[0x00000013U];
    if (vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[1U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[2U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[3U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[3U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[4U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[5U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[5U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[6U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[6U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[7U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[7U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[8U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[9U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[9U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000aU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x0000000aU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000bU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x0000000bU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000cU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x0000000cU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000dU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x0000000dU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000eU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x0000000eU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x0000000fU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x00000010U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000011U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x00000011U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000012U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x00000012U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_bundle[0x00000013U];
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[1U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[2U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[3U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[3U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[4U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[5U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[5U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[6U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[6U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[7U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[7U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[8U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[9U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[9U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000aU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x0000000aU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000bU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x0000000bU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000cU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x0000000cU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000dU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x0000000dU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000eU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x0000000eU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x0000000fU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x00000010U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000011U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x00000011U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000012U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x00000012U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_bundle[0x00000013U];
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[1U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[2U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[3U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[3U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[4U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[5U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[5U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[6U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[6U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[7U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[7U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[8U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[9U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[9U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000aU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x0000000aU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000bU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x0000000bU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000cU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x0000000cU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000dU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x0000000dU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000eU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x0000000eU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x0000000fU];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x00000010U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000011U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x00000011U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000012U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x00000012U];
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_bundle[0x00000013U];
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__flush_epoch_q 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__flush_epoch_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o 
        = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre) 
            & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U] 
               >> 0x00000010U)) & ((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000cU] 
                                    >> 0x0000001dU) 
                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U] 
                                      >> 0x00000015U)));
    if (vlSelfRef.top_tb__DOT__rst_n) {
        vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_mask 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode;
        if (vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) {
            if (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i) {
                vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q = 1U;
                vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i;
            } else {
                vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q = 0U;
                vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q = 0U;
            }
        }
    } else {
        vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_mask = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q = 0U;
    }
    if (vlSelfRef.top_tb__DOT__rst_n) {
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_retire_valid 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_retire;
        vlSelfRef.top_tb__DOT__u_core__DOT__rob_pop 
            = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire) 
               | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_pending));
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_pop 
            = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire) 
                | ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)) 
                   & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U] 
                          >> 0x00000010U)) | ((0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
                                              | (((0x000001ffU 
                                                   & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]) 
                                                  < 
                                                  (0x000001ffU 
                                                   & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U])) 
                                                 | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i)))))) 
               | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_pending));
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_valid 
            = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire) 
                & (0U != (0x0000001fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                                         >> 0x0000000eU)))) 
               & (0U != (0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0U] 
                                        >> 4U))));
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_phys 
            = (0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0U] 
                              >> 4U));
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire;
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid 
            = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire) 
               & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[8U] 
                  >> 0x00000015U));
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_target 
            = (((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[8U])) 
                << 0x0000002bU) | (((QData)((IData)(
                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[7U])) 
                                    << 0x0000000bU) 
                                   | ((QData)((IData)(
                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U])) 
                                      >> 0x00000015U)));
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_instr_seq 
            = ((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                   >> 4U));
        vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_valid 
            = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire) 
               & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
                  >> 0x0000001bU));
        vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_rob_idx 
            = (0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                              >> 9U));
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[0U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[1U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[2U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[3U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[4U] = 0U;
        if (VL_UNLIKELY((((((((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_ready)) 
                              & (0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q))) 
                             & (0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q))) 
                            & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U] 
                               >> 0x00000010U)) & (
                                                   (0x0000007fU 
                                                    & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                                                       >> 9U)) 
                                                   != 
                                                   (0x0000007fU 
                                                    & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U] 
                                                       >> 9U)))) 
                          & VL_GTS_III(32, 0x00000020U, vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__mismatch_dbg_cnt))))) {
            vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__mismatch_dbg_cnt 
                = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__mismatch_dbg_cnt);
            VL_WRITEF_NX("[commit][debug] head mismatch rob=%0# completion=%0# seq_head=%0# seq_comp=%0#\n",0,
                         7,(0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U] 
                                           >> 9U)),
                         7,(0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                                           >> 9U)),
                         9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U]),
                         9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]));
        }
        if (VL_UNLIKELY((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i) 
                          & VL_GTS_III(32, 0x00000010U, vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__drop_window_dbg_cnt))))) {
            VL_WRITEF_NX("[commit][debug] drop window rob=%0# seq=%0# instr_seq=%0#\n",0,
                         7,(0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                                           >> 9U)),
                         9,(0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]),
                         32,((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                              << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                                 >> 4U)));
            vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__drop_window_dbg_cnt 
                = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__drop_window_dbg_cnt);
        }
        if (VL_UNLIKELY(((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire) 
                           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
                              >> 0x0000001bU)) & VL_GTS_III(32, 8U, vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt))))) {
            VL_WRITEF_NX("[commit][debug] store commit instr_seq=%0# exc=%0b drop_window=%0b rob_idx=%0#\n",0,
                         32,((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                              << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                                 >> 4U)),
                         1,(1U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U] 
                                  >> 0x00000013U)),
                         1,(IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i),
                         7,(0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                                           >> 9U)));
            vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt 
                = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt);
        }
        if (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_pending) {
            if (VL_UNLIKELY((VL_GTS_III(32, 8U, vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt)))) {
                VL_WRITEF_NX("[commit][debug] trap raised pc=%0# instr_seq=%0# cause=%0#\n",0,
                             64,(((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U])) 
                                  << 0x00000030U) | 
                                 (((QData)((IData)(
                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U])) 
                                   << 0x00000010U) 
                                  | ((QData)((IData)(
                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U])) 
                                     >> 0x00000010U))),
                             32,((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                                  << 0x0000001cU) | 
                                 (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                  >> 4U)),6,(0x0000003fU 
                                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U] 
                                                >> 0x0000000dU)));
                vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt 
                    = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt);
            }
            vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid = 1U;
            vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[0U] 
                = (((IData)((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U])) 
                              << 0x00000033U) | (((QData)((IData)(
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U])) 
                                                  << 0x00000013U) 
                                                 | ((QData)((IData)(
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U])) 
                                                    >> 0x0000000dU)))) 
                    << 6U) | (0x0000003fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U] 
                                             >> 0x0000000dU)));
            vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[1U] 
                = (((IData)((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U])) 
                              << 0x00000033U) | (((QData)((IData)(
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U])) 
                                                  << 0x00000013U) 
                                                 | ((QData)((IData)(
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U])) 
                                                    >> 0x0000000dU)))) 
                    >> 0x0000001aU) | ((IData)(((((QData)((IData)(
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U])) 
                                                  << 0x00000033U) 
                                                 | (((QData)((IData)(
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U])) 
                                                     << 0x00000013U) 
                                                    | ((QData)((IData)(
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U])) 
                                                       >> 0x0000000dU))) 
                                                >> 0x00000020U)) 
                                       << 6U));
            vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[2U] 
                = (((IData)(((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U])) 
                               << 0x00000033U) | (((QData)((IData)(
                                                                   vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U])) 
                                                   << 0x00000013U) 
                                                  | ((QData)((IData)(
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U])) 
                                                     >> 0x0000000dU))) 
                             >> 0x00000020U)) >> 0x0000001aU) 
                   | ((IData)((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U])) 
                                << 0x00000030U) | (
                                                   ((QData)((IData)(
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U])) 
                                                    << 0x00000010U) 
                                                   | ((QData)((IData)(
                                                                      vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U])) 
                                                      >> 0x00000010U)))) 
                      << 6U));
            vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[3U] 
                = (((IData)((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U])) 
                              << 0x00000030U) | (((QData)((IData)(
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U])) 
                                                  << 0x00000010U) 
                                                 | ((QData)((IData)(
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U])) 
                                                    >> 0x00000010U)))) 
                    >> 0x0000001aU) | ((IData)(((((QData)((IData)(
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U])) 
                                                  << 0x00000030U) 
                                                 | (((QData)((IData)(
                                                                     vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U])) 
                                                     << 0x00000010U) 
                                                    | ((QData)((IData)(
                                                                       vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U])) 
                                                       >> 0x00000010U))) 
                                                >> 0x00000020U)) 
                                       << 6U));
            vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[4U] 
                = ((IData)(((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U])) 
                              << 0x00000030U) | (((QData)((IData)(
                                                                  vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U])) 
                                                  << 0x00000010U) 
                                                 | ((QData)((IData)(
                                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U])) 
                                                    >> 0x00000010U))) 
                            >> 0x00000020U)) >> 0x0000001aU);
        }
    } else {
        vlSelfRef.top_tb__DOT__u_core__DOT__rob_pop = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_pop = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_valid = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_free_phys = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_target = 0ULL;
        vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_instr_seq = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_valid = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__store_commit_rob_idx = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[0U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[1U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[2U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[3U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[4U] = 0U;
        vlSelfRef.top_tb__DOT__u_core__DOT__trap_retire_valid = 0U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__bp_redirect_branch 
        = ((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
            >> 0x0000001aU) & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][1U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][2U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][3U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][4U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][5U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][6U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][7U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][8U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][9U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x0000000aU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x0000000bU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x0000000cU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x0000000dU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x0000000eU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x0000000fU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x00000010U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x00000011U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x00000012U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__head_q][0x00000013U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q 
        = vlSelfRef.__Vdly__top_tb__DOT__u_core__DOT__u_rob__DOT__count_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][1U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][2U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][3U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][4U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][5U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][6U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][7U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][8U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][9U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x0000000aU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x0000000bU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x0000000cU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x0000000dU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x0000000eU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x0000000fU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x00000010U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x00000011U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x00000012U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q][0x00000013U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[3U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[4U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[5U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[6U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[7U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[9U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000aU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000bU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000cU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000dU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000eU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000011U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000012U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__epoch_mismatch 
        = ((0x0000000fU & __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0U]) 
           != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_epoch_q));
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__younger_than_survivor 
        = (1U & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q)) 
                 | ((0x000001ffU & __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x00000010U]) 
                    > (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q))));
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__Vfuncout 
        = (((__Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__bundle[0x00000013U] 
             >> 0x00000010U) & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__epoch_mismatch)) 
           & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__younger_than_survivor));
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_epoch_kill_pre 
        = __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__13__Vfuncout;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_empty_i 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__full_o 
        = (8U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__full_o 
        = (0x80U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_empty_i 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i 
        = ((0x80U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__decode_queue_ready) 
              & ((IData)(vlSelfRef.__VdfgRegularize_h4af1c392_0_3) 
                 & ((~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_q) 
                        & (((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
                             >> 5U) & (IData)(((0x00073000U 
                                                == 
                                                (0xfffff000U 
                                                 & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[2U])) 
                                               & (0U 
                                                  == 
                                                  (0x0000001fU 
                                                   & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U]))))) 
                           & ((0U == (0x00000fffU & 
                                      ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[4U] 
                                        << 7U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U] 
                                                  >> 0x00000019U)))) 
                              | (1U == (0x00000fffU 
                                        & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[4U] 
                                            << 7U) 
                                           | (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U] 
                                              >> 0x00000019U)))))))) 
                    & (IData)(vlSelfRef.__VdfgRegularize_h4af1c392_0_4)))));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_ready 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q)) 
           & ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)) 
              & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U] 
                  >> 0x00000010U) & ((0x0000007fU & 
                                      (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                                       >> 9U)) == (0x0000007fU 
                                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i[0x00000010U] 
                                                      >> 9U))))));
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[3U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[7U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[8U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[9U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000aU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000bU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000dU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000eU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U];
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__epoch_mismatch 
        = ((0x0000000fU & __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0U]) 
           != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_epoch_q));
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__younger_than_survivor 
        = (1U & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_valid_q)) 
                 | ((0x000001ffU & __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x00000010U]) 
                    > (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__flush_survivor_seq_q))));
    __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__Vfuncout 
        = (((__Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__bundle[0x00000013U] 
             >> 0x00000010U) & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__epoch_mismatch)) 
           & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__younger_than_survivor));
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_head_epoch_kill 
        = __Vfunc_top_tb__DOT__u_core__DOT__epoch_should_drop__14__Vfuncout;
    vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_branch 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid) 
           & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
               >> 0x0000001dU) & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                                  >> 0x0000001aU)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_pc_i 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid)
            ? vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_q
            : ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o)
                ? (((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U])) 
                    << 0x0000002bU) | (((QData)((IData)(
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[7U])) 
                                        << 0x0000000bU) 
                                       | ((QData)((IData)(
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[6U])) 
                                          >> 0x00000015U)))
                : ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid)
                    ? vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_target
                    : vlSelfRef.top_tb__DOT__test_redirect_pc)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o) 
           | ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid) 
              | ((IData)(vlSelfRef.top_tb__DOT__test_redirect_valid) 
                 | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid))));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__consume_now 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_valid_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__redirect_checkpoint_idx = 0U;
    if (vlSelfRef.top_tb__DOT__u_core__DOT__bp_redirect_branch) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__flush_idx_i 
            = (0x0000007fU & ((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
                               << 0x00000017U) | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U] 
                                                  >> 9U)));
        vlSelfRef.top_tb__DOT__u_core__DOT__redirect_checkpoint_idx 
            = (3U & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
                     >> 0x00000018U));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i 
            = (0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U]);
        vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq 
            = ((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
                << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
                                   >> 4U));
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_branch) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__flush_idx_i 
            = (0x0000007fU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                               << 0x00000017U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U] 
                                                  >> 9U)));
        vlSelfRef.top_tb__DOT__u_core__DOT__redirect_checkpoint_idx 
            = (3U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                     >> 0x00000018U));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i 
            = (0x000001ffU & vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U]);
        vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq 
            = vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_instr_seq;
    } else {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__flush_idx_i 
            = (0x0000007fU & 0U);
        vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i 
            = (0x000001ffU & 0U);
        vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq = 0U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__bp_redirect_branch) 
           | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_branch));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__push_i 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x00000013U] 
              >> 0x00000010U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_fire 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i) 
           & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
               >> 5U) & ((IData)(vlSelfRef.__VdfgRegularize_h4af1c392_0_3) 
                         & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
                            & (IData)(vlSelfRef.__VdfgRegularize_h4af1c392_0_4)))));
    vlSelfRef.top_tb__DOT__u_core__DOT____Vcellinp__u_commit__stall_i 
        = (((0x000000c8U <= vlSelfRef.top_tb__DOT__cycle_ctr) 
            & (0x00000104U > vlSelfRef.top_tb__DOT__cycle_ctr)) 
           | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i));
    top_tb__DOT__u_core__DOT____VdfgExtracted_hf33aee69__0 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
           & (8U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)));
    vlSelfRef.top_tb__DOT__imem_req_valid = ((~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__req_inflight_q) 
                                                 | ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__consume_now)) 
                                                    & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_valid_q)))) 
                                             & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
                                                & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_clear_i 
        = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid) 
            & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
               >> 0x0000001dU)) & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i)) 
                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                                      >> 0x0000001aU)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__restore_arch_state_i 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i)) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i));
    top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_req_i 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_fire) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_save_i 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_fire) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
              >> 5U));
    top_tb__DOT__u_core__DOT__u_commit__DOT____VdfgRegularize_he4cf03cf_0_1 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT____Vcellinp__u_commit__stall_i)) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_ready));
    vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_ready = 0U;
    if (top_tb__DOT__u_core__DOT____VdfgExtracted_hf33aee69__0) {
        if (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_operands_ready) 
             & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__busy_q)))) {
            vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_ready = 1U;
        }
        if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_operands_ready) 
                      & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__busy_q)))))) {
            if (vlSelfRef.top_tb__DOT__u_core__DOT____VdfgExtracted_h9d19edf0__0) {
                vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_ready = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT____VdfgExtracted_h9d19edf0__0)))) {
                if ((((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
                      & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                              >> 0x00000019U)) | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready)) 
                         & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                                >> 0x00000018U)) | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready)))) 
                     & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_fp__DOT__busy_q)))) {
                    vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_ready = 1U;
                }
            }
        }
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__imem_req_fire 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_imem__DOT__imem_resp_valid_q)) 
           & (IData)(vlSelfRef.top_tb__DOT__imem_req_valid));
    vlSelfRef.top_tb__DOT__u_core__DOT__trap_should_clear_targeted 
        = ((IData)(top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_q) 
              & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_seq_q) 
                 > (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i))));
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_new_valid 
        = ((IData)(top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q 
              > vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq));
    vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q;
    if (vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__restore_arch_state_i) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d = 0U;
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d 
            = vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q
            [vlSelfRef.top_tb__DOT__u_core__DOT__redirect_checkpoint_idx];
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_clear_i) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d 
            = ((~ ((IData)(1U) << (3U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                                         >> 0x00000018U)))) 
               & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d));
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_mask_before_save 
        = vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d;
    if (vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_save_i) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d 
            = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_d) 
               | (0x0fU & ((IData)(1U) << (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx))));
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_pending 
        = ((IData)(top_tb__DOT__u_core__DOT__u_commit__DOT____VdfgRegularize_he4cf03cf_0_1) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U] 
              >> 0x00000013U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__pop_i 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_int_ready) 
              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__pop_i 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_ready) 
              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__pop_i 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__issue_fp_ready) 
              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_valid_i 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_new_valid) 
           | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_valid_q));
    if (vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_new_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i 
            = vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq;
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i 
            = vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q;
    } else {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i 
            = vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_lo_q;
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i 
            = vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_hi_q;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i 
        = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_valid_i) 
            & ((((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                  << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                     >> 4U)) > vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i) 
               & (((vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U] 
                    << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U] 
                                       >> 4U)) <= vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i))) 
           | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_head_epoch_kill));
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_entry 
        = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_valid_i) 
            & ((((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
                  << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
                                     >> 4U)) > vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i) 
               & (((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[2U] 
                    << 0x0000001cU) | (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[1U] 
                                       >> 4U)) <= vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i))) 
           | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_epoch_kill_pre));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire 
        = ((~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i) 
               | (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U] 
                  >> 0x00000013U))) & (IData)(top_tb__DOT__u_core__DOT__u_commit__DOT____VdfgRegularize_he4cf03cf_0_1));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__trap_retire 
        = ((((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__commit_ready) 
             & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT____Vcellinp__u_commit__stall_i))) 
            & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i))) 
           & ([&]() {
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[1U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[1U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[2U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[2U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[3U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[3U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[4U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[4U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[5U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[5U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[6U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[6U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[7U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[7U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[8U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[8U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[9U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[9U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x0000000aU] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000aU];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x0000000bU] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000bU];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x0000000cU] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x0000000dU] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000dU];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x0000000eU] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000eU];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x0000000fU] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x00000010U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000010U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x00000011U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000011U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x00000012U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000012U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x00000013U] 
                    = vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x00000013U];
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__imm12 
                    = (0x00000fffU & (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x00000011U] 
                                      >> 4U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__Vfuncout 
                    = ((IData)((0x00000730U == (0xf8fffff0U 
                                                & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle[0x0000000fU]))) 
                       & (0x0302U == (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__imm12)));
            }(), (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__Vfuncout)));
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_masked 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_entry)) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre));
    vlSelfRef.top_tb__DOT__completion_tap_valid = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_masked) 
                                                   & ((8U 
                                                       != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q)) 
                                                      & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
                                                         | ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) 
                                                            & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre) 
                                                               & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i) 
                                                                  & ((0x000001ffU 
                                                                      & vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000010U]) 
                                                                     == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i))))))));
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_entry) 
              | (IData)(vlSelfRef.top_tb__DOT__completion_tap_valid)));
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_int 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_take_entry) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid));
}

void Vtop_tb___024root___nba_sequent__TOP__3(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___nba_sequent__TOP__3\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode = 0U;
    if ((((IData)(vlSelfRef.top_tb__DOT__csr_req_valid) 
          & (IData)(vlSelfRef.top_tb__DOT__csr_write)) 
         & (0ULL != vlSelfRef.top_tb__DOT__csr_wdata))) {
        if ((0x00000800U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                          >> 0x0000000aU)))) {
                if ((0x00000200U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                    if ((0x00000100U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                        if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                      >> 7U)))) {
                            if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                          >> 6U)))) {
                                if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                              >> 5U)))) {
                                    if ((1U & (~ ((IData)(vlSelfRef.top_tb__DOT__csr_addr) 
                                                  >> 4U)))) {
                                        if ((8U & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            if ((4U 
                                                 & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                                if (
                                                    (2U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                                    if (
                                                        (1U 
                                                         & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode 
                                                            = 
                                                            (1U 
                                                             | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode));
                                                    }
                                                } else {
                                                    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode 
                                                        = 
                                                        ((1U 
                                                          & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                          ? 
                                                         (2U 
                                                          | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))
                                                          : 
                                                         (4U 
                                                          | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode)));
                                                }
                                            } else {
                                                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode 
                                                    = 
                                                    ((2U 
                                                      & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                      ? 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                       ? 
                                                      (8U 
                                                       | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))
                                                       : 
                                                      (0x00000010U 
                                                       | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode)))
                                                      : 
                                                     ((1U 
                                                       & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                       ? 
                                                      (0x00000020U 
                                                       | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))
                                                       : 
                                                      (0x00000040U 
                                                       | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))));
                                            }
                                        } else if (
                                                   (4U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode 
                                                = (
                                                   (2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                     ? 
                                                    (0x00000080U 
                                                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))
                                                     : 
                                                    (0x00000100U 
                                                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode)))
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                     ? 
                                                    (0x00000200U 
                                                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))
                                                     : 
                                                    (0x00000400U 
                                                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))));
                                        } else if (
                                                   (2U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode 
                                                = (
                                                   (1U 
                                                    & (IData)(vlSelfRef.top_tb__DOT__csr_addr))
                                                    ? 
                                                   (0x00000800U 
                                                    | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode))
                                                    : 
                                                   (0x00001000U 
                                                    | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode)));
                                        } else if (
                                                   (1U 
                                                    & (~ (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode 
                                                = (0x00002000U 
                                                   | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode));
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void Vtop_tb___024root___nba_comb__TOP__1(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___nba_comb__TOP__1\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_d 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_q;
    if (vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_d 
            = (((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[4U])) 
                << 0x0000003aU) | (((QData)((IData)(
                                                    vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[3U])) 
                                    << 0x0000001aU) 
                                   | ((QData)((IData)(
                                                      vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[2U])) 
                                      >> 6U)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_d 
            = (QData)((IData)((0x0000003fU & vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[0U])));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_d 
            = (((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[2U])) 
                << 0x0000003aU) | (((QData)((IData)(
                                                    vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[1U])) 
                                    << 0x0000001aU) 
                                   | ((QData)((IData)(
                                                      vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_info[0U])) 
                                      >> 6U)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
            = (0x0000000000001800ULL | vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d);
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
            = ((0xffffffffffffff7fULL & vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d) 
               | ((QData)((IData)((1U & (IData)((vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_q 
                                                 >> 3U))))) 
                  << 7U));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
            = (0xfffffffffffffff7ULL & vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d);
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__trap_retire_valid) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
            = ((0xfffffffffffffff7ULL & vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d) 
               | ((QData)((IData)((1U & (IData)((vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_q 
                                                 >> 7U))))) 
                  << 3U));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
            = (0x0000000000000080ULL | vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d);
        vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
            = (0xffffffffffffe7ffULL & vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d);
    }
    if (((IData)(vlSelfRef.top_tb__DOT__csr_req_valid) 
         & (IData)(vlSelfRef.top_tb__DOT__csr_write))) {
        if (((((((((0x0300U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                   | (0x0305U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) 
                  | (0x0341U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) 
                 | (0x0342U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) 
                | (0x0343U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) 
               | (0x0304U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) 
              | (0x0344U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) 
             | (0x0320U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) {
            if ((0x0300U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__raw 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered = 0ULL;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered 
                    = ((0xfffffffffffffff7ULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__raw 
                                                         >> 3U))))) 
                          << 3U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered 
                    = ((0xffffffffffffff7fULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__raw 
                                                         >> 7U))))) 
                          << 7U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered 
                    = ((0xffffffffffffe7ffULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered) 
                       | ((QData)((IData)((3U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__raw 
                                                         >> 0x0bU))))) 
                          << 0x0000000bU));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__Vfuncout 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered;
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__Vfuncout;
            } else if ((0x0305U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_d 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
            } else if ((0x0341U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_d 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
            } else if ((0x0342U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_d 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
            } else if ((0x0343U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_d 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
            } else if ((0x0304U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__raw 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered = 0ULL;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered 
                    = ((0xfffffffffffffff7ULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__raw 
                                                         >> 3U))))) 
                          << 3U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered 
                    = ((0xffffffffffffff7fULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__raw 
                                                         >> 7U))))) 
                          << 7U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered 
                    = ((0xfffffffffffff7ffULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__raw 
                                                         >> 0x0bU))))) 
                          << 0x0000000bU));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__Vfuncout 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered;
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_d 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__Vfuncout;
            } else if ((0x0344U == (IData)(vlSelfRef.top_tb__DOT__csr_addr))) {
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__raw 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered = 0ULL;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered 
                    = ((0xfffffffffffffff7ULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__raw 
                                                         >> 3U))))) 
                          << 3U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered 
                    = ((0xffffffffffffff7fULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__raw 
                                                         >> 7U))))) 
                          << 7U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered 
                    = ((0xfffffffffffff7ffULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered) 
                       | ((QData)((IData)((1U & (IData)(
                                                        (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__raw 
                                                         >> 0x0bU))))) 
                          << 0x0000000bU));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__Vfuncout 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered;
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_d 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__Vfuncout;
            } else {
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__raw 
                    = vlSelfRef.top_tb__DOT__csr_wdata;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__filtered = 0ULL;
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__filtered 
                    = ((0xfffffffffffffffeULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__filtered) 
                       | (IData)((IData)((1U & (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__raw)))));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__filtered 
                    = ((0xffffffffffff8003ULL & vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__filtered) 
                       | ((QData)((IData)((0x00001fffU 
                                           & (IData)(
                                                     (vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__raw 
                                                      >> 2U))))) 
                          << 2U));
                vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__Vfuncout 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__filtered;
                vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_d 
                    = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__Vfuncout;
            }
        }
        if ((1U & (~ VL_ONEHOT_I(((((((0x0320U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                      << 3U) | ((0x0344U 
                                                 == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                                << 2U)) 
                                    | (((0x0304U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                        << 1U) | (0x0343U 
                                                  == (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) 
                                   << 4U) | ((((0x0342U 
                                                == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                               << 3U) 
                                              | ((0x0341U 
                                                  == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                                 << 2U)) 
                                             | (((0x0305U 
                                                  == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                                 << 1U) 
                                                | (0x0300U 
                                                   == (IData)(vlSelfRef.top_tb__DOT__csr_addr))))))))) {
            if ((0U != ((((((0x0320U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                            << 3U) | ((0x0344U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                      << 2U)) | (((0x0304U 
                                                   == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                                  << 1U) 
                                                 | (0x0343U 
                                                    == (IData)(vlSelfRef.top_tb__DOT__csr_addr)))) 
                         << 4U) | ((((0x0342U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                     << 3U) | ((0x0341U 
                                                == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                               << 2U)) 
                                   | (((0x0305U == (IData)(vlSelfRef.top_tb__DOT__csr_addr)) 
                                       << 1U) | (0x0300U 
                                                 == (IData)(vlSelfRef.top_tb__DOT__csr_addr))))))) {
                if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                    VL_WRITEF_NX("[%0t] %%Error: rv10k_csr_file.sv:248: Assertion failed in %Ntop_tb.u_core.u_csr: unique case, but multiple matches found for '12'h%x'\n",0,
                                 64,VL_TIME_UNITED_Q(1000),
                                 -9,vlSymsp->name(),
                                 12,(IData)(vlSelfRef.top_tb__DOT__csr_addr));
                    VL_STOP_MT("rtl/csr/rv10k_csr_file.sv", 248, "");
                }
            }
        }
    }
}

void Vtop_tb___024root___nba_sequent__TOP__0(Vtop_tb___024root* vlSelf);

void Vtop_tb___024root___eval_nba(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_nba\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop_tb___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop_tb___024root___nba_sequent__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop_tb___024root___nba_comb__TOP__0(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop_tb___024root___nba_sequent__TOP__2(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop_tb___024root___nba_sequent__TOP__3(vlSelf);
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtop_tb___024root___nba_comb__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[7U] = 1U;
    }
}

void Vtop_tb___024root___timing_commit(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___timing_commit\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((! (1ULL & vlSelfRef.__VactTriggered[0U]))) {
        vlSelfRef.__VtrigSched_h158ec27e__0.commit(
                                                   "@(posedge top_tb.clk)");
    }
}

void Vtop_tb___024root___timing_resume(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___timing_resume\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_h158ec27e__0.resume(
                                                   "@(posedge top_tb.clk)");
    }
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtop_tb___024root___trigger_orInto__act(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___trigger_orInto__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

void Vtop_tb___024root___eval_triggers__act(Vtop_tb___024root* vlSelf);
bool Vtop_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtop_tb___024root___eval_act(Vtop_tb___024root* vlSelf);

bool Vtop_tb___024root___eval_phase__act(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__act\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vtop_tb___024root___eval_triggers__act(vlSelf);
    Vtop_tb___024root___timing_commit(vlSelf);
    Vtop_tb___024root___trigger_orInto__act(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtop_tb___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        Vtop_tb___024root___timing_resume(vlSelf);
        Vtop_tb___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vtop_tb___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtop_tb___024root___eval_phase__nba(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__nba\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtop_tb___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtop_tb___024root___eval_nba(vlSelf);
        Vtop_tb___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

void Vtop_tb___024root___eval(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtop_tb___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("sim/top_tb.sv", 8, "", "NBA region did not converge after 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vtop_tb___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("sim/top_tb.sv", 8, "", "Active region did not converge after 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
        } while (Vtop_tb___024root___eval_phase__act(vlSelf));
    } while (Vtop_tb___024root___eval_phase__nba(vlSelf));
}

#ifdef VL_DEBUG
void Vtop_tb___024root___eval_debug_assertions(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_debug_assertions\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
