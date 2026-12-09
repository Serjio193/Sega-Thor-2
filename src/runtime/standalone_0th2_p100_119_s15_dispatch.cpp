/// @file standalone_0th2_p100_119_s15_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 15.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p103_0th2_5.hpp"
#include "thor/game/p104_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606D118`.
/// @details Spawns and updates a 12-segment radial ring when `ld16(r8 + 0x0080) == 300`,
///          ticks the ring while `10 < timer < 240`, spawns periodic particles via
///          `0x0601CC22`, and resets state at timer expiry.
inline void native_0606D118(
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
    const uint32_t r8 = c.r[4];
    const uint32_t r11 = r8 + 0x00D4u;

    if ((m.ld16(P103_5_ADDR_06088B0A) & 7u) == 0u) {
        m.st8(P103_5_ADDR_06088B0F, 4u);
    }

    if (static_cast<int16_t>(m.ld16(r8 + 0x0080u)) == 0x012C) {
        c.r[4] = r8;
        c.r[5] = 0x00C3u;
        c.r[6] = 32u;
        call(c, 0x0606D15Cu, P103_5_FUNC_06013924);

        m.st8(r11 + 42u, 1u);
        c.r[4] = 0x00F0u;
        call(c, 0x0606D16Au, P103_5_FUNC_06019344);

        if (c.r[0] != 0u) {
            const uint32_t alloc = c.r[0];
            m.st16(alloc, 0xFFFEu);
            m.st32(r11 + 16u, alloc + 2u);
            m.st32(r8 + 0x00B4u, P103_5_DATA_0606DC00);
            m.st32(r8 + 0x00B0u, P103_5_DATA_0606DBAA);

            c.r[4] = m.ld32(r11 + 16u);
            call(c, 0x0606D18Au, P103_5_FUNC_0601C534);

            int32_t angle = 0;
            for (int outer = 0; outer < 3; ++outer) {
                for (int step = 0; step < 4; ++step) {
                    call(c, 0x0606D198u, P103_5_FUNC_06009F44);
                    c.r[4] = m.ld32(r11 + 16u);
                    c.r[5] = c.r[0] & 31u;
                    c.r[6] = static_cast<uint32_t>(angle);
                    call(c, 0x0606D1A4u, P103_5_FUNC_0601C53A);

                    call(c, 0x0606D1A8u, P103_5_FUNC_06009F44);
                    angle = p103_5_wrap_angle_180(angle + p103_5_step_angle_offset(c.r[0]));
                }
                if (outer < 2) {
                    poll();
                }
            }
            m.st16(r11 + 22u, 120u);
        }
    }

    const int16_t timer_cur = static_cast<int16_t>(m.ld16(r8 + 0x0080u));
    if (timer_cur > 10 && timer_cur < 0x00F0) {
        if (static_cast<int16_t>(m.ld16(r11 + 22u)) < 0x0258) {
            m.st16(r11 + 22u, static_cast<uint16_t>(m.ld16(r11 + 22u) + 1u));
        }
        if ((m.ld16(P103_5_ADDR_06088B0A) & 15u) == 0u) {
            c.r[4] = m.ld32(r11 + 16u);
            c.r[5] = 7u;
            call(c, 0x0606D2B6u, P103_5_FUNC_0601C638);
        }
        c.r[4] = m.ld32(r11 + 16u);
        c.r[5] = 1u;
        call(c, 0x0606D2BEu, P103_5_FUNC_0601C558);
    }

    if ((m.ld16(P103_5_ADDR_06088B0A) & 7u) == 0u) {
        call(c, 0x0606D2CCu, P103_5_FUNC_06009F44);
        const uint32_t r6 = (c.r[0] & 31u) + 2u;
        call(c, 0x0606D2D6u, P103_5_FUNC_06009F44);

        c.r[15] -= 4u;
        m.st32(c.r[15], 0x0100u);
        c.r[4] = r8;
        c.r[5] = static_cast<uint32_t>(p103_5_particle_x_offset(c.r[0]));
        c.r[6] = r6;
        c.r[7] = 0x0300u;
        call(c, 0x0606D2E6u, P103_5_FUNC_0601CC22);
        c.r[15] += 4u;

        c.r[4] = r8;
        c.r[5] = 56u;
        c.r[6] = 32u;
        call(c, 0x0606D2F2u, P103_5_FUNC_06013924);
    }

    const int16_t timer_next = static_cast<int16_t>(m.ld16(r8 + 0x0080u) - 1u);
    m.st16(r8 + 0x0080u, static_cast<uint16_t>(timer_next));
    if (timer_next < 0) {
        m.st16(r8 + 126u, 11u);
        m.st16(r8 + 128u, 120u);
    }
}

/// @brief Native override for `0x0604E620`.
/// @details Entry expects `r4` (entity pointer). On negative `int16(ld16(r4 + 0x0080))`,
///          calls `0x0600B1E6(r4, int8(ld8(r4 + 0x00D4)) + 64)`, sets bit 2 of `r4 + 28`,
///          quarters `r13 + 24`/`28`, and steps `r13 + 16` by `180` toward zero.
///          Otherwise runs `0x0604D94C`, `0x0604E968` (tail-calling `0x0601BF98` with `13`
///          after `0x0604EE5C` if nonzero), `0x0604E734`, decrements `r4 + 0x0080`
///          (tail-calling `0x0601BF98` with `6` when `<= 0`), updates `r13 + 32`/`36`,
///          calls `0x0604E84C`, `0x0601BCE4`, `0x0601B44C`, and tail-branches to `0x0604E908`.
inline void native_0604E620(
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
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        const int32_t state_arg = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 64;
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(state_arg);
        call(c, 0x0604E640u, P104_1_FUNC_0600B1E6);

        m.st8(r14 + 28u, static_cast<uint8_t>(m.ld8(r14 + 28u) | 4u));
        m.st32(r13 + 24u, static_cast<uint32_t>(p104_1_shar2_i32(static_cast<int32_t>(m.ld32(r13 + 24u)))));
        m.st32(r13 + 28u, static_cast<uint32_t>(p104_1_shar2_i32(static_cast<int32_t>(m.ld32(r13 + 28u)))));
        m.st16(r13 + 16u, p104_1_step_towards_zero_180(static_cast<int16_t>(m.ld16(r13 + 16u))));

        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604E674u, P104_1_FUNC_0604D94C);
    if (c.r[0] != 0u) {
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604E67Cu, P104_1_FUNC_0604E968);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        call(c, 0x0604E684u, P104_1_FUNC_0604EE5C);

        c.r[4] = r14;
        c.r[5] = 13u;
        c.r[6] = P104_1_ADDR_06085DD4;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P104_1_FUNC_0601BF98);
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604E69Au, P104_1_FUNC_0604E734);

    const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 0x0080u))) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 6u;
        c.r[6] = P104_1_ADDR_06085DD4;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        tail(c, P104_1_FUNC_0601BF98);
        return;
    }

    m.st32(r13 + 32u, p104_1_scaled_base_0d00(m.ld8(r14 + 97u)));
    m.st32(r13 + 36u, P104_1_VEL_MAX);

    c.r[4] = r14;
    call(c, 0x0604E6F4u, P104_1_FUNC_0604E84C);

    c.r[4] = r14;
    call(c, 0x0604E6FAu, P104_1_FUNC_0601BCE4);
    const uint32_t target = c.r[0];
    m.st32(r13 + 4u, target);

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(target + 20u))));
    call(c, 0x0604E716u, P104_1_FUNC_0601B44C);

    const int32_t angle = static_cast<int32_t>(static_cast<int16_t>(c.r[0]));
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(angle);
    c.r[6] = 64u;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    native_0604E908(c, m, call, tail, poll);
}

/// @brief Native override for `0x06044460`.
/// @details Entry expects `r4` (entity pointer). Queries target via `0x0601A4C6(r4, 2)`;
///          if non-null, computes distance via `0x0606BEAC`, steers X/Y/Z velocities
///          (`r4 + 64`/`68`/`48`) using `0x06009F44` jitter and `±0x2000` clamping,
///          checks `0x0601ACF8` bounce, ticks `r12 + 12` cooldown and triggers attack state
///          when within range/height, or clears attack if `dist > 180`. On null target or
///          `dist > 180`, sets `r12 + 18 = 0x00DC - 30 * ld8(r4 + 97)`. Always calls
///          `0x060446AC(r4)` and integrates velocity into `r4 + 56`/`60`.
inline void native_06044460(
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
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + 0x00D4u;

    c.r[4] = r14;
    c.r[5] = 2u;
    call(c, 0x0604447Eu, P104_1_FUNC_0601A4C6);
    const uint32_t r13 = c.r[0];

    if (r13 == 0u) {
        m.st16(r14 + 126u, 0u);
        m.st16(r12 + 18u, p104_1_anim_rate_dc_minus_30(m.ld8(r14 + 97u)));
    } else {
        const int32_t self_x = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
        const int32_t self_y = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
        const int32_t targ_x = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u)));
        const int32_t targ_y = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u)));

        c.r[4] = static_cast<uint32_t>(self_x);
        c.r[5] = static_cast<uint32_t>(self_y);
        c.r[6] = static_cast<uint32_t>(targ_x);
        c.r[7] = static_cast<uint32_t>(targ_y);
        call(c, 0x0604449Eu, P104_1_FUNC_0606BEAC);
        const int16_t dist = static_cast<int16_t>(c.r[0]);

        call(c, 0x060444B0u, P104_1_FUNC_06009F44);
        const uint32_t jitter_x = static_cast<uint32_t>(self_x) + (c.r[0] & 15u);
        const bool pos_x = static_cast<uint32_t>(targ_x) > jitter_x;
        m.st32(r14 + 64u, static_cast<uint32_t>(p104_1_accel_clamp_i32(static_cast<int32_t>(m.ld32(r14 + 64u)), pos_x)));

        call(c, 0x060444F2u, P104_1_FUNC_06009F44);
        const uint32_t jitter_y = static_cast<uint32_t>(self_y) + (c.r[0] & 15u);
        const bool pos_y = static_cast<uint32_t>(targ_y) > jitter_y;
        m.st32(r14 + 68u, static_cast<uint32_t>(p104_1_accel_clamp_i32(static_cast<int32_t>(m.ld32(r14 + 68u)), pos_y)));

        const int32_t targ_z = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 24u)));
        const int32_t self_z = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u)));
        const int32_t self_h = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 12u)));
        const bool pos_z = (targ_z + 30 > self_z) || (self_h < 28);
        m.st32(r14 + 48u, static_cast<uint32_t>(p104_1_accel_clamp_i32(static_cast<int32_t>(m.ld32(r14 + 48u)), pos_z)));

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x06044594u, P104_1_FUNC_0601ACF8);
        if (c.r[0] == 2u || c.r[0] == 3u) {
            m.st32(r14 + 68u, static_cast<uint32_t>(p104_1_neg_double_i32(static_cast<int32_t>(m.ld32(r14 + 68u)))));
            m.st32(r14 + 64u, static_cast<uint32_t>(p104_1_neg_double_i32(static_cast<int32_t>(m.ld32(r14 + 64u)))));
        }

        const int16_t cd = static_cast<int16_t>(m.ld16(r12 + 12u));
        if (cd > 0) {
            m.st16(r12 + 12u, static_cast<uint16_t>(cd - 1));
        }

        if (static_cast<int16_t>(m.ld16(r12 + 12u)) == 0 &&
            static_cast<int16_t>(m.ld16(r13 + 88u)) > 0x00A0 &&
            (targ_z + 20) < self_z &&
            (targ_z + 50) > self_z &&
            dist < 12) {
            m.st16(r14 + 126u, 8u);
            m.st16(r14 + 76u, 1u);
            m.st16(r12 + 14u, m.ld16(r13 + 88u));
            m.st32(r14 + 48u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st32(r14 + 64u, 0u);
            m.st8(r12 + 20u, m.ld8(r13 + 92u));
            m.st16(r12 + 6u, static_cast<uint16_t>(self_x - targ_x));
            m.st16(r12 + 8u, static_cast<uint16_t>(self_y - targ_y));
            m.st16(r12 + 10u, static_cast<uint16_t>(self_z - targ_z));
        }

        if (dist > 0x00B4) {
            m.st16(r14 + 126u, 0u);
            m.st16(r14 + 76u, 0u);
            m.st16(r12 + 18u, p104_1_anim_rate_dc_minus_30(m.ld8(r14 + 97u)));
        }
    }

    c.r[4] = r14;
    call(c, 0x06044684u, P104_1_FUNC_060446AC);

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    c.macl = saved_macl;
    c.r[8] = saved_r8;
    c.r[9] = saved_r9;
    c.r[10] = saved_r10;
    c.r[11] = saved_r11;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
}

} // namespace

bool dispatch_0th2_p100_119_s15(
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
        case 0x0606D118u: native_0606D118(c, m, call, tail, poll); return true;
        case 0x0604E620u: native_0604E620(c, m, call, tail, poll); return true;
        case 0x06044460u: native_06044460(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
