#pragma once
/** @file p157_set07_5.hpp @brief P157 SET07 address-based entry contracts. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 entry that copies selected record fields through output pointers.
inline constexpr uint32_t P157_SET07_5_ENTRY_060DF4DA = 0x060DF4DAu;
/// @brief Original SET07 entry that initializes a guest table and pointer/count globals.
inline constexpr uint32_t P157_SET07_5_ENTRY_060D8252 = 0x060D8252u;
/// @brief Original SET07 entry that copies selected record fields and computes one output.
inline constexpr uint32_t P157_SET07_5_ENTRY_060E2240 = 0x060E2240u;
/// @brief Guest pointer cell initialized by entry 0x060D8252.
inline constexpr uint32_t P157_SET07_5_POINTER_CELL = 0x060EB218u;
/// @brief Guest halfword counter initialized by entry 0x060D8252.
inline constexpr uint32_t P157_SET07_5_COUNTER = 0x060EB228u;
/// @brief Guest base address of the table initialized by entry 0x060D8252.
inline constexpr uint32_t P157_SET07_5_TABLE = 0x060EB26Cu;
} // namespace thor::game
