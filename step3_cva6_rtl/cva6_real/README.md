# Step 3 on the Real Cores: 4 x OpenHW CVA6 (`cva6.sv`) + Shared L2 + `seg8`

Final configuration: `seg8` (`seg_guard` with 8 segments per way), specified in `../../spec.md` section 0.

`../rtl/cva6_4core_soc_ws_top.sv` models each core with `cva6_core_tile_l1_ws.sv` (blocking RV64IMA tile, tag-only L1). This directory runs the same L2 and controller RTL behind four complete CVA6 cores from `cva6/` (commit `17e2ce1a1`, target `fpga_linux_cv64a6`, HPDcache write-through L1D, 16-byte L1 lines).

```text
cva6 x4 -> axi_xbar -> axi_l2_frontend -> shared L2 (tags, state, timing) + memory array (data)
                   \-> boot ROM
```

## Run

```bash
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh syn_static16 syn8       # synthesizable L2 (../rtl_syn)
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh                         # static16, seg8
bash step3_cva6_rtl/cva6_real/scripts/run_real.sh static16 seg8 seg seg_awake fg atd   # + the other controllers
BENCH=bm07 SEEDS="1 2 3 4" bash step3_cva6_rtl/cva6_real/scripts/run_real.sh static16 seg8
```

`JOBS` = parallel simulations, `BUILD_JOBS` = compiler processes (default 2, under 0.5 GB each), `VERILATOR` = Verilator binary (checked with 5.034 and 5.038). The script prints and writes `results/summary.md` and compares all 34 fields of each run with `golden/`.

`cva6/` is only read. `make` works on copies under `build/`: the HPDcache submodule with the patch CVA6 ships in `verif/patches/`, and `cva6_pipeline.sv` with its commit trace off (`make TRACE=1` turns `trace_hart_*.dasm` back on).

## Files

| File | Content |
|---|---|
| `rtl/cva6_4core_real_top.sv` | top level; same module name, counters and memory array as the core-tile top, so `../tb/sim_main_ws.cpp` (loader, energy model, `CSV_LINE`) is used unchanged |
| `rtl/axi_l2_frontend.sv` | AXI4 slave: one read and one write per core in flight, bursts, AMO, LR/SC |
| `Makefile`, `cva6_real.f` | Verilator build |
| `scripts/run_real.sh`, `scripts/summarize_real.py` | runs and comparison with 16 ways always on |
| `scripts/macro_energy.py` | energy of `syn8` counted with SRAM macros |

## Results (2026-12-23, 12 benchmarks without the start-up stage)

Reference: 16 ways always on, same cores, same L2 RTL (`syn_static16` for `syn8`, else `static16`).

| Controller | Avg ways | Worst miss rate | Worst time | L2 leakage | L2+DRAM energy | EDP (geomean) | Within targets |
|---|---:|---:|---:|---:|---:|---:|---:|
| **`syn8`** (`seg8` in the synthesizable L2) | 8.83 | +0.013 pp | +0.04% | -51.6% | -46.6% | **-46.6%** | **12/12** |
| **`seg8`** (8 segments per way) | 8.90 | +0.004 pp | +0.73% | -53.3% | -48.0% | **-47.9%** | **12/12** |
| `seg` | 8.38 | +0.009 pp | +1.14% | -58.5% | -52.5% | -52.4% | 11/12 |
| `seg_awake` | 8.38 | +0.005 pp | +1.13% | -44.2% | -40.9% | -40.8% | 11/12 |
| `fg` | 10.02 | +0.012 pp | +0.68% | -34.7% | -32.3% | -32.3% | 12/12 |
| `atd` (`atd_stream2`) | 9.10 | +4.729 pp | +22.41% | -38.3% | -31.3% | -28.8% | 8/12 |

- `seg8` has the lowest EDP of the configurations that reach the targets on 12/12 benchmarks here. How it was chosen (724 configurations, 18 hold-out programs, 5 DRAM latencies): `../../spec.md` sections 0.4 and 13.11.
- All 96 runs end with the reference checksum. In the 24 runs of `syn8` and `syn_static16` every read answer was also compared with a reference memory.
- The one miss of `seg` is bm07 (+1.14%). Its four cores copy in lockstep and a shift of a few cycles changes the order at the L2. With `+JITTER` (random one-cycle holds at the L2, same seed on both sides) the change over 8 seeds is +0.16% on average, -0.14% to +0.47%. This is optimistic: the holds alone slow the always-on L2 by 1.7% and hide part of the effect. With 512 times fewer holds (model only) the average is +0.77%, against +0.41% for `seg8`.
- Core tile vs real CVA6, 16 ways: L2 misses differ by at most 3 on 11 benchmarks and by 52 of 38,286 on bm11; cycles are 0.72 to 1.48 times those of the tile (geomean 1.05).

## Limits

- The L2 of `../rtl` holds tags, state and timing. Data comes from the memory array of the top level when the L2 answers. `syn8` has a data path; its limits are in `../../spec.md` section 14.9.
- `axi_l2_frontend` replaces the `axi_riscv_atomics` adapter of `ariane_testharness`, which lets one read and one write through at a time for all cores together and would leave the MSHRs idle. The crossbar keeps the OpenHW setting of one read and one write in flight per core.
- The L1 caches are not coherent in this CVA6 target. The benchmarks synchronise with AMOs; a program that shares cached data without them can read old values.
- DRAM is a fixed 28 cycles with no bandwidth limit; the energy covers L2 and DRAM only; `seg` assumes that a sleeping segment leaks half. Same as in `../../spec.md` section 13.
- No debug module, CLINT, PLIC or UART. The instruction count includes the spinning at barriers, so execution time is the safer metric.
