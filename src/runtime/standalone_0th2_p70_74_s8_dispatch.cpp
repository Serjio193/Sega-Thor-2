/// @file standalone_0th2_p70_74_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 8.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p71_0th2_3.hpp"
#include "thor/game/p71_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06046780`.
inline void p71_3_f_06046780(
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
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x06046792u, thor::game::P71_3_FUNC_0601A4C6);
    if (c.r[0] == 0u) {
        return;
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = 0x00030000u;
    c.r[6] = m.ld32(sub + 4u);
    c.r[4] = obj;
    call(c, 0x060467A6u, thor::game::P71_3_FUNC_0601A28C);
    c.r[15] += 4u;
    m.st32(sub + 4u, c.r[0]);

    uint32_t vy_scale = 14u;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_3_OFF_OBJ_WORD80)) > 0x01E0) {
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x060467BAu, thor::game::P71_3_FUNC_06077988);
        const int32_t vx = static_cast<int32_t>(25u * c.r[0]) >> 4;
        m.st32(obj + thor::game::P71_3_OFF_OBJ_VEL_X32, static_cast<uint32_t>(vx));
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x060467D4u, thor::game::P71_3_FUNC_06077948);
        vy_scale = 21u;
    } else {
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x06046808u, thor::game::P71_3_FUNC_06077988);
        m.st32(obj + thor::game::P71_3_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(thor::game::p71_3_scale_17_div_16(c.r[0])));
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x06046824u, thor::game::P71_3_FUNC_06077948);
    }

    const int32_t vy = static_cast<int32_t>(vy_scale * c.r[0]) >> 4;
    m.st32(obj + thor::game::P71_3_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(vy));

    const uint16_t next_cnt = static_cast<uint16_t>(m.ld16(sub + 10u) - 1u);
    m.st16(sub + 10u, next_cnt);
    if (static_cast<int16_t>(next_cnt) < 0) {
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x0604684Au, thor::game::P71_3_FUNC_06019420);
        m.st16(obj + thor::game::P71_3_OFF_OBJ_WORD4C, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 10u, 5u);
    }
}

/// @brief Native override for `0x06033880`.
inline void p71_3_f_06033880(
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
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    if (m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61) == 0u) {
        c.r[0] = 0u;
        return;
    }

    call(c, 0x0603389Cu, thor::game::P71_3_FUNC_06009F44);
    const uint32_t rnd = c.r[0] & 15u;
    const uint32_t limit = (static_cast<uint32_t>(m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61)) >> 1) + 5u;
    if (rnd > limit) {
        c.r[0] = 0u;
        return;
    }

    const uint32_t target = m.ld32(sub);
    if (target == 0u || static_cast<int16_t>(m.ld16(target)) <= 0) {
        c.r[0] = 0u;
        return;
    }

    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x060338C8u, thor::game::P71_3_FUNC_0601BE20);
    if (c.r[0] != 0u) {
        m.st32(sub, 0u);
        c.r[0] = 0u;
        return;
    }

    c.r[4] = target;
    call(c, 0x060338D8u, thor::game::P71_3_FUNC_060193A6);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }

    const uint32_t sub_w4 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 4u))));
    if (static_cast<int16_t>(m.ld16(sub + 16u)) > 0x00A0) {
        c.r[5] = sub_w4;
        c.r[4] = 55u;
        call(c, 0x060338EEu, thor::game::P71_3_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = target;
        c.r[4] = obj;
        call(c, 0x060338F8u, thor::game::P71_3_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            c.r[6] = thor::game::P71_3_TBL_06085754;
            c.r[5] = 8u;
            c.r[4] = obj;
            call(c, 0x06033906u, thor::game::P71_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
    }

    if (m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61) < 4u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = sub_w4;
    c.r[4] = 100u;
    call(c, 0x06033940u, thor::game::P71_3_FUNC_0600406C);
    c.r[6] = c.r[0];
    c.r[5] = target;
    c.r[4] = obj;
    call(c, 0x0603394Au, thor::game::P71_3_FUNC_0601B1E8);
    if (c.r[0] != 0u) {
        c.r[6] = thor::game::P71_3_TBL_06085754;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06033958u, thor::game::P71_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0601C780`.
inline void p71_3_f_0601C780(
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
    const uint32_t p0x = c.r[4];
    const uint32_t p0y = p0x + 2u;
    const uint32_t p1x = c.r[5];
    const uint32_t p1y = p1x + 2u;

    int32_t x0 = static_cast<int16_t>(m.ld16(p0x));
    int32_t y0 = static_cast<int16_t>(m.ld16(p0y));
    int32_t x1 = static_cast<int16_t>(m.ld16(p1x));
    int32_t y1 = static_cast<int16_t>(m.ld16(p1y));
    const int32_t dx = x0 - x1;
    const int32_t dy = y0 - y1;

    c.r[1] = static_cast<uint32_t>(x0) * static_cast<uint32_t>(dy);
    c.r[0] = static_cast<uint32_t>(dx);
    call(c, 0x0601C7B8u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t y_at_x0 = y0 - static_cast<int32_t>(c.r[0]);

    c.r[1] = static_cast<uint32_t>(y0) * static_cast<uint32_t>(dx);
    c.r[0] = static_cast<uint32_t>(dy);
    call(c, 0x0601C7C6u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t x_at_y0 = x0 - static_cast<int32_t>(c.r[0]);

    c.r[1] = static_cast<uint32_t>(dy) * 320u;
    c.r[0] = static_cast<uint32_t>(dx);
    call(c, 0x0601C7E4u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t y_at_x320 = static_cast<int32_t>(c.r[0]) + y_at_x0;

    if (x0 < 0) {
        x0 = 0;
        y0 = y_at_x0;
    } else if (x0 > 0x0160) {
        x0 = 0x0160;
        y0 = y_at_x320;
    }

    c.r[1] = static_cast<uint32_t>(dx) << 8;
    c.r[0] = static_cast<uint32_t>(dy);
    call(c, 0x0601C804u, thor::game::P71_3_FUNC_0606DD04);
    const int32_t x_at_y256 = static_cast<int32_t>(c.r[0]) + x_at_y0;

    if (y0 < 0) {
        y0 = 0;
        x0 = x_at_y0;
    } else if (y0 > 0x00F0) {
        y0 = 0x00F0;
        x0 = x_at_y256;
    }
    m.st16(p0x, static_cast<uint16_t>(x0));
    m.st16(p0y, static_cast<uint16_t>(y0));

    if (x1 < 0) {
        x1 = 0;
        y1 = y_at_x0;
    } else if (x1 > 0x0160) {
        x1 = 0x0160;
        y1 = y_at_x320;
    }

    if (y1 < 0) {
        y1 = 0;
        x1 = x_at_y0;
    } else if (y1 > 0x0100) {
        y1 = 0x0100;
        x1 = x_at_y256;
    }
    m.st16(p1x, static_cast<uint16_t>(x1));
    m.st16(p1y, static_cast<uint16_t>(y1));
}

/// @brief Native override for `0x060384EC`.
inline void p71_3_f_060384EC(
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
    const uint32_t sub = obj + thor::game::P71_3_OFF_SUBSTRUCT_D4;
    const uint32_t sub_ptr = m.ld32(sub);
    const uint8_t b61 = m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61);

    auto pick_state = [&](uint32_t base16, uint32_t base32) -> uint32_t {
        const int16_t w = static_cast<int16_t>(m.ld16(obj + thor::game::P71_3_OFF_OBJ_WORD7E));
        return (w == 16 || w == 17) ? base16 : base32;
    };

    c.r[6] = 70u;
    c.r[5] = sub_ptr;
    c.r[4] = obj;
    call(c, 0x06038514u, thor::game::P71_3_FUNC_0601B1E8);

    if (b61 < 4u) {
        if (c.r[0] != 0u) {
            c.r[0] = 0u;
            return;
        }
        const int16_t w7e = static_cast<int16_t>(m.ld16(obj + thor::game::P71_3_OFF_OBJ_WORD7E));
        c.r[6] = thor::game::P71_3_TBL_0608585C;
        c.r[5] = (w7e == 16) ? 16u : 32u;
        c.r[4] = obj;
        call(c, 0x06038530u, thor::game::P71_3_FUNC_0601BF98);
        c.r[0] = 2u;
        return;
    }

    if (c.r[0] != 0u) {
        call(c, 0x06038560u, thor::game::P71_3_FUNC_06009F44);
        const uint32_t rnd = c.r[0] & 31u;
        if (rnd > static_cast<uint32_t>(m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61)) + 8u) {
            c.r[0] = 0u;
            return;
        }
        c.r[6] = thor::game::P71_3_TBL_0608585C;
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x06038578u, thor::game::P71_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }

    bool take_17 = (static_cast<int16_t>(m.ld16(obj + thor::game::P71_3_OFF_OBJ_WORD7E)) == 17);
    if (!take_17 && m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61) >= 6u) {
        call(c, 0x0603859Au, thor::game::P71_3_FUNC_06009F44);
        const uint32_t rnd = c.r[0] & 15u;
        const uint32_t lim = static_cast<uint32_t>(static_cast<int32_t>(m.ld8(obj + thor::game::P71_3_OFF_OBJ_BYTE61)) - 2);
        take_17 = (rnd <= lim);
    }

    c.r[6] = thor::game::P71_3_TBL_0608585C;
    c.r[5] = take_17 ? pick_state(17u, 33u) : pick_state(16u, 32u);
    c.r[4] = obj;
    call(c, 0x060385C4u, thor::game::P71_3_FUNC_0601BF98);
    c.r[0] = take_17 ? 3u : 2u;
}

/// @brief Native override for `0x060300A0`.
inline void p71_4_f_060300A0(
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
    const int16_t timer = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P71_4_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD7E, 0u);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD4C, 0u);
        c.r[4] = obj;
        call(c, 0x060300CAu, thor::game::P71_4_FUNC_06009F44);
        m.st16(obj + thor::game::P71_4_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 63u) + 30u));
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE95, static_cast<uint8_t>(m.ld16(sub + 8u)));
        return;
    }
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x060300F4u, thor::game::P71_4_FUNC_0600E380);
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x060300FCu, thor::game::P71_4_FUNC_0601A4C6);
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[5] = c.r[0];
    c.r[7] = 0x00040000u;
    c.r[6] = m.ld32(sub + 4u);
    c.r[4] = obj;
    call(c, 0x0603010Au, thor::game::P71_4_FUNC_0601A28C);
    m.st32(sub + 4u, c.r[0]);
    c.r[15] += 4u;
    if ((m.ld16(thor::game::P71_4_ADDR_06088B0A) & 7u) == 0u) {
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x0603011Cu, thor::game::P71_4_FUNC_060193CC);
        m.st8(obj + thor::game::P71_4_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    }
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x06030128u, thor::game::P71_4_FUNC_06077988);
    m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_X32, thor::game::p71_4_scale_trig_asr4(c.r[0], 24u));
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x06030142u, thor::game::P71_4_FUNC_06077948);
    m.st32(obj + thor::game::P71_4_OFF_OBJ_POS_Y32, thor::game::p71_4_scale_trig_asr4(c.r[0], 24u));
}

} // namespace

bool dispatch_0th2_p70_74_s8(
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
        case 0x06046780u: p71_3_f_06046780(c, m, call, tail, poll); return true;
        case 0x06033880u: p71_3_f_06033880(c, m, call, tail, poll); return true;
        case 0x0601C780u: p71_3_f_0601C780(c, m, call, tail, poll); return true;
        case 0x060384ECu: p71_3_f_060384EC(c, m, call, tail, poll); return true;
        case 0x060300A0u: p71_4_f_060300A0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
