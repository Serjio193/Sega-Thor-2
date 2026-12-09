/// @file standalone_0th2_p70_74_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 22.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p73_0th2_4.hpp"
#include "thor/game/p73_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06061E4A`.
inline void p73_4_f_06061E4A(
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
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 7u; c.r[4] = obj;
        tail(c, thor::game::P73_4_FUNC_06062B08);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06061E80u, thor::game::P73_4_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    if (m.ld16(sub + 28u) == 0u) {
        c.r[6] = 108u; c.r[5] = 192u; c.r[4] = obj;
        call(c, 0x06061E94u, thor::game::P73_4_FUNC_06061578);
    }
    c.r[6] = thor::game::P73_4_FUNC_06061304; c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x06061E9Eu, thor::game::P73_4_FUNC_0600E384);
    if (static_cast<int16_t>(m.ld16(sub + 10u)) == 20 && static_cast<int16_t>(m.ld16(sub + 8u)) == 1) {
        c.r[5] = (m.ld16(sub + 18u) != 0u)
            ? static_cast<uint32_t>(thor::game::p73_4_spawn_count(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97)))
            : 1u;
        c.r[4] = obj;
        tail(c, thor::game::P73_4_FUNC_06061EE8);
        return;
    }
    c.r[4] = obj;
    call(c, 0x06061ED2u, thor::game::P73_4_FUNC_06062B32);
    if (c.r[0] != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P73_4_FUNC_06061A5A);
    }
}

/// @brief Native override for `0x0603EFA8`.
inline void p73_4_f_0603EFA8(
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
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    const uint32_t ref_obj = m.ld32(sub + 4u);
    c.r[4] = ref_obj;
    call(c, 0x0603EFCEu, 0x060193A6u);
    auto post_check = [&]() -> uint32_t {
        if (m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97) >= 5u && m.ld8(sub + 3u) > 60) {
            c.r[4] = obj;
            call(c, 0x0603F11Cu, thor::game::P73_4_FUNC_0601BCE4);
            c.r[5] = c.r[0]; c.r[4] = obj;
            call(c, 0x0603F122u, thor::game::P73_4_FUNC_0603F5B4);
            if (c.r[0] != 0u) {
                m.st8(sub + 3u, 0u);
                return 1u;
            }
            m.st8(sub + 3u, 60u);
        }
        return 0u;
    };
    const uint32_t lv = static_cast<uint32_t>(m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE97));
    const uint32_t rng_lim = 0x0082u + lv * 3u;
    if (c.r[0] != 0u) {
        const uint32_t ang_saved = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 14u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 20u))));
        c.r[4] = 0x00F0u;
        call(c, 0x0603EFF2u, thor::game::P73_4_FUNC_0600406C);
        c.r[7] = rng_lim; c.r[6] = c.r[0]; c.r[5] = ref_obj; c.r[4] = obj;
        call(c, 0x0603EFFEu, thor::game::P73_4_FUNC_0601BB50);
        if (c.r[0] != 0u) {
            c.r[5] = ref_obj; c.r[4] = obj;
            call(c, 0x0603F00Au, thor::game::P73_4_FUNC_0603F248);
            if (c.r[0] != 0u) {
                c.r[0] = 1u;
                return;
            }
            c.r[5] = ref_obj; c.r[4] = obj;
            call(c, 0x0603F018u, thor::game::P73_4_FUNC_0601B488);
            m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
            m.st8(sub + 3u, 0u);
            c.r[0] = post_check();
            return;
        }
        (void)ang_saved;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 20u))));
        c.r[4] = 0x00F0u;
        call(c, 0x0603F028u, thor::game::P73_4_FUNC_0600406C);
        c.r[6] = c.r[0]; c.r[5] = ref_obj; c.r[4] = obj;
        call(c, 0x0603F032u, thor::game::P73_4_FUNC_0601B1E8);
        if (c.r[0] != 0u) {
            c.r[5] = ref_obj; c.r[4] = obj;
            call(c, 0x0603F03Eu, thor::game::P73_4_FUNC_0601BE20);
            if (c.r[0] == 0u) {
                c.r[5] = ref_obj; c.r[4] = obj;
                call(c, 0x0603F048u, thor::game::P73_4_FUNC_0601B488);
                c.r[5] = 30u; c.r[4] = c.r[0];
                call(c, 0x0603F050u, thor::game::P73_4_FUNC_0601B274);
                m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
                m.st8(sub + 3u, static_cast<uint8_t>(m.ld8(sub + 3u) + 1u));
                c.r[0] = post_check();
                return;
            }
        }
        m.st32(sub + 4u, 0u);
        c.r[6] = thor::game::P73_4_ADDR_060859F0; c.r[5] = 1u; c.r[4] = obj;
        call(c, 0x0603F066u, thor::game::P73_4_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 20u))));
    c.r[4] = 0x00F0u;
    call(c, 0x0603F084u, thor::game::P73_4_FUNC_0600406C);
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 14u))));
    c.r[6] = rng_lim; c.r[5] = c.r[0]; c.r[4] = obj;
    call(c, 0x0603F092u, thor::game::P73_4_FUNC_0601BBE8);
    if (c.r[0] != 0u) {
        m.st32(sub + 4u, c.r[0]);
        m.st8(sub + 3u, 0u);
        c.r[5] = c.r[0]; c.r[4] = obj;
        call(c, 0x0603F0A2u, thor::game::P73_4_FUNC_0601B488);
        m.st16(sub + 14u, static_cast<uint16_t>(c.r[0]));
    } else {
        int32_t ang = static_cast<int16_t>(m.ld16(sub + 34u)) + static_cast<int16_t>(m.ld16(sub + 12u));
        if (ang > 0x00B4) {
            ang -= 0x0168;
        } else if (ang <= -0x00B4) {
            ang += 0x0168;
        }
        m.st16(sub + 14u, static_cast<uint16_t>(ang));
        m.st8(sub + 3u, static_cast<uint8_t>(m.ld8(sub + 3u) + 1u));
    }
    c.r[0] = post_check();
}

/// @brief Native override for `0x06044894`.
inline void p73_4_f_06044894(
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
    const uint32_t sub = obj + thor::game::P73_4_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_4_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        call(c, 0x060448B8u, thor::game::P73_4_FUNC_06009F44);
        m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD80, static_cast<uint16_t>((c.r[0] & 31u) + 30u));
        call(c, 0x060448C4u, thor::game::P73_4_FUNC_06009F44);
        m.st16(sub + 6u, static_cast<uint16_t>(c.r[0] & 3u));
        call(c, 0x060448CAu, thor::game::P73_4_FUNC_06009F44);
        m.st16(sub + 8u, static_cast<uint16_t>(c.r[0] & 3u));
        call(c, 0x060448D0u, thor::game::P73_4_FUNC_06009F44);
        m.st16(sub + 10u, static_cast<uint16_t>(c.r[0] & 3u));
    }
    const int16_t w6 = static_cast<int16_t>(m.ld16(sub + 6u));
    const int16_t z16 = static_cast<int16_t>(m.ld16(obj + thor::game::P73_4_OFF_OBJ_Z16));
    const bool vz_up = (w6 > 1 && z16 < 120) || (z16 < 28);
    m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z, static_cast<uint32_t>(
        thor::game::p73_4_step_clamp_vel(static_cast<int32_t>(m.ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Z)), vz_up)));
    m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32, static_cast<uint32_t>(
        thor::game::p73_4_step_clamp_vel(static_cast<int32_t>(m.ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32)), w6 > 1)));
    const int16_t w8 = static_cast<int16_t>(m.ld16(sub + 8u));
    m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32, static_cast<uint32_t>(
        thor::game::p73_4_step_clamp_vel(static_cast<int32_t>(m.ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32)), w8 > 1)));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(
        m.ld8(obj + thor::game::P73_4_OFF_OBJ_BYTE92))));
    c.r[4] = obj;
    call(c, 0x06044990u, thor::game::P73_4_FUNC_0601ACF8);
    if (c.r[0] == 2u || c.r[0] == 3u) {
        m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32,
            static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32))));
        m.st32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32,
            static_cast<uint32_t>(-static_cast<int32_t>(m.ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32))));
    }
    const uint16_t w18 = m.ld16(sub + 18u);
    if (w18 == 0u) {
        c.r[5] = 2u; c.r[4] = obj;
        call(c, 0x060449BAu, thor::game::P73_4_FUNC_0601A4C6);
        const uint32_t tgt = c.r[0];
        if (tgt != 0u) {
            const int16_t st = static_cast<int16_t>(m.ld16(tgt + thor::game::P73_4_OFF_OBJ_WORD7E));
            if (st <= 5 || st >= 13) {
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 20u))));
                c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(tgt + 16u))));
                c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u))));
                c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u))));
                call(c, 0x060449E6u, thor::game::P73_4_FUNC_0606BEAC);
                if (static_cast<int32_t>(c.r[0]) < 0x00B4) {
                    m.st16(obj + thor::game::P73_4_OFF_OBJ_WORD7E, 1u);
                    m.st16(obj + thor::game::P73_4_OFF_OBJ_STATE76, 0u);
                }
            }
        }
    } else {
        m.st16(sub + 18u, static_cast<uint16_t>(w18 - 1u));
    }
    c.r[4] = obj;
    call(c, 0x06044A02u, thor::game::P73_4_FUNC_060446AC);
    m.st32(obj + thor::game::P73_4_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P73_4_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P73_4_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P73_4_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P73_4_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x06032214`.
inline void p73_5_f_06032214(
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
    const uint32_t sub = obj + thor::game::P73_5_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 17u; c.r[4] = obj;
        call(c, 0x06032232u, thor::game::P73_5_FUNC_0600B1E6);
        c.r[5] = 32u; c.r[4] = obj;
        call(c, 0x0603223Au, thor::game::P73_5_FUNC_0601BF08);
        m.st16(sub + 20u, m.ld16(obj + thor::game::P73_5_OFF_OBJ_X16));
        const int16_t z_half = static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_Z_POS16)) / 2;
        m.st16(sub + 22u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_Y16)) - z_half));
        m.st32(obj + thor::game::P73_5_OFF_OBJ_FIELD_B4, thor::game::P73_5_FUNC_06033194);
        m.st8(obj + thor::game::P73_5_OFF_OBJ_BYTE5, m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5) & 0xF7u);
        m.st8(obj + thor::game::P73_5_OFF_OBJ_BYTE6, m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE6) & 0xBFu);
        m.st8(obj + thor::game::P73_5_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE7) & 0xE6u);
        call(c, 0x0603226Cu, thor::game::P73_5_FUNC_0601B2E4);
        const uint16_t ang = static_cast<uint16_t>(c.r[0]);
        m.st16(sub + 4u, ang);
        m.st32(sub + 8u, 0x7B00u);
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
        c.r[6] = 0x7B00u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ang)));
        c.r[4] = obj;
        call(c, 0x06032282u, thor::game::P73_5_FUNC_0601B6EC);
        m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, 20u);
        return;
    }
    if ((m.ld16(0x06088B0Au) & 7u) == 0u) {
        m.st8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C,
            static_cast<uint8_t>((m.ld8(obj + thor::game::P73_5_OFF_OBJ_BYTE5C) + 1u) & 3u));
    }
    const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P73_5_OFF_OBJ_WORD80) - 1u);
    m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, 40u);
        const int16_t ang = static_cast<int16_t>(m.ld16(sub + 4u));
        const int32_t target = (ang > 0) ? 0x00B4 : -0x00B4;
        c.r[5] = 8u;
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(ang) - target);
        call(c, 0x060322D6u, thor::game::P73_5_FUNC_0601B274);
        m.st16(sub + 4u, static_cast<uint16_t>(c.r[0]));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 6u))));
        c.r[6] = m.ld32(sub + 8u);
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[4] = obj;
        call(c, 0x060322E8u, thor::game::P73_5_FUNC_0601B6EC);
    }
    uint32_t ref_obj = m.ld32(obj + thor::game::P73_5_OFF_OBJ_FIELD_C8);
    if (ref_obj != 0u && m.ld16(ref_obj) == 79u && m.ld16(ref_obj + thor::game::P73_5_OFF_OBJ_WORD7E) == 25u) {
        ref_obj = 0u;
    }
    if (m.ld32(obj + thor::game::P73_5_OFF_OBJ_FIELD12) == 0u || ref_obj != 0u) {
        c.r[4] = obj;
        call(c, 0x0603230Eu, thor::game::P73_5_FUNC_060321D4);
        c.r[6] = 0x060856ECu; c.r[5] = 0u; c.r[4] = obj;
        call(c, 0x0603231Cu, thor::game::P73_5_FUNC_0601BF98);
        m.st16(obj + thor::game::P73_5_OFF_OBJ_WORD80, 30u);
        return;
    }
    m.st32(obj + thor::game::P73_5_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P73_5_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P73_5_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P73_5_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Y32));
    m.st32(obj + thor::game::P73_5_OFF_OBJ_VEL_Z,
        m.ld32(obj + thor::game::P73_5_OFF_OBJ_VEL_Z) + 0x0000A800u);
}

} // namespace

bool dispatch_0th2_p70_74_s22(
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
        case 0x06061E4Au: p73_4_f_06061E4A(c, m, call, tail, poll); return true;
        case 0x0603EFA8u: p73_4_f_0603EFA8(c, m, call, tail, poll); return true;
        case 0x06044894u: p73_4_f_06044894(c, m, call, tail, poll); return true;
        case 0x06032214u: p73_5_f_06032214(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
