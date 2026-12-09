/** @file test_p153_set07_3.cpp @brief Verify P153 packet 3 multi-pointer operations. */
#include <cassert>
#include "p153_set07_test_support.hpp"
#include "thor/game/p153_set07_3.hpp"
#include "thor/game/p153_set07_ops.hpp"
/// @brief Check store, read-add-clear and three-word copy behavior.
int main() {
    using namespace thor::game;
    static_assert(P153_SET07_3_ENTRY_060E2040 == 0x060E2040u);
    TestContext c{}; FakeGuestMemory m{}; c.pr=0x3456; c.r[4]=0x3000; c.r[5]=0x4000;
    c.r[6]=0x5000; c.r[7]=0x6000; c.r[5]=0x77;
    set07::op_060E17C6(c,m); assert(m.words[0x302C]==0x77 && c.pc==c.pr);
    m.events.clear(); c.r[5]=0x4000; m.words[0x4008]=4; m.words[0x3008]=9;
    set07::op_060E2040(c,m);
    assert(c.r[2]==13 && c.r[3]==0 && m.words[0x3008]==13 && m.words[0x4010]==0);
    m.events.clear(); c.r[4]=0x7000; m.words[0x7000]=11; m.words[0x7004]=22; m.words[0x702C]=33;
    set07::op_060E204E(c,m);
    assert(m.words[0x4000]==11 && m.words[0x5000]==22 && m.words[0x6000]==33);
}
