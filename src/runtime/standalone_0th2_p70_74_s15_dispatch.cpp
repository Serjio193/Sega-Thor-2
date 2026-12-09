/// @file standalone_0th2_p70_74_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 15.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p72_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06028596`.
inline void p72_4_f_06028596(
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
    call(c, 0x060285A0u, thor::game::P72_4_FUNC_06028282);
    if (c.r[0] != 0u) {
        return;
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P72_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer == 0) {
        m.st16(obj + thor::game::P72_4_OFF_OBJ_WORD7E, 1u);
        m.st16(obj + thor::game::P72_4_OFF_OBJ_STATE76, 0u);
        m.st16(obj + thor::game::P72_4_OFF_OBJ_WORD80, 60u);
        return;
    }
    c.r[4] = obj;
    call(c, 0x060285DCu, thor::game::P72_4_FUNC_06029144);
    const int32_t cur_timer = static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80));
    if (cur_timer > 40) {
        const uint32_t vx = m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32);
        if (vx != 0u) {
            c.r[4] = vx;
            c.r[5] = 0x0110u;
            call(c, 0x060285F8u, thor::game::P72_4_FUNC_06004076);
            m.st32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32, c.r[0]);
        }
        const uint32_t vy = m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32);
        if (vy != 0u) {
            c.r[4] = vy;
            c.r[5] = 0x0110u;
            call(c, 0x06028612u, thor::game::P72_4_FUNC_06004076);
            m.st32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32, c.r[0]);
        }
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_WORD80)) < 20) {
        const uint32_t vx = m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32);
        if (vx != 0u) {
            c.r[4] = vx;
            c.r[5] = 0x00F0u;
            call(c, 0x0602862Eu, thor::game::P72_4_FUNC_06004076);
            m.st32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32, c.r[0]);
        }
        const uint32_t vy = m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32);
        if (vy != 0u) {
            c.r[4] = vy;
            c.r[5] = 0x00F0u;
            call(c, 0x06028648u, thor::game::P72_4_FUNC_06004076);
            m.st32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32, c.r[0]);
        }
    }
    m.st32(obj + thor::game::P72_4_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P72_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P72_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_4_OFF_OBJ_VEL_Y32));
    c.r[4] = obj;
    tail(c, thor::game::P72_4_FUNC_06028670);
}

/// @brief Native override for `0x0606EA64`.
inline void p72_4_f_0606EA64(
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
    const uint32_t ctx = c.r[4];
    const uint32_t sp = c.r[15] - 20u;
    c.r[15] = sp;
    const uint32_t hdr = m.ld32(ctx);
    if (static_cast<int32_t>(m.ld32(hdr + 0x154u)) < static_cast<int32_t>(m.ld32(hdr + 0x158u))) {
        if (m.ld32(hdr + 0x14Cu) == 0u) {
            c.r[7] = sp + 16u;
            c.r[6] = sp;
            c.r[5] = sp + 8u;
            c.r[4] = ctx;
            call(c, 0x0606EAB2u, thor::game::P72_4_FUNC_0606F89C);
            const int32_t avail = static_cast<int32_t>(m.ld32(sp));
            if (avail >= 0x800) {
                const uint32_t rem = m.ld32(m.ld32(ctx) + 0x148u) << 11;
                const uint32_t req = (avail >= static_cast<int32_t>(rem)) ? rem : static_cast<uint32_t>(avail);
                c.r[0] = 0x800u;
                c.r[1] = req;
                c.r[4] = req;
                call(c, 0x0606EAE4u, thor::game::P72_4_FUNC_0606DD04);
                const uint32_t blocks = c.r[0];
                c.r[5] = blocks;
                c.r[6] = m.ld32(sp + 8u);
                const uint32_t byte_len = blocks << 11;
                c.r[7] = byte_len;
                c.r[4] = m.ld32(m.ld32(ctx) + 0x144u);
                call(c, 0x0606EAFCu, thor::game::P72_4_FUNC_060788D4);
                if (static_cast<int32_t>(c.r[0]) < 0) {
                    c.r[4] = 0x0901u;
                    call(c, 0x0606EB08u, thor::game::P72_4_FUNC_0606F518);
                } else {
                    m.st32(m.ld32(ctx) + 0x150u, byte_len);
                    m.st32(m.ld32(ctx) + 0x14Cu, 1u);
                }
            }
        } else {
            c.r[4] = m.ld32(m.ld32(ctx) + 0x144u);
            call(c, 0x0606EB2Au, thor::game::P72_4_FUNC_06078B42);
            const int32_t st = static_cast<int32_t>(c.r[0]);
            if (st < 0) {
                c.r[4] = 0x0901u;
                call(c, 0x0606EB36u, thor::game::P72_4_FUNC_0606F518);
            } else {
                c.r[6] = sp + 4u;
                c.r[5] = sp + 12u;
                c.r[4] = m.ld32(m.ld32(ctx) + 0x144u);
                call(c, 0x0606EB6Eu, thor::game::P72_4_FUNC_06078AB0);
                if (static_cast<int32_t>(m.ld32(sp + 4u)) >= static_cast<int32_t>(m.ld32(m.ld32(ctx) + 0x150u))
                    || st == 0) {
                    c.r[5] = m.ld32(m.ld32(ctx) + 0x150u);
                    c.r[4] = ctx;
                    call(c, 0x0606EB8Au, thor::game::P72_4_FUNC_0606F914);
                    m.st32(m.ld32(ctx) + 0x14Cu, 0u);
                }
            }
        }
    }
    c.r[15] = sp + 20u;
}

/// @brief Native override for `0x0604DD9A`.
inline void p72_4_f_0604DD9A(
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
    const uint32_t sp = c.r[15] - 8u;
    c.r[15] = sp;
    m.st32(sp + 4u, obj + thor::game::P72_4_OFF_SUBSTRUCT_D4);
    c.r[4] = 89u;
    call(c, 0x0604DDB4u, thor::game::P72_4_FUNC_060171D4);
    const int32_t cnt = static_cast<int32_t>(c.r[0]);
    if (cnt >= 6) {
        c.r[0] = 2u;
        c.r[15] = sp + 8u;
        return;
    }
    m.st32(sp, (cnt == 5) ? 1u : 0u);
    call(c, 0x0604DDD4u, thor::game::P72_4_FUNC_0601715E);
    const uint32_t spawn = c.r[0];
    if (spawn == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 8u;
        return;
    }
    c.r[4] = spawn;
    c.r[5] = 89u;
    call(c, 0x0604DDE6u, thor::game::P72_4_FUNC_060146A0);
    c.r[4] = 89u;
    c.r[5] = spawn;
    call(c, 0x0604DDF0u, thor::game::P72_4_FUNC_060166A2);
    if (c.r[0] != 0u) {
        m.st16(spawn, 0u);
        c.r[0] = 0xFFFFFFFFu;
        c.r[15] = sp + 8u;
        return;
    }
    m.st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE30, 2u);
    m.st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE4, 0u);
    m.st16(spawn + thor::game::P72_4_OFF_OBJ_WORD72, 0x00C0u);
    m.st16(spawn + thor::game::P72_4_OFF_OBJ_WORD74, 0x00C0u);
    m.st16(spawn + thor::game::P72_4_OFF_OBJ_WORD6E, 0u);
    m.st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE61, 0u);
    c.r[4] = spawn;
    c.r[5] = 7u;
    call(c, 0x0604DE48u, thor::game::P72_4_FUNC_06016B70);
    c.r[4] = spawn;
    c.r[5] = 0x0096u;
    call(c, 0x0604DE50u, thor::game::P72_4_FUNC_06017010);
    const int16_t scale16 = static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_WORD58));
    if (scale16 != 0x0100) {
        const uint32_t scale32 = static_cast<uint32_t>(static_cast<int32_t>(scale16));
        m.st16(spawn + thor::game::P72_4_OFF_OBJ_WORD58, static_cast<uint16_t>(scale16));
        m.st16(spawn + thor::game::P72_4_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale16));
        const uint32_t offs[] = {
            thor::game::P72_4_OFF_OBJ_SCALE_X,
            thor::game::P72_4_OFF_OBJ_SCALE_Y,
            thor::game::P72_4_OFF_OBJ_WORD70,
        };
        const uint32_t pcs[] = { 0x0604DE6Cu, 0x0604DE7Au, 0x0604DE88u };
        for (uint32_t i = 0u; i < 3u; ++i) {
            c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(spawn + offs[i]))));
            c.r[5] = scale32;
            call(c, pcs[i], thor::game::P72_4_FUNC_0600406C);
            m.st16(spawn + offs[i], static_cast<uint16_t>(c.r[0]));
        }
    }
    m.st32(spawn + thor::game::P72_4_OFF_OBJ_X16, m.ld32(obj + thor::game::P72_4_OFF_OBJ_X16));
    m.st32(spawn + thor::game::P72_4_OFF_OBJ_Y16, m.ld32(obj + thor::game::P72_4_OFF_OBJ_Y16));
    m.st32(spawn + thor::game::P72_4_OFF_OBJ_Z_POS16, m.ld32(obj + thor::game::P72_4_OFF_OBJ_Z_POS16));
    m.st16(spawn + thor::game::P72_4_OFF_OBJ_Z_POS16,
        static_cast<uint16_t>(m.ld16(spawn + thor::game::P72_4_OFF_OBJ_Z_POS16) + m.ld16(obj + thor::game::P72_4_OFF_OBJ_Z_LIM16)));
    c.r[4] = spawn;
    call(c, 0x0604DEA8u, thor::game::P72_4_FUNC_06009F44);
    m.st8(spawn + thor::game::P72_4_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0] & 7u));
    c.r[4] = spawn;
    call(c, 0x0604DEB6u, thor::game::P72_4_FUNC_060138AC);
    const uint32_t sub = m.ld32(sp + 4u);
    m.st8(sub + 28u, static_cast<uint8_t>(m.ld8(sub + 28u) + 1u));
    c.r[0] = m.ld32(sp);
    c.r[15] = sp + 8u;
}

/// @brief Native override for `0x060175A8`.
inline void p72_4_f_060175A8(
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
    const uint32_t sp = c.r[15] - 4u;
    c.r[15] = sp;
    m.st16(sp, static_cast<uint16_t>(c.r[5]));
    c.r[4] = obj;
    call(c, 0x060175C2u, thor::game::P72_4_FUNC_06009F44);
    uint32_t side = c.r[0] & 3u;
    uint32_t px = 0u;
    uint32_t py = 0u;
    uint32_t tries = 0u;
    while (tries <= 1u) {
        poll();
        bool spawned = false;
        if (side == 0u) {
            const int32_t sy = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A64));
            const int32_t lim = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A56))
                + static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_Y)) + 64;
            if (sy >= lim) {
                c.r[4] = tries;
                call(c, 0x060175FEu, thor::game::P72_4_FUNC_06017A84);
                px = c.r[0];
                py = static_cast<uint32_t>(sy + static_cast<int32_t>(static_cast<int16_t>(0xFFC0u)));
                spawned = true;
            }
        } else if (side == 1u) {
            const int32_t sx = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A60));
            const int32_t lim = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A54))
                - static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_X))
                + static_cast<int16_t>(0xFE80u);
            if (sx > lim) {
                c.r[4] = tries;
                call(c, 0x06017620u, thor::game::P72_4_FUNC_06017AD8);
                py = c.r[0];
                px = static_cast<uint32_t>(sx + 0x0180);
                spawned = true;
            }
        } else if (side == 2u) {
            const int32_t sy = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A64));
            const int32_t lim = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A58))
                - static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_Y))
                + static_cast<int16_t>(0xFE60u);
            if (sy > lim) {
                c.r[4] = tries;
                call(c, 0x06017668u, thor::game::P72_4_FUNC_06017A84);
                px = c.r[0];
                py = static_cast<uint32_t>(sy + 0x01A0);
                spawned = true;
            }
        } else {
            const int32_t sx = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A60));
            const int32_t lim = static_cast<int16_t>(m.ld16(thor::game::P72_4_ADDR_06096A52))
                + static_cast<int16_t>(m.ld16(obj + thor::game::P72_4_OFF_OBJ_SCALE_X)) + 64;
            if (sx >= lim) {
                c.r[4] = tries;
                call(c, 0x0601768Au, thor::game::P72_4_FUNC_06017AD8);
                py = c.r[0];
                px = static_cast<uint32_t>(sx + static_cast<int32_t>(static_cast<int16_t>(0xFFC0u)));
                spawned = true;
            }
        }
        if (spawned) {
            tries = 16u;
            break;
        }
        ++tries;
        side ^= 2u;
    }
    if (tries == 2u) {
        c.r[0] = 1u;
        c.r[15] = sp + 4u;
        return;
    }
    m.st16(obj + thor::game::P72_4_OFF_OBJ_X16, static_cast<uint16_t>(px));
    m.st16(obj + thor::game::P72_4_OFF_OBJ_Y16, static_cast<uint16_t>(py));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sp))));
    c.r[4] = obj;
    call(c, 0x060176B4u, thor::game::P72_4_FUNC_06017B52);
    if (c.r[0] != 0u) {
        c.r[0] = 1u;
        c.r[15] = sp + 4u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x060176C0u, thor::game::P72_4_FUNC_06017C8E);
    c.r[0] = (c.r[0] != 0u) ? 1u : 0u;
    c.r[15] = sp + 4u;
}

} // namespace

bool dispatch_0th2_p70_74_s15(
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
        case 0x06028596u: p72_4_f_06028596(c, m, call, tail, poll); return true;
        case 0x0606EA64u: p72_4_f_0606EA64(c, m, call, tail, poll); return true;
        case 0x0604DD9Au: p72_4_f_0604DD9A(c, m, call, tail, poll); return true;
        case 0x060175A8u: p72_4_f_060175A8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
