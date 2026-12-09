#pragma once
/**
 * @file p122_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P122 Packet 2 (`0x0600A26E`, `0x0605AC70`, `0x06079CEC`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0600A26E`: Initializes/streams resource via `0x0600A17C`, optionally calls
 *   `0x0600A43E(3)` if byte `0x06088B03` is non-zero, computes byte/sector size
 *   via `0x0607862C` (when `r5 == 0`) or `(r5 + 0x7FF) >> 11`, calls `0x060788D4`,
 *   marks `0x06088B03 = 1`, and returns `r14` in `r0`.
 * - `0x0605AC70`: Checks bit `0x10` at `*(uint8_t*)(r4 + 0xD4 + 0x10)`, updates
 *   two 16-bit counters/bounds in `*(r4 + 0xD4 + 8) + 2`, clears bit `0x10` or
 *   dispatches `0x0601C558` and returns `1` or `0` in `r0`.
 * - `0x06079CEC`: Re-entrancy-guarded (`0x06088520`) command packet builder into
 *   `*0x06088544` using `0x0607A70A` and `0x0607A6D4`, writing bytes at `+2`/`+3`
 *   and `0x8800` at `+0`, returning `0` on success or `1` if busy/aborted.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0600A26E` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_2_ADDR_06088B03 = 0x06088B03u;
inline constexpr uint32_t P122_2_ADDR_0609BA9C = 0x0609BA9Cu;
inline constexpr uint32_t P122_2_SUB_0600A43E_ADDR = 0x0600A43Eu;
inline constexpr uint32_t P122_2_SUB_0600A17C_ADDR = 0x0600A17Cu;
inline constexpr uint32_t P122_2_SUB_0600A428_ADDR = 0x0600A428u;
inline constexpr uint32_t P122_2_SUB_0607862C_ADDR = 0x0607862Cu;
inline constexpr uint32_t P122_2_SUB_060788D4_ADDR = 0x060788D4u;
inline constexpr uint32_t P122_2_A26E_ROUND_BIAS = 0x7FFu;

// ---------------------------------------------------------------------------
// `0x0605AC70` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_2_5AC70_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P122_2_5AC70_FLAG_10 = 0x10u;
inline constexpr uint32_t P122_2_5AC70_CLEAR_10 = 0xEFu;
inline constexpr uint32_t P122_2_SUB_0601C558_ADDR = 0x0601C558u;

// ---------------------------------------------------------------------------
// `0x06079CEC` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P122_2_ADDR_06088520 = 0x06088520u;
inline constexpr uint32_t P122_2_ADDR_06088544 = 0x06088544u;
inline constexpr uint32_t P122_2_SUB_0607A70A_ADDR = 0x0607A70Au;
inline constexpr uint32_t P122_2_SUB_0607A6D4_ADDR = 0x0607A6D4u;
inline constexpr uint32_t P122_2_79CEC_CMD_8800 = 0x8800u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p122_2_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN` -> T == 1).
inline constexpr bool p122_2_is_nonneg(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p122_2_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt rhs, lhs`).
inline constexpr bool p122_2_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 16 bits of `v` to 32-bit unsigned (`exts.w rM, rN`).
inline constexpr uint32_t p122_2_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v & 0xFFFFu)));
}

} // namespace thor::game
