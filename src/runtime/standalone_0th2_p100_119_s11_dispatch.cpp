/// @file standalone_0th2_p100_119_s11_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 11.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p102_0th2_5.hpp"
#include "thor/game/p103_0th2_1.hpp"
#include "thor/game/p103_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606252C` (includes tail-merged `0x060625AC` loop).
inline void native_0606252C(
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
    const uint32_t r14_self = c.r[4];

    if (static_cast<int16_t>(m.ld16(r14_self + 0x0080u)) >= 0) {
        if ((static_cast<int8_t>(m.ld8(r14_self + 5u)) & 1) != 0) {
            c.r[6] = P102_5_ADDR_06086130;
            c.r[5] = 4u;
            c.r[4] = r14_self;
            tail(c, P102_5_FUNC_0601BF98);
            return;
        }
        if (static_cast<int16_t>(m.ld16(r14_self + 82u)) == 48 &&
            (static_cast<int8_t>(m.ld8(r14_self + 5u)) & 4) != 0 &&
            static_cast<int16_t>(m.ld16(r14_self + 118u)) == 0) {
            if (static_cast<int8_t>(m.ld8(P102_5_ADDR_060917B6)) == 0) {
                c.r[4] = 111u;
                call(c, 0x06062598u, P102_5_FUNC_06005CB6);
                m.st16(r14_self + 118u, 1u);
            } else {
                m.st16(r14_self + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14_self + 80u)) + 1));
            }
        }
        return;
    }

    m.st32(r14_self + 0x00B4u, 0u);
    c.r[5] = 29u;
    c.r[4] = r14_self;
    call(c, 0x06062548u, P102_5_FUNC_0600B1E6);
    m.st8(r14_self + 7u, m.ld8(r14_self + 7u) | 16u);
    m.st16(r14_self + 118u, 0u);
    call(c, 0x06062558u, P102_5_FUNC_06014C64);

    // Tail-merged `0x060625AC`: clear/spawn across 43 entity slots starting at `0x06089278`.
    uint32_t slot = P102_5_ADDR_06089278;
    for (int32_t i = 0; i < P102_5_ENTITY_COUNT; ++i) {
        if (static_cast<int16_t>(m.ld16(slot)) == 54 && slot != r14_self) {
            m.st16(slot, 0u);
            const int32_t arg4 = p102_5_scale_7_8(static_cast<int16_t>(m.ld16(slot + 88u)));
            c.r[15] -= 4u;
            m.st32(c.r[15], static_cast<uint32_t>(arg4));
            call(c, 0x0606261Eu, P102_5_FUNC_06009F44);
            c.r[7] = (c.r[0] & 240u) + 0x0130u;
            c.r[6] = 90u;
            c.r[5] = 0u;
            c.r[4] = slot;
            call(c, 0x0606262Cu, P102_5_FUNC_0601CC22);
            c.r[15] += 4u;
        }
        slot += P102_5_ENTITY_STRIDE;
        poll();
    }
}

/// @brief Native override for `0x06067AD6`.
/// @details Entry expects `r14` (entity pointer), `r0` (16-bit field offset), and saved
///          `r14` at `@r15` (pushed by caller before entering). Initializes on negative
///          `ld16(r14 + r0)`, or ticks `0x060677E0` and dispatches to `0x0600E380` /
///          `0x0601BF98` / `0x06013924`, popping `r14` on every exit.
inline void native_06067AD6(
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
    const uint32_t r13_addr = r14 + 0x00D4u;
    const int16_t state_val = static_cast<int16_t>(m.ld16(r14 + c.r[0]));

    if (state_val < 0) {
        c.r[4] = r14;
        c.r[5] = 3u;
        call(c, 0x06067AEEu, P103_1_FUNC_0600B1E6);

        c.r[4] = r14;
        call(c, 0x06067AF2u, P103_1_FUNC_06067A0E);

        if (m.ld16(r13_addr) == 0u) {
            c.r[4] = r14;
            c.r[5] = 91u;
            c.r[6] = 30u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            tail(c, P103_1_FUNC_06013924);
            return;
        }
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[4] = r14;
    call(c, 0x06067B0Eu, P103_1_FUNC_060677E0);
    if (c.r[0] != 0u) {
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    if ((m.ld8(r14 + 5u) & 1u) == 0u) {
        c.r[4] = r14;
        c.r[5] = 1u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_1_FUNC_0600E380);
        return;
    }

    const uint32_t anim_id = p103_1_select_state_4_or_6(m.ld16(r13_addr));
    c.r[4] = r14;
    c.r[5] = anim_id;
    c.r[6] = P103_1_ADDR_06086300;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail(c, P103_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0604387A`.
/// @details Entry expects `r13`, `r14`, `r3`, and caller-pushed `r13` (`@r15`) + `r14`
///          (`@(4,r15)`). Stores `r3` at `r13 + r14`, updates flags/timer bytes at `+4`/`+5`,
///          calls `0x0601B544`, writes `+18` and `+8` from `ld8(r13 + 97)`, restores `r13`/`r14`
///          from stack, and tail-calls `0x0601BF98`.
inline void native_0604387A(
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

    m.st32(r14, c.r[3]);

    if ((m.ld8(r14 + 4u) & 32u) == 0u) {
        m.st8(r14 + 4u, static_cast<uint8_t>(m.ld8(r14 + 4u) & 0xEFu));
        call(c, 0x06043892u, P103_1_FUNC_06009F44);
        const uint8_t flags = m.ld8(r14 + 4u);
        m.st8(r14 + 4u, static_cast<uint8_t>(flags | (c.r[0] & 16u) | 32u));
        m.st8(r14 + 5u, 3u);
    } else {
        const int8_t countdown = static_cast<int8_t>(m.ld8(r14 + 5u) - 1u);
        m.st8(r14 + 5u, static_cast<uint8_t>(countdown));
        if (countdown <= 0) {
            m.st8(r14 + 4u, static_cast<uint8_t>(m.ld8(r14 + 4u) & 0xDFu));
        }
    }

    const int32_t step = ((m.ld8(r14 + 4u) & 16u) != 0u) ? -45 : 45;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u))));
    c.r[5] = static_cast<uint32_t>(step);
    call(c, 0x060438CEu, P103_1_FUNC_0601B544);
    m.st16(r14 + 16u, static_cast<uint16_t>(c.r[0]));

    const uint8_t b97 = m.ld8(r13 + 97u);
    m.st16(r14 + 18u, p103_1_half_plus_six(b97));
    m.st32(r14 + 8u, p103_1_scaled_base_7d00(b97));

    c.r[4] = r13;
    c.r[5] = 27u;
    c.r[6] = P103_1_ADDR_06085A70;
    c.r[13] = m.ld32(c.r[15]);
    c.r[14] = m.ld32(c.r[15] + 4u);
    c.r[15] += 8u;
    tail(c, P103_1_FUNC_0601BF98);
}

/// @brief Native override for `0x0603281E`.
/// @details Entry expects `r14`, `r3`, and caller-pushed `r14` at `@r15`. On negative
///          `ld16(r14 + 0x0080)`, initializes via `0x0600B1E6` and `0x06004076`, stores `r0`
///          at `r14 + 48`, pops `r14`, and tail-calls `0x06018AE0`. Otherwise polls
///          `0x06018AFE` and dispatches `0x0601BF98` for cases 1/2/3/5 before popping `r14`.
inline void native_0603281E(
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
    const uint32_t sub_ptr = c.r[3] + r14;

    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 10u;
        call(c, 0x0603283Au, P103_1_FUNC_0600B1E6);

        c.r[4] = P103_1_VAL_00092000;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub_ptr + 6u))));
        call(c, 0x06032846u, P103_1_FUNC_06004076);
        m.st32(r14 + 48u, c.r[0]);

        c.r[4] = r14;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, P103_1_FUNC_06018AE0);
        return;
    }

    c.r[4] = r14;
    call(c, 0x06032862u, P103_1_FUNC_06018AFE);

    switch (c.r[0]) {
    case 1u:
    case 5u:
        c.r[4] = r14;
        c.r[5] = 13u;
        c.r[6] = P103_1_ADDR_060856EC;
        call(c, 0x0603289Cu, P103_1_FUNC_0601BF98);
        break;
    case 2u:
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P103_1_ADDR_060856EC;
        call(c, 0x0603288Cu, P103_1_FUNC_0601BF98);
        m.st16(r14 + 0x0080u, 18u);
        break;
    case 3u:
        c.r[4] = r14;
        c.r[5] = 11u;
        c.r[6] = P103_1_ADDR_060856EC;
        call(c, 0x0603289Cu, P103_1_FUNC_0601BF98);
        break;
    default:
        break;
    }

    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0603D676`.
/// @details Entry expects `r14` and `r13` already pushed by the caller/shared prologue;
///          pushes `pr` on entry and pops `pr`, `r13`, and `r14` on exit.
///          Dispatches on `(ld32(r14 + r13) & 0xE000)` to probe/allocate slot `r14 + 20`/`24`
///          via `0x060193A6`, `0x06019492`, and `0x06019344`, then calls `0x0601BF98`
///          and returns `r0 = 1` (or `r0 = 0` on allocation/check failure).
inline void native_0603D676(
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

    const uint32_t base = c.r[14] + c.r[13];
    uint32_t state_arg = base;
    const uint32_t cls = p103_2_classify_e000_flags(m.ld32(base));

    auto epilogue_ret = [&](uint32_t ret_val) {
        c.r[0] = ret_val;
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
    };

    auto commit_and_exit = [&](uint32_t arg5) {
        c.r[5] = arg5;
        c.r[6] = P103_2_ADDR_060859A0;
        c.r[4] = c.r[13];
        call(c, 0x0603D734u, P103_2_FUNC_0601BF98);
        epilogue_ret(1u);
    };

    if (cls == 0u) {
        c.r[4] = m.ld32(base + 20u);
        call(c, 0x0603D6E2u, P103_2_FUNC_060193A6);
        if (c.r[0] != 0u) {
            c.r[6] = 45u;
            c.r[5] = m.ld32(base + 20u);
            c.r[4] = c.r[13];
            call(c, 0x0603D6F0u, P103_2_FUNC_06019492);
            if (c.r[0] != 0u) {
                commit_and_exit(13u);
                return;
            }
        }
        c.r[4] = 60u;
        call(c, 0x0603D6FAu, P103_2_FUNC_06019344);
        c.r[4] = c.r[0];
        if (c.r[4] == 0u) {
            epilogue_ret(0u);
            return;
        }
        m.st32(base + 24u, c.r[4]);
        state_arg = 12u;
    } else if (cls == 1u) {
        c.r[4] = m.ld32(base + 20u);
        call(c, 0x0603D710u, P103_2_FUNC_060193A6);
        if (c.r[0] == 0u) {
            epilogue_ret(0u);
            return;
        }
        c.r[5] = m.ld32(base + 20u);
        c.r[6] = 45u;
        c.r[4] = c.r[13];
        call(c, 0x0603D71Eu, P103_2_FUNC_06019492);
        if (c.r[0] == 0u) {
            epilogue_ret(0u);
            return;
        }
        state_arg = 13u;
    }

    commit_and_exit(state_arg);
}

} // namespace

bool dispatch_0th2_p100_119_s11(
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
        case 0x0606252Cu: native_0606252C(c, m, call, tail, poll); return true;
        case 0x06067AD6u: native_06067AD6(c, m, call, tail, poll); return true;
        case 0x0604387Au: native_0604387A(c, m, call, tail, poll); return true;
        case 0x0603281Eu: native_0603281E(c, m, call, tail, poll); return true;
        case 0x0603D676u: native_0603D676(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
