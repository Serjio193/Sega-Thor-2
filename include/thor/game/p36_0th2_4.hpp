#pragma once
/**
 * @file p36_0th2_4.hpp
 * @brief Portable C++20 recovery of Thor 2 P36 Packet-4 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600C76E`, `0x060174E0`, `0x060244C2`, `0x06028540`, `0x0603218A`,
 * `0x06032BCA`, `0x06033EEC`, `0x060344B8`, `0x060350B0`, `0x0603559A`,
 * `0x060369DC`, `0x06037008`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and descriptor addresses referenced by P36 Packet-4.
inline constexpr uint32_t P36_4_ADDR_PLAYER_ACTOR = 0x06088D14u;
inline constexpr uint32_t P36_4_ADDR_BBOX_OUT     = 0x060963E8u;
inline constexpr uint32_t P36_4_ADDR_OBJ_DESC_A   = 0x060856ECu;
inline constexpr uint32_t P36_4_ADDR_OBJ_DESC_B   = 0x06085754u;
inline constexpr uint32_t P36_4_ADDR_OBJ_DESC_C   = 0x060857BCu;

inline constexpr uint32_t P36_4_ACTOR_STRIDE      = 0x114u;
inline constexpr uint32_t P36_4_ACTOR_SCAN_COUNT  = 64u;
inline constexpr uint32_t P36_4_BBOX_PAIR_COUNT   = 8u;
inline constexpr uint32_t P36_4_ACTOR_EXT_OFFSET  = 0xD4u;

/**
 * @brief Ordered 16-bit unsigned min/max pair produced by `p36_4_order_u16_pair_060174E0`.
 */
struct P36_4_U16Pair {
    uint16_t min_val;
    uint16_t max_val;
};

/**
 * @brief Action ID and guest return PC selected by `p36_4_select_action_060244C2`.
 */
struct P36_4_ActionCall {
    uint32_t action_id;
    uint32_t ret_pc;
};

/**
 * @brief Determine how many times `(dx, dy)` is added to actor position (`f_0600C76E`).
 *
 * @param arg4_byte   Signed 8-bit mode byte from `r4`.
 * @param word_or_ptr 32-bit value at `actor + 12` (when `arg4_byte == 0`) or
 *                    sign-extended 16-bit value at `actor + 12` (when `arg4_byte != 0`).
 * @return            Repeat count in `{0, 1, 2}`.
 */
[[nodiscard]] constexpr uint32_t p36_4_nudge_repeat_0600C76E(
    int8_t arg4_byte,
    uint32_t word_or_ptr) noexcept {
    if (arg4_byte == 0) {
        return (word_or_ptr == 0u) ? 1u : 0u;
    }
    return (static_cast<int16_t>(word_or_ptr) != 0) ? 2u : 1u;
}

/**
 * @brief Order two unsigned 16-bit coordinates into `{min, max}` (`f_060174E0`).
 *
 * @param a First 16-bit coordinate.
 * @param b Second 16-bit coordinate.
 * @return  Ordered `{min_val, max_val}` pair.
 */
[[nodiscard]] constexpr P36_4_U16Pair p36_4_order_u16_pair_060174E0(
    uint16_t a,
    uint16_t b) noexcept {
    if (static_cast<int32_t>(a) > static_cast<int32_t>(b)) {
        return {b, a};
    }
    return {a, b};
}

/**
 * @brief Select action ID and return PC for `f_060244C2` based on `val` vs `limit`.
 *
 * @param val   Signed 16-bit value from `r7`.
 * @param limit Signed 16-bit threshold loaded from `[entry_sp + 2]`.
 * @return      Action ID (`0x89`, `0xF5`, or `0xF6`) and guest return PC.
 */
[[nodiscard]] constexpr P36_4_ActionCall p36_4_select_action_060244C2(
    int32_t val,
    int32_t limit) noexcept {
    if (val > limit || val <= limit - 45) {
        return {0x89u, 0x060244F4u};
    }
    if (val <= limit - 30) {
        return {0xF5u, 0x060244F4u};
    }
    if (val <= limit - 15) {
        return {0xF6u, 0x060244F4u};
    }
    return {0xF5u, 0x06024536u};
}

/**
 * @brief Compute signed HP decrement `9 - level_byte` (`f_06033EEC`).
 *
 * @param level_byte Unsigned 8-bit field at `actor + 0x61`.
 * @return           Signed 16-bit delta subtracted from `ext + 16`.
 */
[[nodiscard]] constexpr int16_t p36_4_calc_hp_step_06033EEC(uint8_t level_byte) noexcept {
    return static_cast<int16_t>(9 - static_cast<int32_t>(level_byte));
}

/**
 * @brief Compute fixed-point parameter stored to `ext + 4` (`f_060344B8`).
 *
 * @param level_byte Unsigned 8-bit field at `actor + 0x61`.
 * @return           `0x00018000` if `level_byte >= 7`, else `0x8000 + (level_byte << 8)`.
 */
[[nodiscard]] constexpr uint32_t p36_4_calc_param_060344B8(uint8_t level_byte) noexcept {
    if (static_cast<int32_t>(level_byte) >= 7) {
        return 0x00018000u;
    }
    return 0x8000u + (static_cast<uint32_t>(level_byte) << 8);
}

/**
 * @brief Step signed 8-bit counter at `ext + 10` against masked RNG (`f_0603559A`).
 *
 * Uses unsigned comparison (`cmp/hs`) between `uint32_t(int32_t(cur))` and `rng_raw & 0xF`.
 *
 * @param cur     Current signed 8-bit counter value.
 * @param rng_raw Raw 32-bit return value from `f_06009F44`.
 * @param out_ret Receives `0u` if decremented, `1u` if incremented.
 * @return        Updated signed 8-bit counter value.
 */
[[nodiscard]] constexpr int8_t p36_4_step_counter_0603559A(
    int8_t cur,
    uint32_t rng_raw,
    uint32_t& out_ret) noexcept {
    const uint32_t threshold = rng_raw & 0xFu;
    const uint32_t cur_u = static_cast<uint32_t>(static_cast<int32_t>(cur));
    if (cur_u >= threshold) {
        out_ret = 0u;
        return static_cast<int8_t>(cur - 1);
    }
    out_ret = 1u;
    return static_cast<int8_t>(cur + 1);
}

/**
 * @brief Compute reload timer `26 - level_byte * 3` (`f_060369DC`).
 *
 * @param level_byte Unsigned 8-bit field at `actor + 0x61`.
 * @return           Signed 16-bit timer value stored at `actor + 0x80`.
 */
[[nodiscard]] constexpr int16_t p36_4_calc_timer_060369DC(uint8_t level_byte) noexcept {
    return static_cast<int16_t>(26 - static_cast<int32_t>(level_byte) * 3);
}

/**
 * @brief Map state code from `f_06018BD4` to action ID (`f_06037008`).
 *
 * @param state Return value from `f_06018BD4`.
 * @return      `25u` for state `3`, `36u` for state `4`, or `0u` otherwise.
 */
[[nodiscard]] constexpr uint32_t p36_4_select_state_action_06037008(uint32_t state) noexcept {
    if (state == 3u) {
        return 25u;
    }
    if (state == 4u) {
        return 36u;
    }
    return 0u;
}

} // namespace thor::game
