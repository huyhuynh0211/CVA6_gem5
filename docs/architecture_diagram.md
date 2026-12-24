# Gem5xCVA6: architecture

State of 2026-12-24, final configuration `syn8`: the controller `seg_guard` with 8 segments per way in the synthesizable L2 of [`step3_cva6_rtl/rtl_syn/`](../step3_cva6_rtl/rtl_syn/). `seg8` is the same controller on the older L2 without a data path. Numbers and timing rules: [`spec.md`](../spec.md) section 14.

| Figure | Shows | Script |
| :--- | :--- | :--- |
| [cva6_4core_l2_architecture](cva6_4core_l2_architecture.png) ([svg](cva6_4core_l2_architecture.svg)) | whole cluster: 4 cores, crossbar, L2, memory | [`draw_cva6_4core_l2_arch.py`](../scripts/draw_cva6_4core_l2_arch.py) |
| [diagram_1_l2_ws_top](diagram_1_l2_ws_top.png) ([svg](diagram_1_l2_ws_top.svg)) | inside the L2, module by module: pipeline, MSHRs, SRAM macros, power controller | [`draw_rtl_block_diagrams.py`](../scripts/draw_rtl_block_diagrams.py) |
| [cva6_current_architecture](cva6_current_architecture.png) ([svg](cva6_current_architecture.svg)) | one CVA6 core with its L1 caches | [`draw_cva6_current_arch.py`](../scripts/draw_cva6_current_arch.py) |
| [cva6_gem5_architecture](cva6_gem5_architecture.png) ([svg](cva6_gem5_architecture.svg)) | gem5 model of the cluster (`--core cva6`) | [`draw_architecture.py`](../scripts/draw_architecture.py) |

Draw them again from the repository root (needs matplotlib):

```bash
for f in scripts/draw_*.py; do .venv/bin/python "$f"; done
```

## Block diagram

```mermaid
flowchart TB
    subgraph CORES["4 x cva6.sv (fpga_linux_cv64a6)"]
        direction LR
        C0["Core 0<br/>L1I 16 KiB, L1D 32 KiB write-through"]
        C1["Core 1"]
        C2["Core 2"]
        C3["Core 3"]
    end
    XBAR["axi_xbar<br/>one read and one write in flight per core"]
    ROM["Boot ROM"]
    subgraph L2["Shared L2: l2_subsystem.sv, 512 KiB, 16 ways, write-back, FIFO"]
        SLV["l2_axi_slave<br/>AMO, LR/SC"]
        subgraph CORE["l2_core"]
            PIPE["pipeline<br/>hit after 4 cycles"]
            MSHR["16 MSHRs with line data<br/>fill engine"]
            TAG["l2_tag_array<br/>32 macros; valid, dirty,<br/>FIFO pointer: flip-flops"]
            DATA["l2_data_array<br/>128 macros of 4 KiB<br/>16 ways x 8 segments"]
        end
        CTRL["l2_seg_power_ctrl"]
        WB["l2_wb_buffer<br/>4 lines"]
    end
    MEM["Memory: l2_axi_mem.sv<br/>32 MiB, 28 cycles"]

    C0 & C1 & C2 & C3 <-- "AXI4, 64 bit" --> XBAR
    XBAR <--> ROM
    XBAR <-- "AXI4, 64 bit, atomics" --> SLV
    SLV -- "requests" --> PIPE
    PIPE -- "answers of hits" --> SLV
    MSHR -- "answers of misses" --> SLV
    PIPE <--> TAG
    PIPE <--> DATA
    PIPE -- "misses" --> MSHR
    MSHR -- "fill" --> DATA
    CORE -- "requests, misses, fills" --> CTRL
    CTRL -- "usable ways, wait cycles, fill go" --> CORE
    CTRL -- "sd, ret" --> TAG & DATA
    DATA -- "dirty victim" --> WB
    MSHR <-- "line reads, 256 bit" --> MEM
    WB -- "write-backs, 256 bit" --> MEM
```

## Not in this design

- Debug module, CLINT, PLIC, UART. The interrupt and debug inputs of the cores are tied to 0.
- Coherence between the L1 caches. The programs synchronise with AMOs, which the L2 executes.
- DRAM banks, rows and refresh. The memory answers after a fixed 28 cycles.
- Layout of the L2. The netlist is synthesized with standard cells at 45 nm, the SRAM macros are models.

## Other configurations in the repository

- `step3_cva6_rtl/rtl/` holds the L2 without a data path (tags and timing only) and the older controllers (`atd_dirty_aware` / `atd_stream2`, `footprint_guard`).
- `cva6_core_tile_l1_ws.sv` is the blocking RV64IMA core tile of the results labelled "core tile" in the [README](../README.md). gem5 still uses its model by default (`--core tile`).

The figures of these configurations are in the git history of this folder.
