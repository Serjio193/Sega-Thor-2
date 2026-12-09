#pragma once
/**
 * @file p94_0th2_4.hpp
 * @brief Recovered constants and helpers for Batch P94 Packet-4 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603DD4A`, `0x0602FB80`, `0x06037780`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P94_4_ADDR_060856A0 = 0x060856A0u;
inline constexpr uint32_t P94_4_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P94_4_ADDR_060859A0 = 0x060859A0u;

inline constexpr uint32_t P94_4_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P94_4_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P94_4_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P94_4_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P94_4_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P94_4_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P94_4_FUNC_0601BBE8 = 0x0601BBE8u;
inline constexpr uint32_t P94_4_FUNC_0601BCE4 = 0x0601BCE4u;
inline constexpr uint32_t P94_4_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P94_4_FUNC_0603C274 = 0x0603C274u;
inline constexpr uint32_t P94_4_FUNC_0603D73E = 0x0603D73Eu;
inline constexpr uint32_t P94_4_FUNC_0603DE4C = 0x0603DE4Cu;
inline constexpr uint32_t P94_4_FUNC_0603DEC4 = 0x0603DEC4u;

/// @brief Select state param `32` (`w114 != 0`) vs `37` (`0x0603781E`).
inline constexpr uint32_t p94_4_select_32_or_37(int16_t w114) {
    return (w114 != 0) ? 32u : 37u;
}

} // namespace thor::game
