"""Buffer trees for nets with many loads: Yosys json in, json out.

ABC sees a net that ends in 512 flip-flops as one output and leaves it on one small gate. Layout tools
repair this; here every net with more than MAX loads gets a tree of BUF_X4, for a usable timing report."""
import json
import sys

MAX = 16
OUT = {"Q", "QN", "Z", "ZN", "GCK", "rdata_o"}
CLK = {"CK", "clk_i"}

d = json.load(open(sys.argv[1]))
m = next(m for m in d["modules"].values() if "top" in m["attributes"])
cells = m["cells"]
loads, top = {}, 2
for p in m["ports"].values():
    top = max([top] + [b for b in p["bits"] if isinstance(b, int)])
clocks = {b for p in m["ports"].values() for b in p["bits"] if p["direction"] == "input"}
for name, c in cells.items():
    for port, bits in c["connections"].items():
        for i, b in enumerate(bits):
            if not isinstance(b, int):
                continue
            top = max(top, b)
            if port not in OUT and port not in CLK:
                loads.setdefault(b, []).append((bits, i))
            elif port == "GCK":
                clocks.add(b)
for n in m["netnames"].values():
    top = max([top] + [b for b in n["bits"] if isinstance(b, int)])

n_buf = n_net = 0
rst = m["ports"]["rst_ni"]["bits"][0]                    # reset tree: left to the layout, like the clock
for b, sinks in loads.items():
    if len(sinks) <= MAX or b == rst:
        continue
    n_net += 1
    while len(sinks) > MAX:
        nxt = []
        for g in range(0, len(sinks), MAX):
            top += 1
            for bits, i in sinks[g:g + MAX]:
                bits[i] = top
            conn = {"A": [b], "Z": [top]}
            cells[f"fanout_buf_{n_buf}"] = {
                "hide_name": 0, "type": "BUF_X4", "parameters": {}, "attributes": {},
                "port_directions": {"A": "input", "Z": "output"}, "connections": conn}
            nxt.append((conn["A"], 0))
            n_buf += 1
        sinks = nxt
json.dump(d, open(sys.argv[2], "w"))
print(f"fanout: {n_buf} BUF_X4 on {n_net} nets with more than {MAX} loads")
