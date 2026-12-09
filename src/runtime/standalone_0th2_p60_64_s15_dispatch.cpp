/// @file standalone_0th2_p60_64_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 15.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p62_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0600CDF6`.
inline void p62_4_f_0600CDF6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t table = c.r[4];
    const uint32_t state_ptr = c.r[5];
    const uint32_t out_frame = c.r[6];
    const uint8_t state = m.ld8(state_ptr);
    uint8_t idx = static_cast<uint8_t>(state >> 4);
    uint8_t delay = static_cast<uint8_t>(state & 0x0Fu);
    uint32_t wrapped = 0u;
    if (delay != 0u) {
        delay = static_cast<uint8_t>(delay - 1u);
    }
    if (delay == 0u) {
        idx = static_cast<uint8_t>((idx + 1u) & 0x0Fu);
        if (m.ld8(table + (static_cast<uint32_t>(idx) << 1)) == 0xFFu) {
            idx = 0u;
            delay = m.ld8(table + 1u);
            wrapped = 1u;
        } else {
            delay = m.ld8(table + (static_cast<uint32_t>(idx) << 1) + 1u);
        }
    }
    m.st8(state_ptr, thor::game::p62_4_pack_anim_state(idx, delay));
    m.st16(out_frame, static_cast<uint16_t>(m.ld8(table + (static_cast<uint32_t>(idx) << 1))));
    c.r[0] = wrapped;
}

/// @brief Native override for `0x0601A1DC`.
inline void p62_4_f_0601A1DC(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    uint32_t idx = 0u;
    uint32_t run_idx = 0u;
    while (true) {
        while (idx < 256u && static_cast<int16_t>(m.ld16(thor::game::P62_4_ADDR_060954DC + (idx << 2))) != 0) {
            ++idx;
            poll();
        }
        if (idx == 256u) {
            m.st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2), 0xFFFFu);
            return;
        }
        m.st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2), static_cast<uint16_t>(idx));
        uint32_t len = 0u;
        while (idx < 256u && static_cast<int16_t>(m.ld16(thor::game::P62_4_ADDR_060954DC + (idx << 2))) == 0) {
            ++idx;
            ++len;
            poll();
        }
        m.st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2) + 2u, static_cast<uint16_t>(len));
        ++run_idx;
        if (idx == 256u) {
            m.st16(thor::game::P62_4_ADDR_060958DC + (run_idx << 2), 0xFFFFu);
            return;
        }
        poll();
    }
}

/// @brief Native override for `0x0601F112`.
inline void p62_4_f_0601F112(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t a = c.r[4];
    const uint32_t b = c.r[5];
    const int32_t ax = static_cast<int16_t>(m.ld16(a + thor::game::P62_4_OFF_OBJ_POS_X));
    const int32_t bx = static_cast<int16_t>(m.ld16(b + thor::game::P62_4_OFF_OBJ_POS_X));
    const uint32_t min_x_obj = (ax >= bx) ? b : a;
    const uint32_t max_x_obj = (ax >= bx) ? a : b;
    const int32_t r11 = static_cast<int16_t>(m.ld16(min_x_obj + thor::game::P62_4_OFF_OBJ_POS_X))
        + static_cast<int8_t>(m.ld8(min_x_obj + thor::game::P62_4_OFF_OBJ_BOX_X1));
    const int32_t r13 = static_cast<int16_t>(m.ld16(max_x_obj + thor::game::P62_4_OFF_OBJ_POS_X))
        + static_cast<int8_t>(m.ld8(max_x_obj + thor::game::P62_4_OFF_OBJ_BOX_X0));

    const int32_t ay = static_cast<int16_t>(m.ld16(a + thor::game::P62_4_OFF_OBJ_POS_Y));
    const int32_t by = static_cast<int16_t>(m.ld16(b + thor::game::P62_4_OFF_OBJ_POS_Y));
    const uint32_t min_y_obj = (ay >= by) ? b : a;
    const uint32_t max_y_obj = (ay >= by) ? a : b;
    const int32_t r12 = static_cast<int16_t>(m.ld16(min_y_obj + thor::game::P62_4_OFF_OBJ_POS_Y))
        + static_cast<int8_t>(m.ld8(min_y_obj + thor::game::P62_4_OFF_OBJ_BOX_Y1));
    const int32_t r14 = static_cast<int16_t>(m.ld16(max_y_obj + thor::game::P62_4_OFF_OBJ_POS_Y))
        + static_cast<int8_t>(m.ld8(max_y_obj + thor::game::P62_4_OFF_OBJ_BOX_Y0));

    c.r[4] = static_cast<uint32_t>(r11);
    c.r[5] = static_cast<uint32_t>(r12);
    c.r[6] = static_cast<uint32_t>(r13);
    c.r[7] = static_cast<uint32_t>(r14);
    tail(c, thor::game::P62_4_FUNC_0601F00C);
}

/// @brief Native override for `0x0603112E`.
inline void p62_4_f_0603112E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0603113Eu, thor::game::P62_4_FUNC_0601A250);
    m.st32(sub + 4u, c.r[0]);

    const uint8_t b61 = m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE61);
    bool take_branch = (b61 > 3u)
        && (static_cast<int16_t>(m.ld16(sub + 22u)) == 0)
        && (m.ld32(obj + thor::game::P62_4_OFF_OBJ_LONGC8) == 0u)
        && ((m.ld32(obj + thor::game::P62_4_OFF_OBJ_LONGB8) & 0x20000000u) == 0u);
    if (take_branch) {
        call(c, 0x0603116Au, thor::game::P62_4_FUNC_06009F44);
        take_branch = ((c.r[0] & 3u) == 0u);
    }
    if (take_branch) {
        m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD7E, 26u);
        m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD4C, 14u);
        m.st8(obj + thor::game::P62_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE7) | 0x55u);
        return;
    }
    m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD4C, 2u);
    m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD7E, 15u);
    m.st16(sub + 2u, 0u);
}

/// @brief Native override for `0x06033F58`.
inline void p62_4_f_06033F58(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(sub + 10u));
    if (timer != 0) {
        m.st16(sub + 10u, static_cast<uint16_t>(timer - 1));
        c.r[0] = 0u;
        return;
    }
    uint32_t target = thor::game::P62_4_ADDR_06088D14;
    const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P62_4_OFF_OBJ_Z_POS));
    for (int32_t i = 0; i < 2; ++i) {
        if (i != 0) {
            poll();
        }
        if (obj_z == static_cast<int16_t>(m.ld16(target + thor::game::P62_4_OFF_OBJ_Z_POS))) {
            c.r[7] = 40u;
            c.r[6] = 20u;
            c.r[5] = target;
            c.r[4] = obj;
            call(c, 0x06033F9Cu, thor::game::P62_4_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD7E, 9u);
                m.st16(obj + thor::game::P62_4_OFF_OBJ_WORD4C, 1u);
                m.st16(sub + 10u, 0x0168u);
                c.r[0] = 1u;
                return;
            }
        }
        target += 0x0114u;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06041EC4`.
inline void p62_4_f_06041EC4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    const uint32_t flags = m.ld32(sub) & 0xE000u;
    uint32_t state = sub;
    if (flags == 0u || flags == 0x2000u || flags == 0x4000u || flags == 0x6000u) {
        c.r[4] = 60u;
        call(c, 0x06041EFEu, thor::game::P62_4_FUNC_06019344);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        m.st32(sub + 24u, c.r[0]);
        state = 12u;
    } else if (flags == 0x8000u) {
        c.r[4] = m.ld32(sub + 20u);
        call(c, 0x06041F1Au, thor::game::P62_4_FUNC_060193A6);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
        state = 13u;
    }
    c.r[6] = thor::game::P62_4_TBL_060859A0;
    c.r[5] = state;
    c.r[4] = obj;
    call(c, 0x06041F36u, thor::game::P62_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06046DFA`.
inline void p62_4_f_06046DFA(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    bool go_state21 = (m.ld8(sub + 4u) & 2u) != 0u;
    if (!go_state21) {
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        call(c, 0x06046E16u, thor::game::P62_4_FUNC_06046506);
        go_state21 = (c.r[0] == 0u) || (static_cast<int16_t>(m.ld16(sub + 28u)) == 0);
    }
    if (go_state21) {
        c.r[6] = thor::game::P62_4_TBL_06085A70;
        c.r[5] = 21u;
        c.r[4] = obj;
        call(c, 0x06046E2Au, thor::game::P62_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const uint8_t b61 = m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE61);
    if (b61 <= 2u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 34u;
    c.r[5] = 104u;
    c.r[4] = obj;
    call(c, 0x06046E42u, thor::game::P62_4_FUNC_06046506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint8_t b61_cur = m.ld8(obj + thor::game::P62_4_OFF_OBJ_BYTE61);
    c.r[6] = thor::game::P62_4_TBL_06085A70;
    c.r[5] = (b61_cur > 4u) ? 22u : 21u;
    c.r[4] = obj;
    call(c, 0x06046E62u, thor::game::P62_4_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06057284`.
inline void p62_4_f_06057284(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P62_4_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 16u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 14u)));
    c.r[4] = sp;
    call(c, 0x060572A8u, thor::game::P62_4_FUNC_0601B792);

    const int32_t dx = thor::game::p62_4_shar8(m.ld32(sp));
    const int32_t dy = thor::game::p62_4_shar8(m.ld32(sp + 4u));
    const int32_t dz = thor::game::p62_4_shar8(m.ld32(sp + 8u));
    m.st32(obj + thor::game::P62_4_OFF_OBJ_ACC_X,
        static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P62_4_OFF_OBJ_ACC_X)) + dx));
    m.st32(obj + thor::game::P62_4_OFF_OBJ_ACC_Y,
        static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P62_4_OFF_OBJ_ACC_Y)) + dy));
    m.st32(obj + thor::game::P62_4_OFF_OBJ_ACC_Z,
        static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P62_4_OFF_OBJ_ACC_Z)) + dz));
    c.r[15] += 12u;
}

} // namespace

bool dispatch_0th2_p60_64_s15(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0600CDF6u: p62_4_f_0600CDF6(c, m, call, tail, poll); return true;
        case 0x0601A1DCu: p62_4_f_0601A1DC(c, m, call, tail, poll); return true;
        case 0x0601F112u: p62_4_f_0601F112(c, m, call, tail, poll); return true;
        case 0x0603112Eu: p62_4_f_0603112E(c, m, call, tail, poll); return true;
        case 0x06033F58u: p62_4_f_06033F58(c, m, call, tail, poll); return true;
        case 0x06041EC4u: p62_4_f_06041EC4(c, m, call, tail, poll); return true;
        case 0x06046DFAu: p62_4_f_06046DFA(c, m, call, tail, poll); return true;
        case 0x06057284u: p62_4_f_06057284(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
