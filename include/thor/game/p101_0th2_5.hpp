#pragma once
/**
 * @file p101_0th2_5.hpp
 * @brief Recovered constants and pure helpers for Batch P101 Packet-5 (`0x06007AB4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06007AB4` and its internal sprite-submission helper `0x06007BF0`.
 */

#include <cstdint>

namespace thor::game {

// Guest RAM / state addresses referenced by `0x06007AB4` and `0x06007BF0`.
inline constexpr uint32_t P101_5_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P101_5_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P101_5_ADDR_060917B0 = 0x060917B0u;
inline constexpr uint32_t P101_5_ADDR_060917C2 = 0x060917C2u;
inline constexpr uint32_t P101_5_ADDR_0609320C = 0x0609320Cu;
inline constexpr uint32_t P101_5_ADDR_06093210 = 0x06093210u;
inline constexpr uint32_t P101_5_ADDR_06093214 = 0x06093214u;
inline constexpr uint32_t P101_5_ADDR_0609650C = 0x0609650Cu;
inline constexpr uint32_t P101_5_ADDR_06096510 = 0x06096510u;
inline constexpr uint32_t P101_5_ADDR_0609651C = 0x0609651Cu;
inline constexpr uint32_t P101_5_ADDR_0609651E = 0x0609651Eu;
inline constexpr uint32_t P101_5_ADDR_06096A60 = 0x06096A60u;
inline constexpr uint32_t P101_5_ADDR_06096A64 = 0x06096A64u;
inline constexpr uint32_t P101_5_ADDR_06097A70 = 0x06097A70u;
inline constexpr uint32_t P101_5_ADDR_0609BA88 = 0x0609BA88u;

// Guest subroutine addresses invoked or tail-jumped by `0x06007AB4` / `0x06007BF0`.
inline constexpr uint32_t P101_5_FUNC_0600406C = 0x0600406Cu;
inline constexpr uint32_t P101_5_FUNC_06007AB4 = 0x06007AB4u;
inline constexpr uint32_t P101_5_FUNC_06007BF0 = 0x06007BF0u;
inline constexpr uint32_t P101_5_FUNC_06008278 = 0x06008278u;
inline constexpr uint32_t P101_5_FUNC_06008E78 = 0x06008E78u;
inline constexpr uint32_t P101_5_FUNC_06008FDC = 0x06008FDCu;
inline constexpr uint32_t P101_5_FUNC_060094D8 = 0x060094D8u;

// VDP1 command buffer limits and bitmasks.
inline constexpr int16_t  P101_5_SPRITE_LIMIT    = 0x01CC;
inline constexpr int16_t  P101_5_CHAR_QUEUE_LIMIT = 0x0200;
inline constexpr uint32_t P101_5_VDP1_CMD_SIZE   = 32u;
inline constexpr uint16_t P101_5_VDP1_CTRL_MASK  = 0xFFC7u;

/// @brief Compute a VDP1 command-table jump link index `(addr - base) >> 3` (`0x06007AF8`).
inline constexpr uint16_t p101_5_vdp1_link_index(uint32_t addr, uint32_t base) {
    return static_cast<uint16_t>((addr - base) >> 3);
}

/// @brief Compute a VDP1 character-pattern VRAM/queue address `base_chr + (tile_idx << 3)` (`0x06007FEA`).
inline constexpr uint32_t p101_5_chr_addr(uint32_t base_chr, uint16_t tile_idx) {
    return base_chr + (static_cast<uint32_t>(tile_idx) << 3);
}

/// @brief Compute the 16-bit VDP1 color/palette word (`CMDCOLR`) at `0x06007DB8..0x06007DF4`.
inline constexpr uint16_t p101_5_calc_color_word(
    uint8_t sp68_flag,
    int16_t r5_nibble,
    int16_t ent_124,
    int8_t  r7_flag,
    uint8_t ent_93) {
    int32_t r4 = 0;
    if (sp68_flag != 0u) {
        r4 = (static_cast<int32_t>(r5_nibble) << 4) + static_cast<int32_t>(ent_124);
    } else if (r5_nibble != 0) {
        r4 = (static_cast<int32_t>(r5_nibble) << 4) + 0x0200;
    } else {
        r4 = static_cast<int32_t>(ent_124);
    }
    if (r7_flag != 0) {
        r4 += 0x3000;
    } else {
        r4 += static_cast<int32_t>(static_cast<uint32_t>(ent_93) << 8);
    }
    return static_cast<uint16_t>(r4);
}

} // namespace thor::game
