#pragma once
/**
 * @file p91_0th2_1.hpp
 * @brief Recovered constants for Batch P91 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603966C`, `0x06067B52`, `0x06061982`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P91_1_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P91_1_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P91_1_ADDR_06086300 = 0x06086300u;
inline constexpr uint32_t P91_1_ADDR_06088AF8 = 0x06088AF8u;
inline constexpr uint32_t P91_1_ADDR_06088AFC = 0x06088AFCu;
inline constexpr uint32_t P91_1_ADDR_060917B6 = 0x060917B6u;
inline constexpr uint32_t P91_1_ADDR_06096A5C = 0x06096A5Cu;

inline constexpr uint32_t P91_1_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P91_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P91_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P91_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P91_1_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P91_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P91_1_FUNC_06014BDC = 0x06014BDCu;
inline constexpr uint32_t P91_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P91_1_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P91_1_FUNC_06061304 = 0x06061304u;
inline constexpr uint32_t P91_1_FUNC_0606145C = 0x0606145Cu;
inline constexpr uint32_t P91_1_FUNC_0606196A = 0x0606196Au;
inline constexpr uint32_t P91_1_FUNC_06062B08 = 0x06062B08u;
inline constexpr uint32_t P91_1_FUNC_060677E0 = 0x060677E0u;
inline constexpr uint32_t P91_1_FUNC_06067A0E = 0x06067A0Eu;

/// @brief Compute `30 - b97 - (bit0 ? 1 : 0)` timer (`0x060396BE`).
inline constexpr int16_t p91_1_timer_30_sub(uint8_t b97, uint8_t d4_flags) {
    return static_cast<int16_t>(30 - static_cast<int32_t>(b97) - ((d4_flags & 1u) != 0u ? 1 : 0));
}

} // namespace thor::game
