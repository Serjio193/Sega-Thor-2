/// @file standalone_0th2_p50_54_s26_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 26 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p53_0th2_5.hpp"
#include "thor/game/p54_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605D9A6`.
inline void p53_5_f_0605D9A6(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t saved_r8  = c.r[8];
    const uint32_t saved_r9  = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    c.r[12] = c.r[4];
    c.r[13] = c.r[12] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    int32_t count = static_cast<int32_t>(c.r[5]);
    c.r[5] = 0u;
    call(c, 0x0605D9C8u, thor::game::P53_5_FUNC_0601A4C6);
    c.r[11] = c.r[0];
    if (c.r[11] != 0u) {
        while (count > 0) {
            c.r[7] = 0x00010000u;
            c.r[6] = m.ld32(c.r[13]);
            c.r[5] = c.r[11];
            c.r[15] -= 4u;
            m.st32(c.r[15], 0u);
            c.r[4] = c.r[12];
            call(c, 0x0605D9E6u, thor::game::P53_5_FUNC_0601A28C);
            c.r[15] += 4u;
            m.st32(c.r[13], c.r[0]);
            count -= 1;
            if (count > 0) {
                poll();
            }
        }
    }
    c.r[8]  = saved_r8;
    c.r[9]  = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06062DFE`.
inline void p53_5_f_06062DFE(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t sub = c.r[4] + thor::game::P53_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(sub + 16u));
    if (timer < 0) {
        if (c.r[5] != 0u) {
            c.r[0] = 0u;
            c.pc = c.pr;
            return;
        }
        if ((m.ld8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            m.st16(c.r[4], 0u);
            c.r[0] = 0xFFFFFFFFu;
            c.pc = c.pr;
            return;
        }
    } else if (timer == 0) {
        m.st16(sub + 16u, 0xFFFFu);
        m.st8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE6,
            m.ld8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE6) & 0xBFu);
        m.st8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE5,
            m.ld8(c.r[4] + thor::game::P53_5_OFF_OBJ_BYTE5) & 0xF7u);
        c.r[6] = 30u;
        c.r[5] = 103u;
        call(c, 0x06062E42u, thor::game::P53_5_FUNC_06013924);
    } else {
        m.st16(sub + 16u, static_cast<uint16_t>(timer - 1));
    }
    c.r[0] = 1u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606ADC4`.
inline void p53_5_f_0606ADC4(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P53_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 7u;
        c.r[4] = c.r[14];
        call(c, 0x0606ADDAu, thor::game::P53_5_FUNC_0600B1E6);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_5_FUNC_060180B8);
        return;
    }
    const uint8_t b5 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P53_5_OFF_OBJ_BYTE5));
    if ((b5 & 1u) != 0u) {
        c.r[6] = thor::game::P53_5_PTR_06086440;
        c.r[5] = 8u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_5_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(m.ld16(c.r[14] + 0x52u)) == 40 && (b5 & 4u) != 0u) {
        c.r[5] = 24u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_5_FUNC_0601A920);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06078E1C`.
inline void p53_5_f_06078E1C(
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
    const uint32_t arg5 = c.r[5];
    c.r[14] = m.ld32(thor::game::P53_5_PTR_06088504) + 0x98u;
    if (m.ld32(c.r[14] + 8u) == 0u || static_cast<int32_t>(c.r[4]) < 0 ||
        static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(m.ld32(c.r[14] + 12u))) {
        c.r[4] = 0xFFFFFFF6u;
        c.r[14] = saved_r14;
        tail(c, thor::game::P53_5_FUNC_0607907E);
        return;
    }
    c.r[5] = m.ld32(c.r[14] + 8u);
    if (m.ld32(c.r[14]) == 1u) {
        call(c, 0x06078E52u, thor::game::P53_5_FUNC_0607D088);
    } else {
        call(c, 0x06078E66u, thor::game::P53_5_FUNC_0607D074);
    }
    c.r[6] = 12u;
    c.r[5] = c.r[0];
    c.r[4] = arg5;
    call(c, 0x06078E5Cu, thor::game::P53_5_FUNC_0606EE8C);
    c.r[4] = 0u;
    c.r[14] = saved_r14;
    tail(c, thor::game::P53_5_FUNC_0607907E);
}

/// @brief Native override for `0x0607A790`.
inline void p53_5_f_0607A790(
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
    c.r[14] = thor::game::P53_5_PTR_06088520;
    c.r[15] -= 8u;
    m.st8(c.r[15] + 4u, static_cast<uint8_t>(c.r[4]));
    m.st8(c.r[15] + 0u, static_cast<uint8_t>(c.r[5]));
    c.r[13] = 0u;
    if (m.ld32(c.r[14]) != 0u) {
        c.r[0] = 1u;
    } else {
        m.st32(c.r[14], 1u);
        call(c, 0x0607A7B4u, thor::game::P53_5_FUNC_0607A70A);
        if ((c.r[0] & 0xFFu) == 0u) {
            m.st32(c.r[14], 0u);
            c.r[0] = 1u;
        } else {
            const uint32_t buf = m.ld32(thor::game::P53_5_PTR_06088544);
            m.st8(buf + 2u, m.ld8(c.r[15] + 4u));
            m.st8(buf + 3u, m.ld8(c.r[15] + 0u));
            m.st16(buf, 0x1200u);
            m.st32(c.r[14], 0u);
            c.r[0] = 0u;
        }
    }
    c.r[15] += 8u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x060402D4`.
inline void p54_1_f_060402D4(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 16u;
        c.r[4] = c.r[14];
        call(c, 0x060402EAu, thor::game::P54_1_FUNC_0600B1E6);
        m.st8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7,
            m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE7) | 0x10u);
        m.st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD02,
             m.ld16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD02) & 0xF7FFu);
        c.r[5] = 0xFFFFFFFFu;
        c.r[4] = c.r[14];
        call(c, 0x06040300u, thor::game::P54_1_FUNC_0601CE06);
        c.r[6] = 11u;
        c.r[5] = 0x96u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_1_FUNC_0601CE86);
        return;
    }
    c.r[6] = 6u;
    c.r[5] = 3u;
    c.r[4] = c.r[14];
    call(c, 0x06040318u, thor::game::P54_1_FUNC_0601CF98);
    if ((m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(c.r[14] + thor::game::P54_1_OFF_OBJ_WORD72, 1u);
        c.r[5] = 1u;
        c.r[4] = c.r[14];
        c.r[14] = saved_r14;
        tail(c, thor::game::P54_1_FUNC_0601A7C0);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06042A38`.
inline void p54_1_f_06042A38(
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
    c.r[6] = 20u;
    c.r[5] = 70u;
    c.r[4] = c.r[14];
    call(c, 0x06042A50u, thor::game::P54_1_FUNC_06042506);
    if (c.r[0] != 0u) {
        c.r[4] = c.r[14];
        call(c, 0x06042A5Au, thor::game::P54_1_FUNC_0601BCE4);
        c.r[13] = c.r[0];
        c.r[5] = c.r[14];
        c.r[4] = c.r[13];
        call(c, 0x06042A64u, thor::game::P54_1_FUNC_0601B23A);
        const int8_t dir = static_cast<int8_t>(c.r[0]);
        if (dir == static_cast<int8_t>(m.ld8(c.r[13] + thor::game::P54_1_OFF_OBJ_BYTE5C)) &&
            dir == (static_cast<int8_t>(m.ld8(c.r[14] + thor::game::P54_1_OFF_OBJ_BYTE5C)) ^ 2) &&
            static_cast<int8_t>(m.ld8(c.r[13] + thor::game::P54_1_OFF_OBJ_BYTE_DF)) != 0) {
            c.r[0] = 0u;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            c.pc = c.pr;
            return;
        }
    }
    c.r[6] = thor::game::P54_1_PTR_06085A70;
    c.r[5] = 19u;
    c.r[4] = c.r[14];
    call(c, 0x06042A8Eu, thor::game::P54_1_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s26(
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
        case 0x0605D9A6u: p53_5_f_0605D9A6(c, m, call, tail, poll); return true;
        case 0x06062DFEu: p53_5_f_06062DFE(c, m, call, tail, poll); return true;
        case 0x0606ADC4u: p53_5_f_0606ADC4(c, m, call, tail, poll); return true;
        case 0x06078E1Cu: p53_5_f_06078E1C(c, m, call, tail, poll); return true;
        case 0x0607A790u: p53_5_f_0607A790(c, m, call, tail, poll); return true;
        // 0x06079128, 0x06080C38, 0x060817F4 excluded: CD/GFS subsystem diverges on route9/route11.
        case 0x060402D4u: p54_1_f_060402D4(c, m, call, tail, poll); return true;
        case 0x06042A38u: p54_1_f_06042A38(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
