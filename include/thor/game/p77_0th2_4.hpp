#pragma once
/**
 * @file p77_0th2_4.hpp
 * @brief Recovered constants and pure helpers for Batch P77 Packet-4 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x002E6F00`, `0x06073E14`.
 */

#include <cstdint>

namespace thor::game {

// ---- Memory / MMIO / String addresses used by 0x002E6F00 ----
inline constexpr uint32_t P77_4_ADDR_2EC7F3 = 0x002EC7F3u;
inline constexpr uint32_t P77_4_ADDR_2EC83C = 0x002EC83Cu;
inline constexpr uint32_t P77_4_ADDR_2EC84D = 0x002EC84Du;
inline constexpr uint32_t P77_4_ADDR_2EC853 = 0x002EC853u;
inline constexpr uint32_t P77_4_ADDR_2EC85B = 0x002EC85Bu;
inline constexpr uint32_t P77_4_ADDR_2EC863 = 0x002EC863u;
inline constexpr uint32_t P77_4_ADDR_2EC875 = 0x002EC875u;
inline constexpr uint32_t P77_4_ADDR_2EC87F = 0x002EC87Fu;
inline constexpr uint32_t P77_4_ADDR_2EC884 = 0x002EC884u;
inline constexpr uint32_t P77_4_ADDR_2EC88A = 0x002EC88Au;
inline constexpr uint32_t P77_4_ADDR_2EC88F = 0x002EC88Fu;
inline constexpr uint32_t P77_4_ADDR_2EC8AC = 0x002EC8ACu;
inline constexpr uint32_t P77_4_ADDR_2EC8AF = 0x002EC8AFu;
inline constexpr uint32_t P77_4_ADDR_2ECCD6 = 0x002ECCD6u;
inline constexpr uint32_t P77_4_ADDR_2ECDB4 = 0x002ECDB4u;
inline constexpr uint32_t P77_4_ADDR_2FCDB6 = 0x002FCDB6u;
inline constexpr uint32_t P77_4_ADDR_2FDF4E = 0x002FDF4Eu;
inline constexpr uint32_t P77_4_ADDR_2FDF4F = 0x002FDF4Fu;
inline constexpr uint32_t P77_4_ADDR_2FDF50 = 0x002FDF50u;
inline constexpr uint32_t P77_4_ADDR_2FDF56 = 0x002FDF56u;

inline constexpr uint32_t P77_4_ADDR_00F09726 = 0x00F09726u;
inline constexpr uint32_t P77_4_ADDR_25F00000 = 0x25F00000u;
inline constexpr uint32_t P77_4_ADDR_25F00400 = 0x25F00400u;
inline constexpr uint32_t P77_4_ADDR_25F00414 = 0x25F00414u;
inline constexpr uint32_t P77_4_ADDR_25F00800 = 0x25F00800u;

inline constexpr uint32_t P77_4_ADDR_82E0C = 0x06082E0Cu;
inline constexpr uint32_t P77_4_ADDR_88684 = 0x06088684u;
inline constexpr uint32_t P77_4_ADDR_8870A = 0x0608870Au;
inline constexpr uint32_t P77_4_ADDR_8898C = 0x0608898Cu;
inline constexpr uint32_t P77_4_ADDR_889A0 = 0x060889A0u;
inline constexpr uint32_t P77_4_ADDR_889AA = 0x060889AAu;
inline constexpr uint32_t P77_4_ADDR_889B4 = 0x060889B4u;
inline constexpr uint32_t P77_4_ADDR_88B0A = 0x06088B0Au;
inline constexpr uint32_t P77_4_ADDR_88D14 = 0x06088D14u;
inline constexpr uint32_t P77_4_ADDR_96520 = 0x06096520u;
inline constexpr uint32_t P77_4_ADDR_96521 = 0x06096521u;
inline constexpr uint32_t P77_4_ADDR_96522 = 0x06096522u;
inline constexpr uint32_t P77_4_ADDR_96523 = 0x06096523u;
inline constexpr uint32_t P77_4_ADDR_96A2E = 0x06096A2Eu;
inline constexpr uint32_t P77_4_ADDR_96A30 = 0x06096A30u;
inline constexpr uint32_t P77_4_ADDR_B3D0C = 0x060B3D0Cu;
inline constexpr uint32_t P77_4_ADDR_B3D18 = 0x060B3D18u;
inline constexpr uint32_t P77_4_ADDR_D3D18 = 0x060D3D18u;

// ---- Memory / VRAM base addresses used by 0x06073E14 ----
inline constexpr uint32_t P77_4_ADDR_86F68 = 0x06086F68u;
inline constexpr uint32_t P77_4_ADDR_87018 = 0x06087018u;
inline constexpr uint32_t P77_4_ADDR_87E24 = 0x06087E24u;
inline constexpr uint32_t P77_4_ADDR_87E2C = 0x06087E2Cu;
inline constexpr uint32_t P77_4_ADDR_87E30 = 0x06087E30u;
inline constexpr uint32_t P77_4_ADDR_87E38 = 0x06087E38u;
inline constexpr uint32_t P77_4_ADDR_87E39 = 0x06087E39u;

inline constexpr uint32_t P77_4_VRAM_25E00000 = 0x25E00000u;
inline constexpr uint32_t P77_4_VRAM_25E20000 = 0x25E20000u;
inline constexpr uint32_t P77_4_VRAM_25E40000 = 0x25E40000u;
inline constexpr uint32_t P77_4_VRAM_25E60000 = 0x25E60000u;

// ---- Callee function addresses ----
inline constexpr uint32_t P77_4_FUNC_002E5554 = 0x002E5554u;
inline constexpr uint32_t P77_4_FUNC_002E5D3A = 0x002E5D3Au;
inline constexpr uint32_t P77_4_FUNC_002E5D82 = 0x002E5D82u;
inline constexpr uint32_t P77_4_FUNC_002E5E44 = 0x002E5E44u;
inline constexpr uint32_t P77_4_FUNC_002E5E8E = 0x002E5E8Eu;
inline constexpr uint32_t P77_4_FUNC_002E5FD6 = 0x002E5FD6u;
inline constexpr uint32_t P77_4_FUNC_002E63E0 = 0x002E63E0u;
inline constexpr uint32_t P77_4_FUNC_002E6772 = 0x002E6772u;
inline constexpr uint32_t P77_4_FUNC_002E6AF2 = 0x002E6AF2u;
inline constexpr uint32_t P77_4_FUNC_002E739C = 0x002E739Cu;
inline constexpr uint32_t P77_4_FUNC_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P77_4_FUNC_002E7464 = 0x002E7464u;
inline constexpr uint32_t P77_4_FUNC_002E74D8 = 0x002E74D8u;
inline constexpr uint32_t P77_4_FUNC_002E7638 = 0x002E7638u;
inline constexpr uint32_t P77_4_FUNC_002E7948 = 0x002E7948u;
inline constexpr uint32_t P77_4_FUNC_002E7AB8 = 0x002E7AB8u;
inline constexpr uint32_t P77_4_FUNC_002E7E60 = 0x002E7E60u;
inline constexpr uint32_t P77_4_FUNC_06004108 = 0x06004108u;
inline constexpr uint32_t P77_4_FUNC_06004E34 = 0x06004E34u;
inline constexpr uint32_t P77_4_FUNC_060050C4 = 0x060050C4u;
inline constexpr uint32_t P77_4_FUNC_0600A17C = 0x0600A17Cu;
inline constexpr uint32_t P77_4_FUNC_0600A1AC = 0x0600A1ACu;
inline constexpr uint32_t P77_4_FUNC_0600A1EC = 0x0600A1ECu;
inline constexpr uint32_t P77_4_FUNC_0606DD04 = 0x0606DD04u;
inline constexpr uint32_t P77_4_FUNC_06075B42 = 0x06075B42u;

/// @brief Arithmetic right shift by 4 of a sign-extended 16-bit value (4x `shar`).
inline constexpr uint32_t p77_4_shar4_s16(uint16_t w) {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w)) >> 4);
}

/// @brief Clear a 2-bit plane mode field at `shift` (0, 2, 4, 6) in VDP2 control word.
inline constexpr uint16_t p77_4_clear_plane_bits(uint16_t reg, uint32_t shift) {
    return static_cast<uint16_t>(reg & ~(0x3u << shift));
}

/// @brief Set a 2-bit plane mode field at `shift` (0, 2, 4, 6) in VDP2 control word.
inline constexpr uint16_t p77_4_set_plane_bits(uint16_t reg, uint32_t shift, uint8_t val) {
    return static_cast<uint16_t>((reg & ~(0x3u << shift)) | ((static_cast<uint32_t>(val) << shift) & 0xFFFFu));
}

} // namespace thor::game
