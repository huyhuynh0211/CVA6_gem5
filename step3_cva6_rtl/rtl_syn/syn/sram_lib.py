#!/usr/bin/env python3
"""Timing model (Liberty) of the two SRAM macros for run_syn.sh.

Not a foundry model: clock-to-data 0.50 ns, setup 0.15 ns, input 2 fF are assumptions for 45 nm, on the
slow side of CACTI 7.0 (access 0.23 ns for 4 KiB, 0.20 ns for 1 KiB); area from CACTI 7.0 at 45 nm.
Replace it with the .lib of the SRAM compiler."""
import sys

MACROS = [("l2_sram_128x256", 7, 256, 32, 19246), ("l2_sram_64x100", 6, 100, 4, 5318 * 100 // 128)]
CLK_Q, SETUP, CAP = 0.50, 0.15, 2.0

out = ["library (l2_sram) {", "  time_unit : \"1ns\"; voltage_unit : \"1V\"; current_unit : \"1mA\"; leakage_power_unit : \"1nW\";",
       "  capacitive_load_unit (1, ff); pulling_resistance_unit : \"1kohm\";", "  nom_voltage : 1.1; nom_temperature : 25; nom_process : 1;"]
for w in sorted({m[1] for m in MACROS} | {m[2] for m in MACROS} | {m[3] for m in MACROS}):
    out.append(f"  type (b{w}) {{ base_type : array; data_type : bit; bit_width : {w}; bit_from : {w - 1}; bit_to : 0; downto : true; }}")
setup = (f"timing () {{ related_pin : \"clk_i\"; timing_type : setup_rising; rise_constraint (scalar) {{ values (\"{SETUP}\"); }} "
         f"fall_constraint (scalar) {{ values (\"{SETUP}\"); }} }}")
for name, aw, dw, mw, area in MACROS:
    out += [f"  cell ({name}) {{", f"    area : {area};", "    is_macro_cell : true; dont_touch : true;",
            f"    pin (clk_i) {{ direction : input; clock : true; capacitance : {CAP}; }}"]
    for p in ("sd_i", "ret_i", "ce_i", "we_i"):
        out.append(f"    pin ({p}) {{ direction : input; capacitance : {CAP}; {setup} }}")
    for p, w in (("addr_i", aw), ("wdata_i", dw), ("wmask_i", mw)):
        out.append(f"    bus ({p}) {{ bus_type : b{w}; direction : input; capacitance : {CAP}; {setup} }}")
    d = f"values (\"{CLK_Q}\");"
    out += [f"    bus (rdata_o) {{ bus_type : b{dw}; direction : output; max_capacitance : 100;",
            f"      timing () {{ related_pin : \"clk_i\"; timing_type : rising_edge; cell_rise (scalar) {{ {d} }} cell_fall (scalar) {{ {d} }}",
            "        rise_transition (scalar) { values (\"0.05\"); } fall_transition (scalar) { values (\"0.05\"); } } }", "  }"]
out.append("}")
open(sys.argv[1], "w").write("\n".join(out) + "\n")
