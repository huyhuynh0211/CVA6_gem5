# Gem5xCVA6: 4-Core OpenHW CVA6 with Dynamic Way-Shutdown Shared L2 Cache

Architecture exploration in gem5 (RISC-V) and SystemVerilog RTL implementation (Verilator) of a dynamic way-shutdown 512 KiB, 16-way, write-back shared L2 cache for a 4-core CVA6 cluster.

**Final Step 3 configuration (2026-12-23): `seg8`**, delivered as synthesizable RTL in [`step3_cva6_rtl/rtl_syn/`](step3_cva6_rtl/rtl_syn/). On four real `cva6.sv` cores, against the same cluster with 16 ways always on (RTL, 12 benchmarks, no start-up stage; specification: [`spec.md`](spec.md) sections 0 and 14):

| L2 RTL | Avg powered ways (/16) | Worst miss-rate change | Worst IPC loss | Worst ROI time | L2 leakage (avg) | EDP | Benchmarks within targets |
| :--- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| **`rtl_syn/`**, SRAM macros, data path, AXI memory port | 8.83 | +0.013 pp | 0.04% | +0.04% | 111.7 to 56.6 mW | **-46.6%** | 12/12 |
| `rtl/`, tags and timing only | 8.90 | +0.004 pp | 0.73% | +0.73% | 111.7 to 55.1 mW | -47.9% | 12/12 |

Both rows use the CACTI constants of one 512 KiB array. Counted with the 160 SRAM macros that `rtl_syn/` instantiates, L2 leakage goes from 184.5 to 75.6 mW and EDP falls by 60.7%, or by 41.7% against an always-on L2 made of one large array.

This assumes that a sleeping segment leaks half as much as an awake one and an L2 that starts empty. For `rtl_syn/`, EDP falls by 36.3% without the first gain and by 20.8% when all ways are already in use. Results per benchmark: [chart](docs/final_evaluation.png), [`summary.md`](step3_cva6_rtl/cva6_real/results/summary.md). Checks and limits: [`spec.md`](spec.md) section 14.

## System Architecture

![4-core CVA6 cluster with the way-shutdown shared L2](docs/cva6_4core_l2_architecture.png)

Inside the L2 (`rtl_syn/`):

![Pipeline, MSHRs, SRAM macros and power controller of the shared L2](docs/diagram_1_l2_ws_top.png)

The power controller in one gate-level schematic, every flip-flop, multiplexer and gate: [schematic](docs/power_ctrl_schematic.png). From its top level down: [ports](docs/power_ctrl_0_top.png), [five blocks](docs/power_ctrl_1_blocks.png), then the logic of [A one more way needed?](docs/power_ctrl_2a_need_way.png), [B wakeup engine](docs/power_ctrl_2b_wakeup.png), [C fill hold](docs/power_ctrl_2c_fill_hold.png), [D retention sleep](docs/power_ctrl_2d_sleep.png), [E delay budget](docs/power_ctrl_2e_budget.png); [state machines](docs/power_ctrl_3_fsm.png). Waveforms: [one miss in the L2](docs/PC_waveform.png), [its line from the DRAM](docs/wave_l2_fill.png), [first hit after a sleep](docs/wave_l2_wake1.png), [set 62 wakes the next segment](docs/wave_l2_wake2.png).

Path by path, the logic and what GTKWave shows for it: A [logic](docs/power_path_a.png), [waveform](docs/wave_path_a.png); B [logic](docs/power_path_b.png), [waveform](docs/wave_path_b.png); C [logic](docs/power_path_c.png), waveforms [no way left](docs/wave_path_c1.png), [asleep](docs/wave_path_c2.png), [all ways on](docs/wave_path_c3.png); D [touch and idle](docs/power_path_d1.png), [sleep and wait](docs/power_path_d2.png), waveforms [falls asleep](docs/wave_path_d1.png), [wakes](docs/wave_path_d2.png); E [logic](docs/power_path_e.png), waveforms [wait paid](docs/wave_path_e1.png), [budget used up](docs/wave_path_e2.png).

The waveforms are GTKWave screenshots of the VCD files of the RTL simulation. To open the same view: `cd step3_cva6_rtl/rtl_syn && gtkwave build/power_paths.vcd sim/views/path_c1.gtkw` (`build/power_ctrl.vcd` for the `l2_*` views).

More figures: [one CVA6 core](docs/cva6_current_architecture.png), [gem5 model](docs/cva6_gem5_architecture.png).

### Hardware Configuration (`fpga_linux_cv64a6`)

| Component | Parameters |
| :--- | :--- |
| Cores | 4x OpenHW CVA6 (`cva6/core/cva6.sv`, RV64GC, 6-stage in-order, 1 GHz, 16-entry ITLB/DTLB) |
| Private L1I | 16 KiB, 4-way, 128-bit line (`HPIcache`); core-tile model: 64 B line, DRRIP |
| Private L1D | 32 KiB, 8-way, 128-bit line, write-through (`HPDcache`, `CACHE_WT`, Wbuf=8); core-tile model: 64 B line, DRRIP |
| Interconnect | 64-bit AXI4 crossbar (`axi_xbar`: 4x CVA6 to the L2 and the boot ROM); core-tile model: 4-port round-robin L1→L2 arbiter with invalidation broadcast |
| Shared L2 | 512 KiB, 16-way (`W0..W15`), 512 sets, 64 B line, write-back, FIFO, 4-cycle hit, 16 MSHRs (`atd_stream2`: DRRIP, no MSHR) |
| Way-Shutdown Control, final (`seg8`) | 8 segments per way (4 KiB each), off after reset, one more way-segment when a set needs it (6 cycles, beside the DRAM access), retention sleep after 256 idle cycles (2-cycle wake) |
| Way-Shutdown Control, `atd_stream2` | `way_en[15:0]`, `way_sd[15:0]`, 16-set ATD (~672 B tag-only), retention 98.5%, dirty-flush guard (`<= 96`), `MIN_ACTIVE_WAYS = 2`, `STREAM_WAYS = 2`, `T_wakeup = 6 cycles` |
| Power Model | CACTI 7.0 (22nm): 111.73 mW leakage (5.86 mW/way SRAM + 18.04 mW peripheral, 4% gated residual), 19.65 pJ read, 20.81 pJ write, 0.650 nJ/64B DRAM |

Two core models are used, each compared only with its own 16-way baseline. The Step 1 baseline and [`step3_cva6_rtl/cva6_real/`](step3_cva6_rtl/cva6_real/) run four real `cva6.sv` cores (`fpga_linux_cv64a6`). The tables of Steps 2 and 3 and of the final configurations use the Verilator core-tile model (`cva6_core_tile_l1.sv`, `cva6_core_tile_l1_ws.sv`, RV64IMA_Zicsr, blocking), which the gem5 model of Step 2 mirrors by default. With `--core cva6` the gem5 model follows the real cores cycle by cycle (12/12 benchmarks equal to the RTL).

## Project Stages

| Stage | Directory | Description | Status |
| :---: | :--- | :--- | :--- |
| Step 1 | [`step1_baseline/`](step1_baseline/) | 12 4-core RISC-V benchmarks on 4-core OpenHW CVA6 + 16-way always-on WB L2 baseline (Verilator 5.036) | Done (12/12 pass) |
| Step 2 | [`step2_gem5_model/`](step2_gem5_model/) | RTL-calibrated 4-core CVA6 + shared L2 model in gem5 v26.0; static way sweep, 5 dynamic policies and oracle bounds; `atd_stream2` | Done (-21.54% EDP vs RTL baseline) |
| Step 3 | [`step3_cva6_rtl/`](step3_cva6_rtl/) | SystemVerilog RTL (`atd_stream2`: DRRIP L1I/L1D/L2 + `atd_dirty_aware`), AXI4 wrapper for CVA6 integration | Done (12/12 pass, 24/24 fields bit-exact, -21.54% EDP) |
| `footprint_guard` | [`step3_cva6_rtl/`](step3_cva6_rtl/) | Final configuration of 2026-12-22, core tile: RR/FIFO: miss rate and IPC targets held on every benchmark (`make final`, [`spec.md`](spec.md) section 12) | Done (24/24 runs within targets, -33.4% to -33.7% EDP) |
| Low leakage | [`step3_cva6_rtl/`](step3_cva6_rtl/) | `seg_guard`: same targets, power state per way-segment and retention sleep (`make seg`, [`spec.md`](spec.md) section 13) | Done (12/12 benchmarks within targets, -53.1% EDP with the retention-voltage assumption, -42.0% without it) |
| gem5, real CVA6 | [`step2_gem5_model/`](step2_gem5_model/README_rtl_baseline.md) | Cycle model of the 4x `cva6.sv` cluster in gem5 (`--core cva6`), same L2 and controllers | Done (108/108 runs of 9 configurations equal to the RTL, `syn8` included; only the leakage energy of the two always-on runs is 0.09 nJ apart) |
| Synthesizable L2 | [`step3_cva6_rtl/rtl_syn/`](step3_cva6_rtl/rtl_syn/) | `seg8` with SRAM macros, MSHR data, AXI4 ports and per-macro power pins; Yosys netlist at 45 nm, no layout ([`spec.md`](spec.md) section 14) | Done (24/24 runs on 4x `cva6.sv`: checksums right, read data checked; 12/12 benchmarks within targets) |
| **Final** | [`step3_cva6_rtl/cva6_real/`](step3_cva6_rtl/cva6_real/) | Same L2 and controllers on 4x OpenHW `cva6.sv` over AXI4 ([`spec.md`](spec.md) sections 0 and 13.9) | Done (12/12 checksums; `seg8` -47.9% EDP, 12/12 benchmarks within targets; `seg` -52.4%, 11/12) |

## Directory Layout

```text
Gem5xCVA6/
├── README.md
├── env.sh
├── requirements.txt
├── spec.md
├── docs/                           # figures only
│   ├── cva6_4core_l2_architecture  # whole cluster (.png, .svg)
│   ├── diagram_1_l2_ws_top         # inside the L2
│   ├── power_ctrl_schematic        # power controller: one schematic, all flip-flops and gates
│   ├── power_ctrl_0..3             # power controller: ports, blocks, logic, state machines
│   ├── power_path_a..e             # power controller: each path of the schematic
│   ├── wave_*, PC_waveform         # GTKWave screenshots of the RTL simulation
│   ├── cva6_current_architecture   # one CVA6 core
│   ├── cva6_gem5_architecture      # gem5 model, --core cva6
│   └── final_evaluation.png        # final results
├── mcpat_cacti/
│   ├── cva6_l1d_32k_8w_22nm.cfg(.out)
│   └── cva6_l2_512k_16w_22nm.cfg(.out)
├── scripts/
│   ├── diagram_style.py            # drawing helpers
│   ├── capture_gtkwave.py          # GTKWave screenshots docs/wave_* and views sim/views/*.gtkw
│   └── draw_*.py                   # one script per figure in docs/
├── step1_baseline/
│   ├── benchmarks/                 # 7 standard (bm01..bm07) + 5 L2-focused (bm08..bm12)
│   ├── cva6_l2_rtl_baseline/       # 16-way shared L2 RTL, core-tile top, testbench
│   ├── cva6_real/                  # top level with 4x cva6.sv around the same L2
│   ├── run_step1_baseline.sh
│   ├── parse_step1_baseline.py
│   └── results/
├── step2_gem5_model/
│   ├── src/cva6_rtl/               # RTL-faithful block models + selftests
│   ├── src/way_shutdown_tags.*     # classic WayShutdownSetAssoc patch
│   ├── configs/                    # cva6_4core_rtl_baseline.py (final flow)
│   ├── benchmarks_se/              # 4-core SE-mode wrapper (SYS_clone)
│   ├── scripts/                    # run_step2_rtl_baseline.sh, summarize_ws.py, ...
│   ├── results/                    # classic DSE
│   ├── results_ws/                 # dynamic way-shutdown evaluation (final)
│   └── results_sweep/              # static/replacement sweep
└── step3_cva6_rtl/
    ├── rtl/                        # cva6_drrip_repl.sv, l2_way_shutdown_ctrl.sv, ...
    ├── cva6_real/                  # same L2 behind 4x cva6.sv: top level, AXI front-end, scripts
    ├── rtl_syn/                    # synthesizable L2 (seg8): RTL, tests, Yosys flow
    ├── tb/                         # sim_main_ws.cpp + Makefile (defaults 1/1/2)
    ├── golden/                     # stage 0/A/B/C golden CSVs
    ├── scripts/                    # check_golden.py
    └── results/                    # logs_stage0/A/B/C
```

## Evaluated Way-Shutdown Schemes (Step 2)

1. `static`: Fixed number of active ways (`16, 14, 12, 10, 8, 6, 4, 2`) with DRRIP.
2. `selective_ways`: Miss-rate threshold with hysteresis (disable 2 ways after 2 epochs with `miss_rate < 2%`; enable 4 ways when `miss_rate > 4.5%`); retained from the classic flow for reference.
3. `way_util`: Per-way hit counters per epoch; disables low-hit ways and expands on saturation.
4. `atd_dirty_aware`: 16-set sampled Auxiliary Tag Directory (ATD, ~672 B tag-only) selects the smallest even way count `k*` retaining `>= 98.5%` of 16-way hits; streaming epochs keep 4 ways; gated by a write-back dirty-flush guard (`dirty_cnt[w] <= 96`).
5. `atd_stream2`: Same controller with `STREAM_WAYS = 2`; this was the final RTL configuration until 2026-12-22.
6. `atd_edp`: ATD plus an EDP cost model with a 1% slowdown budget per epoch (analysis only, not implemented in RTL).
7. `profile` / `oracle`: Clairvoyant schedule bounds from a full-cache LRU stack profile.
8. `footprint_guard`: Starts with 2 ways and wakes one more only when a fill would evict a valid line; ways with data are never gated. This was the final configuration on 2026-12-22.
9. `seg_guard`: 32 set segments per way, each way-segment powered only when a set of it needs another way; idle segments drop to a retention voltage. Lowest EDP and leakage within the same targets (MSHR L2 only).
10. `seg8`: `seg_guard` with 8 segments per way. Final configuration since 2026-12-23: the real cores exceed the 1% time target on bm07 with 16 segments or more.

## ELF Set: No Start-up Stage

Since 2026-12-23 every run script and every table in this file uses `step1_baseline/benchmarks/build_noclear/`: core 0 does not clear `.bss` before the other cores start (the simulators start with zeroed memory). `make -C step1_baseline/benchmarks` builds this set. `make -C step1_baseline/benchmarks STARTUP=1` still builds the earlier ELFs in `build/`; result files without `_noclear` in their name were made with them.

## Step 1: 4-Core OpenHW CVA6 Baseline Results (16-Way Always-On)

Four real `cva6.sv` cores, 2026-12-23. Full table: [`step1_cva6_real_report.md`](step1_baseline/results/step1_cva6_real_report.md), [`step1_cva6_real_summary.csv`](step1_baseline/results/step1_cva6_real_summary.csv).

| Benchmark | Group | SoC Cycles | IPC (4 cores) | L2 Accesses | L2 Misses | L2 Miss Rate | L2 Dirty WB | Total L2+DRAM (nJ) | Checksum |
| :--- | :---: | ---: | ---: | ---: | ---: | ---: | ---: | ---: | :---: |
| `bm01_coremark` | Standard | 383,798 | 3.238 | 19,275 | 346 | 1.8% | 0 | 43,504.7 | `0x000000016719032c` |
| `bm02_dhrystone` | Standard | 48,544 | 3.271 | 21,307 | 112 | 0.53% | 0 | 5,939.3 | `0x7ffffffdd83845c7` |
| `bm03_matmul` | Standard | 2,455,127 | 3.244 | 1,033,941 | 3,492 | 0.34% | 0 | 298,036.4 | `0x00000000001ff800` |
| `bm04_spmv` | Standard | 374,149 | 1.893 | 109,319 | 3,606 | 3.3% | 0 | 46,336.8 | `0x000000000001e000` |
| `bm05_qsort_rsort` | Standard | 860,815 | 2.087 | 184,072 | 4,159 | 2.26% | 0 | 102,681.0 | `0x1a44d44e2dbe23cb` |
| `bm06_vvadd` | Standard | 275,865 | 2.229 | 97,270 | 6,164 | 6.34% | 0 | 36,796.3 | `0x0000000295064800` |
| `bm07_memcpy` | Standard | 194,724 | 2.148 | 129,807 | 8,251 | 6.36% | 51 | 29,817.1 | `0x000763ee81d14000` |
| `bm08_l2_light_1core` | L2 Custom | 200,304 | 0.704 | 30,806 | 1,747 | 5.67% | 0 | 24,138.5 | `0x1152909a568118ba` |
| `bm09_l2_medium_2cores` | L2 Custom | 207,117 | 0.891 | 50,137 | 4,244 | 8.46% | 0 | 26,904.9 | `0x00000006d3cfe329` |
| `bm10_l2_heavy_4cores` | L2 Custom | 338,917 | 1.251 | 79,755 | 7,190 | 9.02% | 0 | 44,134.0 | `0x000000019bf22800` |
| `bm11_l2_stream_mix` | L2 Custom | 518,393 | 0.590 | 109,524 | 37,679 | 34.4% | 29,224 | 103,627.3 | `0x0000000053a5ca00` |
| `bm12_l2_dynamic_4phases` | L2 Custom | 388,108 | 1.124 | 106,234 | 7,463 | 7.03% | 6 | 50,347.0 | `0x000000034a349514` |

The core-tile baseline, the reference of the tables below, is in [`step1_baseline_report.md`](step1_baseline/results/step1_baseline_report.md). Its L2 misses differ from the real cores by at most 2 on 10 benchmarks (24 on bm07, 109 of 37,788 on bm11); its cycles do not: the real cores take 0.72 to 1.48 times as many (geomean 1.06).

## Step 2: gem5 RTL-Calibrated Evaluation (12 Benchmarks, CACTI 7.0 22nm)

All values are relative to the Step-1 RTL baseline (L1 round-robin, L2 FIFO, 16 ways). EDP is a geometric mean across the 12 benchmarks; ways, IPC, miss rate and leakage are arithmetic means; dirty flushes are totals.

| Policy | Avg Active Ways (/16) | Avg IPC Change (worst) (%) | Avg L2 Miss Rate (%) | Total Dirty Flushes | Avg L2 Leakage (mW) | L2 Leakage Saving (%) | Avg EDP Improvement (%) |
| :--- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `static16` (DRRIP) | 16.00 | +2.31 (-1.67) | 8.59 | 0 | 111.7 | 0.0 | +4.20 |
| `static14` | 14.00 | +0.77 (-13.35) | 9.03 | 0 | 100.5 | 10.1 | +8.48 |
| `static12` | 12.00 | -2.87 (-34.52) | 11.10 | 0 | 89.2 | 20.1 | +2.36 |
| `static10` | 10.00 | -6.99 (-50.03) | 14.56 | 0 | 78.0 | 30.2 | -2.33 |
| `static8` | 8.00 | -9.55 (-53.15) | 17.48 | 0 | 66.8 | 40.2 | -1.64 |
| `static6` | 6.00 | -16.48 (-61.11) | 24.67 | 0 | 55.5 | 50.3 | -21.09 |
| `static4` | 4.00 | -21.47 (-61.75) | 30.93 | 0 | 44.3 | 60.4 | -21.54 |
| `static2` | 2.00 | -28.92 (-69.26) | 48.55 | 0 | 33.0 | 70.4 | -66.80 |
| `selective_ways` | 11.98 | -4.52 (-20.33) | 11.37 | 21,870 | 89.1 | 20.2 | +3.89 |
| `way_util` | 9.82 | -1.24 (-21.56) | 11.02 | 20,863 | 77.0 | 31.1 | +18.76 |
| `atd_dirty_aware` (stream 4) | 8.65 | -4.84 (-15.24) | 12.78 | 987 | 70.4 | 37.0 | +19.72 |
| `atd_stream2` | 8.46 | -4.85 (-15.24) | 12.80 | 1,413 | 69.3 | 37.9 | +21.54 |
| `atd_edp` (not RTL) | 8.30 | -5.08 (-18.00) | 12.95 | 2,880 | 68.5 | 38.7 | +22.35 |

These rows come from the C++ model of the gem5 blocks (`cva6_rtl_selftest`). The same runs on the ELFs with the start-up stage reproduce the earlier gem5 table. That table and its plots stay in `step2_gem5_model/results_ws/`; there `atd_stream2` reached +42.19% because core 0 clearing `.bss` was part of the run. Without that stage `atd_stream2` gives +21.54% and breaks both targets: miss rate up to +9.50 pp (bm10), ROI time up to +29.63% (bm09). `footprint_guard` and `seg_guard` below replace it.

## Step 3: 4-Core OpenHW CVA6 Custom RTL Results (`atd_stream2`)

See [`stageC_final_drrip_atd_stream2_noclear.csv`](step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2_noclear.csv) and [`step3_cva6_rtl/README.md`](step3_cva6_rtl/README.md).

- Functional check: 12/12 pass on the 4-core RTL model; all checksums match Step 1.
- Model/RTL check: all 24 `CSV_LINE` fields bit-exact with the gem5 model for all 12 benchmarks.

| Configuration | Avg Active Ways (/16) | Avg 4-Core IPC Change (worst) (%) | L2 Leakage Saving (%) | Shutdown Dirty Flushes | Avg EDP Improvement (%) |
| :--- | ---: | ---: | ---: | ---: | ---: |
| Step 1: OpenHW CVA6 RTL Baseline (16-way, RR/FIFO) | 16.00 | +0.00 (+0.00) | 0.00 | 0 | +0.00 |
| Step 2: gem5 Model (`atd_stream2`) | 8.46 | -4.85 (-15.24) | 37.9 | 1,413 | +21.54 |
| Step 3: OpenHW CVA6 RTL (`atd_stream2`) | 8.46 | -4.85 (-15.24) | 37.9 | 1,413 | +21.54 |

The worst ROI-time change is +29.63% (bm09). Total leakage saving is 37.9%; on the power-gateable L2 SRAM array it is 45.2%.

## Core Tile: `footprint_guard` (2026-12-22)

Hard targets per benchmark: L2 miss rate increase < 0.5 pp, IPC loss < 1%. `atd_stream2` misses both (up to +9.50 pp and +29.63% ROI time), because a wrong estimate flushes live data. `footprint_guard` keeps the RR/FIFO replacement of Step 1, powers 2 ways after reset and wakes one more way only when a fill would evict a valid line.

RTL results against the always-on 16-way RR/FIFO L2 (worst of the 12 benchmarks; EDP is a geometric mean):

| L2 model | Avg Active Ways (/16) | Worst Miss-Rate Change | Worst IPC Change | Worst ROI Time | SRAM Array / Total L2 Leakage Saving | EDP Change |
| :--- | ---: | ---: | ---: | ---: | ---: | ---: |
| `L2_MODEL 0` | 9.70 | +0.036 pp | -0.40% | +0.02% | 37.8% / 31.7% | -33.73% |
| `L2_MODEL 1` (MSHR) | 9.75 | +0.016 pp | -0.44% | +0.44% | 37.5% / 31.4% | -33.41% |

The power target (> 56%) is not met. Ways are only added, never gated again, so programs that touch about 512 KiB or more end near 16 ways. Details and limits: [`spec.md`](spec.md) section 12.

```bash
bash step3_cva6_rtl/scripts/run_final.sh    # build, run 24 simulations, check golden files and targets
```

## Core Tile: `seg_guard` (2026-12-22)

Same hard targets as `footprint_guard`, MSHR L2 (`L2_MODEL 1`). Every way is cut into 32 set segments. A segment gets one more way only when a miss finds no free way in its set, the wakeup is hidden by the DRAM access, and a fill never evicts while its segment can still grow, so the L2 contents stay those of the always-on L2. Segments that are idle for 256 cycles drop to a retention voltage.

| Configuration | Avg Powered Ways (/16) | Worst Miss-Rate Change | Worst ROI Time | SRAM Array / Total L2 Leakage Saving | EDP Change |
| :--- | ---: | ---: | ---: | ---: | ---: |
| `make seg_awake` (power gating only) | 8.19 | +0.000 pp | +0.51% | 46.9% / 39.3% | -42.00% |
| `make seg` (with retention sleep) | 8.19 | +0.000 pp | +0.51% | 68.1% / 57.1% | -53.12% |

Assumptions: a sleeping segment leaks half as much as an awake one, and power rails can be split into 1 KiB blocks. Sensitivity, limits and the rejected capacity-shrinking variant: [`spec.md`](spec.md) section 13.

```bash
bash step3_cva6_rtl/scripts/run_final.sh seg            # build, 24 simulations, golden files, targets
python3 step2_gem5_model/scripts/dse_seg_guard.py       # design-space exploration with the C++ model
python3 step2_gem5_model/scripts/sweep_replacement.py --full   # L1/L2 replacement x controller, 30 programs, 5 DRAM latencies
bash step3_cva6_rtl/scripts/run_repl_rtl.sh             # RTL check of seg_guard with every replacement pair
```

Replacement: DRRIP in the L2 is ruled out (one hold-out program takes 25.7% longer even with 16 ways on). DRRIP in the L1 only gains about 1 more point of EDP without added misses, but changes the CVA6 L1; RR / FIFO stays the default. Table: [`spec.md`](spec.md) section 13.8.

## Build and Run

### Step 1: 4-Core OpenHW CVA6 Baseline RTL
```bash
bash step1_baseline/run_step1_baseline.sh         # 4 real cva6.sv cores
bash step1_baseline/run_step1_baseline.sh tile    # core-tile model, reference of Step 2
```

### Step 2: gem5 Simulation
```bash
.venv/bin/python step2_gem5_model/src/apply_cva6_rtl_patch.py
(cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j$(nproc))
bash step2_gem5_model/scripts/run_cva6_rtl_selftest.sh    # optional, no gem5 needed
WAYS=16 bash step2_gem5_model/scripts/run_step2_rtl_baseline.sh
# Dynamic way-shutdown evaluation: see step2_gem5_model/README_rtl_baseline.md
bash step2_gem5_model/scripts/run_step2_cva6.sh                    # real CVA6 cluster, compared with the RTL of Steps 1 and 3
ENGINE=selftest bash step2_gem5_model/scripts/run_step2_cva6.sh    # same model without gem5
```

### Step 3: 4-Core OpenHW CVA6 + `atd_stream2` RTL
```bash
(cd step3_cva6_rtl/tb && make)    # atd_stream2: L1_REPL=1, L2_REPL=1, STREAM_WAYS=2 (footprint_guard: make final)
# Run the 12 benchmarks and check the golden CSV: see step3_cva6_rtl/README.md
python3 step3_cva6_rtl/scripts/check_golden.py \
    --logs step3_cva6_rtl/results/logs_stageC \
    --golden step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2_noclear.csv
```

### Final Configuration: 4x `cva6.sv` + Shared L2 + `seg8`
```bash
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh                   # static16 and seg8: build, 24 simulations, comparison table
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh static16 seg8 seg seg_awake fg atd    # every controller
python3 step2_gem5_model/scripts/sweep_cva6.py                      # the sweep behind it, cycle model of the real cores
```
