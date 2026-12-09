/// @file standalone_0th2_p70_74_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 16.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p72_0th2_4.hpp"
#include "thor/game/p72_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06040B90`.
inline void p72_4_f_06040B90(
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
    const uint32_t sub = obj + thor::game::P72_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = obj;
        c.r[5] = 0u;
        call(c, 0x06040BAEu, thor::game::P72_4_FUNC_0600B1E6);
        m.st8(obj + thor::game::P72_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE7) & 0xEFu);
        m.st32(sub + 20u, 0x7A00u);
        c.r[4] = obj;
        call(c, 0x06040BBCu, thor::game::P72_4_FUNC_06009F44);
        m.st16(sub + 24u, (c.r[0] & 1u) != 0u ? 20u : static_cast<uint16_t>(-20));
        m.st16(sub + 28u, 0u);
        m.st16(sub + 30u, 0u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06040BD4u, thor::game::P72_4_FUNC_0604051C);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06040BDCu, thor::game::P72_4_FUNC_06040940);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06040BE4u, thor::game::P72_4_FUNC_060405D8);
    c.r[4] = obj;
    call(c, 0x06040BEAu, thor::game::P72_4_FUNC_06040AF4);
    if (c.r[0] != 0u) {
        const int16_t w28 = static_cast<int16_t>(m.ld16(sub + 28u) + 1u);
        m.st16(sub + 28u, static_cast<uint16_t>(w28));
        if (w28 >= 0x0104) {
            m.st16(sub + 28u, 0u);
            if (m.ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61) >= 2u) {
                c.r[5] = m.ld32(sub + 8u);
                c.r[4] = obj;
                call(c, 0x06040C12u, thor::game::P72_4_FUNC_060409F8);
                if (c.r[0] != 0u) {
                    m.st16(sub + 30u, 0u);
                    return;
                }
            }
            m.st16(obj + thor::game::P72_4_OFF_OBJ_WORD80,
                static_cast<uint16_t>(14 - static_cast<int32_t>(m.ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61))));
            c.r[4] = obj;
            call(c, 0x06040C2Eu, thor::game::P72_4_FUNC_06040B22);
        }
    } else {
        m.st16(sub + 28u, 0u);
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P72_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        m.st16(obj + thor::game::P72_4_OFF_OBJ_WORD80,
            static_cast<uint16_t>(14 - static_cast<int32_t>(m.ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61))));
        c.r[4] = obj;
        call(c, 0x06040C68u, thor::game::P72_4_FUNC_060406A0);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[4] = obj;
    call(c, 0x06040C70u, thor::game::P72_4_FUNC_06040892);
    m.st32(obj + thor::game::P72_4_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P72_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32));
    c.r[6] = thor::game::P72_4_FUNC_060404C6;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x06040C8Eu, thor::game::P72_4_FUNC_0600E384);
    if (static_cast<int32_t>(c.r[0]) > 0) {
        c.r[6] = thor::game::P72_4_ADDR_06085A3C;
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06040C9Cu, thor::game::P72_4_FUNC_0601BF98);
        m.st16(obj + thor::game::P72_4_OFF_OBJ_WORD80,
            static_cast<uint16_t>(thor::game::p72_4_step_timer_from_byte61(
                m.ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61))));
    }
}

/// @brief Native override for `0x06032DA0`.
inline void p72_4_f_06032DA0(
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
    const uint32_t sub = obj + thor::game::P72_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80)) < 0) {
        c.r[4] = obj;
        c.r[5] = 15u;
        call(c, 0x06032DC4u, thor::game::P72_4_FUNC_0600B1E6);
        m.st32(obj + thor::game::P72_4_OFF_OBJ_FIELD_C8, 0u);
        m.st32(obj + thor::game::P72_4_OFF_OBJ_FLAGS8, 0u);
        m.st8(obj + thor::game::P72_4_OFF_OBJ_BYTE7, (m.ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE7) | 1u) & 0xF7u);
        const uint32_t spd = 0x0002C000u + (static_cast<uint32_t>(m.ld8(obj + thor::game::P72_4_OFF_OBJ_BYTE61)) << 12);
        m.st32(sub + 8u, spd);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
        c.r[6] = spd;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 4u))));
        c.r[4] = obj;
        call(c, 0x06032DFAu, thor::game::P72_4_FUNC_0601B6EC);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
        c.r[4] = 0x00049C00u;
        call(c, 0x06032E04u, thor::game::P72_4_FUNC_06004076);
        m.st32(obj + thor::game::P72_4_OFF_OBJ_VEL_Z, c.r[0]);
        return;
    }
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    c.r[4] = m.ld32(sub + 12u);
    call(c, 0x06032E12u, thor::game::P72_4_FUNC_060193A6);
    if (c.r[0] != 0u) {
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x06032E1Eu, thor::game::P72_4_FUNC_0600E380);
        if (static_cast<int32_t>(c.r[0]) > 0) {
            c.r[6] = thor::game::P72_4_ADDR_060856EC;
            c.r[5] = 18u;
            c.r[4] = obj;
            call(c, 0x06032ECAu, thor::game::P72_4_FUNC_0601BF98);
            c.r[15] = sp + 4u;
            return;
        }
    }
    if (m.ld32(obj + thor::game::P72_4_OFF_OBJ_FIELD12) == 0u
        || m.ld32(obj + thor::game::P72_4_OFF_OBJ_FIELD_C8) != 0u) {
        const uint32_t st = (m.ld32(obj + thor::game::P72_4_OFF_OBJ_FIELD_C8) == 0u
            && (m.ld32(obj + thor::game::P72_4_OFF_OBJ_FLAGS_BC) & 0x80000000u) != 0u) ? 19u : 18u;
        m.st32(sp, st);
        c.r[6] = thor::game::P72_4_ADDR_060856EC;
        c.r[5] = st;
        c.r[4] = obj;
        call(c, 0x06032ECAu, thor::game::P72_4_FUNC_0601BF98);
        c.r[15] = sp + 4u;
        return;
    }
    c.r[6] = 1u;
    c.r[5] = 0x00F7u;
    c.r[4] = obj;
    call(c, 0x06032E92u, thor::game::P72_4_FUNC_0601BA12);
    uint32_t hit = c.r[0];
    const uint32_t ref_obj = m.ld32(sub + 16u);
    if (hit == ref_obj && m.ld16(ref_obj) == 79u) {
        c.r[6] = 1u;
        c.r[5] = 0x00F7u;
        c.r[4] = obj;
        call(c, 0x06032EAAu, thor::game::P72_4_FUNC_0601BA3C);
        hit = c.r[0];
    }
    bool stop = (m.ld32(obj + thor::game::P72_4_OFF_OBJ_FLAGS8) & 0x1F80u) != 0u;
    if (!stop) {
        c.r[4] = obj;
        call(c, 0x06032EBAu, thor::game::P72_4_FUNC_0601985E);
        stop = (c.r[0] != 0u) || (hit != 0u);
    }
    if (stop) {
        c.r[6] = thor::game::P72_4_ADDR_060856EC;
        c.r[5] = 18u;
        c.r[4] = obj;
        call(c, 0x06032ECAu, thor::game::P72_4_FUNC_0601BF98);
    } else {
        m.st32(obj + thor::game::P72_4_OFF_OBJ_POS_X32,
            m.ld32(obj + thor::game::P72_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32,
            m.ld32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32));
    }
    c.r[15] = sp + 4u;
}

/// @brief Native override for `0x06049836`.
inline void p72_5_f_06049836(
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
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0604984Au, thor::game::P72_5_FUNC_0600E380);
    if (m.ld16(obj + thor::game::P72_5_OFF_OBJ_STATE76) == 35u
        && (m.ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P72_5_OFF_OBJ_STATE76, 25u);
        m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, 0u);
        m.st16(sub + 18u, 25u);
        m.st32(sub + 20u, 0x005A0000u);
        return;
    }
    if (m.ld16(obj + thor::game::P72_5_OFF_OBJ_STATE76) != 25u) {
        return;
    }
    const uint16_t timer = m.ld16(obj + thor::game::P72_5_OFF_OBJ_WORD80);
    if (timer != 0u) {
        m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer - 1u));
        return;
    }
    m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD80, 6u);
    c.r[4] = 60u;
    call(c, 0x060498BAu, thor::game::P72_5_FUNC_06019344);
    const uint32_t spawn = c.r[0];
    if (spawn != 0u) {
        c.r[5] = spawn;
        c.r[4] = obj;
        call(c, 0x060498C8u, thor::game::P72_5_FUNC_06019386);
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_SCALE_X, 4u);
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_SCALE_Y, 3u);
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD7E, 12u);
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_STATE76, 59u);
        m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7, m.ld8(spawn + thor::game::P72_5_OFF_OBJ_BYTE7) | 9u);
        m.st8(spawn + thor::game::P72_5_OFF_OBJ_BYTE30, 2u);
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD02, 0x0100u);
        m.st32(spawn + thor::game::P72_5_OFF_OBJ_FIELD34, 0x002A0000u);
        m.st16(spawn + thor::game::P72_5_OFF_OBJ_WORD80, 0x0258u);
        const uint32_t ang = m.ld32(sub + 20u);
        m.st32(spawn + thor::game::P72_5_OFF_SUBSTRUCT_D4, ang);
        int32_t next_ang = static_cast<int32_t>(ang + 0x00C60000u);
        if (next_ang > 0x01680000) {
            next_ang -= 0x01680000;
        }
        next_ang -= 0x00B40000;
        m.st32(sub + 20u, static_cast<uint32_t>(next_ang));
        c.r[6] = 32u;
        c.r[5] = 40u;
        c.r[4] = obj;
        call(c, 0x0604992Au, thor::game::P72_5_FUNC_06013924);
    }
    const int16_t rem = static_cast<int16_t>(m.ld16(sub + 18u) - 1u);
    m.st16(sub + 18u, static_cast<uint16_t>(rem));
    if (rem == 0) {
        m.st16(obj + thor::game::P72_5_OFF_OBJ_WORD7E, 2u);
        m.st16(obj + thor::game::P72_5_OFF_OBJ_STATE76, 21u);
    }
}

/// @brief Native override for `0x0603DF40`.
inline void p72_5_f_0603DF40(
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
    const uint32_t sub = obj + thor::game::P72_5_OFF_SUBSTRUCT_D4;
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    if ((m.ld32(sub) & 8u) != 0u) {
        m.st8(obj + thor::game::P72_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE7) & 0xEFu);
        m.st32(sub, m.ld32(sub) & 0xFFFDFFFFu);
        c.r[4] = obj;
        call(c, 0x0603DF6Au, thor::game::P72_5_FUNC_0601BCE4);
        const uint32_t tgt = c.r[0];
        m.st32(sub + 20u, tgt);
        c.r[5] = 28u;
        c.r[4] = obj;
        call(c, 0x0603DF76u, thor::game::P72_5_FUNC_0601980E);
        m.st32(sp, m.ld32(tgt + 16u) - m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_X32));
        m.st16(sub + 28u, m.ld16(sp));
        m.st32(sp, m.ld32(tgt + 20u) - m.ld32(obj + thor::game::P72_5_OFF_OBJ_VEL_Y32));
        m.st16(sub + 30u, m.ld16(sp));
        c.r[4] = obj;
        call(c, 0x0603DF98u, thor::game::P72_5_FUNC_0603E06E);
        m.st32(sub, m.ld32(sub) & 0xFFFFFFF7u);
    } else {
        int32_t a = 0;
        int32_t b = 0;
        if ((m.ld8(obj + thor::game::P72_5_OFF_OBJ_BYTE5C) & 1u) != 0u) {
            a = static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_X16));
            b = static_cast<int16_t>(m.ld16(sub + 28u));
        } else {
            a = static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_Y16));
            b = static_cast<int16_t>(m.ld16(sub + 30u));
        }
        int32_t diff = a - b;
        if (diff < 0) {
            diff = -diff;
        }
        if (diff <= 4) {
            m.st32(sub, m.ld32(sub) | 0x00020000u);
        }
        if ((m.ld32(sub) & 1u) != 0u) {
            m.st32(sub, m.ld32(sub) & 0xFFFFFFFEu);
            bool do_transition = false;
            if ((m.ld32(sub) & 0x0400u) != 0u) {
                m.st32(sub, m.ld32(sub) & 0xFFFFFBFFu);
                do_transition = true;
            } else {
                c.r[4] = obj;
                call(c, 0x0603E036u, thor::game::P72_5_FUNC_0603D73E);
                if (static_cast<int16_t>(m.ld16(sub + 10u)) >= 1) {
                    do_transition = true;
                } else if ((m.ld32(sub) & 0x00020000u) != 0u) {
                    c.r[4] = obj;
                    call(c, 0x0603E048u, thor::game::P72_5_FUNC_0603DEC4);
                    if (c.r[0] == 0u) {
                        do_transition = true;
                    }
                } else {
                    c.r[4] = obj;
                    call(c, 0x0603E054u, thor::game::P72_5_FUNC_0603E06E);
                }
            }
            if (do_transition) {
                c.r[5] = 0x0003E000u;
                c.r[4] = obj;
                call(c, 0x0603E024u, thor::game::P72_5_FUNC_0603C274);
                c.r[6] = thor::game::P72_5_ADDR_060859A0;
                c.r[5] = 14u;
                c.r[4] = obj;
                call(c, 0x0603E02Eu, thor::game::P72_5_FUNC_0601BF98);
            }
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P72_5_OFF_OBJ_WORD7E)))) << 2;
    const uint32_t fn = m.ld32(thor::game::P72_5_ADDR_060859A0 + idx);
    c.r[4] = obj;
    call(c, 0x0603E062u, fn);
    c.r[15] = sp + 4u;
}

} // namespace

bool dispatch_0th2_p70_74_s16(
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
        case 0x06040B90u: p72_4_f_06040B90(c, m, call, tail, poll); return true;
        case 0x06032DA0u: p72_4_f_06032DA0(c, m, call, tail, poll); return true;
        case 0x06049836u: p72_5_f_06049836(c, m, call, tail, poll); return true;
        case 0x0603DF40u: p72_5_f_0603DF40(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
