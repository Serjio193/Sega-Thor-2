/** @file test_p153_set07_1.cpp @brief Verify P153 packet 1 word accessors. */
#include <cassert>
#include "p153_set07_test_support.hpp"
#include "thor/game/p153_set07_1.hpp"
#include "thor/game/p153_set07_ops.hpp"
/// @brief Check two word getters and the ordered getter/setter entry.
int main() {
    using namespace thor::game;
    static_assert(P153_SET07_1_ENTRY_060E1810 == 0x060E1810u);
    TestContext c{}; FakeGuestMemory m{}; c.pr=0x1234; c.r[4]=0x1000;
    m.words[0x1018]=0xAABBCCDD; set07::op_060E1810(c,m);
    assert(c.r[0]==0xAABBCCDD && c.pc==c.pr && m.events[0].address==0x1018);
    c.pc=0; m.events.clear(); m.words[0x101C]=0x11223344;
    set07::op_060E1814(c,m); assert(c.r[0]==0x11223344 && c.pc==c.pr);
    c.pc=0; m.events.clear(); m.words[0x1014]=7; c.r[5]=9;
    set07::op_060E181C(c,m);
    assert(c.r[0]==7 && m.words[0x1014]==9 && c.pc==c.pr);
    assert(m.events.size()==2 && !m.events[0].write && m.events[1].write);
}
