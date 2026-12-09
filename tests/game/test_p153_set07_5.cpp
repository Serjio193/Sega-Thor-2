/** @file test_p153_set07_5.cpp @brief Verify P153 packet 5 stack and MACL preservation. */
#include <cassert>
#include "p153_set07_test_support.hpp"
#include "thor/game/p153_set07_5.hpp"
#include "thor/game/p153_set07_ops.hpp"
/// @brief Check the getter, MACL save/restore arithmetic and zero store.
int main() {
    using namespace thor::game;
    static_assert(P153_SET07_5_ENTRY_060E2000 == 0x060E2000u);
    TestContext c{}; FakeGuestMemory m{}; c.pr=0x5678; c.r[4]=0xB000;
    m.words[0xB008]=0xABC; set07::op_060E1FFC(c,m); assert(c.r[0]==0xABC && c.pc==c.pr);
    c.pc=0; c.r[15]=0xC000; c.macl=0xAABBCCDDu;
    m.words[0xB004]=7; m.words[0xB02C]=8; m.words[0xB008]=3;
    set07::op_060E2000(c,m);
    assert(c.r[0]==53 && c.r[15]==0xC000 && c.macl==0xAABBCCDDu && c.pc==c.pr);
    assert(m.words[0xBFFC]==0xAABBCCDDu);
    c.pc=0; c.r[4]=0xD000; set07::op_060DEF12(c,m);
    assert(c.r[3]==0 && m.words[0xD000]==0 && c.pc==c.pr);
}
