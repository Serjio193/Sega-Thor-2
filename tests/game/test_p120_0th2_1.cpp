/**
 * @file test_p120_0th2_1.cpp
 * @brief Unit tests for `thor::game::p120_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P120 Packet 1 (`0x06078690`, `0x06078B42`, `0x06078F50`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p120_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P120_1_SUB_0607907E_ADDR == 0x0607907Eu);
    static_assert(P120_1_SUB_060795C2_ADDR == 0x060795C2u);
    static_assert(P120_1_8690_FRAME_SIZE_20 == 20u);
    static_assert(P120_1_8690_ERR_MINUS_11 == 0xFFFFFFF5u);
    static_assert(P120_1_8690_MASK_MINUS_7 == 0xFFFFFFF9u);

    static_assert(P120_1_SUB_06078B18_ADDR == 0x06078B18u);
    static_assert(P120_1_SUB_060793E4_ADDR == 0x060793E4u);
    static_assert(P120_1_SUB_06079484_ADDR == 0x06079484u);
    static_assert(P120_1_SUB_06079660_ADDR == 0x06079660u);
    static_assert(P120_1_SUB_06079128_ADDR == 0x06079128u);
    static_assert(P120_1_8B42_MINUS_1 == 0xFFFFFFFFu);
    static_assert(P120_1_8B42_STATE_6 == 6u);

    static_assert(P120_1_SUB_0607D0AE_ADDR == 0x0607D0AEu);
    static_assert(P120_1_SUB_0607D09A_ADDR == 0x0607D09Au);

    static_assert(p120_1_is_zero(0u));
    static_assert(!p120_1_is_zero(1u));
    assert(!p120_1_is_zero(0x80000000u));

    static_assert(p120_1_is_nonneg(0u));
    static_assert(p120_1_is_nonneg(0x7FFFFFFFu));
    static_assert(!p120_1_is_nonneg(0x80000000u));
    assert(!p120_1_is_nonneg(0xFFFFFFFFu));

    static_assert(p120_1_is_ge(5u, 5u));
    static_assert(p120_1_is_ge(5u, 0xFFFFFFFFu));
    static_assert(!p120_1_is_ge(0xFFFFFFFFu, 0u));
    assert(p120_1_is_ge(0u, 0x80000000u));

    static_assert(!p120_1_is_gt(5u, 5u));
    static_assert(p120_1_is_gt(6u, 5u));
    static_assert(!p120_1_is_gt(0xFFFFFFFFu, 0u));
    assert(p120_1_is_gt(0u, 0xFFFFFFFFu));

    return 0;
}
