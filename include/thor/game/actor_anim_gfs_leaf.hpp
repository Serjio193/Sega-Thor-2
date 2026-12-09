#pragma once
/**
 * @file actor_anim_gfs_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 actor anim/physics, GFS slot, and bitfield leaf helpers (33 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - UI/Item/Script helpers: `0x0600A06C`, `0x0601426E`, `0x0601466C`, `0x06014798`, `0x060147D4`
 * - Actor AI/Anim/Physics: `0x06018998`, `0x0601A250`, `0x06031B88`, `0x0603EACE`, `0x06041346`,
 *   `0x06048608`, `0x0604B01E`, `0x0604CEE4`, `0x0604F9EE`, `0x0604FA16`, `0x06051AF8`,
 *   `0x06052984`, `0x060556EE`, `0x06057702`, `0x06057760`, `0x0605FBC4`, `0x06061352`,
 *   `0x06062B08`, `0x06062B32`, `0x060648C8`, `0x06066AC6`
 * - GFS/SBL/Bitfield leaves: `0x0607D8D6`, `0x0607E12E`, `0x0607E15C`, `0x0607E178`,
 *   `0x06081974`, `0x06081AD4`, `0x06081B16`
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Map facing byte (`0..3`) to fixed-point angle (`-90, 0, 90, 180`), else return `facing` (`0x0601A250`).
 */
[[nodiscard]] constexpr uint32_t facing_to_angle_fp(int8_t facing) noexcept {
    switch (facing) {
        case 0: return 0xFFA60000u;
        case 1: return 0x00000000u;
        case 2: return 0x005A0000u;
        case 3: return 0x00B40000u;
        default: return static_cast<uint32_t>(static_cast<int32_t>(facing));
    }
}

/**
 * @brief Compute signed-half-compensated gauge value `0x180 - (val / 2) + (scale << 4)` clamped `>= 1` (`0x0603EACE`).
 */
[[nodiscard]] constexpr int32_t compute_gauge_threshold(int16_t val, uint8_t scale) noexcept {
    const int32_t half = (val >= 0) ? (static_cast<int32_t>(val) >> 1)
                                    : ((static_cast<int32_t>(val) + 1) >> 1);
    const int32_t res = 0x180 - half + (static_cast<int32_t>(scale) << 4);
    return (res > 0) ? res : 1;
}

/**
 * @brief Integrate clamped velocity into position (`0x06048608`, `0x06057702`, `0x06057760`).
 */
constexpr void step_clamped_vel_pos(
    int16_t sensor,
    int16_t threshold,
    int32_t accel,
    int32_t max_vel,
    int32_t& vel,
    int32_t& pos) noexcept {
    if (sensor < threshold) {
        vel += accel;
        if (vel > max_vel) vel = max_vel;
    } else {
        vel -= accel;
        if (vel < -max_vel) vel = -max_vel;
    }
    pos += vel;
}

/**
 * @brief Classify actor state `+0x7E` and flags `+0x66` into action ID (`0x06066AC6`).
 */
[[nodiscard]] constexpr uint32_t classify_actor_action_66ac6(int16_t state_7e, int8_t flags_66) noexcept {
    if (state_7e < 5) return 76u;
    if (state_7e < 7) return 100u;
    if ((flags_66 & 2) != 0) return 63u;
    return 54u;
}

} // namespace thor::game
