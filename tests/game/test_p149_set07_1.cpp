/**
 * @file test_p149_set07_1.cpp
 * @brief Verify SET07 packet 1 register and return-PC effects.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p149_set07_1.hpp"
#include "thor/game/p149_set07_shift_ops.hpp"

/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };

/// @brief Check the three recovered operations against independent fixed vectors.
int main() {
    using namespace thor::game;
    static_assert(P149_SET07_1_ENTRY_060D9BAC == 0x060D9BACu);
    static_assert(P149_SET07_1_ENTRY_060D9BB0 == 0x060D9BB0u);
    static_assert(P149_SET07_1_ENTRY_060D9BB8 == 0x060D9BB8u);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u; c.t = 1;
    set07::op_060D9BAC(c); assert(c.pc == c.pr && c.r[0] == 0xD36A5B87u && c.t == 1);
    c.pc = 0; c.r[0] = 0xD36A5B87u; set07::op_060D9BB0(c);
    assert(c.pc == c.pr && c.r[0] == 0xDA96E1C0u);
    c.pc = 0; c.r[0] = 0xD36A5B87u; c.t = 9; set07::op_060D9BB8(c);
    assert(c.pc == c.pr && c.r[0] == 0xB52DC380u && c.t == 1);
}
