#pragma once
/**
 * @file p113_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P113 Packet-4 (`0x0602C462`, `0x0604C862`, `0x06028D02`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0602C462`, `0x0604C862`, and `0x06028D02`.
 */

#include <cstdint>

namespace thor::game {

// --- Shared entity struct offsets ---
inline constexpr uint32_t P113_4_FLAGS5_OFFSET = 5u;
inline constexpr uint32_t P113_4_FLAGS7_OFFSET = 7u;
inline constexpr uint32_t P113_4_POS_X_OFFSET = 16u;
inline constexpr uint32_t P113_4_POS_Y_OFFSET = 20u;
inline constexpr uint32_t P113_4_VEL_OFFSET = 48u;
inline constexpr uint32_t P113_4_DATA64_OFFSET = 64u;
inline constexpr uint32_t P113_4_DATA68_OFFSET = 68u;
inline constexpr uint32_t P113_4_STATE_OFFSET = 76u;
inline constexpr uint32_t P113_4_COUNTER80_OFFSET = 80u;
inline constexpr uint32_t P113_4_SUBSTATE82_OFFSET = 82u;
inline constexpr uint32_t P113_4_FACING92_OFFSET = 92u;
inline constexpr uint32_t P113_4_METRIC114_OFFSET = 114u;
inline constexpr uint32_t P113_4_METRIC116_OFFSET = 116u;
inline constexpr uint32_t P113_4_ANIM126_OFFSET = 126u;
inline constexpr uint32_t P113_4_TIMER128_OFFSET = 128u;

// --- Bitmasks ---
inline constexpr uint8_t P113_4_FLAG5_BIT0 = 1u;
inline constexpr uint8_t P113_4_FLAG5_BIT2 = 4u;
inline constexpr uint8_t P113_4_FLAG7_CLEAR_BIT0_MASK = 0xFEu;

// --- 0x0602C462 constants & targets ---
inline constexpr uint32_t P113_4_FN_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P113_4_FN_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P113_4_FN_0602BE78 = 0x0602BE78u;
inline constexpr uint32_t P113_4_VEL_000C0000 = 0x000C0000u;

// --- 0x0604C862 constants & targets ---
inline constexpr uint32_t P113_4_FN_0600E380 = 0x0600E380u;
inline constexpr uint32_t P113_4_FN_0604C914 = 0x0604C914u;
inline constexpr uint32_t P113_4_FN_06013924 = 0x06013924u;
inline constexpr uint32_t P113_4_CHILD_PTR_OFFSET = 0x00D4u;
inline constexpr uint32_t P113_4_CHILD_TIMER16_OFFSET = 16u;
inline constexpr uint16_t P113_4_CHILD_TIMER_VAL = 0x04B0u;
inline constexpr int16_t P113_4_SUBSTATE_TRIGGER = 36;
inline constexpr uint16_t P113_4_TIMER80_VAL = 80u;

// --- 0x06028D02 constants & targets ---
inline constexpr uint32_t P113_4_GLOBAL_REF_06088D14 = 0x06088D14u;
inline constexpr uint32_t P113_4_FN_0600DF24 = 0x0600DF24u;
inline constexpr uint32_t P113_4_FN_060183D4 = 0x060183D4u;
inline constexpr uint16_t P113_4_TIMER300_VAL = 0x012Cu;

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w` / `mov.w`).
inline constexpr int32_t p113_4_sext16(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b` / `mov.b`).
inline constexpr int32_t p113_4_sext8(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Fast-path predicate for `0x0602C462`: state == 6 and substate82 == 0.
inline constexpr bool p113_4_0602C462_is_fast_state(int16_t state, int16_t substate82) {
    return (state == 6) && (substate82 == 0);
}

/// @brief Threshold comparison in `0x0604C862`: `metric114 > (metric116 >> 2)`.
inline constexpr bool p113_4_0604C862_is_high_tier(int16_t metric114, int16_t metric116) {
    return static_cast<int32_t>(metric114) > (static_cast<int32_t>(metric116) >> 2);
}

/// @brief State transition helper for `0x06028D02` when `(flags5 & 1) != 0`.
/// Returns the next `state` (at offset 76) or `state` unchanged if no transition applies.
inline constexpr int16_t p113_4_06028D02_next_state(int16_t state, uint8_t flags5) {
    if ((flags5 & P113_4_FLAG5_BIT0) == 0u) {
        return state;
    }
    switch (state) {
        case 11: return 10;
        case 10: return 12;
        case 12: return 13;
        case 13: return 0;
        default: return state;
    }
}

} // namespace thor::game
