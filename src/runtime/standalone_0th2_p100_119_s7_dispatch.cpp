/// @file standalone_0th2_p100_119_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 7.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p102_0th2_1.hpp"
#include "thor/game/p102_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06048534`.
/// @details Updates entity timers at `r14 + 88`/`r14 + 90`, optionally spawns randomized
///          effects via `0x06009F44` and `0x0601CC22`, triggers `0x06013924`/`0x0601CB3E`
///          when `ld16(r14 + 0x0080) == 10`, and tail-calls `0x0601A854`.
inline void native_06048534(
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

    if (static_cast<int16_t>(m.ld16(r14 + 88u)) > 50) {
        if ((m.ld16(P102_1_ADDR_06088B0A) & 9u) == 0u) {
            const int32_t t0 = static_cast<int16_t>(m.ld16(r14 + 0x0080u));
            const int32_t t1 = static_cast<int16_t>(m.ld16(r14 + 88u));
            const uint32_t arg0 = static_cast<uint32_t>(t0 + t1 - 50);
            c.r[15] -= 4u;
            m.st32(c.r[15], arg0);
            call(c, 0x0604855Eu, P102_1_FUNC_06009F44);

            const uint32_t arg1 = (c.r[0] & 15u) << 1;
            c.r[15] -= 4u;
            m.st32(c.r[15], arg1);
            call(c, 0x0604856Au, P102_1_FUNC_06009F44);

            const uint32_t popped_arg1 = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(p102_1_neg_scaled_offset(c.r[0]));
            c.r[6] = popped_arg1;
            c.r[7] = 0x0200u;
            call(c, 0x0604857Eu, P102_1_FUNC_0601CC22);
            c.r[15] += 4u;

            if ((m.ld16(P102_1_ADDR_06088B0A) & 3u) == 0u) {
                c.r[4] = r14;
                c.r[5] = 65u;
                c.r[6] = 32u;
                call(c, 0x06048592u, P102_1_FUNC_06013924);
            }
        }
        m.st16(r14 + 88u, static_cast<uint16_t>(m.ld16(r14 + 88u) - 1u));
        m.st16(r14 + 90u, static_cast<uint16_t>(m.ld16(r14 + 90u) - 1u));
    }

    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) == 10) {
        c.r[4] = r14;
        c.r[5] = 31u;
        c.r[6] = 32u;
        call(c, 0x060485B4u, P102_1_FUNC_06013924);

        c.r[15] -= 4u;
        m.st32(c.r[15], 100u);
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[6] = 1u;
        c.r[7] = 1u;
        call(c, 0x060485C4u, P102_1_FUNC_0601CB3E);
        c.r[15] += 4u;
    }

    m.st32(r14 + 48u, m.ld32(r14 + 48u) + 0x0000B000u);
    c.r[4] = r14;
    c.r[5] = 2u;
    c.r[6] = 1u;
    tail(c, P102_1_FUNC_0601A854);
}

/// @brief Native override for `0x0604AEB2`.
/// @details Decrements `r14 + 0x0080`: when zero, resets state fields and tail-calls
///          `0x06013924`; otherwise updates sub-object at `r14 + 0x00D4`, spawns effects,
///          and ticks the secondary counter at `r13 + 28`/`r13 + 30`.
inline void native_0604AEB2(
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

    const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
    if (timer == 0) {
        m.st16(r14 + 126u, 32u);
        m.st16(r14 + 76u, 75u);
        m.st32(r14 + 176u, 0u);
        m.st32(r14 + 180u, 0u);
        c.r[4] = r14;
        c.r[5] = 0x00C8u;
        c.r[6] = 34u;
        tail(c, P102_1_FUNC_06013924);
        return;
    }

    c.r[4] = m.ld32(r13 + 24u);
    c.r[5] = 4u;
    call(c, 0x0604AEFAu, P102_1_FUNC_0601C558);

    c.r[4] = m.ld32(r13 + 24u);
    c.r[5] = 1u;
    call(c, 0x0604AF02u, P102_1_FUNC_0601C594);

    if ((m.ld16(r14 + 0x0080u) & 15u) == 0u) {
        c.r[4] = m.ld32(r13 + 24u);
        c.r[5] = 8u;
        call(c, 0x0604AF12u, P102_1_FUNC_0601C638);
        if (static_cast<int16_t>(m.ld16(r13 + 32u)) < 0x234F) {
            m.st16(r13 + 32u, static_cast<uint16_t>(m.ld16(r13 + 32u) + 1u));
        }
    }

    c.r[15] -= 4u;
    m.st32(c.r[15], 0x00C0u);
    c.r[4] = r14;
    c.r[5] = 96u;
    c.r[6] = 0x0080u;
    c.r[7] = 0u;
    call(c, 0x0604AF34u, P102_1_FUNC_0601CB3E);
    c.r[15] += 4u;

    if ((m.ld16(r14 + 0x0080u) & 7u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 30u;
        c.r[6] = 32u;
        call(c, 0x0604AF48u, P102_1_FUNC_06013924);
    }

    if (m.ld16(r13 + 28u) != 0u) {
        const int16_t sub_timer = static_cast<int16_t>(m.ld16(r13 + 30u) - 1u);
        m.st16(r13 + 30u, static_cast<uint16_t>(sub_timer));
        if (sub_timer == 0) {
            c.r[4] = m.ld32(r13 + 24u);
            c.r[5] = 0u;
            c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(-45));
            call(c, 0x0604AF64u, P102_1_FUNC_0601C53A);
            m.st16(r13 + 28u, static_cast<uint16_t>(m.ld16(r13 + 28u) - 1u));
            m.st16(r13 + 30u, 22u);
        }
    }
}

/// @brief Native override for `0x06043FDE`.
/// @details Ticks timer at `r14 + 0x0080` when `ld32(r14 + 12) == 0`, transitions
///          state fields at `r14 + 76`/`r14 + 126`/`r14 + 0x0080` on expiry based on
///          `ld32(r14 + 0x00BC)` bit 31 and `ld16(r14 + 138)` bit 2, and when state
///          `ld16(r14 + 76) == 9` advances `r14 + 48` and spawns randomized effects.
inline void native_06043FDE(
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

    if (m.ld32(r14 + 12u) == 0u) {
        const int16_t timer = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(timer));
        if (timer < 0) {
            if ((m.ld32(r14 + 0x00BCu) & 0x80000000u) != 0u) {
                m.st16(r14 + 106u, 0u);
                m.st16(r14 + 126u, 12u);
                const uint16_t next_state = ((m.ld16(r14 + 138u) & 4u) != 0u) ? 9u : 6u;
                m.st16(r14 + 76u, next_state);
                m.st16(r14 + 0x0080u, 60u);
            } else {
                m.st16(r14 + 126u, 13u);
                const uint16_t next_state = ((m.ld16(r14 + 138u) & 4u) != 0u) ? 8u : 7u;
                m.st16(r14 + 76u, next_state);
                m.st16(r14 + 0x0080u, 90u);
            }
        }
    }

    if (m.ld16(r14 + 76u) != 9u) {
        return;
    }

    m.st32(r14 + 48u, m.ld32(r14 + 48u) + 0x00008000u);
    if ((m.ld16(P102_2_ADDR_06088B0A) & 6u) != 0u) {
        return;
    }

    // Push 100 as stack argument for 0x0601CC22 (kept across two 0x06009F44 calls).
    c.r[15] -= 4u;
    m.st32(c.r[15], 100u);
    call(c, 0x0604406Au, P102_2_FUNC_06009F44);

    const uint32_t arg_r6 = (c.r[0] & 15u) << 1;
    c.r[15] -= 4u;
    m.st32(c.r[15], arg_r6);
    call(c, 0x06044076u, P102_2_FUNC_06009F44);

    const uint32_t popped_r6 = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(p102_2_neg_scaled_offset(c.r[0]));
    c.r[6] = popped_r6;
    c.r[7] = 0x0200u;
    call(c, 0x0604408Au, P102_2_FUNC_0601CC22);
    c.r[15] += 4u;

    if ((m.ld16(P102_2_ADDR_06088B0A) & 3u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 65u;
        c.r[6] = 32u;
        tail(c, P102_2_FUNC_06013924);
    }
}

/// @brief Native override for `0x0603CD30`.
/// @details When `ld16(r14 + 0x0080) < 0`, initializes entity state and sub-object at
///          `r14 + 0x00D4`, calls setup helpers, and tail-calls `0x0601B6E2`. Otherwise
///          runs `0x0603D058` and integrates velocity into position when it returns 0.
inline void native_0603CD30(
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
        const uint32_t r12 = m.ld32(r13 + 20u);

        c.r[4] = r14;
        c.r[5] = 1u;
        call(c, 0x0603CD4Eu, P102_2_FUNC_0600B1E6);

        m.st32(r13, m.ld32(r13) & 0xFFFBFFFEu);
        m.st32(r14 + 8u, 0u);
        m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 9u));
        m.st32(r14 + 48u, 0u);
        m.st32(r14 + 24u, m.ld32(r14 + 24u) + 0x00010000u);

        c.r[4] = r14;
        call(c, 0x0603CD70u, P102_2_FUNC_0600DEDC);

        const int32_t half_w = p102_2_div2_trunc(static_cast<int16_t>(m.ld16(r12 + 36u)));
        const int32_t r7_saved = static_cast<int16_t>(m.ld16(r12 + 24u)) + half_w;
        c.r[15] -= 4u;
        m.st32(c.r[15], static_cast<uint32_t>(r7_saved));
        c.r[4] = r14;
        c.r[5] = r12;
        call(c, 0x0603CD8Cu, P102_2_FUNC_0601AA14);

        const uint32_t popped_r7 = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = 0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u))));
        c.r[6] = c.r[0];
        c.r[7] = popped_r7;
        call(c, 0x0603CD9Au, P102_2_FUNC_0601B44C);

        const int32_t r5_arg = static_cast<int16_t>(c.r[0]);
        const uint32_t r6_arg = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 12) + 0x00013600u;
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(r5_arg);
        c.r[6] = r6_arg;
        c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 8u))));
        call(c, 0x0603CDBAu, P102_2_FUNC_0601B6EC);

        m.st32(r13 + 16u, m.ld32(r14 + 68u));
        c.r[4] = r14;
        c.r[5] = r12;
        call(c, 0x0603CDC8u, P102_2_FUNC_0601B488);

        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
        c.r[6] = m.ld32(r14 + 64u);
        tail(c, P102_2_FUNC_0601B6E2);
        return;
    }

    c.r[4] = r14;
    call(c, 0x0603CDE6u, P102_2_FUNC_0603D058);
    if (c.r[0] == 0u) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        m.st32(r14 + 52u, m.ld32(r14 + 52u) + m.ld32(r13 + 16u));
    }
}

} // namespace

bool dispatch_0th2_p100_119_s7(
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
        case 0x06048534u: native_06048534(c, m, call, tail, poll); return true;
        case 0x0604AEB2u: native_0604AEB2(c, m, call, tail, poll); return true;
        case 0x06043FDEu: native_06043FDE(c, m, call, tail, poll); return true;
        case 0x0603CD30u: native_0603CD30(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
