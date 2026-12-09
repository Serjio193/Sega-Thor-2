#pragma once
/**
 * @file p111_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P111 Packet-1 (`0x0601EAFE`, `0x0604D2B6`, `0x0605239E`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0601EAFE`, `0x0604D2B6`, and `0x0605239E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint8_t P111_1_STATE_VALUE_7 = 7u;
inline constexpr uint32_t P111_1_ENTITY_BYTE_OFFSET_21 = 21u;
inline constexpr uint32_t P111_1_STRUCT_WORD_OFFSET_22 = 22u;

inline constexpr uint32_t P111_1_FUNC_0605217A = 0x0605217Au;

/// @brief Compute 16-bit difference stored to `@(22, r5)` by `0x0605239E` (`sub r2, r0`).
inline constexpr uint16_t p111_1_sub_u16(uint32_t r0, uint32_t r2) {
    return static_cast<uint16_t>(r0 - r2);
}

} // namespace thor::game
