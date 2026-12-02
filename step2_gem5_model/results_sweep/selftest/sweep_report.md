# Step-2 sweep: static L2 ways x replacement (selftest)

405 configurations x 12 benchmarks. All numbers are geometric means over the benchmarks, relative to the RTL baseline (16 ways, L1 round-robin, L2 FIFO). EDP = E_total x soc_cycles (E_total = L2 dynamic + L2 leakage + DRAM, CACTI 7.0 constants of step1).

## Optimum

- Lowest EDP overall: **8 ways, L1 DRRIP, L2 SRRIP** (Δ EDP -17.42%, Δ time +8.15%, worst +43.07% on bm10_l2_heavy_4cores).
- Lowest EDP with Δ time ≤ 1% (geomean) and ≤ 5% (every benchmark): **16 ways, L1 DRRIP, L2 DRRIP** (Δ EDP -1.64%, Δ energy -0.97%, Δ time -0.68%).
- Same constraint, keeping the RTL policies (L1 RR, L2 FIFO): **16 ways** (Δ EDP +0.00%, Δ time +0.00%).

## Best EDP under a slowdown budget

| budget (geomean / worst) | any replacement | Δ time | Δ EDP | RTL policies (RR/FIFO) | Δ time | Δ EDP |
|---|---|---:|---:|---|---:|---:|
| 1% / 5% | 16 ways, L1 DRRIP, L2 DRRIP | -0.68% | -1.64% | 16 ways | +0.00% | +0.00% |
| 2% / 10% | 16 ways, L1 DRRIP, L2 DRRIP | -0.68% | -1.64% | 16 ways | +0.00% | +0.00% |
| 5% / 25% | 12 ways, L1 DRRIP, L2 Random | +2.74% | -9.50% | 16 ways | +0.00% | +0.00% |
| 10% / 50% | 8 ways, L1 DRRIP, L2 SRRIP | +8.15% | -17.42% | 12 ways | +6.53% | -2.44% |
| none | 8 ways, L1 DRRIP, L2 SRRIP | +8.15% | -17.42% | 8 ways | +11.05% | -11.61% |

## Per-benchmark way choice (upper bound for a per-application / dynamic controller)

Each benchmark takes its own lowest-EDP configuration with Δ time ≤ 5% for that benchmark; geometric mean over the benchmarks. A dynamic controller (step 3) can also change ways inside a run, which this static oracle does not capture.

| choice per benchmark | Δ time | Δ energy | Δ EDP |
|---|---:|---:|---:|
| ways only, RTL policies (RR/FIFO) | +0.50% | -39.19% | **-38.88%** |
| ways only, L1 DRRIP / L2 SRRIP (best fixed pair) | -0.32% | -39.77% | **-39.96%** |
| ways + replacement | -0.73% | -40.02% | **-40.45%** |

## Top 15 by EDP (no constraint)

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 8 | DRRIP | SRRIP | +8.15% | +43.07% (bm10_l2_heavy_4cores) | -23.64% | **-17.42%** | 10.91% | 2.76 |
| 8 | BRRIP | SRRIP | +8.72% | +42.73% (bm10_l2_heavy_4cores) | -23.33% | **-16.64%** | 10.44% | 2.75 |
| 8 | DRRIP | DRRIP | +9.28% | +52.52% (bm12_l2_dynamic_4phases) | -23.34% | **-16.23%** | 10.92% | 2.76 |
| 8 | Random | SRRIP | +9.17% | +50.28% (bm10_l2_heavy_4cores) | -22.93% | **-15.86%** | 11.11% | 2.00 |
| 8 | BRRIP | DRRIP | +9.76% | +48.80% (bm12_l2_dynamic_4phases) | -23.09% | **-15.58%** | 10.35% | 2.75 |
| 8 | Random | DRRIP | +9.80% | +58.65% (bm12_l2_dynamic_4phases) | -22.97% | **-15.42%** | 10.95% | 2.00 |
| 8 | DRRIP | NRU | +8.83% | +50.03% (bm10_l2_heavy_4cores) | -22.07% | **-15.19%** | 11.88% | 1.76 |
| 8 | NRU | SRRIP | +9.48% | +52.58% (bm10_l2_heavy_4cores) | -22.50% | **-15.15%** | 11.29% | 2.38 |
| 8 | DRRIP | LRU | +8.85% | +52.93% (bm10_l2_heavy_4cores) | -22.01% | **-15.11%** | 12.10% | 4.76 |
| 8 | FIFO | SRRIP | +9.56% | +52.58% (bm10_l2_heavy_4cores) | -22.43% | **-15.01%** | 11.30% | 2.16 |
| 8 | RR | SRRIP | +9.56% | +52.58% (bm10_l2_heavy_4cores) | -22.43% | **-15.01%** | 11.30% | 2.16 |
| 8 | Tree-PLRU | SRRIP | +9.57% | +52.58% (bm10_l2_heavy_4cores) | -22.43% | **-15.01%** | 11.30% | 2.31 |
| 8 | LRU | SRRIP | +9.57% | +52.58% (bm10_l2_heavy_4cores) | -22.43% | **-15.00%** | 11.30% | 3.00 |
| 8 | SRRIP | SRRIP | +9.60% | +52.58% (bm10_l2_heavy_4cores) | -22.44% | **-14.99%** | 11.28% | 2.75 |
| 8 | SRRIP | DRRIP | +10.23% | +57.41% (bm12_l2_dynamic_4phases) | -22.73% | **-14.83%** | 10.83% | 2.75 |

## Top 10 with Δ time ≤ 1% geomean and ≤ 5% worst case

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 16 | DRRIP | DRRIP | -0.68% | +0.81% (bm06_vvadd) | -0.97% | **-1.64%** | 5.33% | 2.76 |
| 16 | DRRIP | BRRIP | -0.68% | +0.81% (bm06_vvadd) | -0.95% | **-1.63%** | 5.33% | 2.76 |
| 16 | DRRIP | Tree-PLRU | -0.66% | +0.81% (bm06_vvadd) | -0.79% | **-1.44%** | 5.42% | 1.70 |
| 16 | DRRIP | SRRIP | -0.62% | +0.81% (bm06_vvadd) | -0.78% | **-1.39%** | 5.41% | 2.76 |
| 16 | DRRIP | LRU | -0.61% | +0.81% (bm06_vvadd) | -0.73% | **-1.33%** | 5.44% | 4.76 |
| 16 | DRRIP | Random | -0.72% | +0.81% (bm06_vvadd) | -0.60% | **-1.32%** | 5.52% | 0.76 |
| 16 | DRRIP | NRU | -0.62% | +0.81% (bm06_vvadd) | -0.67% | **-1.29%** | 5.48% | 1.76 |
| 16 | DRRIP | FIFO | -0.61% | +0.81% (bm06_vvadd) | -0.60% | **-1.20%** | 5.53% | 1.01 |
| 16 | DRRIP | RR | -0.61% | +0.81% (bm06_vvadd) | -0.60% | **-1.20%** | 5.53% | 1.01 |
| 16 | Random | BRRIP | -0.37% | +0.09% (bm06_vvadd) | -0.64% | **-1.01%** | 5.31% | 2.00 |

## Best replacement pair per L2 way count

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 16 | DRRIP | DRRIP | -0.68% | +0.81% (bm06_vvadd) | -0.97% | **-1.64%** | 5.33% | 2.76 |
| 16 | RR (RTL) | FIFO (RTL) | +0.00% | +0.00% (bm01_coremark) | +0.00% | **+0.00%** | 5.42% | 0.41 |
| 12 | DRRIP | Random | +2.74% | +19.26% (bm10_l2_heavy_4cores) | -11.91% | **-9.50%** | 7.75% | 0.76 |
| 12 | RR (RTL) | FIFO (RTL) | +6.53% | +46.43% (bm10_l2_heavy_4cores) | -8.42% | **-2.44%** | 8.47% | 0.41 |
| 8 | DRRIP | SRRIP | +8.15% | +43.07% (bm10_l2_heavy_4cores) | -23.64% | **-17.42%** | 10.91% | 2.76 |
| 8 | RR (RTL) | FIFO (RTL) | +11.05% | +64.50% (bm10_l2_heavy_4cores) | -20.41% | **-11.61%** | 12.60% | 0.41 |
| 4 | DRRIP | DRRIP | +18.81% | +81.32% (bm09_l2_medium_2cores) | -28.13% | **-14.62%** | 19.04% | 2.76 |
| 4 | RR (RTL) | FIFO (RTL) | +22.73% | +116.91% (bm09_l2_medium_2cores) | -23.85% | **-6.54%** | 22.19% | 0.41 |
| 2 | DRRIP | DRRIP | +26.19% | +92.61% (bm09_l2_medium_2cores) | -19.95% | **+1.02%** | 30.24% | 2.76 |
| 2 | RR (RTL) | FIFO (RTL) | +30.95% | +107.97% (bm09_l2_medium_2cores) | -13.89% | **+12.76%** | 33.88% | 0.41 |

## L2 replacement at 16 ways (L1 = RR as in the RTL)

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 16 | RR | BRRIP | -0.22% | +0.12% (bm12_l2_dynamic_4phases) | -0.33% | **-0.55%** | 5.40% | 2.16 |
| 16 | RR | DRRIP | -0.15% | +0.03% (bm12_l2_dynamic_4phases) | -0.36% | **-0.51%** | 5.31% | 2.16 |
| 16 | RR | Tree-PLRU | -0.06% | +0.10% (bm12_l2_dynamic_4phases) | -0.21% | **-0.27%** | 5.29% | 1.09 |
| 16 | RR | SRRIP | -0.01% | +0.04% (bm12_l2_dynamic_4phases) | -0.18% | **-0.20%** | 5.29% | 2.16 |
| 16 | RR | LRU | -0.01% | +0.00% (bm01_coremark) | -0.15% | **-0.16%** | 5.31% | 4.16 |
| 16 | RR | NRU | -0.01% | +0.01% (bm11_l2_stream_mix) | -0.06% | **-0.07%** | 5.38% | 1.16 |
| 16 | RR | Random | -0.10% | +2.01% (bm12_l2_dynamic_4phases) | +0.03% | **-0.07%** | 5.42% | 0.16 |
| 16 | RR | RR | +0.00% | +0.00% (bm01_coremark) | +0.00% | **+0.00%** | 5.42% | 0.41 |
| 16 | RR | FIFO | +0.00% | +0.00% (bm01_coremark) | +0.00% | **+0.00%** | 5.42% | 0.41 |

## L2 replacement at 12 ways (L1 = RR as in the RTL)

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 12 | RR | DRRIP | +4.85% | +29.97% (bm10_l2_heavy_4cores) | -11.55% | **-7.26%** | 7.14% | 2.16 |
| 12 | RR | BRRIP | +4.41% | +30.05% (bm10_l2_heavy_4cores) | -11.13% | **-7.21%** | 7.57% | 2.16 |
| 12 | RR | Random | +4.05% | +25.94% (bm10_l2_heavy_4cores) | -10.58% | **-6.95%** | 7.88% | 0.16 |
| 12 | RR | SRRIP | +5.22% | +31.51% (bm10_l2_heavy_4cores) | -10.91% | **-6.26%** | 7.31% | 2.16 |
| 12 | RR | NRU | +5.21% | +33.86% (bm10_l2_heavy_4cores) | -10.35% | **-5.68%** | 7.69% | 1.16 |
| 12 | RR | Tree-PLRU | +4.70% | +31.97% (bm10_l2_heavy_4cores) | -9.88% | **-5.64%** | 8.09% | 1.09 |
| 12 | RR | LRU | +5.89% | +42.17% (bm10_l2_heavy_4cores) | -8.94% | **-3.58%** | 8.28% | 4.16 |
| 12 | RR | RR | +6.53% | +46.43% (bm10_l2_heavy_4cores) | -8.42% | **-2.44%** | 8.47% | 0.41 |
| 12 | RR | FIFO | +6.53% | +46.43% (bm10_l2_heavy_4cores) | -8.42% | **-2.44%** | 8.47% | 0.41 |

## L2 replacement at 8 ways (L1 = RR as in the RTL)

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 8 | RR | SRRIP | +9.56% | +52.58% (bm10_l2_heavy_4cores) | -22.43% | **-15.01%** | 11.30% | 2.16 |
| 8 | RR | DRRIP | +10.35% | +59.53% (bm12_l2_dynamic_4phases) | -22.63% | **-14.62%** | 10.89% | 2.16 |
| 8 | RR | NRU | +10.96% | +61.12% (bm10_l2_heavy_4cores) | -20.50% | **-11.79%** | 12.38% | 1.16 |
| 8 | RR | RR | +11.05% | +64.50% (bm10_l2_heavy_4cores) | -20.41% | **-11.61%** | 12.60% | 0.41 |
| 8 | RR | FIFO | +11.05% | +64.50% (bm10_l2_heavy_4cores) | -20.41% | **-11.61%** | 12.60% | 0.41 |
| 8 | RR | BRRIP | +10.95% | +75.06% (bm12_l2_dynamic_4phases) | -20.27% | **-11.54%** | 12.34% | 2.16 |
| 8 | RR | LRU | +11.28% | +68.66% (bm10_l2_heavy_4cores) | -20.23% | **-11.23%** | 12.75% | 4.16 |
| 8 | RR | Random | +10.86% | +57.25% (bm10_l2_heavy_4cores) | -19.79% | **-11.07%** | 12.47% | 0.16 |
| 8 | RR | Tree-PLRU | +11.39% | +62.41% (bm10_l2_heavy_4cores) | -19.88% | **-10.75%** | 12.60% | 1.09 |

## L2 replacement at 4 ways (L1 = RR as in the RTL)

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 4 | RR | DRRIP | +20.92% | +92.64% (bm09_l2_medium_2cores) | -26.75% | **-11.42%** | 19.61% | 2.16 |
| 4 | RR | SRRIP | +21.58% | +103.25% (bm09_l2_medium_2cores) | -25.00% | **-8.81%** | 21.52% | 2.16 |
| 4 | RR | BRRIP | +19.21% | +85.03% (bm09_l2_medium_2cores) | -22.24% | **-7.30%** | 22.17% | 2.16 |
| 4 | RR | NRU | +22.35% | +110.05% (bm09_l2_medium_2cores) | -24.12% | **-7.16%** | 22.13% | 1.16 |
| 4 | RR | Random | +21.37% | +97.85% (bm09_l2_medium_2cores) | -23.48% | **-7.13%** | 21.80% | 0.16 |
| 4 | RR | Tree-PLRU | +22.79% | +115.67% (bm09_l2_medium_2cores) | -24.32% | **-7.07%** | 21.88% | 1.09 |
| 4 | RR | LRU | +22.86% | +116.63% (bm09_l2_medium_2cores) | -24.31% | **-7.01%** | 21.81% | 4.16 |
| 4 | RR | RR | +22.73% | +116.91% (bm09_l2_medium_2cores) | -23.85% | **-6.54%** | 22.19% | 0.41 |
| 4 | RR | FIFO | +22.73% | +116.91% (bm09_l2_medium_2cores) | -23.85% | **-6.54%** | 22.19% | 0.41 |

## L2 replacement at 2 ways (L1 = RR as in the RTL)

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 2 | RR | DRRIP | +29.25% | +104.55% (bm09_l2_medium_2cores) | -17.51% | **+6.61%** | 31.39% | 2.16 |
| 2 | RR | BRRIP | +28.91% | +104.48% (bm09_l2_medium_2cores) | -16.88% | **+7.15%** | 31.80% | 2.16 |
| 2 | RR | Random | +30.38% | +113.62% (bm09_l2_medium_2cores) | -15.95% | **+9.58%** | 32.47% | 0.16 |
| 2 | RR | SRRIP | +30.47% | +115.14% (bm09_l2_medium_2cores) | -14.96% | **+10.96%** | 33.25% | 2.16 |
| 2 | RR | RR | +30.95% | +107.97% (bm09_l2_medium_2cores) | -13.89% | **+12.76%** | 33.88% | 0.41 |
| 2 | RR | FIFO | +30.95% | +107.97% (bm09_l2_medium_2cores) | -13.89% | **+12.76%** | 33.88% | 0.41 |
| 2 | RR | LRU | +31.71% | +116.21% (bm08_l2_light_1core) | -13.38% | **+14.09%** | 34.23% | 4.16 |
| 2 | RR | Tree-PLRU | +31.71% | +116.21% (bm08_l2_light_1core) | -13.38% | **+14.09%** | 34.23% | 1.09 |
| 2 | RR | NRU | +31.71% | +116.21% (bm08_l2_light_1core) | -13.38% | **+14.09%** | 34.23% | 1.16 |

## L1 replacement at 16 ways (L2 = FIFO as in the RTL)

| L2 ways | L1 repl | L2 repl | Δ time (geomean) | worst Δ time | Δ energy | Δ EDP | mean L2 miss rate | repl. state (KiB) |
|---:|---|---|---:|---:|---:|---:|---:|---:|
| 16 | DRRIP | FIFO | -0.61% | +0.81% (bm06_vvadd) | -0.60% | **-1.20%** | 5.53% | 1.01 |
| 16 | Random | FIFO | -0.27% | +0.09% (bm06_vvadd) | -0.27% | **-0.53%** | 5.49% | 0.25 |
| 16 | NRU | FIFO | -0.04% | +0.00% (bm05_qsort_rsort) | -0.04% | **-0.08%** | 5.43% | 0.62 |
| 16 | Tree-PLRU | FIFO | -0.00% | +0.01% (bm05_qsort_rsort) | -0.00% | **-0.00%** | 5.42% | 0.56 |
| 16 | SRRIP | FIFO | +0.00% | +0.02% (bm04_spmv) | -0.00% | **-0.00%** | 5.42% | 1.00 |
| 16 | RR | FIFO | +0.00% | +0.00% (bm01_coremark) | +0.00% | **+0.00%** | 5.42% | 0.41 |
| 16 | FIFO | FIFO | +0.00% | +0.00% (bm01_coremark) | +0.00% | **+0.00%** | 5.42% | 0.41 |
| 16 | LRU | FIFO | +0.00% | +0.03% (bm03_matmul) | +0.00% | **+0.00%** | 5.42% | 1.25 |
| 16 | BRRIP | FIFO | +0.06% | +9.92% (bm06_vvadd) | +0.11% | **+0.17%** | 5.40% | 1.00 |

## Per-benchmark oracle (lowest EDP with Δ time ≤ 5% for that benchmark)

| Benchmark | best configuration | Δ time | Δ energy | Δ EDP |
|---|---|---:|---:|---:|
| bm01_coremark | 2 ways, L1 FIFO, L2 SRRIP | +0.00% | -69.47% | -69.46% |
| bm02_dhrystone | 2 ways, L1 FIFO, L2 SRRIP | +0.00% | -65.57% | -65.57% |
| bm03_matmul | 2 ways, L1 NRU, L2 Random | +1.18% | -62.36% | -61.92% |
| bm04_spmv | 8 ways, L1 Random, L2 Tree-PLRU | -0.95% | -38.26% | -38.85% |
| bm05_qsort_rsort | 8 ways, L1 FIFO, L2 SRRIP | +0.41% | -37.69% | -37.44% |
| bm06_vvadd | 12 ways, L1 RR, L2 NRU | -1.10% | -18.93% | -19.82% |
| bm07_memcpy | 16 ways, L1 Random, L2 Tree-PLRU | -1.03% | -0.92% | -1.94% |
| bm08_l2_light_1core | 4 ways, L1 BRRIP, L2 NRU | -3.85% | -56.08% | -57.77% |
| bm09_l2_medium_2cores | 8 ways, L1 BRRIP, L2 SRRIP | +1.43% | -31.54% | -30.56% |
| bm10_l2_heavy_4cores | 16 ways, L1 BRRIP, L2 LRU | -1.54% | -1.63% | -3.14% |
| bm11_l2_stream_mix | 2 ways, L1 BRRIP, L2 DRRIP | -1.06% | -38.70% | -39.34% |
| bm12_l2_dynamic_4phases | 16 ways, L1 BRRIP, L2 NRU | -2.09% | -2.13% | -4.18% |

## Pareto front (geomean time vs geomean energy)

| configuration | Δ time | Δ energy | Δ EDP |
|---|---:|---:|---:|
| 16 ways, L1 DRRIP, L2 Random | -0.72% | -0.60% | -1.32% |
| 16 ways, L1 DRRIP, L2 DRRIP | -0.68% | -0.97% | -1.64% |
| 12 ways, L1 DRRIP, L2 Random | +2.74% | -11.91% | -9.50% |
| 12 ways, L1 DRRIP, L2 NRU | +3.26% | -12.17% | -9.30% |
| 12 ways, L1 DRRIP, L2 SRRIP | +3.63% | -12.37% | -9.19% |
| 12 ways, L1 DRRIP, L2 DRRIP | +3.65% | -12.54% | -9.36% |
| 8 ways, L1 DRRIP, L2 SRRIP | +8.15% | -23.64% | -17.42% |
| 4 ways, L1 DRRIP, L2 Random | +18.62% | -25.43% | -11.54% |
| 4 ways, L1 DRRIP, L2 DRRIP | +18.81% | -28.13% | -14.62% |

Replacement-state storage (KiB) = 4 x (L1I 64 sets x 4 ways + L1D 64 x 8) + L2 512 x 16, bits per set: RR/FIFO log2(W), LRU W·log2(W), Tree-PLRU W-1, NRU W, SRRIP/BRRIP/DRRIP 2W (+10-bit PSEL per cache for DRRIP), Random 0. It is not included in the energy.

