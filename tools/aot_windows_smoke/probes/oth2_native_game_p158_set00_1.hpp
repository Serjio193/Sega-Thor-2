#pragma once
/** @file oth2_native_game_p158_set00_1.hpp @brief Native SET00 wrappers for P158. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set00_ops_1.hpp"
#include "thor/game/p158_set00_ops_2.hpp"
#include "thor/game/p158_set00_ops_3.hpp"
#include "thor/game/p158_set00_ops_4.hpp"
#include "thor/game/p158_set00_ops_5.hpp"
#include "thor/game/p158_set00_ops_6.hpp"
#include "thor/game/p158_set00_ops_7.hpp"
#include "thor/game/p158_set00_ops_8.hpp"
#include "thor/game/p158_set00_ops_9.hpp"
#include "thor/game/p158_set00_ops_10.hpp"
#include "thor/game/p158_set00_ops_11.hpp"
#include "thor/game/p158_set00_ops_12.hpp"
#include "thor/game/p158_set00_ops_13.hpp"

namespace thor::probe {

/// @brief Execute SET00 entry 0x060F8040 (CRC 0x4C643273u).
inline void native_set00_060F8040(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F8040(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F8044 (CRC 0x4C643273u).
inline void native_set00_060F8044(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F8044(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F8094 (CRC 0x4C643273u).
inline void native_set00_060F8094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F8094(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F80E4 (CRC 0x4C643273u).
inline void native_set00_060F80E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F80E4(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F81EC (CRC 0x4C643273u).
inline void native_set00_060F81EC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F81EC(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F82B4 (CRC 0x4C643273u).
inline void native_set00_060F82B4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F82B4(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F84E8 (CRC 0x4C643273u).
inline void native_set00_060F84E8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F84E8(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F869A (CRC 0x4C643273u).
inline void native_set00_060F869A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F869A(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F8A64 (CRC 0x4C643273u).
inline void native_set00_060F8A64(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F8A64(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F8F14 (CRC 0x4C643273u).
inline void native_set00_060F8F14(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F8F14(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F90F8 (CRC 0x4C643273u).
inline void native_set00_060F90F8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F90F8(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F91AC (CRC 0x4C643273u).
inline void native_set00_060F91AC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F91AC(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F94CE (CRC 0x4C643273u).
inline void native_set00_060F94CE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F94CE(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F99D4 (CRC 0x4C643273u).
inline void native_set00_060F99D4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F99D4(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F9B26 (CRC 0x4C643273u).
inline void native_set00_060F9B26(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F9B26(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060F9DDA (CRC 0x4C643273u).
inline void native_set00_060F9DDA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060F9DDA(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060FA1D0 (CRC 0x4C643273u).
inline void native_set00_060FA1D0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060FA1D0(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060FA3FC (CRC 0x4C643273u).
inline void native_set00_060FA3FC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060FA3FC(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060FA5A2 (CRC 0x4C643273u).
inline void native_set00_060FA5A2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060FA5A2(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060FAB08 (CRC 0x4C643273u).
inline void native_set00_060FAB08(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060FAB08(c, memory, call, tail, poll);
}

/// @brief Execute SET00 entry 0x060FAB74 (CRC 0x4C643273u).
inline void native_set00_060FAB74(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set00::op_060FAB74(c, memory, call, tail, poll);
}

} // namespace thor::probe
