// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vcva6_4core_soc_ws_top__pch.h"

//============================================================
// Constructors

Vcva6_4core_soc_ws_top::Vcva6_4core_soc_ws_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vcva6_4core_soc_ws_top__Syms(contextp(), _vcname__, this)}
    , clk_i{vlSymsp->TOP.clk_i}
    , rst_ni{vlSymsp->TOP.rst_ni}
    , ws_enable_i{vlSymsp->TOP.ws_enable_i}
    , l2_way_en_o{vlSymsp->TOP.l2_way_en_o}
    , l2_way_sd_o{vlSymsp->TOP.l2_way_sd_o}
    , tohost_o{vlSymsp->TOP.tohost_o}
    , tohost_checksum_o{vlSymsp->TOP.tohost_checksum_o}
    , soc_cycles_o{vlSymsp->TOP.soc_cycles_o}
    , l2_accesses_o{vlSymsp->TOP.l2_accesses_o}
    , l2_hits_o{vlSymsp->TOP.l2_hits_o}
    , l2_misses_o{vlSymsp->TOP.l2_misses_o}
    , l2_read_acc_o{vlSymsp->TOP.l2_read_acc_o}
    , l2_write_acc_o{vlSymsp->TOP.l2_write_acc_o}
    , l2_writebacks_o{vlSymsp->TOP.l2_writebacks_o}
    , l2_shutdown_flushes_o{vlSymsp->TOP.l2_shutdown_flushes_o}
    , l2_tag_lookups_o{vlSymsp->TOP.l2_tag_lookups_o}
    , ws_epochs_o{vlSymsp->TOP.ws_epochs_o}
    , ws_shutdowns_o{vlSymsp->TOP.ws_shutdowns_o}
    , ws_wakeups_o{vlSymsp->TOP.ws_wakeups_o}
    , ws_active_way_cycles_o{vlSymsp->TOP.ws_active_way_cycles_o}
    , l2_flush_active_cycles_o{vlSymsp->TOP.l2_flush_active_cycles_o}
    , l2_flush_port_cycles_o{vlSymsp->TOP.l2_flush_port_cycles_o}
    , l2_demand_blocked_cycles_o{vlSymsp->TOP.l2_demand_blocked_cycles_o}
    , l2_mshr_merges_o{vlSymsp->TOP.l2_mshr_merges_o}
    , l2_mshr_max_used_o{vlSymsp->TOP.l2_mshr_max_used_o}
    , l2_mshr_full_cycles_o{vlSymsp->TOP.l2_mshr_full_cycles_o}
    , l2_fill_port_cycles_o{vlSymsp->TOP.l2_fill_port_cycles_o}
    , l2_demand_wait_fill_cycles_o{vlSymsp->TOP.l2_demand_wait_fill_cycles_o}
    , l2_read_wait_cnt_o{vlSymsp->TOP.l2_read_wait_cnt_o}
    , l2_read_wait_lat_sum_o{vlSymsp->TOP.l2_read_wait_lat_sum_o}
    , core_cycles_o{vlSymsp->TOP.core_cycles_o}
    , core_instret_o{vlSymsp->TOP.core_instret_o}
    , core_l1i_acc_o{vlSymsp->TOP.core_l1i_acc_o}
    , core_l1i_miss_o{vlSymsp->TOP.core_l1i_miss_o}
    , core_l1d_acc_o{vlSymsp->TOP.core_l1d_acc_o}
    , core_l1d_hits_o{vlSymsp->TOP.core_l1d_hits_o}
    , core_l1d_miss_o{vlSymsp->TOP.core_l1d_miss_o}
    , l2_way_hits_o{vlSymsp->TOP.l2_way_hits_o}
    , l2_core_acc_o{vlSymsp->TOP.l2_core_acc_o}
    , l2_core_hits_o{vlSymsp->TOP.l2_core_hits_o}
    , l2_core_misses_o{vlSymsp->TOP.l2_core_misses_o}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vcva6_4core_soc_ws_top::Vcva6_4core_soc_ws_top(const char* _vcname__)
    : Vcva6_4core_soc_ws_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vcva6_4core_soc_ws_top::~Vcva6_4core_soc_ws_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vcva6_4core_soc_ws_top___024root___eval_debug_assertions(Vcva6_4core_soc_ws_top___024root* vlSelf);
#endif  // VL_DEBUG
void Vcva6_4core_soc_ws_top___024root___eval_static(Vcva6_4core_soc_ws_top___024root* vlSelf);
void Vcva6_4core_soc_ws_top___024root___eval_initial(Vcva6_4core_soc_ws_top___024root* vlSelf);
void Vcva6_4core_soc_ws_top___024root___eval_settle(Vcva6_4core_soc_ws_top___024root* vlSelf);
void Vcva6_4core_soc_ws_top___024root___eval(Vcva6_4core_soc_ws_top___024root* vlSelf);

void Vcva6_4core_soc_ws_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vcva6_4core_soc_ws_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vcva6_4core_soc_ws_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vcva6_4core_soc_ws_top___024root___eval_static(&(vlSymsp->TOP));
        Vcva6_4core_soc_ws_top___024root___eval_initial(&(vlSymsp->TOP));
        Vcva6_4core_soc_ws_top___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vcva6_4core_soc_ws_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vcva6_4core_soc_ws_top::eventsPending() { return false; }

uint64_t Vcva6_4core_soc_ws_top::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vcva6_4core_soc_ws_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vcva6_4core_soc_ws_top___024root___eval_final(Vcva6_4core_soc_ws_top___024root* vlSelf);

VL_ATTR_COLD void Vcva6_4core_soc_ws_top::final() {
    Vcva6_4core_soc_ws_top___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vcva6_4core_soc_ws_top::hierName() const { return vlSymsp->name(); }
const char* Vcva6_4core_soc_ws_top::modelName() const { return "Vcva6_4core_soc_ws_top"; }
unsigned Vcva6_4core_soc_ws_top::threads() const { return 1; }
void Vcva6_4core_soc_ws_top::prepareClone() const { contextp()->prepareClone(); }
void Vcva6_4core_soc_ws_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
