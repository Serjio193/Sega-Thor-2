#pragma once
/** @file p157_set07_4.hpp @brief P157 SET07 FFB0 register entry contracts. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 Master SH-2 entry that clears bit 0 in FFB0.
inline constexpr uint32_t P157_SET07_4_ENTRY_060E5EB0 = 0x060E5EB0u;
/// @brief Original SET07 entry that extracts FFB0 bits 2 and 1 to an output pair.
inline constexpr uint32_t P157_SET07_4_ENTRY_060E5EBC = 0x060E5EBCu;
/// @brief Original SET07 entry that applies the four FFB0 control-mask updates.
inline constexpr uint32_t P157_SET07_4_ENTRY_060E5D50 = 0x060E5D50u;
/// @brief SH-2 high-address register used by this packet and prior P38/P39 entries.
inline constexpr uint32_t P157_SET07_4_FFB0 = 0xFFFFFFB0u;
} // namespace thor::game
