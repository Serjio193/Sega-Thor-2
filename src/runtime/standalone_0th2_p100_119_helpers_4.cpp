/// @file standalone_0th2_p100_119_helpers_4.cpp
/// @brief Shared P100..P119 helpers chunk 4.

#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p105_0th2_3.hpp"
#include "thor/game/p107_0th2_5.hpp"

namespace thor::runtime::detail {

/// @brief Mode-1 post-dispatch handler (`0x06056984..0x06056A3C`).
void native_06056984_dispatch(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r14) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0 &&
        static_cast<int16_t>(m.ld16(r14 + 126u)) != 2 &&
        static_cast<int16_t>(m.ld16(r14 + 88u)) < 0x0100) {
        m.st16(r14 + 76u, 11u);
        m.st16(r14 + 126u, 2u);
        c.r[4] = r14;
        c.r[5] = 12u;
        c.r[6] = 6u;
        call(c, 0x060569BAu, P107_5_FUNC_06057E40);
        c.r[4] = r14;
        c.r[5] = 6u;
        call(c, 0x060569C2u, P107_5_FUNC_06057D00);
    }
    switch (static_cast<int16_t>(m.ld16(r14 + 126u))) {
        case 0: native_06056AB2_helper(c, m, call, tail, poll, r14); break;
        case 1: native_06056BAC_helper(c, m, call, tail, poll, r14); break;
        case 2: native_06056A82_helper(m, r14); break;
        case 3: native_06056B76_helper(m, r14); break;
        case 4: native_06056A3E_helper(m, r14); break;
        default: break;
    }
}

/// @brief Mode-1 state 4 handler (`0x06056A3E..0x06056A80`).
void native_06056A3E_helper(
    StandaloneGuestMemory& m,
    uint32_t entity) {
    (void)m;
    const int16_t w88 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entity + 88u))) + 6);
    m.st16(entity + 88u, static_cast<uint16_t>(w88));
    const int16_t w90 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entity + 90u))) + 6);
    m.st16(entity + 90u, static_cast<uint16_t>(w90));
    const int32_t limit = (static_cast<int32_t>(m.ld8(entity + 97u)) << 3) + 0x0186;
    if (static_cast<int32_t>(w88) > limit) {
        m.st16(entity + 126u, 0u);
        m.st8(entity + 93u, 32u);
        m.st16(entity + 128u, 120u);
        m.st8(entity + 30u, 0u);
        m.st16(entity + 138u, 0u);
    }
}

/// @brief Mode-1 state 2 handler (`0x06056A82..0x06056AAC`).
void native_06056A82_helper(
    StandaloneGuestMemory& m,
    uint32_t entity) {
    (void)m;
    using namespace thor::game;
    const uint32_t ext = entity + P107_5_ENTITY_EXT_OFFSET;
    if ((m.ld8(entity + 5u) & 1u) != 0u) {
        m.st16(ext + 14u, 0u);
        m.st16(entity + 76u, 0u);
        m.st16(ext + 22u, 180u);
        m.st8(entity + 7u, static_cast<uint8_t>(m.ld8(entity + 7u) | 9u));
        m.st16(entity + 126u, 7u);
        m.st16(ext + 32u, 0u);
    }
}

/// @brief Mode-1 state 0 handler (`0x06056AB2..0x06056B74`).
void native_06056AB2_helper(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t entity) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t ext = entity + P107_5_ENTITY_EXT_OFFSET;
    if (static_cast<int16_t>(m.ld16(entity + 76u)) != 12 &&
        static_cast<int16_t>(m.ld16(ext + 16u)) == 0 &&
        static_cast<int16_t>(m.ld16(entity + 88u)) < 0x0118) {
        m.st16(entity + 76u, 9u);
        m.st16(ext + 16u, 45u);
    }
    if (static_cast<int16_t>(m.ld16(entity + 76u)) != 12 &&
        static_cast<int16_t>(m.ld16(ext + 16u)) > 1) {
        const int16_t t16 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(ext + 16u))) - 1);
        m.st16(ext + 16u, static_cast<uint16_t>(t16));
        if (t16 == 1) {
            m.st16(entity + 76u, 10u);
        }
    }
    if (static_cast<int16_t>(m.ld16(entity + 76u)) == 10 &&
        static_cast<int16_t>(m.ld16(entity + 88u)) > 0x0116) {
        m.st16(ext + 16u, 0u);
        m.st16(entity + 76u, 12u);
    }
    const int16_t t80 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(entity + 0x0080u))) - 1);
    m.st16(entity + 0x0080u, static_cast<uint16_t>(t80));
    if (t80 < 0) {
        m.st16(entity + 126u, 1u);
        m.st16(entity + 76u, 8u);
        m.st16(entity + 128u, 0x02D0u);
        m.st16(ext + 32u, 1u);
        if (static_cast<int16_t>(m.ld16(ext + 26u)) == 0) {
            call(c, 0x06056B4Cu, P107_5_FUNC_06014BDC);
            m.st16(ext + 26u, 1u);
        }
        return;
    }
    m.st32(entity + 56u, m.ld32(entity + 56u) + m.ld32(entity + 64u));
    m.st32(entity + 60u, m.ld32(entity + 60u) + m.ld32(entity + 68u));
    m.st32(entity + 52u, m.ld32(entity + 52u) + m.ld32(entity + 48u));
}

/// @brief Mode-1 state 3 handler (`0x06056B76..0x06056B9A`).
void native_06056B76_helper(
    StandaloneGuestMemory& m,
    uint32_t entity) {
    (void)m;
    if ((m.ld8(entity + 5u) & 1u) != 0u) {
        m.st16(entity + 126u, 0u);
        m.st16(entity + 76u, 7u);
        m.st16(entity + 88u, 0x012Cu);
        m.st16(entity + 90u, 0x012Cu);
        m.st16(entity + 128u, 2u);
    }
}

/// @brief Mode-1 state 1 handler (`0x06056BAC..0x06056D02`).
void native_06056BAC_helper(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t r13) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r12 = r13 + P107_5_ENTITY_EXT_OFFSET;
    if ((m.ld16(P107_5_GVAR_06088B0A) & 47u) == 0u) {
        c.r[4] = r13;
        c.r[5] = 1u;
        call(c, 0x06056BD0u, P107_5_FUNC_06057D00);
    }
    if ((m.ld16(P107_5_GVAR_06088B0A) & 8u) == 0u) {
        m.st8(P107_5_GVAR_06088B0F, 6u);
    }
    if (static_cast<int16_t>(m.ld16(r13 + 0x0080u)) > 0x00F0 && (m.ld16(P107_5_GVAR_06088B0A) & 15u) == 0u) {
        c.r[4] = 0x00F0u;
        call(c, 0x06056BF8u, P107_5_FUNC_06019344);
        if (c.r[0] != 0u) {
            native_0605635C_spawn_child(c, m, call, tail, poll, r13, r12, c.r[0], 0x00A0u, 0x0168u);
            return;
        }
    }
    const int16_t t = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 0x0080u))) - 1);
    m.st16(r13 + 0x0080u, static_cast<uint16_t>(t));
    if (t < 0) {
        m.st16(r13 + 126u, 1u);
        m.st16(r13 + 76u, 13u);
        m.st16(r12 + 14u, 2u);
    }
}

/// @brief State-1 sub-handler (`0x06056DD6..0x06056E0E`) for `0x06056D34`.
/// @details Resets state to 0 if `(ld8(r4 + 5) & 1) != 0`, and tail-calls `0x06013924(r4, 103, 32)`
///          when `(ld8(r4 + 5) & 4) != 0 && int16(ld16(r4 + 82)) == 56`.
void native_06056DD6(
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
    using namespace thor::game;
    const uint32_t r4 = c.r[4];
    const uint32_t r5 = r4 + 0x00D4u;

    if ((m.ld8(r4 + 5u) & 1u) != 0u) {
        m.st16(r4 + 126u, 0u);
        m.st16(r4 + 76u, 14u);
        m.st16(r4 + 128u, 90u);
        m.st16(r5 + 32u, 0u);
    }

    if ((m.ld8(r4 + 5u) & 4u) != 0u && static_cast<int16_t>(m.ld16(r4 + 82u)) == 56) {
        c.r[5] = 103u;
        c.r[6] = 32u;
        tail(c, P105_3_FUNC_06013924);
    }
}

/// @brief State-0 sub-handler (`0x06056E1C..0x06056E4C`) for `0x06056D34`.
/// @details Decrements `r4 + 0x0080`; when negative, transitions to state 2 (`anim = 15`,
///          sets bits 0 and 3 of `r4 + 7`, and sets `r4 + 128 = 62`).
void native_06056E1C(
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
    const uint32_t r4 = c.r[4];
    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r4 + 0x0080u))) - 1);
    m.st16(r4 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        m.st16(r4 + 126u, 2u);
        m.st16(r4 + 76u, 15u);
        m.st8(r4 + 7u, m.ld8(r4 + 7u) | 8u);
        m.st8(r4 + 7u, m.ld8(r4 + 7u) | 1u);
        m.st16(r4 + 128u, 62u);
    }
}

/// @brief State-2 sub-handler (`0x06056E4E..0x06056F16`) for `0x06056D34`.
/// @details Updates entity timer `r4 + 0x0080`, checks random/target distance transitions
///          to states 7, 5, or 3, and invokes `0x06057702`, `0x0601A4C6`, `0x0606BEAC`.
void native_06056E4E(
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
    using namespace thor::game;
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;

    c.r[4] = r14;
    call(c, 0x06056E5Eu, P105_3_FUNC_06057702);

    if ((m.ld8(r14 + 5u) & 4u) != 0u && static_cast<int16_t>(m.ld16(r14 + 82u)) == 16) {
        c.r[4] = r14;
        c.r[5] = 0x00A7u;
        c.r[6] = 32u;
        call(c, 0x06056E76u, P105_3_FUNC_06013924);
    }

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u))) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer >= 0) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    call(c, 0x06056E8Au, P105_3_FUNC_06009F44);
    const uint32_t rng_hi = c.r[0] & 0x0100u;
    const uint32_t limit = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 20u))) + 0x0096);
    if (rng_hi > limit) {
        m.st16(r14 + 126u, 7u);
        m.st16(r14 + 76u, 16u);
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    c.r[5] = 2u;
    call(c, 0x06056EB0u, P105_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    if (target != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 20u))));
        call(c, 0x06056ECAu, P105_3_FUNC_0606BEAC);
        if (static_cast<int32_t>(c.r[0]) < 70) {
            m.st16(r14 + 126u, 5u);
            c.r[0] = 10u;
            c.r[1] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 20u))));
            call(c, 0x06056EE0u, P105_3_FUNC_0606DD04);
            m.st16(r14 + 0x0080u, p105_3_attack_cooldown_u16(static_cast<int32_t>(c.r[0]), 80));
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            return;
        }
    }

    m.st16(r14 + 126u, 3u);
    m.st16(r14 + 76u, 17u);
    c.r[4] = P105_3_ADDR_06088D14;
    c.r[5] = 0x00FFu - 81u;
    c.r[6] = 0x00FFu;
    call(c, 0x06056F06u, P105_3_FUNC_06013924);
    m.st16(r14 + 128u, 0x00F0u);

    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace thor::runtime::detail
