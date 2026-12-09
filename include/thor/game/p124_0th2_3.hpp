#pragma once
/**
 * @file p124_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P124 Packet 3 (`0x06062A0E`, `0x060664C2`, `0x06016BBE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06062A0E`: Sprite/animation state helper for `r4` (`r13`, `r14 = r4 + 0xD4`). Calls
 *   `0x0600E384(r4, 0, 0x06061304, r7)`, checks `*(int16_t*)(r14 + 10) == r5` while
 *   `*(int16_t*)(r14 + 8) == 1` (returning `1`), or steps countdowns at `r14 + 22` / `r14 + 20`,
 *   otherwise calls `0x06062B32(r4)` and conditionally `0x06061A5A(r4)`.
 * - `0x060664C2`: Vertical/velocity state update for `r4` (`r14 = r4 + 0xD4`). Marks
 *   `*(int8_t*)(r14 + 10) = 1`, guards on `*(r4 + 0xC8) != 0` and `*(int32_t*)(r14 + 12) < 0xFFFB8000`,
 *   computes `r5` from either `((-*(int32_t*)(r14 + 12) + 0xFFF60000) >> 12)` with callback
 *   `0x06066406` or `0` with callback `0x0606645C`, adds `0x100 + ((uint16_t)*(r4 + 0x70) >> 8)`,
 *   stores to `*(int16_t*)(r4 + 0x6C)`, and calls `0x0600E384`.
 * - `0x06016BBE`: Entity spawn/setup helper. Allocates via `0x060171B4()`, initializes via
 *   `0x06013D40`, `0x0600DEDC`, `0x060182CA`, and `0x0601BE92`, checks `*(int32_t*)(r14 + 0x48) >= 0`,
 *   and either clears `*r14` and returns `0` or initializes `+0x40`, `+0x44`, `+0x30 = 0x000A0000`,
 *   and `+0x76` from stack arg and returns `r14`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06062A0E` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_3_SUB_0600E384_ADDR = 0x0600E384u;
inline constexpr uint32_t P124_3_CB_06061304_ADDR  = 0x06061304u;
inline constexpr uint32_t P124_3_SUB_06062B32_ADDR = 0x06062B32u;
inline constexpr uint32_t P124_3_SUB_06061A5A_ADDR = 0x06061A5Au;

inline constexpr uint32_t P124_3_2A0E_OFFSET_D4    = 0xD4u;

// ---------------------------------------------------------------------------
// `0x060664C2` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_3_64C2_OFFSET_6C    = 0x6Cu;
inline constexpr uint32_t P124_3_64C2_OFFSET_70    = 0x70u;
inline constexpr uint32_t P124_3_64C2_OFFSET_C8    = 0xC8u;
inline constexpr uint32_t P124_3_64C2_OFFSET_D4    = 0xD4u;
inline constexpr uint32_t P124_3_64C2_THRESH_HIGH  = 0xFFFB8000u;
inline constexpr uint32_t P124_3_64C2_THRESH_LOW   = 0xFFF60000u;
inline constexpr uint32_t P124_3_CB_06066406_ADDR  = 0x06066406u;
inline constexpr uint32_t P124_3_CB_0606645C_ADDR  = 0x0606645Cu;
inline constexpr uint32_t P124_3_64C2_BIAS_100     = 0x100u;

// ---------------------------------------------------------------------------
// `0x06016BBE` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_3_SUB_060171B4_ADDR = 0x060171B4u;
inline constexpr uint32_t P124_3_SUB_06013D40_ADDR = 0x06013D40u;
inline constexpr uint32_t P124_3_SUB_0600DEDC_ADDR = 0x0600DEDCu;
inline constexpr uint32_t P124_3_SUB_060182CA_ADDR = 0x060182CAu;
inline constexpr uint32_t P124_3_SUB_0601BE92_ADDR = 0x0601BE92u;

inline constexpr uint32_t P124_3_16BBE_OFFSET_2A   = 0x2Au;
inline constexpr uint32_t P124_3_16BBE_OFFSET_40   = 0x40u;
inline constexpr uint32_t P124_3_16BBE_OFFSET_44   = 0x44u;
inline constexpr uint32_t P124_3_16BBE_OFFSET_48   = 0x48u;
inline constexpr uint32_t P124_3_16BBE_OFFSET_76   = 0x76u;
inline constexpr uint32_t P124_3_16BBE_VAL_000A0000 = 0x000A0000u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p124_3_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt rhs, lhs`).
inline constexpr bool p124_3_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p124_3_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`exts.b rM, rN` / `mov.b @..., r0`).
inline constexpr uint32_t p124_3_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN` / `mov.w @..., r0`).
inline constexpr uint32_t p124_3_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

/// @brief Arithmetic shift right by `count` steps, returning final shifted value and setting `t` to last shifted-out bit.
inline constexpr uint32_t p124_3_shar_n(uint32_t v, uint32_t count, uint32_t& t) {
    for (uint32_t i = 0u; i < count; ++i) {
        t = v & 1u;
        v = static_cast<uint32_t>(static_cast<int32_t>(v) >> 1);
    }
    return v;
}

} // namespace thor::game
