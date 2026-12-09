#pragma once
/** @file p157_set07_6.hpp @brief P157 SET07 DIV routine entry contracts. */
#include <cstdint>
namespace thor::game {
/// @brief Original SET07 entry running DIV0U and 32 unsigned DIV1 steps.
inline constexpr uint32_t P157_SET07_6_ENTRY_060D93D4 = 0x060D93D4u;
/// @brief Original SET07 entry running signed DIV1 after two SUBC adjustments.
inline constexpr uint32_t P157_SET07_6_ENTRY_060D92B8 = 0x060D92B8u;
/// @brief Original SET07 entry running signed DIV1 with a final correction step.
inline constexpr uint32_t P157_SET07_6_ENTRY_060D9674 = 0x060D9674u;
/// @brief Shared HWRAM longword written when the divisor input is zero.
inline constexpr uint32_t P157_SET07_6_ZERO_RESULT = 0x060EB66Cu;
} // namespace thor::game
