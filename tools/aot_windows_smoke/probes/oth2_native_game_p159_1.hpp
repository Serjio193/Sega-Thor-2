#pragma once
/** @file oth2_native_game_p159_1.hpp @brief Native SET07 P159 wrappers batch 1. */
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p155_memory.hpp"
#include "thor/game/p159_set07_ops_1.hpp"
#include "thor/game/p159_set07_ops_2.hpp"
#include "thor/game/p159_set07_ops_3.hpp"
#include "thor/game/p159_set07_ops_4.hpp"
#include "thor/game/p159_set07_ops_5.hpp"
#include "thor/game/p159_set07_ops_6.hpp"
#include "thor/game/p159_set07_ops_7.hpp"
#include "thor/game/p159_set07_ops_8.hpp"
#include "thor/game/p159_set07_ops_9.hpp"
#include "thor/game/p159_set07_ops_10.hpp"
#include "thor/game/p159_set07_ops_11.hpp"
#include "thor/game/p159_set07_ops_12.hpp"
#include "thor/game/p159_set07_ops_13.hpp"
#include "thor/game/p159_set07_ops_14.hpp"
#include "thor/game/p159_set07_ops_15.hpp"
#include "thor/game/p159_set07_ops_16.hpp"
#include "thor/game/p159_set07_ops_17.hpp"
#include "thor/game/p159_set07_ops_18.hpp"
#include "thor/game/p159_set07_ops_19.hpp"
#include "thor/game/p159_set07_ops_20.hpp"
#include "thor/game/p159_set07_ops_21.hpp"
#include "thor/game/p159_set07_ops_22.hpp"
#include "thor/game/p159_set07_ops_23.hpp"
#include "thor/game/p159_set07_ops_24.hpp"
#include "thor/game/p159_set07_ops_25.hpp"
#include "thor/game/p159_set07_ops_26.hpp"
#include "thor/game/p159_set07_ops_27.hpp"
#include "thor/game/p159_set07_ops_28.hpp"
#include "thor/game/p159_set07_ops_29.hpp"
#include "thor/game/p159_set07_ops_30.hpp"
#include "thor/game/p159_set07_ops_31.hpp"
#include "thor/game/p159_set07_ops_32.hpp"
#include "thor/game/p159_set07_ops_33.hpp"
#include "thor/game/p159_set07_ops_34.hpp"
#include "thor/game/p159_set07_ops_35.hpp"
#include "thor/game/p159_set07_ops_36.hpp"
#include "thor/game/p159_set07_ops_37.hpp"
#include "thor/game/p159_set07_ops_38.hpp"

namespace thor::probe {

/// @brief Execute SET07 entry 0x060D806C.
inline void native_p159_060D806C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D806C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D8084.
inline void native_p159_060D8084(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8084(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D82D2.
inline void native_p159_060D82D2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D82D2(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D8368.
inline void native_p159_060D8368(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8368(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D8478.
inline void native_p159_060D8478(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8478(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D8686.
inline void native_p159_060D8686(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8686(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D87E0.
inline void native_p159_060D87E0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D87E0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D885E.
inline void native_p159_060D885E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D885E(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D88E4.
inline void native_p159_060D88E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D88E4(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D89A0.
inline void native_p159_060D89A0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D89A0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D89F8.
inline void native_p159_060D89F8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D89F8(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D8C20.
inline void native_p159_060D8C20(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D8C20(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D915C.
inline void native_p159_060D915C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D915C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D947C.
inline void native_p159_060D947C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D947C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D9492.
inline void native_p159_060D9492(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9492(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D9496.
inline void native_p159_060D9496(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D9496(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D949A.
inline void native_p159_060D949A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D949A(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D949E.
inline void native_p159_060D949E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D949E(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94A2.
inline void native_p159_060D94A2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94A2(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94A6.
inline void native_p159_060D94A6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94A6(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94AA.
inline void native_p159_060D94AA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94AA(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94AE.
inline void native_p159_060D94AE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94AE(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94B2.
inline void native_p159_060D94B2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94B2(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94B6.
inline void native_p159_060D94B6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94B6(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94BA.
inline void native_p159_060D94BA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94BA(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94BE.
inline void native_p159_060D94BE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94BE(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94C2.
inline void native_p159_060D94C2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94C2(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94C6.
inline void native_p159_060D94C6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94C6(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94CA.
inline void native_p159_060D94CA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94CA(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060D94CE.
inline void native_p159_060D94CE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060D94CE(c, memory, call, tail, poll);
}

} // namespace thor::probe
