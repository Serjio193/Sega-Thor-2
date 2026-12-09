#pragma once
/**
 * @file p100_0th2_2.hpp
 * @brief Recovered constants and helpers for Batch P100 Packet-2 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06023934`, `0x0602C08E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P100_2_ADDR_06088B10 = 0x06088B10u;
inline constexpr uint32_t P100_2_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P100_2_ADDR_060917C3 = 0x060917C3u;
inline constexpr uint32_t P100_2_ADDR_060917C6 = 0x060917C6u;
inline constexpr uint32_t P100_2_ADDR_060917C8 = 0x060917C8u;
inline constexpr uint32_t P100_2_ADDR_060917CA = 0x060917CAu;
inline constexpr uint32_t P100_2_ADDR_060917CC = 0x060917CCu;
inline constexpr uint32_t P100_2_ADDR_060917D0 = 0x060917D0u;
inline constexpr uint32_t P100_2_ADDR_060917D8 = 0x060917D8u;
inline constexpr uint32_t P100_2_ADDR_06096A60 = 0x06096A60u;
inline constexpr uint32_t P100_2_ADDR_06096A64 = 0x06096A64u;

inline constexpr uint32_t P100_2_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P100_2_FUNC_06018460 = 0x06018460u;
inline constexpr uint32_t P100_2_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P100_2_FUNC_06018DB4 = 0x06018DB4u;
inline constexpr uint32_t P100_2_FUNC_06018F90 = 0x06018F90u;
inline constexpr uint32_t P100_2_FUNC_060192C0 = 0x060192C0u;
inline constexpr uint32_t P100_2_FUNC_060193A6 = 0x060193A6u;
inline constexpr uint32_t P100_2_FUNC_060193CC = 0x060193CCu;
inline constexpr uint32_t P100_2_FUNC_0601980E = 0x0601980Eu;
inline constexpr uint32_t P100_2_FUNC_060198D2 = 0x060198D2u;
inline constexpr uint32_t P100_2_FUNC_0601998C = 0x0601998Cu;
inline constexpr uint32_t P100_2_FUNC_0601A28C = 0x0601A28Cu;
inline constexpr uint32_t P100_2_FUNC_06022B56 = 0x06022B56u;
inline constexpr uint32_t P100_2_FUNC_06023BA0 = 0x06023BA0u;
inline constexpr uint32_t P100_2_FUNC_0602B678 = 0x0602B678u;
inline constexpr uint32_t P100_2_FUNC_0602B6FE = 0x0602B6FEu;
inline constexpr uint32_t P100_2_FUNC_0602B75C = 0x0602B75Cu;
inline constexpr uint32_t P100_2_FUNC_0602B934 = 0x0602B934u;
inline constexpr uint32_t P100_2_FUNC_0602BA9C = 0x0602BA9Cu;
inline constexpr uint32_t P100_2_FUNC_0602BB40 = 0x0602BB40u;
inline constexpr uint32_t P100_2_FUNC_0602BD24 = 0x0602BD24u;
inline constexpr uint32_t P100_2_FUNC_0602BE78 = 0x0602BE78u;
inline constexpr uint32_t P100_2_FUNC_0606BEAC = 0x0606BEACu;
inline constexpr uint32_t P100_2_FUNC_0606BFBC = 0x0606BFBCu;
inline constexpr uint32_t P100_2_FUNC_06077948 = 0x06077948u;
inline constexpr uint32_t P100_2_FUNC_06077988 = 0x06077988u;

/// @brief Wrap angle > `0x00B4` by `-0x0168` (`0x06023A5C`).
inline constexpr int16_t p100_2_wrap_pos_180(int16_t angle) {
    return (angle > 0x00B4) ? static_cast<int16_t>(angle - 0x0168) : angle;
}

} // namespace thor::game
