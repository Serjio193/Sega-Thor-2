#pragma once
/**
 * @file p124_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P124 Packet 4 (`0x0601890A`, `0x0604336E`, `0x060784B4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0601890A`: Bitmask-driven dispatcher on `r5` (`exts.w` -> `r11`) and `int16_t` `r6` (`r12`).
 *   Tests bits 1 (`0x02`), 2 (`0x04`), and 5 (`0x20`) of `r11`, selecting sound/action IDs
 *   against thresholds `96` (`0x60`) and `256` (`0x100`), calling `0x06013924(r13, r5, 32)`.
 * - `0x0604336E`: Entity interaction/trigger handler on `r4` (`r14`). Calls `0x06042506(r14, 90, 24)`,
 *   checks `*(uint8_t*)(r14 + 0x61) > 2`, calls `0x06019492(r14, *(r14 + 0xD4), 0xF6)`. If
 *   `*(uint8_t*)(r14 + 0x61) > 5`, calls `0x06009F44()` and compares `(r0 & 0xF)` against
 *   `*(uint8_t*)(r14 + 0x61) + 4` to pick `26` vs `25` for `0x0601BF98(r14, r5, 0x06085A70)`.
 *   Falls back to `0x0604342C(r14)` and returns `1` or `0`.
 * - `0x060784B4`: Seek/offset dispatcher on stream handle `r4` (`r13 = r4 + 12`), offset `r5` (`r14`),
 *   and mode `r6` (`r12`: `0`=SET, `1`=CUR via vtable `+12`, `2`=END). Looks up vtable via
 *   `*(0x06088504) + 4 + (*(r13 + 28) << 4)`, calls `0x0607862C`, validates `0 <= r14 <= *r15`,
 *   calls vtable `+8` seek, and reports status via `0x0607907E`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x0601890A` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_4_SUB_06013924_ADDR = 0x06013924u;

inline constexpr uint32_t P124_4_1890A_MASK_BIT1 = 0x02u;
inline constexpr uint32_t P124_4_1890A_MASK_BIT2 = 0x04u;
inline constexpr uint32_t P124_4_1890A_MASK_BIT5 = 0x20u;
inline constexpr uint32_t P124_4_1890A_ARG_R6 = 0x20u;
inline constexpr uint32_t P124_4_1890A_THRESH_96 = 0x60u;
inline constexpr uint32_t P124_4_1890A_THRESH_256 = 0x100u;

// ---------------------------------------------------------------------------
// `0x0604336E` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_4_SUB_06042506_ADDR = 0x06042506u;
inline constexpr uint32_t P124_4_SUB_06019492_ADDR = 0x06019492u;
inline constexpr uint32_t P124_4_SUB_06009F44_ADDR = 0x06009F44u;
inline constexpr uint32_t P124_4_SUB_0601BF98_ADDR = 0x0601BF98u;
inline constexpr uint32_t P124_4_SUB_0604342C_ADDR = 0x0604342Cu;
inline constexpr uint32_t P124_4_PTR_06085A70_ADDR = 0x06085A70u;

inline constexpr uint32_t P124_4_4336E_OFFSET_61 = 0x61u;
inline constexpr uint32_t P124_4_4336E_OFFSET_D4 = 0xD4u;
inline constexpr uint32_t P124_4_4336E_ARG_F6 = 0xF6u;

// ---------------------------------------------------------------------------
// `0x060784B4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P124_4_SUB_0607907E_ADDR = 0x0607907Eu;
inline constexpr uint32_t P124_4_SUB_0607862C_ADDR = 0x0607862Cu;
inline constexpr uint32_t P124_4_PTR_06088504_ADDR = 0x06088504u;

inline constexpr uint32_t P124_4_784B4_ERR_NULL_HANDLE = 0xFFFFFFF5u; // -11
inline constexpr uint32_t P124_4_784B4_ERR_BAD_RANGE = 0xFFFFFFF4u;   // -12
inline constexpr uint32_t P124_4_784B4_ERR_BAD_MODE = 0xFFFFFFF3u;    // -13

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p124_4_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt rhs, lhs`).
inline constexpr bool p124_4_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Return true when `lhs > rhs` unsigned (`cmp/hi rhs, lhs`).
inline constexpr bool p124_4_is_hi(uint32_t lhs, uint32_t rhs) {
    return lhs > rhs;
}

/// @brief Return true when `static_cast<int32_t>(v) >= 0` (`cmp/pz rN`).
inline constexpr bool p124_4_is_pz(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN`).
inline constexpr uint32_t p124_4_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

/// @brief Zero-extend low 8 bits to 32-bit unsigned (`extu.b rM, rN`).
inline constexpr uint32_t p124_4_extu_b(uint32_t v) {
    return v & 0xFFu;
}

} // namespace thor::game
