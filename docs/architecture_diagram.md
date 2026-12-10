# Gem5xCVA6 — Architecture as modeled (step 1–3)

- SoC as modeled (RTL = gem5): [cva6_4core_l2_architecture.png](cva6_4core_l2_architecture.png) · [svg](cva6_4core_l2_architecture.svg)
- L2 way-shutdown subsystem (step-3 final): [diagram_1_l2_ws_top.png](diagram_1_l2_ws_top.png) · [svg](diagram_1_l2_ws_top.svg)
- Step-2 gem5 model structure: [cva6_gem5_architecture.png](cva6_gem5_architecture.png) · [svg](cva6_gem5_architecture.svg)

Final configuration: L1_REPL = 1 (DRRIP), L2_REPL = 1 (DRRIP), controller `atd_dirty_aware`, STREAM_WAYS = 2.
The only arbiter in the system is the L2XBar round-robin arbiter between the four tiles and the shared L2.

## Mermaid system diagram

```mermaid
flowchart TB
    subgraph CLUSTER["4 core tiles (cva6_core_tile_l1_ws)"]
        direction LR
        T0["Tile 0<br/>RV64IMA_Zicsr blocking core<br/>L1I 16 KiB 4-way · L1D 32 KiB 8-way WT<br/>1 outstanding L2 request"]
        T1["Tile 1<br/>(same)"]
        T2["Tile 2<br/>(same)"]
        T3["Tile 3<br/>(same)"]
    end

    XBAR["L2XBar — 4-port round-robin arbiter<br/>1 grant / cycle · registered request · no re-grant of the tile being answered"]

    subgraph L2SUB["Shared L2 subsystem"]
        L2["cva6_shared_l2_16way_ws<br/>512 KiB · 16-way · 512 sets · 64 B · WB + write-allocate · tag-only<br/>DRRIP · hit 4 / miss 32 / dirty victim 42 / +6 wakeup<br/>1 request / cycle, no MSHR · L1D invalidation broadcast on every write<br/>per-way dirty counters · flush engine 16 sets / cycle"]
        WS["l2_way_shutdown_ctrl (atd_dirty_aware)<br/>ATD 16 sampled sets × 16-deep LRU · epoch 2048 accesses<br/>streaming → 2 ways · else k* at 98.5 % (even, 2..16)<br/>dirty guard 96 · wakeup 6 cycles"]
        WS -- "way_en · way_sd · wakeup_stall · flush_req/way" --> L2
        L2 -- "flush_done · way_dirty_cnt" --> WS
    end

    DRAM["dram_mem — 32 MiB functional array @ 0x8000_0000<br/>(data of all tiles; miss / WB cost = latency number)"]
    TB["Testbench: Verilator sim_main.cpp / gem5 Cva6SocMonitor<br/>tohost, ROI (boot_ready → tohost), CSV_LINE, CACTI energy, EDP"]

    T0 & T1 & T2 & T3 -- "req: valid · is_write · addr" --> XBAR
    XBAR -- "resp: valid · latency" --> T0 & T1 & T2 & T3
    XBAR -- "req_valid · core_id · is_write · addr" --> L2
    XBAR -. "snoop" .-> WS
    L2 -. "l1_inval (valid · src_core · addr)" .-> T0 & T1 & T2 & T3
    T0 & T1 & T2 & T3 <-- "imem / dmem data" --> DRAM
    L2 & WS --> TB
```

## Not modeled (target CVA6 SoC of the original plan)

6-stage pipeline / memory-level parallelism, AXI4 system bus and peripherals (UART, PLIC, CLINT),
L2 MSHRs and non-blocking fills, L2 data array (energy computed analytically), DRAM timing and bandwidth,
coherence directory (broadcast invalidation instead), MinorCPU (gem5 uses TimingSimpleCPU + Cva6CoreTiming).
`axi_l2_wb_wrap.sv` is a legacy wrapper and is not part of the simulated design.
