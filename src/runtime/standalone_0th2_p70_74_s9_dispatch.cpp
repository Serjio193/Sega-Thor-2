/// @file standalone_0th2_p70_74_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 9.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p71_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604994C`.
inline void p71_4_f_0604994C(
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
    const uint32_t sub = obj + thor::game::P71_4_OFF_SUBSTRUCT_D4;
    if (m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE66) != 0u) {
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE66, 0u);
        m.st32(obj + thor::game::P71_4_OFF_OBJ_VEL_Z, 0u);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    if ((m.ld32(obj + thor::game::P71_4_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0604998Au, thor::game::P71_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 7u);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 32u);
        return;
    }
    int32_t ang = static_cast<int32_t>(m.ld32(sub)) + 0x00B40000 - 0x00010000;
    if (ang < 0) {
        ang += 0x01680000;
    }
    ang -= 0x00B40000;
    m.st32(sub, static_cast<uint32_t>(ang));
    c.r[4] = static_cast<uint32_t>(ang);
    call(c, 0x060499F0u, thor::game::P71_4_FUNC_06077988);
    m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 48u));
    c.r[4] = static_cast<uint32_t>(ang);
    call(c, 0x06049A0Eu, thor::game::P71_4_FUNC_06077948);
    m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 41u));
}

/// @brief Native override for `0x0604ADD2`.
inline void p71_4_f_0604ADD2(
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
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0604ADE2u, thor::game::P71_4_FUNC_0600E380);
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0604ADEAu, thor::game::P71_4_FUNC_0601A4C6);
    const uint32_t target = c.r[0];

    const int32_t tx = static_cast<int16_t>(m.ld16(target + thor::game::P71_4_OFF_OBJ_POS_X16));
    const int32_t ty = static_cast<int16_t>(m.ld16(target + thor::game::P71_4_OFF_OBJ_POS_Y16));
    const int32_t ox = static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_POS_X16));
    const int32_t oy = static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_POS_Y16));

    c.r[7] = static_cast<uint32_t>(ty - 64);
    c.r[6] = static_cast<uint32_t>(tx);
    c.r[5] = static_cast<uint32_t>(oy);
    c.r[4] = static_cast<uint32_t>(ox);
    call(c, 0x0604AE02u, thor::game::P71_4_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 4) {
        const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            c.r[5] = static_cast<uint32_t>(tx - ox);
            c.r[4] = static_cast<uint32_t>(ty - oy - 64);
            call(c, 0x0604AE5Eu, thor::game::P71_4_FUNC_0606BFBC);
            int32_t ang = static_cast<int16_t>(c.r[0]);
            if (ang > 0x00B4) {
                ang -= 0x0168;
            }
            const uint32_t ang32 = static_cast<uint32_t>(ang) << 16;
            c.r[4] = ang32;
            call(c, 0x0604AE72u, thor::game::P71_4_FUNC_06077988);
            m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
                m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 48u));
            c.r[4] = ang32;
            call(c, 0x0604AE90u, thor::game::P71_4_FUNC_06077948);
            m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
                m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + thor::game::p71_4_scale_trig_asr4(c.r[0], 41u));
            return;
        }
    }
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 0u);
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 1u);
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, 30u);
}

/// @brief Native override for `0x06042AF4`.
inline void p71_4_f_06042AF4(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) < 0) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD4C)) != 39) {
            c.r[5] = 39u;
            c.r[4] = obj;
            call(c, 0x06042B12u, thor::game::P71_4_FUNC_0600B1E6);
        }
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) | 32u);
        m.st32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32)) >> 3));
        m.st32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32)) >> 3));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06042B5Au, thor::game::P71_4_FUNC_06041904);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06042B64u, thor::game::P71_4_FUNC_06041AA6);
    if (c.r[0] != 0u) {
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) & 223u);
        return;
    }
    const uint8_t t99 = m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE63);
    if (t99 != 0u) {
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE63, static_cast<uint8_t>(t99 - 1u));
        m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
            m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
            m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32));
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD52)) == 4) {
            m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD50,
                static_cast<uint16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD50) + 1u));
        }
        return;
    }
    if ((m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    if (m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE61) >= 5u) {
        c.r[4] = obj;
        call(c, 0x06042BC0u, thor::game::P71_4_FUNC_0604336E);
        if (c.r[0] != 0u) {
            m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) & 223u);
            return;
        }
    }
    c.r[6] = thor::game::P71_4_TBL_06085A70;
    c.r[5] = 16u;
    c.r[4] = obj;
    call(c, 0x06042BCEu, thor::game::P71_4_FUNC_0601BF98);
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD4E, m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD4C));
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD52, 8u);
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD50, 1u);
}

/// @brief Native override for `0x06024262`.
inline void p71_4_f_06024262(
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
    const uint32_t r12_in = c.r[4];
    const uint32_t r13_in = c.r[5];
    const uint32_t r6_in = c.r[6];
    const uint32_t r7_in = c.r[7];
    const uint32_t r11_addr = r13_in + 10u;

    const int16_t x0 = static_cast<int16_t>(m.ld16(r13_in));
    const int16_t y0 = static_cast<int16_t>(m.ld16(r13_in + 2u));
    const int16_t x1 = static_cast<int16_t>(m.ld16(r13_in + 6u));
    const int16_t y1 = static_cast<int16_t>(m.ld16(r13_in + 8u));

    int32_t r4_val = 0;
    if (x0 == x1 && y0 == y1) {
        r4_val = static_cast<int16_t>(m.ld16(r11_addr));
    } else {
        const uint32_t tile = m.ld32(thor::game::P71_4_ADDR_0609BAA0 + thor::game::p71_4_tile_grid_offset(x0, y0));
        if ((tile & 0x00080000u) != 0u) {
            return;
        }
        bool use_low = false;
        if ((tile & 0x00800000u) != 0u) {
            c.r[4] = thor::game::P71_4_ADDR_06089164;
            call(c, 0x060242BEu, thor::game::P71_4_FUNC_060182CA);
            use_low = ((c.r[0] & 1u) != 0u);
        }
        const uint32_t bits = tile & 0x000FFFFFu;
        if (use_low) {
            uint32_t mask = 2u;
            while ((bits & mask) != 0u) {
                poll();
                r4_val += 16;
                mask <<= 1;
            }
        } else {
            r4_val = 0x0120;
            uint32_t mask = 0x00040000u;
            while ((bits & mask) == 0u) {
                poll();
                r4_val -= 16;
                mask >>= 1;
            }
        }
        m.st16(r11_addr, static_cast<uint16_t>(r4_val));
    }

    const int32_t r3 = static_cast<int16_t>(r4_val);
    const uint32_t out_ptr = r13_in + 4u;
    const int32_t r14_v = static_cast<int16_t>(m.ld16(out_ptr));
    const int32_t r11_v = static_cast<int16_t>(m.ld16(r6_in + 4u));
    const int32_t r13_v = static_cast<int16_t>(m.ld16(r7_in + 4u));
    int32_t r5_out = r3;
    if (r14_v > r3) {
        const int32_t r4_s = static_cast<int16_t>(r12_in);
        if (r11_v > r13_v) {
            r5_out = (r14_v > (r11_v - r4_s)) ? (r14_v - 1) : (r11_v - static_cast<int32_t>(r12_in));
        } else {
            r5_out = (r14_v > (r13_v - r4_s)) ? (r14_v - 1) : (r13_v - static_cast<int32_t>(r12_in));
        }
    }
    m.st16(out_ptr, static_cast<uint16_t>(r5_out));
}

/// @brief Native override for `0x06050C90`.
inline void p71_4_f_06050C90(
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
    const uint32_t sub = obj + thor::game::P71_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) < 0) {
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE7) | 17u);
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE6) | 64u);
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P71_4_OFF_OBJ_BYTE5) | 8u);
        c.r[4] = obj;
        call(c, 0x06050CC0u, thor::game::P71_4_FUNC_06009F44);
        c.r[4] = 7u & c.r[0];
        call(c, 0x06050CC8u, thor::game::P71_4_FUNC_0601B348);
        m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 16u, 0u);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, 60u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06050CDCu, thor::game::P71_4_FUNC_06050B38);
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[4] = obj;
        call(c, 0x06050CEEu, thor::game::P71_4_FUNC_06050DA2);
        c.r[4] = obj;
        tail(c, thor::game::P71_4_FUNC_0604FD66);
        return;
    }
    int32_t ang = static_cast<int16_t>(m.ld16(sub + 14u));
    c.r[4] = obj;
    call(c, 0x06050D04u, thor::game::P71_4_FUNC_06050BD6);
    if (c.r[0] == 0u) {
        const int16_t t2 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 16u)) - 1);
        m.st16(sub + 16u, static_cast<uint16_t>(t2));
        if (t2 <= 0) {
            m.st16(sub + 16u, 14u);
            call(c, 0x06050D1Au, thor::game::P71_4_FUNC_06009F44);
            int32_t delta = 0;
            if ((c.r[0] & 1u) != 0u) {
                call(c, 0x06050D22u, thor::game::P71_4_FUNC_06009F44);
                delta = ((c.r[0] & 1u) != 0u) ? 20 : -20;
            }
            ang = thor::game::p71_4_wrap_angle_180(ang + delta);
            m.st16(sub + 14u, static_cast<uint16_t>(ang));
        }
    }
    c.r[6] = 0x0001B000u;
    c.r[5] = static_cast<uint32_t>(ang);
    c.r[4] = obj;
    call(c, 0x06050D66u, thor::game::P71_4_FUNC_0601B6E2);
    m.st32(sub + 8u, m.ld32(sub + 8u) + 0x0001B000u);
    m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_4_OFF_OBJ_VEL_Y32));
}

} // namespace

bool dispatch_0th2_p70_74_s9(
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
        case 0x0604994Cu: p71_4_f_0604994C(c, m, call, tail, poll); return true;
        case 0x0604ADD2u: p71_4_f_0604ADD2(c, m, call, tail, poll); return true;
        case 0x06042AF4u: p71_4_f_06042AF4(c, m, call, tail, poll); return true;
        case 0x06024262u: p71_4_f_06024262(c, m, call, tail, poll); return true;
        case 0x06050C90u: p71_4_f_06050C90(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
