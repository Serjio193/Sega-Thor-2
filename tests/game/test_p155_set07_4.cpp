/** @file test_p155_set07_4.cpp @brief Test P155 dynamic object state branches. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p155_set07_4.hpp"
#include "thor/game/p155_set07_ops.hpp"
/// @brief Exercise callback empty/occupied, counter wrap and object-owner outcomes.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{}; c.pr=0x1234;
    static_assert(P155_SET07_4_ENTRY_060E2012==0x060E2012u);
    m.put32(0x060E75B8,0x1000); m.put32(0x144C+16,0); m.put32(0x2000,0x11); m.put32(0x2008,0x22);
    c.r[4]=0x2000; c.r[5]=0x55; m.events.clear(); set07::op_060E2012(c,m);
    assert(m.peek32(0x144C)==0x33 && m.peek32(0x1450)==1);
    assert(m.peek32(0x1454)==0x55 && m.peek32(0x145C)==1 && c.r[0]==0x144C);
    assert(m.events.size()==8 && m.events[0].address==0x060E75B8 && m.events[1].address==0x145C);
    m.put32(0x145C,0x99); m.events.clear(); set07::op_060E2012(c,m);
    assert(c.r[0]==0 && m.events.size()==2 && !m.events[1].write);
    m.put32(0x060E763C,0x3000); m.put32(0x3030,1); m.events.clear();
    set07::op_060E3196(c,m); assert(c.r[0]==0xFFFFFFFB && m.events.size()==2);
    m.put32(0x3030,0); m.put32(0x3038,0x7FFFFFFF); m.events.clear();
    set07::op_060E3196(c,m);
    assert(m.peek32(0x3030)==1 && m.peek32(0x3038)==0 && c.r[0]==0);
    m.put32(0x3338,0); c.r[4]=7; m.events.clear(); set07::op_060E3528(c,m);
    assert(c.r[0]==1);
    m.put32(0x3338,2); m.put32(0x333C,7); set07::op_060E3528(c,m); assert(c.r[0]==0);
    m.put32(0x333C,8); set07::op_060E3528(c,m); assert(c.r[0]==1);
}
