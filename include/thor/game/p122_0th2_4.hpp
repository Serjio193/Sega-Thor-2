#pragma once
/**
 * @file p122_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P122 Packet 4 (`0x0607F824`, `0x0602D990`, `0x06078268`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607F824`: Validates handle/slot flags at `*0x06088648 + r5` and `+24 + r5` (both must equal `1`),
 *   checks that `*(uint32_t*)(*0x06088648 + 0x360) == 0`, writes status `3` (if `r4 == 0x00FFFFFF`) or `1`,
 *   stores `int16_t(r4)`, `int16_t(r5)`, and `r6` at `+0x364`, `+0x366`, `+0x368`, calls `0x060802DC(r15)`,
 *   and returns `0` (or `-5` / `-1` on validation failure).
 * - `0x0602D990`: Entity state/action updater on `r14 = r4` (`r3 = r14 + 0xD4` saved on stack).
 *   Clears bit `0x10` of `*(r14 + 7)` if set, runs `0x0602D426`, `0x0602D1A4`, `0x0602D724`, `0x0602D2EC`
 *   until any returns non-zero; otherwise samples `0x06009F44()`. If bit 0 is set, tail-calls
 *   `0x0602D0CC(r14)`; else samples `0x06009F44() & 3` into `*(r14 + 0x5C)`, calls `0x0601980E(r14, 0x18000)`,
 *   writes `1`, `2`, `0x168` to `r14 + 0x7E`, `0x4C`, `0x80`, and zeroes `*(*(r15))`.
 * - `0x06078268`: Resource/stream open or lookup dispatcher on `r5`.
 *   If `r5 == 0`, checks `*(*0x06088504 + 0xA0)`: if non-zero calls `0x0607907E(-7)`, else calls
 *   `0x0607D0D0()` and either returns `r0 >= 0` or calls `0x0607907E(r0)`.
 *   If `r5 != 0`, calls `0x06078408()`; if `0`, returns `*(*0x06088504 + 0xC0)`; else calls
 *   `0x0607862C(r14, 0, r15 + 4, 0)`, `0x0607CFA8(r14, *r15, *(r15 + 4))`, `0x06078498(r14)`,
 *   and returns the result of `0x0607CFA8`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607F824` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_4_7F824_PTR_ADDR = 0x06088648u;
inline constexpr uint32_t P122_4_7F824_SUB_060802DC_ADDR = 0x060802DCu;
inline constexpr uint32_t P122_4_7F824_OFFSET_FLAG24 = 24u;
inline constexpr uint32_t P122_4_7F824_OFFSET_STATE = 0x360u;
inline constexpr uint32_t P122_4_7F824_OFFSET_ARG0 = 0x364u;
inline constexpr uint32_t P122_4_7F824_SENTINEL_R4 = 0x00FFFFFFu;
inline constexpr uint32_t P122_4_7F824_ERR_INVALID = 0xFFFFFFFBu; // -5
inline constexpr uint32_t P122_4_7F824_ERR_BUSY = 0xFFFFFFFFu;    // -1

// ---------------------------------------------------------------------------
// `0x0602D990` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_4_SUB_0602D426_ADDR = 0x0602D426u;
inline constexpr uint32_t P122_4_SUB_0602D1A4_ADDR = 0x0602D1A4u;
inline constexpr uint32_t P122_4_SUB_0602D724_ADDR = 0x0602D724u;
inline constexpr uint32_t P122_4_SUB_0602D2EC_ADDR = 0x0602D2ECu;
inline constexpr uint32_t P122_4_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P122_4_SUB_0602D0CC_ADDR = 0x0602D0CCu;
inline constexpr uint32_t P122_4_SUB_0601980E_ADDR = 0x0601980Eu;

inline constexpr uint32_t P122_4_2D990_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P122_4_2D990_OFFSET_FLAGS = 7u;
inline constexpr uint32_t P122_4_2D990_FLAG_10 = 0x10u;
inline constexpr uint32_t P122_4_2D990_MASK_CLR_10 = 0xEFu;
inline constexpr uint32_t P122_4_2D990_ARG_R5 = 0x00018000u;
inline constexpr uint32_t P122_4_2D990_OFFSET_5C = 0x5Cu;
inline constexpr uint32_t P122_4_2D990_OFFSET_7E = 0x7Eu;
inline constexpr uint32_t P122_4_2D990_OFFSET_4C = 0x4Cu;
inline constexpr uint32_t P122_4_2D990_VAL_168 = 0x168u;

// ---------------------------------------------------------------------------
// `0x06078268` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_4_78268_PTR_ADDR = 0x06088504u;
inline constexpr uint32_t P122_4_SUB_0607907E_ADDR = 0x0607907Eu;
inline constexpr uint32_t P122_4_SUB_0607D0D0_ADDR = 0x0607D0D0u;
inline constexpr uint32_t P122_4_SUB_06078408_ADDR = 0x06078408u;
inline constexpr uint32_t P122_4_SUB_0607862C_ADDR = 0x0607862Cu;
inline constexpr uint32_t P122_4_SUB_0607CFA8_ADDR = 0x0607CFA8u;
inline constexpr uint32_t P122_4_SUB_06078498_ADDR = 0x06078498u;
inline constexpr uint32_t P122_4_78268_OFFSET_A0 = 0xA0u;
inline constexpr uint32_t P122_4_78268_OFFSET_C0 = 0xC0u;
inline constexpr uint32_t P122_4_78268_ERR_NEG7 = 0xFFFFFFF9u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p122_4_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p122_4_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit unsigned (`exts.w rM, rN`).
inline constexpr uint32_t p122_4_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

/// @brief Sign-extend an 8-bit loaded value to 32-bit unsigned (`mov.b` sign extension).
inline constexpr uint32_t p122_4_exts_b(uint8_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

} // namespace thor::game
