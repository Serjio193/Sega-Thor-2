/** @file test_p152_set07_1.cpp @brief Verify P152 literal-return values and PR return. */
#include <cassert>
#include <cstdint>
#include "thor/game/p152_set07_1.hpp"
#include "thor/game/p152_set07_ops.hpp"
/// @brief Minimal Master SH-2 state consumed by the register-only operations.
struct TestContext { uint32_t r[16]{}; uint32_t t=0, pr=0, pc=0; };
/// @brief Check both fixed literal values and PC effects.
int main() {
    using namespace thor::game;
    static_assert(P152_SET07_1_ENTRY_060DDE54 == 0x060DDE54u);
    static_assert(P152_SET07_1_ENTRY_060DDEBE == 0x060DDEBEu);
    TestContext c{}; c.pr=0x12345678; c.r[0]=0xDEADBEEFu;
    set07::op_060DDE54(c); assert(c.r[0]==0x25818000u && c.pc==c.pr);
    c.pc=0; set07::op_060DDEBE(c); assert(c.r[0]==0x25818028u && c.pc==c.pr);
}
