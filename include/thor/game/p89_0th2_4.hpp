#pragma once
/**
 * @file p89_0th2_4.hpp
 * @brief Recovered constants for Batch P89 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06026F94`, `0x060618C6`, `0x06052084`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P89_4_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P89_4_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P89_4_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P89_4_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P89_4_ADDR_06096A30 = 0x06096A30u;

inline constexpr uint32_t P89_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P89_4_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P89_4_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P89_4_FUNC_06019A6C = 0x06019A6Cu;
inline constexpr uint32_t P89_4_FUNC_0601B1E8 = 0x0601B1E8u;
inline constexpr uint32_t P89_4_FUNC_0601B274 = 0x0601B274u;
inline constexpr uint32_t P89_4_FUNC_0601B488 = 0x0601B488u;
inline constexpr uint32_t P89_4_FUNC_0601B6E2 = 0x0601B6E2u;
inline constexpr uint32_t P89_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P89_4_FUNC_06051F3E = 0x06051F3Eu;
inline constexpr uint32_t P89_4_FUNC_060523E6 = 0x060523E6u;
inline constexpr uint32_t P89_4_FUNC_0606196A = 0x0606196Au;
inline constexpr uint32_t P89_4_FUNC_06062AB6 = 0x06062AB6u;
inline constexpr uint32_t P89_4_FUNC_06062B08 = 0x06062B08u;

/// @brief Decrement byte by 4 (`0x06061958`).
inline constexpr uint8_t p89_4_dec4(uint8_t b93) {
    return static_cast<uint8_t>(static_cast<int8_t>(b93) - 4);
}

} // namespace thor::game
