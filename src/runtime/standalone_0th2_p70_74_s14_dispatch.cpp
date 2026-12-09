/// @file standalone_0th2_p70_74_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 14.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p72_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06031D88`.
inline void p72_3_f_06031D88(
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
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 3u;
        c.r[4] = obj;
        call(c, 0x06031DAAu, thor::game::P72_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) | 8u));
        m.st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
        m.st8(sub, static_cast<uint8_t>(m.ld8(sub) | 6u));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
        c.r[4] = m.ld32(sub + 8u);
        call(c, 0x06031DC8u, thor::game::P72_3_FUNC_06004076);
        m.st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2,
            m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2) + c.r[0]);
        return;
    }

    m.st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
    c.r[5] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C)));
    c.r[4] = obj;
    call(c, 0x06031DF8u, thor::game::P72_3_FUNC_0601ACF8);
    const int32_t probe = static_cast<int32_t>(c.r[0]);

    auto clear_and_step = [&]() {
        m.st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) & 0xF7u));
        m.st32(obj + thor::game::P72_3_OFF_OBJ_FLAGS8, 0u);
        c.r[5] = 0x0003C000u;
        c.r[4] = obj;
        call(c, 0x06031E12u, thor::game::P72_3_FUNC_06031BB4);
        m.st8(sub, static_cast<uint8_t>(m.ld8(sub) & 0xFDu));
    };

    if (probe > 0 && probe < 6) {
        const int16_t next_w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next_w80));
        if (next_w80 <= 0) {
            c.r[6] = thor::game::P72_3_TBL_060856EC;
            c.r[5] = 0u;
            c.r[4] = obj;
            call(c, 0x06031E36u, thor::game::P72_3_FUNC_0601BF98);
            m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 18u);
            return;
        }
        if (m.ld32(obj + thor::game::P72_3_OFF_OBJ_FIELDC8) != 0u) {
            clear_and_step();
        } else {
            bool do_bounce = (m.ld32(obj + thor::game::P72_3_OFF_OBJ_FLAGS8) & 0x1200u) != 0u;
            if (!do_bounce) {
                c.r[4] = obj;
                call(c, 0x06031E54u, thor::game::P72_3_FUNC_06030B14);
                do_bounce = (c.r[0] != 0u);
            }
            if (do_bounce) {
                c.r[4] = obj;
                call(c, 0x06031E5Cu, thor::game::P72_3_FUNC_06031ADC);
                const uint16_t saved_w80 = m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80);
                c.r[6] = thor::game::P72_3_TBL_060856EC;
                c.r[5] = 3u;
                c.r[4] = obj;
                call(c, 0x06031E6Cu, thor::game::P72_3_FUNC_0601BF98);
                m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, saved_w80);
                return;
            }
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 6u)));
            c.r[4] = m.ld32(sub + 8u);
            call(c, 0x06031E84u, thor::game::P72_3_FUNC_06004076);
            m.st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2,
                m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2) + c.r[0]);
        }
    } else {
        clear_and_step();
    }

    m.st32(obj + thor::game::P72_3_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P72_3_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0607998C` (SMPC/SCSP sound driver init & upload).
inline void p72_3_f_0607998C(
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
    const uint32_t desc = c.r[4];

    // Wait for SMPC SF bit 0 == 0, issue command 7, wait for SF bit 0 == 0.
    while ((m.ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) == 1u) {
        poll();
    }
    m.st8(thor::game::P72_3_HW_SMPC_SF, 1u);
    m.st8(thor::game::P72_3_HW_SMPC_COMREG, 7u);
    while ((m.ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) != 0u) {
        poll();
    }

    m.st16(thor::game::P72_3_HW_SCSP_MVOL, 0x0200u);
    c.r[5] = 0x0000B000u;
    c.r[4] = thor::game::P72_3_HW_SCSP_RAM_BASE;
    call(c, 0x060799CAu, thor::game::P72_3_FUNC_0607A642);

    c.r[6] = m.ld16(desc + 4u);
    c.r[5] = m.ld32(desc);
    c.r[4] = thor::game::P72_3_HW_SCSP_RAM_BASE;
    call(c, 0x060799D6u, thor::game::P72_3_FUNC_0607A704);

    const uint32_t scsp = thor::game::P72_3_HW_SCSP_RAM_BASE;
    m.st32(thor::game::P72_3_ADDR_SND_06088524, m.ld32(scsp + 0x0400u) + scsp);
    const uint32_t p404 = m.ld32(scsp + 0x0404u) + scsp;
    m.st32(thor::game::P72_3_ADDR_SND_06088528, p404);
    const uint32_t p412_414 = (static_cast<uint32_t>(m.ld16(scsp + 0x0412u)) << 16) |
                              static_cast<uint32_t>(m.ld16(scsp + 0x0414u));
    m.st32(thor::game::P72_3_ADDR_SND_06088518, p412_414 + scsp);
    m.st32(thor::game::P72_3_ADDR_SND_06088544, p404);
    m.st32(thor::game::P72_3_ADDR_SND_0608852C, m.ld32(scsp + 0x0408u) + scsp);
    m.st32(thor::game::P72_3_ADDR_SND_06088530, p404 + 0x0080u);
    m.st32(thor::game::P72_3_ADDR_SND_0608853C, p404 + 0x00A0u);
    m.st32(thor::game::P72_3_ADDR_SND_06088540, p404 + 0x00B0u);
    m.st32(thor::game::P72_3_ADDR_SND_06088534, p404 + 0x0090u);
    m.st32(thor::game::P72_3_ADDR_SND_06088538, p404 + 0x0094u);

    const uint32_t len2 = static_cast<uint32_t>(m.ld16(desc + 12u)) << 1;
    c.r[6] = len2;
    c.r[1] = len2;
    c.r[0] = 4u;
    call(c, 0x06079A54u, thor::game::P72_3_FUNC_0606DE60);
    c.r[6] = (len2 - c.r[0]) + 4u;
    c.r[5] = m.ld32(desc + 8u);
    c.r[4] = m.ld32(m.ld32(thor::game::P72_3_ADDR_SND_06088524) + 8u) + scsp;
    call(c, 0x06079AC8u, thor::game::P72_3_FUNC_0607A704);

    m.st32(thor::game::P72_3_ADDR_SND_06088520, 0u);

    // Wait for SMPC SF bit 0 == 0, issue command 6, wait for SF bit 0 == 0.
    while ((m.ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) == 1u) {
        poll();
    }
    m.st8(thor::game::P72_3_HW_SMPC_SF, 1u);
    m.st8(thor::game::P72_3_HW_SMPC_COMREG, 6u);
    while ((m.ld8(thor::game::P72_3_HW_SMPC_SF) & 1u) != 0u) {
        poll();
    }
}

/// @brief Native override for `0x06031EAC`.
inline void p72_3_f_06031EAC(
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
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 2u;
        c.r[4] = obj;
        call(c, 0x06031ED4u, thor::game::P72_3_FUNC_0600B1E6);
        m.st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) | 8u));
        m.st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
        m.st8(sub, static_cast<uint8_t>((m.ld8(sub) | 2u) & 0xFBu));
        return;
    }

    m.st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
    uint32_t axis_mask = 3u;
    const uint32_t dir = static_cast<uint32_t>(
        static_cast<int8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C))) ^ 2u;
    c.r[5] = dir;
    c.r[4] = obj;
    call(c, 0x06031F26u, thor::game::P72_3_FUNC_0601ACF8);

    bool hit_wall = (static_cast<int32_t>(c.r[0]) <= 0);
    if (!hit_wall) {
        c.r[4] = obj;
        call(c, 0x06031F30u, thor::game::P72_3_FUNC_06030B14);
        hit_wall = (c.r[0] != 0u);
    }

    if (hit_wall) {
        m.st8(obj + thor::game::P72_3_OFF_OBJ_BYTE7,
            static_cast<uint8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE7) & 0xF7u));
        c.r[6] = thor::game::P72_3_TBL_060856EC;
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x06031F42u, thor::game::P72_3_FUNC_0601BF98);
        m.st8(sub, static_cast<uint8_t>(m.ld8(sub) & 0xFDu));
        axis_mask = 0u;
    } else {
        const int16_t next_w80 = static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next_w80));
        if (next_w80 <= 0) {
            c.r[6] = thor::game::P72_3_TBL_060856EC;
            c.r[5] = 0u;
            c.r[4] = obj;
            call(c, 0x06031F66u, thor::game::P72_3_FUNC_0601BF98);
            m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 18u);
            return;
        }
        if (m.ld32(obj + thor::game::P72_3_OFF_OBJ_FIELD0C) == 0u ||
            m.ld32(obj + thor::game::P72_3_OFF_OBJ_FIELDC8) != 0u) {
            m.st8(sub, static_cast<uint8_t>(m.ld8(sub) & 0xFDu));
            const uint16_t saved_w80 = m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80);
            c.r[6] = thor::game::P72_3_TBL_060856EC;
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x06031F90u, thor::game::P72_3_FUNC_0601BF98);
            m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, saved_w80);
            return;
        }
        m.st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2,
            m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Z2) - m.ld32(sub + 8u));
    }

    const uint32_t facing_bit = ((m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C) & 1u) != 0u) ? 1u : 2u;
    axis_mask &= facing_bit;
    const uint32_t dx = ((axis_mask & 1u) == 0u) ? m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32) : 0u;
    const uint32_t dy = ((axis_mask & 2u) == 0u) ? m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32) : 0u;
    m.st32(obj + thor::game::P72_3_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P72_3_OFF_OBJ_POS_X32) + dx);
    m.st32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P72_3_OFF_OBJ_POS_Y32) + dy);
}

/// @brief Native override for `0x06042092`.
inline void p72_3_f_06042092(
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
    const uint32_t sub = obj + thor::game::P72_3_OFF_SUBSTRUCT_D4;

    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 76u;
        c.r[4] = obj;
        call(c, 0x060420BEu, thor::game::P72_3_FUNC_0604171A);

        const uint32_t dir = static_cast<uint32_t>(
            static_cast<int8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE65))) ^ 2u;
        m.st8(obj + thor::game::P72_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir));
        c.r[4] = dir;
        call(c, 0x060420D0u, thor::game::P72_3_FUNC_0601B1BA);
        m.st16(sub + 6u, static_cast<uint16_t>(c.r[0]));

        m.st32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_X32)) >> 2));
        m.st32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P72_3_OFF_OBJ_VEL_Y32)) >> 2));

        if (m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD72) == 0u ||
            static_cast<int16_t>(m.ld16(sub + 22u)) < 0x00E0 ||
            static_cast<int32_t>(m.ld32(obj + thor::game::P72_3_OFF_OBJ_FIELD30)) <= 0) {
            m.st16(sub + 22u, 0u);
            m.st16(sub + 24u, 0u);
            c.r[6] = thor::game::P72_3_TBL_06085A70;
            c.r[5] = 3u;
            c.r[4] = obj;
            call(c, 0x0604210Au, thor::game::P72_3_FUNC_0601BF98);
            return;
        }

        c.r[5] = (static_cast<uint32_t>(m.ld8(sub + 4u)) & 1u) + 26u;
        c.r[4] = obj;
        call(c, 0x0604211Eu, thor::game::P72_3_FUNC_0600B1E6);
        if (static_cast<int32_t>(m.ld32(obj + thor::game::P72_3_OFF_OBJ_FIELD30)) > 0) {
            m.st32(obj + thor::game::P72_3_OFF_OBJ_FIELD30, 0u);
        }
        if (static_cast<int8_t>(m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE63)) <= 0) {
            m.st8(obj + thor::game::P72_3_OFF_OBJ_BYTE63, 1u);
        }
        return;
    }

    c.r[4] = obj;
    call(c, 0x06042138u, thor::game::P72_3_FUNC_060417AC);
    if (c.r[0] != 0u) {
        return;
    }

    if (m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD80) == 0u) {
        c.r[4] = obj;
        call(c, 0x0604214Au, thor::game::P72_3_FUNC_06018998);
        if (c.r[0] == 0u) {
            if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_3_OFF_OBJ_WORD52)) == 12) {
                m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD50, 2u);
            }
        } else if (c.r[0] == 1u) {
            m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD8A, 0u);
            m.st16(obj + thor::game::P72_3_OFF_OBJ_WORD80, 1u);
        } else if (c.r[0] == 2u) {
            c.r[6] = thor::game::P72_3_TBL_06085A70;
            c.r[5] = 7u;
            c.r[4] = obj;
            call(c, 0x0604210Au, thor::game::P72_3_FUNC_0601BF98);
        }
        return;
    }

    if ((m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(sub + 24u, 0u);
    if (m.ld8(obj + thor::game::P72_3_OFF_OBJ_BYTE61) > 4u) {
        c.r[4] = obj;
        call(c, 0x060421B0u, thor::game::P72_3_FUNC_0604336E);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[6] = thor::game::P72_3_TBL_06085A70;
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x060421BCu, thor::game::P72_3_FUNC_0601BF98);
}

} // namespace

bool dispatch_0th2_p70_74_s14(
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
        case 0x06031D88u: p72_3_f_06031D88(c, m, call, tail, poll); return true;
        case 0x0607998Cu: p72_3_f_0607998C(c, m, call, tail, poll); return true;
        case 0x06031EACu: p72_3_f_06031EAC(c, m, call, tail, poll); return true;
        case 0x06042092u: p72_3_f_06042092(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
