#pragma once
/** @file p156_set07_1.hpp @brief P156 SET07 packet source-entry contracts. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 Master SH-2 entry address for the word-field copy.
inline constexpr uint32_t P156_SET07_1_ENTRY_060D9E4C = 0x060D9E4Cu;
/// @brief Original SET07 Master SH-2 entry address for the flag-field update.
inline constexpr uint32_t P156_SET07_1_ENTRY_060DBDF4 = 0x060DBDF4u;
/// @brief Original SET07 Master SH-2 entry address for the tail branch.
inline constexpr uint32_t P156_SET07_1_ENTRY_060E0D9E = 0x060E0D9Eu;
}
