/// @file standalone_0th2_p50_54_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 15 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p52_0th2_1.hpp"
#include "thor/game/p52_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606991E` (aim at target actor with speed `0x18000` and `r7=src[+0x58]`).
inline void p52_1_f_0606991E(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[14] = c.r[5];
    if ((m.ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P52_1_OFF_OBJ_POS_X)));
        call(c, thor::game::P52_1_RET_06069946, thor::game::P52_1_FUNC_0601B44C);
        c.r[12] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[12];
        call(c, thor::game::P52_1_RET_0606994E, thor::game::P52_1_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[12];
        c.r[6] = thor::game::P52_1_SPEED_00018000;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P52_1_OFF_OBJ_WORD58)));
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_1_FUNC_0601B6EC);
        return;
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078C2C` (GFS/stream swap callback returning previous `+0x58` field).
inline void p52_1_f_06078C2C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[15] -= 12u;
    m.st32(c.r[15] + 4u, c.r[5]);
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        call(c, thor::game::P52_1_RET_06078C3E, thor::game::P52_1_FUNC_0607907E);
        c.r[15] += 12u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t sp_buf = c.r[15];
    c.r[15] -= 4u;
    m.st32(c.r[15], sp_buf);
    c.r[7] = 0u;
    c.r[6] = 0u;
    c.r[5] = 0u;
    c.r[4] = c.r[14];
    call(c, thor::game::P52_1_RET_06078C54, thor::game::P52_1_FUNC_06078690);
    c.r[15] += 4u;
    if ((m.ld32(c.r[15]) & 0x40u) != 0u) {
        c.r[0] = 0xFFFFFFEFu;
        c.r[15] += 12u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t field_addr = c.r[14] + 12u + 76u;
    const uint32_t prev_val = m.ld32(field_addr);
    m.st32(field_addr, m.ld32(c.r[15] + 4u));
    c.r[4] = 0u;
    call(c, thor::game::P52_1_RET_06078C7A, thor::game::P52_1_FUNC_0607907E);
    c.r[0] = prev_val;
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078D92` (GFS/stream open-reset check and manager registration).
inline void p52_1_f_06078D92(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    if (c.r[14] == 0u) {
        c.r[4] = 0xFFFFFFF5u;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_1_FUNC_0607907E);
        return;
    }
    c.r[13] = c.r[14] + 12u;
    if (m.ld32(c.r[13] + 28u) == 0u) {
        c.r[4] = c.r[14];
        call(c, thor::game::P52_1_RET_06078DBA, thor::game::P52_1_FUNC_0607855C);
        c.r[5] = c.r[0];
        c.r[4] = c.r[13];
        call(c, thor::game::P52_1_RET_06078DC2, thor::game::P52_1_FUNC_0607E618);
        c.r[4] = c.r[0];
        if (c.r[4] != 0u) {
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, thor::game::P52_1_FUNC_0607907E);
            return;
        }
        m.st32(m.ld32(thor::game::P52_1_PTR_06088504) + 0xA8u, c.r[14]);
    }
    c.r[4] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_1_FUNC_0607907E);
}

/// @brief Native override for `0x0603C8D8` (timer expiry flag update or `+0x50` increment).
inline void p52_2_f_0603C8D8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 8u;
        call(c, thor::game::P52_2_RET_0603C8F4, thor::game::P52_2_FUNC_0600B1E6);
        uint32_t sub0 = m.ld32(c.r[13]) & 0xFFFFFFFEu;
        m.st32(c.r[13], sub0);
        sub0 = m.ld32(c.r[13]) | thor::game::P52_2_FLAG_00040000;
        m.st32(c.r[13], sub0);
        m.st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) & 0xF2u));
    } else if ((m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const uint32_t w50 = c.r[14] + thor::game::P52_2_OFF_OBJ_WORD50;
        m.st16(w50, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(w50)) + 1));
        m.st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) & 0xEFu));
        m.st32(c.r[13], m.ld32(c.r[13]) | 3u);
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603D8D4` (aim at target in `sub[+20]` and start script `0x060859A0`).
inline void p52_2_f_0603D8D4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    c.r[12] = m.ld32(c.r[13] + 20u);
    c.r[5] = c.r[12];
    call(c, thor::game::P52_2_RET_0603D8EA, thor::game::P52_2_FUNC_0601B488);
    m.st16(c.r[13] + 6u, c.r[0]);
    c.r[4] = c.r[14];
    c.r[5] = thor::game::P52_2_SPEED_00018000;
    call(c, thor::game::P52_2_RET_0603D8F4, thor::game::P52_2_FUNC_0603C274);
    c.r[4] = c.r[14];
    c.r[5] = 3u;
    c.r[6] = thor::game::P52_2_ADDR_060859A0;
    call(c, thor::game::P52_2_RET_0603D8FE, thor::game::P52_2_FUNC_0601BF98);
    const uint32_t b61 = static_cast<uint32_t>(m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE61)) & 0xFFu;
    m.st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80, static_cast<uint16_t>(20u - b61));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 6u)));
    call(c, thor::game::P52_2_RET_0603D914, thor::game::P52_2_FUNC_0601B18C);
    m.st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE5C, c.r[0]);
    m.st16(c.r[13] + 28u, m.ld16(c.r[12] + thor::game::P52_2_OFF_OBJ_POS_X));
    m.st16(c.r[13] + 30u, m.ld16(c.r[12] + thor::game::P52_2_OFF_OBJ_POS_Y));
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06046064` (query `0x0601ACF8` state and update Z-vel or `+0x7E`).
inline void p52_2_f_06046064(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    const uint32_t sub = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    c.r[4] = m.ld32(sub + 4u);
    call(c, thor::game::P52_2_RET_0604607A, thor::game::P52_2_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = c.r[14];
    call(c, thor::game::P52_2_RET_06046082, thor::game::P52_2_FUNC_0601ACF8);
    if (c.r[0] == 1u || c.r[0] == 2u || c.r[0] == 3u || c.r[0] == 6u) {
        if (m.ld32(c.r[14] + thor::game::P52_2_OFF_OBJ_VEL_Z) != 0u) {
            m.st32(c.r[14] + thor::game::P52_2_OFF_OBJ_VEL_Z, thor::game::P52_2_VEL_00019000);
        }
    } else if (c.r[0] == 4u || c.r[0] == 5u) {
        m.st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD7E, 1u);
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06050A2A` (timer expiry `+0x7C` adjust or script `0x06085E34`).
inline void p52_2_f_06050A2A(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    c.r[13] = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 13u;
        call(c, thor::game::P52_2_RET_06050A46, thor::game::P52_2_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) | 0x10u));
        const uint32_t w4 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 4u)));
        m.st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD7C, static_cast<uint16_t>(w4 + 0xFFF0u));
        m.st16(c.r[13] + 14u, 0u);
    } else if ((m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 14u;
        c.r[6] = thor::game::P52_2_ADDR_06085E34;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_2_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605F546` (check `0x06018AFE`, set `+0x4C`/`+0x7E`/`+0x80`, tail-call `0x0600E380`).
inline void p52_2_f_0605F546(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r14 = c.r[14];
    c.r[14] = c.r[4];
    call(c, thor::game::P52_2_RET_0605F552, thor::game::P52_2_FUNC_06018AFE);
    if (c.r[0] == 2u || c.r[0] == 5u || c.r[0] == 6u) {
        m.st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE7) & 0xFEu));
        m.st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD4C, 16u);
        m.st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD7E, 7u);
        const uint32_t b61 = static_cast<uint32_t>(m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE61)) & 0xFFu;
        const uint32_t t80 = thor::game::P52_2_TIMER_BASE_B4 - (b61 * 14u);
        m.st16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80, static_cast<uint16_t>(t80));
    }
    c.r[4] = c.r[14];
    c.r[5] = 5u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_2_FUNC_0600E380);
}

/// @brief Native override for `0x06061180` (check `0x0601A4C6`, steer `0x0601A28C`, periodic `0x060193CC`).
inline void p52_2_f_06061180(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[13] = c.r[4];
    c.r[14] = c.r[13] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    const uint32_t arg5 = c.r[5];
    c.r[5] = 2u;
    call(c, thor::game::P52_2_RET_06061198, thor::game::P52_2_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] != 0u) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 0u);
        c.r[7] = arg5;
        c.r[6] = m.ld32(c.r[14]);
        c.r[4] = c.r[13];
        call(c, thor::game::P52_2_RET_060611AC, thor::game::P52_2_FUNC_0601A28C);
        c.r[15] += 4u;
        m.st32(c.r[14], c.r[0]);
        const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(c.r[14] + 12u)) - 1);
        m.st16(c.r[14] + 12u, static_cast<uint16_t>(cnt));
        if (cnt < 0) {
            c.r[4] = m.ld32(c.r[14]);
            call(c, thor::game::P52_2_RET_060611C2, thor::game::P52_2_FUNC_060193CC);
            m.st8(c.r[13] + thor::game::P52_2_OFF_OBJ_BYTE5C, c.r[0]);
            m.st16(c.r[14] + 12u, 10u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s15(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0606991Eu: p52_1_f_0606991E(c, m, call, tail, poll); return true;
        case 0x06078C2Cu: p52_1_f_06078C2C(c, m, call, tail, poll); return true;
        case 0x06078D92u: p52_1_f_06078D92(c, m, call, tail, poll); return true;
        case 0x0603C8D8u: p52_2_f_0603C8D8(c, m, call, tail, poll); return true;
        case 0x0603D8D4u: p52_2_f_0603D8D4(c, m, call, tail, poll); return true;
        case 0x06046064u: p52_2_f_06046064(c, m, call, tail, poll); return true;
        case 0x06050A2Au: p52_2_f_06050A2A(c, m, call, tail, poll); return true;
        case 0x0605F546u: p52_2_f_0605F546(c, m, call, tail, poll); return true;
        case 0x06061180u: p52_2_f_06061180(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
