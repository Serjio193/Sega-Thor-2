/**
 * @file test_p105_0th2_3.cpp
 * @brief Unit tests for `thor::game::p105_0th2_3` constants and pure helpers.
 *
 * Scope: Host deterministic unit tests for Batch P105 Packet 3 (`0x06056D34`).
 */

#include <cassert>
#include <cstdint>

#include "thor/game/p105_0th2_3.hpp"

int main() {
    using namespace thor::game;

    static_assert(P105_3_ADDR_06088B0A == 0x06088B0Au);
    static_assert(P105_3_ADDR_06088B0F == 0x06088B0Fu);
    static_assert(P105_3_ADDR_06088D14 == 0x06088D14u);
    static_assert(P105_3_ADDR_06089278 == 0x06089278u);
    static_assert(P105_3_TABLE_COUNT == 59u);
    static_assert(P105_3_TABLE_STRIDE == 0x0114u);
    static_assert(P105_3_HP_THRESHOLD_015E == 350);
    static_assert(P105_3_HP_THRESHOLD_0172 == 370);
    static_assert(P105_3_GRAVITY_Z == 0x00019000u);
    static_assert(P105_3_FALL_VY == 0xFFFF1000u);

    assert(p105_3_mul_shar4_i32(25, 0) == 0);
    assert(p105_3_mul_shar4_i32(25, 16) == 25);
    assert(p105_3_mul_shar4_i32(21, -16) == -21);
    assert(p105_3_mul_shar4_i32(41, 32) == 82);

    assert(p105_3_proj_vel_z_u32(0u, 0, 3u, 5) == (5u << 13));
    assert(p105_3_proj_vel_z_u32(0xFFu, 10, 3u, 5) == (18u << 13));
    assert(p105_3_proj_vel_z_u32(0x1Fu, 2, 15u, 7) == (24u << 13));

    assert(p105_3_proj_jitter_pos_u16(0u, 2, -15, 10, 100) == static_cast<uint16_t>(-50));
    assert(p105_3_proj_jitter_pos_u16(15u, 2, -15, 10, 100) == 250u);
    assert(p105_3_proj_jitter_pos_u16(0u, 4, -30, 5, 200) == 50u);
    assert(p105_3_proj_jitter_pos_u16(10u, 4, -30, 5, 200) == 250u);

    assert(p105_3_proj_timer_u16(0u) == 0x0100u);
    assert(p105_3_proj_timer_u16(0xFFu) == 0x011Fu);

    assert(p105_3_proj_anim_id_u16(0u, true) == 32u);
    assert(p105_3_proj_anim_id_u16(3u, true) == 33u);
    assert(p105_3_proj_anim_id_u16(0u, false) == 20u);
    assert(p105_3_proj_anim_id_u16(3u, false) == 26u);

    assert(p105_3_attack_cooldown_u16(0, 80) == 80u);
    assert(p105_3_attack_cooldown_u16(15, 80) == 65u);
    assert(p105_3_attack_cooldown_u16(20, 110) == 90u);

    return 0;
}
