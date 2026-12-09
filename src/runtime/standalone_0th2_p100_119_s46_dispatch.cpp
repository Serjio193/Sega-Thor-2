/// @file standalone_0th2_p100_119_s46_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 46.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p113_0th2_1.hpp"
#include "thor/game/p113_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06068926`.
/// @details If `@(103, r4) == 2`, tail-jumps to `0x06013924(r4, 0x00AD, 32)`.
/// Otherwise checks `@(30, r4)`: if 0, tail-jumps via `0x060863B8[mode * 4]`;
/// if non-zero, clears `@(92, r4)`, dispatches `0x0601BF98` for states 1..3, clears `@(30, r4)`, and returns.
inline void native_06068926(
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

    c.r[0] = P113_1_ENTITY_STATE_103_OFFSET;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    c.r[0] = static_cast<uint32_t>(p113_1_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = P113_1_ARG5_00AD;
        c.r[4] = c.r[14];
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = P113_1_ARG6_32;
        c.r[2] = P113_1_SUB_06013924_ADDR;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[2]);
        return;
    }

    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    c.r[13] = P113_1_JUMPTABLE_060863B8;
    c.r[2] = static_cast<uint32_t>(p113_1_exts_b(m.ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = P113_1_ENTITY_MODE_126_OFFSET;
        c.r[12] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[0] = static_cast<uint32_t>(p113_1_exts_w(m.ld16(c.r[14] + c.r[0]))) << 2;
        c.r[3] = m.ld32(c.r[13] + c.r[0]);
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[3]);
        return;
    }

    c.r[12] = P113_1_SUB_0601BF98_ADDR;
    c.r[3] = 0u;
    c.r[0] = P113_1_ENTITY_STATE_92_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));

    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_1_exts_b(m.ld8(c.r[14] + c.r[0])));
    if (c.r[0] == 1u) {
        c.t = 1u;
        c.r[6] = c.r[13];
        c.r[5] = 0u;
        c.r[4] = c.r[14];
        call(c, 0x06068984u, c.r[12]);
    } else if (c.r[0] == 2u) {
        c.t = 1u;
        c.r[6] = c.r[13];
        c.r[5] = 2u;
        c.r[4] = c.r[14];
        call(c, 0x06068984u, c.r[12]);
    } else if (c.r[0] == 3u) {
        c.t = 1u;
        c.r[6] = c.r[13];
        c.r[5] = 3u;
        c.r[4] = c.r[14];
        call(c, 0x06068984u, c.r[12]);
    } else {
        c.t = 0u;
    }

    c.r[2] = 0u;
    c.r[0] = P113_1_ENTITY_STATE_30_OFFSET;
    m.st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0601E0FA`.
/// @details Mode dispatcher (`r4 == 0`: tail-jump `0x0600B70C`; `r4 == 1`: check `0x0600C380` and either
/// update `0x06096A50` or invoke `0x0600C592` + `0x0600C684` sequence; `r4 == 2` / other: no-op).
inline void native_0601E0FA(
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

    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    if (c.t != 0u) {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[3] = P113_2_FUNC_0600B70C;
        c.r[13] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[3]);
        return;
    }

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[2] = P113_2_FUNC_0600C380;
        call(c, 0x0601E122u, c.r[2]);
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
        c.t = (c.r[0] == 0u) ? 1u : 0u;

        if (c.t != 0u) {
            c.r[7] = P113_2_PARAM_0120;
            c.r[5] = 25u;
            c.r[3] = P113_2_FUNC_0600C592;
            c.r[6] = P113_2_ADDR_06088D14;
            c.r[0] = static_cast<uint32_t>(p113_2_exts_w(m.ld16(c.r[6] + P113_2_GLOBAL_OFF_16)));
            c.r[6] = c.r[0];
            c.r[4] = 6u;
            call(c, 0x0601E18Cu, c.r[3]);
            c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[6] = 0u;
                c.r[13] = P113_2_FIXED_00019999;
                c.r[5] = 3u;
                c.r[14] = P113_2_FUNC_0600C684;
                c.r[7] = c.r[13];
                c.r[4] = c.r[6];
                call(c, 0x0601E1A0u, c.r[14]);

                c.r[6] = P113_2_FIXED_FFFF3334;
                c.r[5] = 4u;
                c.r[7] = c.r[13];
                c.r[4] = 0u;
                call(c, 0x0601E1AAu, c.r[14]);

                c.r[7] = c.r[13];
                c.r[6] = 0u;
                c.r[5] = 6u;
                c.r[4] = c.r[6];
                call(c, 0x0601E1B4u, c.r[14]);
            }
        } else {
            c.r[3] = P113_2_ADDR_06096A48;
            c.r[0] = static_cast<uint32_t>(p113_2_exts_w(m.ld16(c.r[3])));
            c.t = (static_cast<int32_t>(c.r[0]) == P113_2_CHECK_VAL_17) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[0] = P113_2_ADDR_06088D14;
                c.r[1] = P113_2_GLOBAL_OFF_93;
                c.r[0] = static_cast<uint32_t>(p113_2_exts_b(m.ld8(c.r[0] + c.r[1])));
                c.t = (static_cast<int32_t>(c.r[0]) == P113_2_CHECK_VAL_3) ? 1u : 0u;
                if (c.t != 0u) {
                    c.r[0] = P113_2_WRITE_VAL_03D8;
                    c.r[2] = P113_2_ADDR_06096A50;
                    m.st16(c.r[2], static_cast<uint16_t>(c.r[0]));
                }
            }
        }
    } else {
        c.t = (c.r[0] == 2u) ? 1u : 0u;
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

/// @brief Native override for `0x0601DB26`.
/// @details Mode dispatcher (`r4 == 0`: `0x0600B70C`, `0x0600C97E`, clear `0x06096A46`; `r4 == 1`:
/// check `0x0600C380`, `0x0600C592`, then `0x0600C684` x3; `r4 == 2`: tail-jump `0x0600C8AE`).
inline void native_0601DB26(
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

    c.r[0] = c.r[4];
    c.r[15] -= 4u;
    m.st32(c.r[15], c.r[14]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    c.r[15] -= 4u;
    m.st32(c.r[15], c.pr);

    if (c.t != 0u) {
        c.r[3] = P113_2_FUNC_0600B70C;
        call(c, 0x0601DB42u, c.r[3]);
        c.r[2] = P113_2_FUNC_0600C97E;
        call(c, 0x0601DB48u, c.r[2]);
        c.r[2] = P113_2_ADDR_06096A46;
        c.r[3] = 0u;
        m.st8(c.r[2], static_cast<uint8_t>(c.r[3]));
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[1] = P113_2_FUNC_0600C380;
        call(c, 0x0601DB5Au, c.r[1]);
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            return;
        }

        c.r[7] = P113_2_PARAM_0120;
        c.r[5] = 11u;
        c.r[3] = P113_2_FUNC_0600C592;
        c.r[6] = P113_2_ADDR_06088D14;
        c.r[0] = static_cast<uint32_t>(p113_2_exts_w(m.ld16(c.r[6] + P113_2_GLOBAL_OFF_16)));
        c.r[6] = c.r[0];
        c.r[4] = 5u;
        call(c, 0x0601DB70u, c.r[3]);
        c.r[0] = static_cast<uint32_t>(p113_2_exts_b(c.r[0]));
        c.t = (c.r[0] == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            return;
        }

        c.r[6] = 0u;
        c.r[14] = P113_2_FUNC_0600C684;
        c.r[5] = 3u;
        c.r[7] = P113_2_FIXED_00011111;
        c.r[4] = c.r[6];
        call(c, 0x0601DB82u, c.r[14]);

        c.r[6] = 0u;
        c.r[7] = P113_2_FIXED_00019999;
        c.r[5] = 4u;
        c.r[4] = c.r[6];
        call(c, 0x0601DB8Cu, c.r[14]);

        c.r[7] = P113_2_FIXED_00019999;
        c.r[6] = 0u;
        c.r[5] = 5u;
        c.r[4] = c.r[6];
        call(c, 0x0601DB96u, c.r[14]);

        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[7] = 3u;
        c.r[3] = P113_2_FUNC_0600C8AE;
        c.r[6] = 120u;
        c.r[5] = 78u;
        c.r[4] = 2u;
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail(c, c.r[3]);
        return;
    }

    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
}

} // namespace

bool dispatch_0th2_p100_119_s46(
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
        case 0x06068926u: native_06068926(c, m, call, tail, poll); return true;
        case 0x0601E0FAu: native_0601E0FA(c, m, call, tail, poll); return true;
        case 0x0601DB26u: native_0601DB26(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
