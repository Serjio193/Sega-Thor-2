/// @file standalone_0th2_p50_54_s19_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 19 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p52_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060404C6` (aim & launch projectile with speed `sub[+20]+0x13000`).
inline void p52_5_f_060404C6(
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
    if ((m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[13] = src + thor::game::P52_5_OFF_SUBSTRUCT_D4;
        c.r[4] = src;
        c.r[5] = c.r[14];
        call(c, thor::game::P52_5_RET_060404E8, thor::game::P52_5_FUNC_0601B488);
        const uint32_t ang = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = ang;
        call(c, thor::game::P52_5_RET_060404F2, thor::game::P52_5_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE65, c.r[0]);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 26u)));
        c.r[6] = m.ld32(c.r[13] + 20u) + thor::game::P52_5_SPEED_00013000;
        c.r[5] = ang;
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_0601B6EC);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06047FEC` (step `0x06048608` and check `+0x58 >= sub[+10]`).
inline void p52_5_f_06047FEC(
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
    const uint32_t sub = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    call(c, thor::game::P52_5_RET_06047FFE, thor::game::P52_5_FUNC_06048608);
    const int16_t w58 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD58));
    const int16_t s10 = static_cast<int16_t>(m.ld16(sub + 10u));
    if (w58 >= s10) {
        m.st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7) & 0xEFu));
        const int16_t w4c = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD4C));
        m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD7E, (w4c == 2) ? 0u : 5u);
    } else {
        m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD58, static_cast<uint16_t>(w58 + 1));
        const int16_t w5a = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD5A));
        m.st16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(w5a + 1));
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604F7DC` (timer expiry `0x060078F4->0x06013924` or `0x0600E380`).
inline void p52_5_f_0604F7DC(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 86u;
        call(c, thor::game::P52_5_RET_0604F7F2, thor::game::P52_5_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        call(c, thor::game::P52_5_RET_0604F7F8, thor::game::P52_5_FUNC_060078F4);
        m.st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE7) | 0x11u));
        m.st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE6) & 0xBFu));
        c.r[4] = c.r[14];
        c.r[5] = 54u;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_06013924);
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14], 0u);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    c.r[4] = c.r[14];
    c.r[5] = 18u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_5_FUNC_0600E380);
}

/// @brief Native override for `0x060532FC` (compute `sub[+18]` via `0x0601B394` & update `+0x4C`).
inline void p52_5_f_060532FC(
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
    c.r[13] = c.r[5];
    const uint32_t sub = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[6]));
    call(c, thor::game::P52_5_RET_0605331C, thor::game::P52_5_FUNC_0601B394);
    m.st8(sub + 18u, c.r[0]);
    const int32_t idx = static_cast<int8_t>(c.r[0]);
    const int16_t target_state = static_cast<int16_t>(c.r[13] + static_cast<uint32_t>(idx * 5));
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD4C)) != target_state) {
        c.r[4] = c.r[14];
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(target_state));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_0600B1E6);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062AB6` (update substruct `0x06019BD6` and draw sprite `0x06019AB0`).
inline void p52_5_f_06062AB6(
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
    c.r[13] = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    c.r[5] = c.r[13] + 6u;
    call(c, thor::game::P52_5_RET_06062ACC, thor::game::P52_5_FUNC_06019BD6);
    const uint32_t cam_x = m.ld32(m.ld32(thor::game::P52_5_PTR_CAM_X));
    const uint32_t cam_y = m.ld32(m.ld32(thor::game::P52_5_PTR_CAM_Y));
    const uint32_t sx = m.ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_X) - cam_x;
    const int32_t  z  = static_cast<int32_t>(m.ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD18)) >> 1;
    const uint32_t sy = m.ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_POS_Y) - static_cast<uint32_t>(z) - cam_y;
    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(static_cast<int16_t>(sy)));
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(sx));
    c.r[6] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5D))) << 8u;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + 12u)));
    c.r[4] = c.r[14];
    call(c, thor::game::P52_5_RET_06062AFE, thor::game::P52_5_FUNC_06019AB0);
    c.r[15] += 4u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606638A` (decrement `+0x62` countdown or trigger `+0x66` reset).
inline void p52_5_f_0606638A(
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
    const int8_t b62 = static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        const uint32_t w50 = c.r[14] + thor::game::P52_5_OFF_OBJ_WORD50;
        m.st16(w50, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(w50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        m.st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE66)) != 0) {
        c.r[4] = c.r[14];
        c.r[5] = 8u;
        call(c, thor::game::P52_5_RET_060663F0, thor::game::P52_5_FUNC_060180B8);
        if (static_cast<int32_t>(m.ld32(c.r[14] + thor::game::P52_5_OFF_OBJ_VEL_Z)) > 0) {
            m.st32(c.r[14] + thor::game::P52_5_OFF_OBJ_VEL_Z, 0u);
        }
        m.st8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06067F30` (timer expiry `0x0606805C->0x06013924` or `0x06067FCC`).
inline void p52_5_f_06067F30(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        call(c, thor::game::P52_5_RET_06067F46, thor::game::P52_5_FUNC_0600B1E6);
        c.r[4] = c.r[14];
        call(c, thor::game::P52_5_RET_06067F4A, thor::game::P52_5_FUNC_0606805C);
        c.r[4] = c.r[14];
        c.r[5] = 92u;
        c.r[6] = 30u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_06013924);
        return;
    }
    call(c, thor::game::P52_5_RET_06067F5C, thor::game::P52_5_FUNC_06067FCC);
    if (c.r[0] == 0u) {
        c.r[4] = c.r[14];
        if ((m.ld8(c.r[14] + thor::game::P52_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[5] = 2u;
            c.r[6] = thor::game::P52_5_ADDR_06086328;
            c.r[14] = saved_r14;
            tail(c, thor::game::P52_5_FUNC_0601BF98);
            return;
        }
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_0600E380);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606BB90` (check `0x0606BDF2` & `0x06018250`, tail-call `0x060864A4`).
inline void p52_5_f_0606BB90(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_5_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = c.r[14];
        c.r[5] = 0u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_5_FUNC_0600B1E6);
        return;
    }
    const uint32_t sub = c.r[14] + thor::game::P52_5_OFF_SUBSTRUCT_D4;
    c.r[4] = c.r[14];
    call(c, thor::game::P52_5_RET_0606BBB8, thor::game::P52_5_FUNC_0606BDF2);
    if (c.r[0] == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, thor::game::P52_5_RET_0606BBC6, thor::game::P52_5_FUNC_06018250);
        if (c.r[0] != 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 2u;
            c.r[6] = thor::game::P52_5_ADDR_060864A4;
            c.r[14] = saved_r14;
            tail(c, thor::game::P52_5_FUNC_0601BF98);
            return;
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06071C0C` (soft-float `__floatsidf`: `int32_t r0` -> IEEE-754 double at `@r15`).
inline void p52_5_f_06071C0C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    uint32_t r0 = c.r[0];
    uint32_t r2 = 0u;
    if (r0 == 0u) {
        poll();
    } else {
        uint32_t sign = 0u;
        if (static_cast<int32_t>(r0) < 0) {
            sign = 1u;
            r0 = 0u - r0;
        }
        uint32_t exp = thor::game::P52_5_IEEE754_BIAS_41F;
        for (;;) {
            const uint32_t msb = r0 >> 31u;
            r0 <<= 1u;
            exp -= 1u;
            if (msb != 0u) {
                break;
            }
            poll();
        }
        r2 = r0 << 20u;
        r0 = (r0 >> 12u) | (exp << 20u);
        c.t = (sign & 1u) != 0u;
        r0 <<= 1u;
        c.t = (r0 & 1u) != 0u;
        r0 = (r0 >> 1u) | ((sign & 1u) << 31u);
    }
    const uint32_t dst = m.ld32(c.r[15]);
    m.st32(dst, r0);
    m.st32(dst + 4u, r2);
    c.r[0] = r0;
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s19(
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
        case 0x060404C6u: p52_5_f_060404C6(c, m, call, tail, poll); return true;
        case 0x06047FECu: p52_5_f_06047FEC(c, m, call, tail, poll); return true;
        case 0x0604F7DCu: p52_5_f_0604F7DC(c, m, call, tail, poll); return true;
        case 0x060532FCu: p52_5_f_060532FC(c, m, call, tail, poll); return true;
        case 0x06062AB6u: p52_5_f_06062AB6(c, m, call, tail, poll); return true;
        case 0x0606638Au: p52_5_f_0606638A(c, m, call, tail, poll); return true;
        case 0x06067F30u: p52_5_f_06067F30(c, m, call, tail, poll); return true;
        case 0x0606BB90u: p52_5_f_0606BB90(c, m, call, tail, poll); return true;
        case 0x06071C0Cu: p52_5_f_06071C0C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
