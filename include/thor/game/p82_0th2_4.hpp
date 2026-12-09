#pragma once
/**
 * @file p82_0th2_4.hpp
 * @brief Recovered constants for Batch P82 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06069FAC`, `0x06061FEA`, `0x0603B2CC`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P82_4_ADDR_06086130 = 0x06086130u;

inline constexpr uint32_t P82_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P82_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P82_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P82_4_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P82_4_FUNC_060181E4 = 0x060181E4u;
inline constexpr uint32_t P82_4_FUNC_0601985E = 0x0601985Eu;
inline constexpr uint32_t P82_4_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P82_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P82_4_FUNC_0606137A = 0x0606137Au;
inline constexpr uint32_t P82_4_FUNC_06061578 = 0x06061578u;
inline constexpr uint32_t P82_4_FUNC_06062A0E = 0x06062A0Eu;
inline constexpr uint32_t P82_4_FUNC_06062B08 = 0x06062B08u;
inline constexpr uint32_t P82_4_FUNC_06062C6C = 0x06062C6Cu;
inline constexpr uint32_t P82_4_FUNC_06062CBC = 0x06062CBCu;
inline constexpr uint32_t P82_4_FUNC_060699A4 = 0x060699A4u;

/// @brief Clear bit 0 of 32-bit flags word (`0x0603B302`).
inline constexpr uint32_t p82_4_clear_bit0(uint32_t v) {
    return v & 0xFFFFFFFEu;
}

} // namespace thor::game
