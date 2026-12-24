// Copyright 2026 Gem5 x CVA6 Project
// Parameters of the synthesizable shared L2 (l2_subsystem.sv): 512 KiB, 16 ways, 512 sets, 64-byte
// lines, 8 power segments per way (configuration seg8, ./spec.md section 0).

package l2_syn_pkg;

    localparam int unsigned N_CORES  = 4;
    localparam int unsigned N_WAYS   = 16;
    localparam int unsigned N_SETS   = 512;
    localparam int unsigned N_SEGS   = 8;       // one data SRAM macro per way and segment (4 KiB)
    localparam int unsigned N_MSHR   = 16;
    localparam int unsigned N_WB     = 4;       // write-back buffers
    localparam int unsigned PADDR_W  = 40;      // physical address bits the tags cover
    localparam int unsigned DATA_W   = 256;     // data SRAM and memory bus: 2 beats per line
    localparam int unsigned REQ_W    = 128;     // one L2 request reads or writes at most 16 bytes

    localparam int unsigned CORE_W   = $clog2(N_CORES);
    localparam int unsigned WAY_W    = $clog2(N_WAYS);
    localparam int unsigned SET_W    = $clog2(N_SETS);
    localparam int unsigned SEG_W    = $clog2(N_SEGS);
    localparam int unsigned ROW_W    = SET_W - SEG_W;           // set inside a segment
    localparam int unsigned OFS_W    = 6;
    localparam int unsigned LINE_W   = PADDR_W - OFS_W;         // line address
    localparam int unsigned TAG_W    = LINE_W - SET_W;
    localparam int unsigned MSHR_W   = $clog2(N_MSHR);
    localparam int unsigned WB_W     = $clog2(N_WB);
    localparam int unsigned N_BEATS  = 512 / DATA_W;            // per line
    localparam int unsigned BEAT_W   = $clog2(N_BEATS);
    localparam int unsigned TAG_WAYS = 4;                       // ways in one tag SRAM macro

    // Round robin: one-hot, first request from position ptr upwards, else the first one
    function automatic logic [3:0] rr4(input logic [3:0] req, input logic [1:0] ptr);
        logic [3:0] hi;
        hi = req & (4'hF << ptr);
        return (hi != '0) ? (hi & (~hi + 4'd1)) : (req & (~req + 4'd1));
    endfunction
    function automatic logic [7:0] rr8(input logic [7:0] req, input logic [2:0] ptr);
        logic [7:0] hi;
        hi = req & (8'hFF << ptr);
        return (hi != '0) ? (hi & (~hi + 8'd1)) : (req & (~req + 8'd1));
    endfunction
    function automatic logic [1:0] enc4(input logic [3:0] one);
        return {one[3] | one[2], one[3] | one[1]};
    endfunction

endpackage
