#pragma once
/**
 * @file p116_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P116 Packet-2 (`0x0607EBD8`, `0x0607EEBE`, `0x06080654`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x0607EBD8`: Loads `*(uint32_t*)(r4 + 4)` into `r4`, calls `0x0607F5EA(arg, 0, 0xFFFF)`,
 *   and tail-jumps to `0x0607FC6E`.
 * - `0x0607EEBE`: Calls `0x0607F2B2(r4)`; if signed result `>= 0`, stores it at `*(r4 + 28)` and returns `1`,
 *   otherwise returns `0`.
 * - `0x06080654`: Calls `0x06077F42(r4)` and returns `1` if `(uint16_t)r4 & (uint16_t)r0` is non-zero, else `0`.
 */

#include <cstdint>

namespace thor::game {

// ---------------------------------------------------------------------------
// Subroutine addresses (Batch P116 Packet-2)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_2_SUB_0607F5EA_ADDR = 0x0607F5EAu;
inline constexpr uint32_t P116_2_SUB_0607FC6E_ADDR = 0x0607FC6Eu;
inline constexpr uint32_t P116_2_SUB_0607F2B2_ADDR = 0x0607F2B2u;
inline constexpr uint32_t P116_2_SUB_06077F42_ADDR = 0x06077F42u;

// ---------------------------------------------------------------------------
// Field offsets and masks (Batch P116 Packet-2)
// ---------------------------------------------------------------------------

inline constexpr uint32_t P116_2_ARG_PTR_4_OFFSET = 4u;
inline constexpr uint32_t P116_2_OBJ_FIELD_28_OFFSET = 28u;
inline constexpr uint32_t P116_2_ARG6_FFFF = 0xFFFFu;
inline constexpr uint32_t P116_2_MASK_U16 = 0xFFFFu;

/// @brief Sign-extend low 16 bits of `v` to 32-bit signed integer (`exts.w`).
inline constexpr int32_t p116_2_exts_w(uint32_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Zero-extend low 16 bits of `v` to 32-bit unsigned integer (`extu.w`).
inline constexpr uint32_t p116_2_extu_w(uint32_t v) {
    return v & P116_2_MASK_U16;
}

/// @brief Return true when `v` is non-negative as a 32-bit signed integer (`cmp/pz`).
inline constexpr bool p116_2_is_non_negative(uint32_t v) {
    return static_cast<int32_t>(v) >= 0;
}

/// @brief Return true when the low 16 bits of `lhs` and `rhs` share at least one set bit.
inline constexpr bool p116_2_has_common_u16_bits(uint32_t lhs, uint32_t rhs) {
    return (p116_2_extu_w(lhs) & p116_2_extu_w(rhs)) != 0u;
}

} // namespace thor::game
