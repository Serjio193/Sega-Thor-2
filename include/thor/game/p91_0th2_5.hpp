#pragma once
/**
 * @file p91_0th2_5.hpp
 * @brief Recovered constants for Batch P91 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060580CC`, `0x06053838`, `0x0603F934`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P91_5_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P91_5_ADDR_06085EE0 = 0x06085EE0u;
inline constexpr uint32_t P91_5_ADDR_06085F40 = 0x06085F40u;

inline constexpr uint32_t P91_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P91_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P91_5_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P91_5_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P91_5_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P91_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P91_5_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P91_5_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P91_5_FUNC_0601D072 = 0x0601D072u;
inline constexpr uint32_t P91_5_FUNC_0603EB1C = 0x0603EB1Cu;
inline constexpr uint32_t P91_5_FUNC_0603EB7C = 0x0603EB7Cu;
inline constexpr uint32_t P91_5_FUNC_0603F248 = 0x0603F248u;
inline constexpr uint32_t P91_5_FUNC_06052BD2 = 0x06052BD2u;
inline constexpr uint32_t P91_5_FUNC_06052C88 = 0x06052C88u;
inline constexpr uint32_t P91_5_FUNC_060532FC = 0x060532FCu;
inline constexpr uint32_t P91_5_FUNC_06053350 = 0x06053350u;
inline constexpr uint32_t P91_5_FUNC_060537DE = 0x060537DEu;
inline constexpr uint32_t P91_5_FUNC_06053AB8 = 0x06053AB8u;
inline constexpr uint32_t P91_5_FUNC_0605AA5C = 0x0605AA5Cu;
inline constexpr uint32_t P91_5_FUNC_0605AB2E = 0x0605AB2Eu;
inline constexpr uint32_t P91_5_FUNC_0605ABB8 = 0x0605ABB8u;

/// @brief Compute `46 - b97 * 5` timer (`0x0603F95A`).
inline constexpr int16_t p91_5_timer_46_minus_5x(uint8_t b97) {
    return static_cast<int16_t>(46 - static_cast<int32_t>(b97) * 5);
}

} // namespace thor::game
