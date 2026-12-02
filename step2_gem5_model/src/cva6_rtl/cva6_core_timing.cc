/*
 * Gem5xCVA6 - Cva6CoreTiming (see cva6_core_timing.hh).
 */

#include "cva6_rtl/cva6_core_timing.hh"

#include <algorithm>
#include <cstring>

#include "base/logging.hh"
#include "base/trace.hh"
#include "cva6_rtl/cva6_soc_monitor.hh"
#include "debug/Cva6Rtl.hh"
#include "sim/cur_tick.hh"

namespace gem5
{

Cva6CoreTiming::Cva6CoreTiming(const Cva6CoreTimingParams &p)
    : ClockedObject(p),
      coreId(p.core_id),
      monitor(p.monitor),
      model(clockPeriod()),
      cpuSidePort(name() + ".cpu_side", this),
      memSidePort(name() + ".mem_side", this),
      forwardEvent([this] { forwardFetch(); }, name() + ".forward"),
      stats(this)
{
    if (monitor)
        monitor->registerCore(coreId, this);
}

Port &
Cva6CoreTiming::getPort(const std::string &if_name, PortID idx)
{
    if (if_name == "cpu_side")
        return cpuSidePort;
    if (if_name == "mem_side")
        return memSidePort;
    return ClockedObject::getPort(if_name, idx);
}

void
Cva6CoreTiming::init()
{
    ClockedObject::init();
    if (cpuSidePort.isConnected())
        cpuSidePort.sendRangeChange();
}

bool
Cva6CoreTiming::handleFetch(PacketPtr pkt)
{
    if (monitor && monitor->finished())
        return false;
    panic_if(fetchPkt, "core %d: second fetch while one is outstanding",
             coreId);
    if (firstFetch) {
        firstFetch = false;
        if (monitor)
            monitor->noteFirstFetch();
    }
    fetchPkt = pkt;
    const Tick now = curTick();
    const Tick attempt = model.attemptTick(now, pkt->getAddr());
    DPRINTF(Cva6Rtl, "core %d fetch pc=%#x arrives %d, attempt %d\n",
            coreId, pkt->getAddr(), now, attempt);
    if (attempt == now) {
        forwardFetch();
    } else {
        stats.stallCycles += (attempt - now) / clockPeriod() - 1;
        schedule(forwardEvent, attempt);
    }
    return true;
}

void
Cva6CoreTiming::forwardFetch()
{
    const bool ok = memSidePort.sendTimingReq(fetchPkt);
    panic_if(!ok, "core %d: L1I refused a fetch", coreId);
}

void
Cva6CoreTiming::handleResponse(PacketPtr pkt)
{
    uint32_t inst = 0;
    std::memcpy(&inst, pkt->getConstPtr<uint8_t>(),
                std::min<unsigned>(pkt->getSize(), sizeof(inst)));
    model.committed(curTick(), pkt->getAddr(), inst);
    stats.instret++;
    fetchPkt = nullptr;
    cpuSidePort.sendResp(pkt);
}

// --- ports ------------------------------------------------------------------

AddrRangeList
Cva6CoreTiming::CpuSidePort::getAddrRanges() const
{
    return owner->memSidePort.getAddrRanges();
}

void
Cva6CoreTiming::CpuSidePort::sendResp(PacketPtr pkt)
{
    panic_if(blocked, "%s: response while another one is blocked", name());
    if (!sendTimingResp(pkt))
        blocked = pkt;
}

Tick
Cva6CoreTiming::CpuSidePort::recvAtomic(PacketPtr pkt)
{
    panic("Cva6CoreTiming only supports timing mode.");
}

void
Cva6CoreTiming::CpuSidePort::recvFunctional(PacketPtr pkt)
{
    owner->memSidePort.sendFunctional(pkt);
}

bool
Cva6CoreTiming::CpuSidePort::recvTimingReq(PacketPtr pkt)
{
    return owner->handleFetch(pkt);
}

void
Cva6CoreTiming::CpuSidePort::recvRespRetry()
{
    PacketPtr pkt = blocked;
    blocked = nullptr;
    sendResp(pkt);
}

bool
Cva6CoreTiming::MemSidePort::recvTimingResp(PacketPtr pkt)
{
    owner->handleResponse(pkt);
    return true;
}

void
Cva6CoreTiming::MemSidePort::recvReqRetry()
{
    panic("Cva6CoreTiming: unexpected request retry");
}

void
Cva6CoreTiming::MemSidePort::recvRangeChange()
{
    owner->cpuSidePort.sendRangeChange();
}

Cva6CoreTiming::CoreStats::CoreStats(statistics::Group *parent)
    : statistics::Group(parent),
      ADD_STAT(instret, statistics::units::Count::get(),
               "Instructions committed (RTL cnt_instret)"),
      ADD_STAT(stallCycles, statistics::units::Cycle::get(),
               "Extra execute stall cycles (branch/MUL/DIV)")
{
}

} // namespace gem5
