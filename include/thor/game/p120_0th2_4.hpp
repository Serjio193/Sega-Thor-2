#pragma once
/**
 * @file p120_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P120 Packet 4 (`0x0607F74C`, `0x0601B5C6`, `0x06054094`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607F74C`: Validate `*(int8_t*)(*0x06088648 + 24 + r4) != 0` and
 *   `*(int8_t*)(*0x06088648 + 24 + r5) != 0` (else return `-7`), verify
 *   `*(uint32_t*)(*0x06088648 + 0x348) == 0` (else return `-1`), store
 *   `{1, r4, r5, r6, r7}` starting at `+0x348`, call `0x060801AC(sp)`, and return `0`.
 * - `0x0601B5C6`: Search adjacent direction around `r5` (`(r5 +/- 1) & 3`, then
 *   flipping bit 1) via `0x0601ACF8(r4, dir)` after calling `0x06009F44` until
 *   result is within `[r6, r7]`, or fall back to `(int8_t)r5`.
 * - `0x06054094`: If bit 2 of `*(uint8_t*)(r4 + 5)` is set, compute adjusted angle
 *   from `*(int16_t*)(r4 + 0xD4 + 12)` and `0x0601B394`, store byte at `+0xD4 + 18`,
 *   add `2 * (int8_t)r0` to `r5`, and update `*(int16_t*)(r4 + 0x4C/0x4E)` if changed.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607F74C` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_4_SUB_060801AC_ADDR = 0x060801ACu;
inline constexpr uint32_t P120_4_PTR_06088648 = 0x06088648u;
inline constexpr uint32_t P120_4_F74C_STACK_FRAME_8 = 8u;
inline constexpr uint32_t P120_4_F74C_ARRAY_OFFSET_24 = 24u;
inline constexpr uint32_t P120_4_F74C_ERR_MINUS_7 = 0xFFFFFFF9u;
inline constexpr uint32_t P120_4_F74C_SLOT_OFFSET_348 = 0x348u;
inline constexpr uint32_t P120_4_F74C_ERR_MINUS_1 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x0601B5C6` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_4_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P120_4_SUB_0601ACF8_ADDR = 0x0601ACF8u;
inline constexpr uint32_t P120_4_B5C6_STACK_FRAME_16 = 16u;
inline constexpr uint32_t P120_4_B5C6_DIR_MASK_3 = 3u;
inline constexpr uint32_t P120_4_B5C6_DIR_FLIP_2 = 2u;
inline constexpr uint32_t P120_4_B5C6_STATE_MINUS_1 = 0xFFFFFFFFu;

// ---------------------------------------------------------------------------
// `0x06054094` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P120_4_SUB_0601B394_ADDR = 0x0601B394u;
inline constexpr uint32_t P120_4_4094_FLAGS5_OFFSET = 5u;
inline constexpr uint32_t P120_4_4094_FLAGS5_BIT_4 = 4u;
inline constexpr uint32_t P120_4_4094_SUB_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P120_4_4094_ANGLE_12 = 12u;
inline constexpr uint32_t P120_4_4094_ANGLE_14 = 14u;
inline constexpr uint32_t P120_4_4094_OUT_BYTE_18 = 18u;
inline constexpr uint32_t P120_4_4094_LIMIT_POS_150 = 0x96u;
inline constexpr uint32_t P120_4_4094_LIMIT_NEG_30 = 0xFFFFFFE2u;
inline constexpr uint32_t P120_4_4094_ANGLE_180 = 0xB4u;
inline constexpr uint32_t P120_4_4094_ANGLE_360 = 0x168u;
inline constexpr uint32_t P120_4_4094_FIELD_4C = 0x4Cu;
inline constexpr uint32_t P120_4_4094_FIELD_4E = 0x4Eu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w` / `mov.w`).
inline constexpr int32_t p120_4_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Sign-extend low 8 bits of `v` to 32-bit signed integer (`exts.b` / `mov.b`).
inline constexpr int32_t p120_4_exts_b(uint32_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p120_4_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt`).
inline constexpr bool p120_4_cmp_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge`).
inline constexpr bool p120_4_cmp_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Return true when `(v & mask) == 0` (`tst #imm, r0` -> T == 1).
inline constexpr bool p120_4_tst_zero(uint32_t v, uint32_t mask) {
    return (v & mask) == 0u;
}

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p120_4_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Execute `shll rN` and return updated value alongside carry-out bit `t`.
inline constexpr uint32_t p120_4_shll(uint32_t v, uint32_t& t_out) {
    t_out = (v >> 31u) & 1u;
    return v << 1u;
}

} // namespace thor::game
