# Gem5xCVA6: 4-Core OpenHW CVA6 with DRRIP and Dynamic Way-Shutdown Shared L2 Cache

Architecture exploration in gem5 (RISC-V) and SystemVerilog RTL implementation (Verilator) of a DRRIP-replacement, dynamic way-shutdown 512 KiB, 16-way, write-back shared L2 cache for a 4-core CVA6 cluster.

## System Architecture

![4-Core CVA6 Architecture with Shared Write-Back L2 Cache](docs/cva6_4core_l2_architecture.png)

### Hardware Configuration (`fpga_linux_cv64a6`)

| Component | Parameters |
| :--- | :--- |
| Cores | 4x OpenHW CVA6 (`cva6/core/cva6.sv`, RV64GC, 6-stage in-order, 1 GHz, 16-entry ITLB/DTLB) |
| Private L1I | 16 KiB, 4-way, 128-bit line (`HPIcache`); evaluated RTL model: 64 B line, DRRIP |
| Private L1D | 32 KiB, 8-way, 128-bit line, write-through (`HPDcache`, `CACHE_WT`, Wbuf=8); evaluated RTL model: 64 B line, DRRIP |
| Interconnect | 64-bit AXI4 crossbar (`axi_xbar`, 4x CVA6 + Debug Module); RTL model: 4-port round-robin L1→L2 arbiter with invalidation broadcast |
| Shared L2 | 512 KiB, 16-way (`W0..W15`), 512 sets, 64 B line, write-back, DRRIP, 4-cycle hit |
| Way-Shutdown Control | `way_en[15:0]`, `way_sd[15:0]`, 16-set ATD (~672 B tag-only), retention 98.5%, dirty-flush guard (`<= 96`), `MIN_ACTIVE_WAYS = 2`, `STREAM_WAYS = 2`, `T_wakeup = 6 cycles` |
| Power Model | CACTI 7.0 (22nm): 111.73 mW leakage (5.86 mW/way SRAM + 18.04 mW peripheral, 4% gated residual), 19.65 pJ read, 20.81 pJ write, 0.650 nJ/64B DRAM |

The RTL results use the Verilator core-tile model (`cva6_core_tile_l1_ws.sv`, RV64IMA_Zicsr, blocking) with the cache geometry and L2 timing above; the full `fpga_linux_cv64a6` core is the CVA6 integration target (`axi_l2_wb_wrap.sv`).

## Project Stages

| Stage | Directory | Description | Status |
| :---: | :--- | :--- | :--- |
| Step 1 | [`step1_baseline/`](step1_baseline/) | 12 4-core RISC-V benchmarks on 4-core OpenHW CVA6 + 16-way always-on WB L2 baseline (Verilator 5.036) | Done (12/12 pass) |
| Step 2 | [`step2_gem5_model/`](step2_gem5_model/) | RTL-calibrated 4-core CVA6 + shared L2 model in gem5 v26.0; static way sweep, 5 dynamic policies and oracle bounds; final `atd_stream2` | Done (-42.19% EDP vs RTL baseline) |
| Step 3 | [`step3_cva6_rtl/`](step3_cva6_rtl/) | SystemVerilog RTL (`atd_stream2`: DRRIP L1I/L1D/L2 + `atd_dirty_aware`), AXI4 wrapper for CVA6 integration | Done (12/12 pass, 24/24 fields bit-exact, -42.19% EDP) |

## Directory Layout

```text
Gem5xCVA6/
├── README.md
├── env.sh
├── requirements.txt
├── spec.md
├── docs/
│   ├── cva6_4core_l2_architecture.png
│   ├── cva6_gem5_architecture.png
│   ├── cva6_current_architecture.png
│   ├── diagram_1_l2_ws_top.png
│   ├── architecture_diagram.md
│   └── architecture_plan.md
├── mcpat_cacti/
│   ├── cva6_l1d_32k_8w_22nm.cfg(.out)
│   └── cva6_l2_512k_16w_22nm.cfg(.out)
├── scripts/
│   ├── draw_cva6_4core_l2_arch.py
│   └── draw_rtl_block_diagrams.py
├── step1_baseline/
│   ├── benchmarks/                 # 7 standard (bm01..bm07) + 5 L2-focused (bm08..bm12)
│   ├── cva6_l2_rtl_baseline/       # 4-core tile + 16-way shared L2 RTL baseline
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
5. `atd_stream2`: Same controller with `STREAM_WAYS = 2`; this is the final RTL configuration.
6. `atd_edp`: ATD plus an EDP cost model with a 1% slowdown budget per epoch (analysis only, not implemented in RTL).
7. `profile` / `oracle`: Clairvoyant schedule bounds from a full-cache LRU stack profile.

## Step 1: 4-Core OpenHW CVA6 Baseline Results (16-Way Always-On, Verilator 5.036)

See [`step1_baseline/results/step1_baseline_report.md`](step1_baseline/results/step1_baseline_report.md) and [`step1_baseline_summary.csv`](step1_baseline/results/step1_baseline_summary.csv).

| Benchmark | Group | SoC Cycles | L2 Accesses | L2 Misses | L2 Miss Rate | L2 Dirty WB | Total L2+DRAM (nJ) | Checksum |
| :--- | :---: | ---: | ---: | ---: | ---: | ---: | ---: | :---: |
| `bm01_coremark` | Standard | 486,453 | 21,457 | 410 | 1.91% | 0 | 55,062.1 | `0x000000016719032c` |
| `bm02_dhrystone` | Standard | 70,507 | 22,987 | 172 | 0.75% | 0 | 8,467.5 | `0x7ffffffdd83845c7` |
| `bm03_matmul` | Standard | 3,595,661 | 1,026,253 | 3,550 | 0.35% | 0 | 425,383.2 | `0x00000000001ff800` |
| `bm04_spmv` | Standard | 468,410 | 93,298 | 3,665 | 3.93% | 0 | 56,625.9 | `0x000000000001e000` |
| `bm05_qsort_rsort` | Standard | 1,032,716 | 199,943 | 4,219 | 2.11% | 0 | 122,277.1 | `0x1a44d44e2dbe23cb` |
| `bm06_vvadd` | Standard | 537,994 | 111,215 | 6,223 | 5.60% | 0 | 66,453.3 | `0x0000000295064800` |
| `bm07_memcpy` | Standard | 600,799 | 174,701 | 8,338 | 4.77% | 144 | 76,262.4 | `0x000763ee81d14000` |
| `bm08_l2_light_1core` | L2 Custom | 310,915 | 54,539 | 2,895 | 5.31% | 0 | 37,736.0 | `0x1152909a568118ba` |
| `bm09_l2_medium_2cores` | L2 Custom | 436,183 | 94,411 | 5,455 | 5.78% | 0 | 54,205.3 | `0x00000006d3cfe329` |
| `bm10_l2_heavy_4cores` | L2 Custom | 612,685 | 145,026 | 8,017 | 5.53% | 4 | 76,617.9 | `0x000000019bf22800` |
| `bm11_l2_stream_mix` | L2 Custom | 1,408,818 | 236,110 | 55,133 | 23.35% | 46,609 | 228,405.2 | `0x0000000053a5ca00` |
| `bm12_l2_dynamic_4phases` | L2 Custom | 695,983 | 151,835 | 8,576 | 5.65% | 382 | 86,673.6 | `0x000000034a349514` |

## Step 2: gem5 RTL-Calibrated Evaluation (12 Benchmarks, CACTI 7.0 22nm)

See [`step2_gem5_model/results_ws/gem5/ws_report.md`](step2_gem5_model/results_ws/gem5/ws_report.md) and [`ws_summary.csv`](step2_gem5_model/results_ws/gem5/ws_summary.csv). All values are relative to the Step-1 RTL baseline (L1 round-robin, L2 FIFO, 16 ways). EDP is a geometric mean across the 12 benchmarks; ways, IPC, miss rate and leakage are arithmetic means; dirty flushes are totals.

| Policy | Avg Active Ways (/16) | Avg IPC Change (worst) (%) | Avg L2 Miss Rate (%) | Total Dirty Flushes | Avg L2 Leakage (mW) | L2 Leakage Saving (%) | Avg EDP Improvement (%) |
| :--- | ---: | ---: | ---: | ---: | ---: | ---: | ---: |
| `static16` (DRRIP) | 16.00 | +0.77 (-0.78) | 5.33 | 0 | 111.7 | 0.0 | +1.62 |
| `static14` | 14.00 | +0.28 (-3.71) | 5.80 | 0 | 100.5 | 10.1 | +8.57 |
| `static12` | 12.00 | -1.87 (-18.93) | 7.20 | 0 | 89.2 | 20.1 | +9.69 |
| `static10` | 10.00 | -4.10 (-31.91) | 9.02 | 0 | 78.0 | 30.2 | +11.87 |
| `static8` | 8.00 | -5.71 (-33.06) | 10.92 | 0 | 66.8 | 40.2 | +16.96 |
| `static6` | 6.00 | -10.42 (-37.63) | 15.09 | 0 | 55.5 | 50.3 | +13.93 |
| `static4` | 4.00 | -12.83 (-44.84) | 19.04 | 0 | 44.3 | 60.4 | +16.04 |
| `static2` | 2.00 | -17.44 (-48.08) | 30.24 | 0 | 33.0 | 70.4 | +1.20 |
| `selective_ways` | 12.59 | -2.22 (-7.26) | 7.33 | 27,114 | 92.6 | 17.1 | +8.83 |
| `way_util` | 7.88 | -1.58 (-9.11) | 9.08 | 52,847 | 66.1 | 40.8 | +28.19 |
| `atd_dirty_aware` (stream 4) | 6.48 | +0.68 (-0.49) | 7.46 | 82 | 58.2 | 47.9 | +41.13 |
| `atd_stream2` (final) | 5.79 | +0.54 (-0.54) | 8.37 | 38 | 54.3 | 51.4 | +42.19 |
| `atd_edp` (not RTL) | 5.43 | +0.40 (-0.92) | 8.46 | 5,918 | 52.3 | 53.2 | +43.69 |

![Step 2 Policy Comparison](step2_gem5_model/results_ws/gem5/ws_policies.png)

`atd_stream2` was selected for the final RTL: +42.19% average L2+DRAM EDP improvement, 5.79/16 active ways on average, 51.4% total L2 leakage reduction (61.3% of the power-gateable SRAM array), 38 shutdown dirty write-backs, and worst per-benchmark IPC change -0.54% (bm05). The mean L2 miss rate rises from 5.42% to 8.37% (+2.95 pp, max +6.05 pp), above the < 0.5 pp target. `atd_edp` is 1.50 pp better in EDP but needs 5,918 flush write-backs and is not implemented in RTL; the clairvoyant epoch-oracle bound is +43.75%.

## Step 3: 4-Core OpenHW CVA6 Custom RTL Results (`atd_stream2`)

See [`stageC_final_drrip_atd_stream2.csv`](step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2.csv) and [`step3_cva6_rtl/README.md`](step3_cva6_rtl/README.md).

- Functional check: 12/12 pass on the 4-core RTL model; all checksums match Step 1.
- Model/RTL check: all 24 `CSV_LINE` fields bit-exact with the gem5 model for all 12 benchmarks.

| Configuration | Avg Active Ways (/16) | Avg 4-Core IPC Change (worst) (%) | L2 Leakage Saving (%) | Shutdown Dirty Flushes | Avg EDP Improvement (%) |
| :--- | ---: | ---: | ---: | ---: | ---: |
| Step 1: OpenHW CVA6 RTL Baseline (16-way, RR/FIFO) | 16.00 | +0.00 (+0.00) | 0.00 | 0 | +0.00 |
| Step 2: gem5 Model (`atd_stream2`) | 5.79 | +0.54 (-0.54) | 51.39 | 38 | +42.19 |
| Step 3: OpenHW CVA6 RTL (`atd_stream2`) | 5.79 | +0.54 (-0.54) | 51.39 | 38 | +42.19 |

The worst per-benchmark SoC-time change is +0.64% (bm12); the worst ROI-time change is +1.54% (bm12). Total leakage saving is 51.4%; on the power-gateable L2 SRAM array it is 61.3%.

### L2 Way-Shutdown Subsystem Block Diagram

![Top-Level L2 Way-Shutdown Subsystem](docs/diagram_1_l2_ws_top.png)

## Build and Run

### Step 1: 4-Core OpenHW CVA6 Baseline RTL
```bash
make -C step1_baseline/benchmarks
make -C step1_baseline/cva6_l2_rtl_baseline VERILATOR=$(which verilator)
mkdir -p step1_baseline/results/logs
for f in step1_baseline/benchmarks/build/*.elf; do
  ./step1_baseline/cva6_l2_rtl_baseline/obj_dir/Vcva6_4core_soc_top +ELF=$f +L2_WAYS=16 \
    > step1_baseline/results/logs/$(basename $f .elf)_w16.log
done
.venv/bin/python step1_baseline/parse_step1_baseline.py
```

### Step 2: gem5 Simulation
```bash
.venv/bin/python step2_gem5_model/src/apply_cva6_rtl_patch.py
(cd gem5 && ../.venv/bin/scons build/RISCV/gem5.fast -j$(nproc))
bash step2_gem5_model/scripts/run_cva6_rtl_selftest.sh    # optional, no gem5 needed
WAYS=16 bash step2_gem5_model/scripts/run_step2_rtl_baseline.sh
# Dynamic way-shutdown evaluation: see step2_gem5_model/README_rtl_baseline.md
```

### Step 3: 4-Core OpenHW CVA6 + `atd_stream2` RTL
```bash
(cd step3_cva6_rtl/tb && make)    # final defaults: L1_REPL=1, L2_REPL=1, STREAM_WAYS=2
# Run the 12 benchmarks and check the golden CSV: see step3_cva6_rtl/README.md
python3 step3_cva6_rtl/scripts/check_golden.py \
    --logs step3_cva6_rtl/results/logs_stageC \
    --golden step3_cva6_rtl/golden/stageC_final_drrip_atd_stream2.csv
```
