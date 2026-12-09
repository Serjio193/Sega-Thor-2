#pragma once
/**
 * @file p114_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P114 Packet-1 (`0x060670C6`, `0x0606A026`, `0x060725FA`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060670C6`: Entity state-103/30 handler and jump-table dispatcher (`0x060862E0`).
 * - `0x0606A026`: Entity state-103/30 handler and jump-table dispatcher (`0x06086410`).
 * - `0x060725FA`: 1024-entry 16-bit palette/color table threshold filter using 5-bit channel L1 distance.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Entity-handler constants (`0x060670C6` and `0x0606A026`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_1_ENTITY_STATE_30_OFFSET = 30u;
inline constexpr uint32_t P114_1_ENTITY_STATE_92_OFFSET = 92u;
inline constexpr uint32_t P114_1_ENTITY_STATE_94_OFFSET = 94u;
inline constexpr uint32_t P114_1_ENTITY_STATE_102_OFFSET = 102u;
inline constexpr uint32_t P114_1_ENTITY_STATE_103_OFFSET = 103u;
inline constexpr uint32_t P114_1_ENTITY_MODE_126_OFFSET = 126u;

inline constexpr uint32_t P114_1_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P114_1_SUB_OBJECT_FIELD_4_OFFSET = 4u;

inline constexpr uint32_t P114_1_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P114_1_SUB_06018090_ADDR = 0x06018090u;
inline constexpr uint32_t P114_1_SUB_06018250_ADDR = 0x06018250u;
inline constexpr uint32_t P114_1_SUB_0601A7C0_ADDR = 0x0601A7C0u;
inline constexpr uint32_t P114_1_SUB_0601A920_ADDR = 0x0601A920u;
inline constexpr uint32_t P114_1_SUB_0601A94A_ADDR = 0x0601A94Au;
inline constexpr uint32_t P114_1_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P114_1_SUB_0606718E_ADDR = 0x0606718Eu;
inline constexpr uint32_t P114_1_SUB_060699A4_ADDR = 0x060699A4u;

inline constexpr uint32_t P114_1_JUMPTABLE_060862E0 = 0x060862E0u;
inline constexpr uint32_t P114_1_JUMPTABLE_06086410 = 0x06086410u;
inline constexpr uint32_t P114_1_WORD_0609BA7E_ADDR = 0x0609BA7Eu;

inline constexpr uint32_t P114_1_ARG6_32 = 32u;
inline constexpr uint32_t P114_1_ARG5_00D7 = 0x00D7u;
inline constexpr uint32_t P114_1_FLAG_102_MASK_8 = 8u;
inline constexpr uint8_t P114_1_STATE_94_NEG9 = 0xF7u;

// ---------------------------------------------------------------------------
// Palette/color threshold filter constants (`0x060725FA`)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P114_1_SUB_0606EE02_ADDR = 0x0606EE02u;
inline constexpr uint32_t P114_1_SUB_0606EE0C_ADDR = 0x0606EE0Cu;
inline constexpr uint32_t P114_1_PALETTE_ENTRY_COUNT = 0x0400u;
inline constexpr uint32_t P114_1_CHANNEL_5BIT_MASK = 31u;

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p114_1_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p114_1_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Extract 5-bit channel 0 (`(rgb24 >> 3) & 31`) from a 24-bit color argument.
inline constexpr uint32_t p114_1_channel_0(uint32_t rgb24) {
    return (rgb24 >> 3) & P114_1_CHANNEL_5BIT_MASK;
}

/// @brief Extract 5-bit channel 1 (`(rgb24 >> 11) & 31`) from a 24-bit color argument.
inline constexpr uint32_t p114_1_channel_1(uint32_t rgb24) {
    return (rgb24 >> 11) & P114_1_CHANNEL_5BIT_MASK;
}

/// @brief Extract 5-bit channel 2 (`(rgb24 >> 19) & 31`) from a 24-bit color argument.
inline constexpr uint32_t p114_1_channel_2(uint32_t rgb24) {
    return (rgb24 >> 19) & P114_1_CHANNEL_5BIT_MASK;
}

/// @brief Compute signed absolute difference `|a - b|`.
inline constexpr int32_t p114_1_abs_diff(int32_t a, int32_t b) {
    return (a >= b) ? (a - b) : (b - a);
}

/// @brief Return true when a palette entry's L1 channel distance is within `threshold` (`!(dist > threshold)`).
inline constexpr bool p114_1_should_clear_palette_entry(int32_t dist, int32_t threshold) {
    return dist <= threshold;
}

} // namespace thor::game
