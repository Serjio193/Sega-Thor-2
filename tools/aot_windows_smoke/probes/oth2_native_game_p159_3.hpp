#pragma once
/** @file oth2_native_game_p159_3.hpp @brief Native SET07 P159 wrappers batch 3. */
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

/// @brief Execute SET07 entry 0x060DF650.
inline void native_p159_060DF650(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF650(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060DF6A0.
inline void native_p159_060DF6A0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF6A0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060DF7D0.
inline void native_p159_060DF7D0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF7D0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060DF8A4.
inline void native_p159_060DF8A4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DF8A4(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060DFD54.
inline void native_p159_060DFD54(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060DFD54(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E0D28.
inline void native_p159_060E0D28(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0D28(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E0D4C.
inline void native_p159_060E0D4C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0D4C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E0D68.
inline void native_p159_060E0D68(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0D68(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E0DB4.
inline void native_p159_060E0DB4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0DB4(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E0E24.
inline void native_p159_060E0E24(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0E24(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E0FA8.
inline void native_p159_060E0FA8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0FA8(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E0FB4.
inline void native_p159_060E0FB4(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E0FB4(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E116C.
inline void native_p159_060E116C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E116C(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E182E.
inline void native_p159_060E182E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E182E(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E19BA.
inline void native_p159_060E19BA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E19BA(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E1D60.
inline void native_p159_060E1D60(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1D60(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E1D8A.
inline void native_p159_060E1D8A(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1D8A(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E1D8E.
inline void native_p159_060E1D8E(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1D8E(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E1DB8.
inline void native_p159_060E1DB8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1DB8(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E1DC0.
inline void native_p159_060E1DC0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1DC0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E1FB8.
inline void native_p159_060E1FB8(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E1FB8(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E24E2.
inline void native_p159_060E24E2(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E24E2(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E28C0.
inline void native_p159_060E28C0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E28C0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E29AC.
inline void native_p159_060E29AC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E29AC(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E2AF0.
inline void native_p159_060E2AF0(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2AF0(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E2D54.
inline void native_p159_060E2D54(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2D54(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E2DDA.
inline void native_p159_060E2DDA(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2DDA(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E2DE6.
inline void native_p159_060E2DE6(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2DE6(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E2DFC.
inline void native_p159_060E2DFC(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E2DFC(c, memory, call, tail, poll);
}

/// @brief Execute SET07 entry 0x060E308C.
inline void native_p159_060E308C(SH2Context& c) {
    Set07P155GuestMemory memory{};
    auto call = [](SH2Context& guest, uint32_t ret_pc, uint32_t target) {
        native_jsr(guest, ret_pc, target);
    };
    auto tail = [](SH2Context& guest, uint32_t target) { native_tail_jmp(guest, target); };
    auto poll = [&]() { SH2_POLL(c); };
    thor::game::set07::op_060E308C(c, memory, call, tail, poll);
}

} // namespace thor::probe
