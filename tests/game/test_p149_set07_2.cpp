/**
 * @file test_p149_set07_2.cpp
 * @brief Verify SET07 packet 2 shift and delay-slot effects.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p149_set07_2.hpp"
#include "thor/game/p149_set07_shift_ops.hpp"

/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };

/// @brief Check the three recovered operations against independent fixed vectors.
int main() {
    using namespace thor::game;
    static_assert(P149_SET07_2_ENTRY_060D9BC2 == 0x060D9BC2u);
    static_assert(P149_SET07_2_ENTRY_060D9BCC == 0x060D9BCCu);
    static_assert(P149_SET07_2_ENTRY_060D9BD8 == 0x060D9BD8u);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u;
    set07::op_060D9BC2(c); assert(c.pc == c.pr && c.r[0] == 0x96E1C000u);
    c.pc = 0; c.r[0] = 0xD36A5B87u; c.t = 0; set07::op_060D9BCC(c);
    assert(c.pc == c.pr && c.r[0] == 0x2DC38000u && c.t == 1);
    c.pc = 0; c.r[0] = 0xD36A5B87u; set07::op_060D9BD8(c);
    assert(c.pc == c.pr && c.r[0] == 0xE1C00000u);
}
