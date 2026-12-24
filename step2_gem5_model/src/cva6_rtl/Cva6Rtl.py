# Replacement policies (replacement_policy parameter of the caches):
#   round_robin (RTL L1), fifo (RTL L2), lru, tree_plru, nru, srrip, brrip,
#   drrip, random  -- see cva6_rtl_model.hh for the exact definitions.
# Way-shutdown policies of Cva6SharedL2 (ws_policy, see cva6_rtl_model.hh):
#   none (step-1 L2), static, atd_dirty_aware (step-3 RTL), selective_ways,
#   way_util, atd_edp, profile, oracle
WAY_SHUTDOWN_POLICIES = [
    "none", "static", "atd_dirty_aware", "selective_ways", "way_util",
    "atd_edp", "profile", "oracle",
]

REPLACEMENT_POLICIES = [
    "round_robin", "fifo", "lru", "tree_plru", "nru", "srrip", "brrip",
    "drrip", "random",
]

# Gem5xCVA6 - gem5 SimObjects that model the Step-1 RTL baseline block by
# block (step1_baseline/cva6_l2_rtl_baseline), following the architecture:
#
#   system.cpu[i]                RiscvTimingSimpleCPU (ISA / functional)
#   system.cpu[i].core_timing    Cva6CoreTiming   <- cva6_core_tile_l1 (stall)
#   system.cpu[i].icache         Cva6L1ICache     <- cva6_core_tile_l1 (L1I, round-robin)
#   system.cpu[i].dcache         Cva6L1DCache     <- cva6_core_tile_l1 (L1D, round-robin)
#   system.l2bus                 Cva6L2XBar       <- cva6_4core_soc_top (arbiter)
#   system.l2cache               Cva6SharedL2     <- cva6_shared_l2_16way (FIFO)
#   system.membus + mem_ctrl     SystemXBar + SimpleMemory  <- dram_mem
#   system.soc_monitor           Cva6SocMonitor   <- sim_main.cpp (tohost, ROI,
#                                                    CACTI energy, CSV_LINE)

from m5.objects.ClockedObject import ClockedObject
from m5.params import *
from m5.proxy import *


class Cva6SocMonitor(ClockedObject):
    type = "Cva6SocMonitor"
    cxx_header = "cva6_rtl/cva6_soc_monitor.hh"
    cxx_class = "gem5::Cva6SocMonitor"

    system = Param.System(Parent.any, "System (functional memory access)")
    num_cores = Param.Unsigned(4, "Number of core tiles")
    tohost_addr = Param.Addr(
        0x80001000, "Address of 'tohost'; a non-zero write ends the run"
    )
    boot_ready_addr = Param.Addr(
        0, "Address of 'boot_ready' (ROI start); 0 = no ROI"
    )
    max_cycles = Param.UInt64(25000000, "Timeout in cycles (0 = none)")
    bench_name = Param.String("", "Label printed in the summary / CSV_LINE")


class Cva6CoreTiming(ClockedObject):
    type = "Cva6CoreTiming"
    cxx_header = "cva6_rtl/cva6_core_timing.hh"
    cxx_class = "gem5::Cva6CoreTiming"

    cpu_side = ResponsePort("From cpu.icache_port")
    mem_side = RequestPort("To icache.cpu_side")
    core_id = Param.Unsigned("Core / hart index")
    monitor = Param.Cva6SocMonitor(NULL, "SoC monitor")


class Cva6L1ICache(ClockedObject):
    type = "Cva6L1ICache"
    cxx_header = "cva6_rtl/cva6_l1_cache.hh"
    cxx_class = "gem5::Cva6L1ICache"

    cpu_side = ResponsePort("From core_timing.mem_side")
    mem_side = RequestPort("To l2bus.inst_ports")
    system = Param.System(Parent.any, "System (requestor id)")
    core_id = Param.Unsigned("Core / hart index")
    sets = Param.Unsigned(64, "RTL L1I_SETS")
    ways = Param.Unsigned(4, "RTL L1I_WAYS")
    line_bytes = Param.Unsigned(64, "RTL LINE_BYTES")
    replacement_policy = Param.String(
        "round_robin",
        "Victim selector (RTL: round_robin = l1i_rr); also fifo, lru, "
        "tree_plru, nru, srrip, brrip, drrip, random",
    )
    replacement_seed = Param.UInt32(
        0, "Salt for the random/brrip/drrip seeds (0 = the self-test's seeds)"
    )


class Cva6L1DCache(ClockedObject):
    type = "Cva6L1DCache"
    cxx_header = "cva6_rtl/cva6_l1_cache.hh"
    cxx_class = "gem5::Cva6L1DCache"

    cpu_side = ResponsePort("From cpu.dcache_port")
    mem_side = RequestPort("To l2bus.data_ports (receives invalidations)")
    system = Param.System(Parent.any, "System (requestor id)")
    core_id = Param.Unsigned("Core / hart index")
    sets = Param.Unsigned(64, "RTL L1D_SETS")
    ways = Param.Unsigned(8, "RTL L1D_WAYS")
    line_bytes = Param.Unsigned(64, "RTL LINE_BYTES")
    hit_latency = Param.Unsigned(1, "RTL L1_HIT_LAT (load hit = 1 + this)")
    replacement_policy = Param.String(
        "round_robin",
        "Victim selector (RTL: round_robin = l1d_rr); also fifo, lru, "
        "tree_plru, nru, srrip, brrip, drrip, random",
    )
    replacement_seed = Param.UInt32(
        0, "Salt for the random/brrip/drrip seeds (0 = the self-test's seeds)"
    )
    monitor = Param.Cva6SocMonitor(NULL, "SoC monitor")


class Cva6L2XBar(ClockedObject):
    type = "Cva6L2XBar"
    cxx_header = "cva6_rtl/cva6_l2_xbar.hh"
    cxx_class = "gem5::Cva6L2XBar"

    inst_ports = VectorResponsePort(
        "From cpu[i].icache.mem_side, connect in core order"
    )
    data_ports = VectorResponsePort(
        "From cpu[i].dcache.mem_side, connect in core order"
    )
    mem_side = RequestPort("To l2cache.cpu_side")
    num_cores = Param.Unsigned(4, "Number of core tiles")
    l2cache = Param.Cva6SharedL2(
        NULL,
        "Shared L2 asked before every grant whether its port is free (not "
        "taken by a fill or the flush engine, MSHR not full); NULL = never "
        "blocked (l2_port_arb = 0 and l2_model = 0 only)",
    )


class Cva6SharedL2(ClockedObject):
    type = "Cva6SharedL2"
    cxx_header = "cva6_rtl/cva6_shared_l2.hh"
    cxx_class = "gem5::Cva6SharedL2"

    cpu_side = ResponsePort("From l2bus.mem_side")
    mem_side = RequestPort("To membus (backing store)")
    system = Param.System(Parent.any, "System (requestor id)")
    num_cores = Param.Unsigned(4, "Number of core tiles")
    sets = Param.Unsigned(512, "RTL L2_SETS")
    ways = Param.Unsigned(16, "RTL L2_WAYS")
    line_bytes = Param.Unsigned(64, "RTL LINE_BYTES")
    way_mask = Param.UInt32(0xFFFF, "Enabled ways, bit w = way w (way_en)")
    hit_latency = Param.Unsigned(4, "RTL L2_HIT_LAT")
    dram_miss_latency = Param.Unsigned(28, "RTL DRAM_MISS_LAT")
    dram_wb_latency = Param.Unsigned(10, "RTL DRAM_WB_LAT")
    replacement_policy = Param.String(
        "fifo",
        "Victim selector (RTL: fifo = free_way + rr_ptr); also round_robin, "
        "lru, tree_plru, nru, srrip, brrip, drrip, random",
    )
    replacement_seed = Param.UInt32(
        0, "Salt for the random/brrip/drrip seeds (0 = the self-test's seeds)"
    )
    ws_policy = Param.String(
        "none",
        "Way shutdown: none (step-1 L2, way_mask fixed), static (way_mask "
        "through the step-3 controller), atd_dirty_aware (step-3 RTL), "
        "selective_ways, way_util, atd_edp, footprint_guard, seg_guard, "
        "profile, oracle",
    )
    ws_epoch_accesses = Param.Unsigned(2048, "EPOCH_ACCESSES")
    ws_min_ways = Param.Unsigned(2, "MIN_ACTIVE_WAYS")
    ws_wakeup_cycles = Param.Unsigned(6, "WAKEUP_CYCLES (= response stall)")
    ws_dirty_guard = Param.Unsigned(96, "DIRTY_FLUSH_THRESH (atd_dirty_aware)")
    ws_atd_retain = Param.Unsigned(
        985, "atd_dirty_aware: ATD hit retention, per mille (RTL 985)"
    )
    ws_atd_stream_ways = Param.Unsigned(
        4, "atd_dirty_aware: ways of a streaming epoch (< 5% ATD reuse, RTL 4)"
    )
    ws_fg_start_ways = Param.Unsigned(
        2, "footprint_guard: ways powered after reset (FG_START_WAYS)"
    )
    ws_fg_step = Param.Unsigned(1, "footprint_guard: ways per wakeup (FG_STEP)")
    ws_fg_grow = Param.Unsigned(
        1, "footprint_guard: evictions of a valid line per wakeup (FG_GROW_T)"
    )
    ws_sg_segs = Param.Unsigned(32, "seg_guard: set segments per way (SG_SEGS)")
    ws_sg_start = Param.Unsigned(
        0, "seg_guard: ways powered per segment after reset (SG_START)"
    )
    ws_sg_sleep_idle = Param.Unsigned(
        256, "seg_guard: idle cycles before retention sleep, 0 = never"
    )
    ws_sg_sleep_wake = Param.Unsigned(
        2, "seg_guard: extra cycles of the access that wakes a segment"
    )
    ws_sg_sleep_next = Param.Unsigned(
        4, "seg_guard: last sets of a segment that also wake the next one"
    )
    ws_sg_sleep_shift = Param.Unsigned(
        8, "seg_guard: 1 delay cycle allowed per 2^n cycles, 0 = no limit"
    )
    ws_sg_sleep_ratio = Param.Float(
        0.5, "seg_guard: leakage of a sleeping way-segment / awake"
    )
    ws_sw_high = Param.Float(0.045, "selective_ways: miss rate to add ways")
    ws_sw_low = Param.Float(0.020, "selective_ways: miss rate to remove ways")
    ws_wu_miss = Param.Float(0.040, "way_util: miss rate to add ways")
    ws_budget = Param.Float(
        0.01, "atd_edp / profile: estimated slowdown allowed per epoch"
    )
    ws_miss_penalty = Param.Unsigned(
        28, "atd_edp / profile: cycles per extra L2 miss"
    )
    ws_schedule = Param.String(
        "", "oracle: ways after each epoch (comma separated, from profile)"
    )
    ws_schedule_margin = Param.Unsigned(
        0, "oracle: ways added to every schedule entry"
    )
    ws_trace = Param.Bool(False, "Print the ways chosen at every epoch")
    l2_port_arb = Param.Unsigned(
        0,
        "PORT_ARB: 0 = flush beside demand (earlier model), 1 = one "
        "tag/data port shared by demand and the flush engine",
    )
    l2_flush_sets = Param.Unsigned(
        16, "FLUSH_SETS: sets scanned per flush slot (1, 2, 4, 8, 16)"
    )
    l2_flush_wb_cycles = Param.Unsigned(
        0, "FLUSH_WB_CYCLES: port cycles per dirty line written back (0-15)"
    )
    l2_flush_starve = Param.Unsigned(
        16,
        "FLUSH_STARVE_K: cycles the flush may lose the port before it is "
        "forced (0 = flush always first, max 255)",
    )
    l2_model = Param.Unsigned(
        0,
        "L2_MODEL: 0 = lookup, fill and write-back in the grant cycle "
        "(steps 1-3); 1 = MSHR + fill engine, port shared by fill > demand "
        "> flush (needs l2_port_arb = 1 and ws_policy != none)",
    )
    l2_mshrs = Param.Unsigned(8, "N_MSHR: MSHR entries (4, 8, 16, 32)")
    l2_syn = Param.Bool(
        False, "timing of the synthesizable L2 (step3_cva6_rtl/rtl_syn), "
        "l2_model 1")
    l2_fill_wr_cycles = Param.Unsigned(
        1, "port slots of a fill write (1-8), l2_model 1")
    l2_victim_wb_cycles = Param.Unsigned(
        10,
        "VICTIM_WB_CYCLES: port slots to read a dirty victim before the "
        "fill write (0-15; 10 = step-1 DRAM_WB_LAT without contention)",
    )
    monitor = Param.Cva6SocMonitor(NULL, "SoC monitor")


# Cluster with the real CVA6 (step1_baseline/cva6_real, step3_cva6_rtl/
# cva6_real) instead of the core tile: takes the place of Cva6CoreTiming, the
# L1 caches and Cva6L2XBar, and drives the model of l2cache.
class Cva6RealCluster(ClockedObject):
    type = "Cva6RealCluster"
    cxx_header = "cva6_rtl/cva6_real_cluster.hh"
    cxx_class = "gem5::Cva6RealCluster"

    inst_ports = VectorResponsePort("From cpu[i].icache_port, in core order")
    data_ports = VectorResponsePort("From cpu[i].dcache_port, in core order")
    mem_side = RequestPort("To membus (functional accesses)")
    system = Param.System(Parent.any, "System (registers, memory map)")
    l2cache = Param.Cva6SharedL2("Shared L2, its cpu_side stays unconnected")
    monitor = Param.Cva6SocMonitor(NULL, "SoC monitor")
