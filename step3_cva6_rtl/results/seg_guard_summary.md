# seg_guard vs RR/FIFO, 16 ways always on

ELFs `build_noclear/`: no start-up stage.

| Model | Avg ways | Worst miss-rate change | Worst IPC loss | Worst ROI time | Array leakage saving | L2 leakage saving | EDP (geomean) | Targets |
|---|---:|---:|---:|---:|---:|---:|---:|---|
| seg | 8.19 | +0.000 pp | 0.51% | +0.51% | 68.1% | 57.1% | -53.12% | 12/12 |
| seg_awake | 8.19 | +0.000 pp | 0.51% | +0.51% | 46.9% | 39.3% | -42.00% | 12/12 |

## seg

| Benchmark | Avg ways | L2 leakage saving | Miss-rate change | IPC loss | ROI time | EDP | Targets |
|---|---:|---:|---:|---:|---:|---:|---|
| bm01_coremark | 0.84 | 78.0% | +0.000 pp | +0.01% | +0.01% | -77.21% | ok |
| bm02_dhrystone | 0.40 | 78.8% | +0.000 pp | -0.10% | -0.14% | -74.37% | ok |
| bm03_matmul | 6.91 | 58.2% | -0.000 pp | -0.05% | -0.05% | -54.98% | ok |
| bm04_spmv | 6.37 | 51.5% | -0.000 pp | -1.87% | -1.83% | -49.37% | ok |
| bm05_qsort_rsort | 7.95 | 54.0% | +0.000 pp | -0.00% | +0.00% | -50.58% | ok |
| bm06_vvadd | 9.71 | 54.8% | +0.000 pp | -1.50% | -1.48% | -47.60% | ok |
| bm07_memcpy | 10.85 | 52.7% | +0.000 pp | -0.05% | -0.05% | -39.13% | ok |
| bm08_l2_light_1core | 3.49 | 71.1% | +0.000 pp | -0.20% | -0.20% | -66.57% | ok |
| bm09_l2_medium_2cores | 8.11 | 59.2% | +0.000 pp | -0.00% | -0.00% | -51.02% | ok |
| bm10_l2_heavy_4cores | 13.69 | 44.3% | +0.000 pp | +0.51% | +0.51% | -35.30% | ok |
| bm11_l2_stream_mix | 15.66 | 39.2% | -0.002 pp | +0.29% | +0.28% | -21.38% | ok |
| bm12_l2_dynamic_4phases | 14.24 | 43.1% | +0.000 pp | +0.41% | +0.39% | -35.51% | ok |

## seg_awake

| Benchmark | Avg ways | L2 leakage saving | Miss-rate change | IPC loss | ROI time | EDP | Targets |
|---|---:|---:|---:|---:|---:|---:|---|
| bm01_coremark | 0.84 | 76.3% | +0.000 pp | -0.08% | -0.08% | -75.56% | ok |
| bm02_dhrystone | 0.40 | 78.5% | +0.000 pp | +0.00% | +0.00% | -73.98% | ok |
| bm03_matmul | 6.91 | 45.7% | +0.000 pp | -0.09% | -0.09% | -43.82% | ok |
| bm04_spmv | 6.37 | 48.4% | +0.000 pp | -1.97% | -1.94% | -46.84% | ok |
| bm05_qsort_rsort | 7.95 | 40.5% | +0.000 pp | +0.00% | +0.00% | -38.28% | ok |
| bm06_vvadd | 9.71 | 31.6% | +0.000 pp | -1.50% | -1.48% | -29.27% | ok |
| bm07_memcpy | 10.85 | 25.9% | +0.000 pp | -0.06% | -0.06% | -20.03% | ok |
| bm08_l2_light_1core | 3.49 | 63.0% | +0.000 pp | -1.27% | -1.25% | -60.01% | ok |
| bm09_l2_medium_2cores | 8.11 | 39.7% | +0.000 pp | +0.01% | +0.01% | -34.86% | ok |
| bm10_l2_heavy_4cores | 13.69 | 11.6% | -0.000 pp | +0.51% | +0.51% | -9.10% | ok |
| bm11_l2_stream_mix | 15.66 | 1.7% | -0.002 pp | +0.34% | +0.27% | -0.61% | ok |
| bm12_l2_dynamic_4phases | 14.24 | 8.9% | +0.000 pp | +0.40% | +0.38% | -7.13% | ok |
