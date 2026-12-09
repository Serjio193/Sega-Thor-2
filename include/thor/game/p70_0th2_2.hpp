#pragma once
/**
 * @file p70_0th2_2.hpp
 * @brief Portable C++20 recovery of Thor 2 P70 Packet-2 helpers and constants (7 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` / `TH2_LOW`).
 * Covers: `0x060077AC`, `0x0603C63E`, `0x0603FA12`, `0x06047B64`,
 * `0x06061D0E`, `0x060623A8`, `0x0607D9E0`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared object layout offsets ---
inline constexpr uint32_t P70_2_OFF_OBJ_BYTE5      = 0x05u;       ///< 8-bit state flags (`+5`).
inline constexpr uint32_t P70_2_OFF_OBJ_BYTE7      = 0x07u;       ///< 8-bit flags (`+7`).
inline constexpr uint32_t P70_2_OFF_OBJ_WORD0C     = 0x0Cu;       ///< 16-bit counter/state (`+12`).
inline constexpr uint32_t P70_2_OFF_OBJ_VEL_Z      = 0x30u;       ///< 32-bit Z vel (`+48`).
inline constexpr uint32_t P70_2_OFF_OBJ_POS_X32    = 0x38u;       ///< 32-bit fixed X (`+56`).
inline constexpr uint32_t P70_2_OFF_OBJ_POS_Y32    = 0x3Cu;       ///< 32-bit fixed Y (`+60`).
inline constexpr uint32_t P70_2_OFF_OBJ_VEL_X32    = 0x40u;       ///< 32-bit fixed X vel (`+64`).
inline constexpr uint32_t P70_2_OFF_OBJ_VEL_Y32    = 0x44u;       ///< 32-bit fixed Y vel (`+68`).
inline constexpr uint32_t P70_2_OFF_OBJ_WORD4C     = 0x4Cu;       ///< 16-bit field (`+76`).
inline constexpr uint32_t P70_2_OFF_OBJ_WORD50     = 0x50u;       ///< 16-bit counter (`+80`).
inline constexpr uint32_t P70_2_OFF_OBJ_WORD52     = 0x52u;       ///< 16-bit field (`+82`).
inline constexpr uint32_t P70_2_OFF_OBJ_BYTE61     = 0x61u;       ///< 8-bit param (`+97`).
inline constexpr uint32_t P70_2_OFF_OBJ_WORD7E     = 0x7Eu;       ///< 16-bit state/type (`+126`).
inline constexpr uint32_t P70_2_OFF_OBJ_WORD80     = 0x80u;       ///< 16-bit timer (`+128`).
inline constexpr uint32_t P70_2_OFF_OBJ_CB_B4      = 0xB4u;       ///< 32-bit callback ptr (`+180`).
inline constexpr uint32_t P70_2_OFF_SUBSTRUCT_D4   = 0xD4u;       ///< Sub-struct offset (`+212`).

// --- Target function & data addresses ---
inline constexpr uint32_t P70_2_FUNC_060077AC      = 0x060077ACu; ///< Int32 quicksort.
inline constexpr uint32_t P70_2_FUNC_0600B1E6      = 0x0600B1E6u; ///< Anim/state setup.
inline constexpr uint32_t P70_2_FUNC_0600E380      = 0x0600E380u; ///< Step/physics helper.
inline constexpr uint32_t P70_2_FUNC_0600E384      = 0x0600E384u; ///< Step/collision helper.
inline constexpr uint32_t P70_2_FUNC_06013924      = 0x06013924u; ///< Effect/hit helper.
inline constexpr uint32_t P70_2_FUNC_0601B488      = 0x0601B488u; ///< Facing/angle query.
inline constexpr uint32_t P70_2_FUNC_0601BF98      = 0x0601BF98u; ///< State transition.
inline constexpr uint32_t P70_2_FUNC_0603EB7C      = 0x0603EB7Cu; ///< Sub-check (`0x0603FA12`).
inline constexpr uint32_t P70_2_FUNC_0603F496      = 0x0603F496u; ///< Sub-init (`0x0603FA12`).
inline constexpr uint32_t P70_2_FUNC_06061304      = 0x06061304u; ///< Callback arg (`0x060623A8`).
inline constexpr uint32_t P70_2_FUNC_0606137A      = 0x0606137Au; ///< Pre-check (`0x060623A8`).
inline constexpr uint32_t P70_2_FUNC_06061578      = 0x06061578u; ///< Sub-helper (`0x060623A8`).
inline constexpr uint32_t P70_2_FUNC_06061A5A      = 0x06061A5Au; ///< Tail target (`0x060623A8`).
inline constexpr uint32_t P70_2_FUNC_06062AB6      = 0x06062AB6u; ///< Callback ptr (`0x060623A8`).
inline constexpr uint32_t P70_2_FUNC_06062B08      = 0x06062B08u; ///< Tail/call target.
inline constexpr uint32_t P70_2_FUNC_06062B32      = 0x06062B32u; ///< Sub-check (`0x060623A8`).
inline constexpr uint32_t P70_2_FUNC_0606DD04      = 0x0606DD04u; ///< Fixed-point scale.
inline constexpr uint32_t P70_2_FUNC_0607DAD6      = 0x0607DAD6u; ///< Sub-step (`0x0607D9E0`).
inline constexpr uint32_t P70_2_TBL_060859F0       = 0x060859F0u; ///< State table (`0x0603FA12`).

/// @brief Truncating signed midpoint `(left + right) / 2` matching SH-2 `cmp/gt; addc; shar` (`0x060077AC`).
constexpr int32_t p70_2_mid_index(int32_t left, int32_t right) noexcept {
    const int32_t sum = left + right;
    return (sum < 0) ? ((sum + 1) >> 1) : (sum >> 1);
}

/// @brief Compute retry limit (`2` when `state_a4 <= 2` and `flag_a0 != 0`, else `1`) for `0x0607D9E0`.
constexpr uint32_t p70_2_retry_limit(uint32_t state_a4, uint32_t flag_a0) noexcept {
    return (state_a4 <= 2u && flag_a0 != 0u) ? 2u : 1u;
}

/// @brief Compute timer (`7 - param`) for `0x0603FA12`.
constexpr uint16_t p70_2_timer_7_sub_param(uint8_t param) noexcept {
    return static_cast<uint16_t>(7u - static_cast<uint32_t>(param));
}

/// @brief Compute timer (`60 - 7*param` or `120 - 8*param`) for `0x06061D0E`.
constexpr uint16_t p70_2_timer_60_or_120(int16_t sub1c, uint8_t param) noexcept {
    const int32_t p = static_cast<int32_t>(param);
    return static_cast<uint16_t>((sub1c == 0) ? (60 - p * 7) : (120 - p * 8));
}

} // namespace thor::game
