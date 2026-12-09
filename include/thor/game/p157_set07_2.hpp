#pragma once
/** @file p157_set07_2.hpp @brief P157 SET07 state-word entry addresses. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 Master SH-2 entry that stores the first state word.
inline constexpr uint32_t P157_SET07_2_ENTRY_060DDE74 = 0x060DDE74u;
/// @brief Original SET07 Master SH-2 entry that reads the second state word.
inline constexpr uint32_t P157_SET07_2_ENTRY_060DDEA6 = 0x060DDEA6u;
/// @brief Original SET07 Master SH-2 entry that stores the second state word.
inline constexpr uint32_t P157_SET07_2_ENTRY_060DDEB8 = 0x060DDEB8u;
}
