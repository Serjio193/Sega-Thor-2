/** @file test_p157_set07_8.cpp @brief Test SET07 buffer loops and poll backedges. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_8.hpp"
#include "thor/game/p157_set07_ops_8.hpp"
/// @brief Check the byte fill, eight-word copy and bounded byte comparison contracts.
int main() {
    using namespace thor::game;
    static_assert(P157_SET07_8_ENTRY_060D97C4==0x060D97C4u);
    static_assert(P157_SET07_8_ENTRY_060DB200==0x060DB200u);
    static_assert(P157_SET07_8_ENTRY_060D95FC==0x060D95FCu);

    const uint32_t lengths[]={0u,1u,4u};
    for(uint32_t length:lengths) {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        c.pr=0x1234u; c.r[4]=0x1000u; c.r[5]=0xABCDu; c.r[6]=length;
        auto poll=[&](){++polls;};
        set07::op_060D97C4(c,m,poll);
        assert(polls==(length==0u?0u:length-1u));
        assert(c.r[0]==0x1000u && c.r[3]==0u && c.r[7]==length);
        assert(c.t==1u && c.pc==c.pr);
        assert(m.events.size()==length);
        for(uint32_t i=0;i<length;++i) {
            assert(m.events[i].write && m.events[i].width==1u);
            assert(m.events[i].address==0x1000u+i && m.events[i].value==0xCDu);
        }
    }

    {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        c.pr=0x2345u; c.r[4]=0x2000u;
        const uint16_t source[]={0x8000u,0x7FFFu,0xFFFFu,0x0000u,0x1234u,0xFEDCu,0x00FFu,0xFF80u};
        for(unsigned i=0;i<8;++i) m.put16(0x2000u+2u*i,source[i]);
        auto poll=[&](){++polls;};
        set07::op_060DB200(c,m,poll);
        assert(polls==7u && c.pc==c.pr && c.r[0]==P157_SET07_8_COPY_SOURCE);
        assert(c.r[1]==0xFFFFFF80u && c.r[2]==0x200Eu && c.r[3]==8u);
        assert(c.r[5]==8u && c.r[6]==14u && c.r[7]==8u && c.t==1u);
        assert(m.events.size()==16u);
        for(unsigned i=0;i<8;++i) {
            const auto& read=m.events[2u*i];
            const auto& write=m.events[2u*i+1u];
            assert(!read.write && read.width==2u && read.address==0x2000u+2u*i);
            assert(read.value==source[i]);
            assert(write.write && write.width==2u);
            assert(write.address==P157_SET07_8_COPY_DESTINATION+2u*i);
            assert(write.value==source[i]);
        }
    }

    {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        c.pr=0x3456u; c.r[4]=0x3000u; c.r[5]=0x4000u; c.r[6]=0u;
        auto poll=[&](){++polls;};
        set07::op_060D95FC(c,m,poll);
        assert(polls==0u && m.events.empty());
        assert(c.r[0]==0u && c.r[4]==0x3000u && c.r[7]==0x3000u);
        assert(c.t==1u && c.pc==c.pr);
    }
    {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        c.pr=0x4567u; c.r[4]=0x5000u; c.r[5]=0x6000u; c.r[6]=4u;
        m.put8(0x5000u,0x80u); m.put8(0x6000u,0x80u);
        m.put8(0x5001u,0x01u); m.put8(0x6001u,0x02u);
        auto poll=[&](){++polls;};
        set07::op_060D95FC(c,m,poll);
        assert(polls==1u && c.r[0]==0xFFFFFFFFu && c.r[4]==1u);
        assert(c.r[7]==0x5002u && c.r[5]==0x6001u);
        assert(c.t==0u && c.pc==c.pr);
        const uint32_t order[]={0x5000u,0x6000u,0x5001u,0x6001u,0x5001u,0x6001u};
        assert(m.events.size()==6u);
        for(unsigned i=0;i<6;++i) assert(m.events[i].address==order[i] && m.events[i].width==1u);
    }
    {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        c.pr=0x5678u; c.r[4]=0x7000u; c.r[5]=0x8000u; c.r[6]=3u;
        const uint8_t bytes[]={0x80u,0xFFu,0x7Fu};
        for(unsigned i=0;i<3;++i) { m.put8(0x7000u+i,bytes[i]); m.put8(0x8000u+i,bytes[i]); }
        auto poll=[&](){++polls;};
        set07::op_060D95FC(c,m,poll);
        assert(polls==2u && c.r[0]==0u && c.r[4]==3u);
        assert(c.r[7]==0x7003u && c.r[5]==0x8002u);
        assert(c.t==1u && c.pc==c.pr && m.events.size()==8u);
        const uint32_t equal_order[]={0x7000u,0x8000u,0x7001u,0x8001u,
            0x7002u,0x8002u,0x7002u,0x8002u};
        for(unsigned i=0;i<8;++i) assert(m.events[i].address==equal_order[i]);
    }
    return 0;
}
