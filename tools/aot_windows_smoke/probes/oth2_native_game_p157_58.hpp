#pragma once
/** @file oth2_native_game_p157_58.hpp Native wrappers for P157 packet 58. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_58.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DFA80: initialize 3D viewport/projection matrix and flags from TVMD resolution.
inline void native_060DFA80(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DFA80(c, memory, call, poll);
}

/// @brief Wrapper 0x060E1398: parse ISO/directory record header from stream descriptor r4 into struct r5.
inline void native_060E1398(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1398(c, memory, call, poll);
}

} // namespace thor::probe
