#pragma once
/**
 * @file p90_0th2_2.hpp
 * @brief Recovered constants for Batch P90 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0604F47A`, `0x06041FC4`, `0x0606429A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P90_2_ADDR_06085A70 = 0x06085A70u;
inline constexpr uint32_t P90_2_ADDR_06085DD4 = 0x06085DD4u;
inline constexpr uint32_t P90_2_ADDR_06086130 = 0x06086130u;
inline constexpr uint32_t P90_2_ADDR_060861CB = 0x060861CBu;

inline constexpr uint32_t P90_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P90_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P90_2_FUNC_0600DEDC = 0x0600DEDCu;
inline constexpr uint32_t P90_2_FUNC_0600E384 = 0x0600E384u;
inline constexpr uint32_t P90_2_FUNC_06013924 = 0x06013924u;
inline constexpr uint32_t P90_2_FUNC_06019344 = 0x06019344u;
inline constexpr uint32_t P90_2_FUNC_0601A920 = 0x0601A920u;
inline constexpr uint32_t P90_2_FUNC_0601B348 = 0x0601B348u;
inline constexpr uint32_t P90_2_FUNC_0601B6EC = 0x0601B6ECu;
inline constexpr uint32_t P90_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P90_2_FUNC_060417AC = 0x060417ACu;
inline constexpr uint32_t P90_2_FUNC_06041AA6 = 0x06041AA6u;
inline constexpr uint32_t P90_2_FUNC_06041B6A = 0x06041B6Au;
inline constexpr uint32_t P90_2_FUNC_06041C00 = 0x06041C00u;
inline constexpr uint32_t P90_2_FUNC_06041EDC = 0x06041EDCu;
inline constexpr uint32_t P90_2_FUNC_06041F38 = 0x06041F38u;
inline constexpr uint32_t P90_2_FUNC_06042698 = 0x06042698u;
inline constexpr uint32_t P90_2_FUNC_060426BC = 0x060426BCu;
inline constexpr uint32_t P90_2_FUNC_060426DC = 0x060426DCu;
inline constexpr uint32_t P90_2_FUNC_0604336E = 0x0604336Eu;
inline constexpr uint32_t P90_2_FUNC_060437CE = 0x060437CEu;
inline constexpr uint32_t P90_2_FUNC_0604D47A = 0x0604D47Au;
inline constexpr uint32_t P90_2_FUNC_0604D66C = 0x0604D66Cu;
inline constexpr uint32_t P90_2_FUNC_0606DF28 = 0x0606DF28u;

/// @brief Select param `30` if `(rng & 15) >= (b97 + 7)`, else `31` (`0x06064310`).
inline constexpr uint32_t p90_2_select_param(uint32_t rng, uint8_t b97) {
    return ((rng & 15u) >= (static_cast<uint32_t>(b97) + 7u)) ? 30u : 31u;
}

} // namespace thor::game
