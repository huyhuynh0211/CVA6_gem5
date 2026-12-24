// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table implementation internals

#include "Vcva6_4core_soc_ws_top__pch.h"
#include "Vcva6_4core_soc_ws_top.h"
#include "Vcva6_4core_soc_ws_top___024root.h"

// FUNCTIONS
Vcva6_4core_soc_ws_top__Syms::~Vcva6_4core_soc_ws_top__Syms()
{
}

Vcva6_4core_soc_ws_top__Syms::Vcva6_4core_soc_ws_top__Syms(VerilatedContext* contextp, const char* namep, Vcva6_4core_soc_ws_top* modelp)
    : VerilatedSyms{contextp}
    // Setup internal state of the Syms class
    , __Vm_modelp{modelp}
    // Setup module instances
    , TOP{this, namep}
{
        // Check resources
        Verilated::stackCheck(5159);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_cva6_4core_soc_ws_top.configure(this, name(), "cva6_4core_soc_ws_top", "cva6_4core_soc_ws_top", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_cva6_4core_soc_ws_top.varInsert(__Vfinal,"dram_mem", &(TOP.cva6_4core_soc_ws_top__DOT__dram_mem), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1,1 ,0,4194303 ,63,0);
    }
}
