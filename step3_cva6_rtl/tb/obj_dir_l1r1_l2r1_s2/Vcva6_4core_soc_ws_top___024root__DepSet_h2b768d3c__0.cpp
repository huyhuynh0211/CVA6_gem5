// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcva6_4core_soc_ws_top.h for the primary calling header

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top__Syms.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__ico(Vcva6_4core_soc_ws_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vcva6_4core_soc_ws_top___024root___eval_triggers__ico(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_triggers__ico\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered.setBit(0U, (IData)(vlSelfRef.__VicoFirstIteration));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcva6_4core_soc_ws_top___024root___dump_triggers__ico(vlSelf);
    }
#endif
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vcva6_4core_soc_ws_top___024root___dump_triggers__act(Vcva6_4core_soc_ws_top___024root* vlSelf);
#endif  // VL_DEBUG

void Vcva6_4core_soc_ws_top___024root___eval_triggers__act(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___eval_triggers__act\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered.setBit(0U, ((IData)(vlSelfRef.clk_i) 
                                          & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0))));
    vlSelfRef.__VactTriggered.setBit(1U, ((~ (IData)(vlSelfRef.rst_ni)) 
                                          & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__clk_i__0 = vlSelfRef.clk_i;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_ni__0 = vlSelfRef.rst_ni;
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vcva6_4core_soc_ws_top___024root___dump_triggers__act(vlSelf);
    }
#endif
}

VL_INLINE_OPT void Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__5(Vcva6_4core_soc_ws_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vcva6_4core_soc_ws_top___024root___nba_sequent__TOP__5\n"); );
    Vcva6_4core_soc_ws_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT__hit_found) 
                       & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__arb_cand_valid)) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__i_shared_l2_ws__DOT____Vcellinp__gen_l2_drrip__DOT__i_l2_repl__fill_i))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.i_shared_l2_ws.gen_l2_drrip.i_l2_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_replay_q)) 
                       & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h19e0e08b_1_6)) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[0].i_cva6_tile.gen_l1_drrip.i_l1i_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_replay_q)) 
                       & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h7e8b19fa_1_6)) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[1].i_cva6_tile.gen_l1_drrip.i_l1i_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_replay_q)) 
                       & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h95dbd4e0_1_6)) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[2].i_cva6_tile.gen_l1_drrip.i_l1i_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((~ (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_replay_q)) 
                       & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_haa9163c6_1_6)) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1i_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[3].i_cva6_tile.gen_l1_drrip.i_l1i_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h19e0e08b_1_6) 
                       & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_rd_op) 
                           | ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [0U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__amo_wr))) 
                          & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_hit))) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__0__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[0].i_cva6_tile.gen_l1_drrip.i_l1d_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h7e8b19fa_1_6) 
                       & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_rd_op) 
                           | ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [1U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__amo_wr))) 
                          & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_hit))) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__1__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[1].i_cva6_tile.gen_l1_drrip.i_l1d_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_h95dbd4e0_1_6) 
                       & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_rd_op) 
                           | ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [2U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__amo_wr))) 
                          & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_hit))) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__2__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[2].i_cva6_tile.gen_l1_drrip.i_l1d_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
    if (VL_UNLIKELY(((((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT____VdfgRegularize_haa9163c6_1_6) 
                       & (((IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_rd_op) 
                           | ((0x23U == (0x7fU & vlSelfRef.cva6_4core_soc_ws_top__DOT__core_imem_rdata
                                         [3U])) | (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__amo_wr))) 
                          & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_hit))) 
                      & (IData)(vlSelfRef.cva6_4core_soc_ws_top__DOT__gen_cva6_tiles__BRA__3__KET____DOT__i_cva6_tile__DOT__l1d_repl_fill))))) {
        VL_WRITEF_NX("[%0t] %%Error: cva6_drrip_repl.sv:175: Assertion failed in %Ncva6_4core_soc_ws_top.gen_cva6_tiles[3].i_cva6_tile.gen_l1_drrip.i_l1d_repl: cva6_drrip_repl: hit and fill in the same cycle\n",0,
                     64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name());
        VL_STOP_MT("../rtl/cva6_drrip_repl.sv", 175, "");
    }
}
