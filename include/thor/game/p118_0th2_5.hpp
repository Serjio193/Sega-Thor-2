#pragma once
/**
 * @file p118_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P118 Packet 5 (`0x0607CC3A`, `0x0607D8E6`, `0x06080F38`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607CC3A`: Probe `0x0607CC92(sp + 4)` with `r4` saved at `@sp`; if zero, call
 *   `0x06081974(sp + 4, r4)` and return `-8` when `(*(uint8_t*)r4 == 0xFF) || ((*(uint8_t*)r4 & 0x20) == 0)`.
 * - `0x0607D8E6`: Store `r5` at `*(r4 + 24)`, clear `*(r4 + 28)`, and when `*(r4 + 52) == 6`
 *   clear `*(r4 + 52)` and for `*(r4 + 56) in {1, 2, 3}` align `*(r4 + 8)` via `0x0606DDB8(r0=4, r1=old+3) * 4`.
 * - `0x06080F38`: Build an 8-byte command packet at `sp + 12` (`op=0x61`, `w0=(uint16_t)r5`,
 *   `b1=(uint8_t)r4`, `w2=(uint16_t)r6`) initialized by `0x06081898` and dispatched via `0x060818AE(0x80, sp + 12)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607CC3A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_5_SUB_0607CC92_ADDR = 0x0607CC92u;
inline constexpr uint32_t P118_5_SUB_06081974_ADDR = 0x06081974u;
inline constexpr uint32_t P118_5_CC3A_STACK_FRAME_SIZE = 12u;
inline constexpr uint32_t P118_5_MASK_FF = 0xFFu;
inline constexpr uint32_t P118_5_FLAG_BIT_20 = 0x20u;
inline constexpr uint32_t P118_5_ERR_MINUS_8 = 0xFFFFFFF8u;

// ---------------------------------------------------------------------------
// `0x0607D8E6` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_5_SUB_0606DDB8_ADDR = 0x0606DDB8u;
inline constexpr uint32_t P118_5_D8E6_OFF_8 = 8u;
inline constexpr uint32_t P118_5_D8E6_OFF_24 = 24u;
inline constexpr uint32_t P118_5_D8E6_OFF_28 = 28u;
inline constexpr uint32_t P118_5_D8E6_OFF_52 = 52u;
inline constexpr uint32_t P118_5_D8E6_OFF_56 = 56u;
inline constexpr uint32_t P118_5_D8E6_STATE_6 = 6u;
inline constexpr uint32_t P118_5_D8E6_MODE_1 = 1u;
inline constexpr uint32_t P118_5_D8E6_MODE_2 = 2u;
inline constexpr uint32_t P118_5_D8E6_MODE_3 = 3u;
inline constexpr uint32_t P118_5_D8E6_ALIGN_4 = 4u;
inline constexpr uint32_t P118_5_D8E6_BIAS_3 = 3u;

// ---------------------------------------------------------------------------
// `0x06080F38` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P118_5_SUB_06081898_ADDR = 0x06081898u;
inline constexpr uint32_t P118_5_SUB_060818AE_ADDR = 0x060818AEu;
inline constexpr uint32_t P118_5_0F38_STACK_FRAME_SIZE = 20u;
inline constexpr uint32_t P118_5_0F38_PKT_OFFSET = 12u;
inline constexpr uint32_t P118_5_0F38_CMD_OPCODE_61 = 0x61u;
inline constexpr uint32_t P118_5_0F38_DISPATCH_ARG_80 = 0x80u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`mov.b @r, rn`).
inline constexpr int32_t p118_5_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Return true when the low byte `b` fails the `0x0607CC3A` status check (`b == 0xFF || (b & 0x20) == 0`).
inline constexpr bool p118_5_is_cc3a_status_error(uint32_t byte_val) {
    const uint32_t b = byte_val & P118_5_MASK_FF;
    return (b == P118_5_MASK_FF) || ((b & P118_5_FLAG_BIT_20) == 0u);
}

/// @brief Return true when `*(r4 + 56)` matches one of the three active modes (`1`, `2`, `3`).
inline constexpr bool p118_5_is_d8e6_active_mode(uint32_t mode) {
    return (mode == P118_5_D8E6_MODE_1) ||
           (mode == P118_5_D8E6_MODE_2) ||
           (mode == P118_5_D8E6_MODE_3);
}

} // namespace thor::game
