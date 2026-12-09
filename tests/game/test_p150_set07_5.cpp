/**
 * @file test_p150_set07_5.cpp
 * @brief Verify P150 packet 5 branch, SUBC and return-delay-slot behavior.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p150_set07_5.hpp"
#include "thor/game/p150_set07_shift_ops.hpp"
/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };
/// @brief Check both ROTL branches, both SUBC carry values, and the zero leaf.
int main() {
    using namespace thor::game;
    static_assert(P150_SET07_5_ENTRY_060D9CDE == 0x060D9CDEu);
    static_assert(P150_SET07_5_ENTRY_060D9CF0 == 0x060D9CF0u);
    static_assert(P150_SET07_5_ENTRY_060E2A74 == 0x060E2A74u);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0x80000000u;
    set07::op_060D9CDE(c); assert(c.r[0] == 0xFFFFFFFEu && c.t == 0 && c.pc == c.pr);
    c.r[0] = 1; c.t = 0; c.pc = 0; set07::op_060D9CDE(c);
    assert(c.r[0] == 0u && c.t == 0 && c.pc == c.pr);
    c.r[0] = 0x80000000u; c.t = 0; c.pc = 0; set07::op_060D9CF0(c);
    assert(c.r[0] == 0xFFFFFFFFu && c.t == 1 && c.pc == c.pr);
    c.r[0] = 1; c.t = 0; c.pc = 0; set07::op_060D9CF0(c);
    assert(c.r[0] == 0u && c.t == 0 && c.pc == c.pr);
    c.r[0] = 0xD36A5B87u; c.t = 1; c.pc = 0; set07::op_060E2A74(c);
    assert(c.r[0] == 0u && c.t == 1 && c.pc == c.pr);
}
