/** @file test_p155_set07_1.cpp @brief Test P155 selector and dynamic table operations. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p155_set07_1.hpp"
#include "thor/game/p155_set07_ops.hpp"
/// @brief Verify pointer advancement and both selector clamp paths.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{}; c.pr=0x1234;
    static_assert(P155_SET07_1_ENTRY_060D830C==0x060D830Cu);
    m.put32(0x060EB218,0x1000); set07::op_060D830C(c,m);
    assert(m.peek16(0x1000)==0x8000 && m.peek32(0x060EB218)==0x1004);
    assert(m.events.size()==4 && m.events[1].address==0x1000 && c.pc==c.pr);
    c={}; c.pr=0x2222; c.r[4]=0x100; c.r[5]=0x20; m.events.clear();
    set07::op_060D8F70(c,m);
    assert(m.peek16(0x060E5F62)==0x100 && m.peek16(0x060E5F64)==0x20);
    assert(c.r[5]==0x20 && c.pc==c.pr);
    c={}; c.pr=0x3333; c.r[4]=0x140; c.r[5]=0xE0; m.events.clear();
    set07::op_060D8F70(c,m);
    assert(m.peek16(0x060E5F62)==0 && m.peek16(0x060E5F64)==0);
    assert(c.r[5]==0xE8 && c.t && c.pc==c.pr);
    c={}; c.pr=0x4444; m.put16(0x060E5F64,0xD8); m.events.clear();
    set07::op_060D8F98(c,m);
    assert(m.peek16(0x060E5F62)==0 && m.peek16(0x060E5F64)==0);
    assert(m.events.size()==5 && c.t && c.pc==c.pr);
}
