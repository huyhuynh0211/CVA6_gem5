# Gem5xCVA6 - gem5 model calibrated to the Step-1 RTL baseline.
#
# Runs the SAME bare-metal ELF as the RTL (step1_baseline/benchmarks/build_noclear/*.elf)
# in gem5 full-system bare-metal mode on 4 RiscvTimingSimpleCPU cores, with the
# classic caches replaced by Cva6RtlMirror: an RTL-calibrated model of the
# CVA6 core tile timing, the tag-only L1I/L1D, the round-robin L2 crossbar and
# the 16-way shared L2 of step1_baseline/cva6_l2_rtl_baseline.
#
# Usage (after apply_rtl_mirror_patch.py + scons build/RISCV/gem5.fast):
#   gem5/build/RISCV/gem5.fast -d m5out/bm01 \
#       step2_gem5_model/configs/cva6_4core_rtl_mirror.py \
#       --elf step1_baseline/benchmarks/build_noclear/bm01_coremark.elf --l2-ways 16
#
# The run prints the same "CSV_LINE,..." as the RTL testbench (sim_main.cpp).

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
        sections.append((stype, soff, size, link, entsize))
    found = {}
    for stype, soff, size, link, entsize in sections:
        if stype != 2:  # SHT_SYMTAB
            continue
        str_off = sections[link][1]
        for k in range(size // 24):
            st_name, st_info, st_other, st_shndx, st_value, st_size = \
                struct.unpack_from("<IBBHQQ", data, soff + k * 24)
            end = data.index(b"\0", str_off + st_name)
            name = data[str_off + st_name:end].decode()
            if name in wanted:
                found[name] = st_value
    return found


parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("--elf", required=True,
                    help="bare-metal ELF from step1_baseline/benchmarks/build_noclear")
parser.add_argument("--l2-ways", type=int, default=16,
                    help="number of enabled L2 ways (low ways first, like "
                         "+L2_WAYS in the RTL testbench)")
parser.add_argument("--l2-way-mask", type=lambda s: int(s, 0), default=None,
                    help="explicit L2 way-enable mask (overrides --l2-ways)")
parser.add_argument("--num-cores", type=int, default=4)
parser.add_argument("--clock", default="1GHz")
parser.add_argument("--max-cycles", type=int, default=25_000_000,
                    help="timeout in RTL cycles (RTL testbench default)")
args = parser.parse_args()

if args.l2_way_mask is not None:
    way_mask = args.l2_way_mask & 0xFFFF
else:
    k = max(1, min(16, args.l2_ways))
    way_mask = (1 << k) - 1

elf = os.path.abspath(args.elf)
syms = elf_symbols(elf, {"tohost", "boot_ready"})
if "tohost" not in syms:
    sys.exit(f"{elf}: symbol 'tohost' not found")

system = System()
system.clk_domain = SrcClockDomain(clock=args.clock,
                                   voltage_domain=VoltageDomain())
system.mem_mode = "timing"
system.cache_line_size = 64
# Same DRAM window as the RTL (dram_mem: 32 MiB at 0x8000_0000).
system.mem_ranges = [AddrRange(0x80000000, size="32MiB")]
system.workload = RiscvBareMetal(bootloader=elf)

system.membus = SystemXBar()
system.rtl_mirror = Cva6RtlMirror(
    num_cores=args.num_cores,
    l2_way_mask=way_mask,
    tohost_addr=syms["tohost"],
    boot_ready_addr=syms.get("boot_ready", 0),
    max_cycles=args.max_cycles,
    bench_name=os.path.basename(elf),
)

system.cpu = [RiscvTimingSimpleCPU(cpu_id=i) for i in range(args.num_cores)]
for cpu in system.cpu:
    # Connection order defines the core index inside the mirror.
    cpu.icache_port = system.rtl_mirror.inst_port
    cpu.dcache_port = system.rtl_mirror.data_port
    cpu.mmu.connectWalkerPorts(system.membus.cpu_side_ports,
                               system.membus.cpu_side_ports)
    cpu.createInterruptController()
    cpu.createThreads()

# Backing store only: all data accesses of the cores are functional accesses
# made by the mirror, so this memory's timing does not matter.
system.mem_ctrl = SimpleMemory(range=system.mem_ranges[0])
system.mem_ctrl.port = system.membus.mem_side_ports
system.system_port = system.membus.cpu_side_ports

root = Root(full_system=True, system=system)
m5.instantiate()

print(f"[GEM5-CVA6-RTLMIRROR] Running {elf} with L2 way mask 0x{way_mask:04x}")
event = m5.simulate()
print(f"[GEM5-CVA6-RTLMIRROR] Exit @ tick {m5.curTick()}: {event.getCause()}")
sys.exit(event.getCode())
