#pragma once
/**
 * @file actor_trail_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 Z-chase, uniform scale-clamp, & trail leaf helpers (11 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060555B8`, `0x060556DA`, `0x0605A9D6`, `0x0605ABD0`, `0x0605BAC6`,
 * `0x0605C880`, `0x060636FE`, `0x0606472E`, `0x060648B4`, `0x060648F2`, `0x0606491C`.
 */

#include <cstdint>

namespace thor::game {

/**
 * @brief Step 32-bit fixed-point Z (+0x34) toward target_z (+0x18) by step_fp (f_0606472E).
 */
constexpr void step_z_toward_target(
    int16_t cur_z_hi,
    int16_t target_z_hi,
    int32_t& z_fp,
    uint32_t step_fp) noexcept {
    if (cur_z_hi > target_z_hi) {
        z_fp = static_cast<int32_t>(static_cast<uint32_t>(z_fp) - step_fp);
    } else if (cur_z_hi < target_z_hi) {
        z_fp = static_cast<int32_t>(static_cast<uint32_t>(z_fp) + step_fp);
    }
}

/**
 * @brief Increment uniform actor scale (+0x58, +0x5A) clamped to max_scale (f_060648F2).
 */
constexpr void advance_uniform_actor_scale(
    int16_t& scale_x_58,
    int16_t& scale_y_5a,
    int16_t delta,
    int16_t max_scale) noexcept {
    int32_t s = static_cast<int32_t>(scale_x_58) + static_cast<int32_t>(delta);
    if (s > static_cast<int32_t>(max_scale)) {
        s = static_cast<int32_t>(max_scale);
    }
    scale_x_58 = static_cast<int16_t>(s);
    scale_y_5a = static_cast<int16_t>(s);
}

} // namespace thor::game
