#pragma once
/** @file p157_set07_8.hpp @brief P157 SET07 buffer-loop entry contracts. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 byte-fill entry at guest PC 0x060D97C4.
inline constexpr uint32_t P157_SET07_8_ENTRY_060D97C4 = 0x060D97C4u;
/// @brief Original SET07 eight-halfword copy entry at guest PC 0x060DB200.
inline constexpr uint32_t P157_SET07_8_ENTRY_060DB200 = 0x060DB200u;
/// @brief Original SET07 bounded byte-compare entry at guest PC 0x060D95FC.
inline constexpr uint32_t P157_SET07_8_ENTRY_060D95FC = 0x060D95FCu;
/// @brief Fixed source buffer used by the eight-halfword copy body.
inline constexpr uint32_t P157_SET07_8_COPY_SOURCE = 0x060E601Cu;
/// @brief Fixed destination base for the eight-halfword copy body.
inline constexpr uint32_t P157_SET07_8_COPY_DESTINATION = 0x060E602Cu;
} // namespace thor::game
