#pragma once
/**
 * @file p97_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P97 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FF8C`, `0x06042EA4`, `0x060391C6`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P97_1_ADDR_0608585C = 0x0608585Cu;
inline constexpr uint32_t P97_1_ADDR_060859F0 = 0x060859F0u;

inline constexpr uint32_t P97_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P97_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P97_1_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P97_1_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P97_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P97_1_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P97_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P97_1_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P97_1_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P97_1_FUNC_06037C6E = 0x06037C6Eu;
inline constexpr uint32_t P97_1_FUNC_060386AE = 0x060386AEu;
inline constexpr uint32_t P97_1_FUNC_0603EB7C = 0x0603EB7Cu;
inline constexpr uint32_t P97_1_FUNC_0603EECC = 0x0603EECCu;
inline constexpr uint32_t P97_1_FUNC_0603F146 = 0x0603F146u;
inline constexpr uint32_t P97_1_FUNC_0603F3EC = 0x0603F3ECu;
inline constexpr uint32_t P97_1_FUNC_06041904 = 0x06041904u;
inline constexpr uint32_t P97_1_FUNC_06041AA6 = 0x06041AA6u;
inline constexpr uint32_t P97_1_FUNC_060426BC = 0x060426BCu;
inline constexpr uint32_t P97_1_FUNC_060426DC = 0x060426DCu;
inline constexpr uint32_t P97_1_FUNC_06042D48 = 0x06042D48u;
inline constexpr uint32_t P97_1_FUNC_06042DFA = 0x06042DFAu;
inline constexpr uint32_t P97_1_FUNC_06042E88 = 0x06042E88u;

/// @brief Compute `0x00F0 - (u8(val) << 4)` (`0x06042EEE`).
inline constexpr int32_t p97_1_angle_offset_f0(uint8_t val) {
    return 0x00F0 - (static_cast<int32_t>(val) << 4);
}

} // namespace thor::game
