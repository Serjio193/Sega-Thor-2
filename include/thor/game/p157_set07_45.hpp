#pragma once
/**
 * @file p157_set07_45.hpp
 * @brief Address contracts for SET07 packet-45 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest global pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060D936C: bitfield insert R0 into *R2 using bit offset/width packed in R1.
inline constexpr uint32_t P157_SET07_45_ENTRY_060D936C = 0x060D936Cu;
/// @brief Entry 0x060E18C4: retry loop (1 or 2 attempts) calling 0x060E19BA on stream R4.
inline constexpr uint32_t P157_SET07_45_ENTRY_060E18C4 = 0x060E18C4u;
/// @brief Entry 0x060DE320: open/probe stream slot R4 via 0x060DEECA, 0x060E0F58/F6C, 0x060DF094, 0x060DEF96.
inline constexpr uint32_t P157_SET07_45_ENTRY_060DE320 = 0x060DE320u;
/// @brief Entry 0x060E26F2: map secondary stream state R5 (0..6+) to status code stored at *R6.
inline constexpr uint32_t P157_SET07_45_ENTRY_060E26F2 = 0x060E26F2u;

/// @brief Callee targets dispatched inside packet-45 entries.
inline constexpr uint32_t P157_SET07_45_TARGET_060DEECA = 0x060DEECAu; ///< Promoted in packet 11.
inline constexpr uint32_t P157_SET07_45_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_45_TARGET_060DF094 = 0x060DF094u; ///< Promoted in packet 33.
inline constexpr uint32_t P157_SET07_45_TARGET_060E0F58 = 0x060E0F58u; ///< Promoted in P151.
inline constexpr uint32_t P157_SET07_45_TARGET_060E0F6C = 0x060E0F6Cu; ///< Promoted in P151.
inline constexpr uint32_t P157_SET07_45_TARGET_060E19BA = 0x060E19BAu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_45_TARGET_060E3952 = 0x060E3952u; ///< Promoted in packet 21.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-45 entries.
inline constexpr uint32_t P157_SET07_45_RET_060DE346 = 0x060DE346u;
inline constexpr uint32_t P157_SET07_45_RET_060DE34E = 0x060DE34Eu;
inline constexpr uint32_t P157_SET07_45_RET_060DE358 = 0x060DE358u;
inline constexpr uint32_t P157_SET07_45_RET_060DE37E = 0x060DE37Eu;
inline constexpr uint32_t P157_SET07_45_RET_060DE38A = 0x060DE38Au;
inline constexpr uint32_t P157_SET07_45_RET_060DE392 = 0x060DE392u;
inline constexpr uint32_t P157_SET07_45_RET_060DE39C = 0x060DE39Cu;
inline constexpr uint32_t P157_SET07_45_RET_060DE3A4 = 0x060DE3A4u;
inline constexpr uint32_t P157_SET07_45_RET_060E191E = 0x060E191Eu;
inline constexpr uint32_t P157_SET07_45_RET_060E270C = 0x060E270Cu;

/// @brief Guest global pointer address (WRAM-H) dereferenced by 0x060DE320.
inline constexpr uint32_t P157_SET07_45_ADDR_STATE_060E75B8 = 0x060E75B8u;

} // namespace thor::game
