/**
 * @file test_p106_0th2_1.cpp
 * @brief Unit tests for `thor::game::p106_0th2_1` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P106 Packet 1.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p106_0th2_1.hpp"

int main() {
    using namespace thor::game;

    static_assert(P106_1_OFFSET_SUB_D4 == 0x00D4u);
    static_assert(P106_1_ANIM_BASE_100 == 0x0100u);
    static_assert(P106_1_DIST_B4 == 0x00B4u);
    static_assert(P106_1_FALL_VEL_060000 == 0x00060000u);
    static_assert(P106_1_IMPULSE_0B0000 == 0x000B0000u);
    static_assert(P106_1_ADDR_060853B0 == 0x060853B0u);
    static_assert(P106_1_ADDR_060856EC == 0x060856ECu);
    static_assert(P106_1_ADDR_06085BC4 == 0x06085BC4u);
    static_assert(P106_1_ADDR_06088B0A == 0x06088B0Au);

    assert(p106_1_scaled_base_100(0u) == 0x0100u);
    assert(p106_1_scaled_base_100(1u) == 0x0120u);
    assert(p106_1_scaled_base_100(0xFFu) == 0x20E0u);

    assert(p106_1_scaled_4(0u) == 0u);
    assert(p106_1_scaled_4(3u) == 12u);
    assert(p106_1_scaled_4(0xFFu) == 0x03FCu);

    assert(p106_1_toggle_facing_bit1(0u) == 2u);
    assert(p106_1_toggle_facing_bit1(2u) == 0u);
    assert(p106_1_toggle_facing_bit1(5u) == 7u);

    // 0x06029368 braf table (1..17 + out-of-range)
    assert(p106_1_braf_target_06029368(0u) == 0x060294D8u);
    assert(p106_1_braf_target_06029368(1u) == 0x06029464u);
    assert(p106_1_braf_target_06029368(2u) == 0x0602944Eu);
    assert(p106_1_braf_target_06029368(3u) == 0x06029468u);
    assert(p106_1_braf_target_06029368(5u) == 0x060294AAu);
    assert(p106_1_braf_target_06029368(6u) == 0x060294D8u);
    assert(p106_1_braf_target_06029368(9u) == 0x0602944Eu);
    assert(p106_1_braf_target_06029368(13u) == 0x0602944Eu);
    assert(p106_1_braf_target_06029368(16u) == 0x06029490u);
    assert(p106_1_braf_target_06029368(17u) == 0x06029490u);
    assert(p106_1_braf_target_06029368(18u) == 0x060294D8u);

    // 0x06048718 braf table (1..17 + out-of-range)
    assert(p106_1_braf_target_06048718(0u) == 0x06048872u);
    assert(p106_1_braf_target_06048718(1u) == 0x0604883Eu);
    assert(p106_1_braf_target_06048718(2u) == 0x06048842u);
    assert(p106_1_braf_target_06048718(4u) == 0x0604884Eu);
    assert(p106_1_braf_target_06048718(5u) == 0x06048872u);
    assert(p106_1_braf_target_06048718(15u) == 0x0604884Eu);
    assert(p106_1_braf_target_06048718(16u) == 0x06048842u);
    assert(p106_1_braf_target_06048718(17u) == 0x0604884Eu);
    assert(p106_1_braf_target_06048718(18u) == 0x06048872u);

    // 0x06031BE6 braf table (-3..6 + out-of-range)
    assert(p106_1_braf_target_06031BE6(static_cast<uint32_t>(-4)) == 0x06031D54u);
    assert(p106_1_braf_target_06031BE6(static_cast<uint32_t>(-3)) == 0x06031CC0u);
    assert(p106_1_braf_target_06031BE6(static_cast<uint32_t>(-2)) == 0x06031D16u);
    assert(p106_1_braf_target_06031BE6(static_cast<uint32_t>(-1)) == 0x06031D4Cu);
    assert(p106_1_braf_target_06031BE6(0u) == 0x06031D4Cu);
    assert(p106_1_braf_target_06031BE6(1u) == 0x06031D4Cu);
    assert(p106_1_braf_target_06031BE6(2u) == 0x06031CDCu);
    assert(p106_1_braf_target_06031BE6(3u) == 0x06031CE4u);
    assert(p106_1_braf_target_06031BE6(4u) == 0x06031CFEu);
    assert(p106_1_braf_target_06031BE6(5u) == 0x06031CC0u);
    assert(p106_1_braf_target_06031BE6(6u) == 0x06031CC0u);
    assert(p106_1_braf_target_06031BE6(7u) == 0x06031D54u);

    return 0;
}
