#pragma once
/**
 * @file p117_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P117 Packet 2 (`0x0600A0F8`, `0x06059248`, `0x0606AC6C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0600A0F8`: Two-stage resource/handle open calling `0x06078358` and `0x060786FA` with `0x0600A428` error codes `1` / `2`.
 * - `0x06059248`: Entity check via `0x0601AA98(r4, *(r4 + 0xD4))`; if `> 65`, calls `0x0601BF98(r4, 15, 0x06085F40)` and sets `*(r4 + 0xD4 + 18) = 40`.
 * - `0x0606AC6C`: When `*(int16_t*)(r4 + 0x80) < 0`, calls `0x0600B1E6(r4, 4)`, copies `*(int8_t*)(r4 + 0xD4 + 6)` to `*(r4 + 0x95)`, and sets `*(int8_t*)(r4 + 7) = -106`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0600A0F8` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_2_SUB_06078358_ADDR = 0x06078358u;
inline constexpr uint32_t P117_2_SUB_060786FA_ADDR = 0x060786FAu;
inline constexpr uint32_t P117_2_SUB_0600A428_ADDR = 0x0600A428u;
inline constexpr uint32_t P117_2_ERR_STAGE1 = 1u;
inline constexpr uint32_t P117_2_ERR_STAGE2 = 2u;
inline constexpr uint32_t P117_2_STAGE2_ARG5 = 0u;
inline constexpr uint32_t P117_2_STAGE2_ARG7 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x06059248` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_2_SUB_0601AA98_ADDR = 0x0601AA98u;
inline constexpr uint32_t P117_2_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P117_2_DATA_06085F40_ADDR = 0x06085F40u;
inline constexpr uint32_t P117_2_SUBSTRUCT_D4_OFFSET = 0xD4u;
inline constexpr int32_t P117_2_THRESHOLD_65 = 65;
inline constexpr uint32_t P117_2_ARG5_15 = 15u;
inline constexpr uint32_t P117_2_SUBSTRUCT_FIELD_18_OFFSET = 18u;
inline constexpr uint16_t P117_2_VALUE_40 = 40u;

// ---------------------------------------------------------------------------
// `0x0606AC6C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P117_2_SUB_0600B1E6_ADDR = 0x0600B1E6u;
inline constexpr uint32_t P117_2_ENTITY_CHECK_80_OFFSET = 0x80u;
inline constexpr uint32_t P117_2_ARG5_4 = 4u;
inline constexpr uint32_t P117_2_SUBSTRUCT_BYTE_6_OFFSET = 6u;
inline constexpr uint32_t P117_2_ENTITY_BYTE_95_OFFSET = 0x95u;
inline constexpr uint32_t P117_2_ENTITY_BYTE_7_OFFSET = 7u;
inline constexpr uint32_t P117_2_NEGATIVE_106_U32 = 0xFFFFFF96u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b`).
inline constexpr int32_t p117_2_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p117_2_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Return true when `exts.w(v) > 65` (`cmp/gt r2, r0` with `r2 = 65`).
inline constexpr bool p117_2_is_above_65(uint32_t v) {
    return p117_2_exts_w(v) > P117_2_THRESHOLD_65;
}

/// @brief Return true when `exts.w(v) >= 0` (`cmp/pz`).
inline constexpr bool p117_2_is_nonneg_s16(uint32_t v) {
    return p117_2_exts_w(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz`).
inline constexpr bool p117_2_is_nonneg_s32(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

} // namespace thor::game
