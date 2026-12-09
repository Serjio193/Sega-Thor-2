#pragma once
/** @file oth2_native_game_p153_4.hpp @brief Native SET07 P153 packet 4 wrappers. */
#include "oth2_native_game_p153_memory.hpp"
#include "thor/game/p153_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E205C.
/// @param c Master SH-2 state; initializes four fields through the guest bus.
inline void native_060E205C(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E205C(c, m); }
/// @brief Run SET07 entry 0x060E2068.
/// @param c Master SH-2 state; adjusts R4 and writes three fields through the bus.
inline void native_060E2068(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E2068(c, m); }
/// @brief Run SET07 entry 0x060E2AD4.
/// @param c Master SH-2 state; sums two guest words into R0 and writes PC.
inline void native_060E2AD4(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E2AD4(c, m); }
}
