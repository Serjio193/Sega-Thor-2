/**
 * @file test_p106_0th2_3.cpp
 * @brief Unit tests for `thor::game::p106_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P106 Packet 3.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p106_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P106_3_Z_VEL_DEFAULT == 0x00060000u);
    static_assert(P106_3_FLAG_BIT19 == 0x00080000u);
    static_assert(P106_3_FLAG_BIT18 == 0x00040000u);
    static_assert(P106_3_ADDR_060854C0 == 0x060854C0u);
    static_assert(P106_3_ADDR_06085968 == 0x06085968u);
    static_assert(P106_3_FUNC_06018754 == 0x06018754u);
    static_assert(P106_3_FUNC_0602D0CC == 0x0602D0CCu);

    assert(p106_3_anim_rate_73_plus_256(0u) == 256u);
    assert(p106_3_anim_rate_73_plus_256(1u) == 329u);
    assert(p106_3_anim_rate_73_plus_256(255u) == 18871u);

    assert(p106_3_anim_rate_32_plus_256(0u) == 256u);
    assert(p106_3_anim_rate_32_plus_256(1u) == 288u);
    assert(p106_3_anim_rate_32_plus_256(255u) == 8416u);

    assert(p106_3_half_offset_256_i16(256) == 256u);
    assert(p106_3_half_offset_256_i16(260) == 258u);
    assert(p106_3_half_offset_256_i16(257) == 257u);
    assert(p106_3_half_offset_256_i16(255) == 255u);
    assert(p106_3_half_offset_256_i16(252) == 254u);
    assert(p106_3_half_offset_256_i16(0) == 128u);

    assert(p106_3_shar1_i8(0u) == 0u);
    assert(p106_3_shar1_i8(8u) == 4u);
    assert(p106_3_shar1_i8(0xFFu) == 0xFFu);
    assert(p106_3_shar1_i8(0xFEu) == 0xFFu);
    assert(p106_3_shar1_i8(0xFCu) == 0xFEu);

    assert(p106_3_xor2_u8(0u) == 2u);
    assert(p106_3_xor2_u8(2u) == 0u);
    assert(p106_3_xor2_u8(0x55u) == 0x57u);

    return 0;
}
