/**
 * @file test_p124_0th2_3.cpp
 * @brief Unit tests for `thor::game::p124_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P124 Packet 3 (`0x06062A0E`, `0x060664C2`, `0x06016BBE`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p124_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P124_3_SUB_0600E384_ADDR == 0x0600E384u);
    static_assert(P124_3_CB_06061304_ADDR == 0x06061304u);
    static_assert(P124_3_SUB_06062B32_ADDR == 0x06062B32u);
    static_assert(P124_3_SUB_06061A5A_ADDR == 0x06061A5Au);
    static_assert(P124_3_2A0E_OFFSET_D4 == 0xD4u);

    static_assert(P124_3_64C2_OFFSET_6C == 0x6Cu);
    static_assert(P124_3_64C2_OFFSET_70 == 0x70u);
    static_assert(P124_3_64C2_OFFSET_C8 == 0xC8u);
    static_assert(P124_3_64C2_OFFSET_D4 == 0xD4u);
    static_assert(P124_3_64C2_THRESH_HIGH == 0xFFFB8000u);
    static_assert(P124_3_64C2_THRESH_LOW == 0xFFF60000u);
    static_assert(P124_3_CB_06066406_ADDR == 0x06066406u);
    static_assert(P124_3_CB_0606645C_ADDR == 0x0606645Cu);
    static_assert(P124_3_64C2_BIAS_100 == 0x100u);

    static_assert(P124_3_SUB_060171B4_ADDR == 0x060171B4u);
    static_assert(P124_3_SUB_06013D40_ADDR == 0x06013D40u);
    static_assert(P124_3_SUB_0600DEDC_ADDR == 0x0600DEDCu);
    static_assert(P124_3_SUB_060182CA_ADDR == 0x060182CAu);
    static_assert(P124_3_SUB_0601BE92_ADDR == 0x0601BE92u);
    static_assert(P124_3_16BBE_OFFSET_2A == 0x2Au);
    static_assert(P124_3_16BBE_OFFSET_40 == 0x40u);
    static_assert(P124_3_16BBE_OFFSET_44 == 0x44u);
    static_assert(P124_3_16BBE_OFFSET_48 == 0x48u);
    static_assert(P124_3_16BBE_OFFSET_76 == 0x76u);
    static_assert(P124_3_16BBE_VAL_000A0000 == 0x000A0000u);

    static_assert(p124_3_is_zero(0u));
    static_assert(!p124_3_is_zero(1u));
    assert(!p124_3_is_zero(0x80000000u));

    static_assert(p124_3_is_gt(1u, 0u));
    static_assert(!p124_3_is_gt(0u, 0u));
    static_assert(!p124_3_is_gt(0xFFFFFFFFu, 0u));
    assert(p124_3_is_gt(0u, 0xFFFFFFFFu));

    static_assert(p124_3_is_ge(0u, 0u));
    static_assert(p124_3_is_ge(0u, 0xFFFFFFFFu));
    static_assert(!p124_3_is_ge(0xFFFFFFFFu, 0u));
    assert(p124_3_is_ge(0x7FFFFFFFu, 0x80000000u));

    static_assert(p124_3_exts_b(0x7Fu) == 0x0000007Fu);
    static_assert(p124_3_exts_b(0x80u) == 0xFFFFFF80u);
    assert(p124_3_exts_b(0x12FFu) == 0xFFFFFFFFu);

    static_assert(p124_3_exts_w(0x7FFFu) == 0x00007FFFu);
    static_assert(p124_3_exts_w(0x8000u) == 0xFFFF8000u);
    assert(p124_3_exts_w(0x0012FFFFu) == 0xFFFFFFFFu);

    uint32_t t = 0u;
    assert(p124_3_shar_n(0x00010800u, 12u, t) == 0x00000010u && t == 1u);
    assert(p124_3_shar_n(0xFFFFF000u, 12u, t) == 0xFFFFFFFFu && t == 0u);

    return 0;
}
