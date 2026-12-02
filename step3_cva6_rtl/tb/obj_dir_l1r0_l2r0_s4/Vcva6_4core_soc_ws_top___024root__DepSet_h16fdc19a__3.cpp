// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcva6_4core_soc_ws_top.h for the primary calling header

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

VL_INLINE_OPT void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__3(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__3\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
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
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U])) {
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
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            }
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [0U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [0U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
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
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [0U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
                                              ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                              : ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19))
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                    : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])
                                                  ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__0))
                                                  : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__0)))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [0U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h39a297a0_1_19))
                                            : ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                    }
                }
            }
        } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [0U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [0U])) {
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
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [0U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [0U])) {
            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [0U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data 
                    = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [0U]) ? ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [0U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i)
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                               | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i))
                                  : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [0U]) ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [0U])
                                                ? VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                 (0x3fU 
                                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                     [0U] 
                                                                     >> 0x14U)))
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U] 
                                                       >> 0x14U))))
                                      : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                         ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__imm_i)))
                        : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [0U]) ? ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [0U] >> 3U)))) {
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [0U] >> 2U)))) {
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
                                                ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U]) ? (QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                          : (QData)((IData)(
                                                            (0xffU 
                                                             & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [0U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [0U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd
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
                                        << 8U) | (QData)((IData)(
                                                                 (0xffU 
                                                                  & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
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
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U])) {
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
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            }
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [1U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [1U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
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
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [1U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
                                              ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                              : ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19))
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                    : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])
                                                  ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__1))
                                                  : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__1)))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [1U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hdd17a0fe_1_19))
                                            : ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                    }
                }
            }
        } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [1U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [1U])) {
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
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [1U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [1U])) {
            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [1U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data 
                    = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [1U]) ? ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [1U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i)
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                               | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i))
                                  : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [1U]) ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [1U])
                                                ? VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                 (0x3fU 
                                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                     [1U] 
                                                                     >> 0x14U)))
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U] 
                                                       >> 0x14U))))
                                      : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                         ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__imm_i)))
                        : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [1U]) ? ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [1U] >> 3U)))) {
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [1U] >> 2U)))) {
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
                                                ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U]) ? (QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                          : (QData)((IData)(
                                                            (0xffU 
                                                             & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [1U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [1U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd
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
                                        << 8U) | (QData)((IData)(
                                                                 (0xffU 
                                                                  & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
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
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U])) {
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
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            }
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [2U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [2U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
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
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [2U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
                                              ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                              : ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19))
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                    : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])
                                                  ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__2))
                                                  : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__2)))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [2U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_hc2dd236c_1_19))
                                            : ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                    }
                }
            }
        } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [2U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [2U])) {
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
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [2U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [2U])) {
            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [2U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data 
                    = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [2U]) ? ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [2U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i)
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                               | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i))
                                  : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [2U]) ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [2U])
                                                ? VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                 (0x3fU 
                                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                     [2U] 
                                                                     >> 0x14U)))
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U] 
                                                       >> 0x14U))))
                                      : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                         ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__imm_i)))
                        : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [2U]) ? ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [2U] >> 3U)))) {
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [2U] >> 2U)))) {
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
                                                ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U]) ? (QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                          : (QData)((IData)(
                                                            (0xffU 
                                                             & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [2U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [2U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd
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
                                        << 8U) | (QData)((IData)(
                                                                 (0xffU 
                                                                  & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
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
            } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U])) {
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
                if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                            = (4ULL + vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q);
                    }
                }
            }
        }
    } else if ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [3U])) {
        if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [3U])) {
            if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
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
                if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U])) {
                        if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                             [3U])) {
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                                = cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_u;
                        }
                    }
                } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
                                              ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))
                                              : ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])
                                                  ? 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  >> (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19))
                                                  : 
                                                 (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                  ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)))
                                    : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? ((0x1000U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])
                                                  ? (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc170ed76__3))
                                                  : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgExtracted_hc0e6a5d5__3)))
                                        : ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [3U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            << (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h66d70daa_1_19))
                                            : ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U])
                                                ? (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   - cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val)
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs2_val))))));
                    }
                }
            }
        } else if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [3U])) {
        if ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
             [3U])) {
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
            if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
                if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                     [3U])) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                           + cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_u);
                }
            }
        } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                    [3U])) {
            if ((1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                 [3U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data 
                    = ((0x4000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U]) ? ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                  [3U]) ? ((0x1000U 
                                            & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                            [3U]) ? 
                                           (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                            & cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i)
                                            : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                               | cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i))
                                  : ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [3U]) ? ((0x40000000U 
                                                & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                [3U])
                                                ? VL_SHIFTRS_QQI(64,64,6, cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val, 
                                                                 (0x3fU 
                                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                                     [3U] 
                                                                     >> 0x14U)))
                                                : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                                   >> 
                                                   (0x3fU 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U] 
                                                       >> 0x14U))))
                                      : (cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rs1_val 
                                         ^ cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__imm_i)))
                        : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                            [3U]) ? ((0x1000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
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
    } else if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                         [3U] >> 3U)))) {
        if ((1U & (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                      [3U] >> 2U)))) {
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
                                                ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd
                                                : (QData)((IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd)))
                                      : ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U]) ? (QData)((IData)(
                                                                  (0xffffU 
                                                                   & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd))))
                                          : (QData)((IData)(
                                                            (0xffU 
                                                             & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))
                            : ((0x2000U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                [3U]) ? ((0x1000U & 
                                          vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                          [3U]) ? cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd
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
                                        << 8U) | (QData)((IData)(
                                                                 (0xffU 
                                                                  & (IData)(cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__shifted_rd))))))));
                }
            }
        }
    }
}

void Vcva6_4core_soc_ws_top___024root___eval_triggers__act(Vcva6_4core_soc_ws_top___024root* vlSelf);
void Vcva6_4core_soc_ws_top___024root___eval_act(Vcva6_4core_soc_ws_top___024root* vlSelf);

bool Vcva6_4core_soc_ws_top___024root___eval_phase__act(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_phase__act\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    VlTriggerVec<2> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vcva6_4core_soc_ws_top___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelfRef.__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelfRef.__VactTriggered, vlSelfRef.__VnbaTriggered);
        vlSelfRef.__VnbaTriggered.thisOr(vlSelfRef.__VactTriggered);
        Vcva6_4core_soc_ws_top___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

void Vcva6_4core_soc_ws_top___024root___eval_nba(Vcva6_4core_soc_ws_top___024root* vlSelf);

bool Vcva6_4core_soc_ws_top___024root___eval_phase__nba(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_phase__nba\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelfRef.__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vcva6_4core_soc_ws_top___024root___eval_nba(vlSelf);
        vlSelfRef.__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__ico(Vcva6_4core_soc_ws_top___024root* vlSelf);
#endif  // VL_DEBUG
bool Vcva6_4core_soc_ws_top___024root___eval_phase__ico(Vcva6_4core_soc_ws_top___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__nba(Vcva6_4core_soc_ws_top___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__act(Vcva6_4core_soc_ws_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vcva6_4core_soc_ws_top___024root___eval(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ __VicoIterCount;
    CData/*0:0*/ __VicoContinue;
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    __VicoContinue = 1U;
    while (__VicoContinue) {
        if (VL_UNLIKELY(((0x64U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vcva6_4core_soc_ws_top___024root___dump_triggers__ico(vlSelf);
#endif
            VL_FATAL_MT("../rtl/cva6_4core_soc_ws_top.sv", 8, "", "Input combinational region did not converge.");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        __VicoContinue = 0U;
        if (Vcva6_4core_soc_ws_top___024root___eval_phase__ico(vlSelf)) {
            __VicoContinue = 1U;
        }
        vlSelfRef.__VicoFirstIteration = 0U;
    }
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY(((0x64U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vcva6_4core_soc_ws_top___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("../rtl/cva6_4core_soc_ws_top.sv", 8, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelfRef.__VactIterCount = 0U;
        vlSelfRef.__VactContinue = 1U;
        while (vlSelfRef.__VactContinue) {
            if (VL_UNLIKELY(((0x64U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vcva6_4core_soc_ws_top___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("../rtl/cva6_4core_soc_ws_top.sv", 8, "", "Active region did not converge.");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactContinue = 0U;
            if (Vcva6_4core_soc_ws_top___024root___eval_phase__act(vlSelf)) {
                vlSelfRef.__VactContinue = 1U;
            }
        }
        if (Vcva6_4core_soc_ws_top___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vcva6_4core_soc_ws_top___024root___eval_debug_assertions(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_debug_assertions\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk_i & 0xfeU)))) {
        Verilated::overWidthError("clk_i");}
    if (VL_UNLIKELY(((vlSelfRef.rst_ni & 0xfeU)))) {
        Verilated::overWidthError("rst_ni");}
    if (VL_UNLIKELY(((vlSelfRef.ws_enable_i & 0xfeU)))) {
        Verilated::overWidthError("ws_enable_i");}
}
#endif  // VL_DEBUG
