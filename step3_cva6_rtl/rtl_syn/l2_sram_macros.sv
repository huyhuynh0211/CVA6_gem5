// Copyright 2026 Gem5 x CVA6 Project
// SRAM macros of the shared L2: single port, synchronous read, write mask and the two power pins of a
// macro with built-in power gating:
//   sd_i   shut down: contents lost, output clamped to 0
//   ret_i  retention voltage: contents kept, no access allowed
//
//   l2_sram_128x256   data, 4 KiB: one way of one segment, byte mask
//   l2_sram_64x100    tags of 4 ways of one segment, one mask bit per way
//
// Synthesis (`SYNTHESIS): empty modules, to be replaced by wrappers of the foundry macros. The port
// list is what SRAM compilers offer; polarity and names differ.
// Simulation: l2_sram_1rw. Rows not written since the last power-up read as garbage; an access
// without power, in retention or too early after either one is an error.

`ifdef SYNTHESIS
(* blackbox *)
module l2_sram_128x256 (
    input  logic         clk_i, sd_i, ret_i, ce_i, we_i,
    input  logic [6:0]   addr_i,
    input  logic [255:0] wdata_i,
    input  logic [31:0]  wmask_i,
    output logic [255:0] rdata_o
);
endmodule

(* blackbox *)
module l2_sram_64x100 (
    input  logic         clk_i, sd_i, ret_i, ce_i, we_i,
    input  logic [5:0]   addr_i,
    input  logic [99:0]  wdata_i,
    input  logic [3:0]   wmask_i,
    output logic [99:0]  rdata_o
);
endmodule
`else
module l2_sram_128x256 (
    input  logic         clk_i, sd_i, ret_i, ce_i, we_i,
    input  logic [6:0]   addr_i,
    input  logic [255:0] wdata_i,
    input  logic [31:0]  wmask_i,
    output logic [255:0] rdata_o
);
    l2_sram_1rw #(.ROWS(128), .WIDTH(256), .MASK_W(32)) i_model (.*);
endmodule

module l2_sram_64x100 (
    input  logic         clk_i, sd_i, ret_i, ce_i, we_i,
    input  logic [5:0]   addr_i,
    input  logic [99:0]  wdata_i,
    input  logic [3:0]   wmask_i,
    output logic [99:0]  rdata_o
);
    // tags of invalid ways are read as well: garbage is no error here
    l2_sram_1rw #(.ROWS(64), .WIDTH(100), .MASK_W(4), .POISON(1'b0)) i_model (.*);
endmodule

module l2_sram_1rw #(
    parameter int unsigned ROWS    = 128,
    parameter int unsigned WIDTH   = 256,
    parameter int unsigned MASK_W  = 32,          // write mask bits, WIDTH / MASK_W data bits each
    parameter int unsigned T_PWR   = 5,           // cycles from sd_i = 0 to the first access
    parameter int unsigned T_RET   = 1,           // cycles from ret_i = 0 to the first access
    parameter bit          POISON  = 1'b1,        // garbage from a row without data is an error
    localparam int unsigned ADDR_W = $clog2(ROWS)
) (
    input  logic              clk_i,
    input  logic              sd_i,
    input  logic              ret_i,
    input  logic              ce_i,
    input  logic              we_i,
    input  logic [ADDR_W-1:0] addr_i,
    input  logic [WIDTH-1:0]  wdata_i,
    input  logic [MASK_W-1:0] wmask_i,
    output logic [WIDTH-1:0]  rdata_o             // valid in the cycle after the read, then held
);

    localparam int unsigned GRP = WIDTH / MASK_W;
    localparam logic [WIDTH-1:0] GARBAGE = WIDTH'({(WIDTH / 8 + 1){8'hA5}});

    logic [WIDTH-1:0]  mem [ROWS];
    logic [ROWS-1:0]   written_q;                 // since the last power-up
    logic [WIDTH-1:0]  bitmask;
    logic [3:0]        pwr_q, ret_q;              // cycles with power / at full voltage
    int unsigned       err_cnt;
    bit                lose_ret = 0;              // +L2_RET_LOSS: retention loses the contents (test)
    initial lose_ret = $test$plusargs("L2_RET_LOSS");

    always_comb for (int i = 0; i < WIDTH; i++) bitmask[i] = wmask_i[i / GRP];

    initial begin
        err_cnt   = 0;
        written_q = '0;
        pwr_q     = '0;
        ret_q     = '0;
    end
    always_ff @(posedge clk_i) begin
        pwr_q <= sd_i ? 4'd0 : (pwr_q == 4'hF) ? pwr_q : pwr_q + 4'd1;
        ret_q <= (sd_i || ret_i) ? 4'd0 : (ret_q == 4'hF) ? ret_q : ret_q + 4'd1;
        if (sd_i || (ret_i && lose_ret)) begin
            written_q <= '0;
        end else if (ce_i) begin
            if (ret_i || 32'(pwr_q) < T_PWR || 32'(ret_q) < T_RET) begin
                err_cnt <= err_cnt + 1;
                if (err_cnt < 4)
                    $display("[SRAM ERROR] %m: access in retention or before wakeup (pwr %0d ret %0d)", pwr_q, ret_q);
                rdata_o <= GARBAGE;
            end else if (we_i) begin
                mem[addr_i]       <= (written_q[addr_i] ? mem[addr_i] : GARBAGE) & ~bitmask | wdata_i & bitmask;
                written_q[addr_i] <= 1'b1;
            end else begin
                rdata_o <= written_q[addr_i] ? mem[addr_i] : GARBAGE;
                if (POISON && !written_q[addr_i]) begin
                    err_cnt <= err_cnt + 1;
                    if (err_cnt < 4) $display("[SRAM ERROR] %m: read of row %0d without data", addr_i);
                end
            end
        end
        if (sd_i) begin
            rdata_o <= '0;
            if (ce_i) begin
                err_cnt <= err_cnt + 1;
                if (err_cnt < 4) $display("[SRAM ERROR] %m: access without power");
            end
        end
    end
endmodule
`endif
