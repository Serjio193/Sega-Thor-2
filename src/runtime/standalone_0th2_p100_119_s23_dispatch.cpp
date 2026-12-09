/// @file standalone_0th2_p100_119_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 23.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p106_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06030838`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, initializes
///          animation/state fields via `0x0601BCE4`, `0x0601BF98`, or `0x06030BD8`, computes
///          `r13 + 6 = v - trunc_div2(v - 256)`, clears `r4 + 30`, and returns. Otherwise calls
///          `0x06018754(r4)` and dispatches either via the `(ld16(r4 + 2) & 0x0100)` path or the
///          18-entry `braf` jump table at `0x060309F4`, tail-jumping through `0x060856EC[ld16(r4 + 126)]`
///          or `0x06018AE8` where applicable.
inline void native_06030838(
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
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const auto restore_regs = [&]() {
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const int8_t state30 = static_cast<int8_t>(m.ld8(r14 + 30u));

    if (state30 != 0) {
        m.st16(r14 + 108u, p106_4_scaled_base_0100_32(m.ld8(r14 + 97u)));
        m.st8(r13 + 1u, 0u);
        if ((m.ld8(r14 + 30u) & 16u) != 0u) {
            m.st16(r13 + 2u, 0xFFFFu);
            c.r[4] = r14;
            call(c, 0x06030896u, P106_4_FUNC_0601BCE4);
            m.st32(r13 + 12u, c.r[0]);
        } else {
            m.st16(r13 + 2u, 0u);
            m.st32(r13 + 12u, 0u);
        }

        switch (m.ld8(r14 + 30u) & 15u) {
            case 1u:
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = P106_4_ADDR_060856EC;
                call(c, 0x060308CEu, P106_4_FUNC_0601BF98);
                m.st16(r14 + 0x0080u, 0x008Cu);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 0xF7u));
                break;
            case 2u:
                c.r[4] = r14;
                call(c, 0x060308DCu, P106_4_FUNC_06030BD8);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 0xF7u));
                break;
            case 3u:
                c.r[4] = r14;
                c.r[5] = 24u;
                c.r[6] = P106_4_ADDR_060856EC;
                call(c, 0x060308F2u, P106_4_FUNC_0601BF98);
                break;
            case 4u:
                c.r[4] = r14;
                c.r[5] = 25u;
                c.r[6] = P106_4_ADDR_060856EC;
                call(c, 0x060308F2u, P106_4_FUNC_0601BF98);
                break;
            case 5u:
            case 6u: {
                const uint8_t flag_bits = (state30 == 5) ? 6u : 2u;
                m.st8(r13, static_cast<uint8_t>(m.ld8(r13) | flag_bits));
                c.r[4] = r14;
                c.r[5] = 0u;
                c.r[6] = P106_4_ADDR_060856EC;
                call(c, 0x0603091Au, P106_4_FUNC_0601BF98);
                m.st16(r14 + 0x0080u, 0x008Cu);
                break;
            }
            default:
                break;
        }

        m.st16(r13 + 6u, p106_4_halve_diff_256(static_cast<int16_t>(m.ld16(r14 + 88u))));
        m.st8(r14 + 30u, 0u);
        restore_regs();
        return;
    }

    c.r[4] = r14;
    call(c, 0x0603095Au, P106_4_FUNC_06018754);
    const uint32_t res = c.r[0];

    bool do_tail = false;
    if ((m.ld16(r14 + 2u) & 0x0100u) != 0u) {
        if (m.ld32(P106_4_ADDR_06088AF8) == r14) {
            m.st16(P106_4_ADDR_06088AFC, 0u);
        }
        if (res == 1u) {
            restore_regs();
            return;
        }
        if (res != 0u) {
            c.r[4] = r14;
            c.r[5] = 18u;
            c.r[6] = P106_4_ADDR_060856EC;
            call(c, 0x0603098Au, P106_4_FUNC_0601BF98);
        }
        do_tail = true;
    } else {
        if ((m.ld8(r13) & 1u) != 0u) {
            const int16_t t22 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 22u))) + 10);
            m.st16(r13 + 22u, static_cast<uint16_t>(t22));
            const int32_t avg_z = (static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u))) +
                                   static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 36u)))) >> 1;
            const int32_t g_off = static_cast<int32_t>(static_cast<int16_t>(m.ld16(P106_4_ADDR_06096A64)));
            const int16_t rhs = static_cast<int16_t>((static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u))) - avg_z) - g_off);
            const int16_t lhs = static_cast<int16_t>(static_cast<int32_t>(t22) - g_off);
            if (lhs >= rhs) {
                m.st32(r14 + 0x00B4u, 0u);
                m.st8(r13, static_cast<uint8_t>(m.ld8(r13) & 0xFEu));
            }
        }

        const uint32_t target = p106_4_table_060309f4(res);
        if (target == 0x06030A44u) {
            restore_regs();
            return;
        } else if (target == 0x06030A18u) {
            c.r[4] = r14;
            call(c, 0x06030A1Eu, P106_4_FUNC_060321D4);
            c.r[4] = r14;
            c.r[5] = 6u;
            c.r[6] = P106_4_ADDR_060856EC;
            call(c, 0x06030A26u, P106_4_FUNC_0601BF98);
            do_tail = true;
        } else if (target == 0x06030A2Au || target == 0x06030A32u) {
            if (target == 0x06030A2Au) {
                m.st32(r14 + 64u, 0u);
                m.st32(r14 + 68u, 0u);
            }
            c.r[4] = r14;
            call(c, 0x06030A38u, P106_4_FUNC_060321D4);
            c.r[4] = r14;
            c.r[5] = 7u;
            c.r[6] = P106_4_ADDR_060856EC;
            call(c, 0x06030A40u, P106_4_FUNC_0601BF98);
            restore_regs();
            return;
        } else if (target == 0x06030A48u) {
            m.st16(r14 + 0x008Au, static_cast<uint16_t>(m.ld16(r14 + 0x008Au) | 2u));
            c.r[4] = r14;
            call(c, 0x06030A58u, P106_4_FUNC_060321D4);
            if ((m.ld8(r13) & 2u) != 0u) {
                m.st32(r14 + 48u, 0u);
            }
            c.r[4] = r14;
            call(c, 0x06030A68u, P106_4_FUNC_06018C30);
            if (c.r[0] == 3u) {
                if ((m.ld8(r13) & 2u) == 0u) {
                    c.r[4] = r14;
                    restore_regs();
                    tail(c, P106_4_FUNC_06018AE8);
                    return;
                }
            } else if (c.r[0] == 4u) {
                m.st16(r14 + 106u, 0u);
                c.r[4] = r14;
                c.r[5] = 23u;
                c.r[6] = P106_4_ADDR_060856EC;
                call(c, 0x06030AB0u, P106_4_FUNC_0601BF98);
            }
            restore_regs();
            return;
        } else {
            do_tail = true;
        }
    }

    if (do_tail) {
        const int16_t t2 = static_cast<int16_t>(m.ld16(r13 + 2u));
        if (t2 > 0) {
            m.st16(r13 + 2u, static_cast<uint16_t>(t2 - 1));
        }
        const int32_t idx126 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
        const uint32_t fn = m.ld32(P106_4_ADDR_060856EC + (static_cast<uint32_t>(idx126) << 2));
        c.r[4] = r14;
        restore_regs();
        tail(c, fn);
    }
}

} // namespace

bool dispatch_0th2_p100_119_s23(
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
        case 0x06030838u: native_06030838(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
