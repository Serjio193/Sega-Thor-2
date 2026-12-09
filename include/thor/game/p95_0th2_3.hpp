#pragma once
/**
 * @file p95_0th2_3.hpp
 * @brief Recovered constants and helpers for Batch P95 Packet-3 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06052250`, `0x06040DA0`, `0x06064238`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P95_3_ADDR_06085A3C = 0x06085A3Cu;
inline constexpr uint32_t P95_3_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P95_3_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P95_3_ADDR_060861CB = 0x060861CBu;

inline constexpr uint32_t P95_3_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P95_3_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P95_3_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P95_3_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P95_3_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P95_3_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P95_3_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P95_3_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P95_3_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P95_3_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P95_3_FUNC_0601CE06 = 0x0601CE06u;
inline constexpr uint32_t P95_3_FUNC_0601CE64 = 0x0601CE64u;
inline constexpr uint32_t P95_3_FUNC_0604051C = 0x0604051Cu;
inline constexpr uint32_t P95_3_FUNC_0605217A = 0x0605217Au;
inline constexpr uint32_t P95_3_FUNC_060521DE = 0x060521DEu;
inline constexpr uint32_t P95_3_FUNC_060523E6 = 0x060523E6u;
inline constexpr uint32_t P95_3_FUNC_0606DF28 = 0x0606DF28u;

/// @brief Select child anim state `30` (`(rnd & 15) >= b97 + 7`) vs `31` (`0x06064310`).
inline constexpr uint32_t p95_3_select_30_or_31(uint32_t rnd, uint8_t b97) {
    return ((rnd & 15u) >= (static_cast<uint32_t>(b97) + 7u)) ? 30u : 31u;
}

} // namespace thor::game
