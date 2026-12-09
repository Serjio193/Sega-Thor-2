#pragma once
/**
 * @file p123_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P123 Packet 1 (`0x06018C30`, `0x06044D8E`, `0x0607FFF4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06018C30`: Entity flag/timer check on `r4` (`r14`). Verifies bit 0 of `*(r14 + 8)`,
 *   requires `*(int16_t*)(r14 + 0x76) >= 16` (subtracting 16), requires `*(r14 + 0xC8) == 0`
 *   and bit 31 of `*(r14 + 0xBC)` clear, selects `(r13, r5)` from `*(int16_t*)(r14 + 0x70)`
 *   thresholds `60` and `120`, overrides `r5 = r13` when bit 29 of `*(r14 + 0xB8)` is clear,
 *   calls `0x06013924(r14, r5, 32)`, and tail-branches to `0x06018BD4(r14)`.
 * - `0x06044D8E`: Countdown/proximity handler for `r4` (`r14`). Clears `*(r14 + 48)`,
 *   decrements `*(int16_t*)(r14 + 0x80)` (resetting `0x7E`, `0x4C`, `+48`, and `0x80` to
 *   `0`, `0`, `0xD000`, `20` when `<= 0`). If `*(int16_t*)(r14 + 0x80) < 0x618`, calls
 *   `0x0601A4C6(r14, 2)` and `0x0606BEAC` distance check, setting `0x7E=1`, `0x4C=2`,
 *   `+48=0xD000`, `0x80=10` when result `< 63`.
 * - `0x0607FFF4`: Two-stage state machine via global pointer `0x06088648` (`+0x328` state).
 *   In state `1`, calls `0x06080F38` with args at `+0x32C..+0x334`; if zero, calls
 *   `0x060806FE`, increments `*r4` (`@r15`), and advances state to `2`.
 *   In state `2`, calls `0x0607CEE8(0)`; if zero, clears state to `0` and returns `0`;
 *   otherwise returns `1`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// `0x06018C30` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_1_SUB_06013924_ADDR = 0x06013924u;
inline constexpr uint32_t P123_1_SUB_06018BD4_ADDR = 0x06018BD4u;

inline constexpr uint32_t P123_1_18C30_OFFSET_70 = 0x70u;
inline constexpr uint32_t P123_1_18C30_OFFSET_76 = 0x76u;
inline constexpr uint32_t P123_1_18C30_OFFSET_B8 = 0xB8u;
inline constexpr uint32_t P123_1_18C30_OFFSET_BC = 0xBCu;
inline constexpr uint32_t P123_1_18C30_MIN_VAL = 16u;
inline constexpr uint32_t P123_1_18C30_THRESH_60 = 60u;
inline constexpr uint32_t P123_1_18C30_THRESH_120 = 120u;
inline constexpr uint32_t P123_1_18C30_BIT_31 = 0x80000000u;
inline constexpr uint32_t P123_1_18C30_BIT_29 = 0x20000000u;

// ---------------------------------------------------------------------------
// `0x06044D8E` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_1_SUB_0601A4C6_ADDR = 0x0601A4C6u;
inline constexpr uint32_t P123_1_SUB_0606BEAC_ADDR = 0x0606BEACu;

inline constexpr uint32_t P123_1_44D8E_OFFSET_4C = 0x4Cu;
inline constexpr uint32_t P123_1_44D8E_OFFSET_7E = 0x7Eu;
inline constexpr uint32_t P123_1_44D8E_OFFSET_80 = 0x80u;
inline constexpr uint32_t P123_1_44D8E_VAL_D000 = 0xD000u;
inline constexpr uint32_t P123_1_44D8E_LIMIT_618 = 0x618u;
inline constexpr uint32_t P123_1_44D8E_DIST_63 = 63u;

// ---------------------------------------------------------------------------
// `0x0607FFF4` constants
// ---------------------------------------------------------------------------

inline constexpr uint32_t P123_1_PTR_06088648_ADDR = 0x06088648u;
inline constexpr uint32_t P123_1_SUB_06080F38_ADDR = 0x06080F38u;
inline constexpr uint32_t P123_1_SUB_060806FE_ADDR = 0x060806FEu;
inline constexpr uint32_t P123_1_SUB_0607CEE8_ADDR = 0x0607CEE8u;

inline constexpr uint32_t P123_1_7FFF4_OFFSET_328 = 0x328u;
inline constexpr uint32_t P123_1_7FFF4_OFFSET_334 = 0x334u;

// ---------------------------------------------------------------------------
// Pure SH-2 helpers
// ---------------------------------------------------------------------------

/// @brief Return true when `v == 0` (`tst rN, rN` -> T == 1).
inline constexpr bool p123_1_is_zero(uint32_t v) {
    return (v & v) == 0u;
}

/// @brief Return true when `static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs)` (`cmp/gt rhs, lhs`).
inline constexpr bool p123_1_is_gt(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) > static_cast<int32_t>(rhs);
}

/// @brief Return true when `static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs)` (`cmp/ge rhs, lhs`).
inline constexpr bool p123_1_is_ge(uint32_t lhs, uint32_t rhs) {
    return static_cast<int32_t>(lhs) >= static_cast<int32_t>(rhs);
}

/// @brief Sign-extend low 16 bits to 32-bit unsigned (`exts.w rM, rN`).
inline constexpr uint32_t p123_1_exts_w(uint32_t v) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

} // namespace thor::game
