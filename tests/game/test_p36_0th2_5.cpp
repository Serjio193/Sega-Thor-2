/**
 * @file test_p36_0th2_5.cpp
 * @brief Deterministic unit tests for Thor 2 P36 Packet-5 portable helpers.
 */

#include "thor/game/p36_0th2_5.hpp"

#include <cassert>
#include <cstdint>
#include <cstdio>

int main() {
    using namespace thor::game;

    // 1. p36_5_anim_offset_from_flags_060183D4 (f_060183D4)
    assert(p36_5_anim_offset_from_flags_060183D4(0x0010u, 0x00000000u) == 0x0010u);
    assert(p36_5_anim_offset_from_flags_060183D4(0x0010u, 0x00000001u) == 0x0010u);
    assert(p36_5_anim_offset_from_flags_060183D4(0x0010u, 0x00000002u) == 0x0020u);
    assert(p36_5_anim_offset_from_flags_060183D4(0x0010u, 0x00000006u) == 0x0030u);
    assert(p36_5_anim_offset_from_flags_060183D4(0x0010u, 0x0000000Eu) == 0x0040u);
    assert(p36_5_anim_offset_from_flags_060183D4(0x0000u, 0x0004FFFFu) == 0x00F0u);
    assert(p36_5_anim_offset_from_flags_060183D4(0x0000u, 0xFFFB0000u) == 0x0000u);

    // 2. p36_5_scaled_cooldown (f_060325C6, f_06032C28, f_06033FB2, f_06035D5C, f_06037610)
    assert(p36_5_scaled_cooldown(30, 0u, 4u) == 30u);
    assert(p36_5_scaled_cooldown(30, 5u, 4u) == 10u);
    assert(p36_5_scaled_cooldown(60, 4u, 3u) == 48u);
    assert(p36_5_scaled_cooldown(15, 3u, 2u) == 9u);
    assert(p36_5_scaled_cooldown(14, 7u, 2u) == 0u);
    assert(p36_5_scaled_cooldown(35, 8u, 5u) == static_cast<uint16_t>(static_cast<int16_t>(-5)));

    // 3. p36_5_scale_three_quarters_0603481E (f_0603481E)
    assert(p36_5_scale_three_quarters_0603481E(0u) == 0u);
    assert(p36_5_scale_three_quarters_0603481E(100u) == 75u);
    assert(p36_5_scale_three_quarters_0603481E(static_cast<uint32_t>(-100)) == static_cast<uint32_t>(-75));
    assert(p36_5_scale_three_quarters_0603481E(1u) == 0u);
    assert(p36_5_scale_three_quarters_0603481E(2u) == 1u);

    // 4. p36_5_half_plus_one_0603481E (f_0603481E)
    assert(p36_5_half_plus_one_0603481E(0u) == 1u);
    assert(p36_5_half_plus_one_0603481E(1u) == 1u);
    assert(p36_5_half_plus_one_0603481E(2u) == 2u);
    assert(p36_5_half_plus_one_0603481E(255u) == 128u);

    std::printf("[TEST] P36Packet5 (12 funcs) PASSED.\n");
    return 0;
}
