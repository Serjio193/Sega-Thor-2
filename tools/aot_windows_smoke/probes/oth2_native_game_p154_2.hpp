#pragma once
/** @file oth2_native_game_p154_2.hpp @brief P154 SET07 packet 2 wrappers. */
#include "oth2_native_game_p154_memory.hpp"
#include "thor/game/p154_set07_ops.hpp"
namespace thor::probe {
/// @brief Run SET07 entry 0x060DDE9A and merge R4 into a guest WRAM halfword.
/// @param c Master SH-2 state; reads/writes guest memory and writes R3/R4/R5/PC.
inline void native_060DDE9A(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060DDE9A(c, memory);
}
/// @brief Run SET07 entry 0x060E5ECE and test bit 1 from an indexed guest word.
/// @param c Master SH-2 state; reads guest memory and writes R0/R4/PC.
inline void native_060E5ECE(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060E5ECE(c, memory);
}
/// @brief Run SET07 entry 0x060E5E8C and set bit zero in an indexed guest longword.
/// @param c Master SH-2 state; reads/writes guest memory and writes R3/R4/R5/PC.
inline void native_060E5E8C(SH2Context& c) {
    Set07P154GuestMemory memory{};
    thor::game::set07::op_060E5E8C(c, memory);
}
}
