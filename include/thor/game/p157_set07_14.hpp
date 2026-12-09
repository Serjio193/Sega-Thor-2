#pragma once
/** @file p157_set07_14.hpp Address contract for SET07 entry 0x060E4A5C. */
#include <cstdint>

namespace thor::game {
/// @brief Original SET07 selector entry reading packed 16-bit/32-bit state fields.
inline constexpr uint32_t P157_SET07_14_ENTRY_060E4A5C = 0x060E4A5Cu;
/// @brief Base HWRAM address for the halfword fields at offsets +4 and +6.
inline constexpr uint32_t P157_SET07_14_FIELD_BASE = 0x060E6F18u;
/// @brief HWRAM longword address read for selector value 0x00040000.
inline constexpr uint32_t P157_SET07_14_LONG_ADDR = 0x060E6F5Cu;
} // namespace thor::game
