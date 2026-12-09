#pragma once
/**
 * @file p157_set07_34.hpp
 * @brief Address contracts for SET07 packet-34 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee/tail targets, return PCs, and guest table/global addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DECAA: null-guard tail-call 0x060DEF96(-11) or init slot via 0x060DE474 / 0x060E24FC.
inline constexpr uint32_t P157_SET07_34_ENTRY_060DECAA = 0x060DECAAu;
/// @brief Entry 0x060E1E0C: check *(R4+56)==4, else range-check *(R4+16) and tail-jump via table.
inline constexpr uint32_t P157_SET07_34_ENTRY_060E1E0C = 0x060E1E0Cu;
/// @brief Entry 0x060E519C: packet-0x52 helper calling 0x060E0D8C and 0x060E0DA2(0x40, buf).
inline constexpr uint32_t P157_SET07_34_ENTRY_060E519C = 0x060E519Cu;
/// @brief Entry 0x060E53F0: packet-0x61 helper calling 0x060E0D8C and 0x060E0DA2(0x80, buf).
inline constexpr uint32_t P157_SET07_34_ENTRY_060E53F0 = 0x060E53F0u;
/// @brief Entry 0x060E5448: packet-0x62 helper calling 0x060E0D8C and 0x060E0DA2(0x80, buf).
inline constexpr uint32_t P157_SET07_34_ENTRY_060E5448 = 0x060E5448u;

/// @brief Callee and tail-jump targets dispatched inside packet-34 entries.
inline constexpr uint32_t P157_SET07_34_TARGET_060DE474 = 0x060DE474u; ///< Promoted in packet 26.
inline constexpr uint32_t P157_SET07_34_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_34_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_34_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_34_TARGET_060E24FC = 0x060E24FCu; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-34 entries.
inline constexpr uint32_t P157_SET07_34_RET_060DECD2 = 0x060DECD2u;
inline constexpr uint32_t P157_SET07_34_RET_060DECDA = 0x060DECDAu;
inline constexpr uint32_t P157_SET07_34_RET_060E51AE = 0x060E51AEu;
inline constexpr uint32_t P157_SET07_34_RET_060E51E0 = 0x060E51E0u;
inline constexpr uint32_t P157_SET07_34_RET_060E5402 = 0x060E5402u;
inline constexpr uint32_t P157_SET07_34_RET_060E5434 = 0x060E5434u;
inline constexpr uint32_t P157_SET07_34_RET_060E545A = 0x060E545Au;
inline constexpr uint32_t P157_SET07_34_RET_060E548C = 0x060E548Cu;

/// @brief Guest global pointer and dispatch tables read/written by packet-34 entries (WRAM-H).
inline constexpr uint32_t P157_SET07_34_ADDR_CTX_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_34_ADDR_DISPATCH_TABLE_060E5F24 = 0x060E5F24u;
inline constexpr uint32_t P157_SET07_34_ADDR_RANGE_HANDLER_060E5F48 = 0x060E5F48u;

} // namespace thor::game
