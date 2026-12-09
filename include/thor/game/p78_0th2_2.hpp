#pragma once
/**
 * @file p78_0th2_2.hpp
 * @brief Recovered constants and pure helpers for Batch P78 Packet-2 function (`0x06007BF0`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P78_2_ADDR_06093210 = 0x06093210u;
inline constexpr uint32_t P78_2_ADDR_06093214 = 0x06093214u;
inline constexpr uint32_t P78_2_ADDR_0609650C = 0x0609650Cu;
inline constexpr uint32_t P78_2_ADDR_06096510 = 0x06096510u;
inline constexpr uint32_t P78_2_ADDR_0609651C = 0x0609651Cu;
inline constexpr uint32_t P78_2_ADDR_0609651E = 0x0609651Eu;
inline constexpr uint32_t P78_2_ADDR_06096A60 = 0x06096A60u;
inline constexpr uint32_t P78_2_ADDR_06096A64 = 0x06096A64u;
inline constexpr uint32_t P78_2_ADDR_06097A70 = 0x06097A70u;

inline constexpr uint32_t P78_2_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P78_2_FUNC_06008278 = 0x06008278u;

/// @brief Compute VDP1 command link index `(cmd_ptr - 0x06097A70 + 64) >> 3` (`0x0600814E`).
inline constexpr uint16_t p78_2_vdp1_link_next(uint32_t cmd_ptr) {
    return static_cast<uint16_t>(((cmd_ptr - P78_2_ADDR_06097A70) + 64u) >> 3);
}

/// @brief Compute VDP1 command link index `(cmd_ptr - 0x06097A70) >> 3` (`0x060081A8`).
inline constexpr uint16_t p78_2_vdp1_link_curr(uint32_t cmd_ptr) {
    return static_cast<uint16_t>((cmd_ptr - P78_2_ADDR_06097A70) >> 3);
}

/// @brief Pack VDP1 character size word `(w << 8) | h` (`0x06007E50`).
inline constexpr uint16_t p78_2_pack_vdp1_size(uint8_t w6, uint8_t h) {
    return static_cast<uint16_t>((static_cast<uint32_t>(w6 & 0x3Fu) << 8) | static_cast<uint32_t>(h));
}

} // namespace thor::game
