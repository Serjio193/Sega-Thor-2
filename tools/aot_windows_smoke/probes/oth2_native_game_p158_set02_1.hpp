#pragma once
/** @file oth2_native_game_p158_set02_1.hpp @brief Native SET02 wrappers for P158. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set02_ops_1.hpp"
#include "thor/game/p158_set02_ops_2.hpp"
#include "thor/game/p158_set02_ops_3.hpp"
#include "thor/game/p158_set02_ops_4.hpp"
#include "thor/game/p158_set02_ops_5.hpp"
#include "thor/game/p158_set02_ops_6.hpp"
#include "thor/game/p158_set02_ops_7.hpp"
#include "thor/game/p158_set02_ops_8.hpp"
#include "thor/game/p158_set02_ops_9.hpp"
#include "thor/game/p158_set02_ops_10.hpp"
#include "thor/game/p158_set02_ops_11.hpp"
#include "thor/game/p158_set02_ops_12.hpp"
#include "thor/game/p158_set02_ops_13.hpp"

namespace thor::probe {

/// @brief Execute SET02 entry 0x060F8040 (CRC 0x2F1B0217u).
inline void native_set02_060F8040(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8040(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8044 (CRC 0x2F1B0217u).
inline void native_set02_060F8044(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8044(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8094 (CRC 0x2F1B0217u).
inline void native_set02_060F8094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8094(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F80E4 (CRC 0x2F1B0217u).
inline void native_set02_060F80E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F80E4(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F81EC (CRC 0x2F1B0217u).
inline void native_set02_060F81EC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F81EC(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F832A (CRC 0x2F1B0217u).
inline void native_set02_060F832A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F832A(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8576 (CRC 0x2F1B0217u).
inline void native_set02_060F8576(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8576(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8800 (CRC 0x2F1B0217u).
inline void native_set02_060F8800(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8800(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8AB4 (CRC 0x2F1B0217u).
inline void native_set02_060F8AB4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8AB4(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8B72 (CRC 0x2F1B0217u).
inline void native_set02_060F8B72(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8B72(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8EAC (CRC 0x2F1B0217u).
inline void native_set02_060F8EAC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8EAC(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F8EDC (CRC 0x2F1B0217u).
inline void native_set02_060F8EDC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F8EDC(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F919A (CRC 0x2F1B0217u).
inline void native_set02_060F919A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F919A(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F941A (CRC 0x2F1B0217u).
inline void native_set02_060F941A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F941A(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F9544 (CRC 0x2F1B0217u).
inline void native_set02_060F9544(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F9544(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F991E (CRC 0x2F1B0217u).
inline void native_set02_060F991E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F991E(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060F9EFA (CRC 0x2F1B0217u).
inline void native_set02_060F9EFA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060F9EFA(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060FA012 (CRC 0x2F1B0217u).
inline void native_set02_060FA012(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060FA012(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060FA546 (CRC 0x2F1B0217u).
inline void native_set02_060FA546(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060FA546(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060FA638 (CRC 0x2F1B0217u).
inline void native_set02_060FA638(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060FA638(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060FA854 (CRC 0x2F1B0217u).
inline void native_set02_060FA854(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060FA854(c, memory, call, tail, poll);
}

/// @brief Execute SET02 entry 0x060FABC0 (CRC 0x2F1B0217u).
inline void native_set02_060FABC0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set02::op_060FABC0(c, memory, call, tail, poll);
}

} // namespace thor::probe
