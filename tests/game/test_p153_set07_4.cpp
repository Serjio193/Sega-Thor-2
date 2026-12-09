/** @file test_p153_set07_4.cpp @brief Verify P153 packet 4 field initialization and sums. */
#include <cassert>
#include "p153_set07_test_support.hpp"
#include "thor/game/p153_set07_4.hpp"
#include "thor/game/p153_set07_ops.hpp"
/// @brief Check fixed store order, adjusted-base offsets and wrapped addition.
int main() {
    using namespace thor::game;
    static_assert(P153_SET07_4_ENTRY_060E205C == 0x060E205Cu);
    TestContext c{}; FakeGuestMemory m{}; c.pr=0x4567; c.r[4]=0x8000;
    c.r[5]=5; c.r[6]=6; c.r[7]=7; set07::op_060E205C(c,m);
    assert(m.words[0x8000]==5 && m.words[0x8004]==6 && m.words[0x802C]==7 && m.words[0x8008]==0);
    assert(m.events.size()==4 && m.events[0].address==0x8000 && m.events[3].address==0x8008);
    c.pc=0; c.r[4]=0x9000; c.r[5]=55; c.r[6]=66; set07::op_060E2068(c,m);
    assert(c.r[4]==0x906C && c.r[3]==4 && m.words[0x9090]==66 && m.words[0x9094]==55 && m.words[0x90A4]==4);
    c.pc=0; c.r[4]=0xA000; m.words[0xA020]=0xFFFFFFFEu; m.words[0xA024]=5;
    set07::op_060E2AD4(c,m); assert(c.r[0]==3 && c.r[3]==5 && c.pc==c.pr);
}
