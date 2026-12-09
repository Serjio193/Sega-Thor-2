#pragma once
/**
 * @file p157_set07_36.hpp
 * @brief Address contracts for SET07 packet-36 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DE2BE: validates stream state/index at *0x060E75B8 + 0x98 and calls 0x060E0F6C.
inline constexpr uint32_t P157_SET07_36_ENTRY_060DE2BE = 0x060DE2BEu;
/// @brief Entry 0x060DF040: removes R4 entry via 0x060DEFD4 and compacts table at *0x060E75B8 + 52.
inline constexpr uint32_t P157_SET07_36_ENTRY_060DF040 = 0x060DF040u;
/// @brief Entry 0x060DEB44: probes ctx via 0x060DE5A8 and swaps field +88 (12 + 76) with R5.
inline constexpr uint32_t P157_SET07_36_ENTRY_060DEB44 = 0x060DEB44u;
/// @brief Entry 0x060DEBFA: probes ctx via 0x060DE5A8 and swaps field +104 (12 + 92) with R5.
inline constexpr uint32_t P157_SET07_36_ENTRY_060DEBFA = 0x060DEBFAu;
/// @brief Entry 0x060E3434: registers pending command slot in *0x060E763C and calls 0x060E3ED8.
inline constexpr uint32_t P157_SET07_36_ENTRY_060E3434 = 0x060E3434u;

/// @brief Callee targets dispatched inside packet-36 entries.
inline constexpr uint32_t P157_SET07_36_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_36_TARGET_060E0F6C = 0x060E0F6Cu; ///< Promoted in P151 set 2.
inline constexpr uint32_t P157_SET07_36_TARGET_060DEFD4 = 0x060DEFD4u; ///< Promoted in P157 packet 11.
inline constexpr uint32_t P157_SET07_36_TARGET_060DE5A8 = 0x060DE5A8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_36_TARGET_060E3ED8 = 0x060E3ED8u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-36 entries.
inline constexpr uint32_t P157_SET07_36_RET_060DE2DC = 0x060DE2DCu;
inline constexpr uint32_t P157_SET07_36_RET_060DE2FE = 0x060DE2FEu;
inline constexpr uint32_t P157_SET07_36_RET_060DE30E = 0x060DE30Eu;
inline constexpr uint32_t P157_SET07_36_RET_060DE314 = 0x060DE314u;
inline constexpr uint32_t P157_SET07_36_RET_060DF050 = 0x060DF050u;
inline constexpr uint32_t P157_SET07_36_RET_060DEB56 = 0x060DEB56u;
inline constexpr uint32_t P157_SET07_36_RET_060DEB6C = 0x060DEB6Cu;
inline constexpr uint32_t P157_SET07_36_RET_060DEB92 = 0x060DEB92u;
inline constexpr uint32_t P157_SET07_36_RET_060DEC0C = 0x060DEC0Cu;
inline constexpr uint32_t P157_SET07_36_RET_060DEC26 = 0x060DEC26u;
inline constexpr uint32_t P157_SET07_36_RET_060DEC4C = 0x060DEC4Cu;
inline constexpr uint32_t P157_SET07_36_RET_060E347E = 0x060E347Eu;

/// @brief Guest global pointer cells read by packet-36 entries (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_36_ADDR_CTX_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_36_ADDR_CTX_060E763C = 0x060E763Cu;

} // namespace thor::game
