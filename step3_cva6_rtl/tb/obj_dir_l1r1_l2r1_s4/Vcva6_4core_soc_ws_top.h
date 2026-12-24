// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VCVA6_4CORE_SOC_WS_TOP_H_
#define VERILATED_VCVA6_4CORE_SOC_WS_TOP_H_  // guard

#include "verilated.h"
#include "svdpi.h"

class Vcva6_4core_soc_ws_top__Syms;
class Vcva6_4core_soc_ws_top___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vcva6_4core_soc_ws_top VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vcva6_4core_soc_ws_top__Syms* const vlSymsp;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = false;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk_i,0,0);
    VL_IN8(&rst_ni,0,0);
    VL_IN8(&ws_enable_i,0,0);
    VL_OUT16(&l2_way_en_o,15,0);
    VL_OUT16(&l2_way_sd_o,15,0);
    VL_OUT64(&tohost_o,63,0);
    VL_OUT64(&tohost_checksum_o,63,0);
    VL_OUT64(&soc_cycles_o,63,0);
    VL_OUT64(&l2_accesses_o,63,0);
    VL_OUT64(&l2_hits_o,63,0);
    VL_OUT64(&l2_misses_o,63,0);
    VL_OUT64(&l2_read_acc_o,63,0);
    VL_OUT64(&l2_write_acc_o,63,0);
    VL_OUT64(&l2_writebacks_o,63,0);
    VL_OUT64(&l2_shutdown_flushes_o,63,0);
    VL_OUT64(&l2_tag_lookups_o,63,0);
    VL_OUT64(&ws_epochs_o,63,0);
    VL_OUT64(&ws_shutdowns_o,63,0);
    VL_OUT64(&ws_wakeups_o,63,0);
    VL_OUT64(&ws_active_way_cycles_o,63,0);
    VL_OUT64(&l2_flush_active_cycles_o,63,0);
    VL_OUT64(&l2_flush_port_cycles_o,63,0);
    VL_OUT64(&l2_demand_blocked_cycles_o,63,0);
    VL_OUT64(&l2_mshr_merges_o,63,0);
    VL_OUT64(&l2_mshr_max_used_o,63,0);
    VL_OUT64(&l2_mshr_full_cycles_o,63,0);
    VL_OUT64(&l2_fill_port_cycles_o,63,0);
    VL_OUT64(&l2_demand_wait_fill_cycles_o,63,0);
    VL_OUT64(&l2_read_wait_cnt_o,63,0);
    VL_OUT64(&l2_read_wait_lat_sum_o,63,0);
    VL_OUT64((&core_cycles_o)[4],63,0);
    VL_OUT64((&core_instret_o)[4],63,0);
    VL_OUT64((&core_l1i_acc_o)[4],63,0);
    VL_OUT64((&core_l1i_miss_o)[4],63,0);
    VL_OUT64((&core_l1d_acc_o)[4],63,0);
    VL_OUT64((&core_l1d_hits_o)[4],63,0);
    VL_OUT64((&core_l1d_miss_o)[4],63,0);
    VL_OUT64((&l2_way_hits_o)[16],63,0);
    VL_OUT64((&l2_core_acc_o)[4],63,0);
    VL_OUT64((&l2_core_hits_o)[4],63,0);
    VL_OUT64((&l2_core_misses_o)[4],63,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vcva6_4core_soc_ws_top___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vcva6_4core_soc_ws_top(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vcva6_4core_soc_ws_top(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vcva6_4core_soc_ws_top();
  private:
    VL_UNCOPYABLE(Vcva6_4core_soc_ws_top);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedTraceBaseC* tfp, int levels, int options = 0) { contextp()->trace(tfp, levels, options); }
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
  private:
    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
