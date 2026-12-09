#pragma once
/**
 * @file p157_set07_50.hpp
 * @brief Address contracts for SET07 packet-50 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest register/buffer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E29C4: stream chunk read/adjust via 0x060E33C6, 0x060E3B52, 0x060E2240, 0x060E2AD4.
inline constexpr uint32_t P157_SET07_50_ENTRY_060E29C4 = 0x060E29C4u;
/// @brief Entry 0x060DDCC8: build 8-byte command packet on stack and submit via 0x060E0DA2.
inline constexpr uint32_t P157_SET07_50_ENTRY_060DDCC8 = 0x060DDCC8u;
/// @brief Entry 0x060E109E: iterate/copy stream directory entries via 0x060E1144/1398/060D9AD0/16BE/060D9B10.
inline constexpr uint32_t P157_SET07_50_ENTRY_060E109E = 0x060E109Eu;
/// @brief Entry 0x060DD2C4: clear/mask 16-bit fields at 0x060E6F3E..0x060E6F44 with 0x060D936C sync calls.
inline constexpr uint32_t P157_SET07_50_ENTRY_060DD2C4 = 0x060DD2C4u;

/// @brief Callee targets dispatched inside packet-50 entries.
inline constexpr uint32_t P157_SET07_50_TARGET_060D936C = 0x060D936Cu; ///< Promoted in packet 45.
inline constexpr uint32_t P157_SET07_50_TARGET_060D9AD0 = 0x060D9AD0u; ///< Promoted in packet 10.
inline constexpr uint32_t P157_SET07_50_TARGET_060D9B10 = 0x060D9B10u; ///< Promoted in packet 22.
inline constexpr uint32_t P157_SET07_50_TARGET_060DDE88 = 0x060DDE88u; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_50_TARGET_060DDE9A = 0x060DDE9Au; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_50_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_50_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in packet 15.
inline constexpr uint32_t P157_SET07_50_TARGET_060E1144 = 0x060E1144u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_50_TARGET_060E1398 = 0x060E1398u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_50_TARGET_060E16BE = 0x060E16BEu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_50_TARGET_060E2240 = 0x060E2240u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_50_TARGET_060E2AD4 = 0x060E2AD4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_50_TARGET_060E33C6 = 0x060E33C6u; ///< Promoted in packet 37.
inline constexpr uint32_t P157_SET07_50_TARGET_060E3B52 = 0x060E3B52u; ///< Promoted in packet 17.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-50 entries.
inline constexpr uint32_t P157_SET07_50_RET_060DD2DA = 0x060DD2DAu;
inline constexpr uint32_t P157_SET07_50_RET_060DD2EE = 0x060DD2EEu;
inline constexpr uint32_t P157_SET07_50_RET_060DD300 = 0x060DD300u;
inline constexpr uint32_t P157_SET07_50_RET_060DD316 = 0x060DD316u;
inline constexpr uint32_t P157_SET07_50_RET_060DD32C = 0x060DD32Cu;
inline constexpr uint32_t P157_SET07_50_RET_060DD33A = 0x060DD33Au;
inline constexpr uint32_t P157_SET07_50_RET_060DD350 = 0x060DD350u;
inline constexpr uint32_t P157_SET07_50_RET_060DD366 = 0x060DD366u;
inline constexpr uint32_t P157_SET07_50_RET_060DDCDE = 0x060DDCDEu;
inline constexpr uint32_t P157_SET07_50_RET_060DDD32 = 0x060DDD32u;
inline constexpr uint32_t P157_SET07_50_RET_060DDD3C = 0x060DDD3Cu;
inline constexpr uint32_t P157_SET07_50_RET_060DDD48 = 0x060DDD48u;
inline constexpr uint32_t P157_SET07_50_RET_060DDD56 = 0x060DDD56u;
inline constexpr uint32_t P157_SET07_50_RET_060E10BE = 0x060E10BEu;
inline constexpr uint32_t P157_SET07_50_RET_060E10D2 = 0x060E10D2u;
inline constexpr uint32_t P157_SET07_50_RET_060E1102 = 0x060E1102u;
inline constexpr uint32_t P157_SET07_50_RET_060E1112 = 0x060E1112u;
inline constexpr uint32_t P157_SET07_50_RET_060E1120 = 0x060E1120u;
inline constexpr uint32_t P157_SET07_50_RET_060E29E8 = 0x060E29E8u;
inline constexpr uint32_t P157_SET07_50_RET_060E2A12 = 0x060E2A12u;
inline constexpr uint32_t P157_SET07_50_RET_060E2A3E = 0x060E2A3Eu;
inline constexpr uint32_t P157_SET07_50_RET_060E2A44 = 0x060E2A44u;

/// @brief Guest global addresses (WRAM-H) referenced by 0x060DD2C4.
inline constexpr uint32_t P157_SET07_50_ADDR_REG_BASE_060E6F3E = 0x060E6F3Eu;
inline constexpr uint32_t P157_SET07_50_ADDR_SYNC_ARG_060E6F58 = 0x060E6F58u;

} // namespace thor::game
