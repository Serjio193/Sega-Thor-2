/** @file test_p157_set07_9.cpp @brief Test SET07 buffer polls, widths, and return effects. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_9.hpp"
#include "thor/game/p157_set07_ops_9.hpp"
/// @brief Verify copy/fill loops, guest-bus order, poll counts and addressable state.
int main() {
    using namespace thor::game;
    static_assert(P157_SET07_9_ENTRY_060DB968==0x060DB968u);
    static_assert(P157_SET07_9_ENTRY_060D872A==0x060D872Au);
    static_assert(P157_SET07_9_ENTRY_060D873C==0x060D873Cu);

    const uint32_t byte_lengths[]={0u,1u,2u,7u};
    for(unsigned n=0;n<4;++n) {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        const uint32_t src=0x06002000u;
        const uint32_t dst=n==3?0x25F00020u:0x06001000u;
        const uint32_t len=byte_lengths[n], count=len>>1;
        c.pr=0x1234u; c.r[0]=0xA5A5A5A5u; c.r[4]=dst; c.r[5]=src; c.r[6]=len;
        const uint16_t source[]={0x8001u,0x7FFFu,0xFFFFu};
        for(uint32_t i=0;i<count;++i) m.put16(src+2u*i,source[i]);
        auto poll=[&](){++polls;};
        set07::op_060DB968(c,m,poll);
        assert(polls==(count==0u?0u:count-1u));
        assert(c.r[0]==0xA5A5A5A5u && c.r[4]==dst+2u*count && c.r[5]==src+2u*count);
        assert(c.r[6]==count && c.r[7]==count && c.r[3]==(count?static_cast<uint32_t>(static_cast<int16_t>(source[count-1u])):0u));
        assert(c.t==1u && c.pc==c.pr && m.events.size()==2u*count);
        for(uint32_t i=0;i<count;++i) {
            const auto& read=m.events[2u*i]; const auto& write=m.events[2u*i+1u];
            assert(!read.write && read.width==2u && read.address==src+2u*i && read.value==source[i]);
            assert(write.write && write.width==2u && write.address==dst+2u*i && write.value==source[i]);
        }
    }

    for(uint32_t count:{0u,1u,4u}) {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        c.pr=0x2345u; c.r[4]=0x00003000u; c.r[5]=count; c.r[6]=0xA1B2C3D4u;
        auto poll=[&](){++polls;};
        set07::op_060D872A(c,m,poll);
        assert(polls==count && c.r[4]==0x3000u+4u*count && c.r[5]==0xFFFFFFFFu);
        assert(c.t==1u && c.pc==c.pr && m.events.size()==count);
        for(uint32_t i=0;i<count;++i) {
            const auto& e=m.events[i];
            assert(e.write && e.width==4u && e.address==0x3000u+4u*i && e.value==0xA1B2C3D4u);
        }
    }

    for(uint32_t count:{0u,1u,3u}) {
        Set07TestContext c{}; Set07TestGuestMemory m{}; unsigned polls=0;
        c.pr=0x3456u; c.r[4]=0x25F00000u; c.r[5]=count; c.r[6]=0xFEDCBA98u;
        auto poll=[&](){++polls;};
        set07::op_060D873C(c,m,poll);
        assert(polls==count && c.r[4]==0x25F00000u+2u*count && c.r[5]==0xFFFFFFFFu);
        assert(c.t==1u && c.pc==c.pr && m.events.size()==count);
        for(uint32_t i=0;i<count;++i) {
            const auto& e=m.events[i];
            assert(e.write && e.width==2u && e.address==0x25F00000u+2u*i && e.value==0xBA98u);
        }
    }
    return 0;
}
