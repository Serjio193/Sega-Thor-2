/**
 * @file test_p149_set07_5.cpp
 * @brief Verify SET07 packet 5 logical right-shift effects.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p149_set07_5.hpp"
#include "thor/game/p149_set07_shift_ops.hpp"

/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };

/// @brief Check the three recovered operations against independent fixed vectors.
int main() {
    using namespace thor::game;
    static_assert(P149_SET07_5_ENTRY_060D9C1A == 0x060D9C1Au);
    static_assert(P149_SET07_5_ENTRY_060D9C22 == 0x060D9C22u);
    static_assert(P149_SET07_5_ENTRY_060D9C2C == 0x060D9C2Cu);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u;
    set07::op_060D9C1A(c); assert(c.pc == c.pr && c.r[0] == 0x034DA96Eu);
    c.pc = 0; c.r[0] = 0xD36A5B87u; c.t = 9; set07::op_060D9C22(c);
    assert(c.pc == c.pr && c.r[0] == 0x01A6D4B7u && c.t == 0);
    c.pc = 0; c.r[0] = 0xD36A5B87u; set07::op_060D9C2C(c);
    assert(c.pc == c.pr && c.r[0] == 0x00034DA9u);
}
