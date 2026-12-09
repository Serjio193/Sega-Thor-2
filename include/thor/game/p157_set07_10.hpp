#pragma once
/** @file p157_set07_10.hpp Contracts for five audited SET07 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry for a bounded scan at guest PC 0x060E30BA.
inline constexpr uint32_t P157_SET07_10_ENTRY_060E30BA = 0x060E30BAu;
/// @brief Original SET07 entry for a bounded scan at guest PC 0x060E3052.
inline constexpr uint32_t P157_SET07_10_ENTRY_060E3052 = 0x060E3052u;
/// @brief Original SET07 entry for an overlap-safe byte copy at guest PC 0x060D9630.
inline constexpr uint32_t P157_SET07_10_ENTRY_060D9630 = 0x060D9630u;
/// @brief Original SET07 entry for a bounded byte comparison at guest PC 0x060D9AD0.
inline constexpr uint32_t P157_SET07_10_ENTRY_060D9AD0 = 0x060D9AD0u;
/// @brief Original SET07 entry for a fixed guest-memory initializer at guest PC 0x060DA698.
inline constexpr uint32_t P157_SET07_10_ENTRY_060DA698 = 0x060DA698u;
/// @brief HWRAM cell that contains the dynamic byte-buffer pointer used by both scans.
inline constexpr uint32_t P157_SET07_10_BUFFER_POINTER = 0x060E763Cu;
/// @brief HWRAM table base initialized by entry 0x060DA698 in known callers.
inline constexpr uint32_t P157_SET07_10_INIT_TABLE_A = 0x060E8674u;
/// @brief HWRAM table base initialized by entry 0x060DA698 in known callers.
inline constexpr uint32_t P157_SET07_10_INIT_TABLE_B = 0x060E870Cu;
} // namespace thor::game
