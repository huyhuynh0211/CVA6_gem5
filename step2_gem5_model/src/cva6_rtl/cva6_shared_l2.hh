/*
 * Gem5xCVA6 - Cva6SharedL2: the shared L2 of cva6_shared_l2_16way.sv.
 *
 * 512 sets x 16 ways x 64 B = 512 KiB, write-back, tag-only (data lives in the
 * backing memory, as in the RTL). Lookup and update happen in the grant cycle
 * G; only enabled ways (way_mask = way_en_i) are looked up and allocated;
 * replacement = FIFO as in the RTL (free_way + rr_ptr): first free enabled
 * way, else the first enabled way at or after rr_ptr[set], then
 * rr_ptr = victim + 1; hits do not move the pointer; a write miss allocates a
 * dirty line. Read data
 * returns at G + latency (4 hit, 32 miss, 42 miss with dirty eviction); a
 * write is acknowledged at G + 1. Every write sends an invalidation of the
 * line up to the L2 bus (l1_inval_*).
 */

#ifndef __CVA6_RTL_CVA6_SHARED_L2_HH__
#define __CVA6_RTL_CVA6_SHARED_L2_HH__

#include "base/statistics.hh"
#include "cva6_rtl/cva6_gem5_glue.hh"
#include "cva6_rtl/cva6_rtl_model.hh"
#include "mem/port.hh"
#include "params/Cva6SharedL2.hh"
#include "sim/clocked_object.hh"

namespace gem5
{

class System;
class Cva6SocMonitor;

class Cva6SharedL2 : public ClockedObject
{
  public:
    PARAMS(Cva6SharedL2);
    Cva6SharedL2(const Cva6SharedL2Params &p);

    Port &getPort(const std::string &if_name,
                  PortID idx = InvalidPortID) override;
    void init() override;
    void preDumpStats() override;

    const cva6_rtl::SharedL2Model &model() const { return l2; }
    /** End of run after 'soc_cycles' cycles: settle the way controller. */
    void finishModel(uint64_t soc_cycles) { l2.finish(soc_cycles); }

  private:
    class CpuSidePort : public ResponsePort
    {
      public:
        CpuSidePort(const std::string &n, Cva6SharedL2 *o)
            : ResponsePort(n), owner(o) {}
        AddrRangeList getAddrRanges() const override;
      protected:
        Tick recvAtomic(PacketPtr pkt) override;
        void recvFunctional(PacketPtr pkt) override;
        bool recvTimingReq(PacketPtr pkt) override;
        void recvRespRetry() override;
      private:
        Cva6SharedL2 *owner;
    };

    class MemSidePort : public RequestPort
    {
      public:
        MemSidePort(const std::string &n, Cva6SharedL2 *o)
            : RequestPort(n), owner(o) {}
      protected:
        bool recvTimingResp(PacketPtr pkt) override;
        void recvReqRetry() override;
        void recvRangeChange() override;
      private:
        Cva6SharedL2 *owner;
    };

    System *system;
    RequestorID requestorId;
    Cva6SocMonitor *monitor;
    Cva6Gem5Kernel kernel;
    CpuSidePort cpuSidePort;
    MemSidePort memSidePort;
    cva6_rtl::SharedL2Model l2;

    bool handleRequest(PacketPtr pkt);
    void sendInvalidation(Addr addr);

    struct L2Stats : public statistics::Group
    {
        L2Stats(statistics::Group *parent, unsigned ways, unsigned cores);
        statistics::Scalar activeWays;
        statistics::Scalar accesses;
        statistics::Scalar hits;
        statistics::Scalar misses;
        statistics::Scalar readAccesses;
        statistics::Scalar writeAccesses;
        statistics::Scalar writebacks;
        statistics::Scalar tagLookups;
        statistics::Scalar dramReads;
        statistics::Scalar dramWrites;
        statistics::Vector wayHits;
        statistics::Vector coreAccesses;
        statistics::Vector coreHits;
        statistics::Vector coreMisses;
        statistics::Scalar wsEpochs;
        statistics::Scalar wsShutdowns;
        statistics::Scalar wsWakeups;
        statistics::Scalar wsFlushWritebacks;
        statistics::Scalar wsActiveWayCycles;
    } stats;
};

} // namespace gem5

#endif // __CVA6_RTL_CVA6_SHARED_L2_HH__
