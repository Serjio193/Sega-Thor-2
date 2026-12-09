#pragma once
/**
 * @file p94_0th2_1.hpp
 * @brief Recovered constants and helpers for Batch P94 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06050400`, `0x0602F4F8`, `0x06063184`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P94_1_ADDR_06085558 = 0x06085558u;
inline constexpr uint32_t P94_1_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P94_1_ADDR_060861BC = 0x060861BCu;

inline constexpr uint32_t P94_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P94_1_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P94_1_FUNC_06018998 = 0x06018998u;
inline constexpr uint32_t P94_1_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P94_1_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P94_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P94_1_FUNC_0601C0B4 = 0x0601C0B4u;
inline constexpr uint32_t P94_1_FUNC_0604FB34 = 0x0604FB34u;
inline constexpr uint32_t P94_1_FUNC_0604FD36 = 0x0604FD36u;
inline constexpr uint32_t P94_1_FUNC_06052984 = 0x06052984u;
inline constexpr uint32_t P94_1_FUNC_06062DFE = 0x06062DFEu;
inline constexpr uint32_t P94_1_FUNC_0606DF28 = 0x0606DF28u;

/// @brief Compute `3 - (b97 >> 1)` threshold for `(r13 + 14)` (`0x06050436`).
inline constexpr int32_t p94_1_limit_3_sub_half(uint8_t b97) {
    return 3 - (static_cast<int32_t>(b97) >> 1);
}

} // namespace thor::game
