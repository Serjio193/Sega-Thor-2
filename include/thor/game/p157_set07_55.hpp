#pragma once
/**
 * @file p157_set07_55.hpp
 * @brief Address contracts for SET07 packet-55 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest buffer/pointer addresses.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E2778: compute available stream bytes, read chunk via 0x060E29C4, and update ring head.
inline constexpr uint32_t P157_SET07_55_ENTRY_060E2778 = 0x060E2778u;
/// @brief Entry 0x060E0B90: rotate/project plane matrix by angle R4 into 0x060E60FC plane struct.
inline constexpr uint32_t P157_SET07_55_ENTRY_060E0B90 = 0x060E0B90u;
/// @brief Entry 0x060E0A1C: rotate 2D basis vectors in 0x060E75DC by angle R4 into 0x060E60FC.
inline constexpr uint32_t P157_SET07_55_ENTRY_060E0A1C = 0x060E0A1Cu;

/// @brief Callee targets dispatched inside packet-55 entries.
inline constexpr uint32_t P157_SET07_55_TARGET_060DF944 = 0x060DF944u; ///< Promoted in packet 43.
inline constexpr uint32_t P157_SET07_55_TARGET_060DF9E0 = 0x060DF9E0u; ///< Promoted in packet 42.
inline constexpr uint32_t P157_SET07_55_TARGET_060E0D14 = 0x060E0D14u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_55_TARGET_060E2598 = 0x060E2598u; ///< Promoted in packet 31.
inline constexpr uint32_t P157_SET07_55_TARGET_060E29C4 = 0x060E29C4u; ///< Promoted in packet 50.
inline constexpr uint32_t P157_SET07_55_TARGET_060E2AD4 = 0x060E2AD4u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-55 entries.
inline constexpr uint32_t P157_SET07_55_RET_060E0A5E = 0x060E0A5Eu;
inline constexpr uint32_t P157_SET07_55_RET_060E0A66 = 0x060E0A66u;
inline constexpr uint32_t P157_SET07_55_RET_060E0AB6 = 0x060E0AB6u;
inline constexpr uint32_t P157_SET07_55_RET_060E0ABE = 0x060E0ABEu;
inline constexpr uint32_t P157_SET07_55_RET_060E0ACA = 0x060E0ACAu;
inline constexpr uint32_t P157_SET07_55_RET_060E0AD4 = 0x060E0AD4u;
inline constexpr uint32_t P157_SET07_55_RET_060E0AE4 = 0x060E0AE4u;
inline constexpr uint32_t P157_SET07_55_RET_060E0AEC = 0x060E0AECu;
inline constexpr uint32_t P157_SET07_55_RET_060E0AFE = 0x060E0AFEu;
inline constexpr uint32_t P157_SET07_55_RET_060E0B08 = 0x060E0B08u;
inline constexpr uint32_t P157_SET07_55_RET_060E0B1A = 0x060E0B1Au;
inline constexpr uint32_t P157_SET07_55_RET_060E0B22 = 0x060E0B22u;
inline constexpr uint32_t P157_SET07_55_RET_060E0B34 = 0x060E0B34u;
inline constexpr uint32_t P157_SET07_55_RET_060E0B3E = 0x060E0B3Eu;
inline constexpr uint32_t P157_SET07_55_RET_060E0C62 = 0x060E0C62u;
inline constexpr uint32_t P157_SET07_55_RET_060E0C68 = 0x060E0C68u;
inline constexpr uint32_t P157_SET07_55_RET_060E0C7E = 0x060E0C7Eu;
inline constexpr uint32_t P157_SET07_55_RET_060E0C84 = 0x060E0C84u;
inline constexpr uint32_t P157_SET07_55_RET_060E0C9C = 0x060E0C9Cu;
inline constexpr uint32_t P157_SET07_55_RET_060E0CA2 = 0x060E0CA2u;
inline constexpr uint32_t P157_SET07_55_RET_060E0CB4 = 0x060E0CB4u;
inline constexpr uint32_t P157_SET07_55_RET_060E0CBA = 0x060E0CBAu;
inline constexpr uint32_t P157_SET07_55_RET_060E0CC8 = 0x060E0CC8u;
inline constexpr uint32_t P157_SET07_55_RET_060E0CD2 = 0x060E0CD2u;
inline constexpr uint32_t P157_SET07_55_RET_060E0CDA = 0x060E0CDAu;
inline constexpr uint32_t P157_SET07_55_RET_060E0CE2 = 0x060E0CE2u;
inline constexpr uint32_t P157_SET07_55_RET_060E27B8 = 0x060E27B8u;
inline constexpr uint32_t P157_SET07_55_RET_060E27BE = 0x060E27BEu;
inline constexpr uint32_t P157_SET07_55_RET_060E27D4 = 0x060E27D4u;
inline constexpr uint32_t P157_SET07_55_RET_060E285E = 0x060E285Eu;
inline constexpr uint32_t P157_SET07_55_RET_060E2866 = 0x060E2866u;

/// @brief Guest global addresses (WRAM-H) referenced by packet-55 entries.
inline constexpr uint32_t P157_SET07_55_ADDR_SEL_060E5FB0 = 0x060E5FB0u;
inline constexpr uint32_t P157_SET07_55_ADDR_PLANE_060E60FC = 0x060E60FCu;
inline constexpr uint32_t P157_SET07_55_ADDR_PTR2_060E6EE0 = 0x060E6EE0u;
inline constexpr uint32_t P157_SET07_55_ADDR_PTR6_060E6EF4 = 0x060E6EF4u;
inline constexpr uint32_t P157_SET07_55_ADDR_ANG_060E6F04 = 0x060E6F04u;
inline constexpr uint32_t P157_SET07_55_ADDR_FLAG_060E6F0C = 0x060E6F0Cu;
inline constexpr uint32_t P157_SET07_55_ADDR_STATE_060E75B8 = 0x060E75B8u;
inline constexpr uint32_t P157_SET07_55_ADDR_OX_060E75CC = 0x060E75CCu;
inline constexpr uint32_t P157_SET07_55_ADDR_OY_060E75D4 = 0x060E75D4u;
inline constexpr uint32_t P157_SET07_55_ADDR_BASIS_060E75DC = 0x060E75DCu;

} // namespace thor::game
