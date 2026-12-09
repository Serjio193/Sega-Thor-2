#pragma once
/** @file p157_set07_3.hpp @brief P157 SET07 buffer and tail entry addresses. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 Master SH-2 entry that copies four words into fixed fields.
inline constexpr uint32_t P157_SET07_3_ENTRY_060DE042 = 0x060DE042u;
/// @brief Original SET07 Master SH-2 entry that copies four fixed fields to a buffer.
inline constexpr uint32_t P157_SET07_3_ENTRY_060DE070 = 0x060DE070u;
/// @brief Original SET07 Master SH-2 entry that updates a field then tail-branches.
inline constexpr uint32_t P157_SET07_3_ENTRY_060DDE60 = 0x060DDE60u;
}
