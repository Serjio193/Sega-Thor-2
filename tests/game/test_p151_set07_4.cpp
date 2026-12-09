/** @file test_p151_set07_4.cpp @brief Verify P151 packet 4 branch flags and constants. */
#include <cassert>
#include <cstdint>
#include "thor/game/p151_set07_4.hpp"
#include "thor/game/p151_set07_ops.hpp"
/// @brief Minimal Master SH-2 state consumed by the register-only packet.
struct TestContext { uint32_t r[16]{}; uint32_t mach=0, macl=0, t=0, pr=0, pc=0; };
/// @brief Cover every output branch and the two constant-return entries.
int main() {
    using namespace thor::game;
    static_assert(P151_SET07_4_ENTRY_060E26B4 == 0x060E26B4u);
    TestContext c{}; c.pr=0x222; c.r[4]=0x40; set07::op_060E26B4(c); assert(c.r[0]==0x930 && c.t==0);
    c.r[4]=0x10; set07::op_060E26B4(c); assert(c.r[0]==0x914 && c.t==1);
    c.r[4]=0; set07::op_060E26B4(c); assert(c.r[0]==0x800 && c.t==1);
    c.r[4]=8; set07::op_060E26B4(c); assert(c.r[0]==0x800 && c.t==0);
    c.t=1; set07::op_060E1E08(c); assert(c.r[0]==0 && c.t==1 && c.pc==c.pr);
    c.t=0; set07::op_060E2D14(c); assert(c.r[0]==0 && c.t==0 && c.pc==c.pr);
}
