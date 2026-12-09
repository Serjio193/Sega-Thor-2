/**
 * @file test_p102_0th2_4.cpp
 * @brief Unit tests for `thor::game::p102_0th2_4` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P102 Packet 4.
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p102_0th2_4.hpp"

int main() {
    using namespace thor::game;

    static_assert(P102_4_ADDR_060887B0 == 0x060887B0u);
    static_assert(P102_4_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P102_4_ADDR_06089278 == 0x06089278u);
    static_assert(P102_4_FUNC_06009F44 == 0x06009F44u);
    static_assert(P102_4_FUNC_0601BF98 == 0x0601BF98u);
    static_assert(P102_4_FUNC_0606DF28 == 0x0606DF28u);
    static_assert(P102_4_ENTITY_STRIDE == 0x0114u);
    static_assert(P102_4_ENTITY_ARRAY_COUNT == 43);

    assert(p102_4_rand_offset_neg150(0u) == -150);
    assert(p102_4_rand_offset_neg150(150u) == 0);
    assert(p102_4_rand_offset_neg150(255u) == 105);
    assert(p102_4_rand_offset_neg150(256u) == -150);

    assert(p102_4_wrap_angle_step(0) == -151);
    assert(p102_4_wrap_angle_step(-29) == -180 + 360);
    assert(p102_4_wrap_angle_step(-28) == -179);
    assert(p102_4_wrap_angle_step(331) == 180);
    assert(p102_4_wrap_angle_step(332) == -179);

    assert(p102_4_rand_frame_anim(0u) == 28u);
    assert(p102_4_rand_frame_anim(28u) == 28u);
    assert(p102_4_rand_frame_anim(29u) == 29u);
    assert(p102_4_rand_frame_anim(255u) == 36u);
    assert(p102_4_rand_frame_anim(256u) == 28u);

    return 0;
}
