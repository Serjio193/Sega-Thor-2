/**
 * @file test_p150_set07_1.cpp
 * @brief Verify P150 packet 1 logical shifts and T behavior.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p150_set07_1.hpp"
#include "thor/game/p150_set07_shift_ops.hpp"
/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };
/// @brief Check fixed R0/T/PC vectors for the three source entries.
int main() {
    using namespace thor::game;
    static_assert(P150_SET07_1_ENTRY_060D9C36 == 0x060D9C36u);
    static_assert(P150_SET07_1_ENTRY_060D9C42 == 0x060D9C42u);
    static_assert(P150_SET07_1_ENTRY_060D9C4C == 0x060D9C4Cu);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0x80000040u; c.t = 0;
    set07::op_060D9C36(c); assert(c.r[0] == 0x10000u && c.t == 1 && c.pc == c.pr);
    c.r[0] = 0x80000040u; c.t = 0; c.pc = 0; set07::op_060D9C42(c);
    assert(c.r[0] == 0x200u && c.t == 0 && c.pc == c.pr);
    c.r[0] = 0x80000040u; c.t = 0; c.pc = 0; set07::op_060D9C4C(c);
    assert(c.r[0] == 0x100u && c.t == 1 && c.pc == c.pr);
}
