// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcva6_4core_soc_ws_top.h for the primary calling header

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

void Vcva6_4core_soc_ws_top___024root___ico_sequent__TOP__0(Vcva6_4core_soc_ws_top___024root* vlSelf);

void Vcva6_4core_soc_ws_top___024root___eval_ico(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_ico\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered.word(0U))) {
        Vcva6_4core_soc_ws_top___024root___ico_sequent__TOP__0(vlSelf);
    }
}

VL_INLINE_OPT void Vcva6_4core_soc_ws_top___024root___ico_sequent__TOP__0(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___ico_sequent__TOP__0\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__imem_idx_tmp;
    cva6_4core_soc_ws_top__DOT__imem_idx_tmp = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__imem_dw_tmp;
    cva6_4core_soc_ws_top__DOT__imem_dw_tmp = 0;
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__dmem_idx_tmp;
    cva6_4core_soc_ws_top__DOT__dmem_idx_tmp = 0;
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

void Vcva6_4core_soc_ws_top___024root___eval_triggers__ico(Vcva6_4core_soc_ws_top___024root* vlSelf);

bool Vcva6_4core_soc_ws_top___024root___eval_phase__ico(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_phase__ico\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VicoExecute;
    // Body
    Vcva6_4core_soc_ws_top___024root___eval_triggers__ico(vlSelf);
    __VicoExecute = vlSelfRef.__VicoTriggered.any();
    if (__VicoExecute) {
        Vcva6_4core_soc_ws_top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vcva6_4core_soc_ws_top___024root___eval_act(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_act\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__0(Vcva6_4core_soc_ws_top___024root* vlSelf);
void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__1(Vcva6_4core_soc_ws_top___024root* vlSelf);
void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__2(Vcva6_4core_soc_ws_top___024root* vlSelf);
void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__3(Vcva6_4core_soc_ws_top___024root* vlSelf);

void Vcva6_4core_soc_ws_top___024root___eval_nba(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_nba\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered.word(0U))) {
        Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__0(vlSelf);
        Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__1(vlSelf);
        Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__2(vlSelf);
        Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__3(vlSelf);
    }
}

VL_INLINE_OPT void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__0(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__0\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q = 0;
    CData/*3:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q = 0;
    CData/*5:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q = 0;
    CData/*7:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q = 0;
    CData/*7:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q = 0;
    CData/*5:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 0;
    QData/*63:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q = 0;
    QData/*63:0*/ __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o = 0;
    QData/*63:0*/ __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = 0;
    QData/*63:0*/ __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = 0;
    CData/*5:0*/ __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 0;
    QData/*63:0*/ __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o = 0;
    QData/*63:0*/ __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = 0;
    QData/*63:0*/ __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v0;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v1;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v1;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v1;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v2;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v2;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v2;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v3;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v3;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v3;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v4;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v4;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v4;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v5;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v5;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v5;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v6;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v6;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v6;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v7;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v7;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v7;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v8;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v8;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v8;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v9;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v9;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v9;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v10;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v10;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v10;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v11;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v11;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v11;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v12;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v12;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v12;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v13;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v13;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v13;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v14;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v14;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v14;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v15;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v15;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v15;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v16;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v16;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v16;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v17;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v17;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v17;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v18;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v18;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v18;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v19;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v19;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v19;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v20;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v20;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v20;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v21;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v21;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v21;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v22;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v22;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v22;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v23;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v23;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v23;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v24;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v24;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v24;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v25;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v25;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v25;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v26;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v26;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v26;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v27;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v27;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v27;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v28;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v28;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v28;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v29;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v29;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v29;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v30;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v30;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v30;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = 0;
    CData/*7:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v31;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = 0;
    IData/*21:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v31;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v31;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = 0;
    QData/*63:0*/ __VdlyVal__l2_way_hits_o__v0;
    __VdlyVal__l2_way_hits_o__v0 = 0;
    CData/*3:0*/ __VdlyDim0__l2_way_hits_o__v0;
    __VdlyDim0__l2_way_hits_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_way_hits_o__v0;
    __VdlySet__l2_way_hits_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_way_hits_o__v1;
    __VdlySet__l2_way_hits_o__v1 = 0;
    QData/*63:0*/ __VdlyVal__l2_core_misses_o__v0;
    __VdlyVal__l2_core_misses_o__v0 = 0;
    CData/*1:0*/ __VdlyDim0__l2_core_misses_o__v0;
    __VdlyDim0__l2_core_misses_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_core_misses_o__v0;
    __VdlySet__l2_core_misses_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_core_misses_o__v1;
    __VdlySet__l2_core_misses_o__v1 = 0;
    QData/*63:0*/ __VdlyVal__l2_core_hits_o__v0;
    __VdlyVal__l2_core_hits_o__v0 = 0;
    CData/*1:0*/ __VdlyDim0__l2_core_hits_o__v0;
    __VdlyDim0__l2_core_hits_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_core_hits_o__v0;
    __VdlySet__l2_core_hits_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_core_hits_o__v1;
    __VdlySet__l2_core_hits_o__v1 = 0;
    QData/*63:0*/ __VdlyVal__l2_core_acc_o__v0;
    __VdlyVal__l2_core_acc_o__v0 = 0;
    CData/*1:0*/ __VdlyDim0__l2_core_acc_o__v0;
    __VdlyDim0__l2_core_acc_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_core_acc_o__v0;
    __VdlySet__l2_core_acc_o__v0 = 0;
    CData/*0:0*/ __VdlySet__l2_core_acc_o__v1;
    __VdlySet__l2_core_acc_o__v1 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16 = 0;
    QData/*48:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0 = 0;
    CData/*3:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0 = 0;
    SData/*8:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17 = 0;
    SData/*8:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v1;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v1 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v17;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v17 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v18;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v18 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v1;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v1 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v18;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v18 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v19;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v19 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v2;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v2 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v19;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v19 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v20;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v20 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v3;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v3 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v20;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v20 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v21;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v21 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v4;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v4 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v21;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v21 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v22;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v22 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v5;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v5 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v22;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v22 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v23;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v23 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v6;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v6 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v23;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v23 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v24;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v24 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v7;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v7 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v24;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v24 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v25;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v25 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v8;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v8 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v25;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v25 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v26;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v26 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v9;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v9 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v26;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v26 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v27;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v27 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v10;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v10 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v27;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v27 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v28;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v28 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v11;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v11 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v28;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v28 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v29;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v29 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v12;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v12 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v29;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v29 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v30;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v30 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v13;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v13 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v30;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v30 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v31;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v31 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v14;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v14 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v31;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v31 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v32;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v32 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v15;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v15 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v32;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v32 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v33;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v33 = 0;
    SData/*8:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v16;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v16 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0;
    QData/*63:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0;
    CData/*4:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0;
    CData/*2:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    CData/*5:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    CData/*2:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = 0;
    QData/*51:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = 0;
    CData/*2:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = 0;
    CData/*1:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    CData/*5:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    CData/*1:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = 0;
    QData/*51:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = 0;
    CData/*1:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0;
    CData/*0:0*/ __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v1;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0;
    CData/*2:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    CData/*5:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    QData/*51:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = 0;
    CData/*2:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = 0;
    CData/*5:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = 0;
    CData/*1:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    CData/*5:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    // Body
    __VdlySet__l2_way_hits_o__v0 = 0U;
    __VdlySet__l2_way_hits_o__v1 = 0U;
    __VdlySet__l2_core_acc_o__v0 = 0U;
    __VdlySet__l2_core_acc_o__v1 = 0U;
    __VdlySet__l2_core_misses_o__v0 = 0U;
    __VdlySet__l2_core_misses_o__v1 = 0U;
    __VdlySet__l2_core_hits_o__v0 = 0U;
    __VdlySet__l2_core_hits_o__v1 = 0U;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_way 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_way;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v17 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v18 = 0U;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_done;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v2 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v6 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v7 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v8 = 0U;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0U;
    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0U;
    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0U;
    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = 0U;
    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = 0U;
    if ((1U & (~ (IData)(vlSelfRef.rst_ni)))) {
        vlSelfRef.l2_demand_wait_fill_cycles_o = 0ULL;
        vlSelfRef.l2_fill_port_cycles_o = 0ULL;
        vlSelfRef.l2_mshr_full_cycles_o = 0ULL;
        vlSelfRef.l2_demand_blocked_cycles_o = 0ULL;
        vlSelfRef.l2_mshr_merges_o = 0ULL;
        vlSelfRef.l2_read_wait_lat_sum_o = 0ULL;
        vlSelfRef.l2_read_wait_cnt_o = 0ULL;
        vlSelfRef.l2_mshr_max_used_o = 0ULL;
    }
    if (vlSelfRef.rst_ni) {
        vlSelfRef.soc_cycles_o = (1ULL + vlSelfRef.soc_cycles_o);
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we
            [0U]) {
            if ((0x400000U > VL_SHIFTR_III(32,32,32, 
                                           ((IData)(
                                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                    [0U]) 
                                            - (IData)(0x80000000U)), 3U))) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v0 
                        = (0xffU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                           [0U]));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v0 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = 1U;
                }
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v1 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [0U] >> 8U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v1 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = 1U;
                }
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v2 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [0U] >> 0x10U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v2 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = 1U;
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v3 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [0U] >> 0x18U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v3 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = 1U;
                }
                if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v4 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [0U] >> 0x20U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v4 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = 1U;
                }
                if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v5 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [0U] >> 0x28U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v5 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = 1U;
                }
                if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v6 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [0U] >> 0x30U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v6 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = 1U;
                }
                if ((0x80U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [0U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v7 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [0U] >> 0x38U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v7 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [0U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = 1U;
                }
            }
            if ((0x80001000U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                        [0U]))) {
                vlSelfRef.tohost_checksum_o = VL_SHIFTR_QQI(64,64,32, 
                                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                                            [0U], 1U);
                vlSelfRef.tohost_o = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                    [0U];
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we
            [1U]) {
            if ((0x400000U > VL_SHIFTR_III(32,32,32, 
                                           ((IData)(
                                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                    [1U]) 
                                            - (IData)(0x80000000U)), 3U))) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v8 
                        = (0xffU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                           [1U]));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v8 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = 1U;
                }
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v9 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [1U] >> 8U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v9 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = 1U;
                }
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v10 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [1U] >> 0x10U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v10 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = 1U;
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v11 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [1U] >> 0x18U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v11 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = 1U;
                }
                if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v12 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [1U] >> 0x20U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v12 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = 1U;
                }
                if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v13 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [1U] >> 0x28U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v13 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = 1U;
                }
                if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v14 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [1U] >> 0x30U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v14 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = 1U;
                }
                if ((0x80U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [1U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v15 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [1U] >> 0x38U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v15 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [1U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = 1U;
                }
            }
            if ((0x80001000U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                        [1U]))) {
                vlSelfRef.tohost_checksum_o = VL_SHIFTR_QQI(64,64,32, 
                                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                                            [1U], 1U);
                vlSelfRef.tohost_o = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                    [1U];
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we
            [2U]) {
            if ((0x400000U > VL_SHIFTR_III(32,32,32, 
                                           ((IData)(
                                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                    [2U]) 
                                            - (IData)(0x80000000U)), 3U))) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v16 
                        = (0xffU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                           [2U]));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v16 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = 1U;
                }
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v17 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [2U] >> 8U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v17 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = 1U;
                }
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v18 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [2U] >> 0x10U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v18 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = 1U;
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v19 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [2U] >> 0x18U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v19 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = 1U;
                }
                if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v20 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [2U] >> 0x20U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v20 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = 1U;
                }
                if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v21 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [2U] >> 0x28U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v21 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = 1U;
                }
                if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v22 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [2U] >> 0x30U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v22 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = 1U;
                }
                if ((0x80U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [2U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v23 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [2U] >> 0x38U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v23 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [2U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = 1U;
                }
            }
            if ((0x80001000U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                        [2U]))) {
                vlSelfRef.tohost_checksum_o = VL_SHIFTR_QQI(64,64,32, 
                                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                                            [2U], 1U);
                vlSelfRef.tohost_o = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                    [2U];
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_we
            [3U]) {
            if ((0x400000U > VL_SHIFTR_III(32,32,32, 
                                           ((IData)(
                                                    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                    [3U]) 
                                            - (IData)(0x80000000U)), 3U))) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v24 
                        = (0xffU & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                           [3U]));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v24 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = 1U;
                }
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v25 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [3U] >> 8U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v25 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = 1U;
                }
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v26 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [3U] >> 0x10U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v26 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = 1U;
                }
                if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v27 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [3U] >> 0x18U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v27 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = 1U;
                }
                if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v28 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [3U] >> 0x20U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v28 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = 1U;
                }
                if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v29 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [3U] >> 0x28U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v29 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = 1U;
                }
                if ((0x40U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v30 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [3U] >> 0x30U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v30 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = 1U;
                }
                if ((0x80U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wstrb
                     [3U])) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v31 
                        = (0xffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                            [3U] >> 0x38U)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v31 
                        = (0x3fffffU & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                                 [3U]) 
                                         - (IData)(0x80000000U)) 
                                        >> 3U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = 1U;
                }
            }
            if ((0x80001000U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_addr
                                        [3U]))) {
                vlSelfRef.tohost_checksum_o = VL_SHIFTR_QQI(64,64,32, 
                                                            vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                                                            [3U], 1U);
                vlSelfRef.tohost_o = vlSelfRef.cva6_4core_soc_ws_top__DOT__core_dmem_wdata
                    [3U];
            }
        }
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_q = 0U;
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid) {
            vlSelfRef.l2_accesses_o = (1ULL + vlSelfRef.l2_accesses_o);
            vlSelfRef.l2_tag_lookups_o = (vlSelfRef.l2_tag_lookups_o 
                                          + (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__active_way_count)));
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found) {
                vlSelfRef.l2_hits_o = (1ULL + vlSelfRef.l2_hits_o);
                __VdlyVal__l2_way_hits_o__v0 = (1ULL 
                                                + vlSelfRef.l2_way_hits_o
                                                [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way]);
                __VdlyDim0__l2_way_hits_o__v0 = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way;
                __VdlySet__l2_way_hits_o__v0 = 1U;
                __VdlyVal__l2_core_hits_o__v0 = (1ULL 
                                                 + 
                                                 vlSelfRef.l2_core_hits_o
                                                 [vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core]);
                __VdlyDim0__l2_core_hits_o__v0 = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core;
                __VdlySet__l2_core_hits_o__v0 = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found)))) {
                vlSelfRef.l2_misses_o = (1ULL + vlSelfRef.l2_misses_o);
                __VdlyVal__l2_core_misses_o__v0 = (1ULL 
                                                   + 
                                                   vlSelfRef.l2_core_misses_o
                                                   [vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core]);
                __VdlyDim0__l2_core_misses_o__v0 = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core;
                __VdlySet__l2_core_misses_o__v0 = 1U;
            }
            if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write)))) {
                vlSelfRef.l2_read_acc_o = (1ULL + vlSelfRef.l2_read_acc_o);
            }
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write) {
                vlSelfRef.l2_write_acc_o = (1ULL + vlSelfRef.l2_write_acc_o);
            }
            __VdlyVal__l2_core_acc_o__v0 = (1ULL + 
                                            vlSelfRef.l2_core_acc_o
                                            [vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core]);
            __VdlyDim0__l2_core_acc_o__v0 = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core;
            __VdlySet__l2_core_acc_o__v0 = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_q = 1U;
            vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_rr_q 
                = (3U & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core)));
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_core_q 
                = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core;
        }
    } else {
        vlSelfRef.soc_cycles_o = 0ULL;
        vlSelfRef.l2_accesses_o = 0ULL;
        vlSelfRef.l2_tag_lookups_o = 0ULL;
        vlSelfRef.l2_hits_o = 0ULL;
        vlSelfRef.l2_misses_o = 0ULL;
        vlSelfRef.l2_read_acc_o = 0ULL;
        vlSelfRef.l2_write_acc_o = 0ULL;
        __VdlySet__l2_way_hits_o__v1 = 1U;
        __VdlySet__l2_core_acc_o__v1 = 1U;
        __VdlySet__l2_core_misses_o__v1 = 1U;
        __VdlySet__l2_core_hits_o__v1 = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_rr_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_core_q = 0U;
        vlSelfRef.tohost_checksum_o = 0ULL;
        vlSelfRef.tohost_o = 0ULL;
    }
    if (vlSelfRef.rst_ni) {
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done = 0U;
        if ((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q)) 
              & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_req)) 
             & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_done)))) {
            __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q = 1U;
            __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q 
                = vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_way;
            __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q = 0U;
            __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q = 0U;
            __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q = 0U;
        } else if (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q) {
            vlSelfRef.l2_flush_active_cycles_o = (1ULL 
                                                  + vlSelfRef.l2_flush_active_cycles_o);
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_flush_take) {
                vlSelfRef.l2_flush_port_cycles_o = 
                    (1ULL + vlSelfRef.l2_flush_port_cycles_o);
                __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q = 0U;
                if ((0U != (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q 
                        = (0xffU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q) 
                                    - (IData)(1U)));
                    if (((0x20U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q)) 
                         & (1U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q)))) {
                        __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q = 0U;
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done = 1U;
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v0 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v0 = 1U;
                    }
                } else {
                    vlSelfRef.l2_shutdown_flushes_o 
                        = (vlSelfRef.l2_shutdown_flushes_o 
                           + (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)));
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base;
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v0);
                    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q = 0U;
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base;
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v0);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v1);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1 
                        = (0x1ffU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v1);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2 
                        = (0x1ffU & ((IData)(2U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v2);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2 
                        = (0x1ffU & ((IData)(2U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v2);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3 
                        = (0x1ffU & ((IData)(3U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v3);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3 
                        = (0x1ffU & ((IData)(3U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v3);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4 
                        = (0x1ffU & ((IData)(4U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v4);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4 
                        = (0x1ffU & ((IData)(4U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v4);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5 
                        = (0x1ffU & ((IData)(5U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v5);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5 
                        = (0x1ffU & ((IData)(5U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v5);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6 
                        = (0x1ffU & ((IData)(6U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v6);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6 
                        = (0x1ffU & ((IData)(6U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v6);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7 
                        = (0x1ffU & ((IData)(7U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v7);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7 
                        = (0x1ffU & ((IData)(7U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v7);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8 
                        = (0x1ffU & ((IData)(8U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v8);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8 
                        = (0x1ffU & ((IData)(8U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v8);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9 
                        = (0x1ffU & ((IData)(9U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v9);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9 
                        = (0x1ffU & ((IData)(9U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v9);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10 
                        = (0x1ffU & ((IData)(0xaU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v10);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10 
                        = (0x1ffU & ((IData)(0xaU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v10);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11 
                        = (0x1ffU & ((IData)(0xbU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v11);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11 
                        = (0x1ffU & ((IData)(0xbU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v11);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12 
                        = (0x1ffU & ((IData)(0xcU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v12);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12 
                        = (0x1ffU & ((IData)(0xcU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v12);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13 
                        = (0x1ffU & ((IData)(0xdU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v13);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13 
                        = (0x1ffU & ((IData)(0xdU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v13);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14 
                        = (0x1ffU & ((IData)(0xeU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v14);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14 
                        = (0x1ffU & ((IData)(0xeU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v14);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15 
                        = (0x1ffU & ((IData)(0xfU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v15);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15 
                        = (0x1ffU & ((IData)(0xfU) 
                                     + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v15);
                    vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1 
                        = ((vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                            [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
                            >= (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt))
                            ? (0x3ffU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                                         [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q] 
                                         - (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__chunk_dirty_cnt)))
                            : 0U);
                    vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1 = 1U;
                    __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q 
                        = (0x3fU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q)));
                    if ((0x1fU == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q))) {
                        __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q = 0U;
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done = 1U;
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v2 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v2 = 1U;
                    }
                }
            } else if ((0xffU != (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q))) {
                __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q 
                    = (0xffU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q)));
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid) {
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found) {
                if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write) 
                     & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
                        [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                            >> 6U)))]
                        [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way]))) {
                    vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3 
                        = (0x3ffU & ((IData)(1U) + 
                                     vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                                     [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way]));
                    vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way;
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3 = 1U;
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_way;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16 
                        = (0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                             >> 6U)));
                    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(1U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v16);
                }
                vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency 
                    = (0x3fU & ((IData)(4U) + ((2U 
                                                == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q))
                                                ? 6U
                                                : 0U)));
            } else {
                if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr
                     [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                         >> 6U)))][vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way] 
                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr
                     [(0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                         >> 6U)))][vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way])) {
                    vlSelfRef.l2_writebacks_o = (1ULL 
                                                 + vlSelfRef.l2_writebacks_o);
                    if (((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write)) 
                         & (0U < vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                            [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way]))) {
                        vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4 
                            = (0x3ffU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                                         [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way] 
                                         - (IData)(1U)));
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way;
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4 = 1U;
                    }
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency 
                        = (0x3fU & ((IData)(0x2aU) 
                                    + ((2U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q))
                                        ? 6U : 0U)));
                } else {
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write) {
                        vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5 
                            = (0x3ffU & ((IData)(1U) 
                                         + vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                                         [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way]));
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way;
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5 = 1U;
                    }
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency 
                        = (0x3fU & ((IData)(0x20U) 
                                    + ((2U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q))
                                        ? 6U : 0U)));
                }
                __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0 
                    = (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                       >> 0xfU);
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way;
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0 
                    = (0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                         >> 6U)));
                vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(__VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v0);
                __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0 
                    = (0xfU & ((IData)(1U) + (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way)));
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0 
                    = (0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                         >> 6U)));
                vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr.enqueue(__VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0, (IData)(__VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v0));
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way;
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16 
                    = (0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                         >> 6U)));
                vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(1U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v16);
                __VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write;
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__victim_way;
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17 
                    = (0x1ffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                         >> 6U)));
                vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(__VdlyVal__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17), __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v17);
            }
        }
    } else {
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done = 0U;
        vlSelfRef.l2_flush_active_cycles_o = 0ULL;
        vlSelfRef.l2_flush_port_cycles_o = 0ULL;
        vlSelfRef.l2_writebacks_o = 0ULL;
        vlSelfRef.l2_shutdown_flushes_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v6 = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency = 0U;
        __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q = 0U;
        __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q = 0U;
        __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q = 0U;
        __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q = 0U;
        __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q = 0U;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v7 = 1U;
        while ((0x200U > vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s)) {
            __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v1 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr.enqueue(0U, (IData)(__VdlyDim0__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr__v1));
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v17 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v17), 0U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v18 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v18), 0U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v1 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v1), 0U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v18 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v18), 1U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v19 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v19), 1U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v2 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v2), 1U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v19 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v19), 2U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v20 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v20), 2U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v3 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v3), 2U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v20 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v20), 3U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v21 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v21), 3U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v4 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v4), 3U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v21 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v21), 4U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v22 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v22), 4U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v5 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v5), 4U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v22 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v22), 5U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v23 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v23), 5U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v6 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v6), 5U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v23 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v23), 6U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v24 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v24), 6U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v7 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v7), 6U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v24 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v24), 7U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v25 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v25), 7U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v8 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v8), 7U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v25 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v25), 8U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v26 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v26), 8U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v9 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v9), 8U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v26 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v26), 9U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v27 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v27), 9U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v10 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v10), 9U);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v27 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v27), 0xaU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v28 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v28), 0xaU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v11 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v11), 0xaU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v28 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v28), 0xbU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v29 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v29), 0xbU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v12 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v12), 0xbU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v29 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v29), 0xcU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v30 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v30), 0xcU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v13 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v13), 0xcU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v30 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v30), 0xdU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v31 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v31), 0xdU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v14 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v14), 0xdU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v31 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v31), 0xeU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v32 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v32), 0xeU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v15 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v15), 0xeU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v32 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr__v32), 0xfU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v33 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.enqueue(0U, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr__v33), 0xfU);
            __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v16 
                = (0x1ffU & vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
            vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.enqueue(0ULL, (IData)(__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr__v16), 0xfU);
            vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s 
                = ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s);
        }
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v8 = 1U;
    }
    if (vlSelfRef.rst_ni) {
        if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_cycles_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_cycles_o);
        }
        if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_valid) 
             & (0U != (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_src_core)))) {
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][0U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][0U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][1U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][1U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][2U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][2U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][3U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][3U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][4U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][4U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][5U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][5U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][6U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][6U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][7U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][7U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 1U;
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q) {
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val
                [0U]) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
                if (((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q)) 
                     & (1U < vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                        [0U]))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = (0x3fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                                    [0U] - (IData)(1U)));
                }
            }
        } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) {
            __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                = (0x3fU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q) 
                            - (IData)(1U)));
        } else if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_access_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_access_o);
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_instret_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_instret_o);
                __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__next_pc;
                if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en) 
                     & (0U != (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U] >> 7U))))) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data;
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [0U] >> 7U));
                    __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 1U;
                }
                if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__enter_wfi) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 1U;
                }
                if (((3U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) | ((0x2fU == (0x7fU 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])) 
                                       & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_wr))))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                        __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 1U;
                    } else {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (7U & ((IData)(1U) + 
                                     vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr
                                     [(0x3fU & (IData)(
                                                       (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                        >> 6U)))]));
                        __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 1U;
                        __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                               >> 0xcU);
                        __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr;
                    }
                } else if (((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [0U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_wr))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                    } else {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                    }
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__ls_addr;
                } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_misses_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_misses_o);
                __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = (3U & ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr
                             [vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_set]));
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_set;
                __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 1U;
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_set;
                __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_t;
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q;
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_cycles_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_cycles_o);
        }
        if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_valid) 
             & (1U != (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_src_core)))) {
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][0U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][0U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][1U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][1U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][2U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][2U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][3U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][3U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][4U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][4U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][5U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][5U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][6U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][6U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][7U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][7U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 1U;
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q) {
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val
                [1U]) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
                if (((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q)) 
                     & (1U < vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                        [1U]))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = (0x3fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                                    [1U] - (IData)(1U)));
                }
            }
        } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) {
            __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                = (0x3fU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q) 
                            - (IData)(1U)));
        } else if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_access_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_access_o);
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_instret_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_instret_o);
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__next_pc;
                if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en) 
                     & (0U != (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U] >> 7U))))) {
                    vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data;
                    vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [1U] >> 7U));
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 1U;
                }
                if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__enter_wfi) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 1U;
                }
                if (((3U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) | ((0x2fU == (0x7fU 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])) 
                                       & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_wr))))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                        __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 1U;
                    } else {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (7U & ((IData)(1U) + 
                                     vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr
                                     [(0x3fU & (IData)(
                                                       (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                        >> 6U)))]));
                        __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 1U;
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                               >> 0xcU);
                        __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr;
                    }
                } else if (((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [1U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_wr))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                    } else {
                        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                    }
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__ls_addr;
                } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat))) {
                    __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_misses_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_misses_o);
                __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = (3U & ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr
                             [vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_set]));
                __VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 1U;
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_t;
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q;
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_cycles_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_cycles_o);
        }
        if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_valid) 
             & (2U != (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_src_core)))) {
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][0U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][0U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][1U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][1U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][2U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][2U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][3U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][3U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][4U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][4U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][5U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][5U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][6U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][6U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][7U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][7U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 1U;
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q) {
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val
                [2U]) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
                if (((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q)) 
                     & (1U < vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                        [2U]))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = (0x3fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                                    [2U] - (IData)(1U)));
                }
            }
        } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) {
            vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                = (0x3fU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q) 
                            - (IData)(1U)));
        } else if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_access_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_access_o);
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_instret_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_instret_o);
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__next_pc;
                if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en) 
                     & (0U != (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U] >> 7U))))) {
                    vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data;
                    vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [2U] >> 7U));
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 1U;
                }
                if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__enter_wfi) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 1U;
                }
                if (((3U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) | ((0x2fU == (0x7fU 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])) 
                                       & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_wr))))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 1U;
                    } else {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                        vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (7U & ((IData)(1U) + 
                                     vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr
                                     [(0x3fU & (IData)(
                                                       (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                        >> 6U)))]));
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 1U;
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                               >> 0xcU);
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr;
                    }
                } else if (((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [2U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_wr))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                    } else {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                    }
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__ls_addr;
                } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_misses_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_misses_o);
                vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = (3U & ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr
                             [vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_set]));
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 1U;
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_t;
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q;
            }
        }
        if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_cycles_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_cycles_o);
        }
        if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_valid) 
             & (3U != (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_src_core)))) {
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][0U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][0U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][1U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][1U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][2U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][2U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][3U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][3U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][4U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][4U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][5U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][5U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][6U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][6U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 1U;
            }
            if ((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid
                 [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                    >> 6U)))][7U] & 
                 (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag
                  [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                     >> 6U)))][7U] 
                  == (vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                      >> 0xcU)))) {
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 
                    = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                                        >> 6U)));
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 1U;
            }
        }
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q) {
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_val
                [3U]) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
                if (((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q)) 
                     & (1U < vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                        [3U]))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = (0x3fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat
                                    [3U] - (IData)(1U)));
                }
            }
        } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q))) {
            vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                = (0x3fU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q) 
                            - (IData)(1U)));
        } else if ((1U & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wfi_halted_q)))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_access_o 
                = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_access_o);
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_instret_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_instret_o);
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__next_pc;
                if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en) 
                     & (0U != (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U] >> 7U))))) {
                    vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data;
                    vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0 
                        = (0x1fU & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [3U] >> 7U));
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 1U;
                }
                if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__enter_wfi) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 1U;
                }
                if (((3U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) | ((0x2fU == (0x7fU 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])) 
                                       & (~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_wr))))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 1U;
                    } else {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                        vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (7U & ((IData)(1U) + 
                                     vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr
                                     [(0x3fU & (IData)(
                                                       (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                        >> 6U)))]));
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 1U;
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                               >> 0xcU);
                        vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_victim;
                        vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 
                            = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr 
                                                >> 6U)));
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr;
                    }
                } else if (((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                       [3U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_wr))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
                        = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o);
                    if (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit) {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o);
                    } else {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
                            = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o);
                    }
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__ls_addr;
                } else if ((0U < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_misses_o 
                    = (1ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_misses_o);
                vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = (3U & ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr
                             [vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_set]));
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 1U;
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_t;
                vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_victim;
                vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_set;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 1U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q;
            }
        }
    } else {
        __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q = 0x80000000ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_instret_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_access_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = 0ULL;
        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o = 0ULL;
        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = 0ULL;
        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = 0ULL;
        __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 1U;
        __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_cycles_o = 0ULL;
        __VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 1U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q = 0x80000000ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_instret_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_access_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = 0ULL;
        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o = 0ULL;
        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = 0ULL;
        __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 1U;
        __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_cycles_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 1U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q = 0x80000000ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_instret_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_access_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = 0ULL;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o = 0ULL;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = 0ULL;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 1U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_cycles_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 1U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q = 0x80000000ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_instret_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_access_o = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_misses_o = 0ULL;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o = 0ULL;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = 0ULL;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 1U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wfi_halted_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_cycles_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 1U;
    }
    if (__VdlySet__l2_way_hits_o__v0) {
        vlSelfRef.l2_way_hits_o[__VdlyDim0__l2_way_hits_o__v0] 
            = __VdlyVal__l2_way_hits_o__v0;
    }
    if (__VdlySet__l2_way_hits_o__v1) {
        vlSelfRef.l2_way_hits_o[0U] = 0ULL;
        vlSelfRef.l2_way_hits_o[1U] = 0ULL;
        vlSelfRef.l2_way_hits_o[2U] = 0ULL;
        vlSelfRef.l2_way_hits_o[3U] = 0ULL;
        vlSelfRef.l2_way_hits_o[4U] = 0ULL;
        vlSelfRef.l2_way_hits_o[5U] = 0ULL;
        vlSelfRef.l2_way_hits_o[6U] = 0ULL;
        vlSelfRef.l2_way_hits_o[7U] = 0ULL;
        vlSelfRef.l2_way_hits_o[8U] = 0ULL;
        vlSelfRef.l2_way_hits_o[9U] = 0ULL;
        vlSelfRef.l2_way_hits_o[0xaU] = 0ULL;
        vlSelfRef.l2_way_hits_o[0xbU] = 0ULL;
        vlSelfRef.l2_way_hits_o[0xcU] = 0ULL;
        vlSelfRef.l2_way_hits_o[0xdU] = 0ULL;
        vlSelfRef.l2_way_hits_o[0xeU] = 0ULL;
        vlSelfRef.l2_way_hits_o[0xfU] = 0ULL;
    }
    if (__VdlySet__l2_core_acc_o__v0) {
        vlSelfRef.l2_core_acc_o[__VdlyDim0__l2_core_acc_o__v0] 
            = __VdlyVal__l2_core_acc_o__v0;
    }
    if (__VdlySet__l2_core_acc_o__v1) {
        vlSelfRef.l2_core_acc_o[0U] = 0ULL;
        vlSelfRef.l2_core_acc_o[1U] = 0ULL;
        vlSelfRef.l2_core_acc_o[2U] = 0ULL;
        vlSelfRef.l2_core_acc_o[3U] = 0ULL;
    }
    if (__VdlySet__l2_core_misses_o__v0) {
        vlSelfRef.l2_core_misses_o[__VdlyDim0__l2_core_misses_o__v0] 
            = __VdlyVal__l2_core_misses_o__v0;
    }
    if (__VdlySet__l2_core_misses_o__v1) {
        vlSelfRef.l2_core_misses_o[0U] = 0ULL;
        vlSelfRef.l2_core_misses_o[1U] = 0ULL;
        vlSelfRef.l2_core_misses_o[2U] = 0ULL;
        vlSelfRef.l2_core_misses_o[3U] = 0ULL;
    }
    if (__VdlySet__l2_core_hits_o__v0) {
        vlSelfRef.l2_core_hits_o[__VdlyDim0__l2_core_hits_o__v0] 
            = __VdlyVal__l2_core_hits_o__v0;
    }
    if (__VdlySet__l2_core_hits_o__v1) {
        vlSelfRef.l2_core_hits_o[0U] = 0ULL;
        vlSelfRef.l2_core_hits_o[1U] = 0ULL;
        vlSelfRef.l2_core_hits_o[2U] = 0ULL;
        vlSelfRef.l2_core_hits_o[3U] = 0ULL;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v0] 
            = ((0xffffffffffffff00ULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v0]) 
               | (IData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v0)));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v1] 
            = ((0xffffffffffff00ffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v1]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v1)) 
                  << 8U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v2) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v2] 
            = ((0xffffffffff00ffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v2]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v2)) 
                  << 0x10U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v3) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v3] 
            = ((0xffffffff00ffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v3]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v3)) 
                  << 0x18U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v4) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v4] 
            = ((0xffffff00ffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v4]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v4)) 
                  << 0x20U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v5) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v5] 
            = ((0xffff00ffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v5]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v5)) 
                  << 0x28U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v6) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v6] 
            = ((0xff00ffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v6]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v6)) 
                  << 0x30U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v7) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v7] 
            = ((0xffffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v7]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v7)) 
                  << 0x38U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v8) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v8] 
            = ((0xffffffffffffff00ULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v8]) 
               | (IData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v8)));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v9) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v9] 
            = ((0xffffffffffff00ffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v9]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v9)) 
                  << 8U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v10) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v10] 
            = ((0xffffffffff00ffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v10]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v10)) 
                  << 0x10U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v11) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v11] 
            = ((0xffffffff00ffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v11]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v11)) 
                  << 0x18U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v12) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v12] 
            = ((0xffffff00ffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v12]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v12)) 
                  << 0x20U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v13) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v13] 
            = ((0xffff00ffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v13]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v13)) 
                  << 0x28U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v14) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v14] 
            = ((0xff00ffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v14]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v14)) 
                  << 0x30U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v15) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v15] 
            = ((0xffffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v15]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v15)) 
                  << 0x38U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v16) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v16] 
            = ((0xffffffffffffff00ULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v16]) 
               | (IData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v16)));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v17) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v17] 
            = ((0xffffffffffff00ffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v17]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v17)) 
                  << 8U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v18) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v18] 
            = ((0xffffffffff00ffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v18]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v18)) 
                  << 0x10U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v19) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v19] 
            = ((0xffffffff00ffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v19]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v19)) 
                  << 0x18U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v20) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v20] 
            = ((0xffffff00ffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v20]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v20)) 
                  << 0x20U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v21) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v21] 
            = ((0xffff00ffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v21]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v21)) 
                  << 0x28U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v22) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v22] 
            = ((0xff00ffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v22]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v22)) 
                  << 0x30U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v23) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v23] 
            = ((0xffffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v23]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v23)) 
                  << 0x38U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v24) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v24] 
            = ((0xffffffffffffff00ULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v24]) 
               | (IData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v24)));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v25) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v25] 
            = ((0xffffffffffff00ffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v25]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v25)) 
                  << 8U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v26) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v26] 
            = ((0xffffffffff00ffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v26]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v26)) 
                  << 0x10U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v27) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v27] 
            = ((0xffffffff00ffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v27]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v27)) 
                  << 0x18U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v28) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v28] 
            = ((0xffffff00ffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v28]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v28)) 
                  << 0x20U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v29) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v29] 
            = ((0xffff00ffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v29]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v29)) 
                  << 0x28U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v30) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v30] 
            = ((0xff00ffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v30]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v30)) 
                  << 0x30U));
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v31) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem[__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v31] 
            = ((0xffffffffffffffULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__dram_mem
                [__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v31]) 
               | ((QData)((IData)(__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v31)) 
                  << 0x38U));
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q;
    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr.commit(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__dirty_arr);
    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr.commit(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__tag_arr);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q;
    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr.commit(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__rr_ptr);
    vlSelfRef.__VdlyCommitQueuecva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr.commit(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__valid_arr);
    vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
        = __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
        = __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
        = __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr[__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr[__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0][__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0] = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0][__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr[0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr[0U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0][__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0][0U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1][1U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2][2U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3][3U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4][4U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5][5U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6][6U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7][7U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8][__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8] = 1U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][0U] = 0U;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0;
    }
    if (__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v1) {
        IData/*31:0*/ __Vilp1;
        __Vilp1 = 1U;
        while ((__Vilp1 <= 0x3fU)) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr[__Vilp1] = 0U;
            __Vilp1 = ((IData)(1U) + __Vilp1);
        }
        IData/*31:0*/ __Vilp2;
        __Vilp2 = 1U;
        while ((__Vilp2 <= 0x3fU)) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr[__Vilp2] = 0U;
            __Vilp2 = ((IData)(1U) + __Vilp2);
        }
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[8U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[9U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0xaU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0xbU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0xcU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0xdU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0xeU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0xfU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x10U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x11U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x12U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x13U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x14U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x15U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x16U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x17U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x18U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x19U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x1aU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x1bU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x1cU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x1dU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x1eU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q[0x1fU] = 0ULL;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o 
        = __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o 
        = __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o 
        = __Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q 
        = __Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q;
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr[__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0][__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr[0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr[__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr[0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rf_q__v1) {
        IData/*31:0*/ __Vilp3;
        __Vilp3 = 1U;
        while ((__Vilp3 <= 0x3fU)) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr[__Vilp3] = 0U;
            __Vilp3 = ((IData)(1U) + __Vilp3);
        }
        IData/*31:0*/ __Vilp4;
        __Vilp4 = 1U;
        while ((__Vilp4 <= 0x3fU)) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr[__Vilp4] = 0U;
            __Vilp4 = ((IData)(1U) + __Vilp4);
        }
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[1U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[2U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[3U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[4U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[5U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[6U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[7U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[8U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[9U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xaU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xbU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xcU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xdU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xeU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0xfU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x10U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x11U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x12U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x13U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x14U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x15U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x16U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x17U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x18U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x19U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1aU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1bU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1cU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1dU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1eU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x1fU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x20U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x21U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x22U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x23U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x24U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x25U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x26U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x27U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x28U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x29U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2aU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2bU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2cU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2dU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2eU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x2fU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x30U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x31U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x32U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x33U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x34U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x35U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x36U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x37U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x38U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x39U][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3aU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3bU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3cU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3dU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3eU][7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag[0x3fU][7U] = 0ULL;
    }
}
