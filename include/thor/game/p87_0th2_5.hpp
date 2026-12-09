#pragma once
/**
 * @file p87_0th2_5.hpp
 * @brief Recovered constants for Batch P87 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06054000`, `0x060328D0`, `0x0605059A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P87_5_ADDR_060856EC = 0x060856ECu;
inline constexpr uint32_t P87_5_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P87_5_ADDR_06085EE0 = 0x06085EE0u;

inline constexpr uint32_t P87_5_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P87_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P87_5_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P87_5_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P87_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P87_5_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P87_5_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P87_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P87_5_FUNC_06052BD2 = 0x06052BD2u;
inline constexpr uint32_t P87_5_FUNC_06053BFA = 0x06053BFAu;
inline constexpr uint32_t P87_5_FUNC_06053C10 = 0x06053C10u;
inline constexpr uint32_t P87_5_FUNC_06053E78 = 0x06053E78u;

/// @brief Compute `40 - b97 * 2` (`0x060505C6`).
inline constexpr uint16_t p87_5_timer_40_minus_2x(uint8_t b97) {
    return static_cast<uint16_t>(40 - static_cast<int32_t>(b97) * 2);
}

} // namespace thor::game
