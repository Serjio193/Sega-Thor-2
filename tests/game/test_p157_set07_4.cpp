/** @file test_p157_set07_4.cpp @brief Test P157 FFB0 operations and access order. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_4.hpp"
#include "thor/game/p157_set07_ops_4.hpp"
/// @brief Verify register masks, branch-delay reads, repeated flags and RTS effects.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{};
    static_assert(P157_SET07_4_ENTRY_060E5EB0==0x060E5EB0u);
    static_assert(P157_SET07_4_ENTRY_060E5EBC==0x060E5EBCu);
    static_assert(P157_SET07_4_ENTRY_060E5D50==0x060E5D50u);
    c.pr=0x1234; m.put32(P157_SET07_4_FFB0,0x12345679u);
    set07::op_060E5EB0(c,m);
    assert(m.peek32(P157_SET07_4_FFB0)==0x12345678u && c.r[3]==0xFFFFFFFEu);
    assert(c.r[4]==0x12345678u && c.r[5]==P157_SET07_4_FFB0 && c.pc==c.pr);
    assert(m.events.size()==2 && !m.events[0].write && m.events[0].address==P157_SET07_4_FFB0);
    assert(m.events[1].write && m.events[1].width==4 && m.events[1].value==0x12345678u);

    c={}; m.events.clear(); c.pr=0x2345; c.r[4]=0x2000; m.put32(P157_SET07_4_FFB0,0x6u);
    set07::op_060E5EBC(c,m);
    assert(m.peek32(0x2000)==4u && m.peek32(0x2004)==2u);
    assert(c.r[2]==2u && c.r[3]==4u && c.r[5]==2u && c.pc==c.pr);
    assert(m.events.size()==3 && m.events[0].address==P157_SET07_4_FFB0);
    assert(m.events[1].address==0x2000 && m.events[2].address==0x2004 && m.events[2].write);

    c={}; m.events.clear(); c.pr=0x3456; c.r[4]=0x3000;
    m.put32(P157_SET07_4_FFB0,0x1234567Fu); m.put32(0x3000,0x20u);
    m.put32(0x3004,0x100u); m.put32(0x3008,0xFu);
    set07::op_060E5D50(c,m);
    assert(m.peek32(P157_SET07_4_FFB0)==0x12345770u && c.pc==c.pr);
    assert(c.r[5]==0x12345770u && c.r[7]==4u && c.r[2]==0xFFFFFFFDu && c.t==1u);
    const uint32_t ordered[]={0x3008,P157_SET07_4_FFB0,0x3000,0x3008,0x3004,0x3008,0x3008,P157_SET07_4_FFB0};
    assert(m.events.size()==8);
    for(unsigned i=0;i<8;++i) assert(m.events[i].address==ordered[i]);
    assert(!m.events[1].write && m.events[7].write);

    c={}; m.events.clear(); c.pr=0x4567; c.r[4]=0x4000;
    m.put32(P157_SET07_4_FFB0,0xABCD1234u); m.put32(0x4008,0u);
    set07::op_060E5D50(c,m);
    assert(m.peek32(P157_SET07_4_FFB0)==0xABCD1234u && c.pc==c.pr && c.t==0u);
    const uint32_t skipped[]={0x4008,P157_SET07_4_FFB0,0x4008,0x4008,0x4008,P157_SET07_4_FFB0};
    assert(m.events.size()==6);
    for(unsigned i=0;i<6;++i) assert(m.events[i].address==skipped[i]);
    return 0;
}
