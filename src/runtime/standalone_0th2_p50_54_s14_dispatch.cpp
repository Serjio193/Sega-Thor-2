/// @file standalone_0th2_p50_54_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 14 for P50..P54 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p51_0th2_5.hpp"
#include "thor/game/p52_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/**
 * @brief Native override for `0x06078D3E` (handle check + `0x06078690` / `0x0607D938` / `0x0607907E`).
 */
inline void p51_5_f_06078D3E(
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
    c.r[15] -= 8u;
    c.r[14] = c.r[4];
    m.st32(c.r[15] + 4u, c.r[5]);
    if (c.r[14] == 0u) {
        c.r[4] = thor::game::P51_5_ERR_NULL_HANDLE;
        call(c, thor::game::P51_5_RET_06078D50, thor::game::P51_5_FUNC_0607907E);
    } else {
        const uint32_t out_ptr = c.r[15];
        c.r[15] -= 4u;
        m.st32(c.r[15], out_ptr);
        c.r[7] = 0u;
        c.r[6] = 0u;
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, thor::game::P51_5_RET_06078D66, thor::game::P51_5_FUNC_06078690);
        c.r[15] += 4u;
        if ((m.ld32(c.r[15]) & 0x40u) != 0u) {
            c.r[0] = thor::game::P51_5_ERR_FLAG_40;
        } else {
            c.r[5] = m.ld32(c.r[15] + 4u);
            c.r[4] = c.r[14] + thor::game::P51_5_OFF_HANDLE_6C;
            call(c, thor::game::P51_5_RET_06078D82, thor::game::P51_5_FUNC_0607D938);
            m.st32(c.r[15] + 4u, c.r[0]);
            c.r[4] = 0u;
            call(c, thor::game::P51_5_RET_06078D88, thor::game::P51_5_FUNC_0607907E);
            c.r[0] = m.ld32(c.r[15] + 4u);
        }
    }
    c.r[15] += 8u;
    c.r[14] = saved_r14;
    c.pc    = c.pr;
}

/**
 * @brief Native override for `0x06079F0C` (guarded `0x0200` command dispatch via `0x06088520` / `0x0607A70A`).
 */
inline void p51_5_f_06079F0C(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint8_t arg = static_cast<uint8_t>(c.r[4] & 0xFFu);
    if (m.ld32(thor::game::P51_5_ADDR_06088520) != 0u) {
        c.r[0] = 1u;
        c.pc   = c.pr;
        return;
    }
    m.st32(thor::game::P51_5_ADDR_06088520, 1u);
    call(c, thor::game::P51_5_RET_06079F2C, thor::game::P51_5_FUNC_0607A70A);
    if ((c.r[0] & 0xFFu) == 0u) {
        m.st32(thor::game::P51_5_ADDR_06088520, 0u);
        c.r[0] = 1u;
    } else {
        const uint32_t pkt = m.ld32(thor::game::P51_5_ADDR_06088544);
        m.st8(pkt + 2u, arg);
        m.st16(m.ld32(thor::game::P51_5_ADDR_06088544), thor::game::P51_5_VAL_CMD_0200);
        m.st32(thor::game::P51_5_ADDR_06088520, 0u);
        c.r[0] = 0u;
    }
    c.pc = c.pr;
}

/// @brief Native override for `0x0601B1E8` (2D distance threshold comparison).
inline void p52_1_f_0601B1E8(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const int16_t thresh = static_cast<int16_t>(c.r[6]);
    const uint32_t a1 = c.r[4];
    const uint32_t a2 = c.r[5];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(a2 + thor::game::P52_1_OFF_OBJ_POS_Y)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(a2 + thor::game::P52_1_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(a1 + thor::game::P52_1_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(a1 + thor::game::P52_1_OFF_OBJ_POS_X)));
    call(c, thor::game::P52_1_RET_0601B210, thor::game::P52_1_FUNC_0606BEE8);
    c.r[0] = thor::game::p52_1_cmp_dist(static_cast<int16_t>(c.r[0]), thresh);
    c.pc = c.pr;
}

/// @brief Native override for `0x0603560C` (compute angle, direction byte, and tail-call `0x0601B6EC`).
inline void p52_1_f_0603560C(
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
    const uint32_t sub = c.r[14] + thor::game::P52_1_OFF_SUBSTRUCT_D4;
    call(c, thor::game::P52_1_RET_06035626, thor::game::P52_1_FUNC_0601B488);
    m.st16(sub + 8u, c.r[0]);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 8u)));
    call(c, thor::game::P52_1_RET_060356CC, thor::game::P52_1_FUNC_0601B18C);
    m.st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE5C, c.r[0]);
    c.r[4] = c.r[14];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 8u)));
    c.r[6] = m.ld32(sub);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD58)));
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_1_FUNC_0601B6EC);
}

/// @brief Native override for `0x06041DA0` (init substruct `+0xD4` timers/speed and tail-call `0x0601BF98`).
inline void p52_1_f_06041DA0(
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
    c.r[14] = c.r[13] + thor::game::P52_1_OFF_SUBSTRUCT_D4;
    m.st32(c.r[14], 0u);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + 16u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13] + thor::game::P52_1_OFF_OBJ_BYTE5C)));
    call(c, thor::game::P52_1_RET_06041DBC, thor::game::P52_1_FUNC_06042FCC);
    c.r[4] = c.r[0];
    call(c, thor::game::P52_1_RET_06041DC2, thor::game::P52_1_FUNC_0601B1BA);
    m.st16(c.r[14] + 16u, c.r[0]);
    const uint32_t b61 = static_cast<uint32_t>(m.ld8(c.r[13] + thor::game::P52_1_OFF_OBJ_BYTE61)) & 0xFFu;
    m.st16(c.r[14] + 18u, (b61 >> 2u) + 2u);
    m.st32(c.r[14] + 8u, (b61 << 12u) + thor::game::P52_1_BASE_A500);
    m.st16(c.r[14] + 30u, 0x3Cu);
    c.r[4] = c.r[13];
    c.r[5] = 1u;
    c.r[6] = thor::game::P52_1_ADDR_06085A70;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, thor::game::P52_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0605202E` (timer expiry cleanup or script state `0x06085E34`).
inline void p52_1_f_0605202E(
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
    if (static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 29u;
        call(c, thor::game::P52_1_RET_06052044, thor::game::P52_1_FUNC_0600B1E6);
        uint8_t b7 = static_cast<uint8_t>(m.ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE7));
        b7 = static_cast<uint8_t>((b7 | 0x1Eu) & 0xFEu);
        m.st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE7, b7);
        c.r[4] = c.r[14];
        call(c, thor::game::P52_1_RET_06052056, thor::game::P52_1_FUNC_0600E1E4);
        m.st16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD18, c.r[0]);
        c.r[4] = c.r[14];
        call(c, thor::game::P52_1_RET_0605205E, thor::game::P52_1_FUNC_0600DEDC);
        m.st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE5C, 0u);
        m.st16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD76, 0u);
        c.r[14] = saved_r14;
        c.pc = c.pr;
        return;
    }
    if ((m.ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = c.r[14];
        c.r[5] = 32u;
        c.r[6] = thor::game::P52_1_ADDR_06085E34;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_1_FUNC_0601BF98);
        return;
    }
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059EAE` (half-HP trigger check & callback `0x06085F40`).
inline void p52_1_f_06059EAE(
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
    c.r[13] = c.r[14] + thor::game::P52_1_OFF_SUBSTRUCT_D4;
    const int32_t v72 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD72));
    const int32_t v74 = static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD74));
    if (v72 < (v74 >> 1) && (static_cast<uint32_t>(m.ld8(c.r[13] + 31u)) & 0xFFu) >= 16u) {
        c.r[5] = m.ld32(c.r[13]);
        call(c, thor::game::P52_1_RET_06059EDC, thor::game::P52_1_FUNC_0601AA98);
        if (static_cast<int16_t>(c.r[0]) <= thor::game::P52_1_DIST_LIMIT_8C) {
            m.st8(c.r[13] + 31u, static_cast<uint8_t>(m.ld8(c.r[13] + 31u) - 12u));
            c.r[4] = c.r[14];
            c.r[5] = 25u;
            c.r[6] = thor::game::P52_1_ADDR_06085F40;
            call(c, thor::game::P52_1_RET_06059EF6, thor::game::P52_1_FUNC_0601BF98);
            c.r[0] = 1u;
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

/// @brief Native override for `0x060647F4` (spawn linked actor and apply initial velocity).
inline void p52_1_f_060647F4(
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
    const uint32_t parent = c.r[4];
    const int16_t arg5 = static_cast<int16_t>(c.r[5]);
    const int16_t arg6 = static_cast<int16_t>(c.r[6]);
    c.r[4] = 1u;
    call(c, thor::game::P52_1_RET_06064808, thor::game::P52_1_FUNC_06019344);
    c.r[14] = c.r[0];
    if (c.r[14] != 0u) {
        c.r[4] = parent;
        c.r[5] = c.r[14];
        call(c, thor::game::P52_1_RET_06064816, thor::game::P52_1_FUNC_06019386);
        m.st16(c.r[14] + thor::game::P52_1_OFF_OBJ_WORD8A, 0u);
        c.r[4] = c.r[14];
        c.r[5] = static_cast<uint32_t>(arg5);
        c.r[6] = static_cast<uint32_t>(arg6) << 16u;
        call(c, thor::game::P52_1_RET_0606482A, thor::game::P52_1_FUNC_0601B6E2);
        m.st32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X,
             m.ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X) + m.ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_VEL_X));
        m.st32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y,
             m.ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y) + m.ld32(c.r[14] + thor::game::P52_1_OFF_OBJ_VEL_Y));
    }
    c.r[0] = c.r[14];
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

/// @brief Native override for `0x06066406` (aim at target actor with speed `0x21000`).
inline void p52_1_f_06066406(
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
    if ((m.ld8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE64) & 2u) == 0u) {
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14] + thor::game::P52_1_OFF_OBJ_POS_X)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src + thor::game::P52_1_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src + thor::game::P52_1_OFF_OBJ_POS_X)));
        call(c, thor::game::P52_1_RET_06066432, thor::game::P52_1_FUNC_0601B44C);
        c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = c.r[13];
        call(c, thor::game::P52_1_RET_0606643A, thor::game::P52_1_FUNC_0601B18C);
        m.st8(c.r[14] + thor::game::P52_1_OFF_OBJ_BYTE65, c.r[0]);
        c.r[4] = c.r[14];
        c.r[5] = c.r[13];
        c.r[6] = thor::game::P52_1_SPEED_00021000;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, thor::game::P52_1_FUNC_0601B6E2);
        return;
    }
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    c.pc = c.pr;
}

} // namespace

bool dispatch_0th2_p50_54_s14(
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
        case 0x06078D3Eu: p51_5_f_06078D3E(c, m, call, tail, poll); return true;
        case 0x06079F0Cu: p51_5_f_06079F0C(c, m, call, tail, poll); return true;
        // 0x0607CC3A excluded: route9 hash divergence (falls back to SaturnKit AOT).
        // 0x0607F41A excluded: route9 hash divergence (falls back to SaturnKit AOT).
        // 0x06080F38 excluded: route10 hash divergence (falls back to SaturnKit AOT).
        case 0x0601B1E8u: p52_1_f_0601B1E8(c, m, call, tail, poll); return true;
        case 0x0603560Cu: p52_1_f_0603560C(c, m, call, tail, poll); return true;
        case 0x06041DA0u: p52_1_f_06041DA0(c, m, call, tail, poll); return true;
        case 0x0605202Eu: p52_1_f_0605202E(c, m, call, tail, poll); return true;
        case 0x06059EAEu: p52_1_f_06059EAE(c, m, call, tail, poll); return true;
        case 0x060647F4u: p52_1_f_060647F4(c, m, call, tail, poll); return true;
        case 0x06066406u: p52_1_f_06066406(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
