/**
 * @file test_p150_set07_4.cpp
 * @brief Verify P150 packet 4 arithmetic shifts and local branch outcomes.
 */
#include <cassert>
#include <cstdint>
#include "thor/game/p150_set07_4.hpp"
#include "thor/game/p150_set07_shift_ops.hpp"
/// @brief Minimal SH-2 state shape consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t = 0; uint32_t pr = 0; uint32_t pc = 0; };
/// @brief Check signed results and both paths of the local ROTL branch.
int main() {
    using namespace thor::game;
    static_assert(P150_SET07_4_ENTRY_060D9C98 == 0x060D9C98u);
    static_assert(P150_SET07_4_ENTRY_060D9CB8 == 0x060D9CB8u);
    static_assert(P150_SET07_4_ENTRY_060D9CC8 == 0x060D9CC8u);
    TestContext c{}; c.pr = 0x12345678u; c.r[0] = 0xD36A5B87u;
    set07::op_060D9C98(c); assert(c.r[0] == 0xFFFFA6D4u && c.t == 1 && c.pc == c.pr);
    c.r[0] = 0xD36A5B87u; c.t = 0; c.pc = 0; set07::op_060D9CB8(c);
    assert(c.r[0] == 0xFFFFFFFDu && c.t == 0 && c.pc == c.pr);
    c.r[0] = 0x80000000u; c.t = 0; c.pc = 0; set07::op_060D9CC8(c);
    assert(c.r[0] == 0xFFFFFFFCu && c.t == 0 && c.pc == c.pr);
    c.r[0] = 1; c.t = 1; c.pc = 0; set07::op_060D9CC8(c);
    assert(c.r[0] == 0u && c.t == 0 && c.pc == c.pr);
}
