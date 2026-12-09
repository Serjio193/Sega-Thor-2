/** @file test_p151_set07_1.cpp @brief Verify P151 packet 1 conversion, MAC and shift semantics. */
#include <cassert>
#include <cstdint>
#include "thor/game/p151_set07_1.hpp"
#include "thor/game/p151_set07_ops.hpp"
/// @brief Minimal Master SH-2 state consumed by the register-only packet.
struct TestContext { uint32_t r[16]{}; uint32_t mach=0, macl=0, t=0, pr=0, pc=0; };
/// @brief Check source-specific values and architectural side effects.
int main() {
    using namespace thor::game;
    static_assert(P151_SET07_1_ENTRY_060D8F5A == 0x060D8F5Au);
    TestContext c{}; c.pr=0x1234; c.r[4]=15; set07::op_060D8F5A(c);
    assert(c.r[0]==70 && c.t==1 && c.pc==c.pr);
    c.r[4]=9; c.pc=0; set07::op_060D8F5A(c); assert(c.r[0]==57 && c.t==0);
    c={}; c.pr=0x5678; c.r[4]=3; c.r[5]=0xFFFFFFFEu; c.mach=0x11223344; c.macl=0x55667788;
    set07::op_060E0D14(c);
    assert(c.r[0]==0xFFFFFFFFu && c.mach==0x11223344 && c.macl==0x55667788 && c.pc==c.pr);
    c={}; c.pr=0x99; c.r[4]=0x12345678; set07::op_060E0D3C(c);
    assert(c.r[0]==0x56780000u && c.pc==c.pr);
}
