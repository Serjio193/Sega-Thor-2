#pragma once
/**
 * @file p83_0th2_1.hpp
 * @brief Recovered constants for Batch P83 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06062130`, `0x0604F3B6`, `0x0603D25E`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P83_1_ADDR_060859A0 = 0x060859A0u;
inline constexpr uint32_t P83_1_ADDR_06086130 = 0x06086130u;

inline constexpr uint32_t P83_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P83_1_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P83_1_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P83_1_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P83_1_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P83_1_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P83_1_FUNC_0604D47A = 0x0604D47Au;
inline constexpr uint32_t P83_1_FUNC_0604D62E = 0x0604D62Eu;
inline constexpr uint32_t P83_1_FUNC_06061304 = 0x06061304u;
inline constexpr uint32_t P83_1_FUNC_0606137A = 0x0606137Au;
inline constexpr uint32_t P83_1_FUNC_06062B08 = 0x06062B08u;
inline constexpr uint32_t P83_1_FUNC_06062B32 = 0x06062B32u;

/// @brief Map `0xE000` flag bits to action index `{15, 16, 17}` (`0x0603D272`).
inline constexpr uint32_t p83_1_map_e000_action(uint32_t masked) {
    if (masked == 0x2000u) return 16u;
    if (masked == 0x4000u) return 17u;
    return 15u;
}

} // namespace thor::game
