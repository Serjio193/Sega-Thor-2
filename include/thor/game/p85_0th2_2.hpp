#pragma once
/**
 * @file p85_0th2_2.hpp
 * @brief Recovered constants for Batch P85 Packet-2 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06065DD4`, `0x0602B404`, `0x06050374`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P85_2_ADDR_06085E34 = 0x06085E34u;
inline constexpr uint32_t P85_2_ADDR_06086290 = 0x06086290u;
inline constexpr uint32_t P85_2_ADDR_06088B0A = 0x06088B0Au;

inline constexpr uint32_t P85_2_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P85_2_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P85_2_FUNC_060180C8 = 0x060180C8u;
inline constexpr uint32_t P85_2_FUNC_060198D2 = 0x060198D2u;
inline constexpr uint32_t P85_2_FUNC_0601B23A = 0x0601B23Au;
inline constexpr uint32_t P85_2_FUNC_0601BA12 = 0x0601BA12u;
inline constexpr uint32_t P85_2_FUNC_0601BA3C = 0x0601BA3Cu;
inline constexpr uint32_t P85_2_FUNC_0601BF98 = 0x0601BF98u;
inline constexpr uint32_t P85_2_FUNC_060294FC = 0x060294FCu;
inline constexpr uint32_t P85_2_FUNC_06029C3C = 0x06029C3Cu;
inline constexpr uint32_t P85_2_FUNC_06029D18 = 0x06029D18u;
inline constexpr uint32_t P85_2_FUNC_06029DE4 = 0x06029DE4u;
inline constexpr uint32_t P85_2_FUNC_0602A1E4 = 0x0602A1E4u;
inline constexpr uint32_t P85_2_FUNC_0604FB34 = 0x0604FB34u;
inline constexpr uint32_t P85_2_FUNC_0605011C = 0x0605011Cu;
inline constexpr uint32_t P85_2_FUNC_06065D74 = 0x06065D74u;

/// @brief Compute `3 - (b97 / 2)` (`0x060503D4`).
inline constexpr uint16_t p85_2_timer_from_level(uint8_t b97) {
    return static_cast<uint16_t>(3 - static_cast<int32_t>(b97 >> 1u));
}

} // namespace thor::game
