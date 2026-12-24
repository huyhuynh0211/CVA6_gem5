// Copyright 2026 Gem5 x CVA6 Project
// Shared L2: tag / data pipeline, MSHRs with line data, in-order fill engine. Write-back,
// write-allocate, FIFO replacement. One access per cycle on one port, fill > demand.
//
//   G     grant (S0), tag SRAM read           G+1  tag compare, MSHR lookup (S1), write acknowledge
//   G+2   data SRAM access (S2)               G+3  read data, way select (S3)      G+4  answer
//   A request to a sleeping segment waits e cycles in S1 before its tag read and holds the port.
//
//   Miss: S1 allocates an MSHR, which keeps the written bytes and later the line of the memory.
//   Reads are answered from the MSHR as soon as it is the oldest entry, its line is complete and
//   the engine is free. Fill (slots n = 0, 1, .. on the port, data SRAM access in cycle n + 2):
//     clean victim   0, 1 write the line                        tag write in the last slot
//     dirty victim   0, 1 read the victim, 2, 3 write the line  victim tag read in slot 1
//
//   Same cycle behaviour as SharedL2Model of step2_gem5_model with syn = 1, fillWrCycles = 2,
//   victimWbCycles = 2 and memory data 28 cycles after the request.

module l2_core
    import l2_syn_pkg::*;
(
    input  logic                             clk_i,
    input  logic                             rst_ni,

    // Request, taken in a cycle with req_cand_i && req_gnt_o
    input  logic                             req_cand_i,
    output logic                             req_gnt_o,
    input  logic [CORE_W-1:0]                req_core_i,
    input  logic                             req_write_i,
    input  logic [PADDR_W-1:0]               req_addr_i,
    input  logic [REQ_W-1:0]                 s1_wdata_i,   // from the cycle after the grant until
    input  logic [REQ_W/8-1:0]               s1_be_i,      // the next grant
    output logic [N_CORES-1:0]               resp_valid_o, // read data / write acknowledge
    output logic [N_CORES-1:0][REQ_W-1:0]    resp_data_o,
    output logic [N_CORES-1:0]               core_busy_o,

    // Segment power controller
    input  logic [N_SEGS-1:0][N_WAYS-1:0]    seg_en_i,
    input  logic [N_SEGS-1:0][N_WAYS-1:0]    seg_sd_i,
    input  logic [N_SEGS-1:0]                seg_ret_i,
    input  logic [2:0]                       req_extra_i,  // e of this request
    output logic                             miss_alloc_o,
    output logic [SET_W-1:0]                 miss_set_o,
    output logic [5:0]                       miss_need_o,
    output logic [4:0]                       miss_free_o,
    output logic                             fill_try_o,
    output logic [SET_W-1:0]                 fill_set_o,
    output logic                             fill_full_o,
    input  logic                             fill_go_i,

    // Memory: line reads, one per MSHR, in allocation order
    output logic                             rd_valid_o,
    input  logic                             rd_ready_i,
    output logic [MSHR_W-1:0]                rd_id_o,
    output logic [LINE_W-1:0]                rd_line_o,
    input  logic                             mem_r_valid_i, // beats of an entry in order
    input  logic [MSHR_W-1:0]                mem_r_id_i,
    input  logic [DATA_W-1:0]                mem_r_data_i,
    // Memory: write-back buffer (l2_wb_buffer)
    input  logic                             wb_ready_i,    // a buffer is free
    output logic                             wb_alloc_o,
    output logic                             wb_line_valid_o,
    output logic [LINE_W-1:0]                wb_line_o,
    output logic                             wb_data_valid_o,
    output logic [BEAT_W-1:0]                wb_beat_o,
    output logic [DATA_W-1:0]                wb_data_o
);
    localparam int unsigned REQ_PER_BEAT = DATA_W / REQ_W;
    localparam int unsigned LANE_W       = $clog2(REQ_PER_BEAT);
    localparam int unsigned USED_W       = MSHR_W + 1;
    localparam int unsigned SLOT_W       = BEAT_W + 1;

    // ------------------------------------------------------------------------------------------
    // State
    // ------------------------------------------------------------------------------------------
    logic [N_SETS-1:0][N_WAYS-1:0] valid_q, dirty_q;
    logic [N_SETS-1:0][WAY_W-1:0]  ptr_q;                    // FIFO pointer

    logic [N_MSHR-1:0]                                  m_valid_q, m_write_q, m_ready_q;
    logic [N_MSHR-1:0][LINE_W-1:0]                      m_line_q;
    logic [N_MSHR-1:0][BEAT_W-1:0]                      m_beat_q;  // next beat of the memory
    logic [N_MSHR-1:0][N_BEATS-1:0][DATA_W/8-1:0][7:0]  m_data_q;
    logic [N_MSHR-1:0][N_BEATS-1:0][DATA_W/8-1:0]       m_be_q;    // bytes written by a core
    logic [N_MSHR-1:0][MSHR_W-1:0]                      order_q;   // entries in allocation order
    logic [MSHR_W-1:0]                                  o_wr_q, o_rd_q, o_ar_q;
    logic [USED_W-1:0]                                  used_q, todo_q; // in use / fill not started

    // S1
    logic                 s1_v_q, s1_write_q;
    logic [2:0]           s1_wait_q;
    logic [CORE_W-1:0]    s1_core_q;
    logic [PADDR_W-1:4]   s1_addr_q;
    // S2 (demand or fill), S3, S4
    logic                 s2_v_q, s2_we_q, s2_rd_q, s2_vict_q;
    logic                 s2_whit_q;                         // write hit, sets the dirty bit
    logic [WAY_W-1:0]     s2_way_q;
    logic [SET_W-1:0]     s2_set_q;
    logic [BEAT_W-1:0]    s2_beat_q, s3_beat_q;
    logic [LANE_W-1:0]    s2_lane_q, s3_lane_q;
    logic [CORE_W-1:0]    s2_core_q, s3_core_q;
    logic [DATA_W-1:0]    s2_wdata_q;
    logic [DATA_W/8-1:0]  s2_be_q;
    logic                 s3_rd_q, s3_vict_q;
    logic [N_CORES-1:0]   s4_v_q;
    logic [REQ_W-1:0]     s4_data_q;

    // Fill engine
    logic                 f_act_q, f_vd_q, f_op_q;           // f_op_q: a slot in the last cycle
    logic [SLOT_W-1:0]    f_slot_q, f_opslot_q;
    logic [MSHR_W-1:0]    f_ent_q;
    logic [LINE_W-1:0]    f_line_q;
    logic [WAY_W-1:0]     f_way_q;
    logic [N_WAYS-1:0]    f_vrow_q;                          // valid bits of the set after the fill
    logic                 f_vtag_q;                          // victim tag on the tag SRAM output

    // Requests: one per core
    logic [N_CORES-1:0]                pend_q, wack_q, mwait_q;
    logic [N_CORES-1:0][MSHR_W-1:0]    ment_q;
    logic [N_CORES-1:0][BEAT_W-1:0]    mbeat_q;
    logic [N_CORES-1:0][LANE_W-1:0]    mlane_q;

    // ------------------------------------------------------------------------------------------
    // Oldest MSHR entry, registered: it changes when a fill starts, long before the next one can
    // ------------------------------------------------------------------------------------------
    logic                 h_v_q, h_ready_q;
    logic [MSHR_W-1:0]    h_ent_q;
    logic [LINE_W-1:0]    h_line_q;
    logic [N_WAYS-1:0]    h_vrow_q;                          // valid bits of its set
    wire  [SET_W-1:0]     h_set = h_line_q[SET_W-1:0];
    wire  [N_WAYS-1:0]    h_en  = seg_en_i[h_set[SET_W-1 -: SEG_W]];

    // ------------------------------------------------------------------------------------------
    // Port: fill, else demand
    // ------------------------------------------------------------------------------------------
    logic f_start, f_last, port_hold, mshr_full;
    assign port_hold  = s1_v_q && (s1_wait_q != 3'd0);
    // the request in S1 may still allocate an entry
    assign mshr_full  = (used_q + USED_W'(s1_v_q)) >= USED_W'(N_MSHR);
    assign fill_try_o = h_v_q && h_ready_q && !f_act_q && !port_hold && wb_ready_i;
    assign fill_set_o = h_set;
    assign f_start    = fill_try_o && fill_go_i;
    assign f_last     = f_act_q && (f_slot_q == (f_vd_q ? SLOT_W'(2 * N_BEATS - 1) : SLOT_W'(N_BEATS - 1)));
    assign req_gnt_o  = req_cand_i && !mshr_full && !port_hold && !f_act_q && !f_start;

    // ------------------------------------------------------------------------------------------
    // Tag SRAM: demand read (after the segment is awake), victim tag read, fill write
    // ------------------------------------------------------------------------------------------
    logic                          t_rd, t_wr;
    logic [SET_W-1:0]              t_set;
    logic [N_WAYS-1:0][TAG_W-1:0]  t_q;
    logic [N_SEGS-1:0]             t_sd;
    wire  [SET_W-1:0]              req_set = req_addr_i[OFS_W +: SET_W];
    wire  [SET_W-1:0]              s1_set  = s1_addr_q[OFS_W +: SET_W];
    wire  [TAG_W-1:0]              s1_tag  = s1_addr_q[PADDR_W-1 -: TAG_W];
    wire  [LINE_W-1:0]             s1_line = s1_addr_q[PADDR_W-1 : OFS_W];

    always_comb begin
        t_wr  = f_last;
        t_rd  = 1'b0;
        t_set = f_line_q[SET_W-1:0];
        if (f_act_q) begin
            t_rd = f_vd_q && (f_slot_q == SLOT_W'(1));
        end else if (port_hold) begin
            t_rd  = (s1_wait_q == 3'd1) && (seg_en_i[s1_set[SET_W-1 -: SEG_W]] != '0);
            t_set = s1_set;
        end else begin
            t_rd  = req_gnt_o && (req_extra_i == 3'd0) &&       // no way on yet: a miss for sure
                    (seg_en_i[req_set[SET_W-1 -: SEG_W]] != '0);
            t_set = req_set;
        end
        for (int g = 0; g < N_SEGS; g++) t_sd[g] = &seg_sd_i[g];
    end

    l2_tag_array i_tags (
        .clk_i, .sd_i(t_sd), .ret_i(seg_ret_i), .rd_i(t_rd), .wr_i(t_wr), .set_i(t_set),
        .way_i(f_way_q), .tag_i(f_line_q[LINE_W-1 -: TAG_W]), .tag_o(t_q)
    );

    // ------------------------------------------------------------------------------------------
    // S1: hit / miss, MSHR lookup
    // ------------------------------------------------------------------------------------------
    wire                  s1_go = s1_v_q && (s1_wait_q == 3'd0);
    logic [N_WAYS-1:0]    s1_vrow, s1_hits;
    logic                 s1_hit, s1_match, s1_alloc, s1_merge;
    logic [WAY_W-1:0]     s1_way;
    logic [N_MSHR-1:0]    s1_mhit, s1_mset;
    logic [MSHR_W-1:0]    s1_ment, s1_free, s1_ent;
    wire  [BEAT_W-1:0]    s1_beat = s1_addr_q[OFS_W-1 -: BEAT_W];
    wire  [LANE_W-1:0]    s1_lane = s1_addr_q[OFS_W-BEAT_W-1 -: LANE_W];
    wire  [N_WAYS-1:0]    s1_en   = seg_en_i[s1_set[SET_W-1 -: SEG_W]];

    always_comb begin
        s1_vrow = valid_q[s1_set];
        s1_way  = '0;
        for (int w = 0; w < N_WAYS; w++) begin
            s1_hits[w] = s1_vrow[w] && (t_q[w] == s1_tag);
            if (s1_hits[w]) s1_way = s1_way | WAY_W'(w);        // at most one
        end
        s1_hit  = |s1_hits;
        s1_ment = '0;
        s1_free = '0;
        for (int i = 0; i < N_MSHR; i++) begin
            s1_mhit[i] = m_valid_q[i] && (m_line_q[i] == s1_line);
            s1_mset[i] = m_valid_q[i] && (m_line_q[i][SET_W-1:0] == s1_set);
            if (s1_mhit[i]) s1_ment = s1_ment | MSHR_W'(i);     // at most one
        end
        for (int i = N_MSHR - 1; i >= 0; i--) if (!m_valid_q[i]) s1_free = MSHR_W'(i);
        s1_match = |s1_mhit;                                    // a pending line is never in the L2
        s1_ent   = s1_match ? s1_ment : s1_free;
        s1_merge = s1_go && s1_match;
        s1_alloc = s1_go && !s1_match && !s1_hit;

        miss_alloc_o = s1_alloc;
        miss_set_o   = s1_set;
        miss_need_o  = 6'd1;
        miss_free_o  = 5'd0;
        for (int i = 0; i < N_MSHR; i++) miss_need_o = miss_need_o + 6'(s1_mset[i]);
        for (int w = 0; w < N_WAYS; w++) miss_free_o = miss_free_o + 5'(s1_en[w] && !s1_vrow[w]);
    end

    // ------------------------------------------------------------------------------------------
    // Fill start: victim = lowest free enabled way, else the first enabled way from the FIFO pointer
    // ------------------------------------------------------------------------------------------
    logic [N_WAYS-1:0]    f_free, f_rot;
    logic [WAY_W-1:0]     f_way, f_ptr, f_ofs;
    logic                 f_vd;
    always_comb begin
        f_free      = h_en & ~h_vrow_q;
        fill_full_o = (f_free == '0);
        f_ptr       = ptr_q[h_set];
        f_rot       = N_WAYS'({h_en, h_en} >> f_ptr);
        f_ofs       = '0;
        for (int k = N_WAYS - 1; k >= 0; k--) if (f_rot[k]) f_ofs = WAY_W'(k);
        f_way       = f_ptr + f_ofs;
        for (int w = N_WAYS - 1; w >= 0; w--) if (f_free[w]) f_way = WAY_W'(w);
        // write hits in S1 and S2 are not in dirty_q yet
        f_vd = h_vrow_q[f_way] && (dirty_q[h_set][f_way] ||
               (s1_go && s1_write_q && (s1_set == h_set) && s1_hits[f_way]) ||
               (s2_whit_q && (s2_set_q == h_set) && (s2_way_q == f_way)));
    end

    // ------------------------------------------------------------------------------------------
    // S2 input: the data access of a hit, or of the fill slot of the last cycle
    // ------------------------------------------------------------------------------------------
    wire                f_opvict = f_vd_q && (f_opslot_q < SLOT_W'(N_BEATS));
    wire [BEAT_W-1:0]   f_opbeat = f_opslot_q[BEAT_W-1:0];
    wire [DATA_W-1:0]   f_opdata = m_data_q[f_ent_q][f_opbeat];
    wire                s2_ce    = s2_v_q;
    logic [DATA_W-1:0]  d_q;

    l2_data_array i_data (
        .clk_i, .sd_i(seg_sd_i), .ret_i(seg_ret_i), .ce_i(s2_ce), .we_i(s2_we_q), .way_i(s2_way_q),
        .set_i(s2_set_q), .beat_i(s2_beat_q), .wdata_i(s2_wdata_q), .be_i(s2_be_q), .rdata_o(d_q)
    );

    assign wb_alloc_o      = f_act_q && f_vd_q && (f_slot_q == SLOT_W'(1));
    assign wb_line_valid_o = f_vtag_q;
    assign wb_line_o       = {t_q[f_way_q], f_line_q[SET_W-1:0]};
    assign wb_data_valid_o = s3_vict_q;
    assign wb_beat_o       = s3_beat_q;
    assign wb_data_o       = d_q;

    // ------------------------------------------------------------------------------------------
    // Answers
    // ------------------------------------------------------------------------------------------
    logic [N_CORES-1:0]                m_resp;
    wire  [MSHR_W-1:0]                 a_ent  = f_act_q ? f_ent_q : h_ent_q;
    wire                               a_ok   = f_act_q || (h_v_q && h_ready_q && !port_hold);
    wire  [N_BEATS*REQ_PER_BEAT-1:0][REQ_W-1:0] a_line = m_data_q[a_ent];
    always_comb begin
        for (int c = 0; c < N_CORES; c++) begin
            m_resp[c]      = mwait_q[c] && a_ok && (ment_q[c] == a_ent);
            resp_data_o[c] = mwait_q[c] ? a_line[{mbeat_q[c], mlane_q[c]}] : s4_data_q;
        end
    end
    assign resp_valid_o = m_resp | s4_v_q | wack_q;
    assign core_busy_o  = pend_q;

    // ------------------------------------------------------------------------------------------
    // Memory reads
    // ------------------------------------------------------------------------------------------
    logic [USED_W-1:0]  ar_todo_q;                           // allocated, not requested yet
    logic [MSHR_W-1:0]  ar_ent_q;                            // the oldest of them, registered
    logic [LINE_W-1:0]  ar_line_q;
    assign rd_valid_o = (ar_todo_q != '0);
    assign rd_id_o    = ar_ent_q;
    assign rd_line_o  = ar_line_q;
    wire   rd_hs      = rd_valid_o && rd_ready_i;
    wire   [MSHR_W-1:0] o_ar_next = o_ar_q + MSHR_W'(rd_hs);
    // nothing older waits: a new entry goes straight to the head
    wire   ar_empty   = (ar_todo_q == USED_W'(rd_hs));
    wire   r_last     = mem_r_valid_i && (m_beat_q[mem_r_id_i] == BEAT_W'(N_BEATS - 1));

    always_ff @(posedge clk_i or negedge rst_ni) begin
        if (!rst_ni) begin
            m_valid_q  <= '0;
            m_write_q  <= '0;
            m_ready_q  <= '0;
            m_beat_q   <= '0;
            m_line_q   <= '0;
            order_q    <= '0;
            o_wr_q     <= '0;
            o_rd_q     <= '0;
            o_ar_q     <= '0;
            used_q     <= '0;
            todo_q     <= '0;
            ar_todo_q  <= '0;
            ar_ent_q   <= '0;
            ar_line_q  <= '0;
            s1_v_q     <= 1'b0;
            s1_wait_q  <= 3'd0;
            s1_write_q <= 1'b0;
            s1_core_q  <= '0;
            s1_addr_q  <= '0;
            s2_v_q     <= 1'b0;
            s2_we_q    <= 1'b0;
            s2_rd_q    <= 1'b0;
            s2_vict_q  <= 1'b0;
            s2_whit_q  <= 1'b0;
            s3_rd_q    <= 1'b0;
            s3_vict_q  <= 1'b0;
            s4_v_q     <= '0;
            f_act_q    <= 1'b0;
            f_vd_q     <= 1'b0;
            f_op_q     <= 1'b0;
            f_vtag_q   <= 1'b0;
            f_slot_q   <= '0;
            f_opslot_q <= '0;
            f_ent_q    <= '0;
            f_line_q   <= '0;
            f_way_q    <= '0;
            f_vrow_q   <= '0;
            h_v_q      <= 1'b0;
            h_ready_q  <= 1'b0;
            h_ent_q    <= '0;
            h_line_q   <= '0;
            h_vrow_q   <= '0;
            pend_q     <= '0;
            wack_q     <= '0;
            mwait_q    <= '0;
            ment_q     <= '0;
            mbeat_q    <= '0;
            mlane_q    <= '0;
        end else begin
            // S0 -> S1
            if (!port_hold) s1_v_q <= req_gnt_o;
            if (req_gnt_o) begin
                s1_wait_q  <= req_extra_i;
                s1_core_q  <= req_core_i;
                s1_write_q <= req_write_i;
                s1_addr_q  <= req_addr_i[PADDR_W-1:4];
            end else if (s1_wait_q != 3'd0) begin
                s1_wait_q  <= s1_wait_q - 3'd1;
            end

            // S1: hit, merge into a pending line, or a new MSHR entry
            s2_whit_q <= s1_go && s1_hit && s1_write_q;
            if ((s1_merge || s1_alloc) && s1_write_q) m_write_q[s1_ent] <= 1'b1;
            if (s1_alloc) begin
                m_valid_q[s1_free] <= 1'b1;
                m_ready_q[s1_free] <= 1'b0;
                m_beat_q[s1_free]  <= '0;
                m_line_q[s1_free]  <= s1_line;
                order_q[o_wr_q]    <= s1_free;
                o_wr_q             <= o_wr_q + 1'b1;
            end

            // S2 -> S3 -> S4
            s2_v_q    <= (s1_go && s1_hit) || f_op_q;
            s2_we_q   <= f_op_q ? !f_opvict : s1_write_q;
            s2_rd_q   <= s1_go && s1_hit && !s1_write_q;
            s2_vict_q <= f_op_q && f_opvict;
            s3_rd_q   <= s2_rd_q;
            s3_vict_q <= s2_vict_q;
            s4_v_q    <= '0;
            if (s3_rd_q) s4_v_q[s3_core_q] <= 1'b1;

            // Memory read requests and data
            o_ar_q    <= o_ar_next;
            ar_ent_q  <= ar_empty ? s1_free : order_q[o_ar_next];
            ar_line_q <= ar_empty ? s1_line : m_line_q[order_q[o_ar_next]];
            if (mem_r_valid_i) m_beat_q[mem_r_id_i] <= m_beat_q[mem_r_id_i] + 1'b1;
            if (r_last)        m_ready_q[mem_r_id_i] <= 1'b1;

            // Oldest entry
            h_v_q     <= (todo_q != '0) && !f_start;
            h_ent_q   <= order_q[o_rd_q];
            h_line_q  <= m_line_q[order_q[o_rd_q]];
            h_ready_q <= m_ready_q[order_q[o_rd_q]] || (r_last && (mem_r_id_i == order_q[o_rd_q]));
            h_vrow_q  <= valid_q[m_line_q[order_q[o_rd_q]][SET_W-1:0]] |
                         ((f_last && (f_line_q[SET_W-1:0] == m_line_q[order_q[o_rd_q]][SET_W-1:0])) ?
                          (N_WAYS'(1) << f_way_q) : '0);

            // Fill engine
            f_op_q     <= f_start || f_act_q;
            f_opslot_q <= f_act_q ? f_slot_q : '0;
            f_vtag_q   <= wb_alloc_o;
            if (f_start) begin
                f_act_q  <= 1'b1;
                f_slot_q <= SLOT_W'(1);
                f_vd_q   <= f_vd;
                f_ent_q  <= h_ent_q;
                f_line_q <= h_line_q;
                f_way_q  <= f_way;
                f_vrow_q <= h_vrow_q | (N_WAYS'(1) << f_way);
                o_rd_q   <= o_rd_q + 1'b1;
            end else if (f_act_q) begin
                f_slot_q <= f_slot_q + 1'b1;
            end
            if (f_last) begin
                f_act_q            <= 1'b0;
                m_valid_q[f_ent_q] <= 1'b0;
                m_write_q[f_ent_q] <= 1'b0;
                m_ready_q[f_ent_q] <= 1'b0;
            end
            used_q    <= used_q + USED_W'(s1_alloc) - USED_W'(f_last);
            todo_q    <= todo_q + USED_W'(s1_alloc) - USED_W'(f_start);
            ar_todo_q <= ar_todo_q + USED_W'(s1_alloc) - USED_W'(rd_hs);

            // Cores
            wack_q <= '0;
            for (int c = 0; c < N_CORES; c++) begin
                if (resp_valid_o[c]) pend_q[c]  <= 1'b0;
                if (m_resp[c])       mwait_q[c] <= 1'b0;
            end
            if (req_gnt_o) begin
                pend_q[req_core_i] <= 1'b1;
                wack_q[req_core_i] <= req_write_i;
            end
            if ((s1_merge || s1_alloc) && !s1_write_q) begin
                mwait_q[s1_core_q] <= 1'b1;
                ment_q[s1_core_q]  <= s1_ent;
                mbeat_q[s1_core_q] <= s1_beat;
                mlane_q[s1_core_q] <= s1_lane;
            end
        end
    end

    // ------------------------------------------------------------------------------------------
    // Valid, dirty, FIFO pointer: one enable per set, for clock gating (more than half of all
    // flip-flops of the L2, at most two sets written per cycle)
    // ------------------------------------------------------------------------------------------
    wire [N_WAYS-1:0] f_way_1h  = N_WAYS'(1) << f_way_q;
    wire [N_WAYS-1:0] s2_way_1h = N_WAYS'(1) << s2_way_q;
    wire              f_dirty   = m_write_q[f_ent_q];
    for (genvar s = 0; s < N_SETS; s++) begin : gen_set
        wire wfill = f_last && (f_line_q[SET_W-1:0] == SET_W'(s));
        wire whit  = s2_whit_q && (s2_set_q == SET_W'(s));
        always_ff @(posedge clk_i or negedge rst_ni) begin
            if (!rst_ni) begin
                valid_q[s] <= '0;
                ptr_q[s]   <= '0;
            end else if (wfill) begin
                valid_q[s] <= f_vrow_q;
                ptr_q[s]   <= f_way_q + 1'b1;
            end
        end
        always_ff @(posedge clk_i or negedge rst_ni) begin
            if (!rst_ni)            dirty_q[s] <= '0;
            else if (wfill || whit) dirty_q[s] <= ((dirty_q[s] | (whit ? s2_way_1h : '0)) &
                                                   ~(wfill ? f_way_1h : '0)) | ((wfill && f_dirty) ? f_way_1h : '0);
        end
    end

    // ------------------------------------------------------------------------------------------
    // Data registers without reset
    // ------------------------------------------------------------------------------------------
    always_ff @(posedge clk_i) begin
        s2_way_q  <= f_op_q ? f_way_q : s1_way;
        s2_set_q  <= f_op_q ? f_line_q[SET_W-1:0] : s1_set;
        s2_beat_q <= f_op_q ? f_opbeat : s1_beat;
        s2_lane_q <= s1_lane;
        s2_core_q <= s1_core_q;
        if (f_op_q || (s1_go && s1_write_q)) begin
            s2_wdata_q <= f_op_q ? f_opdata : {REQ_PER_BEAT{s1_wdata_i}};
            for (int l = 0; l < REQ_PER_BEAT; l++)
                s2_be_q[l*REQ_W/8 +: REQ_W/8] <= f_op_q ? '1 : (s1_lane == LANE_W'(l)) ? s1_be_i : '0;
        end
        s3_lane_q <= s2_lane_q;
        s3_core_q <= s2_core_q;
        s3_beat_q <= s2_beat_q;
        if (s3_rd_q) s4_data_q <= d_q[s3_lane_q * REQ_W +: REQ_W];
    end

    // MSHR line: bytes written by a core stay, the memory fills in the others. A write in S1 also
    // goes to s1_ent when it hits: the entry is free then and the tag compare stays out of this path.
    for (genvar i = 0; i < N_MSHR; i++) begin : gen_mdata
        wire clr = s1_go && !s1_match && (s1_free == MSHR_W'(i));
        for (genvar b = 0; b < N_BEATS; b++) begin : gen_beat
            wire r_hit = mem_r_valid_i && (mem_r_id_i == MSHR_W'(i)) && (m_beat_q[i] == BEAT_W'(b));
            for (genvar l = 0; l < REQ_PER_BEAT; l++) begin : gen_lane
                wire w_hit = s1_go && s1_write_q && (s1_ent == MSHR_W'(i)) &&
                             (s1_beat == BEAT_W'(b)) && (s1_lane == LANE_W'(l));
                always_ff @(posedge clk_i) begin
                    if (w_hit || clr)
                        m_be_q[i][b][l*REQ_W/8 +: REQ_W/8] <= (clr ? '0 : m_be_q[i][b][l*REQ_W/8 +: REQ_W/8]) |
                                                              (w_hit ? s1_be_i : '0);
                    for (int k = 0; k < REQ_W / 8; k++) begin
                        if (w_hit && s1_be_i[k])
                            m_data_q[i][b][l*REQ_W/8 + k] <= s1_wdata_i[k*8 +: 8];
                        else if (r_hit && !m_be_q[i][b][l*REQ_W/8 + k])
                            m_data_q[i][b][l*REQ_W/8 + k] <= mem_r_data_i[(l*REQ_W/8 + k)*8 +: 8];
                    end
                end
            end
        end
    end

`ifndef SYNTHESIS
    int unsigned err_cnt;
    initial err_cnt = 0;
    always_ff @(posedge clk_i) if (rst_ni) begin
        if (s1_go && s1_hit && s1_match)            begin err_cnt <= err_cnt + 1; $display("[L2 ERROR] pending line is in the L2"); end
        if (s1_go && !$onehot0(s1_hits))            begin err_cnt <= err_cnt + 1; $display("[L2 ERROR] line in two ways"); end
        if (f_op_q && s1_go)                        begin err_cnt <= err_cnt + 1; $display("[L2 ERROR] fill and demand in one data slot"); end
        if (f_start && !h_en[f_way])                begin err_cnt <= err_cnt + 1; $display("[L2 ERROR] fill into a way without power"); end
        if ((s4_v_q & m_resp) != '0)                begin err_cnt <= err_cnt + 1; $display("[L2 ERROR] two answers to one core"); end
        if (s1_alloc && used_q == USED_W'(N_MSHR))  begin err_cnt <= err_cnt + 1; $display("[L2 ERROR] MSHR overflow"); end
        if (mem_r_valid_i && (!m_valid_q[mem_r_id_i] || m_ready_q[mem_r_id_i]))
                                                    begin err_cnt <= err_cnt + 1; $display("[L2 ERROR] unexpected memory beat"); end
    end
`endif
endmodule
