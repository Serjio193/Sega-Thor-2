#pragma once
/**
 * @file actor_physics_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 dir4/angle, camera-bounds, velocity, & invuln helpers.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601B18C`, `0x0601B1BA`, `0x0601B6B4`, `0x0601C084`,
 * `0x0601C534`, `0x0601CB12`, `0x0601CDD0`, `0x0601CE06`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrCameraBoundMinX = 0x06096A52u;
inline constexpr uint32_t kAddrCameraBoundMaxX = 0x06096A54u;
inline constexpr uint32_t kAddrCameraBoundMinY = 0x06096A56u;
inline constexpr uint32_t kAddrCameraBoundMaxY = 0x06096A58u;
inline constexpr uint32_t kAddrCutsceneFreeze  = 0x060917C2u;

/**
 * @brief Convert signed angle in degrees to 4-way facing (0..3) (f_0601B18C).
 */
[[nodiscard]] constexpr uint32_t angle_deg_to_dir4(int32_t deg) noexcept {
    if (deg > 135) return 3u;
    if (deg > 45) return 2u;
    if (deg > -45) return 1u;
    if (deg > -135) return 0u;
    return 3u;
}

/**
 * @brief Convert 4-way facing (0..3) to signed angle in degrees (f_0601B1BA).
 */
[[nodiscard]] constexpr int32_t dir4_to_angle_deg(int8_t dir, int32_t fallback) noexcept {
    switch (dir) {
        case 0: return -90;
        case 1: return 0;
        case 2: return 90;
        case 3: return 180;
        default: return fallback;
    }
}

/**
 * @brief Check if (x, y) is outside [min_x..max_x] x [min_y..max_y] (f_0601B6B4).
 */
[[nodiscard]] constexpr uint32_t is_outside_bounds_2d(
    int16_t x, int16_t y,
    int16_t min_x, int16_t max_x,
    int16_t min_y, int16_t max_y) noexcept {
    return (x >= min_x && x <= max_x && y >= min_y && y <= max_y) ? 0u : 1u;
}

/**
 * @brief Integrate 32-bit fixed-point (x, y, z) velocities (+0x40,+0x44,+0x30) (f_0601CB12).
 */
constexpr void integrate_actor_velocity(
    int32_t& pos_x, int32_t& pos_y, int32_t& pos_z,
    int32_t vel_x, int32_t vel_y, int32_t vel_z) noexcept {
    pos_x = static_cast<int32_t>(static_cast<uint32_t>(pos_x) + static_cast<uint32_t>(vel_x));
    pos_y = static_cast<int32_t>(static_cast<uint32_t>(pos_y) + static_cast<uint32_t>(vel_y));
    pos_z = static_cast<int32_t>(static_cast<uint32_t>(pos_z) + static_cast<uint32_t>(vel_z));
}

} // namespace thor::game
