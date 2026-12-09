/// @file standalone_0th2_p100_119_s9_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 9.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p102_0th2_3.hpp"
#include "thor/game/p102_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060639FE`.
/// @details Handles negative `r14 + 0x0080` initialization via `0x06063772` and
///          `0x0601B6E2`, otherwise steps movement/dash state machine via `0x060637A8`,
///          `0x0606472E`, and `0x060648F2`.
inline void native_060639FE(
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
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;

    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        call(c, 0x06063A18u, P102_3_FUNC_06063772);
        m.st16(r13 + 22u, 20u);
        m.st16(r13 + 20u, static_cast<uint16_t>(p102_3_init_cooldown(m.ld8(r14 + 97u))));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
        c.r[6] = 0x0000B000u;
        call(c, 0x06063A36u, P102_3_FUNC_0601B6E2);
        m.st16(r14 + 88u, 0x00A0u);
        m.st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14;
        c.r[5] = 103u;
        c.r[6] = 30u;
        tail(c, P102_3_FUNC_06013924);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06063A56u, P102_3_FUNC_060637A8);
    if (c.r[0] != 0u) {
        return;
    }

    if (m.ld16(r13 + 20u) == 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 22u))));
        call(c, 0x06063A82u, P102_3_FUNC_0606472E);
        c.r[4] = r14;
        c.r[5] = 3u;
        c.r[6] = 0x0100u;
        tail(c, P102_3_FUNC_060648F2);
        return;
    }

    if (m.ld16(r13 + 22u) == 0u) {
        const int16_t t20 = static_cast<int16_t>(m.ld16(r13 + 20u) - 1u);
        m.st16(r13 + 20u, static_cast<uint16_t>(t20));
        if (t20 > 0) {
            return;
        }
        m.st16(r13 + 20u, 0u);
        const uint32_t speed = p102_3_speed_param(m.ld8(r14 + 97u));
        c.r[15] -= 4u;
        m.st32(c.r[15], speed);
        c.r[4] = r14;
        call(c, 0x06063AE2u, P102_3_FUNC_0601BCE4);
        const uint32_t r12 = c.r[0];

        c.r[4] = r14;
        c.r[5] = r12;
        call(c, 0x06063AECu, P102_3_FUNC_0601B488);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));

        c.r[4] = r14;
        c.r[5] = c.r[0];
        c.r[6] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        call(c, 0x06063AF8u, P102_3_FUNC_0601B6E2);

        const int32_t dur_add = p102_3_scale_3_div_4_trunc(static_cast<int16_t>(m.ld16(r12 + 36u)));
        const int32_t base_dur = static_cast<int16_t>(m.ld16(r12 + 24u));
        m.st16(r13 + 22u, static_cast<uint16_t>(base_dur + dur_add));
        c.r[4] = r14;
        c.r[5] = 126u;
        c.r[6] = 30u;
        tail(c, P102_3_FUNC_06013924);
        return;
    }

    m.st16(r13 + 22u, static_cast<uint16_t>(m.ld16(r13 + 22u) - 1u));
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14;
    c.r[5] = 3u;
    c.r[6] = 0x00C8u;
    tail(c, P102_3_FUNC_060648F2);
}

/// @brief Native override for `0x0606D764`.
/// @details Periodically scans the 43-entry entity array at `0x060887B0` for type `78`
///          (outside state `5..6`), activates it and returns early; otherwise spawns
///          randomized effects via `0x0601CC22`, updates `local_sub` via `0x0601C558`,
///          handles timer milestones `2` and `90`, and tail-calls `0x0601A854`.
inline void native_0606D764(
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
    const uint32_t r12 = c.r[4];
    const uint32_t local_sub = r12 + 0x00D4u;

    if ((m.ld16(P102_4_ADDR_06088B0A) & 7u) == 0u) {
        uint32_t r14 = P102_4_ADDR_060887B0;
        for (int32_t i = P102_4_ENTITY_ARRAY_COUNT; i > 0; --i) {
            const int16_t type = static_cast<int16_t>(m.ld16(r14));
            const int16_t state = static_cast<int16_t>(m.ld16(r14 + 126u));
            if (type == 78 && (state < 5 || state > 6)) {
                m.st16(r14 + 126u, 6u);
                m.st16(r14 + 76u, 2u);
                m.st16(r14 + 128u, 9u);
                m.st32(r14 + 48u, 0u);
                m.st8(r14 + 92u, 0u);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));

                call(c, 0x0606D7C8u, P102_4_FUNC_06009F44);
                c.r[4] = r14;
                c.r[5] = 0x0098u + (c.r[0] & 3u);
                c.r[6] = 32u;
                call(c, 0x0606D7D4u, P102_4_FUNC_06013924);

                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 8u));
                m.st32(r14 + 48u, 0u);
                m.st16(r14 + 106u, 0u);
                m.st8(r14 + 98u, 0u);
                m.st8(r14 + 102u, 0u);
                m.st16(r14 + 138u, 4u);
                m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 0xF7u));
                return;
            }
            r14 += P102_4_ENTITY_STRIDE;
            if (i > 1) {
                poll();
            }
        }
    }

    if ((m.ld16(P102_4_ADDR_06088B0A) & 3u) == 0u) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 0x0164u);
        call(c, 0x0606D82Cu, P102_4_FUNC_06009F44);

        c.r[15] -= 4u;
        m.st32(c.r[15], c.r[0] & 31u);
        call(c, 0x0606D834u, P102_4_FUNC_06009F44);

        const uint32_t popped_r6 = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = r12;
        c.r[5] = static_cast<uint32_t>(p102_4_rand_offset_neg150(c.r[0]));
        c.r[6] = popped_r6;
        c.r[7] = 0x0600u;
        call(c, 0x0606D844u, P102_4_FUNC_0601CC22);
        c.r[15] += 4u;

        if ((m.ld16(P102_4_ADDR_06088B0A) & 15u) == 0u) {
            c.r[4] = r12;
            c.r[5] = 54u;
            c.r[6] = 32u;
            call(c, 0x0606D854u, P102_4_FUNC_06013924);
        }
    }

    c.r[4] = m.ld32(local_sub + 16u);
    c.r[5] = 2u;
    call(c, 0x0606D85Eu, P102_4_FUNC_0601C558);

    if (static_cast<int16_t>(m.ld16(r12 + 0x0080u)) == 2) {
        c.r[4] = P102_4_ADDR_06088D14;
        c.r[5] = 35u;
        c.r[6] = 0x00FFu;
        call(c, 0x0606D86Eu, P102_4_FUNC_06013924);
        m.st8(local_sub + 44u, 0u);
        m.st16(m.ld32(local_sub + 16u) - 2u, 0u);
    }

    if (static_cast<int16_t>(m.ld16(r12 + 0x0080u)) == 90) {
        c.r[4] = 0u;
        call(c, 0x0606D88Au, P102_4_FUNC_06018176);
        c.r[4] = 1u;
        call(c, 0x0606D890u, P102_4_FUNC_06018176);
    }

    if ((m.ld16(P102_4_ADDR_06088B0A) & 7u) == 0u) {
        m.st8(P102_4_ADDR_06088B0F, 6u);
    }

    c.r[4] = r12;
    c.r[5] = 0u;
    c.r[6] = 0u;
    tail(c, P102_4_FUNC_0601A854);
}

/// @brief Native override for `0x06054574`.
/// @details Initializes on negative `r4 + 0x0080`, clears and spawns `0x0601CB3E` when
///          `r4 + 118` is non-zero, or when `(ld16(0x06088B0A) & 3) == 2` spawns a child
///          entity via `0x06019344`, copies/orients it, and tail-calls `0x0601BF98`.
inline void native_06054574(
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
    const uint32_t r12 = c.r[4];
    const uint32_t r11 = r12 + 0x00D4u;

    if (static_cast<int16_t>(m.ld16(r12 + 0x0080u)) < 0) {
        m.st16(r12 + 118u, 0u);
        call(c, 0x06054596u, P102_4_FUNC_06009F44);
        c.r[4] = c.r[0] & 7u;
        call(c, 0x0605459Eu, P102_4_FUNC_0601B348);
        m.st16(r11 + 6u, static_cast<uint16_t>(c.r[0]));
        return;
    }

    if (static_cast<int16_t>(m.ld16(r12 + 118u)) != 0) {
        m.st16(r12, 0u);
        c.r[15] -= 4u;
        m.st32(c.r[15], 0x02A8u);
        c.r[4] = r12;
        c.r[5] = 0u;
        c.r[6] = 0u;
        c.r[7] = 0u;
        call(c, 0x060545BAu, P102_4_FUNC_0601CB3E);
        c.r[15] += 4u;
        return;
    }

    if ((m.ld16(P102_4_ADDR_06088B0A) & 3u) != 2u) {
        return;
    }

    c.r[4] = 1u;
    call(c, 0x060545F2u, P102_4_FUNC_06019344);
    const uint32_t r14 = c.r[0];
    if (r14 == 0u) {
        return;
    }

    // `0x0606DF28` expects custom register args: r0=size, r1=dst, r2=src.
    c.r[0] = P102_4_ENTITY_STRIDE;
    c.r[1] = r14;
    c.r[2] = r12;
    call(c, 0x06054606u, P102_4_FUNC_0606DF28);

    const int16_t angle = p102_4_wrap_angle_step(static_cast<int16_t>(m.ld16(r11 + 6u)));
    m.st16(r11 + 6u, static_cast<uint16_t>(angle));

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(angle));
    c.r[6] = 0x00380000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 88u))));
    call(c, 0x06054658u, P102_4_FUNC_0601B6EC);

    m.st32(r14 + 16u, m.ld32(r14 + 16u) + m.ld32(r14 + 64u));
    m.st32(r14 + 20u, m.ld32(r14 + 20u) + m.ld32(r14 + 68u));
    const uint16_t z = static_cast<uint16_t>(m.ld16(r14 + 24u) + m.ld16(r12 + 36u));
    m.st16(r14 + 24u, z);
    m.st16(r14 + 42u, z);

    c.r[4] = r14;
    call(c, 0x06054684u, P102_4_FUNC_0600DEDC);
    call(c, 0x0605468Au, P102_4_FUNC_06009F44);

    const int16_t new_hp = static_cast<int16_t>(
        static_cast<int32_t>(c.r[0] & 31u) +
        static_cast<int32_t>(static_cast<int16_t>(m.ld16(r12 + 88u))) - 15);
    m.st16(r14 + 88u, static_cast<uint16_t>(new_hp));
    m.st16(r14 + 90u, static_cast<uint16_t>(new_hp));

    c.r[4] = 8u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    call(c, 0x060546ACu, P102_4_FUNC_0600406C);
    m.st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = 6u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    call(c, 0x060546BCu, P102_4_FUNC_0600406C);
    m.st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(angle));
    c.r[6] = 0x00064000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    call(c, 0x060546D0u, P102_4_FUNC_0601B6EC);

    c.r[4] = 0x00068000u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(new_hp));
    call(c, 0x060546DAu, P102_4_FUNC_06004076);
    m.st32(r14 + 48u, c.r[0]);

    call(c, 0x060546E0u, P102_4_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = p102_4_rand_frame_anim(c.r[0]);
    call(c, 0x060546F6u, P102_4_FUNC_0600B1E6);

    c.r[4] = r14;
    c.r[5] = 23u;
    c.r[6] = P102_4_ADDR_06085EE0;
    tail(c, P102_4_FUNC_0601BF98);
}

} // namespace

bool dispatch_0th2_p100_119_s9(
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
        case 0x060639FEu: native_060639FE(c, m, call, tail, poll); return true;
        case 0x0606D764u: native_0606D764(c, m, call, tail, poll); return true;
        case 0x06054574u: native_06054574(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
