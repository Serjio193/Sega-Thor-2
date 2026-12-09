#pragma once
/** @file oth2_native_game_p158_set01_1.hpp @brief Native SET01 wrappers for P158. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set01_ops_1.hpp"
#include "thor/game/p158_set01_ops_2.hpp"
#include "thor/game/p158_set01_ops_3.hpp"
#include "thor/game/p158_set01_ops_4.hpp"
#include "thor/game/p158_set01_ops_5.hpp"
#include "thor/game/p158_set01_ops_6.hpp"
#include "thor/game/p158_set01_ops_7.hpp"
#include "thor/game/p158_set01_ops_8.hpp"
#include "thor/game/p158_set01_ops_9.hpp"
#include "thor/game/p158_set01_ops_10.hpp"
#include "thor/game/p158_set01_ops_11.hpp"
#include "thor/game/p158_set01_ops_12.hpp"
#include "thor/game/p158_set01_ops_13.hpp"

namespace thor::probe {

/// @brief Execute SET01 entry 0x060F8040 (CRC 0xA947C054u).
inline void native_set01_060F8040(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F8040(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F8044 (CRC 0xA947C054u).
inline void native_set01_060F8044(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F8044(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F8094 (CRC 0xA947C054u).
inline void native_set01_060F8094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F8094(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F80E4 (CRC 0xA947C054u).
inline void native_set01_060F80E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F80E4(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F81EC (CRC 0xA947C054u).
inline void native_set01_060F81EC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F81EC(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F8506 (CRC 0xA947C054u).
inline void native_set01_060F8506(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F8506(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F89E0 (CRC 0xA947C054u).
inline void native_set01_060F89E0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F89E0(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F8B8C (CRC 0xA947C054u).
inline void native_set01_060F8B8C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F8B8C(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F8DCA (CRC 0xA947C054u).
inline void native_set01_060F8DCA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F8DCA(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F8F60 (CRC 0xA947C054u).
inline void native_set01_060F8F60(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F8F60(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F90E2 (CRC 0xA947C054u).
inline void native_set01_060F90E2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F90E2(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F94BA (CRC 0xA947C054u).
inline void native_set01_060F94BA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F94BA(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F96C2 (CRC 0xA947C054u).
inline void native_set01_060F96C2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F96C2(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F98CC (CRC 0xA947C054u).
inline void native_set01_060F98CC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F98CC(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F9B60 (CRC 0xA947C054u).
inline void native_set01_060F9B60(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F9B60(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060F9E02 (CRC 0xA947C054u).
inline void native_set01_060F9E02(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060F9E02(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060FA124 (CRC 0xA947C054u).
inline void native_set01_060FA124(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060FA124(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060FA63E (CRC 0xA947C054u).
inline void native_set01_060FA63E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060FA63E(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060FABE8 (CRC 0xA947C054u).
inline void native_set01_060FABE8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060FABE8(c, memory, call, tail, poll);
}

/// @brief Execute SET01 entry 0x060FAD6E (CRC 0xA947C054u).
inline void native_set01_060FAD6E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set01::op_060FAD6E(c, memory, call, tail, poll);
}

} // namespace thor::probe
