/** @file test_p157_set07_7.cpp @brief Test SET07 VDP1 TVMR/FBCR guest-bus operations. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_7.hpp"
#include "thor/game/p157_set07_ops_7.hpp"
/// @brief Check TVMR write ordering, FBCR branch values, stack restoration, and returns.
int main() {
    using namespace thor::game;
    static_assert(P157_SET07_7_ENTRY_060D9DB4==0x060D9DB4u);
    static_assert(P157_SET07_7_ENTRY_060DD79C==0x060DD79Cu);
    Set07TestContext c{}; Set07TestGuestMemory m{};

    c.pr=0x1111; c.r[4]=0xAu; c.r[5]=2u; c.r[6]=1u; c.r[15]=0x9000u;
    m.put16(0x060E5F90u,0xFFFEu); m.put16(0x060E5F92u,0x8001u);
    set07::op_060D9DB4(c,m);
    assert(m.peek16(P157_SET07_7_TVMR)==2u && m.peek16(0x060E5FFCu)==2u);
    assert(m.peek32(0x060E5FF4u)==0xFFFFFFFEu && m.peek32(0x060E5FF8u)==0xFFFF0002u);
    assert(m.peek16(0x060E5F86u)==0u && m.peek16(0x060E6000u)==8u && m.peek16(0x060E6002u)==0u);
    assert(c.r[15]==0x9000u && c.pc==c.pr && c.t==0u);
    const uint32_t tvmr_order[]={0x8FF8u,0x060E5FFCu,P157_SET07_7_TVMR,0x8FFCu,0x060E5F90u,
        0x060E5FF4u,0x8FFCu,0x060E5F92u,0x060E5FF8u,0x060E5FF8u,0x060E5FF8u,0x8FF8u,0x8FF8u,
        0x060E5F86u,0x060E6000u,0x060E6002u};
    assert(m.events.size()==sizeof(tvmr_order)/sizeof(tvmr_order[0]));
    for(unsigned i=0;i<m.events.size();++i) assert(m.events[i].address==tvmr_order[i]);
    assert(m.events[2].write && m.events[2].width==2 && m.events[2].value==2u);
    assert(m.events[4].width==2 && !m.events[4].write && m.events[7].width==2 && !m.events[7].write);

    c={}; m={}; c.pr=0x1212u; c.r[4]=1u; c.r[5]=9u; c.r[6]=0u; c.r[15]=0xA000u;
    m.put16(0x060E5F88u,2u); m.put16(0x060E5F8Au,0x8000u);
    set07::op_060D9DB4(c,m);
    assert(m.peek16(P157_SET07_7_TVMR)==1u && c.t==1u && c.pc==c.pr && c.r[15]==0xA000u);
    assert(c.r[5]==0x060E5F88u && m.peek32(0x060E5FF4u)==2u);
    assert(m.peek32(0x060E5FF8u)==0xFFFF8000u && m.peek16(0x060E5F86u)==1u);
    assert(m.events[2].address==P157_SET07_7_TVMR && m.events[2].width==2 && m.events[2].value==1u);
    assert(m.events[4].address==0x060E5F88u && !m.events[4].write);

    const uint32_t inputs[]={0xFFFFu,0xFFFEu,0x8002u,1u,2u};
    const uint16_t expected_fbcr[]={0x1237u,0x1237u,0x1237u,0x1234u,0x1237u};
    const uint32_t expected_t[]={1u,1u,0u,1u,0u};
    for(unsigned n=0;n<sizeof(inputs)/sizeof(inputs[0]);++n) {
        c={}; m={}; c.pr=0x2222u; c.r[4]=inputs[n]; c.r[11]=0x11111111u;
        c.r[13]=0x13131313u; c.r[14]=0x14141414u; c.r[15]=0x9000u;
        m.put16(0x060E5FFEu,0x1234u);
        set07::op_060DD79C(c,m);
        assert(m.peek16(P157_SET07_7_FBCR)==expected_fbcr[n]);
        assert(c.r[11]==0x11111111u && c.r[13]==0x13131313u && c.r[14]==0x14141414u);
        assert(c.r[15]==0x9000u && c.pc==c.pr && c.t==expected_t[n]);
        unsigned writes=0;
        unsigned fbcr_index=0;
        for(const auto& e:m.events) if(e.write && e.address==P157_SET07_7_FBCR) {
            assert(e.width==2 && e.value==expected_fbcr[n]); fbcr_index=static_cast<unsigned>(&e-m.events.data()); ++writes;
        }
        assert(writes==1);
        const unsigned pushes=3;
        assert(m.events[0].write && m.events[0].address==0x8FFCu && m.events[0].value==0x14141414u);
        assert(m.events[1].write && m.events[1].address==0x8FF8u && m.events[1].value==0x13131313u);
        assert(m.events[2].write && m.events[2].address==0x8FF4u && m.events[2].value==0x11111111u);
        const unsigned pops=static_cast<unsigned>(m.events.size())-pushes;
        assert(m.events[pops].address==0x8FF4u && !m.events[pops].write);
        assert(m.events[pops+1].address==0x8FF8u && !m.events[pops+1].write);
        assert(m.events[pops+2].address==0x8FFCu && !m.events[pops+2].write);
        const uint32_t special_addresses[]={0x8FFCu,0x8FF8u,0x8FF4u,0x060E5FD4u,0x060E5FD8u,
            0x060E5FFEu,P157_SET07_7_FBCR,0x060E5FDCu,0x8FF4u,0x8FF8u,0x8FFCu};
        const uint8_t special_widths[]={4,4,4,2,4,2,2,4,4,4,4};
        const bool special_writes[]={true,true,true,true,true,false,true,true,false,false,false};
        const uint32_t general_addresses[]={0x8FFCu,0x8FF8u,0x8FF4u,0x060E5FD8u,0x060E5FD4u,
            0x060E5FDCu,0x060E5FD4u,0x060E5FFEu,P157_SET07_7_FBCR,0x8FF4u,0x8FF8u,0x8FFCu};
        const uint8_t general_widths[]={4,4,4,4,2,4,2,2,2,4,4,4};
        const bool general_writes[]={true,true,true,true,true,true,false,false,true,false,false,false};
        const bool special=n<2; const unsigned count=special?11u:12u;
        for(unsigned i=0;i<count;++i) {
            const auto& e=m.events[i];
            assert(e.address==(special?special_addresses[i]:general_addresses[i]));
            assert(e.width==(special?special_widths[i]:general_widths[i]));
            assert(e.write==(special?special_writes[i]:general_writes[i]));
        }
        assert(fbcr_index<pops); // The VDP1 write completes before the RTS stack restores.
    }
    return 0;
}
