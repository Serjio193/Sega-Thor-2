/// @file standalone_0th2_p100_119_s22_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 22.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p106_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603BF68`.
/// @details Entry expects `r4` (entity pointer). When `int8(ld8(r4 + 30)) != 0`, updates
///          upper nibble flags at `r4 + 0x00D4`, sets `r4 + 0x00DC = v - (v - 256) / 2`,
///          dispatches low nibble 1..8 (calling `0x0601BCE4`, `0x06009F44`, `0x0600DEDC`
///          for case 5), sets `r4 + 108`, calls `0x0603C204`, and clears `r4 + 30`.
///          Otherwise calls `0x06018754` and dispatches via `0x06088AF8` check or the
///          18-entry `braf` jump table (`0x0603C120`), tail-jumping through `0x06085968`
///          or `0x06018AE8`.
inline void native_0603BF68(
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
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    const auto restore = [&]() {
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };
    const auto tail_state_dispatch = [&]() {
        const int32_t idx = static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13 + 4u)));
        const uint32_t target = m.ld32(P106_3_ADDR_06085968 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        restore();
        tail(c, target);
    };

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        m.st32(r13, m.ld32(r13) & 0xFFFF1FFFu);
        const uint8_t mode_hi = static_cast<uint8_t>(m.ld8(r14 + 30u) & 0xF0u);
        if (mode_hi == 0x20u) {
            m.st32(r13, m.ld32(r13) | 0x2000u);
        } else if (mode_hi == 0x30u) {
            m.st32(r13, m.ld32(r13) | 0x4000u);
        } else if (mode_hi == 0x40u) {
            m.st32(r13, m.ld32(r13) | 0x6000u);
        } else if (mode_hi == 0x50u) {
            m.st32(r13, m.ld32(r13) | 0x8000u);
        }

        m.st16(r13 + 8u, p106_3_half_offset_256_i16(static_cast<int16_t>(m.ld16(r14 + 88u))));

        uint32_t next_state = r13;
        const uint8_t mode_lo = static_cast<uint8_t>(m.ld8(r14 + 30u) & 0x0Fu);
        switch (mode_lo) {
            case 1u:
                next_state = 8u;
                break;
            case 2u:
                m.st32(r13, m.ld32(r13) | 64u);
                next_state = 8u;
                break;
            case 3u:
                m.st32(r13, m.ld32(r13) | 64u);
                next_state = 9u;
                break;
            case 4u:
                m.st32(r13, m.ld32(r13) | 64u);
                next_state = 11u;
                break;
            case 5u: {
                c.r[4] = r14;
                call(c, 0x0603C05Eu, P106_3_FUNC_0601BCE4);
                m.st32(r13 + 20u, c.r[0]);
                call(c, 0x0603C064u, P106_3_FUNC_06009F44);
                const uint32_t z_add = ((c.r[0] & 15u) + 16u) << 16;
                m.st32(r14 + 24u, m.ld32(r14 + 24u) + z_add);
                c.r[4] = r14;
                call(c, 0x0603C076u, P106_3_FUNC_0600DEDC);
                m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 8u));
                m.st32(r13, m.ld32(r13) | 32u);
                next_state = 2u;
                break;
            }
            case 6u:
                m.st32(r13, m.ld32(r13) | 96u);
                next_state = 9u;
                break;
            case 7u:
                m.st32(r13, m.ld32(r13) | 96u);
                next_state = 11u;
                break;
            case 8u:
                m.st32(r13, m.ld32(r13) | 32u);
                next_state = 12u;
                break;
            default:
                break;
        }

        m.st16(r14 + 108u, p106_3_anim_rate_32_plus_256(m.ld8(r14 + 97u)));
        const uint32_t saved_pr = c.pr;
        c.pr = 0x0603C09Eu;
        c.r[4] = r14;
        c.r[5] = next_state;
        native_0603C204(c, m, call, tail, poll);
        c.pr = saved_pr;
        c.pc = saved_pr;

        m.st8(r14 + 30u, 0u);
        restore();
        return;
    }

    c.r[4] = r14;
    call(c, 0x0603C0AAu, P106_3_FUNC_06018754);
    const uint32_t ret = c.r[0];

    if ((m.ld16(r14 + 2u) & 0x0100u) != 0u) {
        if (m.ld32(P106_3_ADDR_06088AF8) == r14) {
            m.st16(P106_3_ADDR_06088AFC, 0u);
        }
        if (ret == 1u) {
            restore();
            return;
        }
        if (ret != 0u) {
            c.r[4] = r14;
            c.r[5] = 18u;
            c.r[6] = P106_3_ADDR_060859A0;
            call(c, 0x0603C0DEu, P106_3_FUNC_0601BF98);
        }
        tail_state_dispatch();
        return;
    }

    if (ret < 18u) {
        switch (ret) {
            case 1u:
                restore();
                return;
            case 5u: {
                const uint32_t flags = m.ld32(r13) | P106_3_FLAG_BIT19;
                m.st32(r13, flags);
                if ((flags & P106_3_FLAG_BIT18) == 0u) {
                    m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) & 246u));
                }
                c.r[4] = r14;
                call(c, 0x0603C18Cu, P106_3_FUNC_06018C30);
                if (c.r[0] == 3u) {
                    c.r[4] = r14;
                    restore();
                    tail(c, P106_3_FUNC_06018AE8);
                    return;
                }
                if (c.r[0] == 4u) {
                    m.st16(r14 + 106u, 0u);
                    c.r[4] = r14;
                    c.r[5] = 9u;
                    c.r[6] = P106_3_ADDR_060859A0;
                    call(c, 0x0603C1B4u, P106_3_FUNC_0601BF98);
                }
                restore();
                return;
            }
            case 6u: {
                const uint32_t flags = m.ld32(r13) & ~P106_3_FLAG_BIT19;
                m.st32(r13, flags);
                if ((flags & P106_3_FLAG_BIT18) == 0u) {
                    m.st8(r14 + 7u, static_cast<uint8_t>(m.ld8(r14 + 7u) | 9u));
                }
                tail_state_dispatch();
                return;
            }
            case 8u:
            case 11u:
                m.st8(r14 + 99u, p106_3_shar1_i8(m.ld8(r14 + 99u)));
                m.st16(r14 + 106u, 0u);
                m.st8(r14 + 5u, static_cast<uint8_t>(m.ld8(r14 + 5u) & 247u));
                [[fallthrough]];
            case 2u:
            case 3u:
            case 4u:
            case 9u:
            case 10u:
            case 12u:
            case 16u:
            case 17u:
                m.st8(r14 + 92u, p106_3_xor2_u8(m.ld8(r14 + 101u)));
                [[fallthrough]];
            case 13u:
            case 14u:
            case 15u:
                c.r[4] = r14;
                c.r[5] = 7u;
                c.r[6] = P106_3_ADDR_060859A0;
                call(c, 0x0603C16Au, P106_3_FUNC_0601BF98);
                tail_state_dispatch();
                return;
            default:
                break;
        }
    }

    tail_state_dispatch();
}

} // namespace

bool dispatch_0th2_p100_119_s22(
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
        case 0x0603BF68u: native_0603BF68(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
