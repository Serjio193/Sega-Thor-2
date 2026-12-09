#pragma once
/**
 * @file p36_0th2_1.hpp
 * @brief Portable C++20 recovery of Thor 2 P36 Packet-1 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002E3048`, `0x060126EE`, `0x06019D30`, `0x06025750`, `0x0602E7FC`,
 * `0x06032634`, `0x06032EF2`, `0x060340A6`, `0x060348D0`, `0x06035238`,
 * `0x06035FFC`, `0x06036F28`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and table addresses referenced by P36 Packet-1.
inline constexpr uint32_t P36_1_ADDR_CHAR_TABLE      = 0x060886F6u;
inline constexpr uint32_t P36_1_ADDR_SPRITE_TABLE    = 0x060857BCu;

// Actor/entity structure offsets and masks used by P36 Packet-1.
inline constexpr uint32_t P36_1_ACTOR_EXT_OFFSET     = 0xD4u;
inline constexpr uint32_t P36_1_COLLISION_MASK       = 0x000FFFFFu;
inline constexpr uint32_t P36_1_SPEED_06035FFC       = 0x00093000u;
inline constexpr uint32_t P36_1_DIST_06035FFC        = 0x0000B000u;

/**
 * @brief Select HUD/text flag byte (`1` or `2`) from signed table entry (`f_002E3048`).
 *
 * @param table_val Signed 8-bit entry loaded from `0x060886F6 + (id - 16)`.
 * @return          `2` if `table_val >= 10`, otherwise `1`.
 */
[[nodiscard]] constexpr uint8_t p36_1_table_flag_002E3048(int8_t table_val) noexcept {
    return (table_val >= 10) ? 2u : 1u;
}

/**
 * @brief Test whether masked collision result bits `0..19` are non-zero (`f_060126EE`).
 *
 * @param probe_ret  32-bit return value from `f_0600DCBC`.
 * @param actor_mask 32-bit actor mask loaded from `actor + 0x48`.
 * @return           `true` if `(probe_ret & actor_mask & 0x000FFFFF) != 0`.
 */
[[nodiscard]] constexpr bool p36_1_collision_hit_060126EE(
    uint32_t probe_ret,
    uint32_t actor_mask) noexcept {
    return (probe_ret & actor_mask & P36_1_COLLISION_MASK) != 0u;
}

/**
 * @brief Compute half of the Chebyshev distance `max(|dx|, |dy|) >> 1` (`f_06019D30`).
 *
 * @param target_x Signed 16-bit target X.
 * @param target_y Signed 16-bit target Y.
 * @param cur_x    Signed 16-bit current actor X (`actor + 16`).
 * @param cur_y    Signed 16-bit current actor Y (`actor + 20`).
 * @return         `max(|target_x - cur_x|, |target_y - cur_y|) >> 1`.
 */
[[nodiscard]] constexpr int32_t p36_1_chebyshev_half_06019D30(
    int16_t target_x,
    int16_t target_y,
    int16_t cur_x,
    int16_t cur_y) noexcept {
    const int32_t dx = static_cast<int32_t>(target_x) - static_cast<int32_t>(cur_x);
    const int32_t dy = static_cast<int32_t>(target_y) - static_cast<int32_t>(cur_y);
    const int32_t abs_dx = (dx >= 0) ? dx : -dx;
    const int32_t abs_dy = (dy >= 0) ? dy : -dy;
    const int32_t max_d = (abs_dx >= abs_dy) ? abs_dx : abs_dy;
    return max_d >> 1;
}

/**
 * @brief Map decremented timer value to animation ID `{9, 10, 11}` or `0` (`f_06025750`).
 *
 * @param timer Decremented signed 16-bit timer at `actor + 0x80`.
 * @return      `11` if `timer > 42`, `10` if `timer > 36`, `9` if `timer > 30`, else `0`.
 */
[[nodiscard]] constexpr uint32_t p36_1_timer_anim_06025750(int16_t timer) noexcept {
    if (timer > 42) {
        return 11u;
    }
    if (timer > 36) {
        return 10u;
    }
    if (timer > 30) {
        return 9u;
    }
    return 0u;
}

/**
 * @brief Compute randomized cooldown `120 + (raw_val & 31)` (`f_06035238`).
 *
 * @param raw_val Raw 32-bit return value from `f_06009F44`.
 * @return        Timer value in `120..151`.
 */
[[nodiscard]] constexpr uint16_t p36_1_calc_timer_06035238(uint32_t raw_val) noexcept {
    return static_cast<uint16_t>((raw_val & 0x1Fu) + 120u);
}

/**
 * @brief Compute `16 - 2 * dir` from unsigned byte `actor + 0x61` (`f_06036F28`).
 *
 * @param dir Unsigned 8-bit direction byte at `actor + 0x61`.
 * @return    16-bit signed value `16 - (dir << 1)` as `uint16_t`.
 */
[[nodiscard]] constexpr uint16_t p36_1_calc_offset_06036F28(uint8_t dir) noexcept {
    return static_cast<uint16_t>(16 - (static_cast<int32_t>(dir) << 1));
}

} // namespace thor::game
