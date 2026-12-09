/**
 * @file test_p149_set07_3.cpp
 * @brief Verify SET07 packet 3 left-shift carry behavior.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p149_set07_3.hpp"
#include "thor/game/p149_set07_shift_ops.hpp"

/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };

/// @brief Check the three recovered operations against independent fixed vectors.
int main() {
    using namespace thor::game;
    static_assert(P149_SET07_3_ENTRY_060D9BE2 == 0x060D9BE2u);
    static_assert(P149_SET07_3_ENTRY_060D9BEE == 0x060D9BEEu);
    static_assert(P149_SET07_3_ENTRY_060D9BF8 == 0x060D9BF8u);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u; c.t = 0;
    set07::op_060D9BE2(c); assert(c.pc == c.pr && c.r[0] == 0xC3800000u && c.t == 1);
    c.pc = 0; c.r[0] = 0xD36A5B87u; c.t = 1; set07::op_060D9BEE(c);
    assert(c.pc == c.pr && c.r[0] == 0x38000000u && c.t == 0);
    c.pc = 0; c.r[0] = 0xD36A5B87u; set07::op_060D9BF8(c);
    assert(c.pc == c.pr && c.r[0] == 0x70000000u);
}
