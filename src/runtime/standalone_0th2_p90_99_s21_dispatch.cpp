/// @file standalone_0th2_p90_99_s21_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 21.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p98_0th2_1.hpp"
#include "thor/game/p98_0th2_2.hpp"
#include "thor/game/p98_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06037A74`.
inline void native_06037A74(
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
    const uint8_t b30 = m.ld8(r14 + 30u);
    if (static_cast<int8_t>(b30) != 0) {
        if ((b30 & 1u) != 0u) {
            m.st8(r13 + 4u, m.ld8(r13 + 4u) | 1u);
        } else {
            m.st16(r13 + 20u, 0x0140u);
        }
        const uint32_t r11 = b30 & 128u;
        m.st16(r14 + 108u, static_cast<uint16_t>((static_cast<uint32_t>(m.ld8(r14 + 97u)) << 5) + 0x0100u));
        m.st16(r13 + 6u, static_cast<uint16_t>(p98_1_half_delta_256(static_cast<int16_t>(m.ld16(r14 + 88u)))));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x06037AFEu, P98_1_FUNC_0601B1BA);
        m.st16(r13 + 12u, static_cast<uint16_t>(c.r[0]));
        m.st16(r13 + 14u, static_cast<uint16_t>(c.r[0]));
        uint32_t r12 = 0u;
        switch (m.ld8(r14 + 30u) & 126u) {
            case 2u:
                m.st32(r13 + 8u, ((m.ld8(r13 + 4u) & 1u) != 0u ? 0x2800u : 0u) + 0x00012000u);
                r12 = 9u;
                break;
            case 4u:
                r12 = 0u;
                if (r11 != 0u) m.st8(r13 + 4u, m.ld8(r13 + 4u) | 64u);
                break;
            case 6u:
                r12 = 40u;
                if (r11 != 0u) m.st8(r13 + 4u, m.ld8(r13 + 4u) | 64u);
                break;
            case 8u:
                r12 = 38u;
                if (r11 != 0u) m.st8(r13 + 4u, m.ld8(r13 + 4u) | 64u);
                break;
            case 10u:
                r12 = 26u;
                if (r11 != 0u) m.st8(r13 + 4u, m.ld8(r13 + 4u) | 64u);
                break;
            case 12u: r12 = 39u; break;
            case 14u: r12 = 37u; break;
            default: break;
        }
        c.r[4] = r14; c.r[5] = r12; c.r[6] = P98_1_ADDR_0608585C;
        call(c, 0x06037B92u, P98_1_FUNC_0601BF98);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = 2u; call(c, 0x06037BBAu, P98_1_FUNC_060181B2);
    if (c.r[0] != 0u) m.st8(r13 + 4u, m.ld8(r13 + 4u) | 128u);
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(P98_1_ADDR_0608585C + (idx << 2)));
}

/// @brief Native override for `0x0603AAD8`.
inline void native_0603AAD8(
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
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    constexpr uint32_t r10 = P98_2_ADDR_06085910;
    if ((m.ld32(r14) & 8u) != 0u) {
        c.r[4] = r13; c.r[5] = 0u; c.r[6] = r10;
        call(c, 0x0603AAF8u, P98_2_FUNC_0601BF98);
        m.st16(r13 + 128u, static_cast<uint16_t>(20 - static_cast<int32_t>(m.ld8(r13 + 97u))));
        m.st8(r13 + 7u, m.ld8(r13 + 7u) & 239u);
        m.st32(r14, m.ld32(r14) & static_cast<uint32_t>(-9));
        return;
    }
    if ((m.ld32(r14) & 1u) != 0u) {
        uint32_t r12 = 1u;
        int32_t r11 = 0;
        const uint32_t flags = m.ld32(r14);
        if ((flags & 0x0100u) != 0u) {
            m.st32(r14, flags & 0xFFFFFEFFu);
            r11 = 34 - (static_cast<int32_t>(m.ld8(r13 + 97u)) << 2);
        } else if ((flags & 0x80u) != 0u) {
            m.st32(r14, flags & 0xFFFFFF7Fu);
            if ((flags & 0x00008000u) == 0u) {
                c.r[4] = 60u; call(c, 0x0603AB5Cu, P98_2_FUNC_06019344);
                m.st32(r14 + 8u, c.r[0]);
            } else {
                m.st32(r14 + 8u, 0u);
            }
            if (m.ld32(r14 + 8u) != 0u) {
                r12 = 3u;
            } else {
                r11 = 34 - (static_cast<int32_t>(m.ld8(r13 + 97u)) << 2);
            }
        } else if ((flags & 0x40u) != 0u) {
            m.st32(r14, flags & static_cast<uint32_t>(-65));
            r12 = 2u;
        } else if ((flags & 0x0200u) != 0u) {
            m.st32(r14, flags & 0xFFFFFDFFu);
            r11 = 30 - (static_cast<int32_t>(m.ld8(r13 + 97u)) << 1);
        } else {
            r12 = 0u;
            r11 = 20 - static_cast<int32_t>(m.ld8(r13 + 97u));
        }
        c.r[4] = r13; c.r[5] = r12; c.r[6] = r10;
        call(c, 0x0603ABC0u, P98_2_FUNC_0601BF98);
        m.st16(r13 + 0x0080u, static_cast<uint16_t>(r11));
        m.st32(r14, m.ld32(r14) & static_cast<uint32_t>(-4));
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 126u)));
    c.r[4] = r13;
    tail(c, m.ld32(r10 + (idx << 2)));
}

/// @brief Native override for `0x06065C30`.
inline void native_06065C30(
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
    const uint32_t r11 = r14 + 0x00D4u;
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A4u; c.r[6] = 32u;
        tail(c, P98_2_FUNC_06013924);
        return;
    }
    constexpr uint32_t r12 = P98_2_ADDR_06086290;
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r11 + 4u)));
        call(c, 0x06065C70u, P98_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            m.st16(r14, 0u);
            return;
        }
        m.st8(r14 + 92u, 0u);
        c.r[4] = r14; call(c, 0x06065C80u, P98_2_FUNC_060655F0);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r12;
        call(c, 0x06065C8Au, P98_2_FUNC_0601BF98);
        const int8_t next = static_cast<int8_t>(m.ld8(P98_2_ADDR_060862A0) + 1u);
        m.st8(P98_2_ADDR_060862A0, static_cast<uint8_t>(next));
        m.st8(r11 + 10u, static_cast<uint8_t>((next - 1) & 7));
        m.st8(r14 + 103u, 1u);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14; call(c, 0x06065CC6u, P98_2_FUNC_06018090);
    if (static_cast<int32_t>(m.ld32(r14 + 48u)) > 0) m.st32(r14 + 48u, 0u);
    if (static_cast<int8_t>(m.ld8(r14 + 98u)) != 0) {
        m.st32(r14 + 56u, 0u);
        m.st32(r14 + 60u, 0u);
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        const int8_t b98 = static_cast<int8_t>(m.ld8(r14 + 98u) - 1u);
        m.st8(r14 + 98u, static_cast<uint8_t>(b98));
        if (b98 != 0 && (static_cast<int8_t>(m.ld8(r14 + 102u)) & 64) != 0) {
            c.r[4] = r14; c.r[5] = (static_cast<int16_t>(m.ld16(r14 + 76u)) == 0) ? 2u : 0u;
            tail(c, P98_2_FUNC_0600B1E6);
            return;
        }
    }
    const int8_t b102 = static_cast<int8_t>(m.ld8(r14 + 102u));
    if (b102 != 0) {
        m.st8(r14 + 102u, 0u);
        c.r[4] = r14; c.r[5] = ((b102 & 64) != 0) ? 3u : 1u; c.r[6] = r12;
        call(c, 0x06065D44u, P98_2_FUNC_0601BF98);
        m.st32(r14 + 56u, 0u);
        m.st32(r14 + 60u, 0u);
        return;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(r12 + (idx << 2)));
}

/// @brief Native override for `0x060507AC`.
inline void native_060507AC(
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
        c.r[4] = r14; c.r[5] = 11u;
        call(c, 0x060507CAu, P98_2_FUNC_0600B1E6);
        m.st16(r14 + 0x008Au, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14; call(c, 0x060507DAu, P98_2_FUNC_06050682);
        m.st16(r13, 9u);
        c.r[4] = r14; call(c, 0x060507E2u, P98_2_FUNC_06014C64);
        c.r[4] = r14; c.r[5] = 122u; c.r[6] = 0x00F0u;
        tail(c, P98_2_FUNC_06013924);
        return;
    }
    const int16_t w128 = static_cast<int16_t>(m.ld16(r14 + 128u));
    if (w128 == 0) {
        const int16_t cur = static_cast<int16_t>(m.ld16(r13));
        if (cur >= 0x0190) {
            m.st16(r14 + 0x0080u, 1u);
            m.st16(r14 + 80u, 2u);
            return;
        }
        m.st16(r13, static_cast<uint16_t>(p98_2_step_up_190(cur)));
        if ((static_cast<int16_t>(m.ld16(P98_2_ADDR_06088B0A)) & 7) == 0) {
            c.r[4] = r13 + 2u; c.r[5] = 1u;
            call(c, 0x0605083Eu, P98_2_FUNC_0601C594);
        }
        if ((static_cast<int16_t>(m.ld16(P98_2_ADDR_06088B0A)) & 1) != 0) {
            c.r[4] = r13 + 2u; c.r[5] = 1u;
            call(c, 0x0605084Eu, P98_2_FUNC_0601C558);
        }
        m.st16(r14 + 80u, 2u);
    } else if (w128 == 1) {
        const int16_t cur = static_cast<int16_t>(m.ld16(r13));
        if (cur <= 9) {
            m.st16(r14 + 0x0080u, 2u);
            m.st32(r14 + 132u, 0u);
            m.st32(r14 + 128u, 0u);
            m.st16(r14 + 80u, 2u);
            return;
        }
        const int32_t dec = static_cast<int32_t>(cur) - 3;
        m.st16(r13, static_cast<uint16_t>(dec > 8 ? dec : 9));
        if ((static_cast<int16_t>(m.ld16(P98_2_ADDR_06088B0A)) & 7) == 0) {
            c.r[4] = r13 + 2u; c.r[5] = static_cast<uint32_t>(-1);
            call(c, 0x06050884u, P98_2_FUNC_0601C594);
        }
        if ((static_cast<int16_t>(m.ld16(P98_2_ADDR_06088B0A)) & 1) != 0) {
            c.r[4] = r13 + 2u; c.r[5] = 1u;
            call(c, 0x06050894u, P98_2_FUNC_0601C558);
        }
        m.st16(r14 + 80u, 2u);
    } else if (w128 == 2) {
        if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
            c.r[4] = r14; c.r[5] = 1u;
            tail(c, P98_2_FUNC_0601A7C0);
            return;
        }
        if ((static_cast<int16_t>(m.ld16(P98_2_ADDR_06088B0A)) & 1) != 0) {
            m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        }
    }
}

/// @brief Native override for `0x0603DBBA`.
inline void native_0603DBBA(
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
    if ((m.ld32(r13) & 8u) != 0u) {
        c.r[4] = r14; call(c, 0x0603DBCEu, P98_3_FUNC_0603DD08);
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-9));
        return;
    }
    if ((m.ld32(r13) & 1u) != 0u) {
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-2));
        c.r[4] = r14; call(c, 0x0603DBEAu, P98_3_FUNC_0603D73E);
        if (c.r[0] != 0u) {
            if (static_cast<int16_t>(m.ld16(r13 + 10u)) >= 3) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
                c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 2u;
                call(c, 0x0603DC06u, P98_3_FUNC_0601B5C6);
                m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
                c.r[4] = r14; call(c, 0x0603DC10u, P98_3_FUNC_0603DD08);
            } else {
                c.r[4] = r14; c.r[5] = 1u; c.r[6] = P98_3_ADDR_060859A0;
                call(c, 0x0603DC1Eu, P98_3_FUNC_0601BF98);
            }
        } else {
            c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 8u)));
            call(c, 0x0603DC2Cu, P98_3_FUNC_0600406C);
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
            c.r[6] = 80u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u)));
            call(c, 0x0603DC3Eu, P98_3_FUNC_0601BBE8);
            m.st32(r13 + 20u, c.r[0]);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = ((m.ld32(r13) & 32u) != 0u) ? 2u : 6u;
                tail(c, P98_3_FUNC_0603C204);
                return;
            }
            if ((m.ld32(r14 + 0x00BCu) & 0x80000000u) == 0u) {
                call(c, 0x0603DC90u, P98_3_FUNC_06009F44);
                if ((c.r[0] & 15u) <= 3u) {
                    c.r[4] = r14; c.r[5] = 13u;
                    tail(c, P98_3_FUNC_0603C204);
                    return;
                }
            }
            call(c, 0x0603DCAEu, P98_3_FUNC_06009F44);
            if ((c.r[0] & 15u) <= 5u) {
                c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
                c.r[6] = static_cast<uint32_t>(-3); c.r[7] = 2u;
                call(c, 0x0603DCC6u, P98_3_FUNC_0601B5C6);
                m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            }
            c.r[4] = r14; call(c, 0x0603DCD0u, P98_3_FUNC_0603DD08);
        }
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(P98_3_ADDR_060859A0 + (idx << 2)));
}

} // namespace

bool dispatch_0th2_p90_99_s21(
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
        case 0x06037A74u: native_06037A74(c, m, call, tail, poll); return true;
        case 0x0603AAD8u: native_0603AAD8(c, m, call, tail, poll); return true;
        case 0x06065C30u: native_06065C30(c, m, call, tail, poll); return true;
        case 0x060507ACu: native_060507AC(c, m, call, tail, poll); return true;
        case 0x0603DBBAu: native_0603DBBA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
