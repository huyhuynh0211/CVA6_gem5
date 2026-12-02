// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vcva6_4core_soc_ws_top.h for the primary calling header

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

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
