/**
 * @file test_p150_set07_2.cpp
 * @brief Verify P150 packet 2 shifts and rotate-through-T effects.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p150_set07_2.hpp"
#include "thor/game/p150_set07_shift_ops.hpp"
/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };
/// @brief Check fixed R0/T/PC vectors for the three source entries.
int main() {
    using namespace thor::game;
    static_assert(P150_SET07_2_ENTRY_060D9C58 == 0x060D9C58u);
    static_assert(P150_SET07_2_ENTRY_060D9C62 == 0x060D9C62u);
    static_assert(P150_SET07_2_ENTRY_060D9C6C == 0x060D9C6Cu);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u;
    set07::op_060D9C58(c); assert(c.r[0] == 0xDu && c.t == 0 && c.pc == c.pr);
    c.r[0] = 0xD36A5B87u; c.t = 0; c.pc = 0; set07::op_060D9C62(c);
    assert(c.r[0] == 0x1Au && c.t == 1 && c.pc == c.pr);
    c.r[0] = 0xD36A5B87u; c.t = 1; c.pc = 0; set07::op_060D9C6C(c);
    assert(c.r[0] == 6u && c.t == 0 && c.pc == c.pr);
}
