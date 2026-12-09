#pragma once
/** @file oth2_native_game_p157_5.hpp @brief P157 SET07 record wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_5.hpp"
namespace thor::probe {
/// @brief Execute the selected-field copies at SET07 entry 0x060DF4DA.
/// @param c Master SH-2 state; obtains optional output pointers from registers and stack.
inline void native_060DF4DA(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DF4DA(c,memory);
}
/// @brief Execute the ordered guest-table initialization at SET07 entry 0x060D8252.
/// @param c Master SH-2 state; initializes the pointer, counter and table through guest bus.
inline void native_060D8252(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D8252(c,memory);
}
/// @brief Execute the conditional field copies at SET07 entry 0x060E2240.
/// @param c Master SH-2 state; uses register and stack output pointers from the caller.
inline void native_060E2240(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060E2240(c,memory);
}
} // namespace thor::probe
