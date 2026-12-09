#pragma once
/**
 * @file p157_set07_52.hpp
 * @brief Address contracts for SET07 packet-52 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest register/state addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DCA28: update 16-bit fields at 0x060E6F4A..0x060E6F54 with 0x060D936C sync.
inline constexpr uint32_t P157_SET07_52_ENTRY_060DCA28 = 0x060DCA28u;
/// @brief Entry 0x060DD07C: mask 16-bit fields at 0x060E6F28..0x060E6F2E with 0x060D936C sync.
inline constexpr uint32_t P157_SET07_52_ENTRY_060DD07C = 0x060DD07Cu;
/// @brief Entry 0x060DD1E8: mask 16-bit fields at 0x060E6F36..0x060E6F3C with 0x060D936C sync.
inline constexpr uint32_t P157_SET07_52_ENTRY_060DD1E8 = 0x060DD1E8u;
/// @brief Entry 0x060E3984: poll stream/drive status and scan 8 channels via 0x060E3A76/0x060E3AEE.
inline constexpr uint32_t P157_SET07_52_ENTRY_060E3984 = 0x060E3984u;

/// @brief Callee targets dispatched inside packet-52 entries.
inline constexpr uint32_t P157_SET07_52_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.
inline constexpr uint32_t P157_SET07_52_TARGET_060D947C = 0x060D947Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_52_TARGET_060DDE60 = 0x060DDE60u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_52_TARGET_060E3548 = 0x060E3548u; ///< Promoted in packet 41.
inline constexpr uint32_t P157_SET07_52_TARGET_060E3A76 = 0x060E3A76u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_52_TARGET_060E3AEE = 0x060E3AEEu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_52_TARGET_060E4538 = 0x060E4538u; ///< Promoted in packet 18.
inline constexpr uint32_t P157_SET07_52_TARGET_060E4568 = 0x060E4568u; ///< Promoted in packet 48.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-52 entries.
inline constexpr uint32_t P157_SET07_52_RET_060DCA48 = 0x060DCA48u;
inline constexpr uint32_t P157_SET07_52_RET_060DCA62 = 0x060DCA62u;
inline constexpr uint32_t P157_SET07_52_RET_060DCA7C = 0x060DCA7Cu;
inline constexpr uint32_t P157_SET07_52_RET_060DCAB2 = 0x060DCAB2u;
inline constexpr uint32_t P157_SET07_52_RET_060DCACC = 0x060DCACCu;
inline constexpr uint32_t P157_SET07_52_RET_060DCAE6 = 0x060DCAE6u;
inline constexpr uint32_t P157_SET07_52_RET_060DD092 = 0x060DD092u;
inline constexpr uint32_t P157_SET07_52_RET_060DD0A6 = 0x060DD0A6u;
inline constexpr uint32_t P157_SET07_52_RET_060DD0B8 = 0x060DD0B8u;
inline constexpr uint32_t P157_SET07_52_RET_060DD0CE = 0x060DD0CEu;
inline constexpr uint32_t P157_SET07_52_RET_060DD0E4 = 0x060DD0E4u;
inline constexpr uint32_t P157_SET07_52_RET_060DD0FA = 0x060DD0FAu;
inline constexpr uint32_t P157_SET07_52_RET_060DD110 = 0x060DD110u;
inline constexpr uint32_t P157_SET07_52_RET_060DD126 = 0x060DD126u;
inline constexpr uint32_t P157_SET07_52_RET_060DD13C = 0x060DD13Cu;
inline constexpr uint32_t P157_SET07_52_RET_060DD1FE = 0x060DD1FEu;
inline constexpr uint32_t P157_SET07_52_RET_060DD212 = 0x060DD212u;
inline constexpr uint32_t P157_SET07_52_RET_060DD224 = 0x060DD224u;
inline constexpr uint32_t P157_SET07_52_RET_060DD23A = 0x060DD23Au;
inline constexpr uint32_t P157_SET07_52_RET_060DD250 = 0x060DD250u;
inline constexpr uint32_t P157_SET07_52_RET_060DD266 = 0x060DD266u;
inline constexpr uint32_t P157_SET07_52_RET_060DD27C = 0x060DD27Cu;
inline constexpr uint32_t P157_SET07_52_RET_060DD292 = 0x060DD292u;
inline constexpr uint32_t P157_SET07_52_RET_060DD2A8 = 0x060DD2A8u;
inline constexpr uint32_t P157_SET07_52_RET_060E39B8 = 0x060E39B8u;
inline constexpr uint32_t P157_SET07_52_RET_060E39C2 = 0x060E39C2u;
inline constexpr uint32_t P157_SET07_52_RET_060E39CE = 0x060E39CEu;
inline constexpr uint32_t P157_SET07_52_RET_060E39D4 = 0x060E39D4u;
inline constexpr uint32_t P157_SET07_52_RET_060E39EC = 0x060E39ECu;
inline constexpr uint32_t P157_SET07_52_RET_060E39F6 = 0x060E39F6u;
inline constexpr uint32_t P157_SET07_52_RET_060E3A16 = 0x060E3A16u;
inline constexpr uint32_t P157_SET07_52_RET_060E3A1E = 0x060E3A1Eu;
inline constexpr uint32_t P157_SET07_52_RET_060E3A3E = 0x060E3A3Eu;

/// @brief Guest global addresses (WRAM-H) referenced by packet-52 entries.
inline constexpr uint32_t P157_SET07_52_ADDR_REG_BASE_060E6F28 = 0x060E6F28u;
inline constexpr uint32_t P157_SET07_52_ADDR_REG_BASE_060E6F36 = 0x060E6F36u;
inline constexpr uint32_t P157_SET07_52_ADDR_REG_BASE_060E6F46 = 0x060E6F46u;
inline constexpr uint32_t P157_SET07_52_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;
inline constexpr uint32_t P157_SET07_52_ADDR_STATE_060E763C = 0x060E763Cu;

} // namespace thor::game
