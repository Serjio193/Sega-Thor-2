#pragma once
/** @file p157_set07_1.hpp @brief P157 SET07 source entry addresses. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 Master SH-2 entry that sets two word-field masks.
inline constexpr uint32_t P157_SET07_1_ENTRY_060D879A = 0x060D879Au;
/// @brief Original SET07 Master SH-2 entry that clears two word-field masks.
inline constexpr uint32_t P157_SET07_1_ENTRY_060D87B8 = 0x060D87B8u;
/// @brief Original SET07 Master SH-2 entry that reads a signed word field.
inline constexpr uint32_t P157_SET07_1_ENTRY_060DDE5A = 0x060DDE5Au;
}
