/*
 * Gem5xCVA6 - Cva6SharedL2 (see cva6_shared_l2.hh).
 */

#include "cva6_rtl/cva6_shared_l2.hh"

#include "base/logging.hh"
#include "base/trace.hh"
#include "cva6_rtl/cva6_soc_monitor.hh"
#include "debug/Cva6Rtl.hh"
#include "sim/cur_tick.hh"
#include "sim/system.hh"

namespace gem5
{

namespace
{

cva6_rtl::SharedL2Model::Config
makeConfig(const Cva6SharedL2Params &p)
{
    cva6_rtl::SharedL2Model::Config c;
    c.numCores = p.num_cores;
    c.sets = p.sets;
    c.ways = p.ways;
    c.lineBytes = p.line_bytes;
    c.wayMask = p.way_mask;
    c.hitLatency = p.hit_latency;
    c.missLatency = p.dram_miss_latency;
    c.wbLatency = p.dram_wb_latency;
    c.repl = cva6ReplacementSpec(p.name, p.replacement_policy, 0x5EEDu,
                                 0x9E3779B9u, p.replacement_seed);
    if (!cva6_rtl::parseWsPolicy(p.ws_policy, c.ws.policy)) {
        std::string all;
        for (const auto &n : cva6_rtl::wsPolicyNames())
            all += (all.empty() ? "" : ", ") + n;
        fatal("%s: unknown ws_policy '%s' (use one of: %s)", p.name,
              p.ws_policy, all);
    }
    c.ws.epochAccesses = p.ws_epoch_accesses;
    c.ws.minWays = p.ws_min_ways;
    c.ws.wakeupCycles = p.ws_wakeup_cycles;
    c.ws.dirtyGuard = p.ws_dirty_guard;
    c.ws.atdRetain = p.ws_atd_retain;
    c.ws.atdStreamWays = p.ws_atd_stream_ways;
    c.ws.swHigh = p.ws_sw_high;
    c.ws.swLow = p.ws_sw_low;
    c.ws.wuMissHigh = p.ws_wu_miss;
    c.ws.budget = p.ws_budget;
    c.ws.missPenalty = p.ws_miss_penalty;
    c.ws.scheduleMargin = p.ws_schedule_margin;
    std::string tok;
    for (char ch : p.ws_schedule + ",") {
        if (ch >= '0' && ch <= '9') {
            tok += ch;
        } else if (!tok.empty()) {
            c.ws.schedule.push_back((unsigned)std::stoul(tok));
            tok.clear();
        }
    }
    fatal_if(c.ws.policy == cva6_rtl::WsPolicy::ORACLE &&
             c.ws.schedule.empty(),
             "%s: ws_policy oracle needs ws_schedule (run profile first)",
             p.name);
    return c;
}

} // anonymous namespace

Cva6SharedL2::Cva6SharedL2(const Cva6SharedL2Params &p)
    : ClockedObject(p),
      system(p.system),
      requestorId(p.system->getRequestorId(this)),
      monitor(p.monitor),
      kernel(*this, name()),
      cpuSidePort(name() + ".cpu_side", this),
      memSidePort(name() + ".mem_side", this),
      l2(makeConfig(p), [this](uint64_t addr) { sendInvalidation(addr); }),
      stats(this, p.ways, p.num_cores)
{
    if (monitor)
        monitor->registerL2(this);
}

Port &
Cva6SharedL2::getPort(const std::string &if_name, PortID idx)
{
    if (if_name == "cpu_side")
        return cpuSidePort;
    if (if_name == "mem_side")
        return memSidePort;
    return ClockedObject::getPort(if_name, idx);
}

void
Cva6SharedL2::init()
{
    ClockedObject::init();
    if (cpuSidePort.isConnected())
        cpuSidePort.sendRangeChange();
    inform("%s: %d sets x %d ways, way mask %#06x (%d active ways), %s "
           "replacement, way shutdown %s", name(), params().sets,
           params().ways, l2.wayMask(), l2.activeWays(),
           cva6_rtl::replacementPolicyName(l2.config().repl.policy),
           cva6_rtl::wsPolicyName(l2.config().ws.policy));
}

bool
Cva6SharedL2::handleRequest(PacketPtr pkt)
{
    auto *rs = pkt->findNextSenderState<Cva6RouteState>();
    panic_if(!rs, "%s: request without routing state", name());
    const bool write = pkt->isWrite();
    // RTL cycle of this grant (the way-shutdown controller runs per cycle)
    const uint64_t cycle = monitor ? monitor->cycleIndex(curTick()) :
                                     curTick() / clockPeriod();
    const unsigned lat = l2.access(rs->core, pkt->getAddr(), write, cycle);
    // read : resp_latency cycles until the data (core free one cycle later)
    // write: acknowledged in the next cycle
    const Tick when = curTick() + (Tick)(write ? 1 : lat) * clockPeriod();
    DPRINTF(Cva6Rtl, "L2 core %d %s %#x lat %d\n", rs->core,
            write ? "write" : "read", pkt->getAddr(), lat);
    kernel.schedule(when, cva6_rtl::PRI_DEFAULT, [this, pkt] {
        pkt->makeResponse();
        const bool ok = cpuSidePort.sendTimingResp(pkt);
        panic_if(!ok, "%s: L2 bus refused a response", name());
    });
    return true;
}

void
Cva6SharedL2::sendInvalidation(Addr addr)
{
    const unsigned line = params().line_bytes;
    RequestPtr req = std::make_shared<Request>(addr & ~(Addr)(line - 1),
                                               line, 0, requestorId);
    Packet inv(req, MemCmd::InvalidateReq);
    cpuSidePort.sendTimingSnoopReq(&inv);
}

void
Cva6SharedL2::preDumpStats()
{
    ClockedObject::preDumpStats();
    const auto &c = l2.counters();
    stats.activeWays = l2.activeWays();
    stats.accesses = c.accesses;
    stats.hits = c.hits;
    stats.misses = c.misses;
    stats.readAccesses = c.readAcc;
    stats.writeAccesses = c.writeAcc;
    stats.writebacks = c.writebacks;
    stats.tagLookups = c.tagLookups;
    stats.dramReads = c.misses;
    stats.dramWrites = c.writebacks + l2.wsCounters().flushWritebacks;
    stats.wsEpochs = l2.wsCounters().epochs;
    stats.wsShutdowns = l2.wsCounters().shutdowns;
    stats.wsWakeups = l2.wsCounters().wakeups;
    stats.wsFlushWritebacks = l2.wsCounters().flushWritebacks;
    stats.wsActiveWayCycles = l2.wsCounters().activeWayCycles;
    for (size_t w = 0; w < c.wayHits.size(); w++)
        stats.wayHits[w] = c.wayHits[w];
    for (size_t k = 0; k < c.coreAcc.size(); k++) {
        stats.coreAccesses[k] = c.coreAcc[k];
        stats.coreHits[k] = c.coreHits[k];
        stats.coreMisses[k] = c.coreMisses[k];
    }
}

// --- ports ------------------------------------------------------------------

AddrRangeList
Cva6SharedL2::CpuSidePort::getAddrRanges() const
{
    return owner->memSidePort.getAddrRanges();
}

Tick
Cva6SharedL2::CpuSidePort::recvAtomic(PacketPtr pkt)
{
    panic("Cva6SharedL2 only supports timing mode.");
}

void
Cva6SharedL2::CpuSidePort::recvFunctional(PacketPtr pkt)
{
    owner->memSidePort.sendFunctional(pkt);
}

bool
Cva6SharedL2::CpuSidePort::recvTimingReq(PacketPtr pkt)
{
    return owner->handleRequest(pkt);
}

void
Cva6SharedL2::CpuSidePort::recvRespRetry()
{
    panic("Cva6SharedL2: unexpected response retry");
}

bool
Cva6SharedL2::MemSidePort::recvTimingResp(PacketPtr pkt)
{
    panic("Cva6SharedL2: tag-only L2 sends no timing requests to memory");
}

void
Cva6SharedL2::MemSidePort::recvReqRetry()
{
    panic("Cva6SharedL2: unexpected request retry");
}

void
Cva6SharedL2::MemSidePort::recvRangeChange()
{
    owner->cpuSidePort.sendRangeChange();
}

Cva6SharedL2::L2Stats::L2Stats(statistics::Group *parent, unsigned ways,
                               unsigned cores)
    : statistics::Group(parent),
      ADD_STAT(activeWays, statistics::units::Count::get(),
               "Enabled (powered) L2 ways"),
      ADD_STAT(accesses, statistics::units::Count::get(), "L2 accesses"),
      ADD_STAT(hits, statistics::units::Count::get(), "L2 hits"),
      ADD_STAT(misses, statistics::units::Count::get(), "L2 misses"),
      ADD_STAT(readAccesses, statistics::units::Count::get(), "L2 reads"),
      ADD_STAT(writeAccesses, statistics::units::Count::get(),
               "L2 writes (L1D write-through)"),
      ADD_STAT(writebacks, statistics::units::Count::get(),
               "Dirty evictions to DRAM"),
      ADD_STAT(tagLookups, statistics::units::Count::get(),
               "Way tag lookups (accesses x active ways)"),
      ADD_STAT(dramReads, statistics::units::Count::get(),
               "DRAM line reads (= misses)"),
      ADD_STAT(dramWrites, statistics::units::Count::get(),
               "DRAM line writes (= dirty evictions)"),
      ADD_STAT(wayHits, statistics::units::Count::get(), "Hits per way"),
      ADD_STAT(coreAccesses, statistics::units::Count::get(),
               "L2 accesses per core"),
      ADD_STAT(coreHits, statistics::units::Count::get(), "L2 hits per core"),
      ADD_STAT(coreMisses, statistics::units::Count::get(),
               "L2 misses per core"),
      ADD_STAT(wsEpochs, statistics::units::Count::get(),
               "Way-shutdown epochs evaluated"),
      ADD_STAT(wsShutdowns, statistics::units::Count::get(),
               "Ways switched off (flushed and power gated)"),
      ADD_STAT(wsWakeups, statistics::units::Count::get(),
               "Ways switched back on"),
      ADD_STAT(wsFlushWritebacks, statistics::units::Count::get(),
               "Dirty lines written back by way flushes"),
      ADD_STAT(wsActiveWayCycles, statistics::units::Count::get(),
               "Sum over cycles of powered ways (avg = / soc cycles)")
{
    wayHits.init(ways);
    coreAccesses.init(cores);
    coreHits.init(cores);
    coreMisses.init(cores);
}

} // namespace gem5
