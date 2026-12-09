/// @file standalone_0th2_p70_74_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p70_0th2_3.hpp"
#include "thor/game/p70_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603AFC8`.
inline void p70_3_f_0603AFC8(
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
    const uint32_t sub = obj + thor::game::P70_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(sub + 4u)));
        c.r[4] = obj;
        call(c, 0x0603AFE6u, thor::game::P70_3_FUNC_0600B1E6);
        c.r[5] = 32u;
        c.r[4] = obj;
        call(c, 0x0603AFEEu, thor::game::P70_3_FUNC_0601BF08);
        m.st8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5,
            m.ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5) & 0xF7u);
        m.st8(obj + thor::game::P70_3_OFF_OBJ_FLAGS6,
            m.ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS6) & 0xBFu);
        m.st8(obj + thor::game::P70_3_OFF_OBJ_FLAGS7,
            m.ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS7) & 0xF6u);
        m.st32(sub, m.ld32(sub) & 0xFFFFFFFEu);
        return;
    }
    uint32_t tgt = m.ld32(obj + thor::game::P70_3_OFF_OBJ_TARGET_C8);
    if (tgt != 0u && static_cast<int16_t>(m.ld16(tgt)) == 87 &&
        static_cast<int8_t>(m.ld8(tgt + thor::game::P70_3_OFF_OBJ_BYTED9)) == 1) {
        tgt = 0u;
    }
    if (m.ld32(obj + thor::game::P70_3_OFF_OBJ_LINK0C) == 0u || tgt == 0u) {
        m.st32(sub, m.ld32(sub) | 7u);
        return;
    }
    m.st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2,
        m.ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2) - 0x00029000u);
}

/// @brief Native override for `0x0606EB9C`.
inline void p70_3_f_0606EB9C(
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
    const int32_t max_len = static_cast<int32_t>(c.r[5]);
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = sp + 8u;
    c.r[6] = sp;
    c.r[5] = sp + 4u;
    c.r[4] = obj;
    call(c, 0x0606EBBAu, thor::game::P70_3_FUNC_0606F89C);
    const int32_t avail = static_cast<int32_t>(m.ld32(sp));
    if (avail < 0x0800) {
        c.r[15] += 12u;
        c.r[0] = 0u;
        return;
    }
    const int32_t req = (max_len > avail) ? avail : max_len;
    c.r[0] = 0x0800u;
    c.r[1] = static_cast<uint32_t>(req);
    call(c, 0x0606EBEAu, thor::game::P70_3_FUNC_0606DD04);
    const int32_t sectors = static_cast<int32_t>(c.r[0]);
    const int32_t byte_len = sectors << 11;
    if (sectors <= 0) {
        c.r[15] += 12u;
        c.r[0] = static_cast<uint32_t>(byte_len);
        return;
    }
    c.r[7] = static_cast<uint32_t>(byte_len);
    c.r[6] = m.ld32(sp + 4u);
    c.r[5] = static_cast<uint32_t>(sectors);
    c.r[4] = m.ld32(m.ld32(obj) + 0x0144u);
    call(c, 0x0606EC08u, thor::game::P70_3_FUNC_060787A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res < 0) {
        c.r[4] = 0x0901u;
        call(c, 0x0606EC14u, thor::game::P70_3_FUNC_0606F518);
        c.r[15] += 12u;
        c.r[0] = static_cast<uint32_t>(res);
        return;
    }
    c.r[5] = static_cast<uint32_t>(res);
    c.r[4] = obj;
    call(c, 0x0606EC22u, thor::game::P70_3_FUNC_0606F914);
    const uint32_t desc = m.ld32(obj);
    m.st32(desc + 0x0154u, m.ld32(desc + 0x0154u) + static_cast<uint32_t>(sectors));
    c.r[15] += 12u;
    c.r[0] = static_cast<uint32_t>(res);
}

/// @brief Native override for `0x0604271A`.
inline void p70_3_f_0604271A(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_WORD80)) < 0) {
        const uint8_t f4 = m.ld8(obj + thor::game::P70_3_OFF_SUBSTRUCT_D4 + 4u);
        c.r[5] = (1u & f4) + 12u;
        c.r[4] = obj;
        call(c, 0x06042742u, thor::game::P70_3_FUNC_0600B1E6);
        const uint8_t param = m.ld8(obj + thor::game::P70_3_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD80, thor::game::p70_3_timer_42_sub_5x(param));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06042780u, thor::game::P70_3_FUNC_060417AC);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06042788u, thor::game::P70_3_FUNC_06041AA6);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_WORD52)) == 8) {
        const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_WORD80));
        if (t == 0) {
            m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD50, 1u);
        } else {
            m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD80, static_cast<uint16_t>(t - 1));
            m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD50, 2u);
        }
        return;
    }
    if ((m.ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        c.r[6] = thor::game::P70_3_TBL_06085A70;
        c.r[5] = 13u;
        c.r[4] = obj;
        call(c, 0x060427C4u, thor::game::P70_3_FUNC_0601BF98);
        m.st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z, 0x00096800u);
    }
}

/// @brief Native override for `0x06040F74`.
inline void p70_3_f_06040F74(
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
    const uint32_t sub = obj + thor::game::P70_3_OFF_SUBSTRUCT_D4;
    const uint32_t link = m.ld32(sub + 8u);
    int32_t target_z = 0;
    if (link != 0u && static_cast<int32_t>(m.ld32(link + thor::game::P70_3_OFF_OBJ_TIMER_BC)) >= 0) {
        target_z = static_cast<int16_t>(m.ld16(link + thor::game::P70_3_OFF_OBJ_POS_Z));
    } else if (static_cast<int32_t>(m.ld32(obj + thor::game::P70_3_OFF_OBJ_TIMER_BC)) < 0) {
        target_z = static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_POS_Z));
    } else {
        c.r[4] = obj;
        call(c, 0x06040FAAu, thor::game::P70_3_FUNC_060182CA);
        c.r[6] = c.r[0] & 1u;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_POS_Y)));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_POS_X)));
        call(c, 0x06040FBAu, thor::game::P70_3_FUNC_0601BE92);
        target_z = static_cast<int16_t>(c.r[0]);
    }
    const int32_t cur_z = static_cast<int16_t>(m.ld16(obj + thor::game::P70_3_OFF_OBJ_POS_Z));
    const int32_t acc = thor::game::p70_3_clamp_vel_z(
        static_cast<int32_t>(m.ld32(sub + 12u)), cur_z, target_z);
    m.st32(sub + 12u, static_cast<uint32_t>(acc));
    m.st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2,
        static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Z2)) + acc));
}

/// @brief Native override for `0x060289B0`.
inline void p70_3_f_060289B0(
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
    if ((m.ld32(obj + thor::game::P70_3_OFF_OBJ_FLAGS32) & 0x0180u) != 0u) {
        m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD4C, 3u);
        m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD7E, 9u);
        m.st8(obj + thor::game::P70_3_OFF_OBJ_BYTE5C, 0u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x060289DEu, thor::game::P70_3_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD4C, 2u);
        m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD7E, 9u);
        m.st8(obj + thor::game::P70_3_OFF_OBJ_BYTE5C, 0u);
        return;
    }
    if (m.ld16(obj + thor::game::P70_3_OFF_OBJ_WORD4C) == 0u) {
        if ((m.ld8(obj + thor::game::P70_3_OFF_OBJ_FLAGS5) & 1u) != 0u) {
            m.st16(obj + thor::game::P70_3_OFF_OBJ_WORD4C, 1u);
        } else {
            const uint32_t vx = m.ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_X32);
            if (vx != 0u) {
                c.r[5] = 0x00F8u;
                c.r[4] = vx;
                call(c, 0x06028A60u, thor::game::P70_3_FUNC_06004076);
                m.st32(obj + thor::game::P70_3_OFF_OBJ_VEL_X32, c.r[0]);
            }
            const uint32_t vy = m.ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Y32);
            if (vy != 0u) {
                c.r[5] = 0x00F8u;
                c.r[4] = vy;
                call(c, 0x06028A78u, thor::game::P70_3_FUNC_06004076);
                m.st32(obj + thor::game::P70_3_OFF_OBJ_VEL_Y32, c.r[0]);
            }
        }
    }
    m.st32(obj + thor::game::P70_3_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P70_3_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P70_3_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P70_3_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P70_3_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0607DC98`.
inline void p70_4_f_0607DC98(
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
    const uint32_t arg0 = c.r[4];
    if (arg0 == 0u) {
        return;
    }
    const uint32_t arg1 = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint32_t arg3 = c.r[7];
    const uint32_t saved_sp = c.r[15];
    const uint32_t arg4 = m.ld32(saved_sp);
    const uint32_t sp = saved_sp - 40u;
    c.r[15] = sp;

    m.st32(sp + 0u, arg2);
    m.st32(sp + 4u, arg0);
    m.st32(sp + 8u, arg4);
    m.st32(sp + 12u, (arg3 != 0u) ? 0x0100u : 0u);
    m.st32(sp + 16u, (arg1 != 0u) ? thor::game::p70_4_classify_addr_region(arg0) : 0u);
    m.st32(sp + 20u, 0u);
    m.st32(sp + 24u, 0u);
    m.st32(sp + 28u, 0u);
    m.st32(sp + 32u, 7u);
    m.st32(sp + 36u, 3u);

    c.r[5] = 0u;
    c.r[4] = sp;
    call(c, 0x0607DCF8u, thor::game::P70_4_FUNC_060808A0);
    c.r[4] = 0u;
    call(c, 0x0607DCFEu, thor::game::P70_4_FUNC_06080900);
    c.r[5] = m.ld32(saved_sp);
    c.r[4] = arg0;
    call(c, 0x0607DD06u, thor::game::P70_4_FUNC_06080874);

    c.r[15] = saved_sp;
}

/// @brief Native override for `0x0607D94A`.
inline void p70_4_f_0607D94A(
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
    const uint32_t arg1 = c.r[5];
    const uint32_t saved_sp = c.r[15];
    const uint32_t sp = saved_sp - 8u;
    c.r[15] = sp;
    m.st32(sp + 4u, arg1);

    const uint32_t ctx = obj + 108u;
    m.st32(m.ld32(thor::game::P70_4_ADDR_06088504) + 0x00C8u, 0u);

    while (true) {
        const uint32_t state = m.ld32(ctx + 52u);
        if (state == 0u || state == 6u || state == 7u) {
            break;
        }
        c.r[5] = sp;
        c.r[4] = obj;
        call(c, 0x0607D97Eu, thor::game::P70_4_FUNC_0607DAD6);
        const uint32_t gptr = m.ld32(thor::game::P70_4_ADDR_06088504);
        const int32_t iter = static_cast<int32_t>(m.ld32(gptr + 0x00C8u)) + 1;
        m.st32(gptr + 0x00C8u, static_cast<uint32_t>(iter));
        if (iter > 0x00600000) {
            break;
        }
        poll();
    }

    const uint32_t f12 = m.ld32(ctx + 12u);
    if (f12 != 0u) {
        c.r[6] = m.ld32(sp + 4u);
        c.r[5] = f12;
        c.r[4] = obj;
        call(c, 0x0607D9B2u, thor::game::P70_4_FUNC_0607D878);
        const uint32_t cur12 = m.ld32(ctx + 12u);
        m.st32(ctx + 28u, m.ld32(ctx + 28u) + m.ld32(cur12 + 12u));
        m.st32(ctx + 12u, 0u);
    }

    const uint32_t f16 = m.ld32(ctx + 16u);
    if (f16 != 0u) {
        c.r[5] = f16;
        c.r[4] = ctx;
        call(c, 0x0607D9CAu, thor::game::P70_4_FUNC_0607E15C);
        m.st32(ctx + 16u, 0u);
    }

    m.st32(ctx + 52u, 6u);
    c.r[15] = saved_sp;
}

} // namespace

bool dispatch_0th2_p70_74_s3(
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
        case 0x0603AFC8u: p70_3_f_0603AFC8(c, m, call, tail, poll); return true;
        case 0x0606EB9Cu: p70_3_f_0606EB9C(c, m, call, tail, poll); return true;
        case 0x0604271Au: p70_3_f_0604271A(c, m, call, tail, poll); return true;
        case 0x06040F74u: p70_3_f_06040F74(c, m, call, tail, poll); return true;
        case 0x060289B0u: p70_3_f_060289B0(c, m, call, tail, poll); return true;
        case 0x0607DC98u: p70_4_f_0607DC98(c, m, call, tail, poll); return true;
        case 0x0607D94Au: p70_4_f_0607D94A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
