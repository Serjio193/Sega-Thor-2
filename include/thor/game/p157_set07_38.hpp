#pragma once
/**
 * @file p157_set07_38.hpp
 * @brief Address contracts for SET07 packet-38 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DE9C8: query/lock handle R4, call 0x060DE5A8, and store handle attribute to *R6.
inline constexpr uint32_t P157_SET07_38_ENTRY_060DE9C8 = 0x060DE9C8u;
/// @brief Entry 0x060DF286: acquire/dispatch descriptor via 0x060DF1CC, 0x060DEECA, 0x060DF094, 0x060E0E8C, 0x060DE3B0.
inline constexpr uint32_t P157_SET07_38_ENTRY_060DF286 = 0x060DF286u;
/// @brief Entry 0x060E1F40: check handle status (type==4) or tail-jump through vtable 0x060E5F48 / 0x060E5F24.
inline constexpr uint32_t P157_SET07_38_ENTRY_060E1F40 = 0x060E1F40u;
/// @brief Entry 0x060E552C: packet-0x65 helper calling 0x060E0D8C and 0x060E0DA2(0x100, buf).
inline constexpr uint32_t P157_SET07_38_ENTRY_060E552C = 0x060E552Cu;
/// @brief Entry 0x060E5590: packet-0x66 helper calling 0x060E0D8C and 0x060E0DA2(0x100, buf).
inline constexpr uint32_t P157_SET07_38_ENTRY_060E5590 = 0x060E5590u;

/// @brief Callee targets dispatched inside packet-38 entries.
inline constexpr uint32_t P157_SET07_38_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_38_TARGET_060DE5A8 = 0x060DE5A8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_38_TARGET_060E16FA = 0x060E16FAu; ///< Promoted in packet 17.
inline constexpr uint32_t P157_SET07_38_TARGET_060DF1CC = 0x060DF1CCu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_38_TARGET_060DEECA = 0x060DEECAu; ///< Promoted in packet 11.
inline constexpr uint32_t P157_SET07_38_TARGET_060DF094 = 0x060DF094u; ///< Promoted in packet 33.
inline constexpr uint32_t P157_SET07_38_TARGET_060E0E8C = 0x060E0E8Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_38_TARGET_060DE3B0 = 0x060DE3B0u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_38_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_38_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in packet 15.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-38 entries.
inline constexpr uint32_t P157_SET07_38_RET_060DE9DC = 0x060DE9DCu;
inline constexpr uint32_t P157_SET07_38_RET_060DE9F8 = 0x060DE9F8u;
inline constexpr uint32_t P157_SET07_38_RET_060DEA14 = 0x060DEA14u;
inline constexpr uint32_t P157_SET07_38_RET_060DEA22 = 0x060DEA22u;
inline constexpr uint32_t P157_SET07_38_RET_060DF296 = 0x060DF296u;
inline constexpr uint32_t P157_SET07_38_RET_060DF2A4 = 0x060DF2A4u;
inline constexpr uint32_t P157_SET07_38_RET_060DF2AE = 0x060DF2AEu;
inline constexpr uint32_t P157_SET07_38_RET_060DF2D2 = 0x060DF2D2u;
inline constexpr uint32_t P157_SET07_38_RET_060DF2DC = 0x060DF2DCu;
inline constexpr uint32_t P157_SET07_38_RET_060E5540 = 0x060E5540u;
inline constexpr uint32_t P157_SET07_38_RET_060E557C = 0x060E557Cu;
inline constexpr uint32_t P157_SET07_38_RET_060E55A4 = 0x060E55A4u;
inline constexpr uint32_t P157_SET07_38_RET_060E55E0 = 0x060E55E0u;

/// @brief Guest global addresses referenced by packet-38 entries (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_38_ADDR_STATE_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_38_ADDR_VTABLE_060E5F48 = 0x060E5F48u;
inline constexpr uint32_t P157_SET07_38_ADDR_VTABLE_060E5F24 = 0x060E5F24u;

} // namespace thor::game
