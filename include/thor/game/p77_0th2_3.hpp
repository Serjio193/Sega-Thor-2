#pragma once
/**
 * @file p77_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P77 Packet-3 functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0600A994`, `0x06008FDC`.
 */

#include <cstdint>

namespace thor::game {

// --- Guest RAM / VDP2 / data-table addresses used by 0x0600A994 ---

inline constexpr uint32_t P77_3_ADDR_002FCDB6 = 0x002FCDB6u;
inline constexpr uint32_t P77_3_ADDR_002FCFB6 = 0x002FCFB6u;
inline constexpr uint32_t P77_3_ADDR_002FD1B6 = 0x002FD1B6u;
inline constexpr uint32_t P77_3_ADDR_25F00000 = 0x25F00000u;
inline constexpr uint32_t P77_3_ADDR_25F00400 = 0x25F00400u;
inline constexpr uint32_t P77_3_ADDR_25F00420 = 0x25F00420u;

inline constexpr uint32_t P77_3_ADDR_06082208 = 0x06082208u;
inline constexpr uint32_t P77_3_ADDR_06082210 = 0x06082210u;
inline constexpr uint32_t P77_3_ADDR_0608221B = 0x0608221Bu;
inline constexpr uint32_t P77_3_ADDR_06088684 = 0x06088684u;
inline constexpr uint32_t P77_3_ADDR_06088688 = 0x06088688u;
inline constexpr uint32_t P77_3_ADDR_060886EC = 0x060886ECu;
inline constexpr uint32_t P77_3_ADDR_06088708 = 0x06088708u;
inline constexpr uint32_t P77_3_ADDR_060889CC = 0x060889CCu;
inline constexpr uint32_t P77_3_ADDR_06088AEC = 0x06088AECu;
inline constexpr uint32_t P77_3_ADDR_06088AED = 0x06088AEDu;
inline constexpr uint32_t P77_3_ADDR_06088AEE = 0x06088AEEu;
inline constexpr uint32_t P77_3_ADDR_06088AEF = 0x06088AEFu;
inline constexpr uint32_t P77_3_ADDR_06088AF1 = 0x06088AF1u;
inline constexpr uint32_t P77_3_ADDR_06088B04 = 0x06088B04u;
inline constexpr uint32_t P77_3_ADDR_06088B05 = 0x06088B05u;
inline constexpr uint32_t P77_3_ADDR_06088B07 = 0x06088B07u;
inline constexpr uint32_t P77_3_ADDR_06088B08 = 0x06088B08u;
inline constexpr uint32_t P77_3_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P77_3_ADDR_06088B0C = 0x06088B0Cu;
inline constexpr uint32_t P77_3_ADDR_06088B0D = 0x06088B0Du;
inline constexpr uint32_t P77_3_ADDR_06088B11 = 0x06088B11u;
inline constexpr uint32_t P77_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P77_3_ADDR_06088E28 = 0x06088E28u;
inline constexpr uint32_t P77_3_ADDR_060917B6 = 0x060917B6u;
inline constexpr uint32_t P77_3_ADDR_06093218 = 0x06093218u;
inline constexpr uint32_t P77_3_ADDR_060964DC = 0x060964DCu;
inline constexpr uint32_t P77_3_ADDR_060964E0 = 0x060964E0u;
inline constexpr uint32_t P77_3_ADDR_060964E4 = 0x060964E4u;
inline constexpr uint32_t P77_3_ADDR_060964E8 = 0x060964E8u;
inline constexpr uint32_t P77_3_ADDR_060964EC = 0x060964ECu;
inline constexpr uint32_t P77_3_ADDR_060964F0 = 0x060964F0u;
inline constexpr uint32_t P77_3_ADDR_060964F4 = 0x060964F4u;
inline constexpr uint32_t P77_3_ADDR_060964F8 = 0x060964F8u;
inline constexpr uint32_t P77_3_ADDR_060964FC = 0x060964FCu;
inline constexpr uint32_t P77_3_ADDR_06096520 = 0x06096520u;
inline constexpr uint32_t P77_3_ADDR_06096521 = 0x06096521u;
inline constexpr uint32_t P77_3_ADDR_06096522 = 0x06096522u;
inline constexpr uint32_t P77_3_ADDR_06096524 = 0x06096524u;
inline constexpr uint32_t P77_3_ADDR_0609662C = 0x0609662Cu;
inline constexpr uint32_t P77_3_ADDR_0609682C = 0x0609682Cu;
inline constexpr uint32_t P77_3_ADDR_06096A2E = 0x06096A2Eu;
inline constexpr uint32_t P77_3_ADDR_06096A30 = 0x06096A30u;
inline constexpr uint32_t P77_3_ADDR_06096A38 = 0x06096A38u;
inline constexpr uint32_t P77_3_ADDR_06096A40 = 0x06096A40u;
inline constexpr uint32_t P77_3_ADDR_06096A45 = 0x06096A45u;
inline constexpr uint32_t P77_3_ADDR_06096A46 = 0x06096A46u;
inline constexpr uint32_t P77_3_ADDR_06096A60 = 0x06096A60u;
inline constexpr uint32_t P77_3_ADDR_06096A64 = 0x06096A64u;
inline constexpr uint32_t P77_3_ADDR_0609BA94 = 0x0609BA94u;
inline constexpr uint32_t P77_3_ADDR_0609BA98 = 0x0609BA98u;
inline constexpr uint32_t P77_3_ADDR_060ABEA0 = 0x060ABEA0u;

// --- Guest sprite-sequence table addresses used by 0x06008FDC ---

inline constexpr uint32_t P77_3_ADDR_06081F49 = 0x06081F49u;
inline constexpr uint32_t P77_3_ADDR_06081F5B = 0x06081F5Bu;
inline constexpr uint32_t P77_3_ADDR_06081F64 = 0x06081F64u;
inline constexpr uint32_t P77_3_ADDR_06081F6D = 0x06081F6Du;
inline constexpr uint32_t P77_3_ADDR_06081F70 = 0x06081F70u;
inline constexpr uint32_t P77_3_ADDR_06081F79 = 0x06081F79u;
inline constexpr uint32_t P77_3_ADDR_06081F82 = 0x06081F82u;
inline constexpr uint32_t P77_3_ADDR_06081F91 = 0x06081F91u;
inline constexpr uint32_t P77_3_ADDR_06081FA8 = 0x06081FA8u;
inline constexpr uint32_t P77_3_ADDR_06081FB7 = 0x06081FB7u;
inline constexpr uint32_t P77_3_ADDR_06081FC0 = 0x06081FC0u;
inline constexpr uint32_t P77_3_ADDR_06081FCF = 0x06081FCFu;
inline constexpr uint32_t P77_3_ADDR_06081FEA = 0x06081FEAu;
inline constexpr uint32_t P77_3_ADDR_06082005 = 0x06082005u;
inline constexpr uint32_t P77_3_ADDR_0608201A = 0x0608201Au;
inline constexpr uint32_t P77_3_ADDR_0608202D = 0x0608202Du;

// --- Guest subroutine targets ---

inline constexpr uint32_t P77_3_FUNC_002E23BE = 0x002E23BEu;
inline constexpr uint32_t P77_3_FUNC_002E2854 = 0x002E2854u;
inline constexpr uint32_t P77_3_FUNC_002E3B38 = 0x002E3B38u;
inline constexpr uint32_t P77_3_FUNC_002E3F24 = 0x002E3F24u;
inline constexpr uint32_t P77_3_FUNC_0600442E = 0x0600442Eu;
inline constexpr uint32_t P77_3_FUNC_0600444E = 0x0600444Eu;
inline constexpr uint32_t P77_3_FUNC_060049A0 = 0x060049A0u;
inline constexpr uint32_t P77_3_FUNC_06004AF0 = 0x06004AF0u;
inline constexpr uint32_t P77_3_FUNC_06004F00 = 0x06004F00u;
inline constexpr uint32_t P77_3_FUNC_06005164 = 0x06005164u;
inline constexpr uint32_t P77_3_FUNC_060051F6 = 0x060051F6u;
inline constexpr uint32_t P77_3_FUNC_06006376 = 0x06006376u;
inline constexpr uint32_t P77_3_FUNC_06007270 = 0x06007270u;
inline constexpr uint32_t P77_3_FUNC_06008574 = 0x06008574u;
inline constexpr uint32_t P77_3_FUNC_060085A8 = 0x060085A8u;
inline constexpr uint32_t P77_3_FUNC_06008DF6 = 0x06008DF6u;
inline constexpr uint32_t P77_3_FUNC_0600953A = 0x0600953Au;
inline constexpr uint32_t P77_3_FUNC_06009708 = 0x06009708u;
inline constexpr uint32_t P77_3_FUNC_0600A17C = 0x0600A17Cu;
inline constexpr uint32_t P77_3_FUNC_0600A2EE = 0x0600A2EEu;
inline constexpr uint32_t P77_3_FUNC_0600A3FA = 0x0600A3FAu;
inline constexpr uint32_t P77_3_FUNC_0600A47C = 0x0600A47Cu;
inline constexpr uint32_t P77_3_FUNC_0600AE92 = 0x0600AE92u;
inline constexpr uint32_t P77_3_FUNC_0600AF04 = 0x0600AF04u;
inline constexpr uint32_t P77_3_FUNC_0600B22C = 0x0600B22Cu;
inline constexpr uint32_t P77_3_FUNC_0600B338 = 0x0600B338u;
inline constexpr uint32_t P77_3_FUNC_0600B4B0 = 0x0600B4B0u;
inline constexpr uint32_t P77_3_FUNC_0600BD74 = 0x0600BD74u;
inline constexpr uint32_t P77_3_FUNC_0600C11E = 0x0600C11Eu;
inline constexpr uint32_t P77_3_FUNC_0600EE24 = 0x0600EE24u;
inline constexpr uint32_t P77_3_FUNC_060137E8 = 0x060137E8u;
inline constexpr uint32_t P77_3_FUNC_06014C9E = 0x06014C9Eu;
inline constexpr uint32_t P77_3_FUNC_06014D08 = 0x06014D08u;
inline constexpr uint32_t P77_3_FUNC_060750E4 = 0x060750E4u;
inline constexpr uint32_t P77_3_FUNC_060750F8 = 0x060750F8u;
inline constexpr uint32_t P77_3_FUNC_06075114 = 0x06075114u;
inline constexpr uint32_t P77_3_FUNC_06078498 = 0x06078498u;

inline constexpr uint32_t P77_3_WAIT_ITER_LIMIT = 0x000AAE60u;

/// @brief Compute 32-byte palette block offset `(idx & 7) << 5` used in `0x0600A994`.
inline constexpr uint32_t p77_3_palette_offset(int8_t idx) {
    return static_cast<uint32_t>((static_cast<int32_t>(idx) & 7) << 5);
}

/// @brief Compute 2-byte-strided high-nibble table index `(val >> 4) << 1` used in `0x06008FDC`.
inline constexpr uint32_t p77_3_nibble_table_index(uint8_t val) {
    return static_cast<uint32_t>((val >> 4) << 1);
}

/// @brief Compute screen-relative X `obj_x - cam_x` used in `0x06008FDC`.
inline constexpr int32_t p77_3_rel_x(int16_t obj_x, int16_t cam_x) {
    return static_cast<int32_t>(obj_x) - static_cast<int32_t>(cam_x);
}

/// @brief Compute screen-relative Y `obj_y - (obj_z >> 1) - cam_y` used in `0x06008FDC`.
inline constexpr int32_t p77_3_rel_y(int16_t obj_y, int16_t obj_z, int16_t cam_y) {
    return static_cast<int32_t>(obj_y) - (static_cast<int32_t>(obj_z) >> 1) - static_cast<int32_t>(cam_y);
}

/// @brief Compute HUD/shadow bar Y `b33 + rel_y + ((b34 - b33) >> 1) + (w12 >> 1)` used in `0x06008FDC`.
inline constexpr int32_t p77_3_hud_bar_y(int8_t b33, int8_t b34, int16_t w12, int32_t rel_y) {
    return static_cast<int32_t>(b33) + rel_y + ((static_cast<int32_t>(b34) - static_cast<int32_t>(b33)) >> 1) +
           (static_cast<int32_t>(w12) >> 1);
}

} // namespace thor::game
