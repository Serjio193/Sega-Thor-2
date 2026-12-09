#pragma once
/**
 * @file p83_0th2_2.hpp
 * @brief Recovered constants for Batch P83 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06067914`, `0x0604F522`, `0x0606742C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P83_2_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P83_2_ADDR_060862E0 = 0x060862E0u;
inline constexpr uint32_t P83_2_ADDR_06086300 = 0x06086300u;

inline constexpr uint32_t P83_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P83_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P83_2_FUNC_0600ED3C = 0x0600ED3Cu;
inline constexpr uint32_t P83_2_FUNC_06017010 = 0x06017010u;
inline constexpr uint32_t P83_2_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P83_2_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P83_2_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P83_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P83_2_FUNC_06067260 = 0x06067260u;

/// @brief Decrement signed 16-bit timer by 1 (`0x06067956`).
inline constexpr int16_t p83_2_dec_timer(uint16_t raw) {
    return static_cast<int16_t>(raw - 1u);
}

} // namespace thor::game
