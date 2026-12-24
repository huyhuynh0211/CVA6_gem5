# Synthesizable Shared L2 (`seg8`)

The L2 in `../rtl/` keeps tags, state and timing; data comes from an array in the simulation top, and no SRAM, no memory port and no power switch exist. That is enough to evaluate the controller, not to synthesize the cache. This directory is the same configuration (`../../spec.md` section 0) as a design that can be synthesized: 512 KiB, 16 ways, 64 B lines, FIFO, 16 MSHRs, 8 power segments per way, driven by the same controller `../rtl/l2_seg_power_ctrl.sv`.

```text
cva6 x4 -> axi_xbar -> l2_axi_slave -> l2_core -> tag SRAM  (32 macros, 64 x 100)
              64 bit     AMO, LR/SC     |  |  \-> data SRAM (128 macros, 128 x 256 = 4 KiB: one way of one segment)
                                        |  \----> l2_wb_buffer (4 lines) -> AXI4 256 bit -> memory controller
                 l2_seg_power_ctrl: sd / ret pins of every macro
```

| File | Content |
|---|---|
| `l2_subsystem.sv` | top level for synthesis |
| `l2_core.sv` | pipeline (grant, tag compare, data SRAM, way select, answer), MSHRs with line data, fill engine; valid, dirty and FIFO pointer in flip-flops |
| `l2_axi_slave.sv` | AXI4 slave with ATOPs and exclusive accesses for four cores |
| `l2_wb_buffer.sv` | dirty victims on their way to the memory |
| `l2_tag_array.sv`, `l2_data_array.sv`, `l2_sram_macros.sv` | SRAM macros: black boxes with `SYNTHESIS`, else a model that returns garbage and counts an error for every access without power, in retention or too early |
| `sim/` | memory model, counters and data check, random test, waveform test, path test of the power controller, wrapper of the netlist |
| `syn/` | Yosys + ABC, clock gating, OpenSTA, reports |

## Run

```bash
cd step3_cva6_rtl/rtl_syn
make lint
make random                       # random AXI traffic, data checked, cycle by cycle against the C++ model
make wave                         # trace of the whole L2 for GTKWave: build/power_ctrl.vcd
bash sim/run_power_paths.sh       # power controller alone, paths A to E one after the other, self-checking
gtkwave build/power_paths.vcd sim/views/path_c1.gtkw      # one view per figure in docs/wave_*
python3 ../../scripts/capture_gtkwave.py                 # takes the screenshots again
pip install pyosys && make syn    # Yosys, 2 minutes; STA=/path/to/sta adds timing
make gls                          # random test on the netlist
cd ../..
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh syn_static16 syn8          # 12 benchmarks on 4 cva6.sv
python3 step3_cva6_rtl/cva6_real/scripts/macro_energy.py --logs step3_cva6_rtl/cva6_real/results
```

Timing rules, results, checks and limits: `../../spec.md` section 14.
