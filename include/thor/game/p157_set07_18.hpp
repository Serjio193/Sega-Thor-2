#pragma once
/** @file p157_set07_18.hpp Address contracts for SET07 packet-18 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Entry 0x060E1BF4: stack-buffered query via 0x060E48B4 returning (slot == 1).
inline constexpr uint32_t P157_SET07_18_ENTRY_060E1BF4 = 0x060E1BF4u;
/// @brief Entry 0x060E2DA2: calls 0x060E3196 and stores non-negative result at *(R4+28).
inline constexpr uint32_t P157_SET07_18_ENTRY_060E2DA2 = 0x060E2DA2u;
/// @brief Entry 0x060E4538: calls 0x060DDE5A and tests 16-bit mask overlap with R4.
inline constexpr uint32_t P157_SET07_18_ENTRY_060E4538 = 0x060E4538u;
/// @brief Entry 0x060E3170: dual-call 0x060DDC74 stack-slot builder returning 24-bit masked R0.
inline constexpr uint32_t P157_SET07_18_ENTRY_060E3170 = 0x060E3170u;
/// @brief Entry 0x060E57E0: 8-byte stack-slot sequence calling 0x060E0D8C, 0x060DDE9A, 0x060E0DA2.
inline constexpr uint32_t P157_SET07_18_ENTRY_060E57E0 = 0x060E57E0u;

/// @brief Callee targets dispatched via JSR inside packet-18 entries.
inline constexpr uint32_t P157_SET07_18_TARGET_060E48B4 = 0x060E48B4u;
inline constexpr uint32_t P157_SET07_18_TARGET_060E3196 = 0x060E3196u;
inline constexpr uint32_t P157_SET07_18_TARGET_060DDE5A = 0x060DDE5Au;
inline constexpr uint32_t P157_SET07_18_TARGET_060DDC74 = 0x060DDC74u; ///< Authoritative fallback.
inline constexpr uint32_t P157_SET07_18_TARGET_060E0D8C = 0x060E0D8Cu;
inline constexpr uint32_t P157_SET07_18_TARGET_060DDE9A = 0x060DDE9Au;
inline constexpr uint32_t P157_SET07_18_TARGET_060E0DA2 = 0x060E0DA2u;

/// @brief Return PCs installed in PR before JSR inside packet-18 entries.
inline constexpr uint32_t P157_SET07_18_RET_060E1C00 = 0x060E1C00u;
inline constexpr uint32_t P157_SET07_18_RET_060E2DAC = 0x060E2DACu;
inline constexpr uint32_t P157_SET07_18_RET_060E4542 = 0x060E4542u;
inline constexpr uint32_t P157_SET07_18_RET_060E317C = 0x060E317Cu;
inline constexpr uint32_t P157_SET07_18_RET_060E3188 = 0x060E3188u;
inline constexpr uint32_t P157_SET07_18_RET_060E57EA = 0x060E57EAu;
inline constexpr uint32_t P157_SET07_18_RET_060E57F8 = 0x060E57F8u;
inline constexpr uint32_t P157_SET07_18_RET_060E5800 = 0x060E5800u;
} // namespace thor::game
