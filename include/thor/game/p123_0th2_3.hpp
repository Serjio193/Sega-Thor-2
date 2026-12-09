#pragma once
/**
 * @file p123_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P123 Packet 3 (`0x06078408`, `0x06080794`, `0x06047420`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06078408`: Validates `r4` (`r13`) against `*(r14 + 12)` when `*(r14 + 8) != 0`
 *   (where `r14 = *0x06088504 + 0x98`), calls `0x06078FB2`, resolves a descriptor via
 *   `0x0607D074` or `0x0607D088`, calls `0x0607917C`, reports status via `0x0607907E`,
 *   and returns the result handle in `r0` (or `0` on failure).
 * - `0x06080794`: SH-2 cache/CCR purge and configuration routine (`0xFFFFFE92`).
 *   Clears cache lines across address array `0x60000000` (`4` ways x `64` entries)
 *   and configures CCR enable/way bits using `(uint8_t)r4`.
 * - `0x06047420`: Entity state/action dispatcher for `r4` (`r14`).
 *   Calls `0x06018AFE(r4)` and updates `*(int16_t*)(r14 + 0x4C)`, `*(int16_t*)(r14 + 0x7E)`,
 *   and `*(int32_t*)(r14 + 0x40/+0x44)` based on returned state `0, 1, 2, 3, 5, 6`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06078408` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_3_DATA_06088504_ADDR = 0x06088504u;
inline constexpr uint32_t P123_3_SUB_0607907E_ADDR = 0x0607907Eu;
inline constexpr uint32_t P123_3_SUB_06078FB2_ADDR = 0x06078FB2u;
inline constexpr uint32_t P123_3_SUB_0607D074_ADDR = 0x0607D074u;
inline constexpr uint32_t P123_3_SUB_0607D088_ADDR = 0x0607D088u;
inline constexpr uint32_t P123_3_SUB_0607917C_ADDR = 0x0607917Cu;

inline constexpr uint32_t P123_3_78408_OFFSET_98 = 0x98u;
inline constexpr uint32_t P123_3_78408_ERR_M10 = 0xFFFFFFF6u;
inline constexpr uint32_t P123_3_78408_ERR_M19 = 0xFFFFFFEDu;

// ---------------------------------------------------------------------------
// `0x06080794` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_3_80794_CCR_ADDR = 0xFFFFFE92u;
inline constexpr uint32_t P123_3_80794_CACHE_BASE = 0x60000000u;
inline constexpr uint32_t P123_3_80794_WAY_MASK = 0x3Fu;
inline constexpr uint32_t P123_3_80794_ENTRY_COUNT = 0x40u;
inline constexpr uint32_t P123_3_80794_WAY_LIMIT = 0x100u;

// ---------------------------------------------------------------------------
// `0x06047420` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_3_SUB_06018AFE_ADDR = 0x06018AFEu;
inline constexpr uint32_t P123_3_7420_OFFSET_30 = 0x30u;
inline constexpr uint32_t P123_3_7420_OFFSET_40 = 0x40u;
inline constexpr uint32_t P123_3_7420_OFFSET_44 = 0x44u;
inline constexpr uint32_t P123_3_7420_OFFSET_4C = 0x4Cu;
inline constexpr uint32_t P123_3_7420_OFFSET_7E = 0x7Eu;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p123_3_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p123_3_is_ge_zero(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p123_3_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Return true when `lhs >= rhs` unsigned (`cmp/hs rhs, lhs`).
inline constexpr bool p123_3_is_hs(uint32_t lhs, uint32_t rhs) {
    return lhs >= rhs;
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`mov.b` / `exts.b`).
inline constexpr uint32_t p123_3_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`mov.w` / `exts.w`).
inline constexpr uint32_t p123_3_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
