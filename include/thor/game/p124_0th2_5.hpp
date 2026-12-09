#pragma once
/**
 * @file p124_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P124 Packet 5 (`0x0607E618`, `0x060050C4`, `0x06030BD8`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607E618`: File/stream operation wrapper on `r4` (`r14`) and `r5`. Calls
 *   `0x0607E6FE(0)`, `0x0607EEBE(r14 + 28)`, `0x0607E6B4(r14)`, `0x0607EE70(r14 + 28, r15 + 4)`,
 *   maps status codes (`0 -> 0`, `-9 -> -20`, `-13 -> -23`, else `-1`), and finalizes
 *   via `0x0607EF02(r14 + 28)`.
 * - `0x060050C4`: Palette/fade loop using `0x0607772C` (with `r5 = 0x0008013D`) and
 *   VBlank/frame counter `0x06096514`. Polls `0x06096514` until changed, calls `0x06004AD2()`,
 *   and steps `int16_t` level from `-255` (`0xFFFFFF01`) by `r5` until `0`, waiting `r4`
 *   counter ticks per step.
 * - `0x06030BD8`: Entity facing/animation update on `r4` (`r14`). Samples RNG `0x06009F44`,
 *   updates 2-bit direction `*(int8_t*)(r14 + 0x5C)`, computes table base
 *   `0x00017000 + ((uint8_t)*(r14 + 0x61) << 11)`, calls `0x0601B1BA(dir)`,
 *   `0x06030B58(r14, r0, base)`, inspects `*(int8_t*)(r14 + 0xD4)` bits `0x2`/`0x4` to select
 *   action (`1`, `2`, or `3`), calls `0x0601BF98(r14, action, 0x060856EC)`, and writes
 *   `42` to `*(int16_t*)(r14 + 0x80)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0607E618` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_5_SUB_0607E6FE_ADDR = 0x0607E6FEu;
inline constexpr uint32_t P124_5_SUB_0607EEBE_ADDR = 0x0607EEBEu;
inline constexpr uint32_t P124_5_SUB_0607E6B4_ADDR = 0x0607E6B4u;
inline constexpr uint32_t P124_5_SUB_0607EE70_ADDR = 0x0607EE70u;
inline constexpr uint32_t P124_5_SUB_0607EF02_ADDR = 0x0607EF02u;

inline constexpr uint32_t P124_5_7E618_ERR_MINUS_20 = 0xFFFFFFECu;
inline constexpr uint32_t P124_5_7E618_ERR_MINUS_23 = 0xFFFFFFE9u;
inline constexpr uint32_t P124_5_7E618_ERR_MINUS_1 = 0xFFFFFFFFu;
inline constexpr uint32_t P124_5_7E618_CODE_MINUS_13 = 0xFFFFFFF3u;
inline constexpr uint32_t P124_5_7E618_CODE_MINUS_9 = 0xFFFFFFF7u;

// ---------------------------------------------------------------------------
// `0x060050C4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_5_SUB_0607772C_ADDR = 0x0607772Cu;
inline constexpr uint32_t P124_5_SUB_06004AD2_ADDR = 0x06004AD2u;
inline constexpr uint32_t P124_5_PTR_06096514_ADDR = 0x06096514u;

inline constexpr uint32_t P124_5_50C4_INIT_LEVEL = 0xFFFFFF01u;
inline constexpr uint32_t P124_5_50C4_ARG_R5 = 0x0008013Du;

// ---------------------------------------------------------------------------
// `0x06030BD8` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_5_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P124_5_SUB_0601B1BA_ADDR = 0x0601B1BAu;
inline constexpr uint32_t P124_5_SUB_06030B58_ADDR = 0x06030B58u;
inline constexpr uint32_t P124_5_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P124_5_TBL_060856EC_ADDR = 0x060856ECu;

inline constexpr uint32_t P124_5_30BD8_BASE_17000 = 0x00017000u;
inline constexpr uint32_t P124_5_30BD8_OFFSET_5C = 0x5Cu;
inline constexpr uint32_t P124_5_30BD8_OFFSET_61 = 0x61u;
inline constexpr uint32_t P124_5_30BD8_OFFSET_80 = 0x80u;
inline constexpr uint32_t P124_5_30BD8_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P124_5_30BD8_VAL_42 = 0x2Au;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p124_5_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(v) > 0` (`cmp/pl rN`).
inline constexpr bool p124_5_is_pl(uint32_t v) {
    return static_cast<int32_t>(v) > 0;
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN` / `mov.w`).
inline constexpr uint32_t p124_5_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

/// @brief Sign-extend low 8 bits to 32-bit unsigned (`mov.b` load).
inline constexpr uint32_t p124_5_exts_b(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// @brief Zero-extend low 8 bits to 32-bit unsigned (`extu.b rM, rN`).
inline constexpr uint32_t p124_5_extu_b(uint32_t v) {
    return v & 0xFFu;
}

} // namespace thor::game
