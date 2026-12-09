#pragma once
/**
 * @file p29_th2low_0th2_2.hpp
 * @brief Portable C++20 recovery of Batch P29 packet-2 leaf/game helpers (11 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`TH2LOW.BIN` / `0TH2.BIN`).
 * Covers: `0x002EB1C2`, `0x0600B0E8`, `0x06018D5E`, `0x06021856`, `0x0602F0AC`,
 * `0x06044400`, `0x0604918C`, `0x0605B6EE`, `0x0606CA3A`, `0x0606F9A8`, `0x0607B31A`.
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Check if an actor's XY box (+16/+20, signed byte bounds +31..+34) and layer (+24)
 *        contain the active player (f_002EB1C2).
 */
constexpr bool check_actor_player_box(
    int16_t actor_x,
    int16_t actor_y,
    int16_t actor_z,
    int8_t min_dx,
    int8_t max_dx,
    int8_t min_dy,
    int8_t max_dy,
    int16_t player_state,
    int16_t player_x,
    int16_t player_y,
    int16_t player_z) noexcept {
    if (player_state != 1 || actor_z != player_z) {
        return false;
    }
    const int32_t ax = actor_x;
    const int32_t ay = actor_y;
    const int32_t px = player_x;
    const int32_t py = player_y;
    if (ax + min_dx > px || ax + max_dx < px) {
        return false;
    }
    if (ay + min_dy > py || ay + max_dy < py) {
        return false;
    }
    return true;
}

/**
 * @brief Test 1D Z-interval overlap between two actors using signed byte min (+35) and int16 max (+36) (f_06018D5E).
 */
constexpr bool check_z_interval_overlap(
    int16_t a_z,
    int8_t a_min_off,
    int16_t a_max_off,
    int16_t b_z,
    int8_t b_min_off,
    int16_t b_max_off) noexcept {
    const int32_t a_min = static_cast<int32_t>(a_z) + a_min_off;
    const int32_t b_max = static_cast<int32_t>(b_z) + b_max_off;
    if (a_min >= b_max) {
        return false;
    }
    const int32_t a_max = static_cast<int32_t>(a_z) + a_max_off;
    const int32_t b_min = static_cast<int32_t>(b_z) + b_min_off;
    return a_max > b_min;
}

/**
 * @brief Compute target Z-velocity (16.16 fixed point) toward clamped player top Z (f_06021856).
 * @return `true` if `out_vel_z` should be updated, `false` if actor Z already equals target Z.
 */
constexpr bool compute_seek_player_top_z_vel(
    int16_t actor_z,
    int16_t player_z,
    int16_t player_height,
    uint32_t& out_vel_z) noexcept {
    int16_t target_z = static_cast<int16_t>(static_cast<int32_t>(player_z) + player_height - 60);
    if (target_z < player_z) {
        target_z = player_z;
    }
    if (actor_z > target_z) {
        out_vel_z = 0xFFFF0000u;
        return true;
    }
    if (actor_z < target_z) {
        out_vel_z = 0x00010000u;
        return true;
    }
    return false;
}

/**
 * @brief Step downward gravity/fall velocity (+48) clamped to -0xB000 and integrate Z (+52) (f_06044400).
 */
constexpr void step_gravity_clamp_integrate_z(uint32_t& vel_z, uint32_t& pos_z) noexcept {
    vel_z -= 0x800u;
    if (static_cast<int32_t>(vel_z) > static_cast<int32_t>(0xFFFF5000u)) {
        vel_z = 0xFFFF5000u;
    }
    pos_z += vel_z;
}

/**
 * @brief Compute 16.16 XY velocity components for 4-way facing index 0..3 (f_0604918C).
 * @return `true` if direction index is 0..3 and velocities were written, `false` otherwise.
 */
constexpr bool facing4_to_xy_vel(int16_t dir, uint32_t& out_vx, uint32_t& out_vy) noexcept {
    switch (dir) {
        case 0:
            out_vx = 0u;
            out_vy = 0xFFFC8A3Eu;
            return true;
        case 1:
            out_vx = 0x00040000u;
            out_vy = 0u;
            return true;
        case 2:
            out_vx = 0u;
            out_vy = 0x000375C2u;
            return true;
        case 3:
            out_vx = 0xFFFC0000u;
            out_vy = 0u;
            return true;
        default:
            return false;
    }
}

/**
 * @brief Step unsigned accumulator (+0x54) and total (+0x4C) by delta, wrapping at period (+0x5C) by stride (+0x64) (f_0606F9A8).
 */
constexpr void step_wrapped_counter(
    uint32_t delta,
    uint32_t& total_4c,
    uint32_t& accum_54,
    uint32_t limit_5c,
    uint32_t wrap_sub_64) noexcept {
    total_4c += delta;
    accum_54 += delta;
    if (accum_54 >= limit_5c) {
        accum_54 -= wrap_sub_64;
    }
}

} // namespace thor::game
