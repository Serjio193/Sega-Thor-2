/// @file standalone_0th2_p70_74_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p70_0th2_5.hpp"
#include "thor/game/p71_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06036294` (target acquisition and Z-band check).
inline void p70_5_f_06036294(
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
    const int16_t arg1 = static_cast<int16_t>(c.r[5]);
    const int16_t arg2 = static_cast<int16_t>(c.r[6]);
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58)));
    c.r[4] = static_cast<uint32_t>(arg1);
    call(c, 0x060362B6u, thor::game::P70_5_FUNC_0600406C);
    c.r[5] = c.r[0];
    c.r[6] = static_cast<uint32_t>(arg2);
    c.r[4] = obj;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 8u)));
    call(c, 0x060362C4u, thor::game::P70_5_FUNC_0601BBE8);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        m.st32(sub + 4u, target);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58)));
        c.r[4] = 64u;
        call(c, 0x060362D6u, thor::game::P70_5_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = target;
        c.r[4] = obj;
        call(c, 0x060362E0u, thor::game::P70_5_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_POS_Z));
            const int16_t tgt_z = static_cast<int16_t>(m.ld16(target + thor::game::P70_5_OFF_OBJ_POS_Z));
            const int8_t min_off = static_cast<int8_t>(m.ld8(target + thor::game::P70_5_OFF_OBJ_BYTE23));
            const int16_t max_off = static_cast<int16_t>(m.ld16(target + thor::game::P70_5_OFF_OBJ_WORD24));
            if (thor::game::p70_5_in_z_band(obj_z, tgt_z, min_off, max_off)) {
                c.r[0] = 3u;
                return;
            }
        }
        c.r[0] = 2u;
        return;
    }
    int8_t cnt = static_cast<int8_t>(m.ld8(sub + 10u));
    call(c, 0x06036328u, thor::game::P70_5_FUNC_06009F44);
    const uint32_t rnd = c.r[0] & 0x0Fu;
    uint32_t ret = 0u;
    if (static_cast<uint32_t>(static_cast<int32_t>(cnt)) >= rnd) {
        cnt = static_cast<int8_t>(cnt - 1);
        ret = 0u;
    } else {
        cnt = static_cast<int8_t>(cnt + 1);
        ret = 1u;
    }
    m.st8(sub + 10u, static_cast<uint8_t>(cnt));
    c.r[0] = ret;
}

/// @brief Native override for `0x060383EE` (sub-struct flag-driven state transition).
inline void p70_5_f_060383EE(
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
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    const uint32_t target = m.ld32(sub);
    uint32_t res = 0u;
    int16_t dist = -1;
    int16_t state = 0;
    if (target != 0u) {
        c.r[4] = target;
        call(c, 0x06038412u, thor::game::P70_5_FUNC_060193A6);
        if (c.r[0] != 0u) {
            const uint8_t flags = m.ld8(sub + 4u);
            if ((flags & 0x0Au) != 0u) {
                state = 14;
                dist = 0x01EC;
                res = 1u;
            } else if ((flags & 0x04u) != 0u) {
                state = 13;
                dist = 0x01C8;
                res = 2u;
            } else if ((flags & 0x10u) != 0u) {
                dist = 0x012C;
                res = 3u;
                state = 30;
            }
        }
    }
    if (dist > 0) {
        bool ok = true;
        if (state != 30) {
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(dist));
            c.r[5] = target;
            c.r[4] = obj;
            call(c, 0x06038480u, thor::game::P70_5_FUNC_06019492);
            ok = (c.r[0] != 0u);
        }
        if (ok) {
            c.r[6] = thor::game::P70_5_TBL_0608585C;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(state));
            c.r[4] = obj;
            call(c, 0x0603848Eu, thor::game::P70_5_FUNC_0601BF98);
        } else {
            res = 0u;
        }
    }
    m.st8(sub + 4u, m.ld8(sub + 4u) & 0xE1u);
    c.r[0] = res;
}

/// @brief Native override for `0x060472B0` (object state check and tail jump).
inline void p70_5_f_060472B0(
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
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    if (m.ld8(sub + 18u) == 0u) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x060472CCu, thor::game::P70_5_FUNC_0600E380);
        if (c.r[0] == 1u) {
            m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD7E, 14u);
            m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD4C, 5u);
            m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD80, 4u);
            return;
        }
    }
    if ((m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD4C, 3u);
        m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD7E, 10u);
        m.st32(obj + thor::game::P70_5_OFF_OBJ_VEL_Z, 0u);
        m.st32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32, 0u);
        m.st32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32, 0u);
        m.st8(sub + 17u, 0u);
    }
    c.r[4] = obj;
    c.r[5] = (m.ld8(sub + 17u) != 0u) ? 0x001E0000u : 0x000F0000u;
    tail(c, thor::game::P70_5_FUNC_06047C20);
}

/// @brief Native override for `0x0604E402` (object timer/state update).
inline void p70_5_f_0604E402(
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
    const uint32_t sub = obj + thor::game::P70_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(sub))) + 48);
        c.r[4] = obj;
        call(c, 0x0604E420u, thor::game::P70_5_FUNC_0600B1E6);
        m.st8(obj + thor::game::P70_5_OFF_OBJ_BYTE1C,
            m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE1C) | 4u);
        m.st8(obj + thor::game::P70_5_OFF_OBJ_BYTE7,
            (m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE7) | 16u) & 246u);
        m.st8(sub + 22u, 0u);
        m.st8(sub + 23u, 0u);
        m.st16(sub + 14u, 0u);
        m.st32(sub + 24u, 0u);
        m.st32(sub + 28u, 0u);
        m.st32(obj + thor::game::P70_5_OFF_OBJ_LONG_B4, 0u);
        return;
    }
    c.r[6] = thor::game::P70_5_FUNC_0604D5D0;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(sub))) + 8);
    c.r[4] = obj;
    call(c, 0x0604E48Cu, thor::game::P70_5_FUNC_0600E384);
    if ((m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st8(obj + thor::game::P70_5_OFF_OBJ_BYTE7,
            m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE7) & 239u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(sub))));
        call(c, 0x0604E49Eu, thor::game::P70_5_FUNC_0601B348);
        m.st16(sub + 16u, static_cast<uint16_t>(c.r[0]));
        c.r[6] = thor::game::P70_5_TBL_06085DD4;
        c.r[5] = 12u;
        c.r[4] = obj;
        call(c, 0x0604E4AAu, thor::game::P70_5_FUNC_0601BF98);
        const uint8_t param = m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD80, thor::game::p70_5_timer_90_sub_8x(param));
    }
}

/// @brief Native override for `0x0602BFCC`.
inline void p71_1_f_0602BFCC(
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
    const uint32_t checks[] = {
        thor::game::P71_1_FUNC_0602B678, thor::game::P71_1_FUNC_0602B75C,
        thor::game::P71_1_FUNC_0602B6FE, thor::game::P71_1_FUNC_0602BB40,
        thor::game::P71_1_FUNC_0602BD24, thor::game::P71_1_FUNC_0602B804,
    };
    const uint32_t ret_pcs[] = {
        0x0602BFD4u, 0x0602BFDCu, 0x0602BFE4u, 0x0602BFECu, 0x0602BFF4u, 0x0602BFFCu,
    };
    for (uint32_t i = 0u; i < 6u; ++i) {
        c.r[4] = obj;
        call(c, ret_pcs[i], checks[i]);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[6] = 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
        m.ld8(obj + thor::game::P71_1_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    call(c, 0x0602C00Cu, thor::game::P71_1_FUNC_06018F90);
    if (c.r[0] == 1u) {
        const uint32_t ptr = m.ld32(thor::game::P71_1_ADDR_060917CC);
        if ((ptr & 0x80000000u) != 0u) {
            c.r[4] = obj;
            tail(c, thor::game::P71_1_FUNC_0602BE78);
            return;
        }
        c.r[4] = ptr;
        call(c, 0x0602C028u, thor::game::P71_1_FUNC_060192C0);
    } else {
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(
            m.ld16(obj + thor::game::P71_1_OFF_OBJ_Z_POS16))));
    }
    const int32_t z_res = static_cast<int16_t>(c.r[0] & 0xFFFFu);
    const int32_t z_lim = static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_Z_POS16)) - 16;
    if (z_res < z_lim || (m.ld32(obj + thor::game::P71_1_OFF_OBJ_FLAGS8) & 0x0D80u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P71_1_FUNC_0602BE78);
        return;
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P71_1_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[4] = obj;
        tail(c, thor::game::P71_1_FUNC_0602BE78);
        return;
    }
    m.st32(obj + thor::game::P71_1_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P71_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06030F7A`.
inline void p71_1_f_06030F7A(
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
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x06030F90u, thor::game::P71_1_FUNC_06030DDA);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFFFu;
        return;
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(other + thor::game::P71_1_OFF_OBJ_Y16))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(other + thor::game::P71_1_OFF_OBJ_X16))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_Y16))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_X16))));
    call(c, 0x06030FACu, thor::game::P71_1_FUNC_0606BEE8);
    const int32_t dist = static_cast<int16_t>(c.r[0] & 0xFFFFu);

    const uint32_t sub_w6 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
    c.r[5] = sub_w6;
    c.r[4] = 38u;
    call(c, 0x06030FBAu, thor::game::P71_1_FUNC_0600406C);
    if (dist <= static_cast<int16_t>(c.r[0] & 0xFFFFu)) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = sub_w6;
    c.r[4] = 60u;
    call(c, 0x06030FCEu, thor::game::P71_1_FUNC_0600406C);
    if (dist > static_cast<int16_t>(c.r[0] & 0xFFFFu)) {
        c.r[0] = 1u;
        return;
    }
    if ((m.ld8(sub) & 2u) != 0u) {
        c.r[0] = 2u;
        return;
    }
    const int32_t dz = thor::game::p71_1_abs_diff_i16(
        static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_Z16)),
        static_cast<int16_t>(m.ld16(other + thor::game::P71_1_OFF_OBJ_Z16)));
    if (dz > static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_Z_LIM16))) {
        c.r[0] = 3u;
        return;
    }
    c.r[4] = 60u;
    call(c, 0x06031012u, thor::game::P71_1_FUNC_06019344);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        c.r[0] = 5u;
        return;
    }
    c.r[5] = spawned;
    c.r[4] = 79u;
    call(c, 0x06031024u, thor::game::P71_1_FUNC_060166A2);
    if (c.r[0] != 0u) {
        c.r[0] = 5u;
        return;
    }
    m.st32(sub + 16u, spawned);
    c.r[0] = 4u;
}

} // namespace

bool dispatch_0th2_p70_74_s5(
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
        case 0x06036294u: p70_5_f_06036294(c, m, call, tail, poll); return true;
        case 0x060383EEu: p70_5_f_060383EE(c, m, call, tail, poll); return true;
        case 0x060472B0u: p70_5_f_060472B0(c, m, call, tail, poll); return true;
        case 0x0604E402u: p70_5_f_0604E402(c, m, call, tail, poll); return true;
        case 0x0602BFCCu: p71_1_f_0602BFCC(c, m, call, tail, poll); return true;
        case 0x06030F7Au: p71_1_f_06030F7A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
