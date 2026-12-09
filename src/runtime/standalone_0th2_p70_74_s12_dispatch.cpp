/// @file standalone_0th2_p70_74_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 12.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p72_0th2_1.hpp"
#include "thor/game/p72_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06072FF0`.
inline void p72_1_f_06072FF0(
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
    const uint32_t obj = m.ld32(c.r[4]);
    const uint32_t s10 = obj + 52u;
    const uint32_t s12 = m.ld32(obj + 0x013Cu);
    if (m.ld32(s10 + 108u) == 0u) {
        return;
    }
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];

    const uint32_t slot = thor::game::P72_1_ADDR_25A00000 +
        m.ld32(thor::game::P72_1_ADDR_25A00404) + (m.ld32(obj + 24u) << 4);
    while (m.ld8(slot) != 0u) {
        c.r[4] = 100u;
        call(c, 0x0607302Eu, thor::game::P72_1_FUNC_06072D70);
        poll();
    }

    const uint32_t rate_param = m.ld32(s10 + 124u);
    c.r[1] = 0x0000AC44u;
    c.r[0] = rate_param + 1u;
    call(c, 0x06073044u, thor::game::P72_1_FUNC_0606DDB8);

    const int32_t note = static_cast<int8_t>(m.ld8(thor::game::P72_1_TBL_06086538 + c.r[0]));
    c.r[1] = static_cast<uint32_t>(note);
    c.r[0] = 0x0000AC44u;
    call(c, 0x06073052u, thor::game::P72_1_FUNC_06073550);

    const uint32_t base_rate = c.r[0];
    c.r[1] = (rate_param - base_rate) << 10;
    call(c, 0x06073060u, thor::game::P72_1_FUNC_0606DDB8);
    const uint32_t fns = c.r[0] & 0x03FFu;

    m.st8(sp + 2u, thor::game::p72_1_pack_snd_flags(
        m.ld8(s12 + 37u), m.ld8(s12 + 38u), m.ld32(obj + 28u)));
    m.st8(sp + 3u, static_cast<uint8_t>(
        (((m.ld32(obj + 44u) & 7u) << 5) | (m.ld32(obj + 40u) & 31u)) & 0xFFu));
    m.st16(sp + 4u, static_cast<uint16_t>((m.ld32(obj + 32u) >> 4) & 0xFFFFu));
    m.st16(sp + 6u, static_cast<uint16_t>(m.ld32(obj + 36u) & 0xFFFFu));

    const uint32_t oct = (0u - static_cast<uint32_t>(note)) & 15u;
    m.st16(sp + 8u, static_cast<uint16_t>(((oct << 11) | fns) & 0xFFFFu));
    m.st8(sp + 10u, 0u);
    m.st8(sp + 11u, 0u);

    c.r[6] = 12u;
    c.r[5] = sp;
    c.r[4] = slot;
    call(c, 0x0607310Cu, thor::game::P72_1_FUNC_06072E8C);
    m.st8(slot, 0x85u);
    c.r[4] = m.ld32(obj + 28u);
    call(c, 0x06073114u, thor::game::P72_1_FUNC_06072DF0);
    c.r[15] += 12u;
}

/// @brief Native override for `0x0604CF0E`.
inline void p72_1_f_0604CF0E(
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
    c.r[5] = 12u;
    c.r[4] = obj;
    call(c, 0x0604CF1Cu, thor::game::P72_1_FUNC_0600E380);
    if (c.r[0] == 1u || (m.ld32(obj + thor::game::P72_1_OFF_OBJ_FLAGS8) & 0x0200u) != 0u) {
        m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD7E, 31u);
        return;
    }

    const uint32_t p_addr = thor::game::P72_1_ADDR_06088F3C;
    const int16_t p_type = static_cast<int16_t>(m.ld16(p_addr));
    if (p_type >= 5 && p_type <= 8 && m.ld8(thor::game::P72_1_ADDR_060917BF) == 0u) {
        c.r[15] -= 8u;
        m.st32(c.r[15] + 4u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_addr + 24u)))));
        m.st32(c.r[15], static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_addr + 20u)))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p_addr + 16u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_Z16))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_Y16))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_X16))));
        call(c, 0x0604CF70u, thor::game::P72_1_FUNC_0606BEC4);
        c.r[15] += 8u;
        if (static_cast<int32_t>(c.r[0]) < 32) {
            m.st8(thor::game::P72_1_ADDR_060917BF, 1u);
            c.r[6] = 32u;
            c.r[5] = 103u;
            c.r[4] = obj;
            call(c, 0x0604CF88u, thor::game::P72_1_FUNC_06013924);
        }
    }

    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0604CF90u, thor::game::P72_1_FUNC_0601A4C6);
    const uint32_t other = c.r[0];
    if (other != 0u) {
        c.r[5] = static_cast<uint32_t>(
            static_cast<int16_t>(m.ld16(other + thor::game::P72_1_OFF_OBJ_X16)) -
            static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_X16)));
        c.r[4] = static_cast<uint32_t>(
            static_cast<int16_t>(m.ld16(other + thor::game::P72_1_OFF_OBJ_Y16)) -
            static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_Y16)));
        call(c, 0x0604CFB0u, thor::game::P72_1_FUNC_0606BFBC);

        const uint32_t ang = static_cast<uint32_t>(
            thor::game::p72_1_wrap_deg180(static_cast<int16_t>(c.r[0] & 0xFFFFu))) << 16;
        c.r[4] = ang;
        call(c, 0x0604CFC4u, thor::game::P72_1_FUNC_06077988);
        m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_X32,
            static_cast<uint32_t>((static_cast<int32_t>(c.r[0]) << 3) >> 5));

        c.r[4] = ang;
        call(c, 0x0604CFDAu, thor::game::P72_1_FUNC_06077948);
        const int32_t s6 = static_cast<int32_t>(c.r[0] * 6u);
        m.st32(obj + thor::game::P72_1_OFF_OBJ_POS_Y32, static_cast<uint32_t>(s6 >> 5));
    }

    m.st32(obj + thor::game::P72_1_OFF_OBJ_PARAM34, 0xFFFFEB00u);
    int32_t scale = static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD58));
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_1_OFF_OBJ_WORD80)) != 0) {
        scale += 2;
        if (static_cast<int16_t>(scale) > 256) {
            scale = 256;
            m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 0u);
        }
    } else {
        scale -= 2;
        if (static_cast<int16_t>(scale) < 128) {
            scale = 128;
            m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD80, 1u);
        }
    }
    m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD58, static_cast<uint16_t>(scale));
    m.st16(obj + thor::game::P72_1_OFF_OBJ_WORD5A, static_cast<uint16_t>(scale));
}

/// @brief Native override for `0x06039DAA`.
inline void p72_2_f_06039DAA(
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
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = ((m.ld8(sub + 4u) & 1u) != 0u ? 1u : 0u) + 38u;
        c.r[4] = obj;
        call(c, 0x06039DF6u, thor::game::P72_2_FUNC_0600B1E6);
        m.st16(sub + 24u, 0u);
        return;
    }

    c.r[4] = obj;
    call(c, 0x06039E02u, thor::game::P72_2_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }

    if ((m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        if ((m.ld32(obj + thor::game::P72_2_OFF_OBJ_FLAGS8) & 0x00200000u) == 0u) {
            c.r[6] = thor::game::P72_2_TBL_0608585C;
            c.r[5] = 11u;
            c.r[4] = obj;
            call(c, 0x06039E8Eu, thor::game::P72_2_FUNC_0601BF98);
            return;
        }
        m.st16(obj + thor::game::P72_2_OFF_OBJ_WORD50,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_WORD50) + 1u));
        const int16_t cnt = static_cast<int16_t>(m.ld16(sub + 24u) + 1u);
        m.st16(sub + 24u, static_cast<uint16_t>(cnt));
        if (cnt >= 60) {
            c.r[7] = 1u;
            c.r[6] = 0xFFFFFFFEu;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C))));
            c.r[4] = obj;
            call(c, 0x06039E3Eu, thor::game::P72_2_FUNC_0601B5C6);
            m.st8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
            c.r[4] = c.r[0];
            call(c, 0x06039E4Au, thor::game::P72_2_FUNC_0601B1BA);
            m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
            m.st16(sub + 12u, static_cast<uint16_t>(c.r[0]));

            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
            c.r[6] = m.ld32(sub + 8u);
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 12u))));
            c.r[4] = obj;
            call(c, 0x06039E5Eu, thor::game::P72_2_FUNC_0601B6EC);

            c.r[6] = thor::game::P72_2_TBL_0608585C;
            c.r[5] = 10u;
            c.r[4] = obj;
            call(c, 0x06039E66u, thor::game::P72_2_FUNC_0601BF98);

            c.r[4] = 0x000C9000u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
            call(c, 0x06039E70u, thor::game::P72_2_FUNC_06004076);
            m.st32(obj + thor::game::P72_2_OFF_OBJ_VEL_Z, c.r[0]);
            return;
        }
    } else {
        const uint32_t flg = m.ld32(obj + thor::game::P72_2_OFF_OBJ_FLAGS8);
        if ((flg & 0x00200000u) == 0u && (flg & 3u) != 0u) {
            c.r[6] = thor::game::P72_2_TBL_0608585C;
            c.r[5] = 12u;
            c.r[4] = obj;
            call(c, 0x06039E8Eu, thor::game::P72_2_FUNC_0601BF98);
            return;
        }
    }

    m.st32(obj + thor::game::P72_2_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P72_2_OFF_OBJ_POS_X32) +
        static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_X32)) >> 2));
    m.st32(obj + thor::game::P72_2_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P72_2_OFF_OBJ_POS_Y32) +
        static_cast<uint32_t>(static_cast<int32_t>(m.ld32(obj + thor::game::P72_2_OFF_OBJ_VEL_Y32)) >> 2));
}

/// @brief Native override for `0x06021C3C`.
inline void p72_2_f_06021C3C(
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
    const uint32_t sub = obj + thor::game::P72_2_OFF_SUBSTRUCT_D4;
    const uint32_t player = thor::game::P72_2_ADDR_06088D14;

    c.r[4] = obj;
    call(c, 0x06021C50u, thor::game::P72_2_FUNC_06021962);
    if (c.r[0] != 0u) {
        return;
    }

    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + thor::game::P72_2_OFF_OBJ_POS_Y16))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + thor::game::P72_2_OFF_OBJ_POS_X16))));
    call(c, 0x06021C68u, thor::game::P72_2_FUNC_0606BEAC);

    const int32_t dist = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    if (dist < 64) {
        c.r[4] = obj;
        tail(c, thor::game::P72_2_FUNC_06021934);
        return;
    }
    if (dist > 240) {
        c.r[4] = obj;
        tail(c, thor::game::P72_2_FUNC_06021948);
        return;
    }

    if (m.ld16(sub + 8u) == m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16) &&
        m.ld16(sub + 10u) == m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16)) {
        const uint16_t stall = m.ld16(sub + 12u);
        if (stall == 0u) {
            c.r[4] = obj;
            tail(c, thor::game::P72_2_FUNC_06021948);
            return;
        }
        m.st16(sub + 12u, static_cast<uint16_t>(static_cast<int16_t>(stall) - 1));
    } else {
        m.st16(sub + 8u, m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_X16));
        m.st16(sub + 10u, m.ld16(obj + thor::game::P72_2_OFF_OBJ_POS_Y16));
        m.st16(sub + 12u, 30u);
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], 0x0007FFFFu);
    c.r[7] = 0x00040000u;
    c.r[6] = m.ld32(sub);
    c.r[5] = player;
    c.r[4] = obj;
    call(c, 0x06021CECu, thor::game::P72_2_FUNC_0601A28C);
    c.r[15] += 4u;
    m.st32(sub, c.r[0]);

    if (m.ld16(sub + 4u) == 0u) {
        m.st16(sub + 4u, 8u);
        c.r[4] = m.ld32(sub);
        call(c, 0x06021D00u, thor::game::P72_2_FUNC_060193CC);
        m.st8(obj + thor::game::P72_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    } else {
        m.st16(sub + 4u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 4u)) - 1));
    }

    c.r[4] = m.ld32(sub);
    call(c, 0x06021D14u, thor::game::P72_2_FUNC_06077988);
    m.st32(obj + thor::game::P72_2_OFF_OBJ_POS_X32,
        static_cast<uint32_t>(thor::game::p72_2_scale_shl5_sar4(c.r[0])));

    c.r[4] = m.ld32(sub);
    call(c, 0x06021D2Au, thor::game::P72_2_FUNC_06077948);
    m.st32(obj + thor::game::P72_2_OFF_OBJ_POS_Y32,
        static_cast<uint32_t>(thor::game::p72_2_scale_27_sar4(c.r[0])));

    c.r[4] = obj;
    tail(c, thor::game::P72_2_FUNC_06021856);
}

} // namespace

bool dispatch_0th2_p70_74_s12(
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
        case 0x06072FF0u: p72_1_f_06072FF0(c, m, call, tail, poll); return true;
        case 0x0604CF0Eu: p72_1_f_0604CF0E(c, m, call, tail, poll); return true;
        case 0x06039DAAu: p72_2_f_06039DAA(c, m, call, tail, poll); return true;
        case 0x06021C3Cu: p72_2_f_06021C3C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
