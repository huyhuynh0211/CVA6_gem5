# Gem5xCVA6 - gem5 baseline of the 4-core CVA6 cluster + shared L2, built
# block by block like the architecture diagram and calibrated to the Step-1
# RTL baseline (step1_baseline/cva6_l2_rtl_baseline):
#
#   system.cpu[i]               RiscvTimingSimpleCPU      ISA / functional core
#   system.cpu[i].core_timing   Cva6CoreTiming            cva6_core_tile_l1: stall_cnt
#   system.cpu[i].icache        Cva6L1ICache 16 KiB 4-way cva6_core_tile_l1: L1I, round-robin
#   system.cpu[i].dcache        Cva6L1DCache 32 KiB 8-way cva6_core_tile_l1: L1D, round-robin (WT + inval)
#   system.l2bus                Cva6L2XBar                cva6_4core_soc_top: RR arbiter
#   system.l2cache              Cva6SharedL2 512 KiB 16-w cva6_shared_l2_16way: FIFO (+ way_en)
#   system.membus, mem_ctrl     SystemXBar + SimpleMemory dram_mem (backing store)
#   system.soc_monitor          Cva6SocMonitor            sim_main.cpp: tohost, ROI, CACTI
#
# It runs the SAME bare-metal ELF as the RTL and prints the same CSV_LINE.
#
#   gem5/build/RISCV/gem5.fast -d m5out/bm01 \
#       step2_gem5_model/configs/cva6_4core_rtl_baseline.py \
#       --elf step1_baseline/benchmarks/build/bm01_coremark.elf --l2-ways 16

import argparse
import os
import struct
import sys

import m5
from m5.objects import *


def elf_symbols(path, wanted):
    """Minimal ELF64 little-endian symbol lookup (no pyelftools needed)."""
    with open(path, "rb") as f:
        data = f.read()
    if data[:4] != b"\x7fELF" or data[4] != 2:
        raise RuntimeError(f"{path}: not an ELF64 file")
    e_shoff = struct.unpack_from("<Q", data, 0x28)[0]
    e_shentsize, e_shnum = struct.unpack_from("<HH", data, 0x3A)
    sections = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        (name, stype, flags, addr, soff, size, link, info, align,
         entsize) = struct.unpack_from("<IIQQQQIIQQ", data, off)
        sections.append((stype, soff, size, link))
    found = {}
    for stype, soff, size, link in sections:
        if stype != 2:  # SHT_SYMTAB
            continue
        str_off = sections[link][1]
        for k in range(size // 24):
            st_name, _, _, _, st_value, _ = struct.unpack_from(
                "<IBBHQQ", data, soff + k * 24)
            end = data.index(b"\0", str_off + st_name)
            name = data[str_off + st_name:end].decode()
            if name in wanted:
                found[name] = st_value
    return found


parser = argparse.ArgumentParser()
parser.add_argument("--elf", required=True,
                    help="bare-metal ELF from step1_baseline/benchmarks/build")
parser.add_argument("--l2-ways", type=int, default=16,
                    help="enabled L2 ways, low ways first (RTL +L2_WAYS)")
parser.add_argument("--l2-way-mask", type=lambda s: int(s, 0), default=None,
                    help="explicit way_en mask (overrides --l2-ways)")
parser.add_argument("--num-cores", type=int, default=4)
parser.add_argument("--clock", default="1GHz")
parser.add_argument("--max-cycles", type=int, default=25_000_000)
# replacement policies of Cva6L1ICache / Cva6L1DCache / Cva6SharedL2
REPL = ["round_robin", "fifo", "lru", "tree_plru", "nru", "srrip", "brrip",
        "drrip", "random"]
parser.add_argument("--l1-repl", choices=REPL, default="round_robin",
                    help="L1I/L1D replacement (RTL: round_robin, l1x_rr)")
parser.add_argument("--l2-repl", choices=REPL, default="fifo",
                    help="L2 replacement (RTL: fifo, free_way + rr_ptr)")
WS = ["none", "static", "atd_dirty_aware", "selective_ways", "way_util",
      "atd_edp", "profile", "oracle"]
parser.add_argument("--ws-policy", choices=WS, default="none",
                    help="L2 way shutdown: none = step-1 L2 (static --l2-ways), "
                    "static = same mask through the step-3 controller/energy, "
                    "atd_dirty_aware = step-3 RTL, selective_ways, way_util, "
                    "atd_edp, profile (writes WS_SCHEDULE), oracle")
parser.add_argument("--ws-schedule", default=None,
                    help="oracle: log of a profile run (WS_SCHEDULE lines)")
parser.add_argument("--ws-schedule-key", default="WS_SCHEDULE",
                    help="oracle: which schedule line, e.g. WS_SCHEDULE_P8 "
                    "(assumed 8 cycles per extra miss)")
parser.add_argument("--ws-schedule-margin", type=int, default=0,
                    help="oracle: ways added to every schedule entry")
parser.add_argument("--ws-budget", type=float, default=0.01,
                    help="atd_edp/profile: estimated slowdown per epoch")
parser.add_argument("--ws-miss-penalty", type=int, default=28,
                    help="atd_edp/profile: cycles per extra L2 miss")
parser.add_argument("--ws-epoch", type=int, default=2048,
                    help="L2 accesses per epoch (EPOCH_ACCESSES)")
parser.add_argument("--ws-min-ways", type=int, default=2,
                    help="MIN_ACTIVE_WAYS of the way-shutdown controller")
parser.add_argument("--ws-atd-retain", type=int, default=985,
                    help="atd_dirty_aware: ATD hit retention, per mille")
parser.add_argument("--ws-atd-stream-ways", type=int, default=4,
                    help="atd_dirty_aware: ways of a streaming epoch")
parser.add_argument("--ws-sw-high", type=float, default=0.045)
parser.add_argument("--ws-sw-low", type=float, default=0.020)
parser.add_argument("--ws-wu-miss", type=float, default=0.040)
parser.add_argument("--ws-trace", action="store_true",
                    help="print the ways chosen at every epoch (WS_TRACE)")
parser.add_argument("--repl-seed", type=int, default=0,
                    help="seed salt of random/brrip/drrip (0 = self-test seeds)")
args = parser.parse_args()

if args.l2_way_mask is not None:
    way_mask = args.l2_way_mask & 0xFFFF
else:
    way_mask = (1 << max(1, min(16, args.l2_ways))) - 1

elf = os.path.abspath(args.elf)
syms = elf_symbols(elf, {"tohost", "boot_ready"})
if "tohost" not in syms:
    sys.exit(f"{elf}: symbol 'tohost' not found")
n = args.num_cores

system = System()
system.clk_domain = SrcClockDomain(clock=args.clock,
                                   voltage_domain=VoltageDomain())
system.mem_mode = "timing"
system.cache_line_size = 64
system.mem_ranges = [AddrRange(0x80000000, size="32MiB")]   # RTL dram_mem
system.workload = RiscvBareMetal(bootloader=elf)

# Testbench / CACTI evaluator
system.soc_monitor = Cva6SocMonitor(
    num_cores=n,
    tohost_addr=syms["tohost"],
    boot_ready_addr=syms.get("boot_ready", 0),
    max_cycles=args.max_cycles,
    bench_name=os.path.basename(elf),
)

# oracle: the WS_SCHEDULE line printed by a --ws-policy profile run
ws_schedule = ""
if args.ws_schedule:
    with open(args.ws_schedule) as f:
        for line in f:
            if line.startswith(args.ws_schedule_key + ","):
                ws_schedule = line.strip().split(",", 1)[1]
    if not ws_schedule:
        sys.exit(f"{args.ws_schedule}: no {args.ws_schedule_key} line")
elif args.ws_policy == "oracle":
    sys.exit("--ws-policy oracle needs --ws-schedule (log of a profile run)")

# L1-to-L2 interconnect, shared L2, memory bus + DRAM backing store
system.l2bus = Cva6L2XBar(num_cores=n)
system.l2cache = Cva6SharedL2(num_cores=n, way_mask=way_mask,
                              replacement_policy=args.l2_repl,
                              replacement_seed=args.repl_seed,
                              ws_policy=args.ws_policy,
                              ws_schedule=ws_schedule,
                              ws_schedule_margin=args.ws_schedule_margin,
                              ws_budget=args.ws_budget,
                              ws_miss_penalty=args.ws_miss_penalty,
                              ws_epoch_accesses=args.ws_epoch,
                              ws_min_ways=args.ws_min_ways,
                              ws_atd_retain=args.ws_atd_retain,
                              ws_atd_stream_ways=args.ws_atd_stream_ways,
                              ws_sw_high=args.ws_sw_high,
                              ws_sw_low=args.ws_sw_low,
                              ws_wu_miss=args.ws_wu_miss,
                              ws_trace=args.ws_trace,
                              monitor=system.soc_monitor)
system.membus = SystemXBar()

# 4 core tiles: core + core-tile timing + private L1I / L1D
system.cpu = [RiscvTimingSimpleCPU(cpu_id=i) for i in range(n)]
for i, cpu in enumerate(system.cpu):
    cpu.core_timing = Cva6CoreTiming(core_id=i, monitor=system.soc_monitor)
    cpu.icache = Cva6L1ICache(core_id=i, replacement_policy=args.l1_repl,
                              replacement_seed=args.repl_seed)
    cpu.dcache = Cva6L1DCache(core_id=i, replacement_policy=args.l1_repl,
                              replacement_seed=args.repl_seed,
                              monitor=system.soc_monitor)

    cpu.icache_port = cpu.core_timing.cpu_side
    cpu.core_timing.mem_side = cpu.icache.cpu_side
    cpu.dcache_port = cpu.dcache.cpu_side
    # connection order = core index on the L2 bus
    cpu.icache.mem_side = system.l2bus.inst_ports
    cpu.dcache.mem_side = system.l2bus.data_ports

    cpu.mmu.connectWalkerPorts(system.membus.cpu_side_ports,
                               system.membus.cpu_side_ports)
    cpu.createInterruptController()
    cpu.createThreads()

system.l2bus.mem_side = system.l2cache.cpu_side
system.l2cache.mem_side = system.membus.cpu_side_ports
system.mem_ctrl = SimpleMemory(range=system.mem_ranges[0])
system.mem_ctrl.port = system.membus.mem_side_ports
system.system_port = system.membus.cpu_side_ports

root = Root(full_system=True, system=system)
m5.instantiate()

print(f"[GEM5-CVA6-RTL] {elf}: {n} cores, L2 way mask 0x{way_mask:04x}, "
      f"replacement L1={args.l1_repl.upper()} L2={args.l2_repl.upper()}, "
      f"way shutdown {args.ws_policy}")
event = m5.simulate()
print(f"[GEM5-CVA6-RTL] Exit @ tick {m5.curTick()}: {event.getCause()}")
sys.exit(event.getCode())
