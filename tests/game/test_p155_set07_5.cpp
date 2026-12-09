/** @file test_p155_set07_5.cpp @brief Test P155 object query and field stores. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p155_set07_5.hpp"
#include "thor/game/p155_set07_ops.hpp"
/// @brief Verify object-zero results and ordered updates of the 60/76/80 fields.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{}; c.pr=0x1234;
    static_assert(P155_SET07_5_ENTRY_060E36A8==0x060E36A8u);
    m.put32(0x060E763C,0x4000); m.put32(0x4348,0); set07::op_060E36A8(c,m);
    assert(c.r[0]==1 && c.t && c.pc==c.pr);
    m.put32(0x4348,5); set07::op_060E36A8(c,m); assert(c.r[0]==0 && !c.t);
    c.r[4]=0xAABBCCDD; set07::op_060E3B4A(c,m);
    assert(m.peek32(0x403C)==0xAABBCCDD);
    c.r[4]=0x11223344; c.r[5]=0x55667788; m.events.clear(); set07::op_060E460C(c,m);
    assert(m.peek32(0x404C)==0x11223344 && m.peek32(0x4050)==0x55667788);
    assert(m.events.size()==4 && m.events[0].address==0x060E763C);
    assert(m.events[1].address==0x404C && m.events[2].address==0x060E763C);
    assert(m.events[3].address==0x4050);
}
