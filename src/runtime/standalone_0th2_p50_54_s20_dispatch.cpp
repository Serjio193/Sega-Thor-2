/// @file standalone_0th2_p50_54_s20_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 20 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p53_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06020F9C` (state 12 spawn/effect -> clear `0x060917BE` -> `0x0601F514`).
inline void p53_1_f_06020F9C(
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
    const uint32_t sub = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    c.r[13] = 0u;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD52)) == 12 &&
        (m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 4u) != 0u &&
        static_cast<int16_t>(m.ld16(m.ld32(sub + 20u))) == -1) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 0u);
        c.r[7] = 0x00028000u;
        c.r[6] = 0u;
        c.r[5] = 0x000A0000u;
        c.r[4] = c.r[14];
        call(c, thor::game::P53_1_RET_06020FCC, thor::game::P53_1_FUNC_06020FF6);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[5] = 62u;
        c.r[6] = 32u;
        call(c, thor::game::P53_1_RET_06020FD8, thor::game::P53_1_FUNC_06013924);
    }
    if ((m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st8(thor::game::P53_1_ADDR_060917BE, 0u);
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_1_FUNC_0601F514);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06036786` (timer expiry `0x0600B1E6(16)` or script `0x060857BC`).
inline void p53_1_f_06036786(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 16u;
        call(c, thor::game::P53_1_RET_0603679E, thor::game::P53_1_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x10u));
        m.st16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD8A, 0u);
    } else if ((m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        uint32_t step = 37u;
        if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD72)) != 0) {
            c.r[5] = 17u;
            call(c, thor::game::P53_1_RET_060367C2, thor::game::P53_1_FUNC_0600B1E6);
            step = 20u;
        }
        c.r[4] = c.r[14];
        c.r[5] = step;
        c.r[6] = thor::game::P53_1_ADDR_060857BC;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_1_FUNC_0601BF98);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603CE16` (timer expiry gravity init or `0x0603D058` Z-accum).
inline void p53_1_f_0603CE16(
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
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 1u;
        call(c, thor::game::P53_1_RET_0603CE34, thor::game::P53_1_FUNC_0600B1E6);
        m.st32(c.r[13], m.ld32(c.r[13]) & 0xFFFBFFFEu);
        m.st32(c.r[14] + 8u, 0u);
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x09u));
        m.st32(c.r[14] + thor::game::P53_1_OFF_OBJ_VEL_Z, 0u);
        c.r[4] = c.r[14];
        call(c, thor::game::P53_1_RET_0603CE4E, thor::game::P53_1_FUNC_0600DEDC);
        m.st32(c.r[14] + 0x40u, 0u);
        m.st32(c.r[14] + 0x44u, 0u);
        m.st32(c.r[13] + 16u, thor::game::P53_1_GRAV_FFFF4000);
    } else {
        c.r[4] = c.r[14];
        call(c, thor::game::P53_1_RET_0603CE60, thor::game::P53_1_FUNC_0603D058);
        if (c.r[0] == 0u) {
            m.st32(c.r[14] + thor::game::P53_1_OFF_OBJ_ACC_Z,
                 m.ld32(c.r[14] + thor::game::P53_1_OFF_OBJ_ACC_Z) + m.ld32(c.r[13] + 16u));
        }
    }
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604D4A8` (aim at target actor with speed `0x1A000` and `r7=src_sub[+2]`).
inline void p53_1_f_0604D4A8(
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
    const uint32_t src_sub = c.r[4] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    c.r[14] = c.r[5];
    if ((m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P53_1_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[4] + thor::game::P53_1_OFF_OBJ_POS_X)));
        call(c, thor::game::P53_1_RET_0604D4D6, thor::game::P53_1_FUNC_0601B44C);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        call(c, thor::game::P53_1_RET_0604D4DE, thor::game::P53_1_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[13];
        c.r[6] = thor::game::P53_1_SPEED_0001A000;
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src_sub + 2u)));
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_1_FUNC_0601B6EC);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0605090A` (even/odd frame sprite draw via `0x0601C68C` & `0x0601CA3A`).
inline void p53_1_f_0605090A(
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
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    if ((static_cast<int16_t>(m.ld16(thor::game::P53_1_PTR_06088B0A)) & 1) != 0) {
        c.r[4] = c.r[13] + 2u;
        call(c, thor::game::P53_1_RET_06050928, thor::game::P53_1_FUNC_0601C68C);
        const uint32_t w7c = static_cast<uint32_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD7C));
        const uint32_t b5d = static_cast<uint32_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5D)) & 0xFFu;
        const uint32_t par = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(thor::game::P53_1_PTR_06088B0A)) & 0xE) >> 1);
        const uint32_t spr = w7c + (b5d << 8u) + par;
        c.r[15] -= 4u;
        m.st32(c.r[15], spr);
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13])));
        c.r[6] = 8u;
        c.r[5] = c.r[13] + 2u;
        c.r[4] = c.r[14];
        call(c, thor::game::P53_1_RET_06050956, thor::game::P53_1_FUNC_0601CA3A);
        c.r[15] += 4u;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059666` (decrement `+0x80` timer; check `0x060593E0` & `0x06085F40`).
inline void p53_1_f_06059666(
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
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    const int16_t mode = static_cast<int16_t>(m.ld16(m.ld32(c.r[13])));
    if (mode != 12 && mode != 13) {
        const uint32_t w80 = c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80;
        const int16_t next_t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(w80)) - 1);
        m.st16(w80, static_cast<uint16_t>(next_t));
        if (next_t <= 0) {
            c.r[4] = c.r[14];
            call(c, thor::game::P53_1_RET_06059698, thor::game::P53_1_FUNC_060593E0);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
            } else {
                c.r[4] = c.r[14];
                c.r[5] = 16u;
                c.r[6] = thor::game::P53_1_ADDR_06085F40;
                call(c, thor::game::P53_1_RET_060596AA, thor::game::P53_1_FUNC_0601BF98);
                m.st16(c.r[13] + 18u, 16u);
                c.r[0] = 1u;
            }
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[0] = 0u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059C24` (timer expiry or `sub[+30]+=5` & `0x06058D1A`).
inline void p53_1_f_06059C24(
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
    c.r[13] = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 25u;
        call(c, thor::game::P53_1_RET_06059C40, thor::game::P53_1_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x11u));
        m.st8(c.r[13] + 21u, 0u);
    } else if ((m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) & 0xEEu));
        m.st8(c.r[13] + 30u, static_cast<uint8_t>(m.ld8(c.r[13] + 30u) + 5u));
        c.r[4] = c.r[14];
        call(c, thor::game::P53_1_RET_06059C66, thor::game::P53_1_FUNC_06058D1A);
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            c.r[5] = 5u;
            c.r[6] = thor::game::P53_1_ADDR_06085F40;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, thor::game::P53_1_FUNC_0601BF98);
            return;
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06061124` (check `0x06088F3C > 0` and `0x06018DB4` proximity).
inline void p53_1_f_06061124(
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
    const uint32_t sub = c.r[14] + thor::game::P53_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    call(c, thor::game::P53_1_RET_0606113C, thor::game::P53_1_FUNC_0601A4C6);
    c.r[13] = c.r[0];
    if (c.r[13] != 0u &&
        static_cast<int16_t>(m.ld16(thor::game::P53_1_PTR_06088F3C)) > 0 &&
        static_cast<int8_t>(m.ld8(c.r[13] + thor::game::P53_1_OFF_OBJ_BYTEDF)) == 0) {
        c.r[4] = c.r[14];
        c.r[5] = thor::game::P53_1_PTR_06088F3C;
        c.r[6] = 32u;
        c.r[7] = 48u;
        call(c, thor::game::P53_1_RET_06061160, thor::game::P53_1_FUNC_06018DB4);
        if (c.r[0] != 0u) {
            m.st16(sub + 26u, 1u);
            m.st16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD4C, 11u);
            m.st16(c.r[14] + thor::game::P53_1_OFF_OBJ_WORD7E, 27u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s20(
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
        case 0x06020F9Cu: p53_1_f_06020F9C(c, m, call, tail, poll); return true;
        case 0x06036786u: p53_1_f_06036786(c, m, call, tail, poll); return true;
        case 0x0603CE16u: p53_1_f_0603CE16(c, m, call, tail, poll); return true;
        case 0x0604D4A8u: p53_1_f_0604D4A8(c, m, call, tail, poll); return true;
        case 0x0605090Au: p53_1_f_0605090A(c, m, call, tail, poll); return true;
        case 0x06059666u: p53_1_f_06059666(c, m, call, tail, poll); return true;
        case 0x06059C24u: p53_1_f_06059C24(c, m, call, tail, poll); return true;
        case 0x06061124u: p53_1_f_06061124(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
