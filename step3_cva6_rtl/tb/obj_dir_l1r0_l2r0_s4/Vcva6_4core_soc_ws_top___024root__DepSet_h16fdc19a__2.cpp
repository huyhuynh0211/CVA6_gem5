// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcva6_4core_soc_ws_top.h for the primary calling header

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

VL_INLINE_OPT void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__2(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__2\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Init
    IData/*31:0*/ cva6_4core_soc_ws_top__DOT__imem_idx_tmp;
    cva6_4core_soc_ws_top__DOT__imem_idx_tmp = 0;
    QData/*63:0*/ cva6_4core_soc_ws_top__DOT__imem_dw_tmp;
    cva6_4core_soc_ws_top__DOT__imem_dw_tmp = 0;
    CData/*1:0*/ cva6_4core_soc_ws_top__DOT__arb_cid_tmp;
    cva6_4core_soc_ws_top__DOT__arb_cid_tmp = 0;
    CData/*3:0*/ cva6_4core_soc_ws_top__DOT__l2_resp_valid;
    cva6_4core_soc_ws_top__DOT__l2_resp_valid = 0;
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
    SData/*15:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__Vfuncout;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k = 0;
    SData/*15:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m = 0;
    SData/*15:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__Vfuncout;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k = 0;
    SData/*15:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m = 0;
    SData/*15:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__Vfuncout;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__Vfuncout = 0;
    CData/*4:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k = 0;
    SData/*15:0*/ __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m;
    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0 = 0;
    CData/*3:0*/ __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0;
    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v15;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v15 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30 = 0;
    CData/*0:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30 = 0;
    IData/*19:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31 = 0;
    CData/*3:0*/ __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v31;
    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v31 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v4;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v4 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v5;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v5 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v6;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v6 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v7;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v7 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v8;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v8 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v9;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v9 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v10;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v10 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v11;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v11 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v12;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v12 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v13;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v13 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v14;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v14 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v15;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v15 = 0;
    IData/*31:0*/ __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v16;
    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v16 = 0;
    // Body
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0][0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1][1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2][2U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3][3U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4][4U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5][5U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6][6U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7][7U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8][vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8] = 1U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0][vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0] = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[vlSelfRef.__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0][vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0] 
            = vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0] 
            = vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v0;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[1U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[2U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[3U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[4U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[5U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[6U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[7U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[8U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[9U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xaU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xbU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xcU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xdU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xeU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0xfU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x10U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x11U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x12U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x13U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x14U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x15U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x16U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x17U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x18U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x19U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1aU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1bU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1cU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1dU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1eU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x1fU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x20U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x21U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x22U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x23U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x24U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x25U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x26U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x27U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x28U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x29U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2aU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2bU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2cU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2dU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2eU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x2fU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x30U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x31U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x32U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x33U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x34U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x35U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x36U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x37U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x38U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x39U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3aU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3bU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3cU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3dU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3eU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid[0x3fU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[1U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[2U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[3U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[4U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[5U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[6U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[7U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[8U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[9U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xaU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xbU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xcU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xdU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xeU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0xfU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x10U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x11U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x12U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x13U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x14U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x15U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x16U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x17U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x18U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x19U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x1fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x20U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x21U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x22U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x23U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x24U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x25U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x26U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x27U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x28U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x29U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x2fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x30U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x31U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x32U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x33U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x34U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x35U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x36U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x37U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x38U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x39U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3aU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3bU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3cU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3dU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3eU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid[0x3fU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[1U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[2U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[3U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[4U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[5U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[6U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[7U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[8U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[9U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xaU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xbU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xcU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xdU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xeU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0xfU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x10U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x11U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x12U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x13U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x14U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x15U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x16U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x17U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x18U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x19U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x1fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x20U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x21U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x22U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x23U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x24U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x25U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x26U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x27U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x28U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x29U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x2fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x30U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x31U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x32U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x33U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x34U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x35U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x36U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x37U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x38U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x39U][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3aU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3bU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3cU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3dU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3eU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_tag[0x3fU][3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[1U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[2U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[3U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[4U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[5U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[6U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[7U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[8U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[9U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0xaU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0xbU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0xcU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0xdU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0xeU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0xfU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x10U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x11U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x12U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x13U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x14U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x15U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x16U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x17U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x18U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x19U] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x1aU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x1bU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x1cU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x1dU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x1eU] = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__rf_q[0x1fU] = 0ULL;
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q;
    cva6_4core_soc_ws_top__DOT__l2_resp_valid = ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_q)
                                                  ? 
                                                 (0xfU 
                                                  & ((IData)(1U) 
                                                     << (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__resp_core_q)))
                                                  : 0U);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_resp_lat[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_resp_latency;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_flush_take 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_set_base 
        = (0x1ffU & VL_SHIFTL_III(9,9,32, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q), 4U));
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
    if (vlSelfRef.rst_ni) {
        vlSelfRef.ws_active_way_cycles_o = (vlSelfRef.ws_active_way_cycles_o 
                                            + (QData)((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__powered_way_count)));
        if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid) 
             & (0ULL == (0x7c0ULL & vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr)))) {
            if ((1U & (~ (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write) 
                           & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found)) 
                          & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth)))))) {
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q 
                    = ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q);
                if (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_found) {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0 
                        = ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                           [vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth]);
                    __VdlyDim0__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth;
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0 = 1U;
                    if (VL_LTES_III(32, 1U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 2U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [1U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [1U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 3U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [2U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [2U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 4U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [3U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [3U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 5U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [4U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [4U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 6U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [5U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [5U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 7U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [6U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [6U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 8U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [7U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [7U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 9U, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [8U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [8U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 0xaU, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [9U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [9U];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 0xbU, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xaU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xaU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 0xcU, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xbU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xbU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 0xdU, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xcU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xcU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 0xeU, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xdU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xdU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    if (VL_LTES_III(32, 0xfU, (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hit_depth))) {
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xeU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14 = 1U;
                        __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                            [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                              >> 0xbU)))]
                            [0xeU];
                        __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14 
                            = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xbU)));
                    }
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15 
                        = (0xfffffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xfU)));
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15 = 1U;
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v15 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                } else {
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16 = 1U;
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [1U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [1U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [2U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [2U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [3U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [3U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [4U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [4U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [5U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [5U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [6U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [6U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [7U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [7U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [8U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [8U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [9U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [9U];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xaU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xaU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xbU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xbU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xcU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xcU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xdU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xdU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xeU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30 
                        = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q
                        [(0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                          >> 0xbU)))]
                        [0xeU];
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31 
                        = (0xfffffU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                               >> 0xfU)));
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                    __VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v31 
                        = (0xfU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr 
                                           >> 0xbU)));
                }
            }
        }
        if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid) 
             & (0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q)))) {
            vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q 
                = ((IData)(1U) + vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q);
        }
        if ((0U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q))) {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_req = 0U;
            if (vlSelfRef.ws_enable_i) {
                if ((0x800U <= vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q)) {
                    vlSelfRef.ws_epochs_o = (1ULL + vlSelfRef.ws_epochs_o);
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q, 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [0U], 1U);
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1 = 1U;
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q = 0U;
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [1U], 1U);
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2 = 1U;
                    if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways) 
                         > (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q))) {
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q 
                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways;
                        vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd 
                            = (0xffffU & (~ ([&]() {
                                        __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k 
                                            = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways;
                                        __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m = 0U;
                                        if (VL_LTS_III(32, 0U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (1U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 1U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (2U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 2U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (4U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 3U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (8U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 4U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x10U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 5U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x20U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 6U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x40U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 7U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x80U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 8U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x100U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 9U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x200U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 0xaU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x400U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 0xbU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x800U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 0xcU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x1000U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 0xdU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x2000U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 0xeU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x4000U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        if (VL_LTS_III(32, 0xfU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__k))) {
                                            __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m 
                                                = (0x8000U 
                                                   | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m));
                                        }
                                        __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__Vfuncout 
                                            = __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__m;
                                    }(), (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__0__Vfuncout))));
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q = 6U;
                        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = 2U;
                    } else if (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways) 
                                < (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q))) {
                        if ((0x60U >= vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                             [(0xfU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                       - (IData)(1U)))])) {
                            vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q 
                                = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__calc_target_ways;
                            vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_way 
                                = (0xfU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                           - (IData)(1U)));
                            vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = 1U;
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en 
                                = ((~ ((IData)(1U) 
                                       << (0xfU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                                   - (IData)(1U))))) 
                                   & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en));
                            vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_req = 1U;
                        }
                    }
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [2U], 1U);
                    vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3 = 1U;
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v4 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [3U], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v5 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [4U], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v6 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [5U], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v7 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [6U], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v8 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [7U], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v9 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [8U], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v10 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [9U], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v11 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [0xaU], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v12 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [0xbU], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v13 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [0xcU], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v14 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [0xdU], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v15 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [0xeU], 1U);
                    __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v16 
                        = VL_SHIFTR_III(32,32,32, vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q
                                        [0xfU], 1U);
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en = 0xffffU;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd = 0U;
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q = 0x10U;
            }
        } else if ((1U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q))) {
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__hold_q) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en 
                    = ((~ ((IData)(1U) << (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_way))) 
                       & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en));
                vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_req = 1U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__hold_q = 0U;
            } else if (vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_done) {
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q 
                    = (0x1fU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                - (IData)(1U)));
                vlSelfRef.ws_shutdowns_o = (1ULL + vlSelfRef.ws_shutdowns_o);
                vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd 
                    = ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd) 
                       | (0xffffU & ((IData)(1U) << (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_way))));
                if ((((0x1fU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                - (IData)(1U))) > (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q)) 
                     & (0x60U >= vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt
                        [(0xfU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                  - (IData)(2U)))]))) {
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_way 
                        = (0xfU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                   - (IData)(2U)));
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_req = 1U;
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en 
                        = ((~ ((IData)(1U) << (0xfU 
                                               & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q) 
                                                  - (IData)(2U))))) 
                           & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en));
                } else {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_req = 0U;
                    vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = 0U;
                }
            }
        } else if ((2U == (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q))) {
            if ((1U >= (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q))) {
                __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q;
                __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m = 0U;
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = 0U;
                if (VL_LTS_III(32, 0U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (1U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 1U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (2U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 2U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (4U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 3U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (8U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 4U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x10U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 5U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x20U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 6U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x40U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 7U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x80U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 8U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x100U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 9U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x200U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 0xaU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x400U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 0xbU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x800U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 0xcU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x1000U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 0xdU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x2000U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 0xeU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x4000U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                if (VL_LTS_III(32, 0xfU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__k))) {
                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m 
                        = (0x8000U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m));
                }
                __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__Vfuncout 
                    = __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__m;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en 
                    = __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__1__Vfuncout;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd 
                    = (0xffffU & (~ ([&]() {
                                __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k 
                                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q;
                                __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m = 0U;
                                if (VL_LTS_III(32, 0U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (1U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 1U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (2U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 2U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (4U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 3U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (8U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 4U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x10U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 5U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x20U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 6U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x40U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 7U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x80U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 8U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x100U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 9U, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x200U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 0xaU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x400U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 0xbU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x800U | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 0xcU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x1000U 
                                           | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 0xdU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x2000U 
                                           | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 0xeU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x4000U 
                                           | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                if (VL_LTS_III(32, 0xfU, (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__k))) {
                                    __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m 
                                        = (0x8000U 
                                           | (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m));
                                }
                                __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__Vfuncout 
                                    = __Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__m;
                            }(), (IData)(__Vfunc_cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__ways_to_mask__2__Vfuncout))));
                vlSelfRef.ws_wakeups_o = (vlSelfRef.ws_wakeups_o 
                                          + (QData)((IData)(
                                                            (0x1fU 
                                                             & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q) 
                                                                - (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q))))));
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q;
            } else {
                vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q 
                    = (0xfU & ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q) 
                               - (IData)(1U)));
            }
        } else {
            vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = 0U;
        }
    } else {
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q = 0U;
        vlSelfRef.ws_epochs_o = 0ULL;
        vlSelfRef.ws_shutdowns_o = 0ULL;
        vlSelfRef.ws_active_way_cycles_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v17 = 1U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__hold_q = 0U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q = 0x10U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q = 0x10U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q = 0U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_en = 0xffffU;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_req = 0U;
        vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_way = 0U;
        vlSelfRef.ws_wakeups_o = 0ULL;
        vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v18 = 1U;
    }
    if (vlSelfRef.rst_ni) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_valid = 0U;
        if (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid) {
            if (vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_write) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_valid = 1U;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_addr;
                vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_src_core 
                    = vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_req_core;
            }
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_valid = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_addr = 0ULL;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l1_inval_src_core = 0U;
    }
    vlSelfRef.core_l1i_acc_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1d_acc_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_hits_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_miss_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.core_l1i_miss_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_cycles_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_instret_o[0U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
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
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr[0U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.core_l1i_acc_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1d_acc_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_hits_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_miss_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.core_l1i_miss_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_cycles_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_instret_o[1U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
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
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr[1U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.core_l1i_acc_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1d_acc_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_hits_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_miss_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.core_l1i_miss_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_cycles_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_instret_o[2U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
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
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_addr[2U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__pc_q;
    vlSelfRef.core_l1i_acc_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_access_o;
    vlSelfRef.core_l1d_acc_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_access_o;
    vlSelfRef.core_l1d_hits_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_hits_o;
    vlSelfRef.core_l1d_miss_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1d_misses_o;
    vlSelfRef.core_l1i_miss_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_l1i_misses_o;
    vlSelfRef.core_cycles_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_cycles_o;
    vlSelfRef.core_instret_o[3U] = vlSelfRef.cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__cnt_instret_o;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_wr[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_write_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_addr[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_addr_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__core_l2_req_val[3U] 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pend_l2_valid_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_set 
        = (0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                            >> 6U)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_t 
        = (vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
           >> 0xcU);
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_victim 
        = vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_rr
        [(0x3fU & (IData)((vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__pc_q 
                           >> 6U)))];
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
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_way 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_way;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_flush_done 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q 
        = vlSelfRef.__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q;
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v0] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1] 
            = vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v1;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v2) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v2] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3] 
            = vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v3;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4] 
            = vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v4;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[vlSelfRef.__VdlyDim0__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5] 
            = vlSelfRef.__VdlyVal__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v5;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v6) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v7) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[1U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt__v8) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__l2_way_dirty_cnt[0xfU] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[__VdlyDim0__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v0;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v1;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[1U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v2;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[2U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v3;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[3U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v4;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[4U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v5;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[5U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v6;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[6U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v7;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[7U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v8;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[8U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v9;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[9U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v10;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xaU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v11;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xbU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v12;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xcU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v13;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xdU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v14;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xeU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v15;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xfU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v16;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v17) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0][1U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v0;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0][1U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v0;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1][2U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v1;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1][2U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v1;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2][3U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v2;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2][3U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v2;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3][4U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v3;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3][4U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v3;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4][5U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v4;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4][5U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v4;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5][6U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v5;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5][6U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v5;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6][7U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v6;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6][7U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v6;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7][8U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v7;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7][8U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v7;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8][9U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v8;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8][9U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v8;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9][0xaU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v9;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9][0xaU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v9;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10][0xbU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v10;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10][0xbU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v10;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11][0xcU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v11;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11][0xcU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v11;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12][0xdU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v12;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12][0xdU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v12;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13][0xeU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v13;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13][0xeU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v13;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14][0xfU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v14;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14][0xfU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v14;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v15][0U] = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15][0U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v15;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16][1U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v16;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17][2U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v17;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18][3U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v18;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19][4U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v19;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20][5U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v20;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21][6U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v21;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22][7U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v22;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23][8U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v23;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24][9U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v24;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25][0xaU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v25;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26][0xbU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v26;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27][0xcU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v27;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28][0xdU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v28;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29][0xeU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v29;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30][0xfU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v30;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q__v31][0U] = 1U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16][1U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v16;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17][2U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v17;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18][3U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v18;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19][4U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v19;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20][5U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v20;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21][6U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v21;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22][7U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v22;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23][8U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v23;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24][9U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v24;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25][0xaU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v25;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26][0xbU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v26;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27][0xcU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v27;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28][0xdU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v28;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29][0xeU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v29;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30][0xfU] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v30;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[__VdlyDim1__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31][0U] 
            = __VdlyVal__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q__v31;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v17) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][0U] = 0U;
    }
    if (vlSelfRef.__VdlySet__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q__v18) {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_hits_q[0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[1U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[2U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[3U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[4U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[5U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[6U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[7U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[8U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[9U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xaU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xbU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xcU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xdU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xeU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_val_q[0xfU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[1U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[2U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[3U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[4U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[5U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[6U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[7U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[8U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[9U][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xaU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xbU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xcU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xdU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xeU][0xfU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][0U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][1U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][2U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][3U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][4U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][5U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][6U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][7U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][8U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][9U] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][0xaU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][0xbU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][0xcU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][0xdU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][0xeU] = 0U;
        vlSelfRef.cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_tag_q[0xfU][0xfU] = 0U;
    }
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
    vlSelfRef.l2_way_sd_o = vlSelfRef.cva6_4core_soc_ws_top__DOT__ws_way_sd;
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
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [0U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [0U]));
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [0U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [0U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [0U]) ? ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [0U]) ? ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [0U]) ? ((1U & 
                                              (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 2U))) 
                                             && ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [0U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [0U])))
                                    : ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [0U]) ? ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [0U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [0U]))
                                        : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U] 
                                                  >> 1U)) 
                                           && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [0U]))))
                          : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [0U] >> 3U)) && 
                             ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [0U] >> 2U)) && 
                              ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [0U] >> 1U)) 
                               && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [0U]))))) : ((0x10U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [0U])
                                                 ? 
                                                ((8U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [0U])
                                                  ? 
                                                 ((1U 
                                                   & (~ 
                                                      (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U] 
                                                       >> 2U))) 
                                                  && ((1U 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [0U] 
                                                          >> 1U)) 
                                                      && (1U 
                                                          & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [0U])))
                                                  : 
                                                 ((4U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [0U])
                                                   ? 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U]))
                                                   : 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [0U]))))
                                                 : 
                                                ((1U 
                                                  & (~ 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [0U] 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [0U] 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [0U] 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [0U]))))));
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__enter_wfi = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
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
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [1U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [1U]));
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [1U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [1U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [1U]) ? ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [1U]) ? ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [1U]) ? ((1U & 
                                              (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 2U))) 
                                             && ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [1U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [1U])))
                                    : ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [1U]) ? ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [1U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [1U]))
                                        : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U] 
                                                  >> 1U)) 
                                           && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [1U]))))
                          : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [1U] >> 3U)) && 
                             ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [1U] >> 2U)) && 
                              ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [1U] >> 1U)) 
                               && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [1U]))))) : ((0x10U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [1U])
                                                 ? 
                                                ((8U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [1U])
                                                  ? 
                                                 ((1U 
                                                   & (~ 
                                                      (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U] 
                                                       >> 2U))) 
                                                  && ((1U 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [1U] 
                                                          >> 1U)) 
                                                      && (1U 
                                                          & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [1U])))
                                                  : 
                                                 ((4U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [1U])
                                                   ? 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U]))
                                                   : 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [1U]))))
                                                 : 
                                                ((1U 
                                                  & (~ 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [1U] 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [1U] 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [1U] 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [1U]))))));
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__enter_wfi = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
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
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [2U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [2U]));
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [2U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [2U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [2U]) ? ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [2U]) ? ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [2U]) ? ((1U & 
                                              (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 2U))) 
                                             && ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [2U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [2U])))
                                    : ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [2U]) ? ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [2U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [2U]))
                                        : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U] 
                                                  >> 1U)) 
                                           && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [2U]))))
                          : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [2U] >> 3U)) && 
                             ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [2U] >> 2U)) && 
                              ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [2U] >> 1U)) 
                               && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [2U]))))) : ((0x10U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [2U])
                                                 ? 
                                                ((8U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [2U])
                                                  ? 
                                                 ((1U 
                                                   & (~ 
                                                      (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U] 
                                                       >> 2U))) 
                                                  && ((1U 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [2U] 
                                                          >> 1U)) 
                                                      && (1U 
                                                          & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [2U])))
                                                  : 
                                                 ((4U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [2U])
                                                   ? 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U]))
                                                   : 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [2U]))))
                                                 : 
                                                ((1U 
                                                  & (~ 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [2U] 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [2U] 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [2U] 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [2U]))))));
    }
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__enter_wfi = 0U;
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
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
            } else if ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U])) {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
                    = ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                              [3U] >> 1U)) && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [3U]));
            } else if ((2U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                        [3U])) {
                if ((1U & (~ vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                           [3U]))) {
                    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
                }
            } else {
                vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
            }
        } else {
            vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = 0U;
        }
    } else {
        vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en 
            = ((0x20U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                [3U]) ? ((0x10U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                          [3U]) ? ((8U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [3U]) ? ((1U & 
                                              (~ (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 2U))) 
                                             && ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [3U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [3U])))
                                    : ((4U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                        [3U]) ? ((1U 
                                                  & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [3U] 
                                                     >> 1U)) 
                                                 && (1U 
                                                     & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                     [3U]))
                                        : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U] 
                                                  >> 1U)) 
                                           && (1U & 
                                               vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                               [3U]))))
                          : ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                    [3U] >> 3U)) && 
                             ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                     [3U] >> 2U)) && 
                              ((1U & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                      [3U] >> 1U)) 
                               && (1U & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                   [3U]))))) : ((0x10U 
                                                 & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                 [3U])
                                                 ? 
                                                ((8U 
                                                  & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                  [3U])
                                                  ? 
                                                 ((1U 
                                                   & (~ 
                                                      (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U] 
                                                       >> 2U))) 
                                                  && ((1U 
                                                       & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [3U] 
                                                          >> 1U)) 
                                                      && (1U 
                                                          & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [3U])))
                                                  : 
                                                 ((4U 
                                                   & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                   [3U])
                                                   ? 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U]))
                                                   : 
                                                  ((1U 
                                                    & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U] 
                                                       >> 1U)) 
                                                   && (1U 
                                                       & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                       [3U]))))
                                                 : 
                                                ((1U 
                                                  & (~ 
                                                     (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                      [3U] 
                                                      >> 3U))) 
                                                 && ((1U 
                                                      & (~ 
                                                         (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                          [3U] 
                                                          >> 2U))) 
                                                     && ((1U 
                                                          & (vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [3U] 
                                                             >> 1U)) 
                                                         && (1U 
                                                             & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                                             [3U]))))));
    }
}
