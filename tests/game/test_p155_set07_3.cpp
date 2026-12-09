/** @file test_p155_set07_3.cpp @brief Test P155 shift and ordered structure writes. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p155_set07_3.hpp"
#include "thor/game/p155_set07_ops.hpp"
/// @brief Verify twelve SHAR results, callback table order and exact structure offsets.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{}; c.pr=0x1234;
    static_assert(P155_SET07_3_ENTRY_060DBE92==0x060DBE92u);
    m.put16(0x060E602A,0x3001); set07::op_060DBE92(c,m);
    assert(c.r[0]==3 && c.r[3]==0x3000 && !c.t && c.pc==c.pr);
    m.put32(0x060E75B8,0x2000); m.events.clear(); set07::op_060DEDAC(c,m);
    assert(m.peek32(0x2004)==0x060E22B6 && m.peek32(0x2008)==0x060E23FC);
    assert(m.peek32(0x200C)==0x060E24E2 && m.peek32(0x2010)==0x060E24D6);
    assert(m.events.size()==5 && m.events[1].address==0x2004 && m.events[4].address==0x2010);
    c={}; c.pr=0x4321; c.r[4]=0x3000; c.r[5]=0x4000;
    m.put32(0x060E75B8,0x5000); m.put32(0x4020,0xAABBCCDD); m.events.clear();
    set07::op_060E1144(c,m);
    assert(m.peek32(0x3000)==0x4000 && m.peek32(0x3004)==0x5460);
    assert(m.peek32(0x3008)==0xFFFFFFFF && m.peek32(0x3010)==0xAABBCCDD);
    assert(m.peek32(0x300C)==0 && m.events.back().address==0x300C);
}
