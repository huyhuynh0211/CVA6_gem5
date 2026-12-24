/*
 * Gem5xCVA6 - per-block timing models of the Step-1 RTL baseline.
 *
 * One class per hardware block of step1_baseline/cva6_l2_rtl_baseline, so the
 * gem5 model can be built with the same structure as the RTL / the
 * architecture diagram:
 *
 *   CoreFetchTiming  <- cva6_core_tile_l1.sv  (stall counter, exec_extra_lat)
 *   L1ICacheModel    <- cva6_core_tile_l1.sv  (tag-only L1I 64x4, round-robin)
 *   L1DCacheModel    <- cva6_core_tile_l1.sv  (tag-only L1D 64x8, round-robin,
 *                                              WT, no-WA,
 *                                              invalidation input)
 *   L2ArbiterModel   <- cva6_4core_soc_top.sv (round-robin, 1 grant/cycle)
 *   SharedL2Model    <- cva6_shared_l2_16way.sv (tag-only L2, way_en, FIFO
 *                                              with free way first, dirty, 4/32/42 cyc,
 *                                              l1_inval_* output)
 *
 * The classes do not depend on gem5. Time is in ticks; the host provides the
 * clock period and an event scheduler with gem5 semantics (Kernel). The gem5
 * SimObjects (cva6_rtl_objects.*) and the stand-alone self-test wrap the same
 * classes, so the self-test checks exactly the timing code that gem5 runs.
 */

#ifndef GEM5XCVA6_CVA6_RTL_MODEL_HH
#define GEM5XCVA6_CVA6_RTL_MODEL_HH

#include <cstdint>
#include <deque>
#include <functional>
#include <string>
#include <utility>
#include <vector>

namespace cva6_rtl
{

using Tick = uint64_t;
constexpr Tick TICK_NEVER = ~0ULL;

// gem5 event priorities (sim/eventq.hh: Default_Pri = 0, CPU_Tick_Pri = 50).
// Lower value = processed first within the same tick.
constexpr int PRI_DEFAULT = 0;
constexpr int PRI_L2_FILL = -1;     // L2 fill start: first event of a cycle
constexpr int PRI_L2_ARBITER = 51;   // after every CPU / L1 event of a cycle
constexpr int PRI_MEM_COMMIT = 52;   // + core id: writes of a cycle, core order

/** Event scheduling with gem5 semantics, provided by the host. */
class Kernel
{
  public:
    virtual ~Kernel() = default;
    virtual Tick curTick() const = 0;
    virtual void schedule(Tick when, int priority,
                          std::function<void()> fn) = 0;
};

// ---------------------------------------------------------------------------
// Replacement policy (victim selector) of the L1s and the L2
// ---------------------------------------------------------------------------
/**
 * RTL policies (exact):
 *  ROUND_ROBIN - L1I / L1D (cva6_core_tile_l1.sv: l1i_rr / l1d_rr): victim =
 *                per-set pointer, pointer += 1 after the fill; hits do not
 *                move it; valid bits are not checked.
 *  FIFO        - shared L2 (cva6_shared_l2_16way.sv: free_way + rr_ptr): first
 *                free enabled way, else first enabled way at or after
 *                rr_ptr[set]; rr_ptr = victim + 1 after every fill.
 *
 * Additional policies for design-space exploration (not in the RTL). All of
 * them take a free (invalid) enabled way first, never pick a disabled way
 * and are deterministic (Random/BRRIP use a seeded xorshift32 generator):
 *  LRU         - true LRU (per-line recency stamps).
 *  TREE_PLRU   - binary-tree pseudo-LRU, W-1 bits per set; the walk avoids
 *                subtrees without an enabled way.
 *  NRU         - bit-PLRU / MRU-bit: one bit per line set on access; when all
 *                enabled lines are marked, all others are cleared; victim =
 *                lowest enabled way with bit 0.
 *  SRRIP       - static RRIP (Jaleel et al., ISCA 2010), 2-bit RRPV, insert at
 *                RRPV 2, hit -> 0 (hit priority), victim = first RRPV 3
 *                (age all enabled lines until one reaches 3).
 *  BRRIP       - bimodal RRIP: like SRRIP but inserts at RRPV 3, and at 2 with
 *                probability 1/32.
 *  DRRIP       - dynamic RRIP: set dueling between SRRIP and BRRIP (Jaleel
 *                et al., ISCA 2010). Sets are grouped in constituencies of 16;
 *                in constituency k, offset k%16 is an SRRIP leader and offset
 *                15-k%16 a BRRIP leader (complement select, 1/16 + 1/16 of
 *                the sets). A 10-bit PSEL counts leader misses (SRRIP leader
 *                fill +1, BRRIP leader fill -1, saturating, starts at 511);
 *                follower sets insert as BRRIP when PSEL >= 512, else SRRIP.
 *                Victim selection and hit promotion are those of SRRIP.
 *  RANDOM      - uniform among the enabled ways.
 */
enum class ReplacementPolicy
{
    ROUND_ROBIN, FIFO, LRU, TREE_PLRU, NRU, SRRIP, BRRIP, DRRIP, RANDOM
};

/** Policy + seed of the pseudo-random generator (Random / BRRIP / DRRIP). */
struct ReplacementSpec
{
    ReplacementPolicy policy = ReplacementPolicy::ROUND_ROBIN;
    uint32_t seed = 1;
};

/** round_robin|rr, fifo, lru, tree_plru|plru, nru|bit_plru, srrip, brrip,
 *  drrip, random (case-insensitive, '_'/'-' ignored). */
bool parseReplacementPolicy(const std::string &name, ReplacementPolicy &out);
const char *replacementPolicyName(ReplacementPolicy p);
/** Replacement state bits per set (excluding valid/dirty/tag); DRRIP has a
 *  10-bit PSEL per cache in addition (replacementGlobalBits). */
unsigned replacementStateBits(ReplacementPolicy p, unsigned ways);
/** Replacement state bits per cache, outside the sets (DRRIP PSEL). */
unsigned replacementGlobalBits(ReplacementPolicy p);
/** All policy names accepted by parseReplacementPolicy (canonical form). */
const std::vector<std::string> &replacementPolicyNames();

/** Per-set victim selection state, shared by the L1s and the L2. */
class VictimSelector
{
  public:
    VictimSelector(const ReplacementSpec &spec, unsigned sets, unsigned ways);

    /**
     * Pick the victim way of 'set' for a fill. 'enabled' = ways that may be
     * used (L2 way_en), 'free' = enabled ways holding no valid line.
     * May update policy state (RRIP ageing, random generator).
     */
    unsigned victim(unsigned set, uint32_t enabled, uint32_t free);
    /** A line was filled into (set, way). */
    void filled(unsigned set, unsigned way, uint32_t enabled);
    /** A line in (set, way) was hit. */
    void touched(unsigned set, unsigned way, uint32_t enabled);

    ReplacementPolicy policyKind() const { return policy; }
    /** DRRIP: 0 follower, 1 SRRIP leader, 2 BRRIP leader. */
    unsigned duelRole(unsigned set) const;
    /** DRRIP policy selector (>= PSEL_BRRIP: followers insert as BRRIP). */
    unsigned pselValue() const { return psel; }

    static constexpr unsigned DUEL_GROUP = 16;    // constituency size
    static constexpr unsigned PSEL_MAX = 1023;    // 10-bit counter
    static constexpr unsigned PSEL_BRRIP = 512;   // MSB set -> BRRIP

  private:
    ReplacementPolicy policy;
    unsigned ways;
    std::vector<unsigned> ptr;        // RR / FIFO pointer
    std::vector<uint64_t> stamp;      // LRU recency
    std::vector<uint32_t> bits;       // Tree-PLRU node bits / NRU bits
    std::vector<uint8_t> rrpv;        // SRRIP / BRRIP / DRRIP
    uint64_t seq = 0;
    uint32_t rng;
    unsigned duelGroup;               // DRRIP constituency size
    unsigned psel = PSEL_BRRIP - 1;   // DRRIP, starts on the SRRIP side

    uint32_t nextRandom();
    void plruUpdate(unsigned set, unsigned way);
    unsigned plruVictim(unsigned set, uint32_t enabled) const;
    void nruMark(unsigned set, unsigned way, uint32_t enabled);
    uint8_t brripInsert();
};

// ---------------------------------------------------------------------------
// Core tile: execute-stage timing (cva6_core_tile_l1.sv stall_cnt_q)
// ---------------------------------------------------------------------------
/**
 * gem5's TimingSimpleCPU executes an instruction in zero time and fetches the
 * next one immediately (non-memory instruction) or when its data access
 * returns (memory instruction). The RTL core instead waits
 * 1 + exec_extra_lat cycles after a non-memory instruction. This block adds
 * that delay in front of the L1I.
 */
class CoreFetchTiming
{
  public:
    explicit CoreFetchTiming(Tick period) : period(period) {}

    /** Fetch of 'pc' arrives now; returns the tick of the RTL fetch attempt. */
    Tick attemptTick(Tick now, uint64_t pc) const;
    /** The instruction (word) at 'pc' is handed to the CPU now (commit). */
    void committed(Tick now, uint64_t pc, uint32_t inst);

    uint64_t instret() const { return instretCount; }

    static unsigned execExtraLatency(uint32_t inst, uint64_t pc,
                                     uint64_t next_pc);
    static bool isMemoryInst(uint32_t inst);

  private:
    Tick period;
    bool hasPrev = false;
    uint32_t prevInst = 0;
    uint64_t prevPC = 0;
    uint64_t instretCount = 0;
};

// ---------------------------------------------------------------------------
// Tag-only L1 array (round-robin victim selector in the RTL)
// ---------------------------------------------------------------------------
class L1TagArray
{
  public:
    L1TagArray(unsigned sets, unsigned ways, unsigned line_bytes,
               const ReplacementSpec &repl);
    /** Lookup at 'now'; a hit updates the recency (LRU only). */
    bool access(uint64_t addr, Tick now);
    void allocate(uint64_t addr, Tick now);
    /** Invalidate lines allocated at or before 'grant'; they read invalid
     *  from 'invalid_from' on. */
    void invalidate(uint64_t addr, Tick grant, Tick invalid_from);

  private:
    struct Line
    {
        bool valid = false;
        uint64_t tag = 0;
        Tick allocTick = 0;
        Tick invalidFrom = TICK_NEVER;
    };
    unsigned sets, ways, lineShift;
    std::vector<Line> lines;
    VictimSelector repl;
    uint32_t allWays() const
    {
        return ways >= 32 ? ~0u : ((1u << ways) - 1u);
    }
    unsigned setOf(uint64_t addr) const;
    uint64_t tagOf(uint64_t addr) const;
};

struct L1Counters
{
    uint64_t accesses = 0, hits = 0, misses = 0;
};

/** L1 instruction cache of one core tile. */
class L1ICacheModel
{
  public:
    using SendFn = std::function<void(uint64_t addr)>;      // read to L2 bus
    using RespondFn = std::function<void(Tick when)>;       // to the core

    L1ICacheModel(Tick period, unsigned sets, unsigned ways,
                  unsigned line_bytes, const ReplacementSpec &repl,
                  SendFn send, RespondFn respond);

    /** Fetch lookup at 'now' (= RTL attempt cycle). */
    void access(Tick now, uint64_t pc);
    /** Read data returned by the L2 at 'now' (= grant + latency). */
    void busResponse(Tick now);

    const L1Counters &counters() const { return cnt; }

  private:
    Tick period;
    L1TagArray tags;
    SendFn send;
    RespondFn respond;
    L1Counters cnt;
};

/** L1 data cache of one core tile (write-through, no-write-allocate). */
class L1DCacheModel
{
  public:
    using SendFn = std::function<void(uint64_t addr, bool write)>;
    using RespondFn = std::function<void(Tick when)>;

    L1DCacheModel(Tick period, unsigned sets, unsigned ways,
                  unsigned line_bytes, unsigned hit_latency,
                  const ReplacementSpec &repl, SendFn send,
                  RespondFn respond);

    /** Load / store / AMO issued in execute cycle 'now'. */
    void access(Tick now, uint64_t addr, bool write);
    /** L2 response at 'now' (read: grant + latency, write: grant + 1). */
    void busResponse(Tick now);
    /** L2 invalidation for a write of another core granted at 'now'. */
    void invalidate(Tick now, uint64_t addr);

    const L1Counters &counters() const { return cnt; }

  private:
    Tick period;
    unsigned hitLatency;
    L1TagArray tags;
    SendFn send;
    RespondFn respond;
    L1Counters cnt;
};

// ---------------------------------------------------------------------------
// L1-to-L2 round-robin arbiter (cva6_4core_soc_top.sv)
// ---------------------------------------------------------------------------
class L2ArbiterModel
{
  public:
    /** Forward the held request of 'core' to the L2 (now). */
    using GrantFn = std::function<void(unsigned core)>;
    /** Asked in a cycle with a grant candidate; true = the L2 port is taken
     *  by the flush engine (no grant, nothing changes, retry next cycle). */
    using GateFn = std::function<bool()>;

    L2ArbiterModel(Kernel &k, Tick period, unsigned num_cores,
                   GrantFn grant);

    /** A tile request arrives now; it is visible to the arbiter next cycle. */
    void request(unsigned core);
    /** Core whose request is being forwarded (inside GrantFn), else -1. */
    int currentGrant() const { return current; }
    /** L2 internal port arbiter (cva6_4core_soc_ws_top: arb_req_valid =
     *  arb_cand_valid && !l2_flush_take). Without a gate: step-1 behaviour. */
    void setGate(GateFn g) { gate = std::move(g); }

    uint64_t grants(unsigned core) const { return grantCount[core]; }
    uint64_t busyCycles() const { return busy; }
    uint64_t conflictCycles() const { return conflicts; }
    /** Cycles with a candidate whose grant the gate blocked. */
    uint64_t blockedCycles() const { return blocked; }

  private:
    Kernel &kernel;
    Tick period;
    unsigned numCores;
    GrantFn grant;
    GateFn gate;
    std::vector<bool> pending;
    std::vector<Tick> eligible;
    std::vector<uint64_t> grantCount;
    unsigned rr = 0;
    int current = -1;
    Tick armedAt = TICK_NEVER;
    uint64_t armedGen = 0;
    uint64_t busy = 0, conflicts = 0, blocked = 0;

    void arm(Tick when);
    void run(uint64_t gen);
};

// ---------------------------------------------------------------------------
// Shared L2 (cva6_shared_l2_16way.sv), tag-only, with the dynamic way
// shutdown of step 3 (l2_way_shutdown_ctrl.sv + cva6_shared_l2_16way_ws.sv)
// ---------------------------------------------------------------------------

/**
 * Way-shutdown policy of the shared L2.
 *
 *  NONE            - step-1 L2: fixed way mask, step-1 energy formula.
 *  STATIC          - fixed way mask through the step-3 controller (energy as
 *                    step-3 sim_main_ws.cpp, i.e. the reference for the
 *                    dynamic policies).
 *  ATD_DIRTY_AWARE - step-3 RTL (l2_way_shutdown_ctrl.sv), exact: 16 sampled
 *                    sets (set[4:0]==0) with a 16-deep LRU stack and an MRU
 *                    write filter; every 2048 accesses counted in IDLE:
 *                    ATD hit rate < 5% -> 4 ways, else the smallest k holding
 *                    >= 98.5% of the ATD hits (rounded up to even, >= 2); a
 *                    way is shut down only if it holds <= 96 dirty lines
 *                    (98.5% and 4 ways are WsConfig::atdRetain/atdStreamWays).
 *  SELECTIVE_WAYS  - miss-rate thresholds with hysteresis (step-2 classic
 *                    way_shutdown_tags.cc): > 4.5% -> +4 ways, < 2% for 2
 *                    epochs -> -2 ways.
 *  WAY_UTIL        - per-way hit counters (step-2 classic): the highest way
 *                    with >= epoch/80 hits sets the size; +2 if the miss rate
 *                    > 4% and all ways are used, -2 if two or more are idle.
 *  ATD_EDP         - same ATD, k chosen by an energy-delay model: estimated
 *                    misses(k) from the ATD stack, leakage(k), DRAM energy,
 *                    flush energy; smallest EDP with estimated slowdown
 *                    <= budget (default 1%) per epoch.
 *  PROFILE         - 16 ways; records per epoch a full-cache LRU stack
 *                    histogram and computes clairvoyant schedules for ORACLE
 *                    (minimum energy with an estimated slowdown <= budget per
 *                    epoch), one per assumed miss penalty (2, 8, 28 cycles).
 *  FOOTPRINT_GUARD - starts with fgStartWays ways powered and wakes fgStep
 *                    more after fgGrowT fills that had to evict a valid line
 *                    while gated ways exist (l2_way_shutdown_ctrl WS_POLICY
 *                    1). A way that never held data costs no miss while it is
 *                    off, and a way that holds data is never gated: no flush,
 *                    no refill. The ATD is not used.
 *  SEG_GUARD       - (L2_MODEL 1, RTL WS_POLICY 2) power state per way-segment:
 *                    every way is cut into sgSegs groups of sets, reset with
 *                    sgStart ways on. A segment gets one more way only when a
 *                    miss is granted whose set has no free enabled way left;
 *                    the wakeup (6 cycles) is hidden by the DRAM latency, and
 *                    a fill waits rather than evict while its segment can
 *                    still grow: the contents stay those of the always-on L2.
 *                    Retention sleep: a segment not accessed for sgSleepIdle
 *                    cycles drops to the retention voltage (contents kept);
 *                    its next access takes sgSleepWake cycles longer. The
 *                    last sgSleepNext sets of a segment also wake the next
 *                    one (streams), and a segment falls asleep only while
 *                    the delay budget (one cycle per 2^sgSleepShift cycles)
 *                    is not used up.
 *  ORACLE          - applies such a schedule (+ an optional margin of ways);
 *                    the oracle of a benchmark is the best variant that really
 *                    stays within the slowdown budget (summarize_ws.py).
 *
 * All dynamic policies share the RTL controller FSM: epochs of 2048 L2
 * accesses counted while IDLE, contiguous low ways, shutdown = disable the top
 * way + background flush (16 sets per cycle, 32 cycles, chained per way),
 * power gate when done; wakeup = power on, 6 cycles during which every L2
 * response takes +6 cycles, then enable.
 *
 * Flush engine and L2 port (WsConfig::portArb .. flushStarveK): a flush slot
 * either scans flushSets sets of the way (512 / flushSets scan slots) or is
 * one of flushWbCycles slots per dirty line found by the previous scan. With
 * portArb = 0 the engine runs one slot every cycle beside the demand stream;
 * with portArb = 1 the tag/data port is shared: demand wins unless the flush
 * has lost the port flushStarveK cycles in a row, then the grant waits.
 */
enum class WsPolicy
{
    NONE, STATIC, ATD_DIRTY_AWARE, SELECTIVE_WAYS, WAY_UTIL, ATD_EDP,
    PROFILE, ORACLE, FOOTPRINT_GUARD, SEG_GUARD
};

bool parseWsPolicy(const std::string &name, WsPolicy &out);
const char *wsPolicyName(WsPolicy p);
const std::vector<std::string> &wsPolicyNames();

struct WsConfig
{
    WsPolicy policy = WsPolicy::NONE;
    unsigned epochAccesses = 2048;   // EPOCH_ACCESSES
    unsigned minWays = 2;            // MIN_ACTIVE_WAYS
    unsigned wakeupCycles = 6;       // WAKEUP_CYCLES (= response stall)
    unsigned dirtyGuard = 96;        // DIRTY_FLUSH_THRESH (atd_dirty_aware)
    unsigned atdRetain = 985;        // ATD hit retention, per mille (98.5%)
    unsigned atdStreamWays = 4;      // ways in a streaming (< 5% reuse) epoch
    // selective_ways
    double swHigh = 0.045, swLow = 0.020;
    unsigned swUp = 4, swDown = 2, swLowEpochs = 2;
    // way_util
    double wuMissHigh = 0.040;
    unsigned wuDiv = 80, wuStep = 2;
    // atd_edp / oracle cost model
    double budget = 0.01;            // estimated slowdown allowed per epoch
    unsigned missPenalty = 28;       // cycles per extra L2 miss (DRAM_MISS_LAT)
    std::vector<unsigned> schedule;  // oracle: ways of profiled epoch 1, 2..
    unsigned scheduleMargin = 0;     // oracle: extra ways on top of it
    // footprint_guard
    unsigned fgStartWays = 2;        // FG_START_WAYS: ways on after reset
    unsigned fgStep = 1;             // FG_STEP: ways woken at once
    unsigned fgGrowT = 1;            // FG_GROW_T: conflict evictions per wakeup
    // seg_guard
    unsigned sgSegs = 32;            // SG_SEGS: set segments per way (1..64)
    unsigned sgStart = 0;            // SG_START: ways on per segment after reset
    unsigned sgSleepIdle = 256;      // SG_SLEEP_IDLE: idle cycles before sleep (0: never)
    unsigned sgSleepWake = 2;        // SG_SLEEP_WAKE: extra cycles of the waking access (1..6)
    unsigned sgSleepNext = 4;        // SG_SLEEP_NEXT: last sets of a segment that wake the next one
    unsigned sgSleepShift = 8;       // SG_SLEEP_SHIFT: 1 delay cycle allowed per 2^n cycles (0: no limit)
    double sgSleepRatio = 0.5;       // leakage asleep / awake (retention voltage)
    // L2 internal port arbiter, demand <-> flush (cva6_shared_l2_16way_ws.sv
    // PORT_ARB / FLUSH_SETS / FLUSH_WB_CYCLES / FLUSH_STARVE_K); the defaults
    // give the earlier behaviour (flush in parallel, 16 sets per cycle)
    unsigned portArb = 0;            // 0 = flush beside demand, 1 = one port
    unsigned flushSets = 16;         // sets scanned per flush slot (1..16)
    unsigned flushWbCycles = 0;      // port cycles per dirty line (0..15)
    unsigned flushStarveK = 16;      // blocked cycles before a forced flush
};

struct WsCounters
{
    uint64_t epochs = 0, shutdowns = 0, wakeups = 0;
    uint64_t flushWritebacks = 0;    // dirty lines written back by flushes
    uint64_t activeWayCycles = 0;    // sum over cycles of powered ways
    uint64_t flushActiveCycles = 0;  // cycles with the flush engine active
    uint64_t flushPortCycles = 0;    // of those, cycles it held the L2 port
    uint64_t demandBlockedCycles = 0; // grants held back by a forced flush
    // seg_guard: activeWayCycles and awakeWayCycles count way-segments
    uint64_t awakeWayCycles = 0;     // powered and not asleep
    uint64_t segOnCycles = 0;        // segments with a powered way (their tag SRAM is on)
    uint64_t segAwakeCycles = 0;     // of those, not asleep
    uint64_t sleepWakes = 0;         // accesses / fills delayed by a sleeping segment
    uint64_t sleepDelay = 0;         // cycles they were delayed
    std::vector<std::pair<uint64_t, unsigned>> trace;  // (cycle, ways) per eval
};

/** L2 + DRAM energy (CACTI 7.0, 22 nm constants of step 1 / step 3). */
struct L2Energy
{
    double avgWays = 0, leakMw = 0, dynNj = 0, leakNj = 0, dramNj = 0,
           totalNj = 0;
};

struct L2Counters
{
    uint64_t accesses = 0, hits = 0, misses = 0;
    uint64_t readAcc = 0, writeAcc = 0, writebacks = 0, tagLookups = 0;
    // L2_MODEL = 1 (MSHR + fill engine); all 0 with L2_MODEL = 0
    uint64_t mshrMerges = 0;         // requests merged into a pending miss
    uint64_t mshrMaxUsed = 0;        // most MSHR entries in use at once
    uint64_t mshrFullCycles = 0;     // cycles with a candidate and no entry
    uint64_t fillPortCycles = 0;     // cycles the fill engine held the port
    uint64_t demandWaitFillCycles = 0; // grants held back by a fill
    uint64_t readWaitCnt = 0;        // reads answered through the MSHR
    uint64_t readWaitLatSum = 0;     // sum of (response - grant) of those
    std::vector<uint64_t> wayHits;
    std::vector<uint64_t> coreAcc, coreHits, coreMisses;
};

class SharedL2Model
{
  public:
    struct Config
    {
        unsigned numCores = 4;
        unsigned sets = 512;
        unsigned ways = 16;
        unsigned lineBytes = 64;
        uint32_t wayMask = 0xFFFF;   // way_en_i (NONE / STATIC)
        unsigned hitLatency = 4;     // L2_HIT_LAT
        unsigned missLatency = 28;   // DRAM_MISS_LAT
        unsigned wbLatency = 10;     // DRAM_WB_LAT
        ReplacementSpec repl{ReplacementPolicy::FIFO, 0x5EEDu};
        WsConfig ws;
        // L2_MODEL: 0 = lookup, fill and write-back in the grant cycle
        // (step 1-3); 1 = MSHR + fill engine, the tag/data port is shared
        // by fill (incl. victim read) > demand > flush (needs ws.portArb = 1
        // and a way-shutdown policy other than NONE)
        unsigned model = 0;
        unsigned nMshr = 8;           // N_MSHR (4, 8, 16, 32)
        unsigned victimWbCycles = 10; // VICTIM_WB_CYCLES: port slots to read
                                      // a dirty victim (0..15)
        // 1 = timing of the synthesizable L2 (step3_cva6_rtl/rtl_syn): tag SRAM read in
        // the grant cycle G, hit / miss known in G + 1. A request to a sleeping segment
        // holds the port until the segment is awake; a full MSHR is assumed while a request
        // is undecided; reads are answered as soon as the oldest entry has its data and the
        // fill engine is free; the wakeup of one way-segment does not delay the others.
        unsigned syn = 0;
        unsigned fillWrCycles = 1;    // port slots of a fill write (64 B / data width)
    };
    /** l1_inval_*: line 'addr' written; invalidate the other L1Ds. */
    using InvalFn = std::function<void(uint64_t addr)>;
    /** L2_MODEL = 1: the read of 'core' granted in cycle 'grant' is
     *  answered in cycle 'resp' (resp_valid with resp_latency 1, i.e. the
     *  step-1 timing with latency resp - grant). Called at fill start. */
    using RespFn = std::function<void(unsigned core, uint64_t resp,
                                      uint64_t grant)>;

    SharedL2Model(const Config &cfg, InvalFn inval);

    /**
     * Granted request in RTL cycle 'cycle' (= soc_cycles - 1 after the edge
     * that processes it; only used by the way-shutdown controller).
     * Returns the RTL resp_latency (cycles).
     */
    unsigned access(unsigned core, uint64_t addr, bool write,
                    uint64_t cycle = 0, bool *wait = nullptr);
    /** L2_MODEL = 1: a read that missed or merged sets *wait; its response
     *  cycle comes later through the RespFn. */
    void setRespFn(RespFn fn) { respFn = std::move(fn); }
    /** L2_MODEL = 1 port events, same lines as the RTL +trace_l2 ("<cycle>
     *  G|F0|FW|RESP ..."); a RESP line is emitted when its cycle is known. */
    using TraceFn = std::function<void(uint64_t cycle, const std::string &)>;
    void setTraceFn(TraceFn fn) { traceFn = std::move(fn); }
    /**
     * L2_MODEL = 1, run at the start of cycle 'cycle' (before any other
     * event of the cycle): process the edges before it and start the fill
     * of the oldest MSHR entry if the engine is free and the entry's DRAM
     * data is ready.
     */
    void fillCycle(uint64_t cycle);
    /** First cycle a fill may start (TICK_NEVER: no entry waiting). */
    uint64_t nextFillCycle() const;
    /** End of run after 'soc_cycles' edges: settle the controller. */
    void finish(uint64_t soc_cycles);
    /**
     * Port arbitration of RTL cycle 'cycle', asked by the L1-to-L2 arbiter
     * when it has a grant candidate. True = no grant this cycle: all MSHR
     * entries in use or the fill engine holds the port (L2_MODEL = 1), or
     * the flush engine takes it (PORT_ARB = 1, flush active,
     * starve >= FLUSH_STARVE_K). The edge of 'cycle' is then processed here
     * and no access() follows in that cycle.
     */
    bool portCycle(uint64_t cycle);

    /** State during the current cycle (after fillCycle(c)), unit tests. */
    struct PortState
    {
        bool fillBusy, flushActive;
        unsigned starve, mshrUsed;
        uint32_t wayEn;
        uint64_t flushPortCycles;
    };
    PortState portState() const
    {
        return {fill.active, flushActive, starve, mshrUsed, wayEn,
                wsc.flushPortCycles};
    }
    /** Line of 'addr' in the tag array: -1 absent, 0 clean, 1 dirty. */
    int lineState(uint64_t addr) const;

    unsigned activeWays() const;
    uint32_t wayMask() const { return wsOn ? wayEn : cfg.wayMask; }
    bool wayShutdownOn() const { return wsOn; }
    const L2Counters &counters() const { return cnt; }
    const WsCounters &wsCounters() const { return wsc; }
    const Config &config() const { return cfg; }
    /** Energy of a run of 'soc_cycles' (step-1 or step-3 formula). */
    L2Energy energy(uint64_t soc_cycles) const;
    /** PROFILE: clairvoyant schedule for ORACLE (ways after each eval),
     *  assuming 'miss_penalty' cycles per extra miss (0 = config value). */
    std::vector<unsigned> oracleSchedule(unsigned miss_penalty = 0) const;
    /** Miss penalties of the WS_SCHEDULE_P<p> lines printed by PROFILE. */
    static const std::vector<unsigned> &oraclePenalties();

  private:
    Config cfg;
    InvalFn inval;
    RespFn respFn;
    TraceFn traceFn;
    void trace(uint64_t cycle, const char *fmt, ...) const;
    unsigned lineShift, setBits;
    uint32_t allMask;
    std::vector<uint8_t> valid, dirty;
    std::vector<uint64_t> tag;
    VictimSelector repl;
    L2Counters cnt;

    // ---- way-shutdown controller (l2_way_shutdown_ctrl.sv) ----
    enum class WsState { IDLE, FLUSH, WAKE };
    struct Req { uint64_t addr; bool write, hit; unsigned hitWay; };
    bool wsOn = false;
    uint64_t nextEdge = 0;           // first edge not yet processed
    WsState state = WsState::IDLE;
    unsigned curWays = 16, targetWays = 16, wakeCnt = 0;
    uint32_t epochAcc = 0, wayEn = 0, waySd = 0;
    bool flushReq = false;
    unsigned flushWay = 0;
    // flush engine of cva6_shared_l2_16way_ws.sv
    bool flushActive = false, flushDone = false;
    unsigned flushChunk = 0, flushWayQ = 0;
    unsigned wbLeft = 0;             // write-back slots left of the chunk
    unsigned starve = 0;             // cycles the flush lost the port (<= 255)
    std::vector<uint32_t> dirtyCnt;  // way_dirty_cnt_o
    bool lowerHold = false;          // L2_MODEL 1: way_en drop held (fill)
    // ---- L2_MODEL = 1: MSHR and fill engine ----
    struct MshrWaiter { unsigned core; uint64_t grant; unsigned hitLat; };
    struct MshrEntry
    {
        bool valid = false, hasWrite = false;
        uint64_t line = 0, ready = 0;
        std::vector<MshrWaiter> waiters;
    };
    std::vector<MshrEntry> mshr;
    std::deque<unsigned> mshrFifo;   // allocated, fill not started (order)
    unsigned mshrUsed = 0;
    struct FillEngine
    {
        bool active = false, victimDirty = false;
        unsigned entry = 0, way = 0;
        uint32_t mask = 0;           // way_en at F0
        uint64_t f0 = 0, r = 0;      // first cycle, fill-write cycle
    } fill;
    // footprint_guard
    bool evConflict = false;         // this cycle's fill evicts a valid line
    unsigned growCnt = 0;            // conflict evictions since the last wakeup
    bool growPending() const
    {
        return cfg.ws.policy == WsPolicy::FOOTPRINT_GUARD &&
               curWays < cfg.ways && growCnt >= cfg.ws.fgGrowT;
    }
    // sampled-set ATD
    std::vector<uint32_t> atdTag;
    std::vector<uint8_t> atdVal;
    std::vector<uint32_t> atdHits;
    uint32_t atdAcc = 0, atdAll = 0; // atdAll: incl. filtered (atd_edp)
    // per-epoch statistics (selective_ways, way_util, atd_edp)
    uint64_t epAcc = 0, epMiss = 0, epochStart = 0, lastEpochCycles = 0;
    std::vector<uint64_t> epWayHits;
    unsigned lowStreak = 0;
    // PROFILE: full-cache LRU shadow directory and per-epoch records
    struct EpochRecord
    {
        uint64_t cycles = 0, accesses = 0;
        std::vector<uint64_t> stackHits;     // hits at LRU depth d
        std::vector<uint32_t> dirtyAtStart;  // way_dirty_cnt at epoch start
    };
    std::vector<uint64_t> shTag;
    std::vector<uint8_t> shVal;
    std::vector<EpochRecord> profile;
    WsCounters wsc;

    uint32_t lowMask(unsigned k) const;
    unsigned powered() const;
    void advanceTo(uint64_t cycle);
    void wsEdge(uint64_t cycle, const Req *rq);
    void tryBeginFill(uint64_t cycle);
    void fillEdge(uint64_t cycle);
    void atdUpdate(const Req &rq, bool frozen);
    void profileAccess(const Req &rq);
    void closeProfileEpoch(uint64_t cycle);
    unsigned calcTarget(uint64_t epoch_cycles);
    /** Energy (nJ) and extra cycles of one epoch with k ways. */
    // ---- seg_guard (l2_seg_power_ctrl.sv) ----
    static constexpr int SG_CREDIT_MAX = 63;
    bool sgOn = false;
    unsigned sgSets = 512;                  // sets per segment
    std::vector<uint32_t> sgEn, sgPw;       // enabled / powered ways of a segment
    std::vector<unsigned> sgWq;             // wakeups asked for, not started
    unsigned sgPwSum = 0, sgWqSum = 0;      // powered way-segments, queued wakeups
    unsigned sgOnSum = 0;                   // segments with a powered way
    unsigned sgWakeSeg = 0, sgWakeWay = 0;
    uint64_t sgAsk = 0;                     // segments asking for a way in this cycle
    uint64_t sgHeldUntil = 0;               // no fill starts before this cycle
    // cfg.syn: last grant is decided (tag compare) in cycle s1At; the port is held before it
    uint64_t s1At = TICK_NEVER;
    uint64_t busFree = 0;                   // earliest end of the next line on the memory bus
    uint64_t arFree = 0;                    // memory reads leave in order, one per cycle, and wait
    struct { uint64_t line = TICK_NEVER, until = 0; } wbBuf[4];    // for a write-back of their line
    unsigned wbIdx = 0;
    bool s1Alloc = false;                   // it allocated an MSHR entry
    int s1Need = -1;                        // set of a first miss, for the controller in s1At
    uint64_t portHeldUntil() const { return cfg.syn && s1At != TICK_NEVER ? s1At : 0; }
    void answerWaiters(uint64_t cycle, MshrEntry &e);
    void s1Decide(uint64_t c)
    {
        if (s1Need >= 0 && c == s1At) {
            sgNeed((unsigned)s1Need);
            s1Need = -1;
        }
    }
    // retention sleep: state and accounting valid up to cycle seen (signed: -1 = reset)
    // sleepAt: first cycle asleep; ready: first cycle usable after a wakeup
    struct SegSleep { int64_t last = -1, seen = -1, ready = 0, sleepAt = INT64_MAX; };
    std::vector<SegSleep> sgSl;
    int sgCredit = SG_CREDIT_MAX;           // delay cycles left, in cycle sgCreditAt
    int64_t sgCreditAt = 0;
    unsigned segOf(unsigned set) const { return set / sgSets; }
    uint32_t maskOf(unsigned set) const { return sgOn ? sgEn[segOf(set)] : wayEn; }
    void sgNeed(unsigned set);
    void sgEdge(uint64_t cycle);
    int sgCreditIn(int64_t cycle) const;
    void sgSettle(unsigned g, int64_t cycle);
    unsigned sgTouch(unsigned set, uint64_t cycle);
    void epochCost(unsigned k, double cycles, double accesses,
                   double misses_k, double misses_full, double penalty,
                   double &energy, double &extra) const;
};

/** seg_guard parameters as in l2_seg_power_ctrl.sv; empty string = good. */
std::string checkSegGuard(const SharedL2Model::Config &cfg);

} // namespace cva6_rtl

#endif // GEM5XCVA6_CVA6_RTL_MODEL_HH
