// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VCVA6_4CORE_SOC_WS_TOP__SYMS_H_
#define VERILATED_VCVA6_4CORE_SOC_WS_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vcva6_4core_soc_ws_top.h"

// INCLUDE MODULE CLASSES
#include "Vcva6_4core_soc_ws_top___024root.h"

// DPI TYPES for DPI Export callbacks (Internal use)

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES)Vcva6_4core_soc_ws_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vcva6_4core_soc_ws_top* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vcva6_4core_soc_ws_top___024root TOP;

    // SCOPE NAMES
    VerilatedScope __Vscope_cva6_4core_soc_ws_top;

    // CONSTRUCTORS
    Vcva6_4core_soc_ws_top__Syms(VerilatedContext* contextp, const char* namep, Vcva6_4core_soc_ws_top* modelp);
    ~Vcva6_4core_soc_ws_top__Syms();

    // METHODS
    const char* name() { return TOP.name(); }
};

#endif  // guard
