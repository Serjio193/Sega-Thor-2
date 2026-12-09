/**
 * @file test_p124_0th2_2.cpp
 * @brief Unit tests for `thor::game::p124_0th2_2` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P124 Packet 2 (`0x0606E3F8`, `0x060210FC`, `0x06041AA6`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p124_0th2_2.hpp"

int main() {
    using namespace thor::game;

    static_assert(P124_2_SUB_06070380_ADDR == 0x06070380u);
    static_assert(P124_2_SUB_0607041E_ADDR == 0x0607041Eu);
    static_assert(P124_2_SUB_0607039C_ADDR == 0x0607039Cu);
    static_assert(P124_2_SUB_06070404_ADDR == 0x06070404u);
    static_assert(P124_2_SUB_0606F518_ADDR == 0x0606F518u);
    static_assert(P124_2_6E3F8_MAX_SLOTS == 32u);
    static_assert(P124_2_6E3F8_ARG_302 == 0x302u);
    static_assert(P124_2_6E3F8_ARG_605 == 0x605u);

    static_assert(P124_2_SUB_0601985E_ADDR == 0x0601985Eu);
    static_assert(P124_2_SUB_0600E380_ADDR == 0x0600E380u);
    static_assert(P124_2_210FC_FLAGS_180 == 0x180u);
    static_assert(P124_2_210FC_LIMIT_100 == 0x100u);
    static_assert(P124_2_210FC_OFFSET_58 == 0x58u);
    static_assert(P124_2_210FC_OFFSET_5A == 0x5Au);
    static_assert(P124_2_210FC_OFFSET_62 == 0x62u);
    static_assert(P124_2_210FC_OFFSET_7E == 0x7Eu);
    static_assert(P124_2_210FC_OFFSET_40 == 0x40u);
    static_assert(P124_2_210FC_OFFSET_44 == 0x44u);
    static_assert(P124_2_210FC_DELTA_NEG_10000 == 0xFFFF0000u);

    static_assert(P124_2_SUB_06018BD4_ADDR == 0x06018BD4u);
    static_assert(P124_2_SUB_06041E30_ADDR == 0x06041E30u);
    static_assert(P124_2_SUB_0601B5C6_ADDR == 0x0601B5C6u);
    static_assert(P124_2_SUB_0601B1BA_ADDR == 0x0601B1BAu);
    static_assert(P124_2_SUB_0601BF98_ADDR == 0x0601BF98u);
    static_assert(P124_2_TBL_06085A70_ADDR == 0x06085A70u);
    static_assert(P124_2_41AA6_OFFSET_5C == 0x5Cu);
    static_assert(P124_2_41AA6_OFFSET_7E == 0x7Eu);
    static_assert(P124_2_41AA6_OFFSET_D4 == 0xD4u);

    static_assert(p124_2_is_zero(0u));
    static_assert(!p124_2_is_zero(1u));
    assert(!p124_2_is_zero(0x80000000u));

    static_assert(p124_2_is_ge(32u, 32u));
    static_assert(p124_2_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p124_2_is_ge(0xFFFFFFFFu, 0u));
    assert(p124_2_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p124_2_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p124_2_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p124_2_exts_b(0x001234FFu) == 0xFFFFFFFFu);

    static_assert(p124_2_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p124_2_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p124_2_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);

    return 0;
}
