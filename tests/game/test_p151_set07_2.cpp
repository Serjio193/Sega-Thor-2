/** @file test_p151_set07_2.cpp @brief Verify P151 packet 2 signed word and address arithmetic. */
#include <cassert>
#include <cstdint>
#include "thor/game/p151_set07_2.hpp"
#include "thor/game/p151_set07_ops.hpp"
/// @brief Minimal Master SH-2 state consumed by the register-only packet.
struct TestContext { uint32_t r[16]{}; uint32_t mach=0, macl=0, t=0, pr=0, pc=0; };
/// @brief Check signed extraction, carry flag and wrapped arithmetic results.
int main() {
    using namespace thor::game;
    static_assert(P151_SET07_2_ENTRY_060E0D44 == 0x060E0D44u);
    TestContext c{}; c.pr=7; c.r[4]=0x80000000u; set07::op_060E0D44(c);
    assert(c.r[0]==0xFFFF8000u && c.pc==c.pr);
    c={}; c.pr=8; c.r[4]=0x10000000u; c.r[5]=5; set07::op_060E0F58(c);
    assert(c.r[0]==0xC0000005u && c.t==0 && c.pc==c.pr);
    c={}; c.pr=9; c.r[4]=0x01000000u; c.r[5]=3; set07::op_060E0F6C(c);
    assert(c.r[0]==0x18000003u && c.t==0 && c.pc==c.pr);
}
