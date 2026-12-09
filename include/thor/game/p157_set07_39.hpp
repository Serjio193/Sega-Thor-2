#pragma once
/**
 * @file p157_set07_39.hpp
 * @brief Address contracts for SET07 packet-39 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest global pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DEE68: scan bitmask entries via 0x060E0F7E/0x060E0F92 and return 1-based index (or 0 if count < 0).
inline constexpr uint32_t P157_SET07_39_ENTRY_060DEE68 = 0x060DEE68u;
/// @brief Entry 0x060E0E8C: optional validate via 0x060DE5A8/0x060DE8DE, then dispatch 0x060E1030 or 0x060E109E.
inline constexpr uint32_t P157_SET07_39_ENTRY_060E0E8C = 0x060E0E8Cu;
/// @brief Entry 0x060E335E: check state/flags via *0x060E763C and 0x060E3548, then call 0x060DDE60/0x060E58D8.
inline constexpr uint32_t P157_SET07_39_ENTRY_060E335E = 0x060E335Eu;
/// @brief Entry 0x060E5C4C: packet-0x46 helper calling 0x060E0D8C and 0x060E0DA2(0x40, buf).
inline constexpr uint32_t P157_SET07_39_ENTRY_060E5C4C = 0x060E5C4Cu;
/// @brief Entry 0x060E5CAC: packet-0x47 helper calling 0x060E0D8C and 0x060E0D9E(0, req, resp), unpacking bytes.
inline constexpr uint32_t P157_SET07_39_ENTRY_060E5CAC = 0x060E5CACu;

/// @brief Callee targets dispatched inside packet-39 entries.
inline constexpr uint32_t P157_SET07_39_TARGET_060E0F7E = 0x060E0F7Eu; ///< Promoted in p154_set07_3.
inline constexpr uint32_t P157_SET07_39_TARGET_060E0F92 = 0x060E0F92u; ///< Promoted in p154_set07_4.
inline constexpr uint32_t P157_SET07_39_TARGET_060DE5A8 = 0x060DE5A8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_39_TARGET_060DE8DE = 0x060DE8DEu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_39_TARGET_060E1030 = 0x060E1030u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_39_TARGET_060E109E = 0x060E109Eu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_39_TARGET_060E3548 = 0x060E3548u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_39_TARGET_060DDE60 = 0x060DDE60u; ///< Promoted in p157_set07_3.
inline constexpr uint32_t P157_SET07_39_TARGET_060E58D8 = 0x060E58D8u; ///< Promoted in p157_set07_25.
inline constexpr uint32_t P157_SET07_39_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in p157_set07_15.
inline constexpr uint32_t P157_SET07_39_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in p157_set07_15.
inline constexpr uint32_t P157_SET07_39_TARGET_060E0D9E = 0x060E0D9Eu; ///< Promoted in p156_set07_1.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-39 entries.
inline constexpr uint32_t P157_SET07_39_RET_060DEE8C = 0x060DEE8Cu;
inline constexpr uint32_t P157_SET07_39_RET_060DEE96 = 0x060DEE96u;
inline constexpr uint32_t P157_SET07_39_RET_060E0EAE = 0x060E0EAEu;
inline constexpr uint32_t P157_SET07_39_RET_060E0EC2 = 0x060E0EC2u;
inline constexpr uint32_t P157_SET07_39_RET_060E0EDA = 0x060E0EDAu;
inline constexpr uint32_t P157_SET07_39_RET_060E0EE6 = 0x060E0EE6u;
inline constexpr uint32_t P157_SET07_39_RET_060E337C = 0x060E337Cu;
inline constexpr uint32_t P157_SET07_39_RET_060E33B0 = 0x060E33B0u;
inline constexpr uint32_t P157_SET07_39_RET_060E33B6 = 0x060E33B6u;
inline constexpr uint32_t P157_SET07_39_RET_060E5C60 = 0x060E5C60u;
inline constexpr uint32_t P157_SET07_39_RET_060E5C9C = 0x060E5C9Cu;
inline constexpr uint32_t P157_SET07_39_RET_060E5CBE = 0x060E5CBEu;
inline constexpr uint32_t P157_SET07_39_RET_060E5CDE = 0x060E5CDEu;

/// @brief Guest global pointers read/written by packet-39 entries (WRAM-H).
inline constexpr uint32_t P157_SET07_39_ADDR_CTX_060E763C  = 0x060E763Cu;
inline constexpr uint32_t P157_SET07_39_ADDR_FLAG_060E7640 = 0x060E7640u;

} // namespace thor::game
