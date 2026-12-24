#!/usr/bin/env python3
"""Short summary of a run_syn.sh run: flip-flops per block, cell area, SRAM macros, worst path."""
import collections
import os
import re
import sys

d = sys.argv[1]
rd = lambda f: open(os.path.join(d, f)).read() if os.path.isfile(os.path.join(d, f)) else ""
net, area, sram, sta, chk = rd("netlist.v"), rd("area.rpt"), rd("sram.lib"), rd("timing.rpt"), rd("check.rpt")

GROUPS = [("valid, dirty, FIFO pointer of 512 sets", r"i_core\.(valid_q|dirty_q|ptr_q)$"),
          ("MSHR: line data and written bytes", r"i_core\.m_(data|be)_q$"),
          ("MSHR: addresses and state", r"i_core\.(m_|order_q|o_|used_q|todo_q|ar_|h_)|m_ar_"),
          ("L2 pipeline, fill engine, answers", r"i_core\.|miss_set|wb_(line|beat|data)"),
          ("write-back buffers", r"i_wb\.|m_w_"), ("AXI slave, AMO, LR/SC", r"i_slave\.|s1_be|s_w_"),
          ("segment power controller", r"i_power\.|seg_"), ("other", r"")]
regs, latches, name = collections.Counter(), 0, {}
for m in re.finditer(r"^  (\w+) (\S+) \((.*?)^  \);", net, re.S | re.M):
    if re.match(r"DL[HL]|TLAT", m[1]):
        latches += 1
    if not re.match(r"S?DFF", m[1]):
        continue
    q = re.search(r"\.Q\(\\?(\S+?)\s?(\[\d+\])?\)", m[3])
    n = q[1] if q else "?"
    name[m[2]] = n + ((q[2] or "") if q else "")
    regs[next(g for g, r in GROUPS if re.search(r, n))] += 1

print("l2_subsystem: Yosys + ABC, Nangate 45 nm typical, no layout")
print("problems found by `check`:", (re.search(r"Found and reported (\d+) problems", chk) or [0, "?"])[1], "  latches:", latches)
print(f"flip-flops: {sum(regs.values())}")
gated = sum(m[1] != "clk_i" for m in re.finditer(r"^  S?DFF\w* \S+ \(.*?\.CK\((\S+?)\)", net, re.S | re.M))
print(f"  behind clock gates: {gated} ({len(re.findall('^  CLKGATE', net, re.M))} gates)")
for g, _ in GROUPS:
    if regs[g]:
        print(f"  {regs[g]:6d}  {g}")
a = re.search(r"Chip area for module.*?: ([\d.]+)", area)
s = re.search(r"sequential elements: ([\d.]+)", area)
if a:
    print(f"standard cells: {float(a[1]) / 1e6:.3f} mm2, of which flip-flops {float(s[1]) / 1e6:.3f} mm2")
tot = 0
for m in re.finditer(r"cell \((l2_sram_\w+)\) \{\s*area : (\d+)", sram):
    n = len(re.findall(rf"^  {m[1]} ", net, re.M))
    tot += n * int(m[2])
    print(f"SRAM: {n} x {m[1]} (CACTI 7.0 at 45 nm: {int(m[2]) / 1e6:.4f} mm2 each)")
print(f"SRAM total: {tot / 1e6:.3f} mm2")
if "worst slack" in sta:
    per = float(re.search(r"clock ([\d.]+) ns", sta)[1])
    ws = float(re.search(r"worst slack max (-?[\d.]+)", sta)[1])
    p = re.search(r"Startpoint: (\S+).*?Endpoint: (\S+)", sta, re.S)
    f = lambda x: name.get(x, x)
    print(f"timing (cells only, no wires, clock uncertainty 5%): slack {ws:+.2f} ns at {per:.2f} ns -> period {per - ws:.2f} ns")
    print(f"  worst path: {f(p[1])} -> {f(p[2])}")
else:
    print("timing: no OpenSTA (set STA=...)")
