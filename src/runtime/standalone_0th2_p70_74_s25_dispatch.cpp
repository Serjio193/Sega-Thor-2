/// @file standalone_0th2_p70_74_s25_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 25.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p74_0th2_1.hpp"
#include "thor/game/p74_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606CE0C`.
inline void p74_1_f_0606CE0C(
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
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x0606CE28u, thor::game::P74_1_FUNC_0600E380);
    if ((m.ld8(obj + 5u) & 4u) != 0u) {
        const int16_t w82 = static_cast<int16_t>(m.ld16(obj + thor::game::P74_1_OFF_OBJ_WORD82));
        if (w82 > 8 && w82 < 32) {
            c.r[6] = 32u; c.r[5] = 1u; c.r[4] = obj;
            call(c, 0x0606CE56u, thor::game::P74_1_FUNC_06013924);
            c.r[4] = 0x00F0u;
            call(c, 0x0606CE5Eu, thor::game::P74_1_FUNC_06019344);
            const uint32_t child = c.r[0];
            if (child != 0u) {
                m.st8(sub + 43u, 2u);
                c.r[5] = child; c.r[4] = obj;
                call(c, 0x0606CE76u, thor::game::P74_1_FUNC_06019386);
                m.st8(child + 30u, 2u);
                m.st16(child + 2u, m.ld16(child + 2u) | 4u);
                m.st32(child + thor::game::P74_1_OFF_OBJ_B0, 0u);
                m.st8(child + 7u, (m.ld8(child + 7u) & 0xF7u) | 1u);
                m.st16(child + 126u, 0u);
                m.st16(child + 76u, 15u);
                call(c, 0x0606CEA0u, thor::game::P74_1_FUNC_06009F44);
                const uint32_t rnd = c.r[0] & 7u;
                const uint32_t spd = static_cast<uint32_t>(m.ld8(obj + 97u)) * 3u + 8u;
                const uint16_t life = static_cast<uint16_t>(0x00AAu + rnd * spd);
                m.st16(child + 88u, life);
                m.st16(child + 90u, life);
                m.st16(child + 116u, 16u);
                m.st16(child + 114u, 16u);
                m.st32(child + 64u, 0u);
                m.st32(child + 68u, 0u);
                m.st32(child + 48u, 0u);
                m.st16(child + 60u, 0xFFF6u);
                m.st16(child + 24u, static_cast<uint16_t>(m.ld16(child + 24u) + 110u));
                m.st16(child + 38u, 4u);
                m.st16(child + 40u, 3u);
                call(c, 0x0606CEF4u, thor::game::P74_1_FUNC_06009F44);
                m.st32(child + 48u, ((c.r[0] & 1u) + 12u) * 0x0000F000u);
                const uint32_t pl = thor::game::P74_1_ADDR_PLAYER;
                const bool x_ge = static_cast<int16_t>(m.ld16(obj + 16u)) >= static_cast<int16_t>(m.ld16(pl + 16u));
                call(c, 0x0606CF1Eu, thor::game::P74_1_FUNC_06009F44);
                const int32_t dx = static_cast<int32_t>((c.r[0] & 3u) * 2u - 1u);
                m.st32(child + 64u, static_cast<uint32_t>(dx * (x_ge ? -0x0000F000 : 0x0000F000)));
                const bool y_ge = static_cast<int16_t>(m.ld16(obj + 20u)) >= static_cast<int16_t>(m.ld16(pl + 20u));
                call(c, 0x0606CF48u, thor::game::P74_1_FUNC_06009F44);
                const int32_t dy = static_cast<int32_t>((c.r[0] & 3u) * 2u - 1u);
                m.st32(child + 68u, static_cast<uint32_t>(dy * (y_ge ? -0x0000F000 : 0x0000F000)));
                call(c, 0x0606CF8Au, thor::game::P74_1_FUNC_06009F44);
                m.st16(child + thor::game::P74_1_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 1u) + 4u));
                m.st16(child + 124u, m.ld16(sub + 20u));
                c.r[4] = child;
                call(c, 0x0606CFA2u, thor::game::P74_1_FUNC_0600DEDC);
                m.st8(sub + 43u, 0u);
            }
        }
    }
    c.r[4] = obj;
    call(c, 0x0606CFAAu, thor::game::P74_1_FUNC_0606CABC);
    if ((m.ld8(obj + 5u) & 1u) != 0u) {
        m.st16(obj + 126u, 0u);
        m.st16(obj + 76u, 0u);
    }
}

/// @brief Native override for `0x0601965C`.
inline void p74_1_f_0601965C(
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
    const uint32_t a4 = m.ld32(obj + thor::game::P74_1_OFF_OBJ_A4);
    const uint32_t hdr = m.ld32(a4 + 8u);
    const int8_t b92 = static_cast<int8_t>(m.ld8(obj + 92u));
    int16_t idx = static_cast<int16_t>(static_cast<int16_t>(c.r[5]) + ((b92 == 3) ? 1 : b92));
    if (idx > static_cast<int16_t>(m.ld16(hdr))) {
        c.r[0] = 0u;
        return;
    }
    const uint16_t off = m.ld16(hdr + 2u + static_cast<uint32_t>(static_cast<int32_t>(idx) << 1));
    if (off == 0u) {
        c.r[0] = 0u;
        return;
    }
    uint32_t ptr = hdr + off;
    const uint16_t sx = m.ld16(obj + 88u);
    const uint16_t sy = m.ld16(obj + 90u);
    while (true) {
        poll();
        int16_t x0 = static_cast<int16_t>(m.ld16(ptr));
        ptr += 2u;
        if (x0 == 0x7FFF) {
            c.r[0] = 0u;
            return;
        }
        int16_t x1 = static_cast<int16_t>(m.ld16(ptr));
        int16_t y0 = static_cast<int16_t>(m.ld16(ptr + 2u));
        int16_t y1 = static_cast<int16_t>(m.ld16(ptr + 4u));
        int16_t z0 = static_cast<int16_t>(m.ld16(ptr + 6u) << 1);
        int16_t z1 = static_cast<int16_t>(m.ld16(ptr + 8u) << 1);
        ptr += 10u;
        if (static_cast<int8_t>(m.ld8(obj + 92u)) == 3) {
            const int16_t t = x1;
            x1 = static_cast<int16_t>(-x0);
            x0 = static_cast<int16_t>(-t);
        }
        if (sx != 0x0100u) {
            c.r[5] = sx; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(x0));
            call(c, 0x060196F2u, thor::game::P74_1_FUNC_0600406C);
            x0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sx; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(x1));
            call(c, 0x060196FAu, thor::game::P74_1_FUNC_0600406C);
            x1 = static_cast<int16_t>(c.r[0]);
        }
        if (sy != 0x0100u) {
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(y0));
            call(c, 0x06019712u, thor::game::P74_1_FUNC_0600406C);
            y0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(y1));
            call(c, 0x0601971Au, thor::game::P74_1_FUNC_0600406C);
            y1 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(z0));
            call(c, 0x06019726u, thor::game::P74_1_FUNC_0600406C);
            z0 = static_cast<int16_t>(c.r[0]);
            c.r[5] = sy; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(z1));
            call(c, 0x0601972Eu, thor::game::P74_1_FUNC_0600406C);
            z1 = static_cast<int16_t>(c.r[0]);
        }
        const int16_t ox = static_cast<int16_t>(m.ld16(obj + 16u));
        const int16_t oy = static_cast<int16_t>(m.ld16(obj + 20u));
        const int16_t oz = static_cast<int16_t>(m.ld16(obj + 24u));
        const int16_t rx0 = static_cast<int16_t>(x0 + ox);
        const int16_t rx1 = static_cast<int16_t>(x1 + ox);
        const int16_t ry0 = static_cast<int16_t>(y0 + oy);
        const int16_t ry1 = static_cast<int16_t>(y1 + oy);
        const int16_t rz0 = static_cast<int16_t>(z0 + oz);
        const int16_t rz1 = static_cast<int16_t>(z1 + oz);
        uint32_t slot = thor::game::P74_1_ADDR_OBJ_TABLE;
        for (int32_t rem = 43; rem > 0; --rem, slot += 0x0114u) {
            poll();
            if (static_cast<int16_t>(m.ld16(slot)) <= 0) {
                continue;
            }
            if ((m.ld16(slot + 2u) & 4u) == 0u || (m.ld8(slot + 7u) & 16u) != 0u || m.ld8(slot + 98u) != 0u) {
                continue;
            }
            const int16_t sx0 = static_cast<int16_t>(m.ld16(slot + 16u)) + static_cast<int8_t>(m.ld8(slot + 32u));
            const int16_t sx1 = static_cast<int16_t>(m.ld16(slot + 16u)) + static_cast<int8_t>(m.ld8(slot + 31u));
            const int16_t sy0 = static_cast<int16_t>(m.ld16(slot + 20u)) + static_cast<int8_t>(m.ld8(slot + 34u));
            const int16_t sy1 = static_cast<int16_t>(m.ld16(slot + 20u)) + static_cast<int8_t>(m.ld8(slot + 33u));
            const int16_t sz0 = static_cast<int16_t>(m.ld16(slot + 24u)) + static_cast<int16_t>(m.ld16(slot + 36u));
            const int16_t sz1 = static_cast<int16_t>(m.ld16(slot + 24u)) + static_cast<int8_t>(m.ld8(slot + 35u));
            if (rx0 < sx0 && rx1 > sx1 && ry0 < sy0 && ry1 > sy1 && rz0 < sz0 && rz1 > sz1) {
                c.r[0] = 1u;
                return;
            }
        }
    }
}

/// @brief Native override for `0x0604C634`.
inline void p74_1_f_0604C634(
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
    const uint32_t sub = obj + thor::game::P74_1_OFF_SUBSTRUCT_D4;
    m.st8(obj + 7u, m.ld8(obj + 7u) & 0xEFu);
    m.st8(obj + 98u, 0u);
    c.r[5] = 9u; c.r[4] = obj;
    call(c, 0x0604C65Au, thor::game::P74_1_FUNC_0600E380);
    bool do_die = (m.ld16(obj + 104u) != 0u);
    if (!do_die) {
        const int16_t w12 = static_cast<int16_t>(m.ld16(sub + 12u) - 1u);
        m.st16(sub + 12u, static_cast<uint16_t>(w12));
        do_die = (w12 == 0);
    }
    if (do_die) {
        c.r[4] = obj;
        call(c, 0x0604C672u, thor::game::P74_1_FUNC_0604C328);
        c.r[4] = obj;
        tail(c, thor::game::P74_1_FUNC_0604C1E4);
        return;
    }
    if (static_cast<int16_t>(m.ld16(sub + 12u)) < 120) {
        const uint8_t b6 = m.ld8(obj + 6u) ^ 64u;
        m.st8(obj + 6u, b6);
        for (uint32_t o = 16u; o <= 28u; o += 4u) {
            const uint32_t ch = m.ld32(sub + o);
            if (ch != 0u) {
                m.st8(ch + 6u, b6);
            }
        }
    }
    const uint32_t ring = m.ld32(sub + 4u) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 118u))) * 6);
    m.st16(ring, m.ld16(obj + 16u));
    m.st16(ring + 2u, m.ld16(obj + 20u));
    m.st16(ring + 4u, m.ld16(obj + 24u));
    m.st16(obj + 118u, static_cast<uint16_t>(m.ld16(obj + 118u) + 1u));
    if (static_cast<int16_t>(m.ld16(obj + 118u)) > 44) {
        m.st16(obj + 118u, 0u);
    }
    c.r[5] = 1u; c.r[4] = obj;
    call(c, 0x0604C708u, thor::game::P74_1_FUNC_0601A4C6);
    const uint32_t tgt = c.r[0];
    if (m.ld16(sub + 8u) == 0u) {
        const int16_t w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P74_1_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P74_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 == 0) {
            m.st16(obj + 128u, 60u);
            m.st16(sub + 8u, 1u);
        } else {
            if (w80 > 40) {
                m.st16(sub + 14u, static_cast<uint16_t>(m.ld16(sub + 14u) + 1u));
            }
            if (w80 < 20) {
                m.st16(sub + 14u, static_cast<uint16_t>(m.ld16(sub + 14u) - 1u));
            }
        }
        const int32_t spd = static_cast<int16_t>(m.ld16(sub + 14u));
        c.r[4] = m.ld32(sub);
        call(c, 0x0604C756u, thor::game::P74_1_FUNC_06077988);
        m.st32(obj + 56u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * spd) >> 4));
        c.r[1] = static_cast<uint32_t>(spd * 0x00AD);
        c.r[0] = 0x00C8u;
        call(c, 0x0604C772u, thor::game::P74_1_FUNC_0606DD04);
        const int32_t yspd = static_cast<int32_t>(c.r[0]);
        c.r[4] = m.ld32(sub);
        call(c, 0x0604C77Au, thor::game::P74_1_FUNC_06077948);
        m.st32(obj + 60u, static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) * yspd) >> 4));
    } else {
        const int16_t w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P74_1_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P74_1_OFF_OBJ_WORD80, static_cast<uint16_t>(w80));
        if (w80 == 0) {
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u)) - static_cast<int16_t>(m.ld16(obj + 20u))));
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u)) - static_cast<int16_t>(m.ld16(obj + 16u))));
            call(c, 0x0604C7CAu, thor::game::P74_1_FUNC_0606BFBC);
            const uint32_t ang_fp16 = thor::game::p74_1_wrap_angle_fp16(static_cast<int16_t>(c.r[0]));
            m.st32(sub, ang_fp16);
            c.r[4] = ang_fp16;
            call(c, 0x0604C7EAu, thor::game::P74_1_FUNC_06019420);
            m.st16(obj + 76u, static_cast<uint16_t>(c.r[0] + 28u));
            m.st16(sub + 14u, 16u);
            m.st16(sub + 8u, 0u);
            m.st16(obj + 128u, 60u);
        }
    }
}

/// @brief Native override for `0x06073C3C`.
inline void p74_2_f_06073C3C(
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
    const uint8_t p4 = static_cast<uint8_t>(c.r[4] & 0xFFu);
    const uint8_t p5 = static_cast<uint8_t>(c.r[5] & 0xFFu);
    const uint8_t p6 = static_cast<uint8_t>(c.r[6] & 0xFFu);
    const uint32_t sys_flag = m.ld32(thor::game::P74_2_ADDR_SYS_FLAG);
    uint16_t mode = m.ld16(thor::game::P74_2_ADDR_VDP2_MODE) & 0xFFCFu;
    m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    if (p5 == 0u) {
        m.st16(thor::game::P74_2_ADDR_RES_H, 0x00E0u);
    } else if (p5 == 1u) {
        m.st16(thor::game::P74_2_ADDR_RES_H, 0x00F0u);
        mode |= 16u;
        m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    } else if (p5 == 2u) {
        m.st16(thor::game::P74_2_ADDR_RES_H, 0x0100u);
        mode |= 32u;
        m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    }
    mode &= 0xFF3Fu;
    m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    if (p4 == 2u) {
        mode |= 128u;
        m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    } else if (p4 == 3u) {
        m.st16(thor::game::P74_2_ADDR_RES_H, static_cast<uint16_t>(m.ld16(thor::game::P74_2_ADDR_RES_H) << 1));
        mode |= 192u;
        m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    }
    mode &= 0xFFF0u;
    m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode);
    static constexpr uint16_t kWidths[8] = {0x0140u, 0x0160u, 0x0280u, 0x02C0u, 0x0140u, 0x0160u, 0x0280u, 0x02C0u};
    if (p6 < 8u) {
        const uint32_t want = p6 & 1u;
        if ((want == 0u && sys_flag != 0u) || (want == 1u && sys_flag != 1u)) {
            c.r[4] = want;
            call(c, 0x06073CCCu, m.ld32(thor::game::P74_2_ADDR_SYS_CB));
        }
        m.st16(thor::game::P74_2_ADDR_RES_W, kWidths[p6]);
        if (p6 >= 4u) {
            m.st16(thor::game::P74_2_ADDR_RES_H, 0x01E0u);
        }
        if (p6 != 0u) {
            m.st16(thor::game::P74_2_ADDR_VDP2_MODE, mode | p6);
        }
    }
    if (m.ld16(thor::game::P74_2_ADDR_RES_FLAG) == 0u) {
        m.st16(thor::game::P74_2_ADDR_RES_FLAG, 1u);
    }
}

} // namespace

bool dispatch_0th2_p70_74_s25(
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
        case 0x0606CE0Cu: p74_1_f_0606CE0C(c, m, call, tail, poll); return true;
        case 0x0601965Cu: p74_1_f_0601965C(c, m, call, tail, poll); return true;
        case 0x0604C634u: p74_1_f_0604C634(c, m, call, tail, poll); return true;
        case 0x06073C3Cu: p74_2_f_06073C3C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
