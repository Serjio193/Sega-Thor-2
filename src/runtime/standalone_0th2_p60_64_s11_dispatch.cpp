/// @file standalone_0th2_p60_64_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 11.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p61_0th2_5.hpp"
#include "thor/game/p62_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06066DFE`.
inline void p61_5_f_06066DFE(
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
    const uint32_t flag = c.r[5];
    const uint32_t sub = obj + thor::game::P61_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(sub + 16u));
    if (timer < 0) {
        if (flag != 0u) {
            c.r[0] = 0u;
            return;
        }
        if ((m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            m.st16(obj, 0u);
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
        c.r[0] = 1u;
        return;
    }
    if (timer == 0) {
        m.st16(sub + 16u, 0xFFFFu);
        m.st8(obj + thor::game::P61_5_OFF_OBJ_BYTE6,
            m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE6) & 0xBFu);
        m.st8(obj + thor::game::P61_5_OFF_OBJ_BYTE5,
            m.ld8(obj + thor::game::P61_5_OFF_OBJ_BYTE5) & 0xF7u);
        c.r[6] = 30u;
        c.r[5] = 103u;
        c.r[4] = obj;
        call(c, 0x06066E42u, thor::game::P61_5_FUNC_06013924);
    } else {
        m.st16(sub + 16u, static_cast<uint16_t>(timer - 1));
    }
    c.r[0] = 1u;
}

/// @brief Native override for `0x0602E2D4`.
inline void p62_1_f_0602E2D4(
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
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0602E2E0u, thor::game::P62_1_FUNC_06018F74);
    if (static_cast<int16_t>(c.r[0]) != 8) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t gmask = m.ld32(thor::game::P62_1_ADDR_060917CC);
    if ((gmask & 0x00800000u) == 0u) {
        if ((m.ld32(obj + thor::game::P62_1_OFF_OBJ_LONG48) & 0x000FFFFFu) != (gmask & 0x000FFFFFu)) {
            c.r[0] = 0u;
            return;
        }
    }
    m.st16(obj + thor::game::P62_1_OFF_OBJ_WORD7E, 14u);
    m.st16(obj + thor::game::P62_1_OFF_OBJ_WORD4C, 19u);
    m.st8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C) ^ 2u));
    c.r[5] = 0x00040000u;
    c.r[4] = obj;
    call(c, 0x0602E31Cu, thor::game::P62_1_FUNC_0601980E);
    m.st8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C, static_cast<uint8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C) ^ 2u));
    c.r[0] = 1u;
}

/// @brief Native override for `0x0602F6FE`.
inline void p62_1_f_0602F6FE(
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
    uint32_t ptr = m.ld32(obj + thor::game::P62_1_OFF_OBJ_PTR_C8);
    if (ptr == 0u) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int16_t>(m.ld16(ptr)) == 1) {
        c.r[4] = ptr;
        call(c, 0x0602F722u, thor::game::P62_1_FUNC_060193A6);
        if (c.r[0] != 0u) {
            goto trigger;
        }
        ptr = m.ld32(obj + thor::game::P62_1_OFF_OBJ_PTR_C8);
    }
    if ((static_cast<int16_t>(m.ld16(ptr + 2u)) & 4) == 0) {
        c.r[0] = 0u;
        return;
    }
trigger:
    c.r[5] = 0x00018000u;
    c.r[4] = obj;
    call(c, 0x0602F738u, thor::game::P62_1_FUNC_0601980E);
    m.st16(obj + thor::game::P62_1_OFF_OBJ_WORD7E, 6u);
    m.st16(obj + thor::game::P62_1_OFF_OBJ_WORD4C, 6u);
    c.r[4] = obj;
    call(c, 0x0602F748u, thor::game::P62_1_FUNC_06018AE0);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0602F804`.
inline void p62_1_f_0602F804(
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
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    const uint32_t checkers[2] = {thor::game::P62_1_FUNC_0602F866, thor::game::P62_1_FUNC_0602F8C0};
    const uint32_t ret_pcs[2] = {0x0602F81Eu, 0x0602F840u};
    const uint32_t bind_pcs[2] = {0x0602F828u, 0x0602F84Au};
    for (int pass = 0; pass < 2; ++pass) {
        uint32_t slot = thor::game::P62_1_ADDR_06088D14;
        for (int i = 0; i < 2; ++i) {
            if (i != 0) {
                poll();
            }
            c.r[5] = slot;
            c.r[4] = obj;
            call(c, ret_pcs[pass], checkers[pass]);
            if (c.r[0] != 0u) {
                m.st32(sub, slot);
                c.r[4] = obj;
                call(c, bind_pcs[pass], thor::game::P62_1_FUNC_0602F61E);
                c.r[0] = 1u;
                return;
            }
            slot += thor::game::P62_1_STRIDE_0114;
        }
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x060469C4`.
inline void p62_1_f_060469C4(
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
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    if ((m.ld8(sub + thor::game::P62_1_OFF_SUB_BYTE04) & 1u) != 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = 20u;
    c.r[5] = 70u;
    c.r[4] = obj;
    call(c, 0x060469E0u, thor::game::P62_1_FUNC_06046506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint32_t target = m.ld32(sub);
    c.r[5] = obj;
    c.r[4] = target;
    call(c, 0x060469EEu, thor::game::P62_1_FUNC_0601B23A);
    const int8_t dir = static_cast<int8_t>(c.r[0]);
    if (dir != static_cast<int8_t>(m.ld8(target + thor::game::P62_1_OFF_OBJ_BYTE5C)) ||
        static_cast<int32_t>(dir) != (static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C))) ^ 2) ||
        static_cast<int8_t>(m.ld8(target + thor::game::P62_1_OFF_SUB_BYTE_DF)) == 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P62_1_TBL_06085A70;
    c.r[5] = 16u;
    c.r[4] = obj;
    call(c, 0x06046A14u, thor::game::P62_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06046A38`.
inline void p62_1_f_06046A38(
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
    c.r[6] = 20u;
    c.r[5] = 70u;
    c.r[4] = obj;
    call(c, 0x06046A50u, thor::game::P62_1_FUNC_06046506);
    if (c.r[0] != 0u) {
        c.r[4] = obj;
        call(c, 0x06046A5Au, thor::game::P62_1_FUNC_0601BCE4);
        const uint32_t target = c.r[0];
        c.r[5] = obj;
        c.r[4] = target;
        call(c, 0x06046A64u, thor::game::P62_1_FUNC_0601B23A);
        const int8_t dir = static_cast<int8_t>(c.r[0]);
        if (dir == static_cast<int8_t>(m.ld8(target + thor::game::P62_1_OFF_OBJ_BYTE5C)) &&
            static_cast<int32_t>(dir) == (static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P62_1_OFF_OBJ_BYTE5C))) ^ 2) &&
            static_cast<int8_t>(m.ld8(target + thor::game::P62_1_OFF_SUB_BYTE_DF)) != 0) {
            c.r[0] = 0u;
            return;
        }
    }
    c.r[6] = thor::game::P62_1_TBL_06085A70;
    c.r[5] = 19u;
    c.r[4] = obj;
    call(c, 0x06046A8Eu, thor::game::P62_1_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605CD1A`.
inline void p62_1_f_0605CD1A(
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
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    c.r[5] = m.ld32(sub);
    c.r[4] = obj;
    call(c, 0x0605CD30u, thor::game::P62_1_FUNC_0601AA98);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    uint32_t state = 16u;
    uint16_t w12 = 16u;
    if (!thor::game::p62_1_select_state_from_dist(dist, state, w12)) {
        c.r[5] = m.ld32(sub);
        c.r[4] = obj;
        call(c, 0x0605CD50u, thor::game::P62_1_FUNC_0605D3E0);
        if (c.r[0] != 0u) {
            c.r[0] = 1u;
            return;
        }
    }
    c.r[6] = thor::game::P62_1_TBL_06085F40;
    c.r[5] = state;
    c.r[4] = obj;
    call(c, 0x0605CD68u, thor::game::P62_1_FUNC_0601BF98);
    m.st16(sub + thor::game::P62_1_OFF_SUB_WORD12, w12);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605D4EA`.
inline void p62_1_f_0605D4EA(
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
    const uint32_t sub = obj + thor::game::P62_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0605D4FEu, thor::game::P62_1_FUNC_060583DA);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x0605D510u, thor::game::P62_1_FUNC_0605D574);
    if (c.r[0] == 0u) {
        c.r[6] = thor::game::P62_1_TBL_06085F40;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x0605D51Eu, thor::game::P62_1_FUNC_0601BF98);
        m.st16(sub + thor::game::P62_1_OFF_SUB_WORD12, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x0605D532u, thor::game::P62_1_FUNC_0605D666);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
}

/// @brief Native override for `0x0605E50A`.
inline void p62_1_f_0605E50A(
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
    uint32_t out_ptr = c.r[5];
    c.r[15] -= 12u;
    const uint32_t buf0 = c.r[15];
    const uint32_t buf1 = c.r[15] + 4u;
    c.r[5] = 0u;
    c.r[4] = buf0;
    call(c, 0x0605E526u, thor::game::P62_1_FUNC_0601B792);
    m.st32(buf0, m.ld32(buf0) + m.ld32(obj + thor::game::P62_1_OFF_OBJ_POS_X));
    m.st32(buf1, m.ld32(buf1) + m.ld32(obj + thor::game::P62_1_OFF_OBJ_POS_Y));
    m.st16(out_ptr, m.ld16(buf0));
    out_ptr += 2u;
    m.st16(out_ptr, m.ld16(buf1));
    out_ptr += 2u;
    c.r[4] = obj;
    call(c, 0x0605E54Eu, thor::game::P62_1_FUNC_060182CA);
    c.r[6] = c.r[0] & 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(buf1)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(buf0)));
    call(c, 0x0605E55Au, thor::game::P62_1_FUNC_0601BE92);
    m.st16(out_ptr, static_cast<uint16_t>(c.r[0]));
    c.r[15] += 12u;
}

} // namespace

bool dispatch_0th2_p60_64_s11(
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
        case 0x06066DFEu: p61_5_f_06066DFE(c, m, call, tail, poll); return true;
        case 0x0602E2D4u: p62_1_f_0602E2D4(c, m, call, tail, poll); return true;
        case 0x0602F6FEu: p62_1_f_0602F6FE(c, m, call, tail, poll); return true;
        case 0x0602F804u: p62_1_f_0602F804(c, m, call, tail, poll); return true;
        case 0x060469C4u: p62_1_f_060469C4(c, m, call, tail, poll); return true;
        case 0x06046A38u: p62_1_f_06046A38(c, m, call, tail, poll); return true;
        case 0x0605CD1Au: p62_1_f_0605CD1A(c, m, call, tail, poll); return true;
        case 0x0605D4EAu: p62_1_f_0605D4EA(c, m, call, tail, poll); return true;
        case 0x0605E50Au: p62_1_f_0605E50A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
