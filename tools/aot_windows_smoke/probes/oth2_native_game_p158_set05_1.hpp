#pragma once
/** @file oth2_native_game_p158_set05_1.hpp @brief Native SET05 wrappers for P158. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set05_ops_1.hpp"
#include "thor/game/p158_set05_ops_2.hpp"
#include "thor/game/p158_set05_ops_3.hpp"
#include "thor/game/p158_set05_ops_4.hpp"
#include "thor/game/p158_set05_ops_5.hpp"
#include "thor/game/p158_set05_ops_6.hpp"

namespace thor::probe {

/// @brief Execute SET05 entry 0x060F8040 (CRC 0x971E4D00u).
inline void native_set05_060F8040(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8040(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8044 (CRC 0x971E4D00u).
inline void native_set05_060F8044(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8044(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8094 (CRC 0x971E4D00u).
inline void native_set05_060F8094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8094(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F80E4 (CRC 0x971E4D00u).
inline void native_set05_060F80E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F80E4(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F81EC (CRC 0x971E4D00u).
inline void native_set05_060F81EC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F81EC(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F83B4 (CRC 0x971E4D00u).
inline void native_set05_060F83B4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F83B4(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F840A (CRC 0x971E4D00u).
inline void native_set05_060F840A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F840A(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F854C (CRC 0x971E4D00u).
inline void native_set05_060F854C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F854C(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F867E (CRC 0x971E4D00u).
inline void native_set05_060F867E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F867E(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8ACC (CRC 0x971E4D00u).
inline void native_set05_060F8ACC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8ACC(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8AD0 (CRC 0x971E4D00u).
inline void native_set05_060F8AD0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8AD0(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8AD4 (CRC 0x971E4D00u).
inline void native_set05_060F8AD4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8AD4(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8AD8 (CRC 0x971E4D00u).
inline void native_set05_060F8AD8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8AD8(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8ADC (CRC 0x971E4D00u).
inline void native_set05_060F8ADC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8ADC(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8AE0 (CRC 0x971E4D00u).
inline void native_set05_060F8AE0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8AE0(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8AE4 (CRC 0x971E4D00u).
inline void native_set05_060F8AE4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8AE4(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8BF8 (CRC 0x971E4D00u).
inline void native_set05_060F8BF8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8BF8(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8D20 (CRC 0x971E4D00u).
inline void native_set05_060F8D20(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8D20(c, memory, call, tail, poll);
}

/// @brief Execute SET05 entry 0x060F8E98 (CRC 0x971E4D00u).
inline void native_set05_060F8E98(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set05::op_060F8E98(c, memory, call, tail, poll);
}

} // namespace thor::probe
