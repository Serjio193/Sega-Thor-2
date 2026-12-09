#pragma once
/**
 * @file p111_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P111 Packet-4 (`0x0606840E`, `0x0606AB16`, `0x06052862`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606840E`, `0x0606AB16`, and `0x06052862`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P111_4_ENTITY_FLAGS_OFFSET = 5u;
inline constexpr uint8_t P111_4_FLAG_BIT0 = 0x01u;

inline constexpr uint16_t P111_4_CONST_009E = 0x009Eu;
inline constexpr uint32_t P111_4_FAIL_ARG_41 = 41u;
inline constexpr uint32_t P111_4_FUNC_0600B1E6 = 0x0600B1E6u;

/// @brief Sign-extend an 8-bit guest value to 32-bit signed (`mov.b` load semantics).
inline constexpr int32_t p111_4_sx8(uint8_t v) {
    return static_cast<int32_t>(static_cast<int8_t>(v));
}

/// @brief Sign-extend a 16-bit guest value to 32-bit signed (`mov.w` load semantics).
inline constexpr int32_t p111_4_sx16(uint16_t v) {
    return static_cast<int32_t>(static_cast<int16_t>(v));
}

/// @brief Return `1` if `v != 0`, else `0` (`0x0606840E` result semantics).
inline constexpr uint32_t p111_4_nonzero_flag(uint16_t v) {
    return v != 0u ? 1u : 0u;
}

/// @brief Return `0x009E` when `lhs >= rhs` (signed), else `-1` (`0x0606AB16` result semantics).
inline constexpr uint32_t p111_4_select_ge(int32_t lhs, int32_t rhs) {
    return lhs >= rhs ? static_cast<uint32_t>(p111_4_sx16(P111_4_CONST_009E))
                      : static_cast<uint32_t>(-1);
}

/// @brief Return true when bit 0 of the entity flags byte is set (`0x0605286C..0x06052870`).
inline constexpr bool p111_4_is_flag_bit0_set(uint8_t flags) {
    return (flags & P111_4_FLAG_BIT0) != 0u;
}

} // namespace thor::game
