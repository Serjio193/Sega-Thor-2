/**
 * @file test_p124_0th2_1.cpp
 * @brief Unit tests for `thor::game::p124_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P124 Packet 1 (`0x060595E4`, `0x0607CC92`, `0x060519E6`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p124_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P124_1_SUB_0601B23A_ADDR == 0x0601B23Au);
    static_assert(P124_1_595E4_OFFSET_5C == 0x5Cu);
    static_assert(P124_1_595E4_OFFSET_7E == 0x7Eu);
    static_assert(P124_1_595E4_OFFSET_DF == 0xDFu);
    static_assert(P124_1_595E4_XOR_VAL == 0x2u);

    static_assert(P124_1_SUB_06078158_ADDR == 0x06078158u);
    static_assert(P124_1_7CC92_MAX_ITERS == 100u);
    static_assert(P124_1_7CC92_ERR_TIMEOUT == 0xFFFFFFFDu);
    static_assert(P124_1_7CC92_SR_MASK_CLR == 0xFFFFFF0Fu);
    static_assert(P124_1_7CC92_SR_MASK_HI == 0xF0u);
    static_assert(P124_1_7CC92_SR_VALID_MASK == 0x3F3u);

    static_assert(P124_1_SUB_0600B1E6_ADDR == 0x0600B1E6u);
    static_assert(P124_1_SUB_06019344_ADDR == 0x06019344u);
    static_assert(P124_1_SUB_0606DF28_ADDR == 0x0606DF28u);
    static_assert(P124_1_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P124_1_DAT_06085E34_ADDR == 0x06085E34u);
    static_assert(P124_1_519E6_OFFSET_80 == 0x80u);
    static_assert(P124_1_519E6_OFFSET_D4 == 0xD4u);
    static_assert(P124_1_519E6_OFFSET_114 == 0x114u);

    static_assert(p124_1_is_zero(0u));
    static_assert(!p124_1_is_zero(1u));
    assert(!p124_1_is_zero(0x80000000u));

    static_assert(p124_1_is_ge(16u, 16u));
    static_assert(p124_1_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p124_1_is_ge(0xFFFFFFFFu, 0u));
    assert(p124_1_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p124_1_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p124_1_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p124_1_exts_b(0x1234FFu) == 0xFFFFFFFFu);

    static_assert(p124_1_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p124_1_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p124_1_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);

    return 0;
}
