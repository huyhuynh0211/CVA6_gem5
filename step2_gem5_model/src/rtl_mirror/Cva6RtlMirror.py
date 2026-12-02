# Gem5xCVA6 - RTL-calibrated timing mirror for the 4-core CVA6 + shared L2
# Step-1 baseline (step1_baseline/cva6_l2_rtl_baseline).

from m5.objects.ClockedObject import ClockedObject
from m5.params import *
from m5.proxy import *


class Cva6RtlMirror(ClockedObject):
    type = "Cva6RtlMirror"
    cxx_header = "cva6_rtl_mirror/cva6_rtl_mirror.hh"
    cxx_class = "gem5::Cva6RtlMirror"

    inst_port = VectorResponsePort(
        "Instruction-fetch ports; connect cpu[i].icache_port in core order"
    )
    data_port = VectorResponsePort(
        "Data ports; connect cpu[i].dcache_port in core order"
    )
    system = Param.System(Parent.any, "System (functional memory access)")

    num_cores = Param.Unsigned(4, "Number of cores (RTL NUM_CORES)")
    line_bytes = Param.Unsigned(64, "Cache line size (RTL LINE_BYTES)")
    l1i_sets = Param.Unsigned(64, "L1I sets (RTL L1I_SETS)")
    l1i_ways = Param.Unsigned(4, "L1I ways (RTL L1I_WAYS)")
    l1d_sets = Param.Unsigned(64, "L1D sets (RTL L1D_SETS)")
    l1d_ways = Param.Unsigned(8, "L1D ways (RTL L1D_WAYS)")
    l2_sets = Param.Unsigned(512, "Shared L2 sets (RTL L2_SETS)")
    l2_ways = Param.Unsigned(16, "Shared L2 ways (RTL L2_WAYS)")
    l2_way_mask = Param.UInt32(
        0xFFFF, "Enabled L2 ways, bit w = way w (RTL l2_way_en_i)"
    )
    l1_hit_lat = Param.Unsigned(1, "RTL L1_HIT_LAT (load hit = 1+this)")
    l2_hit_lat = Param.Unsigned(4, "RTL L2_HIT_LAT")
    dram_miss_lat = Param.Unsigned(28, "RTL DRAM_MISS_LAT")
    dram_wb_lat = Param.Unsigned(10, "RTL DRAM_WB_LAT")

    tohost_addr = Param.Addr(
        0x80001000, "Address of 'tohost'; a non-zero write ends the run"
    )
    boot_ready_addr = Param.Addr(
        0, "Address of 'boot_ready' (ROI start); 0 = no ROI"
    )
    max_cycles = Param.UInt64(25000000, "Timeout in RTL cycles (0 = none)")
    bench_name = Param.String("", "Label printed in the summary / CSV_LINE")
