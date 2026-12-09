#pragma once
/**
 * @file p118_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P118 Packet 3 (`0x060816F6`, `0x0608184C`, `0x060527D8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x060816F6`: Initialize an 8-byte stack packet via `0x06081898(sp + 8)`, set opcode `0x44`,
 *   byte `(uint8_t)r5` at `+1`, byte `(uint8_t)r4` at `+4`, and dispatch `0x060818AE(0x40, sp + 8)`.
 * - `0x0608184C`: Initialize an 8-byte stack packet via `0x06081898(sp + 8)`, set opcode `0x48`,
 *   byte `(uint8_t)r4` at `+1`, byte `(uint8_t)r5` at `+4`, and dispatch `0x060818AE(0x40, sp + 8)`.
 * - `0x060527D8`: Check `*(int16_t*)(r4 + 0x80) < 0`; if negative, call `0x0600B1E6(r4, 39)` and
 *   update flag bytes at `+5` (`&= 0xF7`), `+6` (`&= 0xBF`), `+7` (`|= 0x18`). Otherwise, if bit 0
 *   of `*(int8_t*)(r4 + 5)` is set, tail-jump to `0x0601BF98(r4, 40, 0x06085E34)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x060816F6` and `0x0608184C` shared packet-builder constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_3_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P118_3_SUB_060818AE_ADDR = 0x060818AEu;
inline constexpr uint32_t P118_3_STACK_FRAME_SIZE = 16u;
inline constexpr uint32_t P118_3_PACKET_OFFSET = 8u;
inline constexpr uint32_t P118_3_DISPATCH_ARG4_64 = 0x40u;

inline constexpr uint8_t P118_3_OPCODE_44 = 0x44u;
inline constexpr uint8_t P118_3_OPCODE_48 = 0x48u;

// ---------------------------------------------------------------------------
// `0x060527D8` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_3_SUB_0600B1E6_ADDR = 0x0600B1E6u;
inline constexpr uint32_t P118_3_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P118_3_STATE_PTR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P118_3_FIELD_80_OFFSET = 0x80u;
inline constexpr uint32_t P118_3_ARG5_39 = 0x27u;
inline constexpr uint32_t P118_3_ARG5_40 = 0x28u;

inline constexpr uint32_t P118_3_FLAG5_CLEAR_MASK = 0xF7u;
inline constexpr uint32_t P118_3_FLAG6_CLEAR_MASK = 0xBFu;
inline constexpr uint32_t P118_3_FLAG7_SET_MASK = 0x18u;
inline constexpr uint32_t P118_3_FLAG5_BIT0_MASK = 0x1u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b`).
inline constexpr int32_t p118_3_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w`).
inline constexpr int32_t p118_3_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Return true when `val` is non-negative as a signed 32-bit integer (`cmp/pz`).
inline constexpr bool p118_3_is_non_negative(uint32_t val) {
    return static_cast<int32_t>(val) >= 0;
}

/// @brief Return true when bit 0 of `flag5` is clear (`tst #1, r0` -> T == 1).
inline constexpr bool p118_3_is_flag5_bit0_clear(uint32_t flag5) {
    return (flag5 & P118_3_FLAG5_BIT0_MASK) == 0u;
}

} // namespace thor::game
