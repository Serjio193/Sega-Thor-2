#pragma once
/**
 * @file p127_0th2_4.hpp
 * @brief Guest entry constants for P127 packet 4.
 *
 * Scope: Master SH-2 routines from patched NTSC `0TH2.BIN`; these values remain guest addresses.
 */

#include <cstdint>

namespace thor::game {

/// @brief P127 entry: compare paired object state and return the selected pointer or zero.
inline constexpr uint32_t P127_4_FUNC_0603359E = 0x0603359Eu;
/// @brief P127 entry: sample RNG state and choose a bounded guest object update.
inline constexpr uint32_t P127_4_FUNC_0604C328 = 0x0604C328u;
/// @brief P127 entry: initialize guest actor records from the supplied guest table.
inline constexpr uint32_t P127_4_FUNC_0604B428 = 0x0604B428u;
/// @brief Guest actor base field used by these routines.
inline constexpr uint32_t P127_4_ACTOR_FIELD = 0xD4u;
/// @brief Guest object array base used by the actor-record initializer.
inline constexpr uint32_t P127_4_OBJECT_ARRAY = 0x06085D98u;

} // namespace thor::game
