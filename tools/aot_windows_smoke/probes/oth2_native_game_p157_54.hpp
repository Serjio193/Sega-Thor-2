#pragma once
/** @file oth2_native_game_p157_54.hpp Native wrappers for P157 packet 54. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_54.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DB6BC: scale/clamp plane coordinates and tail-jump 0x060DFD54 if active.
inline void native_060DB6BC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto tail_jmp = [](SH2Context& guest, uint32_t target) {
        native_tail_jmp(guest, target);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DB6BC(c, memory, call, tail_jmp, poll);
}

/// @brief Wrapper 0x060DB8CE: flush VDP2 CRAM/VRAM dirty buffers and sync register blocks.
inline void native_060DB8CE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DB8CE(c, memory, call, poll);
}

/// @brief Wrapper 0x060DB56A: increment plane coordinates and tail-jump 0x060DFD54 if active.
inline void native_060DB56A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto tail_jmp = [](SH2Context& guest, uint32_t target) {
        native_tail_jmp(guest, target);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DB56A(c, memory, tail_jmp, poll);
}

/// @brief Wrapper 0x060E22B6: drive stream playback/transfer state machine.
inline void native_060E22B6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E22B6(c, memory, call, poll);
}

} // namespace thor::probe
