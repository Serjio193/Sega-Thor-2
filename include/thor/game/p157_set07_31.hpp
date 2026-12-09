#pragma once
/**
 * @file p157_set07_31.hpp
 * @brief Address contracts for SET07 packet-31 entries (Master SH-2 AOT-verified).
 * Scope: entry points, callee targets, return PCs, and guest WRAM-H globals.
 */
#include <cstdint>

namespace thor::game {

/// @brief Entry 0x060E5788: initializes stack-local 0x74 packet and dispatches 0x060E0D8C / 0x060E0DA2(0x200).
inline constexpr uint32_t P157_SET07_31_ENTRY_060E5788 = 0x060E5788u;
/// @brief Entry 0x060E5A0C: initializes stack-local 0x40 packet and dispatches 0x060E0D8C / 0x060E0DA2(0x40).
inline constexpr uint32_t P157_SET07_31_ENTRY_060E5A0C = 0x060E5A0Cu;
/// @brief Entry 0x060DBE40: runs 6 setup calls, clears 8-entry table at 0x060E6F60, and zeroes 0x060E6F80/0x060E6FAC.
inline constexpr uint32_t P157_SET07_31_ENTRY_060DBE40 = 0x060DBE40u;
/// @brief Entry 0x060E17CA: updates *(R4+24/+28), optionally aligns *(R4+8) via 0x060D93D4 * 4, preserving MACL.
inline constexpr uint32_t P157_SET07_31_ENTRY_060E17CA = 0x060E17CAu;
/// @brief Entry 0x060E2598: computes byte-indexed product via 0x060D92B8 and 0x060D9674, preserving MACL.
inline constexpr uint32_t P157_SET07_31_ENTRY_060E2598 = 0x060E2598u;

/// @brief Callee targets dispatched inside packet-31 entries (authoritative fallback when unpromoted).
inline constexpr uint32_t P157_SET07_31_TARGET_060E0D8C = 0x060E0D8Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060E0DA2 = 0x060E0DA2u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060DCB0C = 0x060DCB0Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060DD07C = 0x060DD07Cu; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060DD158 = 0x060DD158u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060DD1E8 = 0x060DD1E8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060DD2C4 = 0x060DD2C4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060DD380 = 0x060DD380u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060D93D4 = 0x060D93D4u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060D92B8 = 0x060D92B8u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_31_TARGET_060D9674 = 0x060D9674u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before BSR/JSR inside packet-31 entries.
inline constexpr uint32_t P157_SET07_31_RET_060E579A = 0x060E579Au;
inline constexpr uint32_t P157_SET07_31_RET_060E57C6 = 0x060E57C6u;
inline constexpr uint32_t P157_SET07_31_RET_060E5A1E = 0x060E5A1Eu;
inline constexpr uint32_t P157_SET07_31_RET_060E5A4A = 0x060E5A4Au;
inline constexpr uint32_t P157_SET07_31_RET_060DBE50 = 0x060DBE50u;
inline constexpr uint32_t P157_SET07_31_RET_060DBE56 = 0x060DBE56u;
inline constexpr uint32_t P157_SET07_31_RET_060DBE5C = 0x060DBE5Cu;
inline constexpr uint32_t P157_SET07_31_RET_060DBE62 = 0x060DBE62u;
inline constexpr uint32_t P157_SET07_31_RET_060DBE68 = 0x060DBE68u;
inline constexpr uint32_t P157_SET07_31_RET_060DBE6E = 0x060DBE6Eu;
inline constexpr uint32_t P157_SET07_31_RET_060E1800 = 0x060E1800u;
inline constexpr uint32_t P157_SET07_31_RET_060E25BE = 0x060E25BEu;
inline constexpr uint32_t P157_SET07_31_RET_060E25D8 = 0x060E25D8u;

/// @brief Guest WRAM-H globals cleared by 0x060DBE40.
inline constexpr uint32_t P157_SET07_31_ADDR_060E6F60 = 0x060E6F60u;
inline constexpr uint32_t P157_SET07_31_ADDR_060E6F80 = 0x060E6F80u;
inline constexpr uint32_t P157_SET07_31_ADDR_060E6FAC = 0x060E6FACu;

} // namespace thor::game
