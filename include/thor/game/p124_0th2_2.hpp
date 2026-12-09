#pragma once
/**
 * @file p124_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P124 Packet 2 (`0x0606E3F8`, `0x060210FC`, `0x06041AA6`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0606E3F8`: Scans up to 32 slots (`0..31`) via `0x0607041E(slot)` comparing against
 *   initial `0x06070380()` result (`r11`), calls `0x0607039C()`, and dispatches on `r0` (`0..3`)
 *   to tail-jump `0x06070404(r14)` or `0x0606F518(0x605 / 0x302)`, or returns otherwise.
 * - `0x060210FC`: Entity movement/animation step on `r4` (`r14`). Checks `*(r14 + 8) & 0x180`,
 *   `0x0601985E(r14)`, and `0x0600E380(r14, 0)`. On `r0 == 1`, increments `*(int8_t*)(r14 + 0x62)`
 *   and sets `*(int16_t*)(r14 + 0x7E) = 16`. Otherwise, if `*(int16_t*)(r14 + 0x58) < 0x100`,
 *   adds `8` to `+0x58`/`+0x5A` and `-0x10000` to `+52`, then accumulates `+64`/`+68` into `+56`/`+60`.
 * - `0x06041AA6`: Entity state dispatch on `0x06018BD4(r4)` result `r0` (`3->14`, `4->7`,
 *   `5->check +0x7E!=12, 0x06041E30, optional 0x0601B5C6/0x0601B1BA setup at +0xD4, r13=12`),
 *   calling `0x0601BF98(r14, r13, 0x06085A70)` and returning `1` (or `0` on `0,1,2,6,default`).
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0606E3F8` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_2_SUB_06070380_ADDR = 0x06070380u;
inline constexpr uint32_t P124_2_SUB_0607041E_ADDR = 0x0607041Eu;
inline constexpr uint32_t P124_2_SUB_0607039C_ADDR = 0x0607039Cu;
inline constexpr uint32_t P124_2_SUB_06070404_ADDR = 0x06070404u;
inline constexpr uint32_t P124_2_SUB_0606F518_ADDR = 0x0606F518u;

inline constexpr uint32_t P124_2_6E3F8_MAX_SLOTS = 32u;
inline constexpr uint32_t P124_2_6E3F8_ARG_302 = 0x302u;
inline constexpr uint32_t P124_2_6E3F8_ARG_605 = 0x605u;

// ---------------------------------------------------------------------------
// `0x060210FC` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_2_SUB_0601985E_ADDR = 0x0601985Eu;
inline constexpr uint32_t P124_2_SUB_0600E380_ADDR = 0x0600E380u;

inline constexpr uint32_t P124_2_210FC_FLAGS_180 = 0x180u;
inline constexpr uint32_t P124_2_210FC_LIMIT_100 = 0x100u;
inline constexpr uint32_t P124_2_210FC_OFFSET_58 = 0x58u;
inline constexpr uint32_t P124_2_210FC_OFFSET_5A = 0x5Au;
inline constexpr uint32_t P124_2_210FC_OFFSET_62 = 0x62u;
inline constexpr uint32_t P124_2_210FC_OFFSET_7E = 0x7Eu;
inline constexpr uint32_t P124_2_210FC_OFFSET_40 = 0x40u;
inline constexpr uint32_t P124_2_210FC_OFFSET_44 = 0x44u;
inline constexpr uint32_t P124_2_210FC_DELTA_NEG_10000 = 0xFFFF0000u;

// ---------------------------------------------------------------------------
// `0x06041AA6` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_2_SUB_06018BD4_ADDR = 0x06018BD4u;
inline constexpr uint32_t P124_2_SUB_06041E30_ADDR = 0x06041E30u;
inline constexpr uint32_t P124_2_SUB_0601B5C6_ADDR = 0x0601B5C6u;
inline constexpr uint32_t P124_2_SUB_0601B1BA_ADDR = 0x0601B1BAu;
inline constexpr uint32_t P124_2_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P124_2_TBL_06085A70_ADDR = 0x06085A70u;

inline constexpr uint32_t P124_2_41AA6_OFFSET_5C = 0x5Cu;
inline constexpr uint32_t P124_2_41AA6_OFFSET_7E = 0x7Eu;
inline constexpr uint32_t P124_2_41AA6_OFFSET_D4 = 0xD4u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p124_2_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p124_2_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`exts.b rM, rN` / `mov.b @..., rN`).
inline constexpr uint32_t p124_2_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN` / `mov.w @..., rN`).
inline constexpr uint32_t p124_2_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
