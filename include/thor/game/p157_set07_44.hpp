#pragma once
/**
 * @file p157_set07_44.hpp
 * @brief Address contracts for SET07 packet-44 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest global pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E1320: read/dispatch stream status via 0x060E1240 and 0x060DE6BC.
inline constexpr uint32_t P157_SET07_44_ENTRY_060E1320 = 0x060E1320u;
/// @brief Entry 0x060E1B7C: build 40-byte DMA/transfer request on stack and call 0x060E4784/0x060E47E4/0x060E4758.
inline constexpr uint32_t P157_SET07_44_ENTRY_060E1B7C = 0x060E1B7Cu;
/// @brief Entry 0x060E23FC: update/reset secondary stream state via 0x060E2ABC/2D54/2DDA/2DE6/25E2.
inline constexpr uint32_t P157_SET07_44_ENTRY_060E23FC = 0x060E23FCu;
/// @brief Entry 0x060E3630: validate indices R4/R5 in *0x060E763C+24 and dispatch 0x060E4090.
inline constexpr uint32_t P157_SET07_44_ENTRY_060E3630 = 0x060E3630u;

/// @brief Callee targets dispatched inside packet-44 entries.
inline constexpr uint32_t P157_SET07_44_TARGET_060DE6BC = 0x060DE6BCu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_44_TARGET_060E1240 = 0x060E1240u; ///< Promoted in packet 16.
inline constexpr uint32_t P157_SET07_44_TARGET_060E25E2 = 0x060E25E2u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_44_TARGET_060E2ABC = 0x060E2ABCu; ///< Promoted in packet 16.
inline constexpr uint32_t P157_SET07_44_TARGET_060E2D54 = 0x060E2D54u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_44_TARGET_060E2DDA = 0x060E2DDAu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_44_TARGET_060E2DE6 = 0x060E2DE6u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_44_TARGET_060E4090 = 0x060E4090u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_44_TARGET_060E4758 = 0x060E4758u; ///< Authoritative fallback (OR 0x40000000).
inline constexpr uint32_t P157_SET07_44_TARGET_060E4784 = 0x060E4784u; ///< Authoritative fallback (SCU MMIO).
inline constexpr uint32_t P157_SET07_44_TARGET_060E47E4 = 0x060E47E4u; ///< Authoritative fallback (SCU/SR).

/// @brief Return PCs installed in PR before BSR/JSR inside packet-44 entries.
inline constexpr uint32_t P157_SET07_44_RET_060E132C = 0x060E132Cu;
inline constexpr uint32_t P157_SET07_44_RET_060E135E = 0x060E135Eu;
inline constexpr uint32_t P157_SET07_44_RET_060E1382 = 0x060E1382u;
inline constexpr uint32_t P157_SET07_44_RET_060E1BDC = 0x060E1BDCu;
inline constexpr uint32_t P157_SET07_44_RET_060E1BE2 = 0x060E1BE2u;
inline constexpr uint32_t P157_SET07_44_RET_060E1BEA = 0x060E1BEAu;
inline constexpr uint32_t P157_SET07_44_RET_060E2424 = 0x060E2424u;
inline constexpr uint32_t P157_SET07_44_RET_060E2436 = 0x060E2436u;
inline constexpr uint32_t P157_SET07_44_RET_060E243C = 0x060E243Cu;
inline constexpr uint32_t P157_SET07_44_RET_060E2446 = 0x060E2446u;
inline constexpr uint32_t P157_SET07_44_RET_060E244C = 0x060E244Cu;
inline constexpr uint32_t P157_SET07_44_RET_060E3692 = 0x060E3692u;

/// @brief Guest global pointer addresses (WRAM-H) read by packet-44 entries.
inline constexpr uint32_t P157_SET07_44_ADDR_STATE_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_44_ADDR_STATE_060E763C = 0x060E763Cu;

} // namespace thor::game
