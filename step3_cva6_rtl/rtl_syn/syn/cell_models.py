#!/usr/bin/env python3
"""Zero-delay Verilog models of the cells used in a netlist, from the Liberty functions (make gls)."""
import re
import sys

lib, net, out = sys.argv[1:4]
used = set(re.findall(r"^  (\w+) \S+ \($", open(net).read(), re.M))
t = open(lib).read()
res = []
for m in re.finditer(r"^\s*cell \((\w+)\) \{", t, re.M):
    if m[1] not in used:
        continue
    if m[1].startswith("CLKGATE_"):
        res.append(f"module {m[1]} (input CK, input E, output GCK);\n  reg q;\n  always_latch if (!CK) q = E;\n"
                   "  assign GCK = CK & q;\nendmodule")
        continue
    d, i = 1, m.end()
    while d:
        d += {"{": 1, "}": -1}.get(t[i], 0)
        i += 1
    c = t[m.end():i]
    ins, outs = [], []
    for p in re.finditer(r"\bpin \((\w+)\) \{", c):
        d, j = 1, p.end()
        while d:
            d += {"{": 1, "}": -1}.get(c[j], 0)
            j += 1
        b = c[p.end():j]
        f = re.search(r'^\s*function\s*:\s*"(.*?)"', b, re.M)
        (outs if re.search(r"direction\s*:\s*output", b) else ins).append((p[1], f and f[1]))
    v = [f"module {m[1]} (" + ", ".join([f"input {n}" for n, _ in ins] + [f"output {n}" for n, _ in outs]) + ");"]
    ff = re.search(r'\bff\s*\("?(\w+)"?\s*,\s*"?(\w+)"?\)\s*\{(.*?)\}', c, re.S)
    if ff:
        a = dict(re.findall(r'(\w+)\s*:\s*"(.*?)"', ff[3]))
        ex = lambda s: s.replace("!", "~")
        clr, pre = a.get("clear"), a.get("preset")
        sens = "posedge " + a["clocked_on"].strip("()")
        for s in (clr, pre):
            if s:
                sens += " or negedge " + s.strip("()!")
        v.append(f"  reg {ff[1]}; wire {ff[2]} = ~{ff[1]};")
        body = f"{ff[1]} <= {ex(a['next_state'])};"
        if pre:
            body = f"if ({ex(pre)}) {ff[1]} <= 1'b1; else " + body
        if clr:
            body = f"if ({ex(clr)}) {ff[1]} <= 1'b0; else " + body
        v.append(f"  always @({sens}) {body}")
    for n, f in outs:
        v.append(f"  assign {n} = {f.replace('!', '~')};")
    res.append("\n".join(v + ["endmodule"]))
open(out, "w").write("\n".join(res) + "\n")
print(len(res), "cell models of", len(used), "cells used")
