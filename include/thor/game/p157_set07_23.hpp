#pragma once
/** @file p157_set07_23.hpp Address contracts for SET07 packet-23 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E4B1C: folds signed angle/range in R4, calls 0x060E4BA6, negates R0 if R4<0.
inline constexpr uint32_t P157_SET07_23_ENTRY_060E4B1C = 0x060E4B1Cu;
/// @brief Entry 0x060E5818: stack-slot builder calling 0x060E0D8C, tagging 0x30/low-byte, calling 0x060E0DA2(0x40).
inline constexpr uint32_t P157_SET07_23_ENTRY_060E5818 = 0x060E5818u;
/// @brief Entry 0x060E59D0: stack-slot builder calling 0x060E0D8C, tagging 0x12/low-byte, calling 0x060E0DA2(0).
inline constexpr uint32_t P157_SET07_23_ENTRY_060E59D0 = 0x060E59D0u;
/// @brief Entry 0x060E2D18: calls 0x060E3488 and 0x060E2AF0, then clears *(R5+16).
inline constexpr uint32_t P157_SET07_23_ENTRY_060E2D18 = 0x060E2D18u;

/// @brief Callee targets dispatched via JSR/BSR inside packet-23 entries.
inline constexpr uint32_t P157_SET07_23_TARGET_060E4BA6 = 0x060E4BA6u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_23_TARGET_060E0D8C = 0x060E0D8Cu; ///< Promoted in P157 packet 15.
inline constexpr uint32_t P157_SET07_23_TARGET_060E0DA2 = 0x060E0DA2u; ///< Promoted in P157 packet 15.
inline constexpr uint32_t P157_SET07_23_TARGET_060E3488 = 0x060E3488u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_23_TARGET_060E2AF0 = 0x060E2AF0u; ///< Authoritative fallback.

/// @brief Return PCs installed in PR before JSR/BSR inside packet-23 entries.
inline constexpr uint32_t P157_SET07_23_RET_060E4B44 = 0x060E4B44u;
inline constexpr uint32_t P157_SET07_23_RET_060E5826 = 0x060E5826u;
inline constexpr uint32_t P157_SET07_23_RET_060E5842 = 0x060E5842u;
inline constexpr uint32_t P157_SET07_23_RET_060E59DE = 0x060E59DEu;
inline constexpr uint32_t P157_SET07_23_RET_060E59FA = 0x060E59FAu;
inline constexpr uint32_t P157_SET07_23_RET_060E2D2C = 0x060E2D2Cu;
inline constexpr uint32_t P157_SET07_23_RET_060E2D3E = 0x060E2D3Eu;
} // namespace thor::game
