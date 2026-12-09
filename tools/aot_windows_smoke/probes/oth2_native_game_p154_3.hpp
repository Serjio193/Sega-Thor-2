#pragma once
/** @file oth2_native_game_p154_3.hpp @brief P154 SET07 packet 3 wrappers. */
#include "oth2_native_game_p154_memory.hpp"
#include "thor/game/p154_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060E5E9E and clear bit zero in an indexed guest longword.
/// @param c Master SH-2 state; reads/writes guest memory and writes R3/R4/R5/PC.
inline void native_060E5E9E(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060E5E9E(c, memory);
}
/// @brief Run SET07 entry 0x060DDA82 and update the fixed SET07 WRAM counter.
/// @param c Master SH-2 state; reads/writes guest memory and writes R0-R4/PC.
inline void native_060DDA82(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060DDA82(c, memory);
}
/// @brief Run SET07 entry 0x060E0F7E and load its calculated byte field.
/// @param c Master SH-2 state; reads guest memory and writes R0/R3/T/PC.
inline void native_060E0F7E(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060E0F7E(c, memory);
}
}
