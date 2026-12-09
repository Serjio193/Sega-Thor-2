#pragma once
/** @file oth2_native_game_p157_1.hpp @brief P157 SET07 guest-bus wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops.hpp"
namespace thor::probe {
/// @brief Execute the two ordered word-field mask updates at SET07 entry 0x060D879A.
/// @param c Master SH-2 state; updates R2-R7, two guest halfwords and PC.
inline void native_060D879A(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D879A(c,memory);
}
/// @brief Execute the two ordered word-field clears at SET07 entry 0x060D87B8.
/// @param c Master SH-2 state; updates R0-R5, two guest halfwords and PC.
inline void native_060D87B8(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D87B8(c,memory);
}
/// @brief Read one signed halfword at SET07 entry 0x060DDE5A.
/// @param c Master SH-2 state; writes R0 and PC through the original PR.
inline void native_060DDE5A(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DDE5A(c,memory);
}
}
