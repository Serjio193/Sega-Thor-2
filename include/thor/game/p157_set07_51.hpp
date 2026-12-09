#pragma once
/**
 * @file p157_set07_51.hpp
 * @brief Address contracts for SET07 packet-51 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest buffer/pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060DB7E8: copy palette/tile blocks to VDP2 CRAM/VRAM via 0x060DB968.
inline constexpr uint32_t P157_SET07_51_ENTRY_060DB7E8 = 0x060DB7E8u;
/// @brief Entry 0x060E25E2: poll stream status via 0x060E3548 and map status code 0..10 to 0..6.
inline constexpr uint32_t P157_SET07_51_ENTRY_060E25E2 = 0x060E25E2u;
/// @brief Entry 0x060E1E5E: dispatch stream buffer transfer (state 4 or table @ 0x060E5F24).
inline constexpr uint32_t P157_SET07_51_ENTRY_060E1E5E = 0x060E1E5Eu;
/// @brief Entry 0x060E2BF0: allocate/open secondary stream handle at *0x060E75B8 + 0x438.
inline constexpr uint32_t P157_SET07_51_ENTRY_060E2BF0 = 0x060E2BF0u;

/// @brief Callee targets dispatched inside packet-51 entries.
inline constexpr uint32_t P157_SET07_51_TARGET_060DB968 = 0x060DB968u; ///< Promoted in packet 9.
inline constexpr uint32_t P157_SET07_51_TARGET_060DDE54 = 0x060DDE54u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_51_TARGET_060E1734 = 0x060E1734u; ///< Promoted in packet 19.
inline constexpr uint32_t P157_SET07_51_TARGET_060E2240 = 0x060E2240u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_51_TARGET_060E2AD4 = 0x060E2AD4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_51_TARGET_060E33C6 = 0x060E33C6u; ///< Promoted in packet 37.
inline constexpr uint32_t P157_SET07_51_TARGET_060E3548 = 0x060E3548u; ///< Promoted in packet 41.
inline constexpr uint32_t P157_SET07_51_TARGET_060E3B52 = 0x060E3B52u; ///< Promoted in packet 17.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-51 entries.
inline constexpr uint32_t P157_SET07_51_RET_060DB80E = 0x060DB80Eu;
inline constexpr uint32_t P157_SET07_51_RET_060DB830 = 0x060DB830u;
inline constexpr uint32_t P157_SET07_51_RET_060DB848 = 0x060DB848u;
inline constexpr uint32_t P157_SET07_51_RET_060DB856 = 0x060DB856u;
inline constexpr uint32_t P157_SET07_51_RET_060DB89A = 0x060DB89Au;
inline constexpr uint32_t P157_SET07_51_RET_060DB8A4 = 0x060DB8A4u;
inline constexpr uint32_t P157_SET07_51_RET_060DB8AE = 0x060DB8AEu;
inline constexpr uint32_t P157_SET07_51_RET_060DB8BA = 0x060DB8BAu;
inline constexpr uint32_t P157_SET07_51_RET_060DB8C6 = 0x060DB8C6u;
inline constexpr uint32_t P157_SET07_51_RET_060E1E84 = 0x060E1E84u;
inline constexpr uint32_t P157_SET07_51_RET_060E1EB2 = 0x060E1EB2u;
inline constexpr uint32_t P157_SET07_51_RET_060E1F28 = 0x060E1F28u;
inline constexpr uint32_t P157_SET07_51_RET_060E25F2 = 0x060E25F2u;
inline constexpr uint32_t P157_SET07_51_RET_060E2C2A = 0x060E2C2Au;
inline constexpr uint32_t P157_SET07_51_RET_060E2C3A = 0x060E2C3Au;
inline constexpr uint32_t P157_SET07_51_RET_060E2C7A = 0x060E2C7Au;
inline constexpr uint32_t P157_SET07_51_RET_060E2C80 = 0x060E2C80u;
inline constexpr uint32_t P157_SET07_51_RET_060E2CA8 = 0x060E2CA8u;

/// @brief Guest global addresses (WRAM-H) referenced by packet-51 entries.
inline constexpr uint32_t P157_SET07_51_ADDR_VTBL_060E5F24 = 0x060E5F24u;
inline constexpr uint32_t P157_SET07_51_ADDR_MODE_060E5FBA = 0x060E5FBAu;
inline constexpr uint32_t P157_SET07_51_ADDR_DST0_060E6018 = 0x060E6018u;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC0_060E601C = 0x060E601Cu;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC1_060E6044 = 0x060E6044u;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC2_060E608C = 0x060E608Cu;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC3_060E60CC = 0x060E60CCu;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC4_060E60DC = 0x060E60DCu;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC5_060E60FC = 0x060E60FCu;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC6_060E61FC = 0x060E61FCu;
inline constexpr uint32_t P157_SET07_51_ADDR_SRC7_060E6864 = 0x060E6864u;
inline constexpr uint32_t P157_SET07_51_ADDR_LEN0_060E6ECC = 0x060E6ECCu;
inline constexpr uint32_t P157_SET07_51_ADDR_LEN1_060E6ED0 = 0x060E6ED0u;
inline constexpr uint32_t P157_SET07_51_ADDR_FLAG_060E6ED4 = 0x060E6ED4u;
inline constexpr uint32_t P157_SET07_51_ADDR_PTR0_060E6ED8 = 0x060E6ED8u;
inline constexpr uint32_t P157_SET07_51_ADDR_PTR1_060E6EDC = 0x060E6EDCu;
inline constexpr uint32_t P157_SET07_51_ADDR_PTR2_060E6EF0 = 0x060E6EF0u;
inline constexpr uint32_t P157_SET07_51_ADDR_STATE_060E75B8 = 0x060E75B8u;

} // namespace thor::game
