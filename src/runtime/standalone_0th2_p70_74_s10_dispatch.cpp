/// @file standalone_0th2_p70_74_s10_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 10.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p71_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605D2C2`.
inline void p71_5_f_0605D2C2(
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
    const uint32_t sub = obj + thor::game::P71_5_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st32(obj + thor::game::P71_5_OFF_OBJ_VEL_Z, 0u);
        m.st32(obj + thor::game::P71_5_OFF_OBJ_VEL_Y32, 0u);
        m.st32(obj + thor::game::P71_5_OFF_OBJ_VEL_X32, 0u);
        c.r[4] = obj;
        tail(c, thor::game::P71_5_FUNC_0605D4C8);
        return;
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0605D2FCu, thor::game::P71_5_FUNC_0605D9A6);

    const int16_t cur_timer = static_cast<int16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD80));
    m.st32(obj + thor::game::P71_5_OFF_OBJ_VEL_Y32,
         (cur_timer > 30) ? 0x0001F000u : 0xFFFF4000u);

    c.r[4] = m.ld32(sub);
    call(c, 0x0605D31Au, thor::game::P71_5_FUNC_06077988);
    const int32_t vx = thor::game::p71_5_scale_mul_div16(static_cast<int32_t>(c.r[0]), 31u);
    m.st32(obj + thor::game::P71_5_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));

    m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_5_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_5_OFF_OBJ_VEL_Y32));

    const int16_t sub_timer = static_cast<int16_t>(m.ld16(sub + 32u) - 1u);
    m.st16(sub + 32u, (sub_timer < 0) ? 0u : static_cast<uint16_t>(sub_timer));

    if ((m.ld16(thor::game::P71_5_ADDR_06088B0A) & 41u) == 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P71_5_FUNC_0605D6C8);
    }
}

/// @brief Native override for `0x06051292`.
inline void p71_5_f_06051292(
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
    c.r[4] = obj;
    call(c, 0x060512A8u, thor::game::P71_5_FUNC_06009F44);
    const uint32_t rnd = c.r[0] & 15u;
    const uint32_t thresh = static_cast<uint32_t>(m.ld8(obj + thor::game::P71_5_OFF_OBJ_BYTE61)) + 4u;
    m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD76, (rnd >= thresh) ? 1u : 0u);

    const int32_t count = thor::game::p71_5_spawn_count(m.ld8(obj + thor::game::P71_5_OFF_OBJ_BYTE61));
    for (int32_t rem = count; rem > 0; --rem) {
        if (rem != count) {
            poll();
        }
        c.r[4] = 1u;
        call(c, 0x06051300u, thor::game::P71_5_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[0] = 0x0114u;
            c.r[1] = child;
            c.r[2] = obj;
            call(c, 0x06051310u, thor::game::P71_5_FUNC_0606DF28);
            c.r[4] = child;
            call(c, 0x06051314u, thor::game::P71_5_FUNC_060511B0);
            m.st16(child + 2u, 32u);
            c.r[6] = thor::game::P71_5_TBL_06085E34;
            c.r[5] = 20u;
            c.r[4] = child;
            call(c, 0x06051320u, thor::game::P71_5_FUNC_0601BF98);
            const uint32_t csub = child + thor::game::P71_5_OFF_SUBSTRUCT_D4;
            m.st32(csub, obj);
            m.st32(csub + 16u, obj);
            c.r[4] = child;
            call(c, 0x0605132Cu, thor::game::P71_5_FUNC_0605136A);
        }
    }

    c.r[4] = obj;
    call(c, 0x06051336u, thor::game::P71_5_FUNC_060510A8);
    c.r[6] = thor::game::P71_5_TBL_06085E34;
    c.r[5] = 20u;
    c.r[4] = obj;
    call(c, 0x0605133Eu, thor::game::P71_5_FUNC_0601BF98);
    c.r[4] = obj;
    call(c, 0x06051344u, thor::game::P71_5_FUNC_0601BCE4);
    c.r[4] = c.r[0];
    c.r[5] = obj;
    call(c, 0x0605134Cu, thor::game::P71_5_FUNC_0601B488);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    call(c, 0x06051352u, thor::game::P71_5_FUNC_0601B18C);
    m.st8(obj + thor::game::P71_5_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 0xFFu));
}

/// @brief Native override for `0x060766D8`.
inline void p71_5_f_060766D8(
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
    const int32_t deltas[3] = {
        static_cast<int16_t>(c.r[5]),
        static_cast<int16_t>(c.r[6]),
        static_cast<int16_t>(c.r[7]),
    };
    const uint32_t base_off = (c.r[4] == 0u) ? 4u : 10u;
    const uint32_t ret_pcs[3] = {
        (c.r[4] == 0u) ? 0x060766F8u : 0x06076762u,
        (c.r[4] == 0u) ? 0x06076712u : 0x0607677Eu,
        (c.r[4] == 0u) ? 0x0607672Cu : 0x06076796u,
    };
    uint32_t last_val = 0u;
    for (uint32_t i = 0u; i < 3u; ++i) {
        c.r[0] = 1u;
        c.r[1] = 0x0501u;
        c.r[2] = thor::game::P71_5_ADDR_06087EA4;
        call(c, ret_pcs[i], thor::game::P71_5_FUNC_0606EC54);
        const uint32_t slot = thor::game::P71_5_ADDR_06087E92 + base_off + (i * 2u);
        const uint32_t cur = m.ld16(slot) & 0x01FFu;
        last_val = (cur + static_cast<uint32_t>(deltas[i])) & 0xFFFFu;
        m.st16(slot, static_cast<uint16_t>(last_val));
    }
    c.r[0] = last_val;
}

/// @brief Native override for `0x0602EC7C`.
inline void p71_5_f_0602EC7C(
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
    const uint32_t sub = obj + thor::game::P71_5_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0602EC8Cu, thor::game::P71_5_FUNC_0602DA16);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD4C)) == 2) {
        const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer == 0) {
            m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD4C, 24u);
            return;
        }
        m.st32(sub + 4u, m.ld32(sub + 4u) + 0x00B40000u);
        call(c, 0x0602ECB2u, thor::game::P71_5_FUNC_06009F44);
        const uint32_t step = (c.r[0] & 0x00070000u) + 0x00020000u;
        int32_t angle = static_cast<int32_t>(m.ld32(sub + 4u) + step);
        if (angle >= static_cast<int32_t>(0x01680000u)) {
            angle -= static_cast<int32_t>(0x01680000u);
        }
        angle -= static_cast<int32_t>(0x00B40000u);
        m.st32(sub + 4u, static_cast<uint32_t>(angle));

        if ((m.ld16(thor::game::P71_5_ADDR_06088B0A) & 3u) == 0u) {
            m.st8(obj + thor::game::P71_5_OFF_OBJ_BYTE5C,
                static_cast<uint8_t>((m.ld8(obj + thor::game::P71_5_OFF_OBJ_BYTE5C) + 1u) & 3u));
        }
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x0602ECF2u, thor::game::P71_5_FUNC_06077988);
        const int32_t dx = thor::game::p71_5_scale_mul_div16(static_cast<int32_t>(c.r[0]), 24u);
        m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_X32,
             m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_X32) + static_cast<uint32_t>(dx));

        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x0602ED10u, thor::game::P71_5_FUNC_06077948);
        const int32_t dy = thor::game::p71_5_scale_mul_div16(static_cast<int32_t>(c.r[0]), 20u);
        m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32,
             m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(dy));
        return;
    }
    if ((m.ld8(obj + thor::game::P71_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD7E, 11u);
        m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD4C, 7u);
    }
}

/// @brief Native override for `0x0603F5B4`.
inline void p71_5_f_0603F5B4(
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
    const uint32_t target = c.r[5];
    const uint32_t sub = obj + thor::game::P71_5_OFF_SUBSTRUCT_D4;
    const uint32_t saved_sp = c.r[15];
    const uint32_t sp = saved_sp - 16u;
    c.r[15] = sp;

    if (m.ld8(thor::game::P71_5_ADDR_060917B6) != 0u) {
        c.r[0] = 0u;
        c.r[15] = saved_sp;
        return;
    }
    c.r[4] = target;
    call(c, 0x0603F5DCu, thor::game::P71_5_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        c.r[15] = saved_sp;
        return;
    }
    call(c, 0x0603F60Eu, thor::game::P71_5_FUNC_06009F44);
    c.r[4] = c.r[0] & 7u;
    call(c, 0x0603F616u, thor::game::P71_5_FUNC_0601B348);
    m.st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0]))));

    const uint32_t p_vec = sp + 4u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 20u))));
    c.r[4] = 46u;
    call(c, 0x0603F628u, thor::game::P71_5_FUNC_0600406C);
    c.r[7] = c.r[0];
    c.r[6] = m.ld32(sp);
    c.r[5] = 0u;
    c.r[4] = p_vec;
    call(c, 0x0603F634u, thor::game::P71_5_FUNC_0601B792);

    m.st32(p_vec, m.ld32(p_vec) + m.ld32(target + 16u));
    m.st32(p_vec + 4u, m.ld32(p_vec + 4u) + m.ld32(target + 20u));
    m.st32(p_vec + 8u, m.ld32(target + 24u));

    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_vec + 4u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_vec))));
    call(c, 0x0603F65Au, thor::game::P71_5_FUNC_0601B6B4);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        c.r[15] = saved_sp;
        return;
    }
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_vec + 4u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_vec))));
    c.r[4] = obj;
    call(c, 0x0603F66Cu, thor::game::P71_5_FUNC_06018326);
    if ((c.r[0] & 0x00080000u) != 0u) {
        c.r[0] = 0u;
        c.r[15] = saved_sp;
        return;
    }
    c.r[4] = target;
    call(c, 0x0603F67Cu, thor::game::P71_5_FUNC_060182CA);
    c.r[6] = c.r[0] & 1u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_vec + 4u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_vec))));
    call(c, 0x0603F688u, thor::game::P71_5_FUNC_0601BE92);
    const int16_t h_new = static_cast<int16_t>(c.r[0]);
    if (h_new > static_cast<int16_t>(m.ld16(p_vec + 8u))) {
        m.st16(p_vec + 8u, static_cast<uint16_t>(h_new));
    }
    m.st16(sub + 28u, m.ld16(p_vec));
    m.st16(sub + 30u, m.ld16(p_vec + 4u));
    m.st16(sub + 32u, m.ld16(p_vec + 8u));
    c.r[6] = thor::game::P71_5_TBL_060859F0;
    c.r[5] = 11u;
    c.r[4] = obj;
    call(c, 0x0603F6AAu, thor::game::P71_5_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[15] = saved_sp;
}

/// @brief Native override for `0x06021B38`.
inline void p71_5_f_06021B38(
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
    c.r[4] = obj;
    call(c, 0x06021B40u, thor::game::P71_5_FUNC_06021962);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06021B48u, thor::game::P71_5_FUNC_06021856);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD4C)) == 2 &&
        (m.ld8(obj + thor::game::P71_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x06021B5Eu, thor::game::P71_5_FUNC_0600B1E6);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD4C)) == 3) {
        m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_X32,
             m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_5_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32,
             m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_5_OFF_OBJ_VEL_Y32));
        const uint16_t timer = static_cast<uint16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD80, timer);
        if (timer == 0u) {
            m.st16(obj + thor::game::P71_5_OFF_OBJ_WORD4C, 4u);
            return;
        }
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_5_OFF_OBJ_WORD4C)) == 4) {
        if ((m.ld8(obj + thor::game::P71_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            c.r[4] = obj;
            tail(c, thor::game::P71_5_FUNC_06021934);
            return;
        }
        const int32_t vx = thor::game::p71_5_damp_vel(
            static_cast<int32_t>(m.ld32(obj + thor::game::P71_5_OFF_OBJ_VEL_X32)), 0x2000);
        m.st32(obj + thor::game::P71_5_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));
        const int32_t vy = thor::game::p71_5_damp_vel(
            static_cast<int32_t>(m.ld32(obj + thor::game::P71_5_OFF_OBJ_VEL_Y32)), 0x1BAE);
        m.st32(obj + thor::game::P71_5_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));
        m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_X32,
             m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_X32) + static_cast<uint32_t>(vx));
        m.st32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32,
             m.ld32(obj + thor::game::P71_5_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(vy));
    }
}

} // namespace

bool dispatch_0th2_p70_74_s10(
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
        case 0x0605D2C2u: p71_5_f_0605D2C2(c, m, call, tail, poll); return true;
        case 0x06051292u: p71_5_f_06051292(c, m, call, tail, poll); return true;
        case 0x060766D8u: p71_5_f_060766D8(c, m, call, tail, poll); return true;
        case 0x0602EC7Cu: p71_5_f_0602EC7C(c, m, call, tail, poll); return true;
        case 0x0603F5B4u: p71_5_f_0603F5B4(c, m, call, tail, poll); return true;
        case 0x06021B38u: p71_5_f_06021B38(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
