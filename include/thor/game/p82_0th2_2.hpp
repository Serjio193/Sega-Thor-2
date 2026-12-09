#pragma once
/**
 * @file p82_0th2_2.hpp
 * @brief Recovered constants for Batch P82 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604228C`, `0x06046FC0`, `0x06012490`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P82_2_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P82_2_ADDR_06088B0E = 0x06088B0Eu;
inline constexpr uint32_t P82_2_ADDR_06088B0F = 0x06088B0Fu;
inline constexpr uint32_t P82_2_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P82_2_ADDR_06094F48 = 0x06094F48u;

inline constexpr uint32_t P82_2_FUNC_06005CB6 = 0x06005CB6u;
inline constexpr uint32_t P82_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P82_2_FUNC_0600B204 = 0x0600B204u;
inline constexpr uint32_t P82_2_FUNC_0600E380 = 0x0600E380u;
inline constexpr uint32_t P82_2_FUNC_06010094 = 0x06010094u;
inline constexpr uint32_t P82_2_FUNC_06012E92 = 0x06012E92u;
inline constexpr uint32_t P82_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P82_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P82_2_FUNC_06041B44 = 0x06041B44u;
inline constexpr uint32_t P82_2_FUNC_0606DD04 = 0x0606DD04u;

/// @brief Select anim ID 25 when `0x20000000` flag set and `*(r14+12)==0`, else 44 (`0x060124BA`).
inline constexpr uint32_t p82_2_select_anim(uint32_t flags_bc, uint32_t val_c) {
    return ((flags_bc & 0x20000000u) != 0u && val_c == 0u) ? 25u : 44u;
}

} // namespace thor::game
