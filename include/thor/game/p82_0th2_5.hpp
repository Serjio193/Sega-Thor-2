#pragma once
/**
 * @file p82_0th2_5.hpp
 * @brief Recovered constants for Batch P82 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002EB974`, `0x0606866A`, `0x0604097A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P82_5_ADDR_002FDB3C = 0x002FDB3Cu;
inline constexpr uint32_t P82_5_ADDR_06085A3C = 0x06085A3Cu;
inline constexpr uint32_t P82_5_ADDR_060863A8 = 0x060863A8u;

inline constexpr uint32_t P82_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P82_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P82_5_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P82_5_FUNC_06018250 = 0x06018250u;
inline constexpr uint32_t P82_5_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P82_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P82_5_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P82_5_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P82_5_FUNC_0604051C = 0x0604051Cu;
inline constexpr uint32_t P82_5_FUNC_060405D8 = 0x060405D8u;
inline constexpr uint32_t P82_5_FUNC_06040940 = 0x06040940u;

/// @brief Decrement signed 16-bit timer by 1 (`0x060409CE`, `0x060686D0`).
inline constexpr int16_t p82_5_dec_timer(uint16_t raw) {
    return static_cast<int16_t>(raw - 1u);
}

} // namespace thor::game
