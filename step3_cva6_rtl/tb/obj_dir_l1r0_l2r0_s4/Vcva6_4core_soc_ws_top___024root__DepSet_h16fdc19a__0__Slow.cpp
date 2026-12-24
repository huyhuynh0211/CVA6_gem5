// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcva6_4core_soc_ws_top.h for the primary calling header

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_static(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_static\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 = vlSelfRef.rst_ni;
}

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_initial(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_initial\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_final(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_final\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__stl(Vcva6_4core_soc_ws_top___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vcva6_4core_soc_ws_top___024root___eval_phase__stl(Vcva6_4core_soc_ws_top___024root* vlSelf);

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_settle(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_settle\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VstlIterCount;
    CData/*0:0*/ __VstlContinue;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    __VstlContinue = 1U;
    while (__VstlContinue) {
        if (VL_UNLIKELY(((0x64U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vcva6_4core_soc_ws_top___024root___dump_triggers__stl(vlSelf);
#endif
            VL_FATAL_MT("../rtl/cva6_4core_soc_ws_top.sv", 8, "", "Settle region did not converge.");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        __VstlContinue = 0U;
        if (Vcva6_4core_soc_ws_top___024root___eval_phase__stl(vlSelf)) {
            __VstlContinue = 1U;
        }
        vlSelfRef.__VstlFirstIteration = 0U;
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__stl(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___dump_triggers__stl\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VstlTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        VL_DBG_MSGF("         'stl' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___stl_sequent__TOP__0(Vcva6_4core_soc_ws_top___024root* vlSelf);

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_stl(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_stl\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered.word(0U))) {
        Vcva6_4core_soc_ws_top___024root___stl_sequent__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___stl_sequent__TOP__0(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___stl_sequent__TOP__0\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__imem_idx_tmp;
    cva6_4core_soc_ws_top__DOT__imem_idx_tmp = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__imem_dw_tmp;
    cva6_4core_soc_ws_top__DOT__imem_dw_tmp = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__dmem_idx_tmp;
    cva6_4core_soc_ws_top__DOT__dmem_idx_tmp = 0;
    CData/*1:0*/ cva6_4core_soc_ws_top__DOT__arb_cid_tmp;
    cva6_4core_soc_ws_top__DOT__arb_cid_tmp = 0;
    CData/*3:0*/ cva6_4core_soc_ws_top__DOT__l2_resp_valid;
    cva6_4core_soc_ws_top__DOT__l2_resp_valid = 0;
    CData/*7:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wdata_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wdata_o = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_we_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_we_o = 0;
    CData/*7:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wdata_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wdata_o = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_we_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_we_o = 0;
    CData/*7:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wdata_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wdata_o = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_we_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_we_o = 0;
    CData/*7:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wdata_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wdata_o = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_we_o;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_we_o = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits;
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits;
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits = 0;
    CData/*4:0*/ cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt;
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k;
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found;
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 0;
    CData/*3:0*/ cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way;
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0;
    CData/*3:0*/ cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found;
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_u;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_u = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_new;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_new = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__0 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__0 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__0 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__0 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__0 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__0 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__0 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__0 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__0 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__0;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__0 = 0;
    CData/*4:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_17;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_17 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18 = 0;
    CData/*5:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_u;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_u = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_new;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_new = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__1 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__1 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__1 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__1 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__2 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__1 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__1 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__2 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__1 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__1;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__1 = 0;
    CData/*4:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_17;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_17 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18 = 0;
    CData/*5:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_u;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_u = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_new;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_new = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__2 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__2 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__2 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__2 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__4;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__4 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__2 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__2 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__4;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__4 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__2 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__2;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__2 = 0;
    CData/*4:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_17;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_17 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18 = 0;
    CData/*5:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_u;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_u = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_new;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_new = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__3 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__3 = 0;
    CData/*0:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__3 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__3 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__6;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__6 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__3 = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__3 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__6;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__6 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__3 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__3;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__3 = 0;
    CData/*4:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_17;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_17 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18 = 0;
    CData/*5:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19 = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 = 0;
    // Body
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count = 0U;
    if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 1U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 2U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 3U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 4U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 5U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 6U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 7U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 8U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 9U)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 0xaU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 0xbU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 0xdU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 0xeU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    if ((1U & (~ ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                  >> 0xfU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count = 0U;
    if ((1U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((2U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((4U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((8U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x10U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x20U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x40U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x80U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x100U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x200U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x400U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x800U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x1000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    if ((0x2000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
    }
    vlSelfRef.l2_way_en_o = vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en;
    vlSelfRef.l2_way_sd_o = vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_flush_take 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base 
        = (0x1ffU & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
    vlSelfRef.core_cycles_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_cycles_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_cycles_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_cycles_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_instret_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.core_instret_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.core_instret_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.core_instret_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.core_l1i_acc_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1i_acc_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1i_acc_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1i_acc_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1i_miss_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_l1i_miss_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_l1i_miss_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_l1i_miss_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_l1d_acc_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_acc_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_acc_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_acc_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_hits_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_hits_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_hits_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_hits_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_miss_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.core_l1d_miss_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.core_l1d_miss_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.core_l1d_miss_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt = 0U;
    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q) {
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(1U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(1U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(2U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(2U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(3U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(3U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(4U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(4U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(5U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(5U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(6U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(6U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(7U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(7U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(8U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(8U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(9U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(9U) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(0xaU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(0xaU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(0xbU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(0xbU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(0xcU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(0xcU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(0xdU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(0xdU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(0xeU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(0xeU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
        if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
             [(0x1ffU & ((IData)(0xfU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
             & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
             [(0x1ffU & ((IData)(0xfU) + VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U)))]
             [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt 
                = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
        }
    }
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
        [0U];
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [1U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [2U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [3U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [4U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [5U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [6U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [7U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [8U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [9U]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [0xaU]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [0xbU]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [0xcU]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [0xdU]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [0xeU]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
        = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits 
           + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
           [0xfU]);
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits = 0U;
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 0U;
    cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 2U;
    if (((0U == cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits) 
         | (((IData)(0x14U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits) 
            < vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways = 4U;
    } else {
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [0U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 2U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [1U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 2U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [2U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 3U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [3U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 4U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [4U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 5U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [5U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 6U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [6U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 7U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [7U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 8U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [8U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 9U;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [9U]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0xaU;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [0xaU]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0xbU;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [0xbU]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0xcU;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [0xcU]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0xdU;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [0xdU]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0xeU;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [0xeU]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0xfU;
        }
        cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
            = (cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits 
               + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
               [0xfU]);
        if (((~ (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k)) 
             & (((IData)(0x3e8U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cum_atd_hits) 
                >= ((IData)(0x3d9U) * cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__total_atd_hits)))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__found_k = 1U;
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt = 0x10U;
        }
        if ((1U & (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt))) {
            cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt 
                = (0x1fU & ((IData)(1U) + (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt)));
        }
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways 
            = ((0x10U < (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt))
                ? 0x10U : ((2U > (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt))
                            ? 2U : (IData)(cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_k_opt)));
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    cva6_4core_soc_ws_top__DOT__l2_resp_valid = ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_q)
                                                  ? 
                                                 (0xfU 
                                                  & ((IData)(1U) 
                                                     << (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_core_q)))
                                                  : 0U);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val[0U] 
        = (1U & (IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val[1U] 
        = (1U & ((IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid) 
                 >> 1U));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val[2U] 
        = (1U & ((IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid) 
                 >> 2U));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val[3U] 
        = (1U & ((IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid) 
                 >> 3U));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr = 0ULL;
    cva6_4core_soc_ws_top__DOT__arb_cid_tmp = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_rr_q;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val
         [cva6_4core_soc_ws_top__DOT__arb_cid_tmp] 
         & (~ ((IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid) 
               >> (IData)(cva6_4core_soc_ws_top__DOT__arb_cid_tmp))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core 
            = cva6_4core_soc_ws_top__DOT__arb_cid_tmp;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
    }
    cva6_4core_soc_ws_top__DOT__arb_cid_tmp = (3U & 
                                               ((IData)(1U) 
                                                + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_rr_q)));
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val
          [cva6_4core_soc_ws_top__DOT__arb_cid_tmp]) 
         & (~ ((IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid) 
               >> (IData)(cva6_4core_soc_ws_top__DOT__arb_cid_tmp))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core 
            = cva6_4core_soc_ws_top__DOT__arb_cid_tmp;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
    }
    cva6_4core_soc_ws_top__DOT__arb_cid_tmp = (3U & 
                                               ((IData)(2U) 
                                                + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_rr_q)));
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val
          [cva6_4core_soc_ws_top__DOT__arb_cid_tmp]) 
         & (~ ((IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid) 
               >> (IData)(cva6_4core_soc_ws_top__DOT__arb_cid_tmp))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core 
            = cva6_4core_soc_ws_top__DOT__arb_cid_tmp;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
    }
    cva6_4core_soc_ws_top__DOT__arb_cid_tmp = (3U & 
                                               ((IData)(3U) 
                                                + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_rr_q)));
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val
          [cva6_4core_soc_ws_top__DOT__arb_cid_tmp]) 
         & (~ ((IData)(cva6_4core_soc_ws_top__DOT__l2_resp_valid) 
               >> (IData)(cva6_4core_soc_ws_top__DOT__arb_cid_tmp))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core 
            = cva6_4core_soc_ws_top__DOT__arb_cid_tmp;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr
            [cva6_4core_soc_ws_top__DOT__arb_cid_tmp];
    }
    cva6_4core_soc_ws_top__DOT__imem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                                                                      [0U]) 
                                                              - (IData)(0x80000000U)), 3U);
    cva6_4core_soc_ws_top__DOT__imem_dw_tmp = ((0x400000U 
                                                > cva6_4core_soc_ws_top__DOT__imem_idx_tmp)
                                                ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                                               [(0x3fffffU 
                                                 & cva6_4core_soc_ws_top__DOT__imem_idx_tmp)]
                                                : 0ULL);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata[0U] 
        = ((1U & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                          [0U] >> 2U))) ? (IData)((cva6_4core_soc_ws_top__DOT__imem_dw_tmp 
                                                   >> 0x20U))
            : (IData)(cva6_4core_soc_ws_top__DOT__imem_dw_tmp));
    cva6_4core_soc_ws_top__DOT__imem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                                                                      [1U]) 
                                                              - (IData)(0x80000000U)), 3U);
    cva6_4core_soc_ws_top__DOT__imem_dw_tmp = ((0x400000U 
                                                > cva6_4core_soc_ws_top__DOT__imem_idx_tmp)
                                                ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                                               [(0x3fffffU 
                                                 & cva6_4core_soc_ws_top__DOT__imem_idx_tmp)]
                                                : 0ULL);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata[1U] 
        = ((1U & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                          [1U] >> 2U))) ? (IData)((cva6_4core_soc_ws_top__DOT__imem_dw_tmp 
                                                   >> 0x20U))
            : (IData)(cva6_4core_soc_ws_top__DOT__imem_dw_tmp));
    cva6_4core_soc_ws_top__DOT__imem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                                                                      [2U]) 
                                                              - (IData)(0x80000000U)), 3U);
    cva6_4core_soc_ws_top__DOT__imem_dw_tmp = ((0x400000U 
                                                > cva6_4core_soc_ws_top__DOT__imem_idx_tmp)
                                                ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                                               [(0x3fffffU 
                                                 & cva6_4core_soc_ws_top__DOT__imem_idx_tmp)]
                                                : 0ULL);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata[2U] 
        = ((1U & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                          [2U] >> 2U))) ? (IData)((cva6_4core_soc_ws_top__DOT__imem_dw_tmp 
                                                   >> 0x20U))
            : (IData)(cva6_4core_soc_ws_top__DOT__imem_dw_tmp));
    cva6_4core_soc_ws_top__DOT__imem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                                                                      [3U]) 
                                                              - (IData)(0x80000000U)), 3U);
    cva6_4core_soc_ws_top__DOT__imem_dw_tmp = ((0x400000U 
                                                > cva6_4core_soc_ws_top__DOT__imem_idx_tmp)
                                                ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                                               [(0x3fffffU 
                                                 & cva6_4core_soc_ws_top__DOT__imem_idx_tmp)]
                                                : 0ULL);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata[3U] 
        = ((1U & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr
                          [3U] >> 2U))) ? (IData)((cva6_4core_soc_ws_top__DOT__imem_dw_tmp 
                                                   >> 0x20U))
            : (IData)(cva6_4core_soc_ws_top__DOT__imem_dw_tmp));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
         [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                           >> 0xbU)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                              [(0xfU 
                                                & (IData)(
                                                          (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                           >> 0xbU)))]
                                              [0U] 
                                              == (0xfffffU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [1U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [2U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 2U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [3U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 3U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][4U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [4U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 4U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][5U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [5U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 5U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][6U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [6U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 6U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][7U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [7U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 7U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][8U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [8U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 8U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][9U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                [(0xfU 
                                                  & (IData)(
                                                            (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                             >> 0xbU)))]
                                                [9U] 
                                                == 
                                                (0xfffffU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                            >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 9U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][0xaU]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                  [
                                                  (0xfU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xbU)))]
                                                  [0xaU] 
                                                  == 
                                                  (0xfffffU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0xaU;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][0xbU]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                  [
                                                  (0xfU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xbU)))]
                                                  [0xbU] 
                                                  == 
                                                  (0xfffffU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0xbU;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][0xcU]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                  [
                                                  (0xfU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xbU)))]
                                                  [0xcU] 
                                                  == 
                                                  (0xfffffU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0xcU;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][0xdU]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                  [
                                                  (0xfU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xbU)))]
                                                  [0xdU] 
                                                  == 
                                                  (0xfffffU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0xdU;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][0xeU]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                  [
                                                  (0xfU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xbU)))]
                                                  [0xeU] 
                                                  == 
                                                  (0xfffffU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0xeU;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
          [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                            >> 0xbU)))][0xfU]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                                                  [
                                                  (0xfU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xbU)))]
                                                  [0xfU] 
                                                  == 
                                                  (0xfffffU 
                                                   & (IData)(
                                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                              >> 0xfU)))))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = 0xfU;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0U;
    if ((1U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][0U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [0U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0U;
        }
    }
    if ((2U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][1U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [1U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 1U;
        }
    }
    if ((4U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][2U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [2U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 2U;
        }
    }
    if ((8U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][3U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [3U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 3U;
        }
    }
    if ((0x10U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][4U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [4U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 4U;
        }
    }
    if ((0x20U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][5U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [5U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 5U;
        }
    }
    if ((0x40U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][6U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [6U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 6U;
        }
    }
    if ((0x80U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][7U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [7U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 7U;
        }
    }
    if ((0x100U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][8U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [8U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 8U;
        }
    }
    if ((0x200U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][9U] & (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
                                                   [
                                                   (0x1ffU 
                                                    & (IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                               >> 6U)))]
                                                   [9U] 
                                                   == 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                                    >> 0xfU))) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 9U;
        }
    }
    if ((0x400U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][0xaU] & 
              (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
               [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                   >> 6U)))][0xaU] 
               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                   >> 0xfU))) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0xaU;
        }
    }
    if ((0x800U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][0xbU] & 
              (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
               [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                   >> 6U)))][0xbU] 
               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                   >> 0xfU))) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0xbU;
        }
    }
    if ((0x1000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][0xcU] & 
              (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
               [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                   >> 6U)))][0xcU] 
               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                   >> 0xfU))) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0xcU;
        }
    }
    if ((0x2000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][0xdU] & 
              (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
               [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                   >> 6U)))][0xdU] 
               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                   >> 0xfU))) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0xdU;
        }
    }
    if ((0x4000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][0xeU] & 
              (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
               [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                   >> 6U)))][0xeU] 
               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                   >> 0xfU))) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0xeU;
        }
    }
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 0U;
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0U;
    if ((1U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][0U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0U;
        }
    }
    if ((2U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][1U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 1U;
        }
    }
    if ((4U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][2U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 2U;
        }
    }
    if ((8U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][3U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 3U;
        }
    }
    if ((0x10U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][4U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 4U;
        }
    }
    if ((0x20U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][5U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 5U;
        }
    }
    if ((0x40U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][6U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 6U;
        }
    }
    if ((0x80U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][7U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 7U;
        }
    }
    if ((0x100U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][8U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 8U;
        }
    }
    if ((0x200U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][9U]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 9U;
        }
    }
    if ((0x400U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][0xaU]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0xaU;
        }
    }
    if ((0x800U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][0xbU]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0xbU;
        }
    }
    if ((0x1000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][0xcU]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0xcU;
        }
    }
    if ((0x2000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][0xdU]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0xdU;
        }
    }
    if ((0x4000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][0xeU]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0xeU;
        }
    }
    if ((0x8000U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count 
            = (0x1fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
        if (((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
              [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                  >> 6U)))][0xfU] & 
              (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr
               [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                   >> 6U)))][0xfU] 
               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                   >> 0xfU))) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = 0xfU;
        }
        if ((1U & ((~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                    [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                        >> 6U)))][0xfU]) 
                   & (~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found))))) {
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found = 1U;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way = 0xfU;
        }
    }
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way = 0U;
    cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 0U;
    if (cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_found) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
            = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__free_way;
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way = 0U;
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
            [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                >> 6U)))];
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(2U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(3U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(4U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(5U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(6U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(7U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(8U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(9U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(0xaU) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(0xbU) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(0xcU) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(0xdU) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(0xeU) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
        cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way 
            = (0xfU & ((IData)(0xfU) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr
                       [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 6U)))]));
        if ((1U & ((~ (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found)) 
                   & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en) 
                      >> (IData)(cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way))))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way 
                = cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__cand_way;
            cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_found = 1U;
        }
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__enter_wfi = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__enter_wfi = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__enter_wfi = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__enter_wfi = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_u 
        = (((QData)((IData)((- (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U] >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)((0xfffff000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [0U]))));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_u 
        = (((QData)((IData)((- (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U] >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)((0xfffff000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [1U]))));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_u 
        = (((QData)((IData)((- (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U] >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)((0xfffff000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [2U]))));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_u 
        = (((QData)((IData)((- (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U] >> 0x1fU))))) 
            << 0x20U) | (QData)((IData)((0xfffff000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [3U]))));
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U] >> 0x14U)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_17 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19 
            = (0x3fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_17 
            = (0x1fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [0U] >> 0x14U))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [0U] >> 0x14U))];
    }
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U] >> 0x14U)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_17 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19 
            = (0x3fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_17 
            = (0x1fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [1U] >> 0x14U))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [1U] >> 0x14U))];
    }
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U] >> 0x14U)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_17 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19 
            = (0x3fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_17 
            = (0x1fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [2U] >> 0x14U))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [2U] >> 0x14U))];
    }
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U] >> 0x14U)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_17 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19 
            = (0x3fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_17 
            = (0x1fU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q
                               [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U] >> 0x14U))]));
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [3U] >> 0x14U))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [3U] >> 0x14U))];
    }
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U] >> 0xfU)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [0U] >> 0xfU))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [0U] >> 0xfU))];
    }
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U] >> 0xfU)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [1U] >> 0xfU))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [1U] >> 0xfU))];
    }
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U] >> 0xfU)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [2U] >> 0xfU))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [2U] >> 0xfU))];
    }
    if ((0U == (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U] >> 0xfU)))) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 = 0U;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val = 0ULL;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
            = (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q
                      [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [3U] >> 0xfU))]);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q
            [(0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [3U] >> 0xfU))];
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i 
        = (((- (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [0U] >> 0x1fU)))) << 0xcU) 
           | (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U] >> 0x14U))));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i 
        = (((- (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [1U] >> 0x1fU)))) << 0xcU) 
           | (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U] >> 0x14U))));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i 
        = (((- (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [2U] >> 0x1fU)))) << 0xcU) 
           | (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U] >> 0x14U))));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i 
        = (((- (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [3U] >> 0x1fU)))) << 0xcU) 
           | (QData)((IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U] >> 0x14U))));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__0 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18);
    if ((0U == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__0 = 0xffffffffU;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__0 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__0 
            = VL_DIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__0 
            = VL_MODDIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__2 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18);
    if ((0U == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__1 = 0xffffffffU;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__1 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__1 
            = VL_DIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__1 
            = VL_MODDIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__4 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18);
    if ((0U == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__2 = 0xffffffffU;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__2 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__2 
            = VL_DIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__2 
            = VL_MODDIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__6 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18);
    if ((0U == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__3 = 0xffffffffU;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__3 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__3 
            = VL_DIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__3 
            = VL_MODDIV_III(32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__0 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val);
    if ((0ULL == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__0 = 0xffffffffffffffffULL;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__0 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__0 
            = VL_DIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__0 
            = VL_MODDIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__0 
        = VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__0 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
           < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__0 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
        = ((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [0U])) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val
            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
               + ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) ? (((- (QData)((IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                            [0U] 
                                                            >> 0x1fU)))) 
                                        << 0xcU) | (QData)((IData)(
                                                                   ((0xfe0U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [0U] 
                                                                        >> 0x14U)) 
                                                                    | (0x1fU 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [0U] 
                                                                          >> 7U))))))
                   : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i)));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__2 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val);
    if ((0ULL == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__1 = 0xffffffffffffffffULL;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__1 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__1 
            = VL_DIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__1 
            = VL_MODDIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__1 
        = VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__1 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
           < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__1 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
        = ((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [1U])) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val
            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
               + ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) ? (((- (QData)((IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                            [1U] 
                                                            >> 0x1fU)))) 
                                        << 0xcU) | (QData)((IData)(
                                                                   ((0xfe0U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [1U] 
                                                                        >> 0x14U)) 
                                                                    | (0x1fU 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [1U] 
                                                                          >> 7U))))))
                   : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i)));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__4 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val);
    if ((0ULL == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__2 = 0xffffffffffffffffULL;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__2 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__2 
            = VL_DIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__2 
            = VL_MODDIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__2 
        = VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__2 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
           < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__2 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
        = ((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [2U])) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val
            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
               + ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) ? (((- (QData)((IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                            [2U] 
                                                            >> 0x1fU)))) 
                                        << 0xcU) | (QData)((IData)(
                                                                   ((0xfe0U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [2U] 
                                                                        >> 0x14U)) 
                                                                    | (0x1fU 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [2U] 
                                                                          >> 7U))))))
                   : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i)));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__6 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
           * cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val);
    if ((0ULL == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)) {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__3 = 0xffffffffffffffffULL;
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__3 
            = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val;
    } else {
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__3 
            = VL_DIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val);
        cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__3 
            = VL_MODDIV_QQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val);
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__3 
        = VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__3 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
           < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__3 
        = (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
        = ((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [3U])) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val
            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
               + ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) ? (((- (QData)((IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                            [3U] 
                                                            >> 0x1fU)))) 
                                        << 0xcU) | (QData)((IData)(
                                                                   ((0xfe0U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [3U] 
                                                                        >> 0x14U)) 
                                                                    | (0x1fU 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [3U] 
                                                                          >> 7U))))))
                   : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__next_pc 
        = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                           >> 6U)))];
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][4U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [4U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][5U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [5U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][6U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [6U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][7U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [7U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__next_pc 
        = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                           >> 6U)))];
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][4U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [4U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][5U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [5U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][6U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [6U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][7U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [7U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__next_pc 
        = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                           >> 6U)))];
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][4U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [4U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][5U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [5U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][6U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [6U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][7U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [7U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__next_pc 
        = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                           >> 6U)))];
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 0U;
    if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
         [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                            >> 6U)))][0U] & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                             [(0x3fU 
                                               & (IData)(
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                          >> 6U)))]
                                             [0U] == 
                                             (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                              >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][1U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [1U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][2U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [2U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][3U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [3U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][4U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [4U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][5U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [5U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][6U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [6U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
          & vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
          [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                             >> 6U)))][7U]) & (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                                               [(0x3fU 
                                                 & (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                            >> 6U)))]
                                               [7U] 
                                               == (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                   >> 0xcU)))) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = 1U;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr;
    cva6_4core_soc_ws_top__DOT__dmem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                                      [0U]) 
                                                              - (IData)(0x80000000U)), 3U);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata[0U] 
        = ((0x400000U > cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)
            ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
           [(0x3fffffU & cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)]
            : 0ULL);
    cva6_4core_soc_ws_top__DOT__dmem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                                      [1U]) 
                                                              - (IData)(0x80000000U)), 3U);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata[1U] 
        = ((0x400000U > cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)
            ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
           [(0x3fffffU & cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)]
            : 0ULL);
    cva6_4core_soc_ws_top__DOT__dmem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                                      [2U]) 
                                                              - (IData)(0x80000000U)), 3U);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata[2U] 
        = ((0x400000U > cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)
            ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
           [(0x3fffffU & cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)]
            : 0ULL);
    cva6_4core_soc_ws_top__DOT__dmem_idx_tmp = VL_SHIFTR_III(32,32,32, 
                                                             ((IData)(
                                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                                      [3U]) 
                                                              - (IData)(0x80000000U)), 3U);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata[3U] 
        = ((0x400000U > cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)
            ? vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
           [(0x3fffffU & cva6_4core_soc_ws_top__DOT__dmem_idx_tmp)]
            : 0ULL);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd 
        = VL_SHIFTR_QQI(64,64,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata
                        [0U], VL_SHIFTL_III(32,32,32, 
                                            (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd 
        = VL_SHIFTR_QQI(64,64,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata
                        [1U], VL_SHIFTL_III(32,32,32, 
                                            (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd 
        = VL_SHIFTR_QQI(64,64,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata
                        [2U], VL_SHIFTL_III(32,32,32, 
                                            (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd 
        = VL_SHIFTR_QQI(64,64,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_rdata
                        [3U], VL_SHIFTL_III(32,32,32, 
                                            (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__0 
        = (((QData)((IData)((- (IData)((1U & (IData)(
                                                     (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                      >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd)));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__1 
        = (((QData)((IData)((- (IData)((1U & (IData)(
                                                     (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                      >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd)));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__2 
        = (((QData)((IData)((- (IData)((1U & (IData)(
                                                     (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                      >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd)));
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__3 
        = (((QData)((IData)((- (IData)((1U & (IData)(
                                                     (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                      >> 0x1fU))))))) 
            << 0x20U) | (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd)));
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_we_o = 0U;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wdata_o = 0ULL;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0U;
    if ((((((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [0U])) & (IData)(vlSelfRef.rst_ni)) 
           & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
          & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
         & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q)))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [0U]) ? 0U : (0xffU & ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])
                                                  ? 0xffU
                                                  : 
                                                 ((IData)(0xfU) 
                                                  << 
                                                  (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [0U]) ? 
                                           ((IData)(3U) 
                                            << (7U 
                                                & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr)))
                                            : ((IData)(1U) 
                                               << (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr)))))));
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old 
        = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U] >> 0xcU))) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__0
            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_new 
        = ((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
            [0U] >> 0x1fU) ? ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                               [0U]) ? ((0x20000000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [0U]) ? ((0x10000000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U])
                                                   ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                                   : 
                                                  ((0x8000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                                    : 
                                                   ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                     > cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                     ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                                     : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                         : ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [0U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                  < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                               : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [0U]) ? ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [0U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                (VL_GTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                   : ((0x10000000U 
                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                       : ((0x8000000U 
                                           & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                           : (VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                               ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                               : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)))))
            : ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [0U]) ? ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                    : ((0x8000000U 
                                        & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old 
                                           & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                          : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [0U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                    : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U]) ? ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val
                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old)
                        : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val
                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old 
                               + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_wr 
        = (((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [0U])) & (2U != (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U] >> 0x1bU))) 
           & (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_new 
              != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old));
    if (((((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_wr) 
             & (IData)(vlSelfRef.rst_ni)) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
           & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
          & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q))) 
         & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_new, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U] >> 0xcU))) ? (0xffU 
                                                & ((IData)(0xfU) 
                                                   << 
                                                   (7U 
                                                    & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                : 0xffU);
    }
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_we_o = 0U;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wdata_o = 0ULL;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0U;
    if ((((((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [1U])) & (IData)(vlSelfRef.rst_ni)) 
           & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
          & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
         & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q)))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [1U]) ? 0U : (0xffU & ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])
                                                  ? 0xffU
                                                  : 
                                                 ((IData)(0xfU) 
                                                  << 
                                                  (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [1U]) ? 
                                           ((IData)(3U) 
                                            << (7U 
                                                & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr)))
                                            : ((IData)(1U) 
                                               << (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr)))))));
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old 
        = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U] >> 0xcU))) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__1
            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_new 
        = ((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
            [1U] >> 0x1fU) ? ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                               [1U]) ? ((0x20000000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [1U]) ? ((0x10000000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U])
                                                   ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                                   : 
                                                  ((0x8000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                                    : 
                                                   ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                     > cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                     ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                                     : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                         : ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [1U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                  < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                               : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [1U]) ? ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [1U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                (VL_GTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                   : ((0x10000000U 
                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                       : ((0x8000000U 
                                           & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                           : (VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                               ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                               : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)))))
            : ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [1U]) ? ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                    : ((0x8000000U 
                                        & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old 
                                           & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                          : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [1U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                    : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U]) ? ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val
                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old)
                        : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val
                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old 
                               + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_wr 
        = (((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [1U])) & (2U != (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U] >> 0x1bU))) 
           & (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_new 
              != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old));
    if (((((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_wr) 
             & (IData)(vlSelfRef.rst_ni)) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
           & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
          & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q))) 
         & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_new, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U] >> 0xcU))) ? (0xffU 
                                                & ((IData)(0xfU) 
                                                   << 
                                                   (7U 
                                                    & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                : 0xffU);
    }
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_we_o = 0U;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wdata_o = 0ULL;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0U;
    if ((((((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [2U])) & (IData)(vlSelfRef.rst_ni)) 
           & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
          & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
         & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q)))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [2U]) ? 0U : (0xffU & ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])
                                                  ? 0xffU
                                                  : 
                                                 ((IData)(0xfU) 
                                                  << 
                                                  (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [2U]) ? 
                                           ((IData)(3U) 
                                            << (7U 
                                                & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr)))
                                            : ((IData)(1U) 
                                               << (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr)))))));
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old 
        = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U] >> 0xcU))) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__2
            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_new 
        = ((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
            [2U] >> 0x1fU) ? ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                               [2U]) ? ((0x20000000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [2U]) ? ((0x10000000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U])
                                                   ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                                   : 
                                                  ((0x8000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                                    : 
                                                   ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                     > cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                     ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                                     : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                         : ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [2U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                  < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                               : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [2U]) ? ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [2U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                (VL_GTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                   : ((0x10000000U 
                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                       : ((0x8000000U 
                                           & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                           : (VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                               ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                               : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)))))
            : ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [2U]) ? ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                    : ((0x8000000U 
                                        & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old 
                                           & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                          : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [2U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                    : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U]) ? ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val
                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old)
                        : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val
                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old 
                               + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_wr 
        = (((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [2U])) & (2U != (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U] >> 0x1bU))) 
           & (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_new 
              != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old));
    if (((((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_wr) 
             & (IData)(vlSelfRef.rst_ni)) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
           & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
          & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q))) 
         & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_new, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U] >> 0xcU))) ? (0xffU 
                                                & ((IData)(0xfU) 
                                                   << 
                                                   (7U 
                                                    & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                : 0xffU);
    }
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_we_o = 0U;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wdata_o = 0ULL;
    cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wstrb_o = 0U;
    if ((((((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [3U])) & (IData)(vlSelfRef.rst_ni)) 
           & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
          & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
         & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q)))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [3U]) ? 0U : (0xffU & ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])
                                                  ? 0xffU
                                                  : 
                                                 ((IData)(0xfU) 
                                                  << 
                                                  (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [3U]) ? 
                                           ((IData)(3U) 
                                            << (7U 
                                                & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr)))
                                            : ((IData)(1U) 
                                               << (7U 
                                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr)))))));
    }
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old 
        = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U] >> 0xcU))) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__3
            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd);
    cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_new 
        = ((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
            [3U] >> 0x1fU) ? ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                               [3U]) ? ((0x20000000U 
                                         & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [3U]) ? ((0x10000000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U])
                                                   ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                                   : 
                                                  ((0x8000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                                    : 
                                                   ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                     > cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                     ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                                     : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                         : ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [3U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                ((cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old 
                                                  < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                               : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [3U]) ? ((0x10000000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                             : ((0x8000000U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [3U])
                                                 ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                                 : 
                                                (VL_GTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                   : ((0x10000000U 
                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                       : ((0x8000000U 
                                           & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                           : (VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                               ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                               : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)))))
            : ((0x40000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [3U]) ? ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                    : ((0x8000000U 
                                        & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old 
                                           & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                          : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))))
                : ((0x20000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [3U]) ? ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                              : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old
                                  : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old 
                                     ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                    : ((0x10000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U]) ? ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val
                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old)
                        : ((0x8000000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val
                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old 
                               + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_wr 
        = (((0x2fU == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                       [3U])) & (2U != (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U] >> 0x1bU))) 
           & (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_new 
              != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old));
    if (((((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_wr) 
             & (IData)(vlSelfRef.rst_ni)) & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wfi_halted_q))) 
           & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) 
          & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q))) 
         & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit))) {
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_we_o = 1U;
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wdata_o 
            = VL_SHIFTL_QQI(64,64,32, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_new, 
                            VL_SHIFTL_III(32,32,32, 
                                          (7U & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr)), 3U));
        cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wstrb_o 
            = ((2U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U] >> 0xcU))) ? (0xffU 
                                                & ((IData)(0xfU) 
                                                   << 
                                                   (7U 
                                                    & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr))))
                : 0xffU);
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we[0U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_we_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata[0U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wdata_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb[0U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data = 0ULL;
    if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
         [0U])) {
        if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [0U])) {
            if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U] >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [0U] >> 2U)))) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [0U])) {
                                if ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 0xcU)))) {
                                    if ((0x105U == 
                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U] >> 0x14U))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__enter_wfi = 1U;
                                    }
                                }
                                if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 0xcU)))) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                                        = ((0xf14U 
                                            == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U] 
                                                >> 0x14U))
                                            ? 0ULL : 
                                           (((0xb00U 
                                              == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 0x14U)) 
                                             || (0xc00U 
                                                 == 
                                                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 0x14U)))
                                             ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_cycles_o
                                             : (((0xb02U 
                                                  == 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 0x14U)) 
                                                 || (0xc02U 
                                                     == 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [0U] 
                                                      >> 0x14U)))
                                                 ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_instret_o
                                                 : 0ULL)));
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [0U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [0U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U] >> 0xcU)))) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 1U;
                        }
                    } else {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U] >> 2U)) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U])));
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q);
                        }
                    }
                }
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [0U]));
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [0U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U] >> 4U)))) {
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [0U])) {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__next_pc 
                                    = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                       + (((- (QData)((IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                               [0U] 
                                                               >> 0x1fU)))) 
                                           << 0x15U) 
                                          | (QData)((IData)(
                                                            (((0x100000U 
                                                               & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [0U] 
                                                                  >> 0xbU)) 
                                                              | ((0xff000U 
                                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [0U]) 
                                                                 | (0x800U 
                                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                       [0U] 
                                                                       >> 9U)))) 
                                                             | (0x7feU 
                                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                   [0U] 
                                                                   >> 0x14U)))))));
                            }
                        }
                    }
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [0U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (0xfffffffffffffffeULL 
                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__0);
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [0U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [0U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >= cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__0))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [0U])
                                              ? VL_GTES_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                              : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__0)))
                                : ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [0U] >> 0xdU))) 
                                   && ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                 != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                           == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))));
                        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                                   + (((- (QData)((IData)(
                                                          (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                           [0U] 
                                                           >> 0x1fU)))) 
                                       << 0xdU) | (QData)((IData)(
                                                                  (((0x1000U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [0U] 
                                                                        >> 0x13U)) 
                                                                    | (0x800U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [0U] 
                                                                          << 4U))) 
                                                                   | ((0x7e0U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [0U] 
                                                                          >> 0x14U)) 
                                                                      | (0x1eU 
                                                                         & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                            [0U] 
                                                                            >> 7U))))))));
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [0U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [0U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [0U] >> 2U))) && (
                                                   (1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U])));
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [0U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xaU;
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__0
                                            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__0);
                                } else {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 0xdU)))) {
                                        if ((1U & (~ 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U] 
                                                    >> 0xcU)))) {
                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                        }
                                    }
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__0;
                                }
                            } else {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                    = (((4U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U] 
                                                >> 0x19U)) 
                                        & (4U == (7U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [0U] 
                                                     >> 0xcU))))
                                        ? ((0U == (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [0U] 
                                                      >> 0xfU)))
                                            ? 0U : 
                                           (0xffffU 
                                            & (IData)(
                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q
                                                      [
                                                      (0x1fU 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [0U] 
                                                          >> 0xfU))])))
                                        : ((0U == (7U 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [0U] 
                                                      >> 0xcU)))
                                            ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_18))
                                            : ((1U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U] 
                                                    >> 0xcU)))
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_17))
                                                : (
                                                   (5U 
                                                    == 
                                                    (7U 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [0U] 
                                                        >> 0xcU)))
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
                                                    >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_17))
                                                    : 0U))));
                            }
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (((QData)((IData)(
                                                    (- (IData)(
                                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                                                >> 0x1fU))))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32)));
                        }
                    }
                }
            } else {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [0U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [0U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [0U] >> 0x19U))
                                    ? ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__0
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__0)
                                        : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__0)
                                    : ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])
                                                  ? 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                                  : 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19))
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                        : ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [0U]) ? 
                                           ((0x1000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [0U]) ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__0))
                                             : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__0)))
                                            : ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19))
                                                : (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                        }
                    }
                }
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [0U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xcU;
                                } else if ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 0xdU)))) {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 0xcU)))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U] >> 3U)) && ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 2U)) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U]))));
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((3U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [0U] >> 0x1bU))
                                    ? 0ULL : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_old);
                        }
                    }
                }
            }
        }
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [0U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [0U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U] >> 2U))) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U])));
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                            = ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [0U] >> 0xcU)))
                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
                                   + (((IData)((0xfffffffffffffULL 
                                                & (- (QData)((IData)(
                                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [0U] 
                                                                      >> 0x1fU)))))) 
                                       << 0xcU) | (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 0x14U)))
                                : ((1U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [0U] 
                                                 >> 0xcU)))
                                    ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
                                       << (0x1fU & 
                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [0U] >> 0x14U)))
                                    : ((5U == (7U & 
                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U] 
                                                >> 0xcU)))
                                        ? ((0x40000000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [0U]) ? 
                                           VL_SHIFTRS_III(32,32,5, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20, 
                                                          (0x1fU 
                                                           & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                              [0U] 
                                                              >> 0x14U)))
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_20 
                                               >> (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [0U] 
                                                      >> 0x14U))))
                                        : 0U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (((QData)((IData)((- (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                                                            >> 0x1fU))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32)));
                    }
                }
            }
        } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [0U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [0U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [0U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [0U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [0U]) ? ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U]) ? (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U])
                                                    ? 
                                                   VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                  (0x3fU 
                                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [0U] 
                                                                      >> 0x14U)))
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >> 
                                                    (0x3fU 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [0U] 
                                                        >> 0x14U))))
                                          : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i)))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [0U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U]) ? (QData)((IData)(
                                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                                   < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i)))
                                          : (QData)((IData)(
                                                            VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i))))
                                : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [0U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             << (0x3fU 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U] 
                                                    >> 0x14U)))
                                    : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__0)));
                }
            }
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U] >> 3U))) && ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 2U))) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U]))));
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [0U] >> 3U)))) {
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [0U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [0U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                    : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [0U])
                                              ? (QData)((IData)(
                                                                (0xffffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                              : (QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                                : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [0U]) ? ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [0U])
                                              ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                              : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__0)
                                    : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? (((- (QData)((IData)(
                                                                     (1U 
                                                                      & (IData)(
                                                                                (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                                >> 0xfU)))))) 
                                                  << 0x10U) 
                                                 | (QData)((IData)(
                                                                   (0xffffU 
                                                                    & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd)))))
                                        : (((- (QData)((IData)(
                                                               (1U 
                                                                & (IData)(
                                                                          (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                           >> 7U)))))) 
                                            << 8U) 
                                           | (QData)((IData)(
                                                             (0xffU 
                                                              & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
                    }
                }
            }
        }
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we[1U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_we_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata[1U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wdata_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb[1U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data = 0ULL;
    if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
         [1U])) {
        if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [1U])) {
            if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U] >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [1U] >> 2U)))) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [1U])) {
                                if ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 0xcU)))) {
                                    if ((0x105U == 
                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U] >> 0x14U))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__enter_wfi = 1U;
                                    }
                                }
                                if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 0xcU)))) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                                        = ((0xf14U 
                                            == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U] 
                                                >> 0x14U))
                                            ? 1ULL : 
                                           (((0xb00U 
                                              == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 0x14U)) 
                                             || (0xc00U 
                                                 == 
                                                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 0x14U)))
                                             ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_cycles_o
                                             : (((0xb02U 
                                                  == 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 0x14U)) 
                                                 || (0xc02U 
                                                     == 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [1U] 
                                                      >> 0x14U)))
                                                 ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_instret_o
                                                 : 0ULL)));
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [1U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [1U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U] >> 0xcU)))) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 1U;
                        }
                    } else {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U] >> 2U)) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U])));
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q);
                        }
                    }
                }
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [1U]));
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [1U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U] >> 4U)))) {
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [1U])) {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__next_pc 
                                    = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                       + (((- (QData)((IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                               [1U] 
                                                               >> 0x1fU)))) 
                                           << 0x15U) 
                                          | (QData)((IData)(
                                                            (((0x100000U 
                                                               & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [1U] 
                                                                  >> 0xbU)) 
                                                              | ((0xff000U 
                                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [1U]) 
                                                                 | (0x800U 
                                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                       [1U] 
                                                                       >> 9U)))) 
                                                             | (0x7feU 
                                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                   [1U] 
                                                                   >> 0x14U)))))));
                            }
                        }
                    }
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [1U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (0xfffffffffffffffeULL 
                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__1);
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [1U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [1U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >= cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__1))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [1U])
                                              ? VL_GTES_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                              : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__1)))
                                : ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [1U] >> 0xdU))) 
                                   && ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                 != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                           == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))));
                        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                                   + (((- (QData)((IData)(
                                                          (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                           [1U] 
                                                           >> 0x1fU)))) 
                                       << 0xdU) | (QData)((IData)(
                                                                  (((0x1000U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [1U] 
                                                                        >> 0x13U)) 
                                                                    | (0x800U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [1U] 
                                                                          << 4U))) 
                                                                   | ((0x7e0U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [1U] 
                                                                          >> 0x14U)) 
                                                                      | (0x1eU 
                                                                         & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                            [1U] 
                                                                            >> 7U))))))));
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [1U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [1U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [1U] >> 2U))) && (
                                                   (1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U])));
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [1U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xaU;
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__1
                                            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__1);
                                } else {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 0xdU)))) {
                                        if ((1U & (~ 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U] 
                                                    >> 0xcU)))) {
                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                        }
                                    }
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__2;
                                }
                            } else {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                    = (((4U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U] 
                                                >> 0x19U)) 
                                        & (4U == (7U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [1U] 
                                                     >> 0xcU))))
                                        ? ((0U == (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [1U] 
                                                      >> 0xfU)))
                                            ? 0U : 
                                           (0xffffU 
                                            & (IData)(
                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q
                                                      [
                                                      (0x1fU 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [1U] 
                                                          >> 0xfU))])))
                                        : ((0U == (7U 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [1U] 
                                                      >> 0xcU)))
                                            ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_18))
                                            : ((1U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U] 
                                                    >> 0xcU)))
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_17))
                                                : (
                                                   (5U 
                                                    == 
                                                    (7U 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [1U] 
                                                        >> 0xcU)))
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
                                                    >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_17))
                                                    : 0U))));
                            }
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (((QData)((IData)(
                                                    (- (IData)(
                                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                                                >> 0x1fU))))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32)));
                        }
                    }
                }
            } else {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [1U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [1U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [1U] >> 0x19U))
                                    ? ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__1
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__1)
                                        : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__2)
                                    : ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])
                                                  ? 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                                  : 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19))
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                        : ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [1U]) ? 
                                           ((0x1000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [1U]) ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__1))
                                             : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__1)))
                                            : ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19))
                                                : (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                        }
                    }
                }
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [1U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xcU;
                                } else if ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 0xdU)))) {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 0xcU)))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U] >> 3U)) && ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 2U)) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U]))));
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((3U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [1U] >> 0x1bU))
                                    ? 0ULL : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_old);
                        }
                    }
                }
            }
        }
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [1U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [1U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U] >> 2U))) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U])));
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                            = ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [1U] >> 0xcU)))
                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
                                   + (((IData)((0xfffffffffffffULL 
                                                & (- (QData)((IData)(
                                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [1U] 
                                                                      >> 0x1fU)))))) 
                                       << 0xcU) | (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 0x14U)))
                                : ((1U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [1U] 
                                                 >> 0xcU)))
                                    ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
                                       << (0x1fU & 
                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [1U] >> 0x14U)))
                                    : ((5U == (7U & 
                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U] 
                                                >> 0xcU)))
                                        ? ((0x40000000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [1U]) ? 
                                           VL_SHIFTRS_III(32,32,5, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20, 
                                                          (0x1fU 
                                                           & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                              [1U] 
                                                              >> 0x14U)))
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_20 
                                               >> (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [1U] 
                                                      >> 0x14U))))
                                        : 0U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (((QData)((IData)((- (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                                                            >> 0x1fU))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32)));
                    }
                }
            }
        } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [1U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [1U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [1U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [1U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [1U]) ? ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U]) ? (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U])
                                                    ? 
                                                   VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                  (0x3fU 
                                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [1U] 
                                                                      >> 0x14U)))
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >> 
                                                    (0x3fU 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [1U] 
                                                        >> 0x14U))))
                                          : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i)))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [1U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U]) ? (QData)((IData)(
                                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                                   < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i)))
                                          : (QData)((IData)(
                                                            VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i))))
                                : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [1U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             << (0x3fU 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U] 
                                                    >> 0x14U)))
                                    : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__1)));
                }
            }
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U] >> 3U))) && ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 2U))) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U]))));
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [1U] >> 3U)))) {
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [1U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [1U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                    : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [1U])
                                              ? (QData)((IData)(
                                                                (0xffffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                              : (QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                                : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [1U]) ? ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [1U])
                                              ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                              : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__1)
                                    : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? (((- (QData)((IData)(
                                                                     (1U 
                                                                      & (IData)(
                                                                                (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                                >> 0xfU)))))) 
                                                  << 0x10U) 
                                                 | (QData)((IData)(
                                                                   (0xffffU 
                                                                    & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd)))))
                                        : (((- (QData)((IData)(
                                                               (1U 
                                                                & (IData)(
                                                                          (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                           >> 7U)))))) 
                                            << 8U) 
                                           | (QData)((IData)(
                                                             (0xffU 
                                                              & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
                    }
                }
            }
        }
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we[2U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_we_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata[2U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wdata_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb[2U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data = 0ULL;
    if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
         [2U])) {
        if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [2U])) {
            if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U] >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [2U] >> 2U)))) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [2U])) {
                                if ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 0xcU)))) {
                                    if ((0x105U == 
                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U] >> 0x14U))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__enter_wfi = 1U;
                                    }
                                }
                                if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 0xcU)))) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                                        = ((0xf14U 
                                            == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U] 
                                                >> 0x14U))
                                            ? 2ULL : 
                                           (((0xb00U 
                                              == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 0x14U)) 
                                             || (0xc00U 
                                                 == 
                                                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 0x14U)))
                                             ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_cycles_o
                                             : (((0xb02U 
                                                  == 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 0x14U)) 
                                                 || (0xc02U 
                                                     == 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [2U] 
                                                      >> 0x14U)))
                                                 ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_instret_o
                                                 : 0ULL)));
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [2U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [2U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U] >> 0xcU)))) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 1U;
                        }
                    } else {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U] >> 2U)) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U])));
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q);
                        }
                    }
                }
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [2U]));
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [2U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U] >> 4U)))) {
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [2U])) {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__next_pc 
                                    = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                       + (((- (QData)((IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                               [2U] 
                                                               >> 0x1fU)))) 
                                           << 0x15U) 
                                          | (QData)((IData)(
                                                            (((0x100000U 
                                                               & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [2U] 
                                                                  >> 0xbU)) 
                                                              | ((0xff000U 
                                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [2U]) 
                                                                 | (0x800U 
                                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                       [2U] 
                                                                       >> 9U)))) 
                                                             | (0x7feU 
                                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                   [2U] 
                                                                   >> 0x14U)))))));
                            }
                        }
                    }
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [2U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (0xfffffffffffffffeULL 
                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__2);
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [2U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [2U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >= cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__2))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [2U])
                                              ? VL_GTES_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                              : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__2)))
                                : ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [2U] >> 0xdU))) 
                                   && ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                 != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                           == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))));
                        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                                   + (((- (QData)((IData)(
                                                          (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                           [2U] 
                                                           >> 0x1fU)))) 
                                       << 0xdU) | (QData)((IData)(
                                                                  (((0x1000U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [2U] 
                                                                        >> 0x13U)) 
                                                                    | (0x800U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [2U] 
                                                                          << 4U))) 
                                                                   | ((0x7e0U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [2U] 
                                                                          >> 0x14U)) 
                                                                      | (0x1eU 
                                                                         & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                            [2U] 
                                                                            >> 7U))))))));
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [2U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [2U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [2U] >> 2U))) && (
                                                   (1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U])));
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [2U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xaU;
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__2
                                            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__2);
                                } else {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 0xdU)))) {
                                        if ((1U & (~ 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U] 
                                                    >> 0xcU)))) {
                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                        }
                                    }
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__4;
                                }
                            } else {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                    = (((4U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U] 
                                                >> 0x19U)) 
                                        & (4U == (7U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [2U] 
                                                     >> 0xcU))))
                                        ? ((0U == (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [2U] 
                                                      >> 0xfU)))
                                            ? 0U : 
                                           (0xffffU 
                                            & (IData)(
                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q
                                                      [
                                                      (0x1fU 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [2U] 
                                                          >> 0xfU))])))
                                        : ((0U == (7U 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [2U] 
                                                      >> 0xcU)))
                                            ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_18))
                                            : ((1U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U] 
                                                    >> 0xcU)))
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_17))
                                                : (
                                                   (5U 
                                                    == 
                                                    (7U 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [2U] 
                                                        >> 0xcU)))
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
                                                    >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_17))
                                                    : 0U))));
                            }
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (((QData)((IData)(
                                                    (- (IData)(
                                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                                                >> 0x1fU))))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32)));
                        }
                    }
                }
            } else {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [2U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [2U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [2U] >> 0x19U))
                                    ? ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__2
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__2)
                                        : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__4)
                                    : ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])
                                                  ? 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                                  : 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19))
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                        : ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [2U]) ? 
                                           ((0x1000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [2U]) ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__2))
                                             : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__2)))
                                            : ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19))
                                                : (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                        }
                    }
                }
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [2U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xcU;
                                } else if ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 0xdU)))) {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 0xcU)))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U] >> 3U)) && ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 2U)) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U]))));
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((3U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [2U] >> 0x1bU))
                                    ? 0ULL : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_old);
                        }
                    }
                }
            }
        }
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [2U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [2U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U] >> 2U))) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U])));
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                            = ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [2U] >> 0xcU)))
                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
                                   + (((IData)((0xfffffffffffffULL 
                                                & (- (QData)((IData)(
                                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [2U] 
                                                                      >> 0x1fU)))))) 
                                       << 0xcU) | (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 0x14U)))
                                : ((1U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [2U] 
                                                 >> 0xcU)))
                                    ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
                                       << (0x1fU & 
                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [2U] >> 0x14U)))
                                    : ((5U == (7U & 
                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U] 
                                                >> 0xcU)))
                                        ? ((0x40000000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [2U]) ? 
                                           VL_SHIFTRS_III(32,32,5, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20, 
                                                          (0x1fU 
                                                           & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                              [2U] 
                                                              >> 0x14U)))
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_20 
                                               >> (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [2U] 
                                                      >> 0x14U))))
                                        : 0U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (((QData)((IData)((- (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                                                            >> 0x1fU))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32)));
                    }
                }
            }
        } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [2U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [2U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [2U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [2U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [2U]) ? ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U]) ? (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U])
                                                    ? 
                                                   VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                  (0x3fU 
                                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [2U] 
                                                                      >> 0x14U)))
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >> 
                                                    (0x3fU 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [2U] 
                                                        >> 0x14U))))
                                          : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i)))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [2U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U]) ? (QData)((IData)(
                                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                                   < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i)))
                                          : (QData)((IData)(
                                                            VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i))))
                                : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [2U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             << (0x3fU 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U] 
                                                    >> 0x14U)))
                                    : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__2)));
                }
            }
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U] >> 3U))) && ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 2U))) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U]))));
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [2U] >> 3U)))) {
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [2U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [2U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                    : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [2U])
                                              ? (QData)((IData)(
                                                                (0xffffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                              : (QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                                : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [2U]) ? ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [2U])
                                              ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                              : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__2)
                                    : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? (((- (QData)((IData)(
                                                                     (1U 
                                                                      & (IData)(
                                                                                (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                                >> 0xfU)))))) 
                                                  << 0x10U) 
                                                 | (QData)((IData)(
                                                                   (0xffffU 
                                                                    & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd)))))
                                        : (((- (QData)((IData)(
                                                               (1U 
                                                                & (IData)(
                                                                          (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                           >> 7U)))))) 
                                            << 8U) 
                                           | (QData)((IData)(
                                                             (0xffU 
                                                              & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
                    }
                }
            }
        }
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we[3U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_we_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata[3U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wdata_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb[3U] 
        = cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__dmem_wstrb_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data = 0ULL;
    if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
         [3U])) {
        if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [3U])) {
            if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U] >> 3U)))) {
                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [3U] >> 2U)))) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [3U])) {
                                if ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 0xcU)))) {
                                    if ((0x105U == 
                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U] >> 0x14U))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__enter_wfi = 1U;
                                    }
                                }
                                if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 0xcU)))) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                                        = ((0xf14U 
                                            == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U] 
                                                >> 0x14U))
                                            ? 3ULL : 
                                           (((0xb00U 
                                              == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 0x14U)) 
                                             || (0xc00U 
                                                 == 
                                                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 0x14U)))
                                             ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_cycles_o
                                             : (((0xb02U 
                                                  == 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 0x14U)) 
                                                 || (0xc02U 
                                                     == 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [3U] 
                                                      >> 0x14U)))
                                                 ? vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_instret_o
                                                 : 0ULL)));
                                }
                            }
                        }
                    }
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [3U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [3U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((0U != (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U] >> 0xcU)))) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 1U;
                        }
                    } else {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U] >> 2U)) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U])));
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q);
                        }
                    }
                }
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [3U]));
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [3U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U] >> 4U)))) {
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [3U])) {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__next_pc 
                                    = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                       + (((- (QData)((IData)(
                                                              (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                               [3U] 
                                                               >> 0x1fU)))) 
                                           << 0x15U) 
                                          | (QData)((IData)(
                                                            (((0x100000U 
                                                               & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [3U] 
                                                                  >> 0xbU)) 
                                                              | ((0xff000U 
                                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                  [3U]) 
                                                                 | (0x800U 
                                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                       [3U] 
                                                                       >> 9U)))) 
                                                             | (0x7feU 
                                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                   [3U] 
                                                                   >> 0x14U)))))));
                            }
                        }
                    }
                } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [3U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (0xfffffffffffffffeULL 
                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__3);
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [3U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [3U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >= cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__3))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [3U])
                                              ? VL_GTES_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                              : (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__3)))
                                : ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [3U] >> 0xdU))) 
                                   && ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                 != cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                        : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                           == cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))));
                        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__next_pc 
                                = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                                   + (((- (QData)((IData)(
                                                          (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                           [3U] 
                                                           >> 0x1fU)))) 
                                       << 0xdU) | (QData)((IData)(
                                                                  (((0x1000U 
                                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                        [3U] 
                                                                        >> 0x13U)) 
                                                                    | (0x800U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [3U] 
                                                                          << 4U))) 
                                                                   | ((0x7e0U 
                                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                          [3U] 
                                                                          >> 0x14U)) 
                                                                      | (0x1eU 
                                                                         & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                            [3U] 
                                                                            >> 7U))))))));
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [3U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [3U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                 [3U] >> 2U))) && (
                                                   (1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U])));
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [3U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xaU;
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b73d44a__3
                                            : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_haa47ab8a__3);
                                } else {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 0xdU)))) {
                                        if ((1U & (~ 
                                                   (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U] 
                                                    >> 0xcU)))) {
                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                        }
                                    }
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                        = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hf2a656b2__6;
                                }
                            } else {
                                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                    = (((4U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U] 
                                                >> 0x19U)) 
                                        & (4U == (7U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [3U] 
                                                     >> 0xcU))))
                                        ? ((0U == (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [3U] 
                                                      >> 0xfU)))
                                            ? 0U : 
                                           (0xffffU 
                                            & (IData)(
                                                      vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q
                                                      [
                                                      (0x1fU 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [3U] 
                                                          >> 0xfU))])))
                                        : ((0U == (7U 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [3U] 
                                                      >> 0xcU)))
                                            ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_18))
                                            : ((1U 
                                                == 
                                                (7U 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U] 
                                                    >> 0xcU)))
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_17))
                                                : (
                                                   (5U 
                                                    == 
                                                    (7U 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [3U] 
                                                        >> 0xcU)))
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
                                                    >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_17))
                                                    : 0U))));
                            }
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = (((QData)((IData)(
                                                    (- (IData)(
                                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 
                                                                >> 0x1fU))))) 
                                    << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32)));
                        }
                    }
                }
            } else {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [3U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                        = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [3U] >> 1U)) && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U]));
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [3U] >> 0x19U))
                                    ? ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])
                                                  ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9347d4f8__3
                                                  : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h278fd466__3)
                                        : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc5951718__6)
                                    : ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? ((0x2000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])
                                                  ? 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                                  : 
                                                 ((0x1000U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U])
                                                   ? 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19))
                                                   : 
                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                        : ((0x2000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [3U]) ? 
                                           ((0x1000U 
                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [3U]) ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__3))
                                             : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__3)))
                                            : ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19))
                                                : (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U])
                                                    ? 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                        }
                    }
                }
                if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U] >> 2U)))) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            if ((1U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U] >> 0x19U))) {
                                if ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [3U])) {
                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 0xcU;
                                } else if ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 0xdU)))) {
                                    if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 0xcU)))) {
                                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = 1U;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U] >> 3U)) && ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 2U)) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U]))));
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = ((3U == (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [3U] >> 0x1bU))
                                    ? 0ULL : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_old);
                        }
                    }
                }
            }
        }
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [3U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [3U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U] >> 2U))) && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U])));
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                            = ((0U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                             [3U] >> 0xcU)))
                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
                                   + (((IData)((0xfffffffffffffULL 
                                                & (- (QData)((IData)(
                                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [3U] 
                                                                      >> 0x1fU)))))) 
                                       << 0xcU) | (
                                                   vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 0x14U)))
                                : ((1U == (7U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [3U] 
                                                 >> 0xcU)))
                                    ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
                                       << (0x1fU & 
                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [3U] >> 0x14U)))
                                    : ((5U == (7U & 
                                               (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U] 
                                                >> 0xcU)))
                                        ? ((0x40000000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [3U]) ? 
                                           VL_SHIFTRS_III(32,32,5, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20, 
                                                          (0x1fU 
                                                           & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                              [3U] 
                                                              >> 0x14U)))
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_20 
                                               >> (0x1fU 
                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [3U] 
                                                      >> 0x14U))))
                                        : 0U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (((QData)((IData)((- (IData)(
                                                           (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 
                                                            >> 0x1fU))))) 
                                << 0x20U) | (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32)));
                    }
                }
            }
        } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [3U])) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [3U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U] >> 1U)) && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                           [3U]));
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [3U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [3U]) ? ((0x1000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U]) ? (
                                                   (0x40000000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U])
                                                    ? 
                                                   VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                  (0x3fU 
                                                                   & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                      [3U] 
                                                                      >> 0x14U)))
                                                    : 
                                                   (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                    >> 
                                                    (0x3fU 
                                                     & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                        [3U] 
                                                        >> 0x14U))))
                                          : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i)))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [3U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U]) ? (QData)((IData)(
                                                                  (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                                   < cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i)))
                                          : (QData)((IData)(
                                                            VL_LTS_IQQ(64, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i))))
                                : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [3U]) ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                             << (0x3fU 
                                                 & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U] 
                                                    >> 0x14U)))
                                    : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_h9b60a6c1__3)));
                }
            }
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U] >> 3U))) && ((1U & (~ 
                                                  (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 2U))) 
                                           && ((1U 
                                                & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U] 
                                                   >> 1U)) 
                                               && (1U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U]))));
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [3U] >> 3U)))) {
            if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U] >> 2U)))) {
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [3U]) ? ((0x2000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U]) ? (
                                                   (0x1000U 
                                                    & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                    [3U])
                                                    ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                    : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                          : ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [3U])
                                              ? (QData)((IData)(
                                                                (0xffffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                              : (QData)((IData)(
                                                                (0xffU 
                                                                 & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                                : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [3U]) ? ((0x1000U 
                                              & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                              [3U])
                                              ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                              : cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hb76b07ac__3)
                                    : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? (((- (QData)((IData)(
                                                                     (1U 
                                                                      & (IData)(
                                                                                (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                                >> 0xfU)))))) 
                                                  << 0x10U) 
                                                 | (QData)((IData)(
                                                                   (0xffffU 
                                                                    & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd)))))
                                        : (((- (QData)((IData)(
                                                               (1U 
                                                                & (IData)(
                                                                          (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd 
                                                                           >> 7U)))))) 
                                            << 8U) 
                                           | (QData)((IData)(
                                                             (0xffU 
                                                              & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
                    }
                }
            }
        }
    }
}

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_triggers__stl(Vcva6_4core_soc_ws_top___024root* vlSelf);

VL_ATTR_COLD bool Vcva6_4core_soc_ws_top___024root___eval_phase__stl(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_phase__stl\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VstlExecute;
    // Body
    Vcva6_4core_soc_ws_top___024root___eval_triggers__stl(vlSelf);
    __VstlExecute = vlSelfRef.__VstlTriggered.any();
    if (__VstlExecute) {
        Vcva6_4core_soc_ws_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__ico(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___dump_triggers__ico\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VicoTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        VL_DBG_MSGF("         'ico' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__act(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___dump_triggers__act\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VactTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 0 is active: @(posedge clk_i)\n");
    }
    if ((2ULL & vlSelfRef.__VactTriggered.word(0U))) {
        VL_DBG_MSGF("         'act' region trigger index 1 is active: @(negedge rst_ni)\n");
    }
}
#endif  // VL_DEBUG

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__nba(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___dump_triggers__nba\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1U & (~ vlSelfRef.__VnbaTriggered.any()))) {
        VL_DBG_MSGF("         No triggers active\n");
    }
    if ((1ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 0 is active: @(posedge clk_i)\n");
    }
    if ((2ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        VL_DBG_MSGF("         'nba' region trigger index 1 is active: @(negedge rst_ni)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___ctor_var_reset(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___ctor_var_reset\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->clk_i = VL_RAND_RESET_I(1);
    vlSelf->rst_ni = VL_RAND_RESET_I(1);
    vlSelf->ws_enable_i = VL_RAND_RESET_I(1);
    vlSelf->tohost_o = VL_RAND_RESET_Q(64);
    vlSelf->tohost_checksum_o = VL_RAND_RESET_Q(64);
    vlSelf->soc_cycles_o = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->core_cycles_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->core_instret_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->core_l1i_acc_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->core_l1i_miss_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->core_l1d_acc_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->core_l1d_hits_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->core_l1d_miss_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->l2_way_en_o = VL_RAND_RESET_I(16);
    vlSelf->l2_way_sd_o = VL_RAND_RESET_I(16);
    vlSelf->l2_accesses_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_read_acc_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_write_acc_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_writebacks_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_shutdown_flushes_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_tag_lookups_o = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->l2_way_hits_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->l2_core_acc_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->l2_core_hits_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->l2_core_misses_o[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->ws_epochs_o = VL_RAND_RESET_Q(64);
    vlSelf->ws_shutdowns_o = VL_RAND_RESET_Q(64);
    vlSelf->ws_wakeups_o = VL_RAND_RESET_Q(64);
    vlSelf->ws_active_way_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_flush_active_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_flush_port_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_demand_blocked_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_mshr_merges_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_mshr_max_used_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_mshr_full_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_fill_port_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_demand_wait_fill_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_read_wait_cnt_o = VL_RAND_RESET_Q(64);
    vlSelf->l2_read_wait_lat_sum_o = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 4194304; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__dram_mem[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_imem_addr[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_imem_rdata[__Vi0] = VL_RAND_RESET_I(32);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_dmem_we[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_dmem_addr[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_dmem_wdata[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_dmem_wstrb[__Vi0] = VL_RAND_RESET_I(8);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_dmem_rdata[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_l2_req_val[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_l2_req_wr[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_l2_req_addr[__Vi0] = VL_RAND_RESET_Q(64);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_l2_resp_val[__Vi0] = VL_RAND_RESET_I(1);
    }
    for (int __Vi0 = 0; __Vi0 < 4; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[__Vi0] = VL_RAND_RESET_I(6);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__l1_inval_valid = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__l1_inval_src_core = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__l1_inval_addr = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__arb_rr_q = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__arb_cand_valid = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__l2_flush_take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__arb_req_core = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__arb_req_write = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__arb_req_addr = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__l2_resp_latency = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__ws_way_en = VL_RAND_RESET_I(16);
    vlSelf->cva6_4core_soc_ws_top__DOT__ws_way_sd = VL_RAND_RESET_I(16);
    vlSelf->cva6_4core_soc_ws_top__DOT__ws_flush_req = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__ws_flush_way = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__ws_flush_done = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[__Vi0] = VL_RAND_RESET_I(10);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_instret_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_instret_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_instret_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_access_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_instret_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_cycles_o = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__hold_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q = VL_RAND_RESET_I(5);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q = VL_RAND_RESET_I(5);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q = VL_RAND_RESET_I(32);
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 16; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__Vi0][__Vi1] = VL_RAND_RESET_I(20);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 16; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 16; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[__Vi0] = VL_RAND_RESET_I(32);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways = VL_RAND_RESET_I(5);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count = VL_RAND_RESET_I(5);
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 16; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 16; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 16; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr[__Vi0][__Vi1] = VL_RAND_RESET_Q(49);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr[__Vi0] = VL_RAND_RESET_I(4);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt = VL_RAND_RESET_I(5);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q = VL_RAND_RESET_I(8);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q = VL_RAND_RESET_I(8);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base = VL_RAND_RESET_I(9);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_core_q = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count = VL_RAND_RESET_I(5);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s = 0;
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_wr = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_set = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_t = VL_RAND_RESET_Q(52);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_wr = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_set = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_t = VL_RAND_RESET_Q(52);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_wr = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_set = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_t = VL_RAND_RESET_Q(52);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    for (int __Vi0 = 0; __Vi0 < 32; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[__Vi0] = VL_RAND_RESET_Q(64);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr[__Vi0] = VL_RAND_RESET_I(2);
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[__Vi0][__Vi1] = VL_RAND_RESET_I(1);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag[__Vi0][__Vi1] = VL_RAND_RESET_Q(52);
        }
    }
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr[__Vi0] = VL_RAND_RESET_I(3);
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_wr = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_set = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_t = VL_RAND_RESET_Q(52);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_way = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v17 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v18 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v0 = VL_RAND_RESET_I(4);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v0 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1 = VL_RAND_RESET_I(10);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1 = VL_RAND_RESET_I(4);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v2 = VL_RAND_RESET_I(4);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v2 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3 = VL_RAND_RESET_I(10);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3 = VL_RAND_RESET_I(4);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4 = VL_RAND_RESET_I(10);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4 = VL_RAND_RESET_I(4);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5 = VL_RAND_RESET_I(10);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5 = VL_RAND_RESET_I(4);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v6 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v7 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v8 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_Q(64);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_Q(64);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_Q(64);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk_i__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst_ni__0 = VL_RAND_RESET_I(1);
}
