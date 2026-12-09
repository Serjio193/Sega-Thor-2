#pragma once
/**
 * @file p81_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P81 Packet-5 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603FE0A`, `0x0603D194`, `0x06050166`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P81_5_ADDR_060859F0 = 0x060859F0u;
inline constexpr uint32_t P81_5_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P81_5_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P81_5_ADDR_06096A60 = 0x06096A60u;
inline constexpr uint32_t P81_5_ADDR_06096A64 = 0x06096A64u;

inline constexpr uint32_t P81_5_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P81_5_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P81_5_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P81_5_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P81_5_FUNC_0601985E = 0x0601985Eu;
inline constexpr uint32_t P81_5_FUNC_0601A7C0 = 0x0601A7C0u;
inline constexpr uint32_t P81_5_FUNC_0601B18C = 0x0601B18Cu;
inline constexpr uint32_t P81_5_FUNC_0601B44C = 0x0601B44Cu;
inline constexpr uint32_t P81_5_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P81_5_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P81_5_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P81_5_FUNC_0603ECCE = 0x0603ECCEu;

/// @brief Compute `0x0258 - (b97 << 6)` timer offset in `0x0603FE5A`.
inline constexpr int16_t p81_5_sub_timer_600(uint8_t b97) {
    return static_cast<int16_t>(0x0258 - (static_cast<int32_t>(b97) << 6));
}

} // namespace thor::game
