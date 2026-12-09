#pragma once
/**
 * @file core_gfx_leaf.hpp
 * @brief Portable C++20 recovery of Thor 2 core memory-fill, VDP1/VDP2, and debug-text leaf helpers.
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06004086`, `0x060040BA`, `0x060043B0`, `0x0600442E`, `0x06004AAE`,
 * `0x06004AC0`, `0x06004AD2`, `0x06004AF0`, `0x060057FC`, `0x06005824`, `0x0600599C`.
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t kAddrVdp1VramBase      = 0x25C00000u;
inline constexpr uint32_t kAddrVdp2Tvmd          = 0x25F80000u;
inline constexpr uint32_t kAddrVdp2TvmdMirror    = 0x06086F68u;
inline constexpr uint32_t kAddrBssStartPtr       = 0x06081C18u;
inline constexpr uint32_t kAddrBssEndPtr         = 0x06081C1Cu;
inline constexpr uint32_t kAddrVdp1CmdCursor     = 0x0609650Cu;
inline constexpr uint32_t kAddrVdp1CmdBase       = 0x06097A70u;
inline constexpr uint32_t kAddrVdp1CmdCount      = 0x0609651Cu;
inline constexpr uint32_t kAddrDebugTextX        = 0x06082DB2u;
inline constexpr uint32_t kAddrDebugTextY        = 0x06082DB4u;
inline constexpr uint32_t kAddrDebugTextFg       = 0x06082DC2u;
inline constexpr uint32_t kAddrDebugTextBg       = 0x06082DC3u;

/**
 * @brief Pack RGB nibble-shifted values into Saturn 15-bit RGB555 (f_06004086).
 */
[[nodiscard]] constexpr uint32_t pack_rgb1555(uint32_t r4, uint32_t r5) noexcept {
    const uint32_t r1 = ((r4 << 4u) & 0xF0u) | ((r5 & 0xF0u) << 4u);
    const uint32_t r0 = ((r5 & 0x8u) << 9u) | ((r4 & 0xF0u) >> 4u);
    return r0 | r1;
}

/**
 * @brief Clamp and advance debug text cursor (f_060057FC).
 */
constexpr void set_debug_text_cursor(
    uint16_t& out_x,
    uint16_t& out_y,
    uint16_t x,
    uint16_t y) noexcept {
    if (x >= 0x160u) {
        out_x = 0u;
        y = static_cast<uint16_t>(y + 8u);
    } else {
        out_x = x;
    }
    out_y = (y >= 0xF0u) ? 0u : y;
}

/**
 * @brief Reset debug X to 0 and advance Y by 8 with 240px wrap (f_06005824).
 */
constexpr void newline_debug_text_cursor(uint16_t& out_x, uint16_t& out_y) noexcept {
    out_x = 0u;
    out_y = static_cast<uint16_t>(out_y + 8u);
    if (out_y >= 0xF0u) {
        out_y = 0u;
    }
}

} // namespace thor::game
