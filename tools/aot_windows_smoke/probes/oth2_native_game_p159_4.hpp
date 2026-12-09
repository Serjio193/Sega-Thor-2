#pragma once
/** @file oth2_native_game_p159_4.hpp @brief Native SET07 P159 wrappers batch 4. */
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

/// @brief Execute SET07 entry 0x060E31D4.
inline void native_p159_060E31D4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E31D4(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E31FA.
inline void native_p159_060E31FA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E31FA(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3220.
inline void native_p159_060E3220(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3220(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E35C2.
inline void native_p159_060E35C2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E35C2(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E378C.
inline void native_p159_060E378C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E378C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3884.
inline void native_p159_060E3884(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3884(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3AEE.
inline void native_p159_060E3AEE(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3AEE(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3B84.
inline void native_p159_060E3B84(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3B84(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3D1C.
inline void native_p159_060E3D1C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3D1C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3D88.
inline void native_p159_060E3D88(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3D88(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3ED8.
inline void native_p159_060E3ED8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3ED8(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E3F68.
inline void native_p159_060E3F68(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E3F68(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E4090.
inline void native_p159_060E4090(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4090(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E41C0.
inline void native_p159_060E41C0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E41C0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E439E.
inline void native_p159_060E439E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E439E(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E4678.
inline void native_p159_060E4678(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4678(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E46FC.
inline void native_p159_060E46FC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E46FC(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E4758.
inline void native_p159_060E4758(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4758(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E4784.
inline void native_p159_060E4784(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4784(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E47E4.
inline void native_p159_060E47E4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E47E4(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E490C.
inline void native_p159_060E490C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E490C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E497C.
inline void native_p159_060E497C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E497C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E49EC.
inline void native_p159_060E49EC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E49EC(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E4BA0.
inline void native_p159_060E4BA0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4BA0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E4BA6.
inline void native_p159_060E4BA6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4BA6(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E4D38.
inline void native_p159_060E4D38(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E4D38(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E5D98.
inline void native_p159_060E5D98(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E5D98(c, memory, call, tail, poll);
}

} // namespace thor::probe
