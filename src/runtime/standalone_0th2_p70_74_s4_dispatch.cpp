/// @file standalone_0th2_p70_74_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 4.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p70_0th2_4.hpp"
#include "thor/game/p70_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06042D48`.
inline void p70_4_f_06042D48(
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
    const uint32_t sub = obj + thor::game::P70_4_OFF_SUBSTRUCT_D4;
    const uint32_t mask = ((m.ld8(obj + thor::game::P70_4_OFF_OBJ_BYTE5C) & 1u) != 0u) ? 0x0480u : 0x0900u;

    if ((m.ld32(obj + thor::game::P70_4_OFF_OBJ_FLAGS8) & mask) != 0u) {
        const int16_t w12 = static_cast<int16_t>(m.ld16(sub + 12u));
        const uint32_t thresh = thor::game::p70_4_threshold_from_param(
            m.ld8(obj + thor::game::P70_4_OFF_OBJ_BYTE61));
        if (w12 > 120 && m.ld32(sub + 8u) > thresh) {
            c.r[4] = obj;
            call(c, 0x06042DB0u, thor::game::P70_4_FUNC_0601AAE8);
            const int8_t dir = static_cast<int8_t>(c.r[0]);
            if (dir >= 0) {
                m.st8(obj + thor::game::P70_4_OFF_OBJ_BYTE5C, static_cast<uint8_t>(dir));
            }
            c.r[6] = thor::game::P70_4_TBL_06085A70;
            c.r[5] = 23u;
            c.r[4] = obj;
            call(c, 0x06042DC4u, thor::game::P70_4_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        call(c, 0x06042DD0u, thor::game::P70_4_FUNC_06042506);
        if (c.r[0] != 0u) {
            m.st16(sub + 28u, 0u);
        }
        m.st32(sub + 8u, 0u);
    }

    m.st32(sub + 12u, m.ld32(sub + 12u) + m.ld32(sub + 8u));
    const uint16_t w28 = m.ld16(sub + 28u);
    if (w28 != 0u) {
        m.st16(sub + 28u, static_cast<uint16_t>(w28 - 1u));
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06049EE4`.
inline void p70_4_f_06049EE4(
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
    const uint32_t sub = obj + thor::game::P70_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P70_4_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P70_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));

    if (timer == 0) {
        m.st16(obj + thor::game::P70_4_OFF_OBJ_WORD7E, 2u);
        m.st16(obj + thor::game::P70_4_OFF_OBJ_WORD4C, 78u);
        m.st32(obj + thor::game::P70_4_OFF_OBJ_AUX_B0, 0u);
        m.st32(obj + thor::game::P70_4_OFF_OBJ_AUX_B4, 0u);
        m.st16(m.ld32(sub + 24u) - 2u, 0u);
        return;
    }

    c.r[5] = 4u;
    c.r[4] = m.ld32(sub + 24u);
    call(c, 0x06049F24u, thor::game::P70_4_FUNC_0601C558);

    c.r[5] = 1u;
    c.r[4] = m.ld32(sub + 24u);
    call(c, 0x06049F2Cu, thor::game::P70_4_FUNC_0601C594);

    if ((m.ld16(obj + thor::game::P70_4_OFF_OBJ_WORD80) & 15u) == 0u) {
        c.r[5] = 8u;
        c.r[4] = m.ld32(sub + 24u);
        call(c, 0x06049F3Cu, thor::game::P70_4_FUNC_0601C638);
    }

    const uint16_t next_w20 = ((m.ld16(obj + thor::game::P70_4_OFF_OBJ_WORD80) & 3u) == 0u)
        ? 0x2237u
        : static_cast<uint16_t>(m.ld16(sub + 32u) + 1u);
    m.st16(sub + 32u, next_w20);

    const uint16_t w28 = m.ld16(sub + 28u);
    if (w28 != 0u) {
        const int16_t next_w30 = static_cast<int16_t>(m.ld16(sub + 30u) - 1u);
        m.st16(sub + 30u, static_cast<uint16_t>(next_w30));
        if (next_w30 == 0) {
            c.r[6] = 0xFFFFFFD3u;
            c.r[5] = 0u;
            c.r[4] = m.ld32(sub + 24u);
            call(c, 0x06049F94u, thor::game::P70_4_FUNC_0601C53A);
            m.st16(sub + 28u, static_cast<uint16_t>(m.ld16(sub + 28u) - 1u));
            m.st16(sub + 30u, 16u);
        }
    }
}

/// @brief Native override for `0x060712C6`.
inline void p70_4_f_060712C6(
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
    const uint32_t saved_macl = c.macl;
    const uint32_t base = m.ld32(c.r[4]);
    const uint32_t ctx = base + 52u;
    const uint32_t mode = m.ld32(ctx + 4u);

    if (mode == 0xFFFFFFFFu || mode == 0u) {
        c.r[0] = 0xFFFFFFFFu;
        c.macl = saved_macl;
        return;
    }

    uint32_t p5 = 0u;
    if (mode >= 2u && mode <= 5u) {
        c.r[5] = base;
        c.r[0] = mode;
        call(c, 0x060712E4u, thor::game::P70_4_FUNC_0607127C);
        p5 = c.r[0];
    }

    uint32_t acc = m.ld32(ctx + 0x0080u) << 12;
    c.r[4] = m.ld32(ctx + 0x0098u);
    c.r[1] = p5;
    c.r[0] = c.r[4];
    call(c, 0x06071322u, thor::game::P70_4_FUNC_0606DD04);

    const uint32_t k = m.ld32(ctx + 124u);
    acc += c.r[0] * k;
    c.r[1] = k;
    c.r[0] = c.r[4];
    call(c, 0x06071334u, thor::game::P70_4_FUNC_0606DDB8);

    const uint32_t t0 = c.r[0];
    c.r[1] = p5;
    c.r[0] = c.r[4];
    call(c, 0x0607133Eu, thor::game::P70_4_FUNC_0606DE60);
    acc += c.r[0] * t0;

    c.r[1] = k;
    c.r[0] = c.r[4];
    call(c, 0x0607134Cu, thor::game::P70_4_FUNC_060719C4);

    const uint32_t t1 = c.r[0];
    c.r[1] = p5;
    c.r[0] = c.r[4];
    call(c, 0x06071356u, thor::game::P70_4_FUNC_0606DE60);

    c.r[1] = c.r[0] * t1;
    c.r[0] = c.r[4];
    call(c, 0x06071360u, thor::game::P70_4_FUNC_0606DDB8);

    c.r[0] = (acc + c.r[0]) & 0xFFFFFFFCu;
    c.macl = saved_macl;
}

/// @brief Native override for `0x06006CA8` (frame-wait loop with input cancel).
inline void p70_5_f_06006CA8(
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
    uint8_t count = static_cast<uint8_t>(c.r[4]);
    const int16_t init_pad = static_cast<int16_t>(m.ld16(thor::game::P70_5_ADDR_06096A2E));
    if ((init_pad & 0x70) != 0 || m.ld8(thor::game::P70_5_ADDR_06093207) != 0u) {
        return;
    }
    do {
        const uint32_t prev_tick = m.ld32(thor::game::P70_5_ADDR_06096514);
        while (m.ld32(thor::game::P70_5_ADDR_06096514) == prev_tick) {
            poll();
        }
        if (m.ld8(thor::game::P70_5_ADDR_06093208) != 0u) {
            const int16_t edge = static_cast<int16_t>(m.ld16(thor::game::P70_5_ADDR_06096A30));
            if ((edge & 0x80) != 0) {
                m.st8(thor::game::P70_5_ADDR_06093208, 2u);
                return;
            }
        }
        const int16_t pad = static_cast<int16_t>(m.ld16(thor::game::P70_5_ADDR_06096A2E));
        if (pad == 0x1C08) {
            m.st8(thor::game::P70_5_ADDR_06093207, 1u);
            return;
        }
        if ((pad & 0x70) != 0) {
            return;
        }
        c.r[4] = 1u;
        call(c, 0x06006D30u, thor::game::P70_5_FUNC_06014D08);
        count = static_cast<uint8_t>(count - 1u);
        if (count != 0u) {
            poll();
        }
    } while (count != 0u);
}

/// @brief Native override for `0x06023104` (projectile/actor step and hit bounce).
inline void p70_5_f_06023104(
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
    if (m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE1E) == 2u) {
        return;
    }
    const int16_t w4c = static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD4C));
    if (w4c == 0) {
        if ((m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5) & 1u) != 0u) {
            m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD4C, 12u);
            m.st16(thor::game::P70_5_ADDR_06089164 + thor::game::P70_5_OFF_OBJ_WORD4C, 1u);
        }
        return;
    }
    if (w4c != 12 || static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD52)) != 0) {
        return;
    }
    m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD50,
         static_cast<uint16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD50) + 1u));
    c.r[5] = 0u;
    c.r[4] = obj;
    call(c, 0x0602316Cu, thor::game::P70_5_FUNC_0600E380);
    bool hit = (c.r[0] == 1u);
    if (!hit) {
        c.r[4] = obj;
        call(c, 0x06023174u, thor::game::P70_5_FUNC_06023280);
        hit = (c.r[0] != 0u);
    }
    if (!hit) {
        c.r[4] = obj;
        call(c, 0x0602317Cu, thor::game::P70_5_FUNC_06023310);
        hit = (c.r[0] != 0u);
    }
    if (!hit && (m.ld32(obj + thor::game::P70_5_OFF_OBJ_FLAGS8) & 0x0180u) != 0u) {
        hit = true;
    }
    if (!hit) {
        const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD80)) - 1;
        m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer == 0) {
            hit = true;
        }
    }
    if (hit) {
        m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD7E, 6u);
        m.st16(obj + thor::game::P70_5_OFF_OBJ_WORD50, 1u);
        m.st32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32,
             static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32))));
        m.st32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32,
             static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32))));
        return;
    }
    m.st32(obj + thor::game::P70_5_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P70_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P70_5_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P70_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P70_5_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06023310` (check overlap with type-40 actors).
inline void p70_5_f_06023310(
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
    if (m.ld8(obj + thor::game::P70_5_OFF_OBJ_BYTE5C) != 0u) {
        c.r[0] = 0u;
        return;
    }
    uint32_t p1 = 10u;
    uint32_t p2 = 32u;
    const int16_t w58 = static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58));
    if (w58 != 0x0100) {
        c.r[5] = static_cast<uint32_t>(w58);
        c.r[4] = 10u;
        call(c, 0x06023346u, thor::game::P70_5_FUNC_0600406C);
        p1 = c.r[0];
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_WORD58)));
        c.r[4] = 32u;
        call(c, 0x06023352u, thor::game::P70_5_FUNC_0600406C);
        p2 = c.r[0];
    }
    uint32_t actor = thor::game::P70_5_ARR_06088D14;
    const int16_t obj_z = static_cast<int16_t>(m.ld16(obj + thor::game::P70_5_OFF_OBJ_POS_Z));
    for (int32_t i = 0; i < 48; ++i) {
        if (i != 0) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(actor)) == 40 &&
            static_cast<int16_t>(m.ld16(actor + thor::game::P70_5_OFF_OBJ_POS_Z)) == obj_z) {
            c.r[7] = p2;
            c.r[6] = p1;
            c.r[5] = actor;
            c.r[4] = obj;
            call(c, 0x06023376u, thor::game::P70_5_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                m.st16(actor + 118u, 1u);
                c.r[0] = 1u;
                return;
            }
        }
        actor += 0x0114u;
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p70_74_s4(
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
        case 0x06042D48u: p70_4_f_06042D48(c, m, call, tail, poll); return true;
        case 0x06049EE4u: p70_4_f_06049EE4(c, m, call, tail, poll); return true;
        case 0x060712C6u: p70_4_f_060712C6(c, m, call, tail, poll); return true;
        case 0x06006CA8u: p70_5_f_06006CA8(c, m, call, tail, poll); return true;
        case 0x06023104u: p70_5_f_06023104(c, m, call, tail, poll); return true;
        case 0x06023310u: p70_5_f_06023310(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
