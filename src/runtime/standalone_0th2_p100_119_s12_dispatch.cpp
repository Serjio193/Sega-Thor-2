/// @file standalone_0th2_p100_119_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 12.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p103_0th2_2.hpp"
#include "thor/game/p103_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06050A82`.
/// @details Entry expects `r14` already pushed by the caller/shared prologue and `r0`
///          holding the signed 16-bit field offset in `r14`. Pushes `pr` on entry and
///          pops `pr` and `r14` on all exits/tail-jumps.
///          If `ld16(r14 + r0) < 0`, calls `0x0600B1E6(r14, 14)`, sets `r14 + 48 = 0x0008B000`,
///          and tail-jumps to `0x06018AE0`. Otherwise calls `0x06018AFE(r14)` and
///          dispatches on `r0` (0, 1, or 2/4/6).
inline void native_06050A82(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    const uint32_t r14 = c.r[14];
    const int16_t check_val = static_cast<int16_t>(m.ld16(r14 + c.r[0]));

    auto pop_pr_r14 = [&]() {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
    };

    if (check_val < 0) {
        c.r[5] = 14u;
        c.r[4] = r14;
        call(c, 0x06050A92u, P103_2_FUNC_0600B1E6);
        c.r[4] = r14;
        m.st32(r14 + 48u, P103_2_VAL_0008B000);
        pop_pr_r14();
        tail(c, P103_2_FUNC_06018AE0);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06050AA6u, P103_2_FUNC_06018AFE);

    switch (c.r[0]) {
    case 0u: {
        const int16_t cur_82 = static_cast<int16_t>(m.ld16(r14 + 82u));
        const int16_t flag_128 = static_cast<int16_t>(m.ld16(r14 + 128u));
        if (cur_82 == p103_2_select_phase_target(flag_128)) {
            m.st16(r14 + 80u, 2u);
        }
        pop_pr_r14();
        return;
    }
    case 1u: {
        m.st16(r14 + 128u, 1u);
        m.st16(r14 + 82u, 4u);
        m.st16(r14 + 80u, 1u);
        pop_pr_r14();
        return;
    }
    case 2u:
    case 4u:
    case 6u: {
        m.st8(r14 + 7u, p103_2_clear_bit4(m.ld8(r14 + 7u)));
        c.r[6] = P103_2_ADDR_06085E34;
        const uint16_t flag_114 = m.ld16(r14 + 114u);
        c.r[4] = r14;
        c.r[5] = p103_2_select_tail_arg5(flag_114);
        pop_pr_r14();
        tail(c, P103_2_FUNC_0601BF98);
        return;
    }
    default:
        pop_pr_r14();
        return;
    }
}

/// @brief Native override for `0x060287E0`.
/// @details Entry expects `r14` and `r13` already pushed by the caller/shared prologue;
///          pushes `pr` on entry and pops `pr`, `r13`, and `r14` on all exits/tail-jumps.
///          Advances entity state at `r14 + 76` through phases `11 -> 10 -> 12 -> 13 -> 0`
///          when `(ld8(r14 + 5) & r6) != 0`, snapping position from `0x06088D14` and
///          tail-jumping to `0x06013924` on phase `10`.
inline void native_060287E0(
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
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    const uint32_t r14 = c.r[14];
    const uint32_t r4_sub = r14 + P103_2_SUBOBJ_OFFSET;
    const uint32_t r13 = P103_2_ADDR_06088D14;

    auto pop_pr_r13_r14 = [&]() {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
    };

    const uint32_t flags5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 5u))));
    if ((c.r[6] & flags5) == 0u) {
        pop_pr_r13_r14();
        return;
    }

    const int16_t state76 = static_cast<int16_t>(m.ld16(r14 + 76u));
    if (state76 == 11) {
        m.st16(r14 + 76u, 10u);
        const uint16_t saved92 = static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        m.st16(r4_sub + 18u, saved92);
        m.st8(r14 + 92u, 0u);
        pop_pr_r13_r14();
        return;
    }

    if (state76 == 10) {
        m.st16(r14 + 76u, 12u);
        m.st32(r14 + 16u, p103_2_shll16(m.ld16(r13 + 16u)));
        m.st32(r14 + 20u, p103_2_shll16(m.ld16(r13 + 20u)));
        c.r[4] = r14;
        call(c, 0x06028850u, P103_2_FUNC_0600DF24);
        c.r[6] = 16u;
        c.r[5] = r13;
        c.r[4] = r14;
        call(c, 0x0602885Au, P103_2_FUNC_060183D4);
        c.r[6] = 32u;
        c.r[5] = 115u;
        c.r[4] = r14;
        pop_pr_r13_r14();
        tail(c, P103_2_FUNC_06013924);
        return;
    }

    if (state76 == 12) {
        m.st16(r14 + 76u, 13u);
        m.st8(r14 + 92u, static_cast<uint8_t>(m.ld16(r4_sub + 18u)));
        pop_pr_r13_r14();
        return;
    }

    if (state76 == 13) {
        m.st16(r14 + 126u, static_cast<uint16_t>(c.r[6]));
        m.st16(r14 + 76u, 0u);
        m.st16(r14 + 128u, 30u);
        m.st8(P103_2_ADDR_060917BE, 0u);
    }

    pop_pr_r13_r14();
}

/// @brief Native override for `0x060400DA`.
/// @details Mid-entry routine expecting `r14` (entity pointer), `r3` (sub-struct offset),
///          and saved `r14` at `@r15`. On negative `r14 + 0x0080`, initializes state, halves
///          velocities at `r14 + 64`/`68`, and tail-jumps to `0x0601CE06`; otherwise either
///          clears `r14 + 0x008A` and tail-jumps to `0x0601BF98` when `(ld8(r14 + 5) & 1)`
///          is set, or integrates velocity into `r14 + 56`/`60` and returns.
inline void native_060400DA(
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
    const uint32_t r14 = c.r[14];
    const uint32_t local_ptr = c.r[3] + r14;

    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 13u;
        call(c, 0x060400F4u, P103_3_FUNC_0600B1E6);

        const uint8_t flipped = p103_3_xor_flip_bit1(m.ld8(r14 + 101u));
        m.st8(r14 + 92u, flipped);
        // SH-2 `mov.b @(r0,r14),r0` sign-extends the byte before `xor #2,r0`.
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 101u)))) ^ 2u;
        call(c, 0x0604010Au, P103_3_FUNC_0601B1BA);

        m.st16(local_ptr + 14u, static_cast<uint16_t>(c.r[0]));
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        m.st16(r14 + 118u, 0u);

        const int32_t vx = p103_3_halve_i32(static_cast<int32_t>(m.ld32(r14 + 64u)));
        m.st32(r14 + 64u, static_cast<uint32_t>(vx));
        const int32_t vy = p103_3_halve_i32(static_cast<int32_t>(m.ld32(r14 + 68u)));
        m.st32(r14 + 68u, static_cast<uint32_t>(vy));

        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[8] = saved_r8;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_3_FUNC_0601CE06);
        return;
    }

    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 0x008Au, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
        c.r[4] = r14;
        c.r[5] = 15u;
        c.r[6] = P103_3_ADDR_060859F0;
        c.r[8] = saved_r8;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_3_FUNC_0601BF98);
        return;
    }

    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));

    c.r[8] = saved_r8;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0602C730`.
/// @details Runs `0x0602B678` on entity `r4`, optionally detaches/consumes a linked
///          sub-entity at `r14 + 0x00D4`, and when `(ld8(r14 + 5) & 1)` is set either
///          spawns a new sub-entity via `0x06019344` and tail-calls `0x0602B648` or
///          tail-calls `0x0602BE78`.
inline void native_0602C730(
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
    call(c, 0x0602C742u, P103_3_FUNC_0602B678);
    if (c.r[0] != 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 4 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        const uint32_t r13 = m.ld32(r12);
        if (static_cast<int16_t>(m.ld16(r13)) == 12 &&
            static_cast<int16_t>(m.ld16(r13 + 126u)) < 2 &&
            m.ld16(r14 + 24u) == m.ld16(r13 + 24u)) {
            const uint32_t arg5 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
            c.r[4] = 24u;
            c.r[5] = arg5;
            call(c, 0x0602C77Au, P103_3_FUNC_0600406C);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[0]);

            c.r[4] = 12u;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 88u))));
            call(c, 0x0602C786u, P103_3_FUNC_0600406C);

            c.r[7] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[6] = c.r[0];
            c.r[5] = r13;
            c.r[4] = r14;
            call(c, 0x0602C792u, P103_3_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                m.st32(r12, 0u);
                m.st16(r13, 0u);
            }
        }
    }

    if ((m.ld8(r14 + 5u) & 1u) == 0u) {
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
        return;
    }

    if (m.ld32(r12) == 0u) {
        c.r[4] = 120u;
        call(c, 0x0602C7AEu, P103_3_FUNC_06019344);
        m.st32(r12 + 12u, c.r[0]);
        if (c.r[0] != 0u) {
            c.r[4] = r14;
            c.r[5] = 1u;
            call(c, 0x0602C7BCu, P103_3_FUNC_0601A4C6);
            const uint32_t r13 = c.r[0];

            c.r[4] = r14;
            c.r[5] = r13;
            call(c, 0x0602C7C6u, P103_3_FUNC_0601B23A);

            m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            c.r[4] = r14;
            c.r[5] = r13;
            c.r[12] = saved_r12;
            c.r[13] = saved_r13;
            c.r[14] = saved_r14;
            tail(c, P103_3_FUNC_0602B648);
            return;
        }
    }

    c.r[4] = r14;
    c.r[12] = saved_r12;
    c.r[13] = saved_r13;
    c.r[14] = saved_r14;
    tail(c, P103_3_FUNC_0602BE78);
}

} // namespace

bool dispatch_0th2_p100_119_s12(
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
        case 0x06050A82u: native_06050A82(c, m, call, tail, poll); return true;
        case 0x060287E0u: native_060287E0(c, m, call, tail, poll); return true;
        case 0x060400DAu: native_060400DA(c, m, call, tail, poll); return true;
        case 0x0602C730u: native_0602C730(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
