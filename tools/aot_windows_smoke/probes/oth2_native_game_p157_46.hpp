#pragma once
/** @file oth2_native_game_p157_46.hpp Native wrappers for P157 packet 46. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_46.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060D97DC converting IEEE-754 double on stack (8 bytes) to signed int32 in R0.
inline void native_060D97DC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D97DC(c, memory, poll);
}

/// @brief Wrapper 0x060E1AB8 computing stream buffer size and allocating via 0x060D92B8, 0x060E2000, 0x060E1714.
inline void native_060E1AB8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1AB8(c, memory, call, poll);
}

/// @brief Wrapper 0x060E3708 validating channel flags and enqueueing command via 0x060E41C0.
inline void native_060E3708(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3708(c, memory, call, poll);
}

/// @brief Wrapper 0x060E5B3C querying packet 0x43 via 0x060E0D8C / 0x060E0D9E.
inline void native_060E5B3C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5B3C(c, memory, call, poll);
}

} // namespace thor::probe
