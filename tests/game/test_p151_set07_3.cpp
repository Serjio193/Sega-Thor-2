/** @file test_p151_set07_3.cpp @brief Verify P151 packet 3 constant-return leaves. */
#include <cassert>
#include <cstdint>
#include "thor/game/p151_set07_3.hpp"
#include "thor/game/p151_set07_ops.hpp"
/// @brief Minimal Master SH-2 state consumed by the register-only packet.
struct TestContext { uint32_t r[16]{}; uint32_t mach=0, macl=0, t=0, pr=0, pc=0; };
/// @brief Ensure each leaf writes only its specified result and return PC.
int main() {
    using namespace thor::game;
    static_assert(P151_SET07_3_ENTRY_060E177A == 0x060E177Au);
    TestContext c{}; c.pr=0x111; c.t=1; set07::op_060E177A(c); assert(c.r[0]==1 && c.t==1 && c.pc==c.pr);
    c.pc=0; set07::op_060E1B78(c); assert(c.r[0]==1 && c.t==1 && c.pc==c.pr);
    c.pc=0; set07::op_060E1DBC(c); assert(c.r[0]==1 && c.t==1 && c.pc==c.pr);
}
