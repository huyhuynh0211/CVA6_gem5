/*
 * Gem5xCVA6 - Cva6CoreTiming: execute-stage timing of the RTL core tile.
 *
 * Placed between cpu.icache_port and the L1I. TimingSimpleCPU executes an
 * instruction in zero time; the RTL core (cva6_core_tile_l1.sv) waits
 * 1 + exec_extra_lat cycles after a non-memory instruction (taken branch +1,
 * MUL/MULW +1, DIV/REM +12, DIVW/REMW +10). This block delays each fetch to
 * the RTL fetch-attempt cycle and counts committed instructions (instret).
 */

#ifndef __CVA6_RTL_CVA6_CORE_TIMING_HH__
#define __CVA6_RTL_CVA6_CORE_TIMING_HH__

#include "base/statistics.hh"
#include "cva6_rtl/cva6_rtl_model.hh"
#include "mem/port.hh"
#include "params/Cva6CoreTiming.hh"
#include "sim/clocked_object.hh"
#include "sim/eventq.hh"

namespace gem5
{

class Cva6SocMonitor;

class Cva6CoreTiming : public ClockedObject
{
  public:
    PARAMS(Cva6CoreTiming);
    Cva6CoreTiming(const Cva6CoreTimingParams &p);

    Port &getPort(const std::string &if_name,
                  PortID idx = InvalidPortID) override;
    void init() override;

    uint64_t instret() const { return model.instret(); }

  private:
    class CpuSidePort : public ResponsePort
    {
      public:
        CpuSidePort(const std::string &n, Cva6CoreTiming *o)
            : ResponsePort(n), owner(o) {}
        AddrRangeList getAddrRanges() const override;
        void sendResp(PacketPtr pkt);
      protected:
        Tick recvAtomic(PacketPtr pkt) override;
        void recvFunctional(PacketPtr pkt) override;
        bool recvTimingReq(PacketPtr pkt) override;
        void recvRespRetry() override;
      private:
        Cva6CoreTiming *owner;
        PacketPtr blocked = nullptr;
    };

    class MemSidePort : public RequestPort
    {
      public:
        MemSidePort(const std::string &n, Cva6CoreTiming *o)
            : RequestPort(n), owner(o) {}
      protected:
        bool recvTimingResp(PacketPtr pkt) override;
        void recvReqRetry() override;
        void recvRangeChange() override;
      private:
        Cva6CoreTiming *owner;
    };

    const unsigned coreId;
    Cva6SocMonitor *monitor;
    cva6_rtl::CoreFetchTiming model;
    CpuSidePort cpuSidePort;
    MemSidePort memSidePort;
    PacketPtr fetchPkt = nullptr;
    bool firstFetch = true;
    EventFunctionWrapper forwardEvent;

    bool handleFetch(PacketPtr pkt);
    void forwardFetch();
    void handleResponse(PacketPtr pkt);

    struct CoreStats : public statistics::Group
    {
        CoreStats(statistics::Group *parent);
        statistics::Scalar instret;
        statistics::Scalar stallCycles;
    } stats;
};

} // namespace gem5

#endif // __CVA6_RTL_CVA6_CORE_TIMING_HH__
