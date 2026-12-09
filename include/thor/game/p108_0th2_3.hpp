#pragma once
/**
 * @file p108_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P108 Packet-3 (`0x06066574`, `0x06054CE4`, `0x0604DC08`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers:
 * - `0x06066574`: entity state handler with countdown at `+98` and timer at `+0x0080`.
 * - `0x06054CE4`: entity state handler with timer at `+0x0080` and callback at `+0x00B0`.
 * - `0x0604DC08`: entity state handler with `+0x0080` timer, `+0x00D4` ext byte, and `+97` scaling.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P108_3_TIMER_OFFSET = 0x0080u;
inline constexpr uint32_t P108_3_CALLBACK_OFFSET = 0x00B0u;
inline constexpr uint32_t P108_3_ENTITY_EXT_OFFSET = 0x00D4u;

inline constexpr uint16_t P108_3_PARAM_3C00 = 0x3C00u;
inline constexpr uint16_t P108_3_PARAM_00BF = 0x00BFu;

// Function and data addresses for 0x06066574
inline constexpr uint32_t P108_3_FUNC_0606624C = 0x0606624Cu;
inline constexpr uint32_t P108_3_FUNC_06066298 = 0x06066298u;
inline constexpr uint32_t P108_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P108_3_DATA_060862A4 = 0x060862A4u;
inline constexpr uint32_t P108_3_FUNC_060664C2 = 0x060664C2u;
inline constexpr uint32_t P108_3_DATA_0606656E = 0x0606656Eu;
inline constexpr uint32_t P108_3_FUNC_06066078 = 0x06066078u;
inline constexpr uint32_t P108_3_FUNC_06066130 = 0x06066130u;
inline constexpr uint32_t P108_3_FUNC_06066062 = 0x06066062u;

// Function and data addresses for 0x06054CE4
inline constexpr uint32_t P108_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P108_3_FUNC_0605540C = 0x0605540Cu;
inline constexpr uint32_t P108_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P108_3_FUNC_06054A58 = 0x06054A58u;
inline constexpr uint32_t P108_3_DATA_06085EE0 = 0x06085EE0u;
inline constexpr uint32_t P108_3_FUNC_060547F6 = 0x060547F6u;

// Function and data addresses for 0x0604DC08
inline constexpr uint32_t P108_3_FUNC_0604F9EE = 0x0604F9EEu;
inline constexpr uint32_t P108_3_FUNC_0604D7C0 = 0x0604D7C0u;
inline constexpr uint32_t P108_3_FUNC_0604D1AC = 0x0604D1ACu;
inline constexpr uint32_t P108_3_FUNC_0604D236 = 0x0604D236u;
inline constexpr uint32_t P108_3_DATA_0604D4A8 = 0x0604D4A8u;
inline constexpr uint32_t P108_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P108_3_FUNC_0604D100 = 0x0604D100u;

/// @brief Compute `64 - 6 * uint8(byte_val)` for `r14 + 0x0080` (`0x0604DC2C..0x0604DC42`).
inline constexpr uint16_t p108_3_timer_64_minus_6(uint8_t byte_val) {
    return static_cast<uint16_t>(64 - 6 * static_cast<int32_t>(byte_val));
}

} // namespace thor::game
