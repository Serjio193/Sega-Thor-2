#pragma once
/**
 * @file p111_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P111 Packet-2 (`0x06064932`, `0x06068416`, `0x0607D936`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06064932`, `0x06068416`, and `0x0607D936`.
 */

#include <cstdint>

namespace thor::game {

/// @brief Byte offset of the swapped 32-bit field in `0x0607D936` (`@(20, r4)`).
inline constexpr uint32_t P111_2_FIELD_OFFSET_20 = 20u;

/// @brief Constant literal loaded into `r13` from `[0x0607DC18]` in `0x0607D936`.
inline constexpr uint32_t P111_2_LITERAL_0607DC18 = 0xD212420Bu;

/// @brief Constant return value (`0`) for `0x06064932` and `0x06068416` (`mov #1,r0; mov #0,r0`).
inline constexpr uint32_t P111_2_CONST_ZERO = 0u;

/// @brief Pure helper returning the constant `r0` result for `0x06064932` and `0x06068416`.
inline constexpr uint32_t p111_2_return_zero() {
    return P111_2_CONST_ZERO;
}

/// @brief Pure helper modeling the 32-bit swap performed by `0x0607D936`: returns `old_val` and writes `new_val`.
inline constexpr uint32_t p111_2_exchange_u32(uint32_t& slot, uint32_t new_val) {
    const uint32_t old_val = slot;
    slot = new_val;
    return old_val;
}

} // namespace thor::game
