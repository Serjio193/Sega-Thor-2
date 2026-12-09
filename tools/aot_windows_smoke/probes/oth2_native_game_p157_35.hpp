#pragma once
/** @file oth2_native_game_p157_35.hpp Native wrappers for P157 packet 35. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p157_set07_ops_35.hpp"

namespace thor::probe {

/// @brief Wrapper 0x060E5494 building packet 0x63 and calling 0x060E0D8C / 0x060E0DA2.
inline void native_060E5494(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5494(c, memory, call, poll);
}

/// @brief Wrapper 0x060D9868 converting signed int32 in R0 to IEEE-754 double at *(R15+12).
inline void native_060D9868(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9868(c, memory, poll);
}

/// @brief Wrapper 0x060E2484 calling 0x060E2DDA and conditionally 0x060E335E.
inline void native_060E2484(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2484(c, memory, call, poll);
}

/// @brief Wrapper 0x060E34CE claiming slot at *0x060E763C + 0x338 and calling 0x060E3F68.
inline void native_060E34CE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E34CE(c, memory, call, poll);
}

/// @brief Wrapper 0x060DDBCC querying cmd=1 via 0x060E0D8C / 0x060E0D9E.
inline void native_060DDBCC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
        SH2_RET(guest, ret_pc);
    };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DDBCC(c, memory, call, poll);
}

} // namespace thor::probe
