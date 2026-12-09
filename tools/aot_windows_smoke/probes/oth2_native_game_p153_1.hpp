#pragma once
/** @file oth2_native_game_p153_1.hpp @brief Native SET07 P153 packet 1 wrappers. */
#include "oth2_native_game_p153_memory.hpp"
#include "thor/game/p153_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E1810.
/// @param c Master SH-2 state; reads memory at R4+24 and writes R0/PC.
inline void native_060E1810(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E1810(c, m); }
/// @brief Run SET07 entry 0x060E1814.
/// @param c Master SH-2 state; reads memory at R4+28 and writes R0/PC.
inline void native_060E1814(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E1814(c, m); }
/// @brief Run SET07 entry 0x060E181C.
/// @param c Master SH-2 state; reads/writes R4+20 and writes R0/PC.
inline void native_060E181C(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E181C(c, m); }
}
