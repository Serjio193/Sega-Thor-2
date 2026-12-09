#pragma once
/** @file oth2_native_game_p153_5.hpp @brief Native SET07 P153 packet 5 wrappers. */
#include "oth2_native_game_p153_memory.hpp"
#include "thor/game/p153_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E1FFC.
/// @param c Master SH-2 state; reads R4+8 into R0 and writes PC.
inline void native_060E1FFC(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E1FFC(c, m); }
/// @brief Run SET07 entry 0x060E2000.
/// @param c Master SH-2 state; computes R0, restores MACL/R15 and writes PC.
inline void native_060E2000(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060E2000(c, m); }
/// @brief Run SET07 entry 0x060DEF12.
/// @param c Master SH-2 state; writes zero at R4 and writes R3/PC.
inline void native_060DEF12(SH2Context& c) { Set07GuestMemory m{}; thor::game::set07::op_060DEF12(c, m); }
}
