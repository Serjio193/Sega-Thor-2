#pragma once
/**
 * @file p157_set07_47.hpp
 * @brief Address contracts for SET07 packet-47 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest global table address.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DE180: open/init stream handle or fallback to 0x060DE320/0x060DE544/0x060E0E8C/0x060DE3B0.
inline constexpr uint32_t P157_SET07_47_ENTRY_060DE180 = 0x060DE180u;
/// @brief Entry 0x060DE3CC: seek stream handle (mode 0/1/2) via vtable +8/+12 and 0x060DE544/0x060DEF96.
inline constexpr uint32_t P157_SET07_47_ENTRY_060DE3CC = 0x060DE3CCu;
/// @brief Entry 0x060E24FC: seek/open secondary stream via 0x060E25E2, 0x060E2DA2, 0x060E2598, 0x060E2D54, 0x060E2DE6.
inline constexpr uint32_t P157_SET07_47_ENTRY_060E24FC = 0x060E24FCu;
/// @brief Entry 0x060E526C: packet-0x54 helper calling 0x060E0D8C and 0x060E0D9E(0) and unpacking 24-bit + 4 bytes.
inline constexpr uint32_t P157_SET07_47_ENTRY_060E526C = 0x060E526Cu;

/// @brief Callee targets dispatched inside packet-47 entries.
inline constexpr uint32_t P157_SET07_47_TARGET_060DE320 = 0x060DE320u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060DE3B0 = 0x060DE3B0u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060DE544 = 0x060DE544u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060DEF96 = 0x060DEF96u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_47_TARGET_060E0D9E = 0x060E0D9Eu; ///< Promoted in p156.
inline constexpr uint32_t P157_SET07_47_TARGET_060E0E8C = 0x060E0E8Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060E0FB4 = 0x060E0FB4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060E2598 = 0x060E2598u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060E25E2 = 0x060E25E2u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060E2D54 = 0x060E2D54u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060E2DA2 = 0x060E2DA2u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_47_TARGET_060E2DE6 = 0x060E2DE6u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-47 entries.
inline constexpr uint32_t P157_SET07_47_RET_060DE19E = 0x060DE19Eu;
inline constexpr uint32_t P157_SET07_47_RET_060DE1AC = 0x060DE1ACu;
inline constexpr uint32_t P157_SET07_47_RET_060DE1B6 = 0x060DE1B6u;
inline constexpr uint32_t P157_SET07_47_RET_060DE1E2 = 0x060DE1E2u;
inline constexpr uint32_t P157_SET07_47_RET_060DE204 = 0x060DE204u;
inline constexpr uint32_t P157_SET07_47_RET_060DE20E = 0x060DE20Eu;
inline constexpr uint32_t P157_SET07_47_RET_060DE214 = 0x060DE214u;
inline constexpr uint32_t P157_SET07_47_RET_060DE3E4 = 0x060DE3E4u;
inline constexpr uint32_t P157_SET07_47_RET_060DE410 = 0x060DE410u;
inline constexpr uint32_t P157_SET07_47_RET_060DE41C = 0x060DE41Cu;
inline constexpr uint32_t P157_SET07_47_RET_060DE434 = 0x060DE434u;
inline constexpr uint32_t P157_SET07_47_RET_060DE440 = 0x060DE440u;
inline constexpr uint32_t P157_SET07_47_RET_060DE44E = 0x060DE44Eu;
inline constexpr uint32_t P157_SET07_47_RET_060DE45A = 0x060DE45Au;
inline constexpr uint32_t P157_SET07_47_RET_060DE460 = 0x060DE460u;
inline constexpr uint32_t P157_SET07_47_RET_060E2512 = 0x060E2512u;
inline constexpr uint32_t P157_SET07_47_RET_060E2522 = 0x060E2522u;
inline constexpr uint32_t P157_SET07_47_RET_060E2540 = 0x060E2540u;
inline constexpr uint32_t P157_SET07_47_RET_060E2552 = 0x060E2552u;
inline constexpr uint32_t P157_SET07_47_RET_060E257E = 0x060E257Eu;
inline constexpr uint32_t P157_SET07_47_RET_060E5280 = 0x060E5280u;
inline constexpr uint32_t P157_SET07_47_RET_060E52AC = 0x060E52ACu;

/// @brief Guest WRAM-H pointer to stream table read by 0x060DE180 and 0x060DE3CC.
inline constexpr uint32_t P157_SET07_47_ADDR_STATE_060E75B8 = 0x060E75B8u;

} // namespace thor::game
