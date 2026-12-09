#pragma once
/** @file oth2_native_game_p156_1.hpp @brief P156 SET07 guest-bus and tail wrappers. */
#include "oth2_native_game_p155_memory.hpp"
#include "oth2_native_call_helper.hpp"
#include "thor/game/p156_set07_ops.hpp"
namespace thor::probe {
/// @brief Execute the eight-word field copy at SET07 entry 0x060D9E4C.
/// @param c Master SH-2 state; writes R0/R2/R3/PC and the eight-word R4 output buffer.
inline void native_060D9E4C(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060D9E4C(c,memory);
}
/// @brief Execute the packed byte/word flag update at SET07 entry 0x060DBDF4.
/// @param c Master SH-2 state; writes R0/R2-R7/PC and fixed overlay WRAM fields.
inline void native_060DBDF4(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DBDF4(c,memory);
}
/// @brief Execute the direct tail branch at SET07 entry 0x060E0D9E.
/// @param c Master SH-2 state; sets R7 in the delay slot and preserves PR for the target.
inline void native_060E0D9E(SH2Context& c) {
    thor::game::set07::op_060E0D9E(c, [](SH2Context& state,uint32_t target) {
        native_tail_jmp(state,target);
    });
}
}
