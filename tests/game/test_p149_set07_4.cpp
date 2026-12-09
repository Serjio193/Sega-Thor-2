/**
 * @file test_p149_set07_4.cpp
 * @brief Verify SET07 packet 4 rotate-through-T semantics.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p149_set07_4.hpp"
#include "thor/game/p149_set07_shift_ops.hpp"

/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };

/// @brief Check the three recovered operations against independent fixed vectors.
int main() {
    using namespace thor::game;
    static_assert(P149_SET07_4_ENTRY_060D9C02 == 0x060D9C02u);
    static_assert(P149_SET07_4_ENTRY_060D9C0C == 0x060D9C0Cu);
    static_assert(P149_SET07_4_ENTRY_060D9C14 == 0x060D9C14u);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u;
    set07::op_060D9C02(c); assert(c.pc == c.pr && c.r[0] == 0xE0000000u && c.t == 1);
    c.pc = 0; c.r[0] = 0xD36A5B87u; set07::op_060D9C0C(c);
    assert(c.pc == c.pr && c.r[0] == 0xC0000000u && c.t == 1);
    c.pc = 0; c.r[0] = 0xD36A5B87u; set07::op_060D9C14(c);
    assert(c.pc == c.pr && c.r[0] == 0x80000000u && c.t == 1);
}
