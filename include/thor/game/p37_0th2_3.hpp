#pragma once
/**
 * @file p37_0th2_3.hpp
 * @brief Portable C++20 recovery of Thor 2 P37 Packet-3 helpers and constants (12 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x002EB268`, `0x06017B52`, `0x06026896`, `0x060311EC`, `0x06037904`,
 * `0x06038762`, `0x06038B64`, `0x06039D3A`, `0x0603A1E8`, `0x0603AD78`,
 * `0x0603BDFC`, `0x0603C2A6`.
 */

#include <cstdint>

namespace thor::game {

// Fixed guest WRAM and descriptor addresses referenced by P37 Packet-3.
inline constexpr uint32_t P37_3_ADDR_HUD_STATE      = 0x06088B0Cu;
inline constexpr uint32_t P37_3_ADDR_HUD_DIRTY      = 0x06088B0Du;
inline constexpr uint32_t P37_3_ADDR_PLAYER_ACTOR   = 0x06088D14u;
inline constexpr uint32_t P37_3_ADDR_HUD_SLOT_0     = 0x06096A44u;
inline constexpr uint32_t P37_3_ADDR_HUD_VAL_MAIN   = 0x06096A48u;
inline constexpr uint32_t P37_3_ADDR_HUD_VAL_HI     = 0x06096A4Au;
inline constexpr uint32_t P37_3_ADDR_HUD_VAL_LO     = 0x06096A4Cu;
inline constexpr uint32_t P37_3_ADDR_HUD_VAL_B      = 0x06096A4Eu;
inline constexpr uint32_t P37_3_ADDR_HUD_VAL_C      = 0x06096A50u;
inline constexpr uint32_t P37_3_ADDR_OBJ_DESC_A     = 0x060856ECu;
inline constexpr uint32_t P37_3_ADDR_OBJ_DESC_B     = 0x0608585Cu;
inline constexpr uint32_t P37_3_ADDR_OBJ_DESC_C     = 0x06085938u;
inline constexpr uint32_t P37_3_ADDR_VRAM_TILE_BASE = 0x00017000u;

// Common actor struct offsets used across P37 Packet-3 routines.
inline constexpr uint32_t P37_3_OFF_FLAGS_5         = 0x05u;
inline constexpr uint32_t P37_3_OFF_FLAGS_7         = 0x07u;
inline constexpr uint32_t P37_3_OFF_STATE_4C        = 0x4Cu;
inline constexpr uint32_t P37_3_OFF_STATE_52        = 0x52u;
inline constexpr uint32_t P37_3_OFF_TEAM_5C         = 0x5Cu;
inline constexpr uint32_t P37_3_OFF_BYTE_5F         = 0x5Fu;
inline constexpr uint32_t P37_3_OFF_INDEX_61        = 0x61u;
inline constexpr uint32_t P37_3_OFF_TIMER_72        = 0x72u;
inline constexpr uint32_t P37_3_OFF_TIMER_74        = 0x74u;
inline constexpr uint32_t P37_3_OFF_STATE_7E        = 0x7Eu;
inline constexpr uint32_t P37_3_OFF_TIMER_80        = 0x80u;
inline constexpr uint32_t P37_3_OFF_EXT_BC          = 0xBCu;
inline constexpr uint32_t P37_3_OFF_EXT_PTR         = 0xD4u;

/**
 * @brief Check whether player state at `player + 0x7E` matches `{0, 1, 5}` (`f_002EB268`).
 *
 * @param state Signed 16-bit state word loaded from `player + 0x7E`.
 * @return      `true` if `state` is `0`, `1`, or `5`.
 */
[[nodiscard]] constexpr bool p37_3_player_state_matches_002EB268(int16_t state) noexcept {
    return state == 0 || state == 1 || state == 5;
}

/**
 * @brief Compute shifted parameter or abort status for `f_06017B52`.
 *
 * @param r5_arg    Signed 16-bit input `r5` saved on stack.
 * @param call_ret  Signed 16-bit return value from `f_0600E1E4`.
 * @param flags_bc  32-bit flags word at `actor + 0xBC`.
 * @param out_abort Set to `true` if `r5_arg <= 0` and `(flags_bc & 0xC0000000u) != 0`.
 * @return          Selected 16-bit value shifted left by 16 bits (undefined if aborted).
 */
[[nodiscard]] constexpr uint32_t p37_3_select_param_06017B52(
    int16_t r5_arg,
    int16_t call_ret,
    uint32_t flags_bc,
    bool& out_abort) noexcept {
    int32_t selected = call_ret;
    if (r5_arg > 0) {
        out_abort = false;
        if (selected < r5_arg) {
            selected = r5_arg;
        }
    } else {
        if ((flags_bc & 0xC0000000u) != 0u) {
            out_abort = true;
            return 0u;
        }
        out_abort = false;
    }
    return static_cast<uint32_t>(selected) << 16;
}

/**
 * @brief Compare actor Y (`actor + 24`) against player Y (`player + 24`) (`L_060265A6`).
 *
 * @param actor_y   Signed 16-bit actor Y coordinate.
 * @param player_y  Signed 16-bit player Y coordinate.
 * @param out_vel_y Receives `0xFFFF0000u` if `actor_y > player_y`, or `0x00010000u` if `<`.
 * @param out_t     Receives resulting SH-2 `T` flag (`actor_y >= player_y`).
 * @return          `true` if `out_vel_y` should be written to `actor + 52`.
 */
[[nodiscard]] constexpr bool p37_3_compare_y_060265A6(
    int16_t actor_y,
    int16_t player_y,
    uint32_t& out_vel_y,
    bool& out_t) noexcept {
    if (actor_y > player_y) {
        out_vel_y = 0xFFFF0000u;
        out_t = true;
        return true;
    }
    if (actor_y < player_y) {
        out_vel_y = 0x00010000u;
        out_t = false;
        return true;
    }
    out_t = true;
    return false;
}

/**
 * @brief Compute VRAM tile destination address from unsigned byte index (`f_060311EC`).
 *
 * @param index Unsigned 8-bit index from `actor + 0x61`.
 * @return      `0x00017000u + (index << 11)`.
 */
[[nodiscard]] constexpr uint32_t p37_3_calc_tile_offset_060311EC(uint8_t index) noexcept {
    return P37_3_ADDR_VRAM_TILE_BASE + (static_cast<uint32_t>(index) << 11);
}

/**
 * @brief Select action code from extension flags byte (`f_060311EC`).
 *
 * @param ext_flags Byte at `actor + 0xD4`.
 * @return          `1` if bit 1 clear; `3` if bit 1 set and bit 2 clear; `2` if both set.
 */
[[nodiscard]] constexpr uint32_t p37_3_select_action_060311EC(uint8_t ext_flags) noexcept {
    if ((ext_flags & 2u) == 0u) {
        return 1u;
    }
    return ((ext_flags & 4u) == 0u) ? 3u : 2u;
}

/**
 * @brief Select `f_0600B1E6` parameter `r5` from `ext + 4` bit 0 (`f_06038B64`).
 *
 * @param ext_flags Byte at `*(actor + 0xD4) + 4` (inline ext block at `actor + 0xD8`).
 * @return          `13` if bit 0 set, `12` otherwise.
 */
[[nodiscard]] constexpr uint32_t p37_3_select_ext_param_06038B64(uint8_t ext_flags) noexcept {
    return ((ext_flags & 1u) != 0u) ? 13u : 12u;
}

/**
 * @brief Compute countdown timer from unsigned byte at `actor + 0x61` (`f_06038B64`).
 *
 * @param val Unsigned 8-bit value from `actor + 0x61`.
 * @return    `3 - (val >> 1)` as signed 16-bit integer.
 */
[[nodiscard]] constexpr int16_t p37_3_calc_timer_06038B64(uint8_t val) noexcept {
    return static_cast<int16_t>(3 - static_cast<int32_t>(val >> 1));
}

/**
 * @brief Select `f_0600B1E6` parameter `r5` from `ext + 4` bit 0 (`f_06039D3A`).
 *
 * @param ext_flags Byte at `actor + 0xD8`.
 * @return          `43` if bit 0 set, `42` otherwise.
 */
[[nodiscard]] constexpr uint32_t p37_3_select_ext_param_06039D3A(uint8_t ext_flags) noexcept {
    return ((ext_flags & 1u) != 0u) ? 43u : 42u;
}

/**
 * @brief Select `f_0601BF98` action ID from signed 16-bit `actor + 0x72` (`f_06039D3A`).
 *
 * @param state Signed 16-bit value at `actor + 0x72`.
 * @return      `1` if `state > 0`, `25` otherwise.
 */
[[nodiscard]] constexpr uint32_t p37_3_select_action_06039D3A(int16_t state) noexcept {
    return (state > 0) ? 1u : 25u;
}

/**
 * @brief Decrement signed 16-bit timer and test expiry (`f_0603BDFC` / `f_0603C2A6`).
 *
 * @param timer     Current signed 16-bit timer from `actor + 0x80`.
 * @param out_timer Receives `timer - 1` (wrapped as 16-bit signed).
 * @return          `true` if `out_timer <= 0` (expired).
 */
[[nodiscard]] constexpr bool p37_3_step_timer_0603BDFC(
    int16_t timer,
    int16_t& out_timer) noexcept {
    out_timer = static_cast<int16_t>(static_cast<int32_t>(timer) - 1);
    return out_timer <= 0;
}

} // namespace thor::game
