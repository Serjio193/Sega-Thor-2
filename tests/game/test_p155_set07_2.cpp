/** @file test_p155_set07_2.cpp @brief Test P155 status selector operations. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p155_set07_2.hpp"
#include "thor/game/p155_set07_ops.hpp"
/// @brief Verify each conditional word store and the unconditional paired long store.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{}; c.pr=0x1234;
    static_assert(P155_SET07_2_ENTRY_060D9F70==0x060D9F70u);
    c.r[4]=0; set07::op_060D9F70(c,m); assert(m.peek16(0x060E5FFE)==0 && c.t);
    c.r[4]=1; set07::op_060D9F70(c,m); assert(m.peek16(0x060E5FFE)==16 && !c.t);
    c.r[4]=0xCAFEBABE; m.put16(0x060E5FB4,1); m.events.clear();
    set07::op_060DB434(c,m);
    assert(m.peek16(0x060E5FB4)==0 && m.peek32(0x060E5FB0)==0xCAFEBABE);
    assert(m.events.size()==3 && m.events[1].address==0x060E5FB4 && m.events[2].address==0x060E5FB0);
    m.put16(0x060E5FB4,5); m.events.clear(); set07::op_060DB434(c,m);
    assert(m.peek16(0x060E5FB4)==5 && m.events.size()==2);
    m.put16(0x060E5FB4,0); set07::op_060DB448(c,m);
    assert(m.peek16(0x060E5FB4)==1 && c.t);
    m.put16(0x060E5FB4,7); set07::op_060DB448(c,m);
    assert(m.peek16(0x060E5FB4)==7 && !c.t);
}
