#pragma once
/**
 * @file p88_0th2_4.hpp
 * @brief Recovered constants for Batch P88 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603BAC6`, `0x0601EB0C`, `0x06038992`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P88_4_ADDR_06085938 = 0x06085938u;
inline constexpr uint32_t P88_4_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P88_4_ADDR_06088AFC = 0x06088AFCu;
inline constexpr uint32_t P88_4_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P88_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P88_4_ADDR_06088E28 = 0x06088E28u;
inline constexpr uint32_t P88_4_ADDR_06089278 = 0x06089278u;

inline constexpr uint32_t P88_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P88_4_FUNC_0600B70C = 0x0600B70Cu;
inline constexpr uint32_t P88_4_FUNC_0600C592 = 0x0600C592u;
inline constexpr uint32_t P88_4_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P88_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P88_4_FUNC_06014CA2 = 0x06014CA2u;
inline constexpr uint32_t P88_4_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P88_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P88_4_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P88_4_FUNC_06038290 = 0x06038290u;
inline constexpr uint32_t P88_4_FUNC_06038814 = 0x06038814u;
inline constexpr uint32_t P88_4_FUNC_0603B5B4 = 0x0603B5B4u;
inline constexpr uint32_t P88_4_FUNC_0603B5C8 = 0x0603B5C8u;

/// @brief Check whether entity state `w82` triggers transition in `0x06038A20` (`4` or `28`).
inline constexpr bool p88_4_is_state_4_or_28(int16_t w82) {
    return w82 == 4 || w82 == 28;
}

} // namespace thor::game
