#pragma once
/** @file oth2_native_game_p157_2.hpp @brief P157 SET07 fixed-word guest-bus wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_2.hpp"
namespace thor::probe {
/// @brief Execute the first fixed-address halfword store at SET07 entry 0x060DDE74.
/// @param c Master SH-2 state; stores low R4 at 0x25890008 and updates R3/PC.
inline void native_060DDE74(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DDE74(c,memory);
}
/// @brief Execute the signed second-word read at SET07 entry 0x060DDEA6.
/// @param c Master SH-2 state; writes signed word 0x2589000C to R0 and updates PC.
inline void native_060DDEA6(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DDEA6(c,memory);
}
/// @brief Execute the second fixed-address halfword store at SET07 entry 0x060DDEB8.
/// @param c Master SH-2 state; stores low R4 at 0x2589000C and updates R3/PC.
inline void native_060DDEB8(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DDEB8(c,memory);
}
}
