/// @file standalone_0th2_p100_119_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 8.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p102_0th2_2.hpp"
#include "thor/game/p102_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0604F282`.
/// @details Initializes on negative `ld16(r14 + 0x0080)`, decrements timer each frame,
///          spawns final burst via `0x0601CB3E` on expiry, or runs periodic `0x0601CC22`
///          effects, wraps angle at `r13 + 6`, and tail-calls `0x0601C558`.
inline void native_0604F282(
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
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 16u));
        m.st16(r13, 1u);
        m.st16(r14 + 0x0080u, 30u);
        return;
    }

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer <= 0) {
        c.r[4] = r14;
        c.r[5] = 33u;
        c.r[6] = 0x00FFu;
        call(c, 0x0604F2ECu, P102_2_FUNC_06013924);

        c.r[4] = r14;
        c.r[5] = 1u;
        call(c, 0x0604F2F4u, P102_2_FUNC_0601A7C0);

        const int32_t stack_arg = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))) * 3;
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(stack_arg));
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = 0u;
        c.r[7] = 0u;
        call(c, 0x0604F30Cu, P102_2_FUNC_0601CB3E);
        c.r[15] += 4u;
        return;
    }

    int32_t r3_val = 0;
    if ((m.ld16(P102_2_ADDR_06088B0A) & 1u) != 0u) {
        const int32_t r8 = p102_2_div2_trunc(static_cast<int16_t>(m.ld16(r14 + 88u)));
        call(c, 0x0604F32Cu, P102_2_FUNC_06009F44);
        r3_val = r8 - static_cast<int32_t>(c.r[0] & 56u);
    } else {
        const int32_t r8 = static_cast<int16_t>(m.ld16(r14 + 88u));
        call(c, 0x0604F33Cu, P102_2_FUNC_06009F44);
        r3_val = r8 + static_cast<int32_t>(c.r[0] & 56u);
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], static_cast<uint32_t>(r3_val));
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))));
    c.r[6] = 0u;
    c.r[7] = 0x08A0u;
    call(c, 0x0604F356u, P102_2_FUNC_0601CC22);
    c.r[15] += 4u;

    if (c.r[0] != 0u) {
        c.r[4] = c.r[0];
        c.r[5] = 51u;
        c.r[6] = 20u;
        call(c, 0x0604F366u, P102_2_FUNC_06013924);
    }

    const int16_t next_angle = p102_2_wrap_angle_180(static_cast<int16_t>(m.ld16(r13 + 6u)));
    m.st16(r13 + 6u, static_cast<uint16_t>(next_angle));

    c.r[4] = r13 + 12u;
    c.r[5] = 3u;
    call(c, 0x0604F388u, P102_2_FUNC_0601C638);

    c.r[4] = r13 + 12u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(-1));
    call(c, 0x0604F392u, P102_2_FUNC_0601C594);

    c.r[4] = r13 + 12u;
    c.r[5] = 1u;
    tail(c, P102_2_FUNC_0601C558);
}

/// @brief Native override for `0x06048CD0`.
/// @details Transitions entity state from 33 to 58 when bit 0 of `r14 + 5` is set,
///          allocates and populates an 8-pair (16-slot) descriptor table at `r13 + 24`,
///          then ticks the countdown at `r14 + 0x0080` while state == 58.
inline void native_06048CD0(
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

    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 33 && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 76u, 58u);
        m.st32(r14 + 176u, P102_3_FUNC_06048DE6);
        m.st32(r14 + 180u, P102_3_FUNC_06048E44);
        c.r[4] = r14;
        call(c, 0x06048D00u, P102_3_FUNC_060138C0);

        uint32_t r4 = c.r[0];
        if (r4 != 0u) {
            int32_t r5 = static_cast<int16_t>(0xFF4Du); // -179
            int32_t r1 = 16;
            m.st16(r4, 0xFFFEu);
            r4 += 2u;
            m.st32(r13 + 24u, r4);
            do {
                r1 -= 2;
                m.st16(r4, 0u);
                r4 += 2u;
                m.st16(r4, 90u);
                r4 += 2u;
                m.st16(r4, static_cast<uint16_t>(r5));
                r4 += 2u;
                r5 += 22;
                m.st16(r4, 0u);
                r4 += 2u;
                m.st16(r4, 90u);
                r4 += 2u;
                m.st16(r4, static_cast<uint16_t>(r5));
                r4 += 2u;
                r5 += 22;
                poll();
            } while (r1 != 0);
            m.st16(r4, 0xFFFFu);
            m.st16(r14 + 0x0080u, 120u);
        }
        c.r[4] = r4;
        call(c, 0x06048D4Au, P102_3_FUNC_06014C64);
    }

    if (static_cast<int16_t>(m.ld16(r14 + 76u)) != 58) {
        return;
    }

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer == 0) {
        c.r[15] -= 4u;
        m.st32(c.r[15], 0x0300u);
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = 0u;
        c.r[7] = 0u;
        call(c, 0x06048DBCu, P102_3_FUNC_0601CB3E);
        c.r[15] += 4u;

        c.r[4] = r14;
        c.r[5] = 33u;
        c.r[6] = 32u;
        call(c, 0x06048DC8u, P102_3_FUNC_06013924);

        m.st16(m.ld32(r13 + 24u) - 2u, 0u);
        c.r[4] = r14;
        c.r[5] = 0u;
        tail(c, P102_3_FUNC_0601A7C0);
        return;
    }

    c.r[4] = m.ld32(r13 + 24u);
    c.r[5] = 4u;
    call(c, 0x06048D68u, P102_3_FUNC_0601C558);

    c.r[4] = m.ld32(r13 + 24u);
    c.r[5] = 0xFFFFFFFFu;
    c.r[6] = 0u;
    call(c, 0x06048D72u, P102_3_FUNC_0601C5D0);

    if ((m.ld16(r14 + 0x0080u) & 15u) == 0u) {
        c.r[4] = m.ld32(r13 + 24u);
        c.r[5] = 16u;
        call(c, 0x06048D82u, P102_3_FUNC_0601C638);
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], 0x00C0u);
    c.r[4] = r14;
    c.r[5] = 80u;
    c.r[6] = 96u;
    c.r[7] = 0u;
    call(c, 0x06048D92u, P102_3_FUNC_0601CB3E);
    c.r[15] += 4u;

    if ((m.ld16(r14 + 0x0080u) & 7u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 30u;
        c.r[6] = 32u;
        tail(c, P102_3_FUNC_06013924);
    }
}

/// @brief Native override for `0x06062FFC`.
/// @details Initializes entity state when `r14 + 0x0080 < 0`, otherwise decrements
///          the timer, checks `0x0600E384` (tail-calling `0x0601BF98` on hit/timeout),
///          targets the player when `r13 + 24` expires, and updates position/animation.
inline void native_06062FFC(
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
        c.r[5] = 15u;
        call(c, 0x0606301Cu, P102_3_FUNC_0600B1E6);
        m.st8(r14 + 95u, 6u);
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 25u));
        m.st32(r14 + 8u, 0u);
        c.r[4] = r14;
        c.r[5] = 96u;
        call(c, 0x06063032u, P102_3_FUNC_06062F4C);
        m.st16(r13 + 24u, 32u);
        m.st16(r14 + 88u, 96u);
        m.st16(r14 + 90u, 96u);
        return;
    }

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    bool tail_1bf98 = (timer <= 0) || ((m.ld32(r14 + 8u) & 0x1F80u) != 0u);
    if (!tail_1bf98) {
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[6] = P102_3_FUNC_06062F12;
        call(c, 0x06063062u, P102_3_FUNC_0600E384);
        tail_1bf98 = (static_cast<int32_t>(c.r[0]) > 0);
    }
    if (tail_1bf98) {
        c.r[4] = r14;
        c.r[5] = 17u;
        c.r[6] = P102_3_ADDR_06086130;
        tail(c, P102_3_FUNC_0601BF98);
        return;
    }

    if (m.ld16(r13 + 24u) != 0u) {
        const int16_t sub_timer = static_cast<int16_t>(m.ld16(r13 + 24u) - 1u);
        m.st16(r13 + 24u, static_cast<uint16_t>(sub_timer));
        if (sub_timer == 0) {
            c.r[4] = r14;
            call(c, 0x06063092u, P102_3_FUNC_0601BCE4);
            const uint32_t r12 = c.r[0];

            c.r[4] = r14;
            c.r[5] = r12;
            call(c, 0x0606309Cu, P102_3_FUNC_0601B488);
            m.st16(r13 + 8u, static_cast<uint16_t>(c.r[0]));

            const int32_t r7_val = static_cast<int16_t>(m.ld16(r12 + 24u)) +
                                   static_cast<int16_t>(m.ld16(r12 + 36u));
            c.r[15] -= 4u;
            m.st32(c.r[15], static_cast<uint32_t>(r7_val));
            c.r[4] = r14;
            c.r[5] = r12;
            call(c, 0x060630B2u, P102_3_FUNC_0601AA14);

            c.r[6] = c.r[0];
            c.r[4] = 0u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u))));
            c.r[7] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            call(c, 0x060630C0u, P102_3_FUNC_0601B44C);
            m.st16(r13 + 10u, static_cast<uint16_t>(c.r[0]));

            c.r[4] = r14;
            c.r[5] = 0x02E0u;
            call(c, 0x060630C8u, P102_3_FUNC_06062F4C);
            m.st16(r13 + 26u, 0u);
        }
    }

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r13 + 12u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r13 + 16u));
    m.st32(r14 + 52u, m.ld32(r14 + 52u) + m.ld32(r13 + 20u));
    c.r[4] = r14;
    c.r[5] = 2u;
    c.r[6] = 0x0100u;
    call(c, 0x060630EEu, P102_3_FUNC_060648F2);

    if (m.ld16(r13 + 24u) == 0u) {
        const int16_t t26 = static_cast<int16_t>(m.ld16(r13 + 26u) - 1u);
        m.st16(r13 + 26u, static_cast<uint16_t>(t26));
        if (t26 <= 0) {
            c.r[4] = r14;
            c.r[5] = 48u;
            c.r[6] = 30u;
            call(c, 0x0606310Au, P102_3_FUNC_06013924);
            m.st16(r13 + 26u, 10u);
        }
    }
}

} // namespace

bool dispatch_0th2_p100_119_s8(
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
        case 0x0604F282u: native_0604F282(c, m, call, tail, poll); return true;
        case 0x06048CD0u: native_06048CD0(c, m, call, tail, poll); return true;
        case 0x06062FFCu: native_06062FFC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
