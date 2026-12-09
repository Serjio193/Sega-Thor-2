#pragma once
/** @file oth2_native_game_p157_52.hpp Native wrappers for P157 packet 52. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_52.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060DCA28: update 16-bit fields at 0x060E6F4A..0x060E6F54 with 0x060D936C sync.
inline void native_060DCA28(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DCA28(c, memory, call, poll);
}

/// @brief Wrapper 0x060DD07C: mask 16-bit fields at 0x060E6F28..0x060E6F2E with 0x060D936C sync.
inline void native_060DD07C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DD07C(c, memory, call, poll);
}

/// @brief Wrapper 0x060DD1E8: mask 16-bit fields at 0x060E6F36..0x060E6F3C with 0x060D936C sync.
inline void native_060DD1E8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DD1E8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E3984: poll stream/drive status and scan 8 channels via 0x060E3A76/0x060E3AEE.
inline void native_060E3984(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3984(c, memory, call, poll);
}

} // namespace thor::probe
