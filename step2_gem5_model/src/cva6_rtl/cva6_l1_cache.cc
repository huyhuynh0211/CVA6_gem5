/*
 * Gem5xCVA6 - Cva6L1ICache / Cva6L1DCache (see cva6_l1_cache.hh).
 */

#include "cva6_rtl/cva6_l1_cache.hh"

#include <algorithm>
#include <cstring>

#include "base/logging.hh"
#include "base/trace.hh"
#include "cva6_rtl/cva6_soc_monitor.hh"
#include "debug/Cva6Rtl.hh"
#include "sim/cur_tick.hh"
#include "sim/system.hh"

namespace gem5
{

// ===========================================================================
// Cva6L1Base
// ===========================================================================

Cva6L1Base::Cva6L1Base(const ClockedObjectParams &p, System *sys,
                       unsigned core, unsigned line_bytes, bool snoop)
    : ClockedObject(p),
      system(sys),
      coreId(core),
      lineBytes(line_bytes),
      requestorId(sys->getRequestorId(this)),
      cpuSidePort(name() + ".cpu_side", this),
      memSidePort(name() + ".mem_side", this, snoop),
      respEvent([this] { sendCpuResponse(); }, name() + ".resp")
{
}

Port &
Cva6L1Base::getPort(const std::string &if_name, PortID idx)
{
    if (if_name == "cpu_side")
        return cpuSidePort;
    if (if_name == "mem_side")
        return memSidePort;
    return ClockedObject::getPort(if_name, idx);
}

void
Cva6L1Base::init()
{
    ClockedObject::init();
    if (cpuSidePort.isConnected())
        cpuSidePort.sendRangeChange();
}

void
Cva6L1Base::readMemory(Addr addr, uint8_t *buf, unsigned size)
{
    RequestPtr req = std::make_shared<Request>(addr, size, 0, requestorId);
    Packet pkt(req, MemCmd::ReadReq);
    pkt.dataStatic(buf);
    memSidePort.sendFunctional(&pkt);
}

void
Cva6L1Base::writeMemory(Addr addr, const uint8_t *buf, unsigned size)
{
    RequestPtr req = std::make_shared<Request>(addr, size, 0, requestorId);
    Packet pkt(req, MemCmd::WriteReq);
    pkt.dataStatic(const_cast<uint8_t *>(buf));
    memSidePort.sendFunctional(&pkt);
}

void
Cva6L1Base::sendBusRequest(Addr addr, unsigned size, bool write, bool inst)
{
    Request::Flags flags;
    if (inst)
        flags.set(Request::INST_FETCH);
    RequestPtr req = std::make_shared<Request>(addr, size, flags,
                                               requestorId);
    PacketPtr pkt = new Packet(req, write ? MemCmd::WriteReq
                                          : MemCmd::ReadReq);
    pkt->allocate();
    DPRINTF(Cva6Rtl, "core %d %s L2 %s %#x\n", coreId,
            inst ? "L1I" : "L1D", write ? "write" : "read", addr);
    const bool ok = memSidePort.sendTimingReq(pkt);
    panic_if(!ok, "%s: L2 bus refused a request", name());
}

void
Cva6L1Base::respondAt(Tick when)
{
    panic_if(when < curTick(), "%s: response in the past", name());
    panic_if(respEvent.scheduled(), "%s: two responses", name());
    schedule(respEvent, when);
}

void
Cva6L1Base::sendCpuResponse()
{
    PacketPtr pkt = cpuPkt;
    panic_if(!pkt, "%s: response without request", name());
    cpuPkt = nullptr;
    cpuSidePort.sendResp(pkt);
}

AddrRangeList
Cva6L1Base::CpuSidePort::getAddrRanges() const
{
    return owner->memSidePort.getAddrRanges();
}

void
Cva6L1Base::CpuSidePort::sendResp(PacketPtr pkt)
{
    panic_if(blocked, "%s: response while another one is blocked", name());
    if (!sendTimingResp(pkt))
        blocked = pkt;
}

Tick
Cva6L1Base::CpuSidePort::recvAtomic(PacketPtr pkt)
{
    panic("CVA6 RTL L1 caches only support timing mode.");
}

void
Cva6L1Base::CpuSidePort::recvFunctional(PacketPtr pkt)
{
    owner->memSidePort.sendFunctional(pkt);
}

bool
Cva6L1Base::CpuSidePort::recvTimingReq(PacketPtr pkt)
{
    return owner->handleCpuRequest(pkt);
}

void
Cva6L1Base::CpuSidePort::recvRespRetry()
{
    PacketPtr pkt = blocked;
    blocked = nullptr;
    sendResp(pkt);
}

bool
Cva6L1Base::MemSidePort::recvTimingResp(PacketPtr pkt)
{
    delete pkt;                 // tag-only request, no data needed
    owner->handleBusResponse();
    return true;
}

void
Cva6L1Base::MemSidePort::recvReqRetry()
{
    panic("CVA6 RTL L1: unexpected request retry");
}

void
Cva6L1Base::MemSidePort::recvRangeChange()
{
    owner->cpuSidePort.sendRangeChange();
}

void
Cva6L1Base::MemSidePort::recvTimingSnoopReq(PacketPtr pkt)
{
    owner->handleInvalidation(pkt->getAddr());
}

// ===========================================================================
// Cva6L1ICache
// ===========================================================================

Cva6L1ICache::Cva6L1ICache(const Cva6L1ICacheParams &p)
    : Cva6L1Base(p, p.system, p.core_id, p.line_bytes, false),
      model(clockPeriod(), p.sets, p.ways, p.line_bytes,
            cva6ReplacementSpec(p.name, p.replacement_policy, 2 * p.core_id + 1,
                                0x85EBCA6Bu, p.replacement_seed),
            [this](uint64_t addr) {
                sendBusRequest(addr & ~(Addr)(lineBytes - 1), lineBytes,
                               false, true);
            },
            [this](cva6_rtl::Tick when) { respondAt(when); }),
      stats(this)
{
}

bool
Cva6L1ICache::handleCpuRequest(PacketPtr pkt)
{
    panic_if(cpuPkt, "%s: second fetch while one is outstanding", name());
    cpuPkt = pkt;
    std::vector<uint8_t> buf(pkt->getSize(), 0);
    readMemory(pkt->getAddr(), buf.data(), pkt->getSize());
    pkt->setData(buf.data());
    pkt->makeResponse();
    model.access(curTick(), pkt->getAddr());
    return true;
}

void
Cva6L1ICache::handleBusResponse()
{
    model.busResponse(curTick());
}

void
Cva6L1ICache::preDumpStats()
{
    Cva6L1Base::preDumpStats();
    stats.accesses = model.counters().accesses;
    stats.hits = model.counters().hits;
    stats.misses = model.counters().misses;
}

Cva6L1ICache::L1IStats::L1IStats(statistics::Group *parent)
    : statistics::Group(parent),
      ADD_STAT(accesses, statistics::units::Count::get(),
               "L1I lookups (incl. retry after refill, RTL cnt_l1i_access)"),
      ADD_STAT(hits, statistics::units::Count::get(), "L1I hits"),
      ADD_STAT(misses, statistics::units::Count::get(), "L1I misses")
{
}

// ===========================================================================
// Cva6L1DCache
// ===========================================================================

Cva6L1DCache::Cva6L1DCache(const Cva6L1DCacheParams &p)
    : Cva6L1Base(p, p.system, p.core_id, p.line_bytes, true),
      monitor(p.monitor),
      replName(p.replacement_policy),
      model(clockPeriod(), p.sets, p.ways, p.line_bytes, p.hit_latency,
            cva6ReplacementSpec(p.name, p.replacement_policy, 2 * p.core_id + 2,
                                0x85EBCA6Bu, p.replacement_seed),
            [this](uint64_t addr, bool write) {
                if (write)
                    sendBusRequest(addr, accessSize, true, false);
                else
                    sendBusRequest(addr & ~(Addr)(lineBytes - 1), lineBytes,
                                   false, false);
            },
            [this](cva6_rtl::Tick when) { respondAt(when); }),
      commitEvent([this] { commitWrites(); }, name() + ".commit", false,
                  (Event::Priority)(cva6_rtl::PRI_MEM_COMMIT + p.core_id)),
      stats(this)
{
    if (monitor)
        monitor->registerL1D(coreId, this);
}

bool
Cva6L1DCache::handleCpuRequest(PacketPtr pkt)
{
    if (monitor && monitor->finished())
        return false;
    panic_if(cpuPkt, "%s: second access while one is outstanding (%s)",
             name(), pkt->print());
    panic_if(!pkt->needsResponse(), "%s: unexpected %s", name(),
             pkt->print());

    const Tick now = curTick();
    const Addr addr = pkt->getAddr();
    const unsigned size = pkt->getSize();
    std::vector<uint8_t> old(size, 0);
    cpuPkt = pkt;
    accessSize = size;

    // Reads in cycle E see the memory before the writes of cycle E.
    readMemory(addr, old.data(), size);

    bool writes = false;
    if (pkt->isAtomicOp()) {
        // amo_wr = (amo_new != amo_old): an AMO that does not change the
        // value is a read (L1D lookup / L2 read), otherwise a write.
        std::vector<uint8_t> nv(old);
        (*pkt->getAtomicOp())(nv.data());
        pkt->setData(old.data());
        writes = std::memcmp(nv.data(), old.data(), size) != 0;
        if (writes)
            bufferWrite(addr, nv.data(), size);
        stats.amos++;
    } else if (pkt->isRead() && !pkt->isWrite()) {
        pkt->setData(old.data());
        stats.loads++;
    } else if (pkt->isWrite() && !pkt->isRead()) {
        std::vector<uint8_t> nv(size, 0);
        pkt->writeData(nv.data());
        writes = true;
        if (pkt->isLLSC())    // SC always succeeds in the RTL, AMO-like
            writes = std::memcmp(nv.data(), old.data(), size) != 0;
        if (writes)
            bufferWrite(addr, nv.data(), size);
        stats.stores++;
    } else {
        panic("%s: unsupported request %s", name(), pkt->print());
    }
    pkt->makeResponse();
    DPRINTF(Cva6Rtl, "core %d L1D %s %#x\n", coreId,
            writes ? "write" : "read", addr);
    model.access(now, addr, writes);
    return true;
}

void
Cva6L1DCache::handleBusResponse()
{
    model.busResponse(curTick());
}

void
Cva6L1DCache::handleInvalidation(Addr addr)
{
    stats.invalidationsReceived++;
    model.invalidate(curTick(), addr);
}

void
Cva6L1DCache::bufferWrite(Addr addr, const uint8_t *data, unsigned size)
{
    pendingWrites.push_back({addr, std::vector<uint8_t>(data, data + size)});
    if (!commitEvent.scheduled())
        schedule(commitEvent, curTick());
}

void
Cva6L1DCache::commitWrites()
{
    // End of the cycle; core order is given by the event priority.
    std::vector<PendingWrite> writes;
    writes.swap(pendingWrites);
    for (const auto &w : writes) {
        writeMemory(w.addr, w.bytes.data(), w.bytes.size());
        if (monitor)
            monitor->writeCommitted(coreId, w.addr, w.bytes.size());
    }
}

void
Cva6L1DCache::preDumpStats()
{
    Cva6L1Base::preDumpStats();
    stats.accesses = model.counters().accesses;
    stats.hits = model.counters().hits;
    stats.misses = model.counters().misses;
}

Cva6L1DCache::L1DStats::L1DStats(statistics::Group *parent)
    : statistics::Group(parent),
      ADD_STAT(accesses, statistics::units::Count::get(),
               "L1D accesses (RTL cnt_l1d_access)"),
      ADD_STAT(hits, statistics::units::Count::get(), "L1D hits"),
      ADD_STAT(misses, statistics::units::Count::get(), "L1D misses"),
      ADD_STAT(loads, statistics::units::Count::get(), "Loads"),
      ADD_STAT(stores, statistics::units::Count::get(), "Stores"),
      ADD_STAT(amos, statistics::units::Count::get(), "AMOs"),
      ADD_STAT(invalidationsReceived, statistics::units::Count::get(),
               "Invalidations from L2 writes of other cores")
{
}

} // namespace gem5
