/// @file standalone_0th2_p50_54_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 16 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p52_0th2_2.hpp"
#include "thor/game/p52_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060666B0` (aim at target actor with speed `0x23000`).
inline void p52_2_f_060666B0(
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
    const uint32_t src = c.r[4];
    c.r[14] = c.r[5];
    if ((m.ld8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src + thor::game::P52_2_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src + thor::game::P52_2_OFF_OBJ_POS_X)));
        call(c, thor::game::P52_2_RET_060666DC, thor::game::P52_2_FUNC_0601B44C);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        call(c, thor::game::P52_2_RET_060666E4, thor::game::P52_2_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P52_2_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[13];
        c.r[6] = thor::game::P52_2_SPEED_00023000;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_2_FUNC_0601B6E2);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606B54C` (check `0x0606B4F8` & `0x06018250`, tail-call `0x06086484`).
inline void p52_2_f_0606B54C(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_2_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_2_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_2_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    call(c, thor::game::P52_2_RET_0606B574, thor::game::P52_2_FUNC_0606B4F8);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, thor::game::P52_2_RET_0606B582, thor::game::P52_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 1u;
            c.r[6] = thor::game::P52_2_ADDR_06086484;
            c.r[14] = saved_r14;
            tail(c, thor::game::P52_2_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606E98C` (pack 13-word stack descriptor and call `0x0606F67E`).
inline void p52_2_f_0606E98C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t a5 = c.r[5];
    const uint32_t a6 = c.r[6];
    const uint32_t s72 = m.ld32(c.r[15]);
    const uint32_t s76 = m.ld32(c.r[15] + 4u);
    const uint32_t s80 = m.ld32(c.r[15] + 8u);
    c.r[15] -= 56u;
    m.st32(c.r[15], c.r[4]);
    m.st32(c.r[15] + 4u, c.r[7]);
    m.st32(c.r[15] + 8u, s72);
    m.st32(c.r[15] + 12u, 0u);
    m.st32(c.r[15] + 16u, 0u);
    m.st32(c.r[15] + 20u, 0u);
    m.st32(c.r[15] + 24u, 1u);
    m.st32(c.r[15] + 28u, 0u);
    m.st32(c.r[15] + 32u, 0u);
    m.st32(c.r[15] + 36u, s76);
    m.st32(c.r[15] + 40u, s80);
    m.st32(c.r[15] + 44u, 0u);
    m.st32(c.r[15] + 48u, 7u);
    c.r[6] = c.r[15] + 4u;
    c.r[5] = a6;
    c.r[4] = a5;
    call(c, thor::game::P52_2_RET_0606E9D2, thor::game::P52_2_FUNC_0606F67E);
    c.r[15] += 56u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078CE2` (GFS/stream swap callback returning previous `+0x68` field).
inline void p52_2_f_06078CE2(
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
        call(c, thor::game::P52_2_RET_06078CF4, thor::game::P52_2_FUNC_0607907E);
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
    call(c, thor::game::P52_2_RET_06078D0E, thor::game::P52_2_FUNC_06078690);
    c.r[15] += 4u;
    if ((m.ld32(c.r[15]) & 0x40u) != 0u) {
        c.r[0] = 0xFFFFFFEFu;
        c.r[15] += 12u;
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    const uint32_t field_addr = c.r[14] + 12u + 92u;
    const uint32_t prev_val = m.ld32(field_addr);
    m.st32(field_addr, m.ld32(c.r[15] + 4u));
    c.r[4] = 0u;
    call(c, thor::game::P52_2_RET_06078D34, thor::game::P52_2_FUNC_0607907E);
    c.r[0] = prev_val;
    c.r[15] += 12u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607E5A0` (check `0x0607EEF6` and submit `0x0607F47A`).
inline void p52_2_f_0607E5A0(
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
    c.r[14] = c.r[4] + 28u;
    c.r[15] -= 20u;
    c.r[4] = c.r[14];
    call(c, thor::game::P52_2_RET_0607E5B0, thor::game::P52_2_FUNC_0607EEF6);
    if (c.r[0] != 0u) {
        m.st32(c.r[15], 3u);
        m.st32(c.r[15] + 8u, 3u);
        m.st8(c.r[15] + 16u, 0xFFu);
        c.r[5] = m.ld32(c.r[14] + 28u);
        c.r[4] = c.r[15];
        call(c, thor::game::P52_2_RET_0607E5CE, thor::game::P52_2_FUNC_0607F47A);
        c.r[0] = (c.r[0] == 0u) ? 2u : 8u;
    } else {
        c.r[0] = 8u;
    }
    c.r[15] += 20u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604025A` (timer expiry flip-dir -> `0x0601CE06` or `0x0601A7C0`).
inline void p52_3_f_0604025A(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 15u;
        call(c, thor::game::P52_3_RET_06040270, thor::game::P52_3_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) | 0x10u));
        const uint8_t dir = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE65) ^ 2u);
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5C, dir);
        c.r[4] = c.r[14];
        c.r[5] = 0xFFFFFFFFu;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_0601CE06);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD72, 0u);
        c.r[4] = c.r[14];
        c.r[5] = 1u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_3_FUNC_0601A7C0);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06042A9A` (timer expiry & 3-step AI check).
inline void p52_3_f_06042A9A(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 38u;
        call(c, thor::game::P52_3_RET_06042AB0, thor::game::P52_3_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) | 0x20u));
    } else {
        call(c, thor::game::P52_3_RET_06042ABE, thor::game::P52_3_FUNC_06041904);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            call(c, thor::game::P52_3_RET_06042AC8, thor::game::P52_3_FUNC_06041AA6);
            if (c.r[0] != 0u) {
                m.st8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7,
                    static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_3_OFF_OBJ_BYTE7) & 0xDFu));
                c.r[14] = saved_r14;
                c.pc = c.pr;
                return;
            }
            c.r[4] = c.r[14];
            call(c, thor::game::P52_3_RET_06042ADC, thor::game::P52_3_FUNC_06042A38);
            if (c.r[0] == 0u && static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD52)) == 12) {
                m.st16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD50, 2u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060479F4` (SFX `103` at timer `30`, spawn at timer `2`, tail-call `0x0601A854`).
inline void p52_3_f_060479F4(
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
    const uint32_t sub = c.r[14] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int8_t>(m.ld8(sub + 18u)) == 2 &&
        static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) == 30) {
        c.r[4] = 103u;
        call(c, thor::game::P52_3_RET_06047A14, thor::game::P52_3_FUNC_06005CB6);
    }
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD80)) == 2) {
        c.r[4] = c.r[14];
        c.r[5] = 29u;
        c.r[6] = 32u;
        call(c, thor::game::P52_3_RET_06047A26, thor::game::P52_3_FUNC_06013924);
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_3_OFF_OBJ_WORD58))));
        c.r[7] = 1u;
        c.r[6] = 1u;
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        call(c, thor::game::P52_3_RET_06047A38, thor::game::P52_3_FUNC_0601CB3E);
        c.r[15] += 4u;
    }
    c.r[4] = c.r[14];
    c.r[5] = 2u;
    c.r[6] = 1u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_3_FUNC_0601A854);
}

/// @brief Native override for `0x0605338E` (normalize/clamp `sub[+12]` -> `sub[+34]` and `sub[+14]` -> `sub[+36]`).
inline void p52_3_f_0605338E(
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
    c.r[14] = c.r[4] + thor::game::P52_3_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 12u)));
    c.r[5] = 68u;
    call(c, thor::game::P52_3_RET_060533A0, thor::game::P52_3_FUNC_0601B274);
    c.r[4] = c.r[0];
    call(c, thor::game::P52_3_RET_060533A6, thor::game::P52_3_FUNC_0601B394);
    c.r[4] = c.r[0];
    call(c, thor::game::P52_3_RET_060533AC, thor::game::P52_3_FUNC_0601B348);
    m.st16(c.r[14] + 34u, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 14u)));
    c.r[5] = 45u;
    call(c, thor::game::P52_3_RET_060533BC, thor::game::P52_3_FUNC_0601B274);
    const int16_t clamped = thor::game::p52_3_fold_pitch(static_cast<int16_t>(c.r[0]));
    m.st16(c.r[14] + 36u, static_cast<uint16_t>(clamped));
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s16(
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
        case 0x060666B0u: p52_2_f_060666B0(c, m, call, tail, poll); return true;
        case 0x0606B54Cu: p52_2_f_0606B54C(c, m, call, tail, poll); return true;
        case 0x0606E98Cu: p52_2_f_0606E98C(c, m, call, tail, poll); return true;
        case 0x06078CE2u: p52_2_f_06078CE2(c, m, call, tail, poll); return true;
        case 0x0607E5A0u: p52_2_f_0607E5A0(c, m, call, tail, poll); return true;
        case 0x0604025Au: p52_3_f_0604025A(c, m, call, tail, poll); return true;
        case 0x06042A9Au: p52_3_f_06042A9A(c, m, call, tail, poll); return true;
        case 0x060479F4u: p52_3_f_060479F4(c, m, call, tail, poll); return true;
        case 0x0605338Eu: p52_3_f_0605338E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
