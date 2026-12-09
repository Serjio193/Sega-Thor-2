/** @file test_p153_set07_2.cpp @brief Verify P153 packet 2 constants and field clearing. */
#include <cassert>
#include "p153_set07_test_support.hpp"
#include "thor/game/p153_set07_2.hpp"
#include "thor/game/p153_set07_ops.hpp"
/// @brief Check exact constants and ordered R4 field effects.
int main() {
    using namespace thor::game;
    static_assert(P153_SET07_2_ENTRY_060E17BA == 0x060E17BAu);
    TestContext c{}; FakeGuestMemory m{}; c.pr=0x2345; c.r[4]=0x2000;
    set07::op_060E1822(c,m); assert(m.words[0x2030]==1 && c.r[3]==1 && c.pc==c.pr);
    c.pc=0; set07::op_060E1828(c,m); assert(m.words[0x2030]==0 && c.r[3]==0);
    m.events.clear(); c.r[5]=0xDEAD; m.words[0x2038]=0xBEEF;
    set07::op_060E17BA(c,m);
    assert(c.r[0]==0xBEEF && c.r[5]==0 && c.pc==c.pr);
    assert(m.words[0x2038]==0xDEAD && m.words[0x2024]==0 && m.words[0x2028]==0);
    assert(m.events.size()==4 && !m.events[0].write && m.events[1].write);
}
