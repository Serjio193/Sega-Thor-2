#pragma once
/** @file oth2_native_game_p157_4.hpp @brief P157 SET07 FFB0 guest-bus wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_4.hpp"
namespace thor::probe {
/// @brief Execute the FFB0 bit-0 clear at SET07 entry 0x060E5EB0.
/// @param c Master SH-2 state; clears FFB0 bit 0 and returns through PR.
inline void native_060E5EB0(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060E5EB0(c,memory);
}
/// @brief Execute the FFB0 bit extraction at SET07 entry 0x060E5EBC.
/// @param c Master SH-2 state; stores FFB0 bits 2 and 1 at R4 and R4+4.
inline void native_060E5EBC(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060E5EBC(c,memory);
}
/// @brief Execute the masked FFB0 update at SET07 entry 0x060E5D50.
/// @param c Master SH-2 state; applies R4 control fields and preserves the BF/S delay read.
inline void native_060E5D50(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060E5D50(c,memory);
}
}
