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

    L2ArbiterModel(Kernel &k, Tick period, unsigned num_cores,
                   GrantFn grant);

    /** A tile request arrives now; it is visible to the arbiter next cycle. */
    void request(unsigned core);
    /** Core whose request is being forwarded (inside GrantFn), else -1. */
    int currentGrant() const { return current; }

    uint64_t grants(unsigned core) const { return grantCount[core]; }
    uint64_t busyCycles() const { return busy; }
    uint64_t conflictCycles() const { return conflicts; }

  private:
    Kernel &kernel;
    Tick period;
    unsigned numCores;
    GrantFn grant;
    std::vector<bool> pending;
    std::vector<Tick> eligible;
    std::vector<uint64_t> grantCount;
    unsigned rr = 0;
    int current = -1;
    Tick armedAt = TICK_NEVER;
    uint64_t armedGen = 0;
    uint64_t busy = 0, conflicts = 0;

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
 *  ORACLE          - applies such a schedule (+ an optional margin of ways);
 *                    the oracle of a benchmark is the best variant that really
 *                    stays within the slowdown budget (summarize_ws.py).
 *
 * All dynamic policies share the RTL controller FSM: epochs of 2048 L2
 * accesses counted while IDLE, contiguous low ways, shutdown = disable the top
 * way + background flush (16 sets per cycle, 32 cycles, chained per way),
 * power gate when done; wakeup = power on, 6 cycles during which every L2
 * response takes +6 cycles, then enable.
 */
enum class WsPolicy
{
    NONE, STATIC, ATD_DIRTY_AWARE, SELECTIVE_WAYS, WAY_UTIL, ATD_EDP,
    PROFILE, ORACLE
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
};

struct WsCounters
{
    uint64_t epochs = 0, shutdowns = 0, wakeups = 0;
    uint64_t flushWritebacks = 0;    // dirty lines written back by flushes
    uint64_t activeWayCycles = 0;    // sum over cycles of powered ways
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
    };
    /** l1_inval_*: line 'addr' written; invalidate the other L1Ds. */
    using InvalFn = std::function<void(uint64_t addr)>;

    SharedL2Model(const Config &cfg, InvalFn inval);

    /**
     * Granted request in RTL cycle 'cycle' (= soc_cycles - 1 after the edge
     * that processes it; only used by the way-shutdown controller).
     * Returns the RTL resp_latency (cycles).
     */
    unsigned access(unsigned core, uint64_t addr, bool write,
                    uint64_t cycle = 0);
    /** End of run after 'soc_cycles' edges: settle the controller. */
    void finish(uint64_t soc_cycles);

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
    std::vector<uint32_t> dirtyCnt;  // way_dirty_cnt_o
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
    void atdUpdate(const Req &rq, bool frozen);
    void profileAccess(const Req &rq);
    void closeProfileEpoch(uint64_t cycle);
    unsigned calcTarget(uint64_t epoch_cycles);
    /** Energy (nJ) and extra cycles of one epoch with k ways. */
    void epochCost(unsigned k, double cycles, double accesses,
                   double misses_k, double misses_full, double penalty,
                   double &energy, double &extra) const;
};

} // namespace cva6_rtl

#endif // GEM5XCVA6_CVA6_RTL_MODEL_HH
