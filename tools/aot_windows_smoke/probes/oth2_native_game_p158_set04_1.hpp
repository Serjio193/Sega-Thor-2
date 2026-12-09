#pragma once
/** @file oth2_native_game_p158_set04_1.hpp @brief Native SET04 wrappers for P158. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p158_set04_ops_1.hpp"
#include "thor/game/p158_set04_ops_2.hpp"
#include "thor/game/p158_set04_ops_3.hpp"
#include "thor/game/p158_set04_ops_4.hpp"
#include "thor/game/p158_set04_ops_5.hpp"
#include "thor/game/p158_set04_ops_6b.hpp"
#include "thor/game/p158_set04_ops_6.hpp"
#include "thor/game/p158_set04_ops_7.hpp"
#include "thor/game/p158_set04_ops_8.hpp"
#include "thor/game/p158_set04_ops_9.hpp"
#include "thor/game/p158_set04_ops_10.hpp"
#include "thor/game/p158_set04_ops_11.hpp"
#include "thor/game/p158_set04_ops_12.hpp"

namespace thor::probe {

/// @brief Execute SET04 entry 0x060F8040 (CRC 0xFF8212EFu).
inline void native_set04_060F8040(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8040(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8044 (CRC 0xFF8212EFu).
inline void native_set04_060F8044(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8044(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8094 (CRC 0xFF8212EFu).
inline void native_set04_060F8094(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8094(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F80DA (CRC 0xFF8212EFu).
inline void native_set04_060F80DA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F80DA(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8140 (CRC 0xFF8212EFu).
inline void native_set04_060F8140(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8140(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8214 (CRC 0xFF8212EFu).
inline void native_set04_060F8214(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8214(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8332 (CRC 0xFF8212EFu).
inline void native_set04_060F8332(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8332(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8462 (CRC 0xFF8212EFu).
inline void native_set04_060F8462(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8462(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F865E (CRC 0xFF8212EFu).
inline void native_set04_060F865E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F865E(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F89B8 (CRC 0xFF8212EFu).
inline void native_set04_060F89B8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F89B8(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8C32 (CRC 0xFF8212EFu).
inline void native_set04_060F8C32(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8C32(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F8F82 (CRC 0xFF8212EFu).
inline void native_set04_060F8F82(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F8F82(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F90BC (CRC 0xFF8212EFu).
inline void native_set04_060F90BC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F90BC(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F9838 (CRC 0xFF8212EFu).
inline void native_set04_060F9838(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F9838(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F9956 (CRC 0xFF8212EFu).
inline void native_set04_060F9956(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F9956(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F9A96 (CRC 0xFF8212EFu).
inline void native_set04_060F9A96(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F9A96(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F9B8A (CRC 0xFF8212EFu).
inline void native_set04_060F9B8A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F9B8A(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F9CEE (CRC 0xFF8212EFu).
inline void native_set04_060F9CEE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F9CEE(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060F9DC2 (CRC 0xFF8212EFu).
inline void native_set04_060F9DC2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060F9DC2(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA11E (CRC 0xFF8212EFu).
inline void native_set04_060FA11E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA11E(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA234 (CRC 0xFF8212EFu).
inline void native_set04_060FA234(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA234(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA244 (CRC 0xFF8212EFu).
inline void native_set04_060FA244(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA244(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA25C (CRC 0xFF8212EFu).
inline void native_set04_060FA25C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA25C(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA296 (CRC 0xFF8212EFu).
inline void native_set04_060FA296(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA296(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA386 (CRC 0xFF8212EFu).
inline void native_set04_060FA386(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA386(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA3A2 (CRC 0xFF8212EFu).
inline void native_set04_060FA3A2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA3A2(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA3BE (CRC 0xFF8212EFu).
inline void native_set04_060FA3BE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA3BE(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA3CA (CRC 0xFF8212EFu).
inline void native_set04_060FA3CA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA3CA(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA464 (CRC 0xFF8212EFu).
inline void native_set04_060FA464(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA464(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA510 (CRC 0xFF8212EFu).
inline void native_set04_060FA510(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA510(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FA560 (CRC 0xFF8212EFu).
inline void native_set04_060FA560(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FA560(c, memory, call, tail, poll);
}

/// @brief Execute SET04 entry 0x060FAD98 (CRC 0xFF8212EFu).
inline void native_set04_060FAD98(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set04::op_060FAD98(c, memory, call, tail, poll);
}

} // namespace thor::probe
