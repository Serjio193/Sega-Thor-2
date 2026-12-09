#pragma once
/** @file oth2_native_game_p157_55.hpp Native wrappers for P157 packet 55. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_55.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E2778: query ring space, read chunk via 0x060E29C4, and advance ring head.
inline void native_060E2778(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2778(c, memory, call, poll);
}

/// @brief Wrapper 0x060E0B90: accumulate rotation R4 and project plane matrix at 0x060E60FC.
inline void native_060E0B90(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0B90(c, memory, call, poll);
}

/// @brief Wrapper 0x060E0A1C: rotate 2D basis vectors in 0x060E75DC and update 0x060E60FC.
inline void native_060E0A1C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0A1C(c, memory, call, poll);
}

} // namespace thor::probe
