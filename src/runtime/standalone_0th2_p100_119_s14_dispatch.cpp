/// @file standalone_0th2_p100_119_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 14.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p103_0th2_4.hpp"
#include "thor/game/p103_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0607C880`.
/// @details Rotates the three 2D vectors in `0x060885F4 + slot * 36` by angle `r4`
///          using `0x0607B7A8`/`0x0607B844`/`0x0607CB78` and copies the first two
///          vectors into `0x06087048 + (slot << 7) + {28, 32, 40, 44}`.
inline void native_0607C880(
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
    const uint32_t angle = c.r[4];
    const uint32_t mode = m.ld32(P103_4_ADDR_06086AFC);

    int8_t slot = 0;
    if (mode == 1u) {
        slot = 0;
    } else if (mode == 2u) {
        slot = 1;
    } else {
        return;
    }

    c.r[4] = angle;
    call(c, 0x0607C8C2u, P103_4_FUNC_0607B7A8);
    const uint32_t sin_val = c.r[0];

    c.r[4] = angle;
    call(c, 0x0607C8CAu, P103_4_FUNC_0607B844);
    const uint32_t cos_val = c.r[0];

    const uint32_t vec_base = p103_4_vec_base_060885F4(slot);
    const uint32_t v0_x = m.ld32(vec_base + 0u);
    const uint32_t v0_y = m.ld32(vec_base + 4u);
    const uint32_t v1_x = m.ld32(vec_base + 12u);
    const uint32_t v1_y = m.ld32(vec_base + 16u);
    const uint32_t v2_x = m.ld32(vec_base + 24u);
    const uint32_t v2_y = m.ld32(vec_base + 28u);

    auto mul_fx = [&](uint32_t ret_pc, uint32_t a, uint32_t b) -> int32_t {
        c.r[4] = a;
        c.r[5] = b;
        call(c, ret_pc, P103_4_FUNC_0607CB78);
        return static_cast<int32_t>(c.r[0]);
    };

    const int32_t p0x_a = mul_fx(0x0607C91Au, v0_x, cos_val);
    const int32_t p0x_b = mul_fx(0x0607C922u, v0_y, sin_val);
    m.st32(vec_base + 0u, static_cast<uint32_t>(p0x_a + p0x_b));

    const int32_t p0y_a = -mul_fx(0x0607C92Eu, v0_x, sin_val);
    const int32_t p0y_b = mul_fx(0x0607C938u, v0_y, cos_val);
    m.st32(vec_base + 4u, static_cast<uint32_t>(p0y_a + p0y_b));

    const int32_t p1x_a = mul_fx(0x0607C948u, v1_x, cos_val);
    const int32_t p1x_b = mul_fx(0x0607C950u, v1_y, sin_val);
    m.st32(vec_base + 12u, static_cast<uint32_t>(p1x_a + p1x_b));

    const int32_t p1y_a = -mul_fx(0x0607C962u, v1_x, sin_val);
    const int32_t p1y_b = mul_fx(0x0607C96Cu, v1_y, cos_val);
    m.st32(vec_base + 16u, static_cast<uint32_t>(p1y_a + p1y_b));

    const int32_t p2x_a = mul_fx(0x0607C97Eu, v2_x, cos_val);
    const int32_t p2x_b = mul_fx(0x0607C986u, v2_y, sin_val);
    m.st32(vec_base + 24u, static_cast<uint32_t>(p2x_a + p2x_b));

    const int32_t p2y_a = -mul_fx(0x0607C998u, v2_x, sin_val);
    const int32_t p2y_b = mul_fx(0x0607C9A2u, v2_y, cos_val);
    m.st32(vec_base + 28u, static_cast<uint32_t>(p2y_a + p2y_b));

    const uint32_t mat_base = p103_4_matrix_base_06087048(static_cast<uint16_t>(slot));
    m.st32(mat_base + 28u, m.ld32(vec_base + 0u));
    m.st32(mat_base + 32u, m.ld32(vec_base + 4u));
    m.st32(mat_base + 40u, m.ld32(vec_base + 12u));
    m.st32(mat_base + 44u, m.ld32(vec_base + 16u));
}

/// @brief Native override for `0x06038CDE`.
/// @details Entry expects `c.r[14]` = entity pointer, `c.r[0]` = timer offset, and caller-saved
///          `r14` on `@r15`. On negative timer, initializes animation/tracking at `r14 + 0x00D4`
///          and tail-calls `0x0601B6EC`. Otherwise checks range/flags via `0x0606BEE8` and
///          `0x06018BD4`, optionally tail-calling `0x0601BF98` or `0x0600E380`.
inline void native_06038CDE(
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
    const uint32_t r14 = c.r[14];
    const uint32_t r13 = r14 + 0x00D4u;
    const int32_t timer = static_cast<int16_t>(m.ld16(r14 + c.r[0]));

    if (timer < 0) {
        const uint32_t flag = m.ld8(r13 + 4u) & 1u;
        const int32_t expected_anim = static_cast<int32_t>(8u + flag);
        if (static_cast<int16_t>(m.ld16(r14 + 76u)) != expected_anim) {
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(expected_anim);
            call(c, 0x06038D32u, P103_5_FUNC_0600B1E6);
        }

        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 25u));
        const uint32_t r11 = m.ld32(r13);
        c.r[4] = r14;
        c.r[5] = r11;
        call(c, 0x06038D42u, P103_5_FUNC_0601B488);
        m.st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r11 + 16u))));
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r11 + 20u))));
        call(c, 0x06038D58u, P103_5_FUNC_0606BEAC);

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 12u))));
        c.r[6] = (c.r[0] + 26u) << 16;
        call(c, 0x06038D68u, P103_5_FUNC_0601B6E2);

        m.st32(r14 + 64u, m.ld32(r14 + 64u) + m.ld32(r14 + 16u));
        m.st32(r14 + 68u, m.ld32(r14 + 68u) + m.ld32(r14 + 20u));
        m.st16(r13 + 16u, m.ld16(r14 + 64u));
        m.st16(r13 + 18u, m.ld16(r14 + 68u));

        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 12u))));
        call(c, 0x06038D90u, P103_5_FUNC_0601B18C);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));

        const uint32_t r3 = ((m.ld8(r13 + 4u) & 1u) != 0u ? 0x0000C000u : 0u) + 0x00028000u;
        m.st32(r13 + 8u, r3);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 12u))));
        c.r[6] = r3;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_5_FUNC_0601B6EC);
        return;
    }

    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 18u))));
    call(c, 0x06038DDAu, P103_5_FUNC_0606BEE8);

    if (static_cast<int32_t>(c.r[0]) > 6 && (m.ld32(r14 + 8u) & 0x0D80u) == 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_5_FUNC_0600E380);
        return;
    }

    m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 0xEEu));
    c.r[4] = r14;
    call(c, 0x06038DF4u, P103_5_FUNC_06018BD4);

    const uint32_t state = c.r[0];
    if (state == 4u) {
        c.r[4] = r14;
        c.r[5] = 5u;
        c.r[6] = P103_5_ADDR_0608585C;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_5_FUNC_0601BF98);
        return;
    }

    if (state <= 6u) {
        c.r[4] = r14;
        c.r[5] = 5u;
        c.r[6] = P103_5_ADDR_0608585C;
        call(c, 0x06038E1Eu, P103_5_FUNC_0601BF98);
    }

    c.r[4] = r14;
    c.r[5] = 0u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, P103_5_FUNC_0600E380);
}

/// @brief Native override for `0x0604F0CE`.
/// @details Entry expects `c.r[13]` = entity pointer, `c.r[14]` = sub-struct offset (`0x00D4`),
///          and caller-saved `r13` / `r14` on `@r15`. Initializes or ticks projectile/effect
///          sub-objects, spawns radial effects via `0x0601CC22`, and pops `r13` + `r14` on exit.
inline void native_0604F0CE(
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
    const uint32_t r13 = c.r[13];
    const uint32_t r14 = c.r[14] + r13;

    if (static_cast<int16_t>(m.ld16(r13 + 0x0080u)) < 0) {
        c.r[4] = r13;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 76u))) + 1);
        call(c, 0x0604F0EAu, P103_5_FUNC_0600B1E6);

        m.st8(r13 + 7u, static_cast<uint8_t>(m.ld8(r13 + 7u) | 16u));
        m.st32(r13 + 0x00B4u, P103_5_DATA_0604FA82);
        m.st32(r13 + 0x00B0u, P103_5_DATA_0604FA48);

        c.r[4] = r14 + 12u;
        call(c, 0x0604F104u, P103_5_FUNC_0601C534);

        m.st16(r14, 0u);
        m.st16(r14 + 2u, 90u);
        m.st16(r14 + 4u, 38u);
        m.st16(r13 + 0x0080u, 38u);
        m.st16(r14 + 6u, 90u);
        m.st32(r14 + 8u, 0x0002A000u);

        c.r[4] = r13;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_5_FUNC_0604D2BE);
        return;
    }

    const int16_t t0 = static_cast<int16_t>(m.ld16(r13 + 0x0080u) - 1u);
    m.st16(r13 + 0x0080u, static_cast<uint16_t>(t0));
    if (t0 <= 0) {
        const int16_t t1 = static_cast<int16_t>(m.ld16(r14 + 4u) - 1u);
        m.st16(r14 + 4u, static_cast<uint16_t>(t1));
        m.st16(r13 + 0x0080u, static_cast<uint16_t>(p103_5_halve_toward_zero(t1)));
        m.st32(r14 + 8u, m.ld32(r14 + 8u) + 0x1D00u);

        if (static_cast<int16_t>(m.ld16(r14 + 4u)) < 0) {
            c.r[4] = r13;
            c.r[5] = 9u;
            c.r[6] = P103_5_ADDR_06085DD4;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, P103_5_FUNC_0601BF98);
            return;
        }

        call(c, 0x0604F1AEu, P103_5_FUNC_06009F44);
        const int32_t stack_arg = static_cast<int32_t>(c.r[0] & 56u) + static_cast<int16_t>(m.ld16(r13 + 88u));
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(stack_arg));
        c.r[4] = r13;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 6u))));
        c.r[6] = 0u;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(m.ld32(r14 + 8u)) >> 8);
        call(c, 0x0604F1D8u, P103_5_FUNC_0601CC22);
        c.r[15] += 4u;

        if (c.r[0] != 0u) {
            c.r[4] = c.r[0];
            c.r[5] = 51u;
            c.r[6] = 30u;
            call(c, 0x0604F1E8u, P103_5_FUNC_06013924);
        }

        const int32_t angle6 = static_cast<int16_t>(m.ld16(r14 + 6u)) + 0x0080;
        m.st16(r14 + 6u, static_cast<uint16_t>(angle6));
        const int32_t cur6 = static_cast<int16_t>(m.ld16(r14 + 6u));
        m.st16(r14 + 6u, static_cast<uint16_t>(p103_5_wrap_angle_180(cur6)));
    }

    if ((m.ld16(P103_5_ADDR_06088B0A) & 31u) == 0u && static_cast<int16_t>(m.ld16(r14)) < 8) {
        c.r[4] = r14 + 12u;
        c.r[5] = 37u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 2u))));
        call(c, 0x0604F21Au, P103_5_FUNC_0601C53A);

        const int32_t angle2 = static_cast<int16_t>(m.ld16(r14 + 2u)) + 0x00E1;
        m.st16(r14 + 2u, static_cast<uint16_t>(angle2));
        const int32_t cur2 = static_cast<int16_t>(m.ld16(r14 + 2u));
        m.st16(r14 + 2u, static_cast<uint16_t>(p103_5_wrap_angle_180(cur2)));

        m.st16(r14, static_cast<uint16_t>(m.ld16(r14) + 1u));
        c.r[4] = r13;
        c.r[5] = 122u;
        c.r[6] = 0x00F0u;
        call(c, 0x0604F23Eu, P103_5_FUNC_06013924);
    }

    if ((m.ld16(P103_5_ADDR_06088B0A) & 1u) != 0u) {
        c.r[4] = r14 + 12u;
        c.r[5] = 3u;
        call(c, 0x0604F250u, P103_5_FUNC_0601C638);

        c.r[4] = r14 + 12u;
        c.r[5] = 0xFFFFFFFFu;
        call(c, 0x0604F25Au, P103_5_FUNC_0601C594);

        c.r[4] = r14 + 12u;
        c.r[5] = 1u;
        call(c, 0x0604F264u, P103_5_FUNC_0601C558);

        const int32_t next2 = static_cast<int16_t>(m.ld16(r14 + 2u)) + 1;
        m.st16(r14 + 2u, static_cast<uint16_t>(p103_5_wrap_angle_180(next2)));
    }

    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace

bool dispatch_0th2_p100_119_s14(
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
        case 0x0607C880u: native_0607C880(c, m, call, tail, poll); return true;
        case 0x06038CDEu: native_06038CDE(c, m, call, tail, poll); return true;
        case 0x0604F0CEu: native_0604F0CE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
