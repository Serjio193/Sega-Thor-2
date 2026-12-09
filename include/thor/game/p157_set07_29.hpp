#pragma once
/**
 * @file p157_set07_29.hpp
 * @brief Address contracts for SET07 packet-29 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E54EC: packet-0x64 helper calling 0x060E0D8C and 0x060E0DA2(0x80, buf).
inline constexpr uint32_t P157_SET07_29_ENTRY_060E54EC = 0x060E54ECu;
/// @brief Entry 0x060E5BAE: packet-0x44 helper calling 0x060E0D8C and 0x060E0DA2(0x40, buf).
inline constexpr uint32_t P157_SET07_29_ENTRY_060E5BAE = 0x060E5BAEu;
/// @brief Entry 0x060E5D04: packet-0x48 helper calling 0x060E0D8C and 0x060E0DA2(0x40, buf).
inline constexpr uint32_t P157_SET07_29_ENTRY_060E5D04 = 0x060E5D04u;
/// @brief Entry 0x060D90E4: calls 0x060DE2BE, 0x060D8C20, 0x060DE612, and conditionally 0x060D9194.
inline constexpr uint32_t P157_SET07_29_ENTRY_060D90E4 = 0x060D90E4u;
/// @brief Entry 0x060DDC74: packet-0x03 helper calling 0x060E0D8C and 0x060E0D9E(0) and storing *(buf+12) to *R5.
inline constexpr uint32_t P157_SET07_29_ENTRY_060DDC74 = 0x060DDC74u;

/// @brief Callee targets dispatched inside packet-29 entries.
inline constexpr uint32_t P157_SET07_29_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_29_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_29_TARGET_060E0D9E = 0x060E0D9Eu; ///< Promoted in P156 set 1.
inline constexpr uint32_t P157_SET07_29_TARGET_060DE2BE = 0x060DE2BEu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_29_TARGET_060D8C20 = 0x060D8C20u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_29_TARGET_060DE612 = 0x060DE612u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_29_TARGET_060D9194 = 0x060D9194u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-29 entries.
inline constexpr uint32_t P157_SET07_29_RET_060E54FC = 0x060E54FCu;
inline constexpr uint32_t P157_SET07_29_RET_060E5524 = 0x060E5524u;
inline constexpr uint32_t P157_SET07_29_RET_060E5BBE = 0x060E5BBEu;
inline constexpr uint32_t P157_SET07_29_RET_060E5BE6 = 0x060E5BE6u;
inline constexpr uint32_t P157_SET07_29_RET_060E5D14 = 0x060E5D14u;
inline constexpr uint32_t P157_SET07_29_RET_060E5D3C = 0x060E5D3Cu;
inline constexpr uint32_t P157_SET07_29_RET_060D90F6 = 0x060D90F6u;
inline constexpr uint32_t P157_SET07_29_RET_060D9106 = 0x060D9106u;
inline constexpr uint32_t P157_SET07_29_RET_060D9116 = 0x060D9116u;
inline constexpr uint32_t P157_SET07_29_RET_060D9122 = 0x060D9122u;
inline constexpr uint32_t P157_SET07_29_RET_060DDC84 = 0x060DDC84u;
inline constexpr uint32_t P157_SET07_29_RET_060DDCA4 = 0x060DDCA4u;

/// @brief Guest global address written and read by 0x060D90E4 (Master SH-2 WRAM-H).
inline constexpr uint32_t P157_SET07_29_ADDR_STATUS_060EB204 = 0x060EB204u;

} // namespace thor::game
