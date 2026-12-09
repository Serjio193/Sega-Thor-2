/**
 * @file test_p123_0th2_5.cpp
 * @brief Unit tests for `thor::game::p123_0th2_5` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P123 Packet 5 (`0x060161DC`, `0x06042506`, `0x0605858A`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p123_0th2_5.hpp"

int main() {
    using namespace thor::game;

    static_assert(P123_5_TBL_060954DC_ADDR == 0x060954DCu);
    static_assert(P123_5_TBL_060958DC_ADDR == 0x060958DCu);
    static_assert(P123_5_161DC_COUNT == 0x100u);

    static_assert(P123_5_SUB_0600406C_ADDR == 0x0600406Cu);
    static_assert(P123_5_SUB_0601BBE8_ADDR == 0x0601BBE8u);
    static_assert(P123_5_42506_OFFSET_58 == 0x58u);
    static_assert(P123_5_42506_OFFSET_61 == 0x61u);
    static_assert(P123_5_42506_OFFSET_D4 == 0xD4u);
    static_assert(P123_5_42506_BASE_100 == 0x100u);
    static_assert(P123_5_42506_LIMIT_B4 == 0xB4u);

    static_assert(P123_5_SUB_060583DA_ADDR == 0x060583DAu);
    static_assert(P123_5_SUB_0601BCE4_ADDR == 0x0601BCE4u);
    static_assert(P123_5_SUB_0605A896_ADDR == 0x0605A896u);
    static_assert(P123_5_SUB_0605A8D8_ADDR == 0x0605A8D8u);
    static_assert(P123_5_SUB_0605A770_ADDR == 0x0605A770u);
    static_assert(P123_5_SUB_0605954A_ADDR == 0x0605954Au);
    static_assert(P123_5_SUB_06059998_ADDR == 0x06059998u);
    static_assert(P123_5_SUB_06058ECC_ADDR == 0x06058ECCu);
    static_assert(P123_5_SUB_06058D1A_ADDR == 0x06058D1Au);
    static_assert(P123_5_5858A_OFFSET_D4 == 0xD4u);

    static_assert(p123_5_is_zero(0u));
    static_assert(!p123_5_is_zero(1u));
    assert(!p123_5_is_zero(0x80000000u));

    static_assert(p123_5_is_ge(0xB4u, 0xB4u));
    static_assert(p123_5_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p123_5_is_ge(0xFFFFFFFFu, 0u));
    assert(p123_5_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p123_5_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p123_5_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p123_5_exts_w(0x1234FFFFu) == 0xFFFFFFFFu);

    return 0;
}
