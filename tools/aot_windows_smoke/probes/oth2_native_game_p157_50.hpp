#pragma once
/** @file oth2_native_game_p157_50.hpp Native wrappers for P157 packet 50. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_50.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E29C4: stream chunk read and optional *R13 adjustment.
inline void native_060E29C4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E29C4(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDCC8: populate 8-byte stack command packet and submit via 0x060E0DA2.
inline void native_060DDCC8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDCC8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E109E: iterate/copy stream directory entries into 24-byte records.
inline void native_060E109E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E109E(c, memory, call, poll);
}

/// @brief Wrapper 0x060DD2C4: clear/mask 16-bit fields at 0x060E6F3E..0x060E6F44 with 0x060D936C sync.
inline void native_060DD2C4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DD2C4(c, memory, call, poll);
}

} // namespace thor::probe
