#pragma once
/**
 * @file p78_0th2_3.hpp
 * @brief Recovered constants and pure helpers for Batch P78 Packet-3 function (`0x002E559C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`TH2.LOW`).
 */

#include <cstdint>

namespace thor::game {

inline constexpr uint32_t P78_3_ADDR_002EC7F3 = 0x002EC7F3u;
inline constexpr uint32_t P78_3_ADDR_002EC95C = 0x002EC95Cu;
inline constexpr uint32_t P78_3_ADDR_002EC96D = 0x002EC96Du;
inline constexpr uint32_t P78_3_ADDR_002EC980 = 0x002EC980u;
inline constexpr uint32_t P78_3_ADDR_002EC984 = 0x002EC984u;
inline constexpr uint32_t P78_3_ADDR_002EC99A = 0x002EC99Au;
inline constexpr uint32_t P78_3_ADDR_002EC9B0 = 0x002EC9B0u;
inline constexpr uint32_t P78_3_ADDR_002EC9C6 = 0x002EC9C6u;
inline constexpr uint32_t P78_3_ADDR_002EC9DC = 0x002EC9DCu;
inline constexpr uint32_t P78_3_ADDR_002FDF3C = 0x002FDF3Cu;
inline constexpr uint32_t P78_3_ADDR_06082E0C = 0x06082E0Cu;
inline constexpr uint32_t P78_3_ADDR_06088684 = 0x06088684u;
inline constexpr uint32_t P78_3_ADDR_06088708 = 0x06088708u;
inline constexpr uint32_t P78_3_ADDR_0608870A = 0x0608870Au;
inline constexpr uint32_t P78_3_ADDR_0608893C = 0x0608893Cu;
inline constexpr uint32_t P78_3_ADDR_06088950 = 0x06088950u;
inline constexpr uint32_t P78_3_ADDR_06088964 = 0x06088964u;
inline constexpr uint32_t P78_3_ADDR_06088978 = 0x06088978u;
inline constexpr uint32_t P78_3_ADDR_0608898C = 0x0608898Cu;
inline constexpr uint32_t P78_3_ADDR_060889A0 = 0x060889A0u;
inline constexpr uint32_t P78_3_ADDR_060889AA = 0x060889AAu;
inline constexpr uint32_t P78_3_ADDR_060889B4 = 0x060889B4u;
inline constexpr uint32_t P78_3_ADDR_060889C0 = 0x060889C0u;
inline constexpr uint32_t P78_3_ADDR_06088B0A = 0x06088B0Au;
inline constexpr uint32_t P78_3_ADDR_06088D14 = 0x06088D14u;
inline constexpr uint32_t P78_3_ADDR_06096520 = 0x06096520u;
inline constexpr uint32_t P78_3_ADDR_06096522 = 0x06096522u;
inline constexpr uint32_t P78_3_ADDR_06096A2E = 0x06096A2Eu;
inline constexpr uint32_t P78_3_ADDR_06096A30 = 0x06096A30u;
inline constexpr uint32_t P78_3_ADDR_060B3D0C = 0x060B3D0Cu;
inline constexpr uint32_t P78_3_ADDR_060B3D18 = 0x060B3D18u;
inline constexpr uint32_t P78_3_ADDR_060D3D18 = 0x060D3D18u;
inline constexpr uint32_t P78_3_ADDR_25F00000 = 0x25F00000u;

inline constexpr uint32_t P78_3_FUNC_002E547C = 0x002E547Cu;
inline constexpr uint32_t P78_3_FUNC_002E5554 = 0x002E5554u;
inline constexpr uint32_t P78_3_FUNC_002E73FC = 0x002E73FCu;
inline constexpr uint32_t P78_3_FUNC_002E7740 = 0x002E7740u;
inline constexpr uint32_t P78_3_FUNC_002E7E60 = 0x002E7E60u;
inline constexpr uint32_t P78_3_FUNC_002E8596 = 0x002E8596u;
inline constexpr uint32_t P78_3_FUNC_002E85D0 = 0x002E85D0u;
inline constexpr uint32_t P78_3_FUNC_002E892A = 0x002E892Au;
inline constexpr uint32_t P78_3_FUNC_002EA416 = 0x002EA416u;
inline constexpr uint32_t P78_3_FUNC_06004108 = 0x06004108u;
inline constexpr uint32_t P78_3_FUNC_06004E34 = 0x06004E34u;
inline constexpr uint32_t P78_3_FUNC_0600504C = 0x0600504Cu;
inline constexpr uint32_t P78_3_FUNC_060050C4 = 0x060050C4u;
inline constexpr uint32_t P78_3_FUNC_0600A17C = 0x0600A17Cu;
inline constexpr uint32_t P78_3_FUNC_0600A1AC = 0x0600A1ACu;
inline constexpr uint32_t P78_3_FUNC_0600A1EC = 0x0600A1ECu;
inline constexpr uint32_t P78_3_FUNC_06014C9E = 0x06014C9Eu;
inline constexpr uint32_t P78_3_FUNC_06014CA2 = 0x06014CA2u;
inline constexpr uint32_t P78_3_FUNC_06014D08 = 0x06014D08u;
inline constexpr uint32_t P78_3_FUNC_06015250 = 0x06015250u;

/// @brief Pack 4 name bytes into big-endian 32-bit leaderboard word (`0x002E5CB0`).
inline constexpr uint32_t p78_3_pack_name4(uint8_t b0, uint8_t b1, uint8_t b2, uint8_t b3) {
    return (static_cast<uint32_t>(b0) << 24) |
           (static_cast<uint32_t>(b1) << 16) |
           (static_cast<uint32_t>(b2) << 8) |
           static_cast<uint32_t>(b3);
}

} // namespace thor::game
