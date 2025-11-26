// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtop_tb.h for the primary calling header

#include "Vtop_tb__pch.h"

VL_ATTR_COLD void Vtop_tb___024root___eval_static(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_static\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 
        = vlSelfRef.top_tb__DOT__clk;
    vlSelfRef.__Vtrigprevexpr___TOP__top_tb__DOT__rst_n__0 
        = vlSelfRef.top_tb__DOT__rst_n;
}

VL_ATTR_COLD void Vtop_tb___024root___eval_initial__TOP(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_initial__TOP\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[4U] 
        = (0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[4U]);
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[4U] 
        = (0x00000020U | vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[4U]);
    vlSelfRef.top_tb__DOT__csr_req_valid = 0U;
    vlSelfRef.top_tb__DOT__csr_write = 0U;
    vlSelfRef.top_tb__DOT__csr_addr = 0U;
    vlSelfRef.top_tb__DOT__csr_wdata = 0ULL;
    vlSelfRef.top_tb__DOT__debug_completion_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__flush_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__head_drop_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_clear_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_log_pending_q = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__branch_redirect_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__perf_clear_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_exec_int__DOT__branch_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_enq_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_drop_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_complete_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__mismatch_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__drop_window_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt = 0U;
    vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i = 0U;
    while (VL_GTS_III(32, 0x00010000U, vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i)) {
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[(0x0000ffffU 
                                                 & vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i)] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i 
            = ((IData)(1U) + vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i);
    }
    if (VL_UNLIKELY((VL_VALUEPLUSARGS_INN(64, "program=%s"s, 
                                          vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__program_path)))) {
        vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__file_handle 
            = VL_FOPEN_NN(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__program_path
                          , "r"s);
        ;
        if (VL_UNLIKELY(((0U == vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__file_handle)))) {
            VL_WRITEF_NX("[%0t] %%Fatal: mem_model.sv:139: Assertion failed in %Ntop_tb.u_imem.unnamedblk11: [mem_model] failed to open program image %0@\n",0,
                         64,VL_TIME_UNITED_Q(1000),
                         -9,vlSymsp->name(),-1,&(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__program_path));
            VL_STOP_MT("sim/mem_model.sv", 139, "", false);
        }
        VL_FCLOSE_I(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__file_handle); VL_WRITEF_NX("[mem_model] loading program image %0@\n",0,
                                                                                -1,
                                                                                &(vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__program_path));
        VL_READMEM_N(true, 8, 65536, 0, vlSelfRef.top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__program_path
                     ,  &(vlSelfRef.top_tb__DOT__u_imem__DOT__mem)
                     , 0, ~0ULL);
    } else {
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0U] = 0x23U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[1U] = 0x30U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[2U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[3U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[4U] = 0xa3U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[5U] = 0x30U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[6U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[7U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[8U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[9U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x000aU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x000bU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x000cU] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x000dU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x000eU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x000fU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0010U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0011U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0012U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0013U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0014U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0015U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0016U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0017U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0018U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0019U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x001aU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x001bU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x001cU] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x001dU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x001eU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x001fU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0020U] = 0x83U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0021U] = 0x30U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0022U] = 0x10U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0023U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0024U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0025U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0026U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0027U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0028U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0029U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x002aU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x002bU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x002cU] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x002dU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x002eU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x002fU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0030U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0031U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0032U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0033U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0034U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0035U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0036U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0037U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0038U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0039U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x003aU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x003bU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x003cU] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x003dU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x003eU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x003fU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0040U] = 0x93U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0041U] = 1U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0042U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0043U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0044U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0045U] = 2U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0046U] = 0x10U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0047U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0048U] = 0x63U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0049U] = 0x84U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x004aU] = 0x41U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x004bU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x004cU] = 0x63U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x004dU] = 4U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x004eU] = 0x42U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x004fU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0050U] = 0xa3U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0051U] = 0x30U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0052U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0053U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0054U] = 0x93U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0055U] = 3U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0056U] = 0x70U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0057U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0058U] = 0x63U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0059U] = 0x84U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x005aU] = 0x73U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x005bU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x005cU] = 0x83U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x005dU] = 0x30U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x005eU] = 0x10U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x005fU] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0060U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0061U] = 4U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0062U] = 0x80U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0063U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0064U] = 0x13U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0065U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0066U] = 0U;
        vlSelfRef.top_tb__DOT__u_imem__DOT__mem[0x0067U] = 0U;
    }
}

VL_ATTR_COLD void Vtop_tb___024root___eval_final(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_final\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_settle(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_settle\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtop_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("sim/top_tb.sv", 8, "", "Settle region did not converge after 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
    } while (Vtop_tb___024root___eval_phase__stl(vlSelf));
}

VL_ATTR_COLD void Vtop_tb___024root___eval_triggers__stl(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_triggers__stl\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered
                                      [0U]) | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlFirstIteration = 0U;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtop_tb___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
}

VL_ATTR_COLD bool Vtop_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop_tb___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtop_tb___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

extern const VlWide<20>/*639:0*/ Vtop_tb__ConstPool__CONST_h984a6c59_0;

VL_ATTR_COLD void Vtop_tb___024root___stl_sequent__TOP__0(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___stl_sequent__TOP__0\n"); );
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
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__Vfuncout = 0;
    CData/*6:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode = 0;
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__fmt;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__fmt = 0;
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__Vfuncout = 0;
    CData/*6:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode = 0;
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__unit;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__unit = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt = 0;
    IData/*31:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__imm;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__imm = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__Vfuncout = 0;
    CData/*6:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__opcode;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__opcode = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__Vfuncout = 0;
    CData/*6:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__opcode;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__opcode = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__Vfuncout = 0;
    CData/*6:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__opcode;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__opcode = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__uses;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__uses = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__uses;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__uses = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__Vfuncout = 0;
    CData/*2:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__fmt;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__fmt = 0;
    CData/*0:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__has;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__has = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__addr;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__addr = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__extended;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__extended = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__Vfuncout = 0;
    SData/*11:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__addr;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__addr = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__extended;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__extended = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__Vfuncout = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__raw;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__raw = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__Vfuncout = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__raw;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__raw = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered = 0;
    SData/*13:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__Vfuncout = 0;
    QData/*63:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw = 0;
    SData/*13:0*/ __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask = 0;
    CData/*0:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__req;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__req = 0;
    CData/*7:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__addr;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__addr = 0;
    CData/*0:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__req;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__req = 0;
    CData/*7:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__addr;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__addr = 0;
    CData/*0:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__req;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__req = 0;
    CData/*7:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__addr;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__addr = 0;
    CData/*0:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__req;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__req = 0;
    CData/*7:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__addr;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__addr = 0;
    CData/*0:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__req;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__req = 0;
    CData/*7:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__addr;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__addr = 0;
    CData/*0:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__req;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__req = 0;
    CData/*7:0*/ __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__addr;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__addr = 0;
    // Body
    if ((1U & (~ VL_ONEHOT_I((((3U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                              << 2U) 
                                             | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                                >> 0x0000001eU)))) 
                               << 1U) | (2U == (7U 
                                                & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                                    << 2U) 
                                                   | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                                      >> 0x0000001eU))))))))) {
        if ((0U != (((3U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                    << 2U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                              >> 0x0000001eU)))) 
                     << 1U) | (2U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                             << 2U) 
                                            | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                               >> 0x0000001eU))))))) {
            if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                VL_WRITEF_NX("[%0t] %%Error: rv10k_core.sv:487: Assertion failed in %Ntop_tb.u_core: unique case, but multiple matches found for '3'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),3,(7U 
                                                   & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                                                       << 2U) 
                                                      | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                                         >> 0x0000001eU))));
                VL_STOP_MT("rtl/rv10k_core.sv", 487, "");
            }
        }
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_int_sel = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_fp_sel = 0U;
    if ((2U != (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                       << 2U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                 >> 0x0000001eU))))) {
        if ((3U != (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                           << 2U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                     >> 0x0000001eU))))) {
            vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_int_sel = 1U;
        }
        if ((3U == (7U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000dU] 
                           << 2U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q[0x0000000cU] 
                                     >> 0x0000001eU))))) {
            vlSelfRef.top_tb__DOT__u_core__DOT__dispatch_fp_sel = 1U;
        }
    }
    vlSelfRef.top_tb__DOT__imem_req_ready = (1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_imem__DOT__imem_resp_valid_q)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__full_o 
        = (0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__empty_o 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__full_o 
        = (0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__empty_o 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__full_o 
        = (0x10U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__empty_o 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__full_o 
        = (0x80U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__rob_empty_i 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rob__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_empty_i 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_ready_o 
        = (0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__full_o 
        = (8U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_buffer_full 
        = (2U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_queue_full 
        = (4U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_queue_empty 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_buffer_empty 
        = (0U == (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q));
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_ls = 0U;
    vlSelfRef.top_tb__DOT__csr_illegal = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_phys_o 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__free_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_q];
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_fp = 0U;
    if ((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_completion_valid)))) {
        if (vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid) {
            vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_ls = 1U;
        }
        if ((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_completion_valid)))) {
            if (vlSelfRef.top_tb__DOT__u_core__DOT__fp_completion_valid) {
                vlSelfRef.top_tb__DOT__u_core__DOT__completion_sel_fp = 1U;
            }
        }
    }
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
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__opcode 
        = (0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q[0U] 
                          >> 2U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__Vfuncout 
        = (0x23U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__opcode));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_opcode__20__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__opcode 
        = (0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q[0U] 
                          >> 2U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__Vfuncout 
        = (((0x63U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__opcode)) 
            | (0x6fU == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__opcode))) 
           | (0x67U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__opcode)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_opcode__18__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__opcode 
        = (0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q[0U] 
                          >> 2U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__Vfuncout 
        = (3U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__opcode));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_opcode__19__Vfuncout;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_pending = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_idx 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_head_q;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_head_q;
    if ((1U & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx][0x00000016U] 
                >> 9U) & (~ vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                          [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx][0U])))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_pending = 1U;
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_idx 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx 
        = (1U & ((IData)(1U) + (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_head_q)));
    if ((1U & (((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_pending)) 
                & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                   [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx][0x00000016U] 
                   >> 9U)) & (~ vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                              [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx][0U])))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_pending = 1U;
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_idx 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx;
    }
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode 
        = (0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q[0U] 
                          >> 2U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__unit 
        = ((0x00000040U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
            ? ((0x00000020U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                ? ((0x00000010U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                    ? 5U : ((8U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                             ? ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                 ? ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                     ? ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                         ? 1U : 5U)
                                     : 5U) : 5U) : 
                            ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                              ? ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                  ? 1U : 5U) : 5U)))
                : 5U) : ((0x00000010U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                          ? ((8U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                              ? 5U : ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                       ? ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                           ? 0U : 5U)
                                       : 5U)) : ((8U 
                                                  & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                                  ? 5U
                                                  : 
                                                 ((4U 
                                                   & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                                   ? 5U
                                                   : 
                                                  ((2U 
                                                    & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__opcode))
                                                     ? 2U
                                                     : 5U)
                                                    : 5U)))));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__unit;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__unit_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_unit__16__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_q;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask = 0U;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask 
        = ((0x07ffU & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask)) 
           | (((4U & ((IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw) 
                      << 2U)) | ((2U & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                                 >> 2U)) 
                                        << 1U)) | (1U 
                                                   & (IData)(
                                                             (__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                                              >> 3U))))) 
              << 0x0000000bU));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask 
        = ((0x38ffU & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask)) 
           | (((4U & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                               >> 4U)) << 2U)) | ((2U 
                                                   & ((IData)(
                                                              (__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                                               >> 5U)) 
                                                      << 1U)) 
                                                  | (1U 
                                                     & (IData)(
                                                               (__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                                                >> 6U))))) 
              << 8U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask 
        = ((0x3f1fU & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask)) 
           | (((4U & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                               >> 7U)) << 2U)) | ((2U 
                                                   & ((IData)(
                                                              (__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                                               >> 8U)) 
                                                      << 1U)) 
                                                  | (1U 
                                                     & (IData)(
                                                               (__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                                                >> 9U))))) 
              << 5U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask 
        = ((0x3fe3U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask)) 
           | (((4U & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                               >> 0x0aU)) << 2U)) | 
               ((2U & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                >> 0x0bU)) << 1U)) 
                | (1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                                 >> 0x0cU))))) << 2U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask 
        = ((0x3ffcU & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask)) 
           | ((2U & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                              >> 0x0dU)) << 1U)) | 
              (1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__raw 
                             >> 0x0eU)))));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__mask;
    vlSelfRef.top_tb__DOT__u_core__DOT__perf_inhibit_mask 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__decode_mcountinhibit__91__Vfuncout;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[0U] 
        = (IData)((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[3U])) 
                    << 0x00000037U) | (((QData)((IData)(
                                                        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[2U])) 
                                        << 0x00000017U) 
                                       | ((QData)((IData)(
                                                          vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[1U])) 
                                          >> 9U))));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[1U] 
        = (IData)(((((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[3U])) 
                     << 0x00000037U) | (((QData)((IData)(
                                                         vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[2U])) 
                                         << 0x00000017U) 
                                        | ((QData)((IData)(
                                                           vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[1U])) 
                                           >> 9U))) 
                   >> 0x00000020U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[2U] 
        = ((0xffffffe0U & vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[2U]) 
           | (0x0000001eU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[3U] 
                             >> 8U)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[0U] = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[1U] = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[2U] 
        = ((0xffffffe0U & vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[2U]) 
           | (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_size_q) 
               << 1U) | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_unsigned_q)));
    vlSelfRef.top_tb__DOT__dmem_req_ready = 1U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][1U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][2U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][3U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][4U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][5U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][6U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][7U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][8U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][9U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x0000000aU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x0000000bU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x0000000cU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x0000000dU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x0000000eU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x0000000fU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x00000010U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x00000011U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x00000012U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x00000013U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x00000014U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q][0x00000014U];
    vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid = 0U;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__addr 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_addr_q;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__extended = 0ULL;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__extended 
        = ((0xfffffffffffff000ULL & __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__extended) 
           | (IData)((IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__addr)));
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__extended;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[2U] 
        = ((0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[2U]) 
           | ((IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__Vfuncout) 
              << 5U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[3U] 
        = (((IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__Vfuncout) 
            >> 0x0000001bU) | ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__Vfuncout 
                                        >> 0x00000020U)) 
                               << 5U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[4U] 
        = ((0x00000020U & vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[4U]) 
           | (0x0000003fU & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__52__Vfuncout 
                                      >> 0x00000020U)) 
                             >> 0x0000001bU)));
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__addr 
        = (0x00000fffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q[3U] 
                          >> 0x0000000dU));
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__extended = 0ULL;
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__extended 
        = ((0xfffffffffffff000ULL & __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__extended) 
           | (IData)((IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__addr)));
    __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__extended;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[2U] 
        = ((0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[2U]) 
           | ((IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__Vfuncout) 
              << 5U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[3U] 
        = (((IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__Vfuncout) 
            >> 0x0000001bU) | ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__Vfuncout 
                                        >> 0x00000020U)) 
                               << 5U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[4U] 
        = ((0x00000020U & vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[4U]) 
           | (0x0000003fU & ((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_lsq__DOT__extend_addr__53__Vfuncout 
                                      >> 0x00000020U)) 
                             >> 0x0000001bU)));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__raw 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_q;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered = 0ULL;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered 
        = ((0xfffffffffffffff7ULL & __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered) 
           | ((QData)((IData)((1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__raw 
                                             >> 3U))))) 
              << 3U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered 
        = ((0xffffffffffffff7fULL & __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered) 
           | ((QData)((IData)((1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__raw 
                                             >> 7U))))) 
              << 7U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered 
        = ((0xfffffffffffff7ffULL & __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered) 
           | ((QData)((IData)((1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__raw 
                                             >> 0x0bU))))) 
              << 0x0000000bU));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__filtered;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mie_effective 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__85__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__raw 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_q;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered = 0ULL;
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered 
        = ((0xfffffffffffffff7ULL & __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered) 
           | ((QData)((IData)((1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__raw 
                                             >> 3U))))) 
              << 3U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered 
        = ((0xffffffffffffff7fULL & __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered) 
           | ((QData)((IData)((1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__raw 
                                             >> 7U))))) 
              << 7U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered 
        = ((0xfffffffffffff7ffULL & __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered) 
           | ((QData)((IData)((1U & (IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__raw 
                                             >> 0x0bU))))) 
              << 0x0000000bU));
    __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__filtered;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__86__Vfuncout;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective 
        = ((0xfffffffffffffff7ULL & vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective) 
           | ((QData)((IData)((1U & (IData)((vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective 
                                             >> 3U))))) 
              << 3U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective 
        = ((0xffffffffffffff7fULL & vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective) 
           | ((QData)((IData)((1U & (IData)((vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective 
                                             >> 7U))))) 
              << 7U));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective 
        = ((0xfffffffffffff7ffULL & vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective) 
           | ((QData)((IData)((1U & (IData)((vlSelfRef.top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective 
                                             >> 0x0bU))))) 
              << 0x0000000bU));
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
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unit_ready_o 
        = ((0x08000000U & vlSelfRef.top_tb__DOT__u_core__DOT__issue_ls_bus[0x0000000cU])
            ? (2U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q))
            : (4U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q)));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode 
        = (0x0000007fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q[0U] 
                          >> 2U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__fmt 
        = ((0x00000040U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
            ? ((0x00000020U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                ? ((0x00000010U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                    ? 6U : ((8U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                             ? ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                 ? ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                     ? ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                         ? 5U : 6U)
                                     : 6U) : 6U) : 
                            ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                              ? ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                  ? ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                      ? 1U : 6U) : 6U)
                              : ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                  ? ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                      ? 3U : 6U) : 6U))))
                : 6U) : ((0x00000020U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                          ? ((0x00000010U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                              ? ((8U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                  ? 6U : ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                           ? ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                               ? ((1U 
                                                   & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                   ? 4U
                                                   : 6U)
                                               : 6U)
                                           : ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                               ? ((1U 
                                                   & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                   ? 0U
                                                   : 6U)
                                               : 6U)))
                              : ((8U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                  ? 6U : ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                           ? 6U : (
                                                   (2U 
                                                    & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                     ? 2U
                                                     : 6U)
                                                    : 6U))))
                          : ((0x00000010U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                              ? ((8U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                  ? 6U : ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                           ? ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                               ? ((1U 
                                                   & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                   ? 4U
                                                   : 6U)
                                               : 6U)
                                           : ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                               ? ((1U 
                                                   & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                   ? 1U
                                                   : 6U)
                                               : 6U)))
                              : ((8U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                  ? 6U : ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                           ? 6U : (
                                                   (2U 
                                                    & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                    ? 
                                                   ((1U 
                                                     & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__opcode))
                                                     ? 1U
                                                     : 6U)
                                                    : 6U))))));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__fmt;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__classify_format__15__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
        = ((vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q[1U] 
            << 0x0000001eU) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q[0U] 
                               >> 2U));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__imm 
        = ((4U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt))
            ? ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt))
                ? 0ULL : ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt))
                           ? (((- (QData)((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                   >> 0x1fU)))) 
                               << 0x00000015U) | (QData)((IData)(
                                                                 ((((0x00000200U 
                                                                     & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                        >> 0x00000016U)) 
                                                                    | ((0x000001feU 
                                                                        & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                           >> 0x0000000bU)) 
                                                                       | (1U 
                                                                          & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                             >> 0x14U)))) 
                                                                   << 0x0000000bU) 
                                                                  | (0x000007feU 
                                                                     & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                        >> 0x00000014U))))))
                           : (((QData)((IData)((- (IData)(
                                                          (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                           >> 0x1fU))))) 
                               << 0x00000020U) | (QData)((IData)(
                                                                 (0xfffff000U 
                                                                  & __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr))))))
            : ((2U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt))
                ? ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt))
                    ? (((- (QData)((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                            >> 0x1fU)))) 
                        << 0x0000000dU) | (QData)((IData)(
                                                          ((((2U 
                                                              & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                 >> 0x0000001eU)) 
                                                             | (1U 
                                                                & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                   >> 7U))) 
                                                            << 0x0000000bU) 
                                                           | ((0x000007e0U 
                                                               & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                  >> 0x00000014U)) 
                                                              | (0x0000001eU 
                                                                 & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                    >> 7U)))))))
                    : (((- (QData)((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                            >> 0x1fU)))) 
                        << 0x0000000cU) | (QData)((IData)(
                                                          ((0x00000fe0U 
                                                            & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                               >> 0x00000014U)) 
                                                           | (0x0000001fU 
                                                              & (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                                 >> 7U)))))))
                : ((1U & (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__fmt))
                    ? (((- (QData)((IData)((__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                            >> 0x1fU)))) 
                        << 0x0000000cU) | (QData)((IData)(
                                                          (__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__instr 
                                                           >> 0x14U))))
                    : 0ULL)));
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__imm;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__imm_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__compute_imm__17__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__uses 
        = (1U & (~ ((4U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt)) 
                    || (5U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt)))));
    if ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk1__DOT__i = 2U;
    }
    if (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q) {
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid = 1U;
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q) {
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid = 1U;
    }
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
    if ((1U & (~ VL_ONEHOT_I((((5U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt)) 
                               << 1U) | (4U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt))))))) {
        if ((0U != (((5U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt)) 
                     << 1U) | (4U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt))))) {
            if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                VL_WRITEF_NX("[%0t] %%Error: rv10k_decode.sv:89: Assertion failed in %Ntop_tb.u_core.u_decode.uses_rs1_fmt: unique case, but multiple matches found for '3'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),3,(IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__fmt));
                VL_STOP_MT("rtl/frontend/rv10k_decode.sv", 89, "");
            }
        }
    }
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__uses;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_fmt__21__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__uses 
        = (((0U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)) 
            || (2U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt))) 
           || (3U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)));
    if ((1U & (~ VL_ONEHOT_I((((3U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)) 
                               << 2U) | (((2U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)) 
                                          << 1U) | 
                                         (0U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)))))))) {
        if ((0U != (((3U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)) 
                     << 2U) | (((2U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)) 
                                << 1U) | (0U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt)))))) {
            if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                VL_WRITEF_NX("[%0t] %%Error: rv10k_decode.sv:99: Assertion failed in %Ntop_tb.u_core.u_decode.uses_rs2_fmt: unique case, but multiple matches found for '3'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),3,(IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__fmt));
                VL_STOP_MT("rtl/frontend/rv10k_decode.sv", 99, "");
            }
        }
    }
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__uses;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_fmt__22__Vfuncout;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__fmt 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d;
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__has 
        = (0U != (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__fmt));
    if ((0U != (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__fmt))) {
        if ((0U == (IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__fmt))) {
            if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                VL_WRITEF_NX("[%0t] %%Error: rv10k_decode.sv:110: Assertion failed in %Ntop_tb.u_core.u_decode.has_imm_fmt: unique case, but multiple matches found for '3'h%x'\n",0,
                             64,VL_TIME_UNITED_Q(1000),
                             -9,vlSymsp->name(),3,(IData)(__Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__fmt));
                VL_STOP_MT("rtl/frontend/rv10k_decode.sv", 110, "");
            }
        }
    }
    __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__Vfuncout 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__has;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_d 
        = __Vfunc_top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_fmt__23__Vfuncout;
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
    vlSelfRef.top_tb__DOT__u_core__DOT__decode_queue_ready = 1U;
    if ((0x00000020U & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U])) {
        vlSelfRef.top_tb__DOT__u_core__DOT__decode_queue_ready 
            = ((2U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                             >> 6U))) ? (0x10U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q))
                : ((3U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                 >> 6U))) ? (0x10U 
                                             != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q))
                    : (0x10U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))));
        if (VL_UNLIKELY(((1U & (~ VL_ONEHOT_I((((3U 
                                                 == 
                                                 (7U 
                                                  & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                     >> 6U))) 
                                                << 1U) 
                                               | (2U 
                                                  == 
                                                  (7U 
                                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                      >> 6U)))))))))) {
            if ((0U != (((3U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                       >> 6U))) << 1U) 
                        | (2U == (7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                        >> 6U)))))) {
                if (VL_UNLIKELY((vlSymsp->_vm_contextp__->assertOn()))) {
                    VL_WRITEF_NX("[%0t] %%Error: rv10k_core.sv:497: Assertion failed in %Ntop_tb.u_core: unique case, but multiple matches found for '3'h%x'\n",0,
                                 64,VL_TIME_UNITED_Q(1000),
                                 -9,vlSymsp->name(),
                                 3,(7U & (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                          >> 6U)));
                    VL_STOP_MT("rtl/rv10k_core.sv", 497, "");
                }
            }
        }
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest 
        = ((vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[6U] 
            >> 5U) & (0U != (0x0000001fU & vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[3U])));
    vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx = 0U;
    if ((1U & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q)))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found = 1U;
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx = 0U;
    }
    if ((1U & ((~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                   >> 1U)) & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found))))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found = 1U;
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx = 1U;
    }
    if ((1U & ((~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                   >> 2U)) & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found))))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found = 1U;
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx = 2U;
    }
    if ((1U & ((~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_valid_q) 
                   >> 3U)) & (~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found))))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found = 1U;
        vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_alloc_idx = 3U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][1U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][2U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][3U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][4U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][5U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][6U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][7U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][8U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][9U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x0000000aU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x0000000bU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x0000000cU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x0000000dU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x0000000eU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x0000000fU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x00000010U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x00000011U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x00000012U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q][0x00000013U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][1U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][2U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][3U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][4U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][5U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][6U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][7U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][8U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][9U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x0000000aU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x0000000bU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x0000000cU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x0000000dU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x0000000eU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x0000000fU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x00000010U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x00000011U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x00000012U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q][0x00000013U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[1U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][1U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[2U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][2U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[3U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][3U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[4U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][4U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[5U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][5U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[6U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][6U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[7U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][7U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[8U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][8U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[9U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][9U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000aU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x0000000aU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000bU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x0000000bU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x0000000cU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000dU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x0000000dU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000eU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x0000000eU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000fU] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x0000000fU];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000010U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x00000010U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000011U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x00000011U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000012U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x00000012U];
    vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x00000013U] 
        = vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem
        [vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q][0x00000013U];
    vlSelfRef.top_tb__DOT__test_redirect_valid = 0U;
    vlSelfRef.top_tb__DOT__test_redirect_pc = 0ULL;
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
    vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 0U;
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
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 1U;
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
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 1U;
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
        vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre = 1U;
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
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_hit_head = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_data_head = 0ULL;
    if ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q))) {
        if (((vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
              [0U][0x00000016U] >> 9U) & ((0x0000007fU 
                                           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                              [0U][0x00000013U] 
                                              >> 1U)) 
                                          < (0x0000007fU 
                                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x00000011U] 
                                                >> 1U))))) {
            if ((((0x00000fffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                  [0U][2U] >> 0x0000000cU)) 
                  == (0x00000fffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0U] 
                                     >> 0x0000000cU))) 
                 & ((0x0000000fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                    [0U][2U] >> 8U)) 
                    == (0x0000000fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0U] 
                                       >> 8U))))) {
                vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_hit_head = 1U;
                vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_data_head 
                    = (((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                        [0U][2U])) 
                        << 0x00000038U) | (((QData)((IData)(
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                                            [0U][1U])) 
                                            << 0x00000018U) 
                                           | ((QData)((IData)(
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                                              [0U][0U])) 
                                              >> 8U)));
            }
        }
        if (((vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
              [1U][0x00000016U] >> 9U) & ((0x0000007fU 
                                           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                              [1U][0x00000013U] 
                                              >> 1U)) 
                                          < (0x0000007fU 
                                             & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0x00000011U] 
                                                >> 1U))))) {
            if ((((0x00000fffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                  [1U][2U] >> 0x0000000cU)) 
                  == (0x00000fffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0U] 
                                     >> 0x0000000cU))) 
                 & ((0x0000000fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                    [1U][2U] >> 8U)) 
                    == (0x0000000fU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry[0U] 
                                       >> 8U))))) {
                vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_hit_head = 1U;
                vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_data_head 
                    = (((QData)((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                        [1U][2U])) 
                        << 0x00000038U) | (((QData)((IData)(
                                                            vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                                            [1U][1U])) 
                                            << 0x00000018U) 
                                           | ((QData)((IData)(
                                                              vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q
                                                              [1U][0U])) 
                                              >> 8U)));
            }
        }
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_fire 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q) 
           & ((IData)(vlSelfRef.top_tb__DOT__dmem_req_ready) 
              & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid)));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_fire 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q)) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_valid) 
              & ((IData)(vlSelfRef.top_tb__DOT__dmem_req_ready) 
                 & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q))));
    vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[0U] = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[1U] = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[2U] = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[3U] = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[4U] = 0U;
    if (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q) {
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[0U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[0U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[1U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[1U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[2U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[2U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[3U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[3U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[4U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload[4U];
    } else if (vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q) {
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[0U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[0U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[1U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[1U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[2U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[2U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[3U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[3U];
        vlSelfRef.top_tb__DOT__u_core__DOT__dmem_req_bus[4U] 
            = vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload[4U];
    }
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
    vlSelfRef.__VdfgRegularize_h4af1c392_0_3 = (1U 
                                                & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest)) 
                                                   | (0U 
                                                      != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q))));
    vlSelfRef.__VdfgRegularize_h4af1c392_0_4 = (1U 
                                                & ((~ 
                                                    (vlSelfRef.top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q[0U] 
                                                     >> 5U)) 
                                                   | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__checkpoint_slot_found)));
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__addr 
        = (0x000000ffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[1U] 
                           << 4U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
                                     >> 0x0000001cU)));
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__req 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
              >> 0x00000019U));
    if (__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__req) {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__data 
            = ((0U == (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__addr))
                ? 0ULL : ((0x9fU >= (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__addr))
                           ? vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__data_q
                          [__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__addr]
                           : 0ULL));
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__addr 
            = __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__addr;
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__Vfuncout 
            = ((0U == (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__addr)) 
               || ((0x9fU >= (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__addr)) 
                   && vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__ready_q
                   [vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__addr]));
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__ready 
            = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__Vfuncout;
    } else {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__data = 0ULL;
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__ready = 1U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_value 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__data;
    vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__ready;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__addr 
        = (0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0U] 
                          >> 0x00000014U));
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__req 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q)) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
              >> 0x00000018U));
    if (__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__req) {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__data 
            = ((0U == (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__addr))
                ? 0ULL : ((0x9fU >= (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__addr))
                           ? vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__data_q
                          [__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__addr]
                           : 0ULL));
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__addr 
            = __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__addr;
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__Vfuncout 
            = ((0U == (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__addr)) 
               || ((0x9fU >= (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__addr)) 
                   && vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__ready_q
                   [vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__addr]));
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__ready 
            = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__Vfuncout;
    } else {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__data = 0ULL;
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__ready = 1U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_value 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__data;
    vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__ready;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__addr 
        = (0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
                          >> 0x00000014U));
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__req 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
              >> 0x00000018U));
    if (__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__req) {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__data 
            = ((0U == (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__addr))
                ? 0ULL : ((0x9fU >= (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__addr))
                           ? vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__data_q
                          [__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__addr]
                           : 0ULL));
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__addr 
            = __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__addr;
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__Vfuncout 
            = ((0U == (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__addr)) 
               || ((0x9fU >= (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__addr)) 
                   && vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__ready_q
                   [vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__addr]));
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__ready 
            = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__Vfuncout;
    } else {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__data = 0ULL;
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__ready = 1U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_value 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__data;
    vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_ready 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__ready;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__addr 
        = (0x000000ffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[1U] 
                           << 4U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0U] 
                                     >> 0x0000001cU)));
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__req 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q)) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
              >> 0x00000019U));
    if (__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__req) {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__data 
            = ((0U == (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__addr))
                ? 0ULL : ((0x9fU >= (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__addr))
                           ? vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__data_q
                          [__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__addr]
                           : 0ULL));
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__addr 
            = __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__addr;
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__Vfuncout 
            = ((0U == (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__addr)) 
               || ((0x9fU >= (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__addr)) 
                   && vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__ready_q
                   [vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__addr]));
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__ready 
            = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__Vfuncout;
    } else {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__data = 0ULL;
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__ready = 1U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_value 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__data;
    vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_ready 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__ready;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__addr 
        = (0x000000ffU & ((vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[1U] 
                           << 4U) | (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
                                     >> 0x0000001cU)));
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__req 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
              >> 0x00000019U));
    if (__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__req) {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__data 
            = ((0U == (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__addr))
                ? 0ULL : ((0x9fU >= (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__addr))
                           ? vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__data_q
                          [__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__addr]
                           : 0ULL));
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__addr 
            = __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__addr;
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__Vfuncout 
            = ((0U == (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__addr)) 
               || ((0x9fU >= (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__addr)) 
                   && vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__ready_q
                   [vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__addr]));
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__ready 
            = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__Vfuncout;
    } else {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__data = 0ULL;
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__ready = 1U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_value 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__data;
    vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_ready 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__ready;
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__addr 
        = (0x000000ffU & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0U] 
                          >> 0x00000014U));
    __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__req 
        = ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q)) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
              >> 0x00000018U));
    if (__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__req) {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__data 
            = ((0U == (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__addr))
                ? 0ULL : ((0x9fU >= (IData)(__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__addr))
                           ? vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__data_q
                          [__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__addr]
                           : 0ULL));
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__addr 
            = __Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__addr;
        vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__Vfuncout 
            = ((0U == (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__addr)) 
               || ((0x9fU >= (IData)(vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__addr)) 
                   && vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__ready_q
                   [vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__addr]));
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__ready 
            = vlSelfRef.__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__Vfuncout;
    } else {
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__data = 0ULL;
        vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__ready = 1U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_value 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__data;
    vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_ready 
        = vlSelfRef.__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__ready;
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
    vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o 
        = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_pre) 
            & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x00000013U] 
               >> 0x00000010U)) & ((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000cU] 
                                    >> 0x0000001dU) 
                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[8U] 
                                      >> 0x00000015U)));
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
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs1_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs2_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready = 0U;
    if ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs1_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                          >> 0x00000019U)) | (0U == 
                                              (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000fU] 
                                               >> 0x0000001bU))) 
                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs1_ready)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs2_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000cU] 
                          >> 0x00000018U)) | (0U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o[0x0000000fU] 
                                                  >> 0x00000013U)))) 
                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__fp_rs2_ready)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready 
            = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs1_ready) 
               & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs2_ready));
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs1_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs2_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready = 0U;
    if ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs1_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                          >> 0x00000019U)) | (0U == 
                                              (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000fU] 
                                               >> 0x0000001bU))) 
                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_ready)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs2_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                          >> 0x00000018U)) | (0U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000fU] 
                                                  >> 0x00000013U)))) 
                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_ready)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready 
            = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs1_ready) 
               & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs2_ready));
        vlSelfRef.top_tb__DOT__u_core__DOT__ls_operands_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                          >> 0x00000019U)) | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs1_ready)) 
                     & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o[0x0000000cU] 
                            >> 0x00000018U)) | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_rs2_ready))));
    } else {
        vlSelfRef.top_tb__DOT__u_core__DOT__ls_operands_ready = 0U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs1_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs2_ready = 0U;
    vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready = 0U;
    if ((0U != (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q))) {
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs1_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                          >> 0x00000019U)) | (0U == 
                                              (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000fU] 
                                               >> 0x0000001bU))) 
                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_ready)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs2_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                          >> 0x00000018U)) | (0U == 
                                              (0x0000001fU 
                                               & (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000fU] 
                                                  >> 0x00000013U)))) 
                     | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_ready)));
        vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready 
            = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs1_ready) 
               & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs2_ready));
        vlSelfRef.top_tb__DOT__u_core__DOT__int_operands_ready 
            = (1U & (((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                          >> 0x00000019U)) | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs1_ready)) 
                     & ((~ (vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o[0x0000000cU] 
                            >> 0x00000018U)) | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__int_rs2_ready))));
    } else {
        vlSelfRef.top_tb__DOT__u_core__DOT__int_operands_ready = 0U;
    }
    vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o) 
           | ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_commit_valid) 
              | ((IData)(vlSelfRef.top_tb__DOT__test_redirect_valid) 
                 | (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_redirect_valid))));
    vlSelfRef.top_tb__DOT__u_core__DOT__bp_redirect_branch 
        = ((vlSelfRef.top_tb__DOT__u_core__DOT__completion_push_bundle_pre[0x0000000fU] 
            >> 0x0000001aU) & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__consume_now 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_valid_q));
    vlSelfRef.top_tb__DOT__u_core__DOT____VdfgExtracted_h9d19edf0__0 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__ls_operands_ready) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_lsq__DOT__unit_ready_o));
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
    vlSelfRef.top_tb__DOT__imem_req_valid = ((~ ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__req_inflight_q) 
                                                 | ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__consume_now)) 
                                                    & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__buffer_valid_q)))) 
                                             & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i)) 
                                                & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i)));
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
    vlSelfRef.top_tb__DOT__u_core__DOT__u_prf__DOT__restore_arch_state_i 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i)) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_clear_i 
        = (((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__commit_valid) 
            & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000cU] 
               >> 0x0000001dU)) & ((~ (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i)) 
                                   & (vlSelfRef.top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i[0x0000000fU] 
                                      >> 0x0000001aU)));
    top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6 
        = ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i) 
           & (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i));
    vlSelfRef.top_tb__DOT__u_core__DOT__u_if__DOT__imem_req_fire 
        = ((~ (IData)(vlSelfRef.top_tb__DOT__u_imem__DOT__imem_resp_valid_q)) 
           & (IData)(vlSelfRef.top_tb__DOT__imem_req_valid));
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
    vlSelfRef.top_tb__DOT__u_core__DOT__trap_should_clear_targeted 
        = ((IData)(top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6) 
           & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_q) 
              & ((IData)(vlSelfRef.top_tb__DOT__u_core__DOT__trap_inflight_seq_q) 
                 > (IData)(vlSelfRef.top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i))));
    vlSelfRef.top_tb__DOT__u_core__DOT__drop_window_new_valid 
        = ((IData)(top_tb__DOT__u_core__DOT____VdfgRegularize_h6c0aa592_0_6) 
           & (vlSelfRef.top_tb__DOT__u_core__DOT__instr_seq_latest_q 
              > vlSelfRef.top_tb__DOT__u_core__DOT__flush_target_instr_seq));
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

VL_ATTR_COLD void Vtop_tb___024root____Vm_traceActivitySetAll(Vtop_tb___024root* vlSelf);

VL_ATTR_COLD void Vtop_tb___024root___eval_stl(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_stl\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtop_tb___024root___stl_sequent__TOP__0(vlSelf);
        Vtop_tb___024root____Vm_traceActivitySetAll(vlSelf);
    }
}

VL_ATTR_COLD bool Vtop_tb___024root___eval_phase__stl(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___eval_phase__stl\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtop_tb___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = Vtop_tb___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtop_tb___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtop_tb___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtop_tb___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtop_tb___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge top_tb.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge top_tb.rst_n)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtop_tb___024root____Vm_traceActivitySetAll(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root____Vm_traceActivitySetAll\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
    vlSelfRef.__Vm_traceActivity[6U] = 1U;
    vlSelfRef.__Vm_traceActivity[7U] = 1U;
}

VL_ATTR_COLD void Vtop_tb___024root___ctor_var_reset(Vtop_tb___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtop_tb___024root___ctor_var_reset\n"); );
    Vtop_tb__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->name());
    vlSelf->top_tb__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17209044258522412720ull);
    vlSelf->top_tb__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3840276549173128374ull);
    vlSelf->top_tb__DOT__cycle_ctr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18144857025441383649ull);
    vlSelf->top_tb__DOT__csr_req_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4050225928823228587ull);
    vlSelf->top_tb__DOT__csr_write = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10066478052058312087ull);
    vlSelf->top_tb__DOT__csr_addr = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8204485646105168659ull);
    vlSelf->top_tb__DOT__csr_wdata = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11012264124699017603ull);
    vlSelf->top_tb__DOT__csr_rdata = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 9623079090038799279ull);
    vlSelf->top_tb__DOT__csr_illegal = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16776748944920712423ull);
    vlSelf->top_tb__DOT__csr_cycles_sample = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 15973424271686377843ull);
    vlSelf->top_tb__DOT__csr_instret_sample = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12173864619282692948ull);
    vlSelf->top_tb__DOT__completion_tap_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3442929538164871889ull);
    vlSelf->top_tb__DOT__imem_req_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17193291930239197394ull);
    vlSelf->top_tb__DOT__imem_req_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11821735509989236732ull);
    vlSelf->top_tb__DOT__imem_resp = VL_SCOPED_RAND_RESET_Q(33, __VscopeHash, 18186785594107088444ull);
    vlSelf->top_tb__DOT__dmem_req_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1143702252694958413ull);
    vlSelf->top_tb__DOT__store_ok_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16984284783751813573ull);
    vlSelf->top_tb__DOT__store_exc_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8393311851533881992ull);
    vlSelf->top_tb__DOT__load_ok_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6365519117956099719ull);
    vlSelf->top_tb__DOT__load_exc_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15485445035182510205ull);
    vlSelf->top_tb__DOT__branch_comp_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1904145891809377314ull);
    vlSelf->top_tb__DOT__branch_taken_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7344436350252258687ull);
    vlSelf->top_tb__DOT__commit_store_ok_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12243262832776338930ull);
    vlSelf->top_tb__DOT__commit_store_exc_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9202360590812321527ull);
    vlSelf->top_tb__DOT__commit_load_ok_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6105657947640549189ull);
    vlSelf->top_tb__DOT__commit_load_exc_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6426819622310694318ull);
    vlSelf->top_tb__DOT__branch_phase_commit_store_ok_base = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14626658319054401ull);
    vlSelf->top_tb__DOT__branch_phase_commit_store_exc_base = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 18126346533395720650ull);
    vlSelf->top_tb__DOT__branch_phase_commit_load_ok_base = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12885782703628091382ull);
    vlSelf->top_tb__DOT__branch_phase_commit_load_exc_base = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15300377193453540115ull);
    vlSelf->top_tb__DOT__csr_cycle_before = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 9648358015505166628ull);
    vlSelf->top_tb__DOT__csr_cycle_blocked = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 302495711715259902ull);
    vlSelf->top_tb__DOT__csr_cycle_after = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 1570230917912681050ull);
    vlSelf->top_tb__DOT__test_phase_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4075974154722994256ull);
    vlSelf->top_tb__DOT__load_redirect_sent_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11639803738634889921ull);
    vlSelf->top_tb__DOT__branch_redirect_sent_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13407779521113942974ull);
    vlSelf->top_tb__DOT__checkpoint_depth_hit_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17389403357357501300ull);
    vlSelf->top_tb__DOT__branch_phase_started_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9382894347891488703ull);
    vlSelf->top_tb__DOT__test_redirect_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 139028613967517001ull);
    vlSelf->top_tb__DOT__test_redirect_pc = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7489331980990452248ull);
    vlSelf->top_tb__DOT__debug_completion_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2066625322351799660ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__issue_int_bus, __VscopeHash, 6971024028525024599ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__issue_ls_bus, __VscopeHash, 16977512757683792436ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__issue_fp_bus, __VscopeHash, 4993309058912973312ull);
    vlSelf->top_tb__DOT__u_core__DOT__flush_target_instr_seq = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11259796717689456407ull);
    vlSelf->top_tb__DOT__u_core__DOT__issue_int_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3609200416102725173ull);
    vlSelf->top_tb__DOT__u_core__DOT__issue_ls_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8102087265035973611ull);
    vlSelf->top_tb__DOT__u_core__DOT__issue_fp_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12139872556888458133ull);
    vlSelf->top_tb__DOT__u_core__DOT__issue_int_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8410669122656265864ull);
    vlSelf->top_tb__DOT__u_core__DOT__issue_ls_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1520810950733325233ull);
    vlSelf->top_tb__DOT__u_core__DOT__issue_fp_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6593138116634756901ull);
    vlSelf->top_tb__DOT__u_core__DOT__int_rs1_value = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 8831431949454330128ull);
    vlSelf->top_tb__DOT__u_core__DOT__int_rs2_value = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 15963126703181945129ull);
    vlSelf->top_tb__DOT__u_core__DOT__ls_rs1_value = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13314734423677179410ull);
    vlSelf->top_tb__DOT__u_core__DOT__ls_rs2_value = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7283379994154537694ull);
    vlSelf->top_tb__DOT__u_core__DOT__fp_rs1_value = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16698671665019661058ull);
    vlSelf->top_tb__DOT__u_core__DOT__fp_rs2_value = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 234342031654407268ull);
    vlSelf->top_tb__DOT__u_core__DOT__int_rs1_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10208691756224226471ull);
    vlSelf->top_tb__DOT__u_core__DOT__int_rs2_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8192789777692750127ull);
    vlSelf->top_tb__DOT__u_core__DOT__ls_rs1_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8253681366909419855ull);
    vlSelf->top_tb__DOT__u_core__DOT__ls_rs2_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13392594981841452675ull);
    vlSelf->top_tb__DOT__u_core__DOT__fp_rs1_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17275308752607458321ull);
    vlSelf->top_tb__DOT__u_core__DOT__fp_rs2_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5209095410279879157ull);
    vlSelf->top_tb__DOT__u_core__DOT__dmem_req_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12324403746465391442ull);
    VL_SCOPED_RAND_RESET_W(134, vlSelf->top_tb__DOT__u_core__DOT__dmem_req_bus, __VscopeHash, 677659236368144287ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_push_masked = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10811826327617209432ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_drop_entry = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2741046693714149112ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_pop = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3162347225319463375ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_take_int = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8320103494291317471ull);
    vlSelf->top_tb__DOT__u_core__DOT__int_completion_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9805138013688502587ull);
    vlSelf->top_tb__DOT__u_core__DOT__ls_completion_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10294203605858272358ull);
    vlSelf->top_tb__DOT__u_core__DOT__fp_completion_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17642594218901924446ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__int_completion_bundle, __VscopeHash, 8534555163221679104ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__ls_completion_bundle, __VscopeHash, 1259217589791051188ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__fp_completion_bundle, __VscopeHash, 8601409873473371773ull);
    vlSelf->top_tb__DOT__u_core__DOT__commit_redirect_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15227043909289189390ull);
    vlSelf->top_tb__DOT__u_core__DOT__commit_redirect_target = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11481509848163897325ull);
    vlSelf->top_tb__DOT__u_core__DOT__commit_redirect_instr_seq = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6769123061211436722ull);
    vlSelf->top_tb__DOT__u_core__DOT__commit_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11752993557545071346ull);
    vlSelf->top_tb__DOT__u_core__DOT__trap_commit_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2211779307996223358ull);
    vlSelf->top_tb__DOT__u_core__DOT__trap_retire_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11500296580367585702ull);
    VL_SCOPED_RAND_RESET_W(134, vlSelf->top_tb__DOT__u_core__DOT__trap_commit_info, __VscopeHash, 11395956250368906156ull);
    vlSelf->top_tb__DOT__u_core__DOT__checkpoint_alloc_idx = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9303335352351142104ull);
    vlSelf->top_tb__DOT__u_core__DOT__checkpoint_valid_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11881129161292292621ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__checkpoint_mask_snapshot_q[__Vi0] = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1946465110560149022ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__perf_clear_mask = VL_SCOPED_RAND_RESET_I(14, __VscopeHash, 2306268286066388071ull);
    vlSelf->top_tb__DOT__u_core__DOT__perf_inhibit_mask = VL_SCOPED_RAND_RESET_I(14, __VscopeHash, 9890702427487987061ull);
    vlSelf->top_tb__DOT__u_core__DOT__instr_seq_latest_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3874579580859606454ull);
    vlSelf->top_tb__DOT__u_core__DOT__drop_window_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17544786464457270252ull);
    vlSelf->top_tb__DOT__u_core__DOT__drop_window_lo_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11155709343916730548ull);
    vlSelf->top_tb__DOT__u_core__DOT__drop_window_hi_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15553656409449301889ull);
    vlSelf->top_tb__DOT__u_core__DOT__flush_has_target_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10642325808033893810ull);
    vlSelf->top_tb__DOT__u_core__DOT__drop_window_new_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12196237900329935134ull);
    vlSelf->top_tb__DOT__u_core__DOT__flush_epoch_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1969683461989524615ull);
    vlSelf->top_tb__DOT__u_core__DOT__flush_survivor_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3682932377270340395ull);
    vlSelf->top_tb__DOT__u_core__DOT__flush_survivor_seq_q = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 16397553191258638264ull);
    vlSelf->top_tb__DOT__u_core__DOT__trap_inflight_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2536610910407409397ull);
    vlSelf->top_tb__DOT__u_core__DOT__trap_inflight_seq_q = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 8864810363339546969ull);
    vlSelf->top_tb__DOT__u_core__DOT__trap_should_clear_targeted = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3431959258476564151ull);
    vlSelf->top_tb__DOT__u_core__DOT__commit_free_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2177113683778682520ull);
    vlSelf->top_tb__DOT__u_core__DOT__commit_free_phys = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16983977171381036654ull);
    vlSelf->top_tb__DOT__u_core__DOT__rob_pop = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14848520846762320241ull);
    vlSelf->top_tb__DOT__u_core__DOT____Vcellinp__u_commit__stall_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17190098119246709527ull);
    vlSelf->top_tb__DOT__u_core__DOT__dispatch_int_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9824768159613705026ull);
    vlSelf->top_tb__DOT__u_core__DOT__dispatch_fp_sel = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16169181100918077610ull);
    vlSelf->top_tb__DOT__u_core__DOT__decode_queue_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17482706646877265163ull);
    vlSelf->top_tb__DOT__u_core__DOT__int_operands_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1592112924998562155ull);
    vlSelf->top_tb__DOT__u_core__DOT__ls_operands_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16732954937364960002ull);
    vlSelf->top_tb__DOT__u_core__DOT__exec_int_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2006315294592578694ull);
    vlSelf->top_tb__DOT__u_core__DOT__exec_ls_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14485456975169238141ull);
    vlSelf->top_tb__DOT__u_core__DOT__exec_fp_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1195644794666749135ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__exec_ls_bus, __VscopeHash, 6014724000291648486ull);
    vlSelf->top_tb__DOT__u_core__DOT__store_commit_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7064190435955889369ull);
    vlSelf->top_tb__DOT__u_core__DOT__store_commit_rob_idx = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 1988299802558864569ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_sel_ls = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15247673759932317280ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_sel_fp = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 321856154852147309ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_push_pre = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1402580394860451830ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__completion_push_bundle_pre, __VscopeHash, 13103493354856602869ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_epoch_kill_pre = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4830056065051888109ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_take_entry = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15959507132629630849ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_head_epoch_kill = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3096142156164341377ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__commit_debug_bundle_q, __VscopeHash, 13023501110859877403ull);
    vlSelf->top_tb__DOT__u_core__DOT__flush_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 8757443378188623260ull);
    vlSelf->top_tb__DOT__u_core__DOT__completion_drop_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14195974437214501491ull);
    vlSelf->top_tb__DOT__u_core__DOT__head_drop_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3296128488050127444ull);
    vlSelf->top_tb__DOT__u_core__DOT__drop_window_clear_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16722526462679470586ull);
    vlSelf->top_tb__DOT__u_core__DOT__drop_window_log_pending_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8040999243377669753ull);
    vlSelf->top_tb__DOT__u_core__DOT__branch_redirect_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7854869848719373898ull);
    vlSelf->top_tb__DOT__u_core__DOT__perf_clear_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16645188458487851221ull);
    vlSelf->top_tb__DOT__u_core__DOT__checkpoint_slot_found = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17827305561538572556ull);
    vlSelf->top_tb__DOT__u_core__DOT__bp_redirect_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18212853381503920484ull);
    vlSelf->top_tb__DOT__u_core__DOT__commit_redirect_branch = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5026422434340691179ull);
    vlSelf->top_tb__DOT__u_core__DOT__redirect_checkpoint_idx = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12234142985968092399ull);
    vlSelf->top_tb__DOT__u_core__DOT__checkpoint_valid_d = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4230727435619922287ull);
    vlSelf->top_tb__DOT__u_core__DOT__checkpoint_mask_before_save = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17619399301506607386ull);
    vlSelf->top_tb__DOT__u_core__DOT__unnamedblk3__DOT__ck = 0;
    vlSelf->top_tb__DOT__u_core__DOT__unnamedblk2__DOT__ck = 0;
    vlSelf->top_tb__DOT__u_core__DOT____VdfgExtracted_h9d19edf0__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11341921793456582842ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__redirect_valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10348549597291877316ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__redirect_pc_i = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 15693548800025604745ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__pc_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14241138942537421079ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__req_inflight_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14235899915993603274ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__drop_resp_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11196587198676466324ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__buffer_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11997907054769033856ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__req_pc_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7484981301765411237ull);
    VL_SCOPED_RAND_RESET_W(99, vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__buffer_q, __VscopeHash, 4085083334366623083ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__consume_now = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14914204083456001114ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_if__DOT__imem_req_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3375559489085992668ull);
    VL_SCOPED_RAND_RESET_W(198, vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__decode_q, __VscopeHash, 6034350816918911108ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__unused_fault = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17548201483207904270ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__imm_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14675337179846417826ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__fmt_d = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8466718920401406487ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__unit_d = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 8794066074560379122ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__is_branch_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4052629484607030865ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__is_load_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16668913313580644608ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__is_store_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16124567642818798692ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs1_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15076837152762808183ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__uses_rs2_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8020964161392149535ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_decode__DOT__has_imm_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10087988033711752339ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__ready_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11623704466584995784ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__rename_q, __VscopeHash, 16238997683808383791ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__rd_prev_phys = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16801936477206596740ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__needs_dest = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13594598583659227743ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__rename_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7490020779130057396ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__rob_seq_q = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 15046358628051034814ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__instr_seq_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7904559117106125751ull);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__rat_map[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11526905587178040109ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 32; ++__Vi1) {
            vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__checkpoint_map[__Vi0][__Vi1] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10560865967489975985ull);
        }
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__checkpoint_valid_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16607341847353124315ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__idx = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9117356847369207854ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rename__DOT__u_rat__DOT__unnamedblk1__DOT__ck = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__pop_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11035037751218860796ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__data_o, __VscopeHash, 1208998526069507631ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__full_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7505171419340282818ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__empty_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7930353093070887176ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__fifo_mem[__Vi0], __VscopeHash, 555801975136745058ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__rd_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15008068519849972398ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__wr_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 2983307158058394138ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__count_q = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6091624372578113728ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__wr_tmp = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13056452216233446821ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__count_tmp = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13501914168227855749ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13187982081324454959ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 4698529417801988798ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__pop_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15040445627116520563ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__data_o, __VscopeHash, 10443413719335517924ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__full_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8347171229781150199ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__empty_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15029571309493511767ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__fifo_mem[__Vi0], __VscopeHash, 2302838958435633264ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__rd_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9342724452830927292ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__wr_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12129068789303300225ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__count_q = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 11472880601775615260ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__wr_tmp = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 5739539868824231587ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__count_tmp = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 3317696640096250235ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 10173084479714466828ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_ls__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 15599888696127373303ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_target_valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11662493514493772065ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__flush_seq_i = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 2624140282054760958ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__pop_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17736968665869415638ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__data_o, __VscopeHash, 9516257093743467936ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__full_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15350806289324195795ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__empty_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5795500853018122146ull);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__fifo_mem[__Vi0], __VscopeHash, 3459617984558973400ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__rd_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 8051108837805818609ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__wr_ptr_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12253444486465810985ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__count_q = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 2485763147236571216ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__wr_tmp = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15996218533960963821ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__count_tmp = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 13062567041970282973ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__drop = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__prev_idx = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 576466000521647073ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_dispatch_fp__DOT__unnamedblk1__DOT__unnamedblk2__DOT__unnamedblk3__DOT__entry_seq = VL_SCOPED_RAND_RESET_I(9, __VscopeHash, 13503712868799622487ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_int__DOT__operands_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17634330155658960987ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs1_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2484509509789061210ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk1__DOT__rs2_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15375743672111264915ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_issue_int__DOT__unnamedblk2__DOT__bundle_d, __VscopeHash, 5156778144663812212ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_ls__DOT__operands_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9883778893233121391ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs1_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5756299038970658572ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk1__DOT__rs2_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3793406203587770472ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_issue_ls__DOT__unnamedblk2__DOT__bundle_d, __VscopeHash, 14410765707106182575ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_fp__DOT__operands_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10491174032887861861ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs1_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16874794301920721271ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk1__DOT__rs2_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1071124080007553788ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_issue_fp__DOT__unnamedblk2__DOT__bundle_d, __VscopeHash, 7189789632424550933ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__exec_q, __VscopeHash, 16901447749079032875ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__busy_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4891349067924736628ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__latency_cnt_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 10038822958754783690ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__branch_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6533921819765130700ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__op_d = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 7070365387918194547ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_ecall_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14432185848652957022ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_ebreak_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6235030047149316167ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__is_mret_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13102996392988110051ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__branch_like_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5893842807614060115ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dbg_lhs = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 8582968356031950020ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_int__DOT__unnamedblk1__DOT__unnamedblk2__DOT__dbg_rhs = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 4108163701971567131ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_valid_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12885398127494135136ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_lo_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11713258481813259029ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__drop_window_hi_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3171040498979397895ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unit_ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2300996902367179741ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(650, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_q[__Vi0], __VscopeHash, 9721224564499073863ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(714, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_q[__Vi0], __VscopeHash, 3275912400066074226ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 8544658040782164526ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_tail_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1679759459560890574ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_count_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 14073199797579691021ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_head_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5298154851243167808ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_tail_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15149880292037748582ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_count_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16318638796750673567ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_bundle_q, __VscopeHash, 17789837530841442911ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_addr_q = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 5628460220110226031ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_size_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15525561461979372960ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_unsigned_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16820710796281433219ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_is_load_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15828119561941347035ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_forward_hit_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2969911424340353377ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_forward_data_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 9025506335570971669ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_exc_pending_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2341732077429539346ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_exc_cause_q = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 5222474613522876119ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__latency_cnt_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 12669562701367784158ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__busy_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17659073084051586436ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_mem_req_pending_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14461471953979808229ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_load_data_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6052075609255760937ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__exec_load_data_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11931654326174867869ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_pending_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12221185693063796780ull);
    VL_SCOPED_RAND_RESET_W(121, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_drain_entry_q, __VscopeHash, 2249222907543406337ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_enq_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15808594375322130242ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_drop_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 16501673297959609383ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_dbg_complete_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5696922617427812910ull);
    VL_SCOPED_RAND_RESET_W(134, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_payload, __VscopeHash, 16329026608854416649ull);
    VL_SCOPED_RAND_RESET_W(134, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_payload, __VscopeHash, 5531767357964484562ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_mem_req_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13695571016254319581ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_mem_req_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5347769830711748219ull);
    VL_SCOPED_RAND_RESET_W(650, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_head_entry, __VscopeHash, 11671244571023157919ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_queue_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16353008681180271235ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_buffer_empty = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8350039445215772462ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_queue_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17578291432667783914ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_buffer_full = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5953387859025779231ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_hit_head = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16224902589906317920ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__load_forward_data_head = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5747288397676717583ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13282216237349679178ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__store_completion_idx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14541296182972325592ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk2__DOT__unnamedblk3__DOT__idx = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9749907621696913469ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(650, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_tmp[__Vi0], __VscopeHash, 5728984760490857879ull);
    }
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(714, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_tmp[__Vi0], __VscopeHash, 11074437829413921362ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_load_count = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_store_count = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__load_entries = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__store_entries = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_load_tail_ptr = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 4683634752551355929ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__new_store_tail_ptr = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10626940335051321980ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk9__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk10__DOT__j = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk11__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk11__DOT__unnamedblk12__DOT__idx = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk13__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk13__DOT__unnamedblk14__DOT__idx = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk15__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk8__DOT__unnamedblk16__DOT__j = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk6__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk7__DOT__j = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__drop_issue = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17097708113556879632ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__addr_index = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 9556380134369160267ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__size_bytes = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 15837934305184057038ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk18__DOT__exc_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8294494698239118988ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__addr_index = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 1375553822572154111ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__size_bytes = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 16648731692181994329ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk17__DOT__unnamedblk19__DOT__exc_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2346333072795993723ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk20__DOT__bundle_d, __VscopeHash, 1214160051473462009ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk21__DOT__pop_store_entry = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2419212913634049618ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk4__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_lsq__DOT__unnamedblk5__DOT__j = 0;
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_exec_fp__DOT__exec_q, __VscopeHash, 16922647588007140825ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_fp__DOT__busy_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13462219133675420506ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_exec_fp__DOT__latency_cnt_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 16250733112033697137ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__flush_idx_i = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 11155074128442366675ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__push_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9746359343776965348ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__full_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6941591645995444047ull);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__rob_mem[__Vi0], __VscopeHash, 8697248362690630452ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__head_q = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 17065751503369643348ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__tail_q = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 14979950957177005687ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__count_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14734350444495178215ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_rob__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__rob_empty_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 686827902393957685ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__completion_empty_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1279244807608189692ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__rob_head_i, __VscopeHash, 14521856777125479726ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__completion_head_i, __VscopeHash, 8073710762370812900ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__completion_drop_window_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9178215184189292632ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__commit_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13553443573583640544ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__trap_pending = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13264930703146314677ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__trap_retire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6473201103570829103ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__commit_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15795957561732924623ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__mismatch_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10400395905358338551ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__drop_window_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11664862180127483916ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7249520322897661003ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_save_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1241242729489218647ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_clear_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3718615302416622908ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_req_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6902998940206989728ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_ready_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13999085355558015043ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__alloc_phys_o = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6552525331129689957ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_q = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 18276276125174015650ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_q = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 11608149794658343136ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__count_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 3043448343480178123ull);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__rd_ptr_ckpt_q[__Vi0] = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 6076289130916693609ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__wr_ptr_ckpt_q[__Vi0] = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 2699712178050923353ull);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__count_ckpt_q[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5416315357310170204ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__checkpoint_valid_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 9905458705664420564ull);
    for (int __Vi0 = 0; __Vi0 < 128; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__free_mem[__Vi0] = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16861564751736274343ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__alloc_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15155562603047519775ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__free_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5763261524603840357ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__unnamedblk4__DOT__ck = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk3__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk1__DOT__ck = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_free_list__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__full_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12386465827564735031ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__mem[__Vi0], __VscopeHash, 15834299718266938328ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__rd_ptr_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 5425685354283068401ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__wr_ptr_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3713148351128941615ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13046874242084104622ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(625, vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__mem_tmp[__Vi0], __VscopeHash, 989630739424064675ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__survivors = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__entries = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__new_tail = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 3346609266611191820ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__new_count = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12545470852751958190ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk3__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk3__DOT__unnamedblk4__DOT__idx = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk1__DOT__unnamedblk5__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk6__DOT__push_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9461340190748760268ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_completion_queue__DOT__unnamedblk6__DOT__pop_fire = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2900426997409879155ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_bp__DOT__redirect_valid_o = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15400445710269105129ull);
    VL_SCOPED_RAND_RESET_W(896, vlSelf->top_tb__DOT__u_core__DOT__u_perf__DOT__counters_q, __VscopeHash, 14295132986293855858ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__clear_decode = VL_SCOPED_RAND_RESET_I(14, __VscopeHash, 3522527534891421855ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14498343038134600422ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12526001731102994884ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13820987850476356566ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11769276140640244302ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2678873023598570056ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mie_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6763747852919417792ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mip_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5755505476903051443ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_q = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2845962538900686144ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mstatus_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12484972095637128455ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mtvec_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14138746694348929720ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mepc_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2953311773188923986ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mcause_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 13821749007990647125ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mtval_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2781842955088597361ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mie_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 3955874089669682625ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mip_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 4859482144760200199ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mcountinhibit_d = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17563514822998770559ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mie_effective = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 2381598460866367045ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_csr__DOT__mip_effective = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 7440317267089499251ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT__restore_arch_state_i = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4267313034032398485ull);
    for (int __Vi0 = 0; __Vi0 < 160; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT__data_q[__Vi0] = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 550981064168299112ull);
    }
    for (int __Vi0 = 0; __Vi0 < 160; ++__Vi0) {
        vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT__ready_q[__Vi0] = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14729496384160066091ull);
    }
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT__unnamedblk2__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT__unnamedblk1__DOT__i = 0;
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT____Vlvbound_h15f703ac__0 = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17317324130200516214ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT____Vlvbound_h91ff886f__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6818658059673844239ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT____Vlvbound_h89ecd0db__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8428916194996145381ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT____Vlvbound_h8c8db42a__0 = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11007503032321931081ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT____Vlvbound_h042935ed__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9849686642214083422ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT____Vlvbound_h839be278__0 = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12703745601168757629ull);
    vlSelf->top_tb__DOT__u_core__DOT__u_prf__DOT____Vlvbound_h011f6723__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17565301175343249879ull);
    for (int __Vi0 = 0; __Vi0 < 65536; ++__Vi0) {
        vlSelf->top_tb__DOT__u_imem__DOT__mem[__Vi0] = 0;
    }
    vlSelf->top_tb__DOT__u_imem__DOT__imem_resp_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13802541743268876079ull);
    vlSelf->top_tb__DOT__u_imem__DOT__dmem_resp_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16426347605873155423ull);
    VL_SCOPED_RAND_RESET_W(65, vlSelf->top_tb__DOT__u_imem__DOT__dmem_resp_q, __VscopeHash, 6549468330283395938ull);
    vlSelf->top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__file_handle = 0;
    vlSelf->top_tb__DOT__u_imem__DOT__unnamedblk11__DOT__unnamedblk12__DOT__i = 0;
    vlSelf->__VdfgRegularize_h4af1c392_0_3 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5398325360102644887ull);
    vlSelf->__VdfgRegularize_h4af1c392_0_4 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12797695593639495874ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__Vfuncout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8719231688789392138ull);
    VL_SCOPED_RAND_RESET_W(625, vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__bundle, __VscopeHash, 6497047340594580545ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_commit__DOT__is_mret_instr__84__imm12 = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 9077692832623405863ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__Vfuncout = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 3207723178449361916ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__raw = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 5237238021358354122ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mstatus__87__filtered = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11123724563828307863ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__Vfuncout = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16264764770590125817ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__raw = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 18153174612045951709ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__88__filtered = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 14074338636002739335ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__Vfuncout = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 17365211888631547443ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__raw = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12410494762477352916ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_machine_ints__89__filtered = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 1646427591669514289ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__Vfuncout = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11498798753962798943ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__raw = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 18313281834385553942ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_csr__DOT__sanitize_mcountinhibit__90__filtered = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 3166062296323916505ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__data = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16238088110193866650ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__92__ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3190136458459385327ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__Vfuncout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17990481850595803972ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__93__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8069489450935227970ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__data = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 12893104655083023176ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__94__ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17592904959200013954ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__Vfuncout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6091363850849815215ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__95__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11634308287875384602ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__data = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 1457522558672640332ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__96__ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5520254952713261077ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__Vfuncout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3392590681593457281ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__97__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 14358204589219765357ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__data = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 11021718611752066786ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__98__ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14735223886194481218ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__Vfuncout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9512791586238222042ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__99__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12210987133309255237ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__data = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 6338444580793073406ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__100__ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8221693257094923435ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__Vfuncout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8066249773025767209ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__101__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6205181974468275999ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__data = VL_SCOPED_RAND_RESET_Q(64, __VscopeHash, 16256946341128456768ull);
    vlSelf->__Vtask_top_tb__DOT__u_core__DOT__u_prf__DOT__drive_read_port__102__ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8656580404508691689ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__Vfuncout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2165996900285846391ull);
    vlSelf->__Vfunc_top_tb__DOT__u_core__DOT__u_prf__DOT__reg_ready__103__addr = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10393017272795718861ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__drop_window_lo_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3207608553816616765ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__drop_window_hi_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4941357543146631396ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__drop_window_valid_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17441961685059446635ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__instr_seq_latest_q = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3850050269748396514ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__flush_epoch_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7227108704508514678ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__u_rob__DOT__count_q = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7086174102894313876ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__u_commit__DOT__store_commit_dbg_cnt = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13409610930032743770ull);
    vlSelf->__Vdly__top_tb__DOT__u_core__DOT__u_completion_queue__DOT__count_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14646652093164341023ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__top_tb__DOT__clk__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9020806643304274627ull);
    vlSelf->__Vtrigprevexpr___TOP__top_tb__DOT__rst_n__0 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11705157142870198573ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
