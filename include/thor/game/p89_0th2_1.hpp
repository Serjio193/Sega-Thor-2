#pragma once
/**
 * @file p89_0th2_1.hpp
 * @brief Recovered constants for Batch P89 Packet-1 functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060659E6`, `0x0603511C`, `0x06035B2A`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P89_1_ADDR_060857BC = 0x060857BCu;
inline constexpr uint32_t P89_1_ADDR_06086240 = 0x06086240u;

inline constexpr uint32_t P89_1_FUNC_06009F44 = 0x06009F44u;
inline constexpr uint32_t P89_1_FUNC_0600B1E6 = 0x0600B1E6u;
inline constexpr uint32_t P89_1_FUNC_060180B8 = 0x060180B8u;
inline constexpr uint32_t P89_1_FUNC_060189E2 = 0x060189E2u;
inline constexpr uint32_t P89_1_FUNC_06018AE0 = 0x06018AE0u;
inline constexpr uint32_t P89_1_FUNC_06018AFE = 0x06018AFEu;
inline constexpr uint32_t P89_1_FUNC_0601B1BA = 0x0601B1BAu;
inline constexpr uint32_t P89_1_FUNC_0601BF08 = 0x0601BF08u;
inline constexpr uint32_t P89_1_FUNC_0601BF98 = 0x0601BF98u;

/// @brief Compute `((b97 & 0xFF) << 5) + 0x0100` (`0x06035144`).
inline constexpr uint16_t p89_1_scale_32_plus_256(uint8_t b97) {
    return static_cast<uint16_t>((static_cast<uint32_t>(b97) << 5) + 0x0100u);
}

} // namespace thor::game
