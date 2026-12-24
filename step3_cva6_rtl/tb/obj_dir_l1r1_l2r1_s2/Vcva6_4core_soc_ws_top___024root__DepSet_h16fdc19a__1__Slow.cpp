// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcva6_4core_soc_ws_top.h for the primary calling header

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___stl_sequent__TOP__1(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___stl_sequent__TOP__1\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill 
        = ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h19e0e08b_1_6) 
           & ((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
              & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rd_op)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill 
        = ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h7e8b19fa_1_6) 
           & ((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
              & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rd_op)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill 
        = ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h95dbd4e0_1_6) 
           & ((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
              & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rd_op)));
    vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill 
        = ((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_haa9163c6_1_6) 
           & ((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit)) 
              & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rd_op)));
}

VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_triggers__stl(Vcva6_4core_soc_ws_top___024root* vlSelf);
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___eval_stl(Vcva6_4core_soc_ws_top___024root* vlSelf);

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
    vlSelf->cva6_4core_soc_ws_top__DOT__l2_resp_valid = VL_RAND_RESET_I(4);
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
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__set_valid = VL_RAND_RESET_I(16);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__drrip_victim = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT____Vcellinp__gen_l2_drrip__DOT__i_l2_repl__fill_i = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__unnamedblk12__DOT__s = 0;
    for (int __Vi0 = 0; __Vi0 < 512; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 16; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__gen_l2_drrip__DOT__i_l2_repl__DOT__unnamedblk3__DOT__s = 0;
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
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_hit_way = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid_row = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit_way = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid_row = VL_RAND_RESET_I(8);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1_lookup = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rd_op = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_replay_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_drrip_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_drrip_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h19e0e08b_1_6 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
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
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_hit_way = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_valid_row = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit_way = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid_row = VL_RAND_RESET_I(8);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1_lookup = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rd_op = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_replay_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_drrip_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_drrip_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h7e8b19fa_1_6 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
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
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_hit_way = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_valid_row = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit_way = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_valid_row = VL_RAND_RESET_I(8);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1_lookup = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rd_op = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_replay_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_drrip_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_drrip_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h95dbd4e0_1_6 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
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
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_hit_way = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_valid_row = VL_RAND_RESET_I(4);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit_way = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_valid_row = VL_RAND_RESET_I(8);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__next_pc = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_en = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__wb_data = VL_RAND_RESET_Q(64);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__exec_extra_lat = VL_RAND_RESET_I(6);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__enter_wfi = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1_lookup = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rd_op = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_replay_q = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_drrip_victim = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_drrip_victim = VL_RAND_RESET_I(3);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk3__DOT__take = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk4__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__unnamedblk5__DOT__r32 = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_haa9163c6_1_6 = VL_RAND_RESET_I(1);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 4; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1i_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        for (int __Vi1 = 0; __Vi1 < 8; ++__Vi1) {
            vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q[__Vi0][__Vi1] = VL_RAND_RESET_I(2);
        }
    }
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__psel_q = VL_RAND_RESET_I(10);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_q = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__age = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__role = VL_RAND_RESET_I(2);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__use_brrip = VL_RAND_RESET_I(1);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rng_next = VL_RAND_RESET_I(32);
    vlSelf->cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__ins_rrpv = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__atd_acc_q = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__epoch_acc_q = VL_RAND_RESET_I(32);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__target_ways_q = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__wakeup_cnt_q = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__state_q = VL_RAND_RESET_I(2);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_way = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_l2_ws_ctrl__DOT__cur_ways_q = VL_RAND_RESET_I(5);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__ws_flush_done = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_active_q = VL_RAND_RESET_I(1);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_way_q = VL_RAND_RESET_I(4);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__flush_chunk_q = VL_RAND_RESET_I(6);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__wb_left_q = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__starve_q = VL_RAND_RESET_I(8);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__stall_cnt_q = VL_RAND_RESET_I(6);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__pc_q = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_access_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_hits_o = VL_RAND_RESET_Q(64);
    vlSelf->__Vdly__cva6_4core_soc_ws_top__DOT____Vcellout__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__cnt_l1d_misses_o = VL_RAND_RESET_Q(64);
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
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v0 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v1 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v2 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v3 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v4 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v5 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v6 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v7 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v8 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v9 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v10 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v11 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v12 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v13 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v14 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v15 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v16 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v17 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v18 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v19 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v20 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v21 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v22 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v23 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v24 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v25 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v26 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v27 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v28 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v29 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v30 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = VL_RAND_RESET_I(8);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = VL_RAND_RESET_I(22);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__dram_mem__v31 = 0;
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
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v0 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v1 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v2 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v3 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v4 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v5 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v6 = 0;
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v7 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_Q(64);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = VL_RAND_RESET_I(5);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v0 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_valid__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_rr__v1 = 0;
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__rf_q__v1 = 0;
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
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rr__v0 = 0;
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_valid__v8 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_Q(52);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_tag__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_rr__v0 = VL_RAND_RESET_I(6);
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
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v0 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v1 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v1 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v1 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v2 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v2 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v3 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v3 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v4 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v4 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v5 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v5 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v6 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v6 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v7 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v7 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v8 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v8 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v9 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v9 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v9 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v10 = 0;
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
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v0 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v0 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v0 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v1 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v1 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v1 = 0;
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v2 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v2 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v3 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v3 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v4 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v4 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v5 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v5 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v6 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v6 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v7 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v7 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v8 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v8 = VL_RAND_RESET_I(6);
    vlSelf->__VdlyVal__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v9 = VL_RAND_RESET_I(2);
    vlSelf->__VdlyDim0__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v9 = VL_RAND_RESET_I(3);
    vlSelf->__VdlyDim1__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v9 = VL_RAND_RESET_I(6);
    vlSelf->__VdlySet__cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__gen_l1_drrip__DOT__i_l1d_repl__DOT__rrpv_q__v10 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk_i__0 = VL_RAND_RESET_I(1);
    vlSelf->__Vtrigprevexpr___TOP__rst_ni__0 = VL_RAND_RESET_I(1);
}
