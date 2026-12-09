/**
 * @file test_p150_set07_3.cpp
 * @brief Verify P150 packet 3 rotate and arithmetic-shift semantics.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p150_set07_3.hpp"
#include "thor/game/p150_set07_shift_ops.hpp"
/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };
/// @brief Check fixed R0/T/PC vectors for the three source entries.
int main() {
    using namespace thor::game;
    static_assert(P150_SET07_3_ENTRY_060D9C76 == 0x060D9C76u);
    static_assert(P150_SET07_3_ENTRY_060D9C7E == 0x060D9C7Eu);
    static_assert(P150_SET07_3_ENTRY_060D9C84 == 0x060D9C84u);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u;
    set07::op_060D9C76(c); assert(c.r[0] == 3u && c.t == 1 && c.pc == c.pr);
    c.r[0] = 0xD36A5B87u; c.t = 0; c.pc = 0; set07::op_060D9C7E(c);
    assert(c.r[0] == 1u && c.t == 1 && c.pc == c.pr);
    c.r[0] = 0xD36A5B87u; c.t = 0; c.pc = 0; set07::op_060D9C84(c);
    assert(c.r[0] == 0xFFFFFFA6u && c.t == 0 && c.pc == c.pr);
}
