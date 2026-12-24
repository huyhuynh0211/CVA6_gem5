# Final configuration vs RR/FIFO, 16 ways always on

ELFs `build_noclear/`: no start-up stage.

| Model | Avg ways | Worst miss-rate change | Worst IPC loss | Worst ROI time | Array leakage saving | L2 leakage saving | EDP (geomean) | Targets |
|---|---:|---:|---:|---:|---:|---:|---:|---|
| old | 9.70 | +0.036 pp | 0.40% | +0.02% | 37.8% | 31.7% | -33.73% | 12/12 |
| mshr | 9.75 | +0.016 pp | 0.44% | +0.44% | 37.5% | 31.4% | -33.41% | 12/12 |

## old

| Benchmark | Avg ways | L2 leakage saving | Miss-rate change | IPC loss | ROI time | EDP | Targets |
|---|---:|---:|---:|---:|---:|---:|---|
| bm01_coremark | 2.99 | 65.5% | +0.005 pp | +0.00% | +0.00% | -64.83% | ok |
| bm02_dhrystone | 2.00 | 70.4% | +0.000 pp | +0.00% | +0.00% | -66.77% | ok |
| bm03_matmul | 8.95 | 35.5% | +0.001 pp | -0.01% | -0.01% | -34.00% | ok |
| bm04_spmv | 7.72 | 41.7% | +0.008 pp | -0.00% | -0.00% | -38.56% | ok |
| bm05_qsort_rsort | 9.96 | 30.4% | +0.006 pp | +0.00% | +0.00% | -28.85% | ok |
| bm06_vvadd | 11.22 | 24.1% | +0.013 pp | +0.02% | +0.02% | -20.94% | ok |
| bm07_memcpy | 12.44 | 17.9% | +0.036 pp | -1.69% | -1.66% | -16.17% | ok |
| bm08_l2_light_1core | 4.93 | 55.7% | +0.000 pp | +0.00% | +0.00% | -52.26% | ok |
| bm09_l2_medium_2cores | 9.72 | 31.6% | +0.006 pp | -0.02% | -0.02% | -27.81% | ok |
| bm10_l2_heavy_4cores | 14.89 | 5.6% | +0.015 pp | +0.02% | +0.02% | -4.77% | ok |
| bm11_l2_stream_mix | 15.80 | 1.0% | +0.032 pp | +0.40% | +0.02% | -0.52% | ok |
| bm12_l2_dynamic_4phases | 15.75 | 1.3% | +0.007 pp | +0.18% | -0.31% | -1.69% | ok |

## mshr

| Benchmark | Avg ways | L2 leakage saving | Miss-rate change | IPC loss | ROI time | EDP | Targets |
|---|---:|---:|---:|---:|---:|---:|---|
| bm01_coremark | 2.99 | 65.5% | +0.005 pp | -0.06% | -0.06% | -64.87% | ok |
| bm02_dhrystone | 2.00 | 70.4% | +0.000 pp | +0.00% | +0.00% | -66.80% | ok |
| bm03_matmul | 9.92 | 30.6% | +0.001 pp | +0.01% | +0.01% | -29.31% | ok |
| bm04_spmv | 7.70 | 41.8% | +0.008 pp | +0.02% | +0.02% | -38.68% | ok |
| bm05_qsort_rsort | 9.91 | 30.7% | +0.005 pp | -0.01% | -0.00% | -29.12% | ok |
| bm06_vvadd | 11.38 | 23.3% | +0.016 pp | -1.76% | -1.73% | -22.76% | ok |
| bm07_memcpy | 12.36 | 18.3% | +0.009 pp | +0.44% | +0.44% | -13.75% | ok |
| bm08_l2_light_1core | 4.93 | 55.7% | +0.000 pp | +0.00% | +0.00% | -52.32% | ok |
| bm09_l2_medium_2cores | 9.73 | 31.5% | +0.002 pp | +0.01% | +0.01% | -27.71% | ok |
| bm10_l2_heavy_4cores | 14.62 | 6.9% | +0.011 pp | +0.09% | +0.09% | -5.74% | ok |
| bm11_l2_stream_mix | 15.79 | 1.1% | -0.003 pp | -0.03% | -0.09% | -0.78% | ok |
| bm12_l2_dynamic_4phases | 15.68 | 1.6% | +0.002 pp | +0.12% | +0.07% | -1.31% | ok |
