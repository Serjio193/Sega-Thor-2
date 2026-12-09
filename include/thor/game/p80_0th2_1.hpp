#pragma once
/**
 * @file p80_0th2_1.hpp
 * @brief Recovered constants and pure helpers for Batch P80 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0606E9DE`, `0x0603A7D8`, `0x0602DE24`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P80_1_ADDR_06085910 = 0x06085910u;
inline constexpr uint32_t P80_1_FUNC_06018998 = 0x06018998u;
inline constexpr uint32_t P80_1_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P80_1_FUNC_06018BD4 = 0x06018BD4u;
inline constexpr uint32_t P80_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P80_1_FUNC_0602D990 = 0x0602D990u;
inline constexpr uint32_t P80_1_FUNC_0603A840 = 0x0603A840u;
inline constexpr uint32_t P80_1_FUNC_06078D3E = 0x06078D3Eu;

/// @brief Compute `20 - b97` timer reload used in `0x0603A7FA`.
inline constexpr int16_t p80_1_timer_from_b97(uint8_t b97) {
    return static_cast<int16_t>(20 - static_cast<int32_t>(b97));
}

} // namespace thor::game
