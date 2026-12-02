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
        Verilated::stackCheck(5911);
    // Configure time unit / time precision
    _vm_contextp__->timeunit(-12);
    _vm_contextp__->timeprecision(-12);
    // Setup each module's pointers to their submodules
    // Setup each module's pointer back to symbol table (for public functions)
    TOP.__Vconfigure(true);
    // Setup scopes
    __Vscope_cva6_4core_soc_ws_top.configure(this, name(), "cva6_4core_soc_ws_top", "cva6_4core_soc_ws_top", "<null>", 0, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__0__KET____i_cva6_tile__gen_l1_drrip__i_l1d_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[0].i_cva6_tile.gen_l1_drrip.i_l1d_repl", "i_l1d_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__0__KET____i_cva6_tile__gen_l1_drrip__i_l1i_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[0].i_cva6_tile.gen_l1_drrip.i_l1i_repl", "i_l1i_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__1__KET____i_cva6_tile__gen_l1_drrip__i_l1d_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[1].i_cva6_tile.gen_l1_drrip.i_l1d_repl", "i_l1d_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__1__KET____i_cva6_tile__gen_l1_drrip__i_l1i_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[1].i_cva6_tile.gen_l1_drrip.i_l1i_repl", "i_l1i_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__2__KET____i_cva6_tile__gen_l1_drrip__i_l1d_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[2].i_cva6_tile.gen_l1_drrip.i_l1d_repl", "i_l1d_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__2__KET____i_cva6_tile__gen_l1_drrip__i_l1i_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[2].i_cva6_tile.gen_l1_drrip.i_l1i_repl", "i_l1i_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__3__KET____i_cva6_tile__gen_l1_drrip__i_l1d_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[3].i_cva6_tile.gen_l1_drrip.i_l1d_repl", "i_l1d_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__gen_cva6_tiles__BRA__3__KET____i_cva6_tile__gen_l1_drrip__i_l1i_repl.configure(this, name(), "cva6_4core_soc_ws_top.gen_cva6_tiles[3].i_cva6_tile.gen_l1_drrip.i_l1i_repl", "i_l1i_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    __Vscope_cva6_4core_soc_ws_top__i_shared_l2_ws__gen_l2_drrip__i_l2_repl.configure(this, name(), "cva6_4core_soc_ws_top.i_shared_l2_ws.gen_l2_drrip.i_l2_repl", "i_l2_repl", "<null>", -12, VerilatedScope::SCOPE_OTHER);
    // Setup export functions
    for (int __Vfinal = 0; __Vfinal < 2; ++__Vfinal) {
        __Vscope_cva6_4core_soc_ws_top.varInsert(__Vfinal,"dram_mem", &(TOP.cva6_4core_soc_ws_top__DOT__dram_mem), false, VLVT_UINT64,VLVD_NODIR|VLVF_PUB_RW,1,1 ,0,4194303 ,63,0);
    }
}
