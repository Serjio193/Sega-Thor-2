#pragma once
/** @file p157_set07_11.hpp Address contracts for five SET07 packet-11 entries. */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 entry for updating one indexed word field.
inline constexpr uint32_t P157_SET07_11_ENTRY_060DB984 = 0x060DB984u;
/// @brief Original SET07 entry for two HWRAM wait loops.
inline constexpr uint32_t P157_SET07_11_ENTRY_060DD864 = 0x060DD864u;
/// @brief Original SET07 entry for scanning a dynamic HWRAM record table.
inline constexpr uint32_t P157_SET07_11_ENTRY_060DEECA = 0x060DEECAu;
/// @brief Original SET07 entry for searching a dynamic HWRAM pointer table.
inline constexpr uint32_t P157_SET07_11_ENTRY_060DEFD4 = 0x060DEFD4u;
/// @brief Original SET07 entry for selecting one of eight dynamic HWRAM fields.
inline constexpr uint32_t P157_SET07_11_ENTRY_060E3A76 = 0x060E3A76u;
/// @brief HWRAM word field changed by 0x060DB984.
inline constexpr uint32_t P157_SET07_11_WORD_FIELD = 0x060E601Cu;
/// @brief HWRAM status halfword read and conditionally set by 0x060DB984.
inline constexpr uint32_t P157_SET07_11_STATUS_WORD = 0x060E5FB4u;
/// @brief HWRAM pointer cell used by 0x060DEECA and 0x060DEFD4.
inline constexpr uint32_t P157_SET07_11_TABLE_POINTER = 0x060E75B8u;
/// @brief HWRAM pointer cell used by 0x060E3A76.
inline constexpr uint32_t P157_SET07_11_SELECTOR_POINTER = 0x060E763Cu;
} // namespace thor::game
