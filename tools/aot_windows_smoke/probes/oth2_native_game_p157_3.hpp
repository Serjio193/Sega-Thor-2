#pragma once
/** @file oth2_native_game_p157_3.hpp @brief P157 SET07 buffer and tail wrappers. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_3.hpp"
namespace thor::probe {
/// @brief Execute the four-word input copy at SET07 entry 0x060DE042.
/// @param c Master SH-2 state; reads from R4 and writes four fixed guest halfwords.
inline void native_060DE042(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DE042(c,memory);
}
/// @brief Execute the four-word output copy at SET07 entry 0x060DE070.
/// @param c Master SH-2 state; writes four halfwords to the output buffer at R4.
inline void native_060DE070(SH2Context& c) {
    Set07P155GuestMemory memory{}; thor::game::set07::op_060DE070(c,memory);
}
/// @brief Update the SET07 state word and dispatch its direct tail target.
/// @param c Master SH-2 state; performs delay-slot write then transfers to 0x060DDE74.
inline void native_060DDE60(SH2Context& c) {
    Set07P155GuestMemory memory{};
    thor::game::set07::op_060DDE60(c,memory,[](SH2Context& state,uint32_t target) {
        native_tail_jmp(state,target);
    });
}
}
