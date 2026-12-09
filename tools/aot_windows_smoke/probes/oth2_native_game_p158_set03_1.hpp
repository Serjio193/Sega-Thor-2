#pragma once
/** @file oth2_native_game_p158_set03_1.hpp @brief Native SET03 wrappers for P158. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set03_ops_1.hpp"
#include "thor/game/p158_set03_ops_2.hpp"
#include "thor/game/p158_set03_ops_3.hpp"
#include "thor/game/p158_set03_ops_4.hpp"
#include "thor/game/p158_set03_ops_5.hpp"
#include "thor/game/p158_set03_ops_6.hpp"
#include "thor/game/p158_set03_ops_7.hpp"
#include "thor/game/p158_set03_ops_8.hpp"
#include "thor/game/p158_set03_ops_9.hpp"
#include "thor/game/p158_set03_ops_10.hpp"

namespace thor::probe {

/// @brief Execute SET03 entry 0x060F8040 (CRC 0x775809AAu).
inline void native_set03_060F8040(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8040(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8044 (CRC 0x775809AAu).
inline void native_set03_060F8044(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8044(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8094 (CRC 0x775809AAu).
inline void native_set03_060F8094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8094(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F80DA (CRC 0x775809AAu).
inline void native_set03_060F80DA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F80DA(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8140 (CRC 0x775809AAu).
inline void native_set03_060F8140(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8140(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8214 (CRC 0x775809AAu).
inline void native_set03_060F8214(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8214(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F83A0 (CRC 0x775809AAu).
inline void native_set03_060F83A0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F83A0(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F87E0 (CRC 0x775809AAu).
inline void native_set03_060F87E0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F87E0(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8964 (CRC 0x775809AAu).
inline void native_set03_060F8964(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8964(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F89BC (CRC 0x775809AAu).
inline void native_set03_060F89BC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F89BC(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8C86 (CRC 0x775809AAu).
inline void native_set03_060F8C86(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8C86(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8D1C (CRC 0x775809AAu).
inline void native_set03_060F8D1C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8D1C(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F8E8A (CRC 0x775809AAu).
inline void native_set03_060F8E8A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F8E8A(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F9178 (CRC 0x775809AAu).
inline void native_set03_060F9178(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F9178(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F9196 (CRC 0x775809AAu).
inline void native_set03_060F9196(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F9196(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F961E (CRC 0x775809AAu).
inline void native_set03_060F961E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F961E(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F981A (CRC 0x775809AAu).
inline void native_set03_060F981A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F981A(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F9A58 (CRC 0x775809AAu).
inline void native_set03_060F9A58(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F9A58(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F9CFA (CRC 0x775809AAu).
inline void native_set03_060F9CFA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F9CFA(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060F9FFA (CRC 0x775809AAu).
inline void native_set03_060F9FFA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060F9FFA(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060FA280 (CRC 0x775809AAu).
inline void native_set03_060FA280(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060FA280(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060FA32E (CRC 0x775809AAu).
inline void native_set03_060FA32E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060FA32E(c, memory, call, tail, poll);
}

/// @brief Execute SET03 entry 0x060FA45E (CRC 0x775809AAu).
inline void native_set03_060FA45E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set03::op_060FA45E(c, memory, call, tail, poll);
}

} // namespace thor::probe
