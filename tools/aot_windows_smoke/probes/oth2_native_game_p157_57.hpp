#pragma once
/** @file oth2_native_game_p157_57.hpp Native wrappers for P157 packet 57. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_57.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DBB74: update nibble/byte/word fields at 0x060E6F28..0x060E6F34 with 0x060D936C sync.
inline void native_060DBB74(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DBB74(c, memory, call, poll);
}

/// @brief Wrapper 0x060DD560: clear then conditionally set bitfields at 0x060E6F1A with 0x060D936C sync.
inline void native_060DD560(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DD560(c, memory, call, poll);
}

} // namespace thor::probe
