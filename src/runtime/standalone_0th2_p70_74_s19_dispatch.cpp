/// @file standalone_0th2_p70_74_s19_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 19.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p73_0th2_2.hpp"
#include "thor/game/p73_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603B44C`.
inline void p73_2_f_0603B44C(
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
    if (m.ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE62) != 0u) {
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD50,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD50) + 1u));
        const int8_t b62 = static_cast<int8_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE62)) - 1);
        m.st8(obj + thor::game::P73_2_OFF_OBJ_BYTE62, static_cast<uint8_t>(b62));
        if (b62 != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (m.ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE66) == 0u) {
        c.r[0] = 0u;
        return;
    }
    const uint16_t mask = static_cast<uint16_t>(m.ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE66) & 0x7Eu);
    m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, mask);
    m.st8(obj + thor::game::P73_2_OFF_OBJ_BYTE66, 0u);
    if ((mask & 2u) != 0u) {
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, 0u);
        c.r[6] = 0x06085938u; c.r[5] = 2u; c.r[4] = obj;
        call(c, 0x0603B4B2u, thor::game::P73_2_FUNC_0601BF98);
        c.r[0] = 2u;
        return;
    }
    if ((mask & 4u) != 0u) {
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD8A, 0u);
        const int16_t max_hp = static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD74));
        int16_t hp = static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD72) + m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68));
        if (hp > max_hp) {
            hp = max_hp;
        }
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
        const int16_t ds = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68)) >> 6);
        int16_t sx = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58)) + ds);
        int16_t sy = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD5A)) + ds);
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD58, static_cast<uint16_t>(sx > 0x0200 ? 0x0200 : sx));
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD5A, static_cast<uint16_t>(sy > 0x0200 ? 0x0200 : sy));
        c.r[4] = obj;
        call(c, 0x0603B51Cu, thor::game::P73_2_FUNC_0603B400);
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD68, 0u);
        c.r[4] = obj;
        call(c, 0x0603B524u, thor::game::P73_2_FUNC_0603B434);
        c.r[0] = 0u;
        return;
    }
    if (m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68) == 0u) {
        c.r[0] = 0u;
        return;
    }
    if ((static_cast<uint8_t>(m.ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE64)) & 2u) != 0u) {
        m.st8(obj + thor::game::P73_2_OFF_OBJ_BYTE64, 0u);
        c.r[6] = 0x06085938u; c.r[5] = 9u; c.r[4] = obj;
        call(c, 0x0603B558u, thor::game::P73_2_FUNC_0601BF98);
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD80,
            static_cast<uint16_t>(26 - static_cast<int32_t>(m.ld8(obj + thor::game::P73_2_OFF_OBJ_BYTE61)) * 6));
        c.r[0] = 3u;
        return;
    }
    const int16_t hp = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD72))
        - static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD68)));
    m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD68, 0u);
    if (hp <= 0) {
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD72, 0u);
    } else {
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD72, static_cast<uint16_t>(hp));
        if (static_cast<int32_t>(m.ld32(obj + thor::game::P73_2_OFF_OBJ_VEL_Z)) > 0) {
            m.st32(obj + thor::game::P73_2_OFF_OBJ_VEL_Z, 0u);
        }
    }
    c.r[6] = 0x06085938u; c.r[5] = 1u; c.r[4] = obj;
    call(c, 0x0603B5A2u, thor::game::P73_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06022E26`.
inline void p73_2_f_06022E26(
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
    const uint32_t player = 0x06088D14u;
    const uint32_t sub = obj + thor::game::P73_2_OFF_SUBSTRUCT_D4;
    if (m.ld16(sub + 22u) == m.ld16(obj + 16u) && m.ld16(sub + 24u) == m.ld16(obj + 20u)) {
        const int16_t w26 = static_cast<int16_t>(m.ld16(sub + 26u) - 1u);
        m.st16(sub + 26u, static_cast<uint16_t>(w26));
        if (w26 == 0) {
            m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD7E, 12u);
            m.st16(obj + thor::game::P73_2_OFF_OBJ_STATE76, 9u);
            m.st8(obj + thor::game::P73_2_OFF_OBJ_BYTE5C, 0u);
            m.st8(0x060917BEu, 1u);
            return;
        }
    } else {
        m.st16(sub + 22u, m.ld16(obj + 16u));
        m.st16(sub + 24u, m.ld16(obj + 20u));
        m.st16(sub + 26u, 30u);
    }
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
    call(c, 0x06022EB8u, thor::game::P73_2_FUNC_0606BEAC);
    const int16_t dist = static_cast<int16_t>(c.r[0]);
    if (dist > 0x00F0) {
        m.st16(obj + thor::game::P73_2_OFF_OBJ_WORD7E, 12u);
        m.st16(obj + thor::game::P73_2_OFF_OBJ_STATE76, 9u);
        m.st8(obj + thor::game::P73_2_OFF_OBJ_BYTE5C, 0u);
        m.st8(0x060917BEu, 1u);
        return;
    }
    const int32_t pz = static_cast<int16_t>(m.ld16(player + 24u));
    const int32_t oz = static_cast<int16_t>(m.ld16(obj + 24u));
    if (dist < 4) {
        const int32_t lim = pz + static_cast<int16_t>(m.ld16(player + 0x00D4u + 36u));
        if (oz >= pz && oz <= lim) {
            call(c, 0x06022F00u, thor::game::P73_2_FUNC_06018460);
            c.r[4] = obj;
            tail(c, thor::game::P73_2_FUNC_06022B56);
            return;
        }
    } else {
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 16u)))
            - static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(player + 20u)))
            - static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
        call(c, 0x06022F2Au, thor::game::P73_2_FUNC_0606BFBC);
        int32_t ang = static_cast<int16_t>(c.r[0]);
        if (ang > 0x00B4) {
            ang -= 0x0168;
        }
        const uint32_t ang32 = static_cast<uint32_t>(ang) << 16;
        c.r[4] = ang32;
        call(c, 0x06022F3Eu, thor::game::P73_2_FUNC_06077988);
        const int32_t vx = (static_cast<int32_t>(c.r[0]) * 48) >> 4;
        c.r[4] = ang32;
        call(c, 0x06022F58u, thor::game::P73_2_FUNC_06077948);
        const int32_t vy = (static_cast<int32_t>(c.r[0]) * 41) >> 4;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58))));
        c.r[4] = static_cast<uint32_t>(vx);
        call(c, 0x06022F74u, thor::game::P73_2_FUNC_06004076);
        m.st32(obj + thor::game::P73_2_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P73_2_OFF_OBJ_POS_X32) + c.r[0]);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_2_OFF_OBJ_WORD58))));
        c.r[4] = static_cast<uint32_t>(vy);
        call(c, 0x06022F86u, thor::game::P73_2_FUNC_06004076);
        m.st32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P73_2_OFF_OBJ_POS_Y32) + c.r[0]);
    }
    if (oz > pz) {
        m.st32(obj + thor::game::P73_2_OFF_OBJ_FIELD34, 0xFFFF0000u);
    } else if (oz < pz) {
        m.st32(obj + thor::game::P73_2_OFF_OBJ_FIELD34, 0x00010000u);
    }
}

/// @brief Native override for `0x06038E8E`.
inline void p73_3_f_06038E8E(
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
    const uint32_t sub = obj + thor::game::P73_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80)) < 0) {
        const uint32_t target = 16u + (static_cast<uint32_t>(m.ld8(sub + 4u)) & 1u);
        if (m.ld16(obj + thor::game::P73_3_OFF_OBJ_STATE76) != target) {
            c.r[5] = target; c.r[4] = obj;
            call(c, 0x06038ED6u, thor::game::P73_3_FUNC_0600B1E6);
        }
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
        c.r[6] = m.ld32(sub + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 12u))));
        c.r[4] = obj;
        call(c, 0x06038EE6u, thor::game::P73_3_FUNC_0601B6EC);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 12u))));
        call(c, 0x06038EEEu, thor::game::P73_3_FUNC_0601B18C);
        m.st8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
        return;
    }
    c.r[4] = obj;
    call(c, 0x06038F16u, thor::game::P73_3_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06038F1Eu, thor::game::P73_3_FUNC_06038814);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    call(c, 0x06038F2Cu, thor::game::P73_3_FUNC_0601ACF8);
    const int8_t probe = static_cast<int8_t>(c.r[0] & 0xFFu);
    m.st8(sub + 5u, static_cast<uint8_t>(probe));
    if (probe < -3 || probe > 5) {
        return;
    }
    const bool bounce = (probe == -3 || probe == 2)
        || ((probe >= 3) && (m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 4u) != 0u);
    if (bounce) {
        c.r[4] = obj;
        call(c, 0x06038F62u, thor::game::P73_3_FUNC_06038164);
        if (c.r[0] != 0u) {
            return;
        }
    }
    c.r[5] = (static_cast<uint32_t>(m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE61)) >> 1) + 7u;
    c.r[4] = obj;
    call(c, 0x06038F74u, thor::game::P73_3_FUNC_060380F0);
    const uint16_t w82 = m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD52);
    if (w82 == 20u || w82 == 44u) {
        if ((m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 4u) != 0u) {
            c.r[6] = 30u; c.r[5] = 94u; c.r[4] = obj;
            call(c, 0x06038F94u, thor::game::P73_3_FUNC_06013924);
        }
    } else {
        m.st32(obj + thor::game::P73_3_OFF_OBJ_POS_X32,
            m.ld32(obj + thor::game::P73_3_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P73_3_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P73_3_OFF_OBJ_POS_Y32,
            m.ld32(obj + thor::game::P73_3_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P73_3_OFF_OBJ_VEL_Y32));
    }
    if ((m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P73_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer <= 0) {
            c.r[4] = obj;
            tail(c, thor::game::P73_3_FUNC_06038290);
        }
    }
}

/// @brief Native override for `0x0601181C`.
inline void p73_3_f_0601181C(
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
    const uint32_t sp = c.r[15] - 28u;
    c.r[15] = sp;
    const uint32_t r13 = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD5A))));
    if (m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD52) == 4u
        && (m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5) & 4u) != 0u
        && m.ld8(0x060886F4u) != 0u) {
        m.st8(0x060886F4u, static_cast<uint8_t>(m.ld8(0x060886F4u) - 1u));
        const uint32_t dir4 = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C)))) << 2;
        const uint32_t dir2 = static_cast<uint32_t>(static_cast<int32_t>(
            static_cast<int8_t>(m.ld8(obj + thor::game::P73_3_OFF_OBJ_BYTE5C)))) << 1;
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(0x06082526u + dir4)))) << 8;
        call(c, 0x06011862u, thor::game::P73_3_FUNC_06004076);
        m.st32(sp + 16u, c.r[0]);
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(0x06082528u + dir4)))) << 8;
        call(c, 0x06011874u, thor::game::P73_3_FUNC_06004076);
        m.st32(sp + 20u, c.r[0]);
        c.r[5] = r13; c.r[4] = 0x00040000u;
        call(c, 0x0601187Cu, thor::game::P73_3_FUNC_06004076);
        m.st32(sp + 24u, c.r[0]);
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(0x06082536u + dir2)))) << 16;
        call(c, 0x06011892u, thor::game::P73_3_FUNC_06004076);
        m.st32(sp + 4u, c.r[0]);
        c.r[5] = r13; c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(0x06082537u + dir2)))) << 16;
        call(c, 0x060118A4u, thor::game::P73_3_FUNC_06004076);
        m.st32(sp + 8u, c.r[0]);
        c.r[5] = r13; c.r[4] = 0x00580000u;
        call(c, 0x060118ACu, thor::game::P73_3_FUNC_06004076);
        m.st32(sp + 12u, c.r[0]);
        uint32_t child = 0x06089050u;
        bool ok = true;
        if (m.ld16(child) != 0u) {
            call(c, 0x060118BCu, thor::game::P73_3_FUNC_060138C0);
            child = c.r[0];
            ok = (child != 0u);
        }
        if (ok) {
            const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(0x06088707u)))) << 1;
            c.r[15] = sp - 16u;
            m.st32(sp - 4u, sp + 4u);
            m.st32(sp - 8u, sp + 16u);
            m.st32(sp - 12u, obj + 16u);
            m.st32(sp - 16u, 60u);
            c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(0x06083060u + idx))));
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(0x06083058u + idx))));
            c.r[5] = obj;
            c.r[4] = child;
            call(c, 0x060118ECu, thor::game::P73_3_FUNC_06013A86);
            c.r[15] = sp;
            m.st16(child + thor::game::P73_3_OFF_OBJ_WORD58, m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD5A));
            m.st16(child + thor::game::P73_3_OFF_OBJ_WORD5A, m.ld16(obj + thor::game::P73_3_OFF_OBJ_WORD5A));
        }
    }
    if ((m.ld32(obj + thor::game::P73_3_OFF_OBJ_FLAGS8) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06011908u, thor::game::P73_3_FUNC_06010094);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) == 0) {
            c.r[6] = 4u; c.r[5] = 4u; c.r[4] = obj;
            call(c, 0x06011918u, thor::game::P73_3_FUNC_0600B204);
            const bool alt = (m.ld32(obj + 0x00BCu) & 0x20000000u) != 0u
                && m.ld32(obj + thor::game::P73_3_OFF_OBJ_FIELD12) == 0u;
            c.r[6] = 32u; c.r[5] = alt ? 25u : 44u; c.r[4] = obj;
            call(c, 0x0601197Eu, thor::game::P73_3_FUNC_06013924);
            m.st8(0x06088B0Eu, 0u);
        }
    } else {
        c.r[4] = obj;
        call(c, 0x0601198Cu, thor::game::P73_3_FUNC_06012E92);
    }
    c.r[15] = sp + 28u;
}

} // namespace

bool dispatch_0th2_p70_74_s19(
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
        case 0x0603B44Cu: p73_2_f_0603B44C(c, m, call, tail, poll); return true;
        case 0x06022E26u: p73_2_f_06022E26(c, m, call, tail, poll); return true;
        case 0x06038E8Eu: p73_3_f_06038E8E(c, m, call, tail, poll); return true;
        case 0x0601181Cu: p73_3_f_0601181C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
