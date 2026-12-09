#pragma once
/**
 * @file p116_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P116 Packet 3 (`0x0603F6C0`, `0x0607FA6E`, `0x06080D7C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0603F6C0`: Sub-object field lookup (`+0xD4`, `+12`) -> `0x0601B18C` -> `0x0601ACF8`,
 *   returning signed `>= 3` predicate (`movt r0`).
 * - `0x0607FA6E`: 12-byte stack-buffer query via `0x06080C38`, returning `-10` on non-zero
 *   or dispatching `0x060806FE` and returning `@r15`.
 * - `0x06080D7C`: Flag check via `0x06077F42` (bit 6 of low 16 bits), returning `-1` if clear
 *   or dispatching `0x060818AA(0, r4, r5)`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Constants for `0x0603F6C0`
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_3_SUB_OBJECT_OFFSET_00D4 = 0x00D4u;
inline constexpr uint32_t P116_3_SUB_OBJECT_FIELD_12_OFFSET = 12u;
inline constexpr uint32_t P116_3_SUB_0601B18C_ADDR = 0x0601B18Cu;
inline constexpr uint32_t P116_3_SUB_0601ACF8_ADDR = 0x0601ACF8u;
inline constexpr int32_t P116_3_MIN_RESULT_THRESHOLD = 3;

// ---------------------------------------------------------------------------
// Constants for `0x0607FA6E`
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_3_SUB_06080C38_ADDR = 0x06080C38u;
inline constexpr uint32_t P116_3_SUB_060806FE_ADDR = 0x060806FEu;
inline constexpr uint32_t P116_3_ERR_NONZERO_0607FA6E = 0xFFFFFFF6u;

// ---------------------------------------------------------------------------
// Constants for `0x06080D7C`
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_3_SUB_06077F42_ADDR = 0x06077F42u;
inline constexpr uint32_t P116_3_SUB_060818AA_ADDR = 0x060818AAu;
inline constexpr uint32_t P116_3_BIT6_MASK = 0x40u;
inline constexpr uint32_t P116_3_ERR_MISSING_BIT6 = 0xFFFFFFFFu;

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`mov.w` / `exts.w`).
inline constexpr int32_t p116_3_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Signed `cmp/ge #3, r0` predicate used at `0x0603F6E4`.
inline constexpr bool p116_3_is_ge_threshold(int32_t value) {
    return value >= P116_3_MIN_RESULT_THRESHOLD;
}

/// @brief Check whether bit 6 (`0x40`) is set in the low 16 bits (`extu.w` + `tst #64, r0`).
inline constexpr bool p116_3_has_bit6(uint32_t value) {
    return ((value & 0xFFFFu) & P116_3_BIT6_MASK) != 0u;
}

} // namespace thor::game
