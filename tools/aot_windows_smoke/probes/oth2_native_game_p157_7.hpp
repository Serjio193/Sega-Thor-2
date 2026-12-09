#pragma once
/** @file oth2_native_game_p157_7.hpp @brief P157 VDP1 guest-bus wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_7.hpp"
namespace thor::probe {
/// @brief Execute the TVMR/WRAM update at SET07 entry 0x060D9DB4.
/// @param c Master SH-2 state; writes masked TVMR and ordered SET07 table fields.
inline void native_060D9DB4(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D9DB4(c,memory);
}
/// @brief Execute the FBCR/WRAM update at SET07 entry 0x060DD79C.
/// @param c Master SH-2 state; applies branch-selected FBCR fields and restores R11/R13/R14.
inline void native_060DD79C(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DD79C(c,memory);
}
} // namespace thor::probe
