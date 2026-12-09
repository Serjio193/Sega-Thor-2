/// @file standalone_0th2_p50_54_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 21 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p53_0th2_1.hpp"
#include "thor/game/p53_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06068E5C` (timer expiry flag setup or `0x06018250` -> `0x060863D4`).
inline void p53_1_f_06068E5C(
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
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5F, 0u);
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE6,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE6) | 0x40u));
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE7) | 0x19u));
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5,
            static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE5) | 0x08u));
    } else {
        const int16_t s4 = static_cast<int16_t>(m.ld16(c.r[13] + 4u));
        c.r[4] = static_cast<uint32_t>(s4);
        call(c, thor::game::P53_1_RET_06068E92, thor::game::P53_1_FUNC_06018250);
        if (c.r[0] != 0u || s4 == 0) {
            c.r[4] = c.r[14];
            c.r[5] = 3u;
            c.r[6] = thor::game::P53_1_ADDR_060863D4;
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

/// @brief Native override for `0x0606B4F8` (decrement `+0x62` countdown or trigger `+0x66` reset).
inline void p53_1_f_0606B4F8(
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
    if (static_cast<int32_t>(m.ld32(c.r[14] + thor::game::P53_1_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(c.r[14] + thor::game::P53_1_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        const uint32_t w50 = c.r[14] + thor::game::P53_1_OFF_OBJ_WORD50;
        m.st16(w50, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(w50)) + 1));
        const int8_t next_b62 = static_cast<int8_t>(b62 - 1);
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE62, static_cast<uint8_t>(next_b62));
        if (next_b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE66)) != 0) {
        c.r[4] = c.r[14];
        c.r[5] = 2u;
        call(c, thor::game::P53_1_RET_0606B53E, thor::game::P53_1_FUNC_060180B8);
        m.st8(c.r[14] + thor::game::P53_1_OFF_OBJ_BYTE66, 0u);
    }
    c.r[0] = 0u;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080A28` (mask IRQs, clear `0x06088668`, invoke `0x06000300`/`0x06000310`, restore SR).
inline void p53_1_f_06080A28(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_imask = (sh2_get_sr(c) >> 4u) & 0xFu;
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | 0xF0u) & 0x3F3u);
    poll();
    m.st8(thor::game::P53_1_ADDR_06088668, 0u);
    c.r[5] = m.ld32(thor::game::P53_1_PTR_06088650);
    c.r[4] = 0x4Bu;
    call(c, thor::game::P53_1_RET_06080A56, m.ld32(thor::game::P53_1_VEC_06000300));
    c.r[5] = m.ld32(thor::game::P53_1_PTR_0608865C);
    c.r[4] = 0x4Bu;
    call(c, thor::game::P53_1_RET_06080A62, m.ld32(thor::game::P53_1_VEC_06000310));
    m.st8(thor::game::P53_1_ADDR_06088668, 0u);
    sh2_set_sr(c, ((sh2_get_sr(c) & 0xFFFFFF0Fu) | (saved_imask << 4u)) & 0x3F3u);
    poll();
    c.pc = c.pr;
}

/// @brief Native override for `0x0603C4D4`.
inline void p53_2_f_0603C4D4(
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
    c.r[13] = c.r[14] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD4C)) != 4) {
            c.r[5] = 4u;
            c.r[4] = c.r[14];
            call(c, 0x0603C4F8u, thor::game::P53_2_FUNC_0600B1E6);
        }
        m.st32(c.r[13], (m.ld32(c.r[13]) & 0xFFFFFFFEu) | 0x00040000u);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) & 0xF6u);
    } else {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) - 1);
        m.st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next <= 0) {
            m.st32(c.r[13], m.ld32(c.r[13]) | 3u);
        }
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0603D134`.
inline void p53_2_f_0603D134(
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
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    if ((m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[5] = c.r[14];
        c.r[4] = c.r[13];
        call(c, 0x0603D150u, thor::game::P53_2_FUNC_0601B488);
        const uint32_t ang = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = ang;
        call(c, 0x0603D15Au, thor::game::P53_2_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P53_2_OFF_OBJ_WORD6C)));
        c.r[6] = 0xE000u;
        c.r[5] = ang;
        c.r[4] = c.r[14];
        call(c, 0x0603D16Eu, thor::game::P53_2_FUNC_0601B6EC);
        m.st32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_X,
             m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_X) +
                 m.ld32(c.r[13] + thor::game::P53_2_OFF_OBJ_POS32_X));
        m.st32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_Y,
             m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_Y) +
                 m.ld32(c.r[13] + thor::game::P53_2_OFF_OBJ_POS32_Y));
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x0604D5D0`.
inline void p53_2_f_0604D5D0(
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
    c.r[14] = c.r[5];
    c.r[13] = c.r[4];
    const uint32_t sub = c.r[13] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    if ((m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P53_2_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[13] + thor::game::P53_2_OFF_OBJ_POS_X)));
        call(c, 0x0604D5FEu, thor::game::P53_2_FUNC_0601B44C);
        const uint32_t ang = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = ang;
        call(c, 0x0604D606u, thor::game::P53_2_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE65, static_cast<uint8_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 2u)));
        c.r[6] = 0x0001B000u;
        c.r[5] = ang;
        c.r[4] = c.r[14];
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_2_FUNC_0601B6EC);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060509AC`.
inline void p53_2_f_060509AC(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 12u;
        c.r[4] = c.r[14];
        call(c, 0x060509C2u, thor::game::P53_2_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 1u);
        m.st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD8A, 0u);
    } else {
        c.r[4] = c.r[14];
        call(c, 0x060509D4u, thor::game::P53_2_FUNC_0604FB34);
        if (c.r[0] == 0u) {
            if ((m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
                c.r[6] = thor::game::P53_2_PTR_06085E34;
                c.r[5] = 15u;
                c.r[4] = c.r[14];
                c.r[14] = saved_r14;
                tail(c, thor::game::P53_2_FUNC_0601BF98);
                return;
            }
            if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD52)) >= 8) {
                m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
                    m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 0x10u);
            }
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06052CD2`.
inline void p53_2_f_06052CD2(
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
    c.r[13] = c.r[14] + thor::game::P53_2_OFF_SUBSTRUCT_D4;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_Y)) >> 8);
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_POS32_X)) >> 8);
    c.r[5] = 0u;
    c.r[4] = 0u;
    call(c, 0x06052D0Eu, thor::game::P53_2_FUNC_0601B44C);
    m.st16(c.r[13] + 12u, static_cast<uint16_t>(c.r[0]));
    const int32_t vz = static_cast<int32_t>(m.ld32(c.r[14] + thor::game::P53_2_OFF_OBJ_VEL_Z));
    m.st16(c.r[13] + 14u, thor::game::p53_2_zvel_threshold_word(vz));
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060596F0`.
inline void p53_2_f_060596F0(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 12u;
        c.r[4] = c.r[14];
        call(c, 0x06059706u, thor::game::P53_2_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) | 0x28u);
        c.r[4] = c.r[14];
        call(c, 0x06059710u, thor::game::P53_2_FUNC_06058CF2);
        m.st16(c.r[14] + thor::game::P53_2_OFF_OBJ_WORD80, 60u);
    } else {
        c.r[4] = c.r[14];
        call(c, 0x06059720u, thor::game::P53_2_FUNC_060581A4);
        c.r[4] = c.r[0];
        if (c.r[0] == 0u) {
            c.r[4] = c.r[14];
            call(c, 0x0605973Au, thor::game::P53_2_FUNC_06058ACA);
            c.r[4] = c.r[14];
            call(c, 0x0605973Eu, thor::game::P53_2_FUNC_060594EA);
            if (c.r[0] != 0u) {
                m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
                    m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) & 0xDFu);
            }
        } else if (static_cast<int32_t>(c.r[4]) > 0) {
            m.st8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7,
                m.ld8(c.r[14] + thor::game::P53_2_OFF_OBJ_BYTE7) & 0xDFu);
        }
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s21(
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
        case 0x06068E5Cu: p53_1_f_06068E5C(c, m, call, tail, poll); return true;
        case 0x0606B4F8u: p53_1_f_0606B4F8(c, m, call, tail, poll); return true;
        // 0x0607F4E2 excluded: CD/GFS queue submit diverges on route9/route11.
        case 0x06080A28u: p53_1_f_06080A28(c, m, call, tail, poll); return true;
        case 0x0603C4D4u: p53_2_f_0603C4D4(c, m, call, tail, poll); return true;
        case 0x0603D134u: p53_2_f_0603D134(c, m, call, tail, poll); return true;
        case 0x0604D5D0u: p53_2_f_0604D5D0(c, m, call, tail, poll); return true;
        case 0x060509ACu: p53_2_f_060509AC(c, m, call, tail, poll); return true;
        case 0x06052CD2u: p53_2_f_06052CD2(c, m, call, tail, poll); return true;
        case 0x060596F0u: p53_2_f_060596F0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
