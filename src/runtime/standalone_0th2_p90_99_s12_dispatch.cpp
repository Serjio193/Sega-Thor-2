/// @file standalone_0th2_p90_99_s12_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 12.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p94_0th2_5.hpp"
#include "thor/game/p95_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0601DCC4`.
inline void native_0601DCC4(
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
    switch (c.r[4]) {
        case 0u:
            tail(c, P94_5_FUNC_0600B70C);
            return;
        case 1u: {
            call(c, 0x0601DD14u, P94_5_FUNC_0600C380);
            if (static_cast<int8_t>(c.r[0]) != 0) {
                return;
            }
            struct Entry { uint32_t r4; uint32_t r5; uint32_t r6; uint32_t r7; };
            static constexpr Entry kEntries[4] = {
                {9u, 0x00A0u + 106u, 0x00A0u, 0x01B0u},
                {10u, 0x020Au, 0x0090u, 0x0198u},
                {11u, 0x030Au, 0x0090u, 0x01A8u},
                {12u, 0x040Au, 0x0080u, 0x01B8u},
            };
            for (const auto& e : kEntries) {
                c.r[4] = e.r4; c.r[5] = e.r5; c.r[6] = e.r6; c.r[7] = e.r7;
                call(c, 0x0601DD28u, P94_5_FUNC_0600C592);
                if (static_cast<int8_t>(c.r[0]) != 0) {
                    return;
                }
            }
            c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00011111u;
            call(c, 0x0601DD6Au, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x0000CCCCu;
            call(c, 0x0601DD76u, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0x00008888u; c.r[7] = 0u;
            call(c, 0x0601DD80u, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0xFFFF7778u; c.r[7] = 0u;
            call(c, 0x0601DD8Au, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 7u; c.r[6] = 0x00008888u; c.r[7] = 0x0000CCCCu;
            call(c, 0x0601DD94u, P94_5_FUNC_0600C684);
            c.r[4] = 0u; c.r[5] = 8u; c.r[6] = 0xFFFF7778u; c.r[7] = 0x0000CCCCu;
            call(c, 0x0601DDBCu, P94_5_FUNC_0600C684);
            return;
        }
        case 2u:
            c.r[4] = 0u; c.r[5] = 64u; c.r[6] = 37u; c.r[7] = 8u;
            call(c, 0x0601DDA8u, P94_5_FUNC_0600C8AE);
            c.r[4] = 0u; c.r[5] = 124u; c.r[6] = 54u; c.r[7] = 2u;
            call(c, 0x0601DDB2u, P94_5_FUNC_0600C8AE);
            c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 53u; c.r[7] = 2u;
            call(c, 0x0601DDBCu, P94_5_FUNC_0600C8AE);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x06039310`.
inline void native_06039310(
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
        c.r[5] = ((m.ld8(r13 + 4u) & 1u) != 0u) ? 35u : 34u;
        call(c, 0x06039340u, P94_5_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 30u;
        call(c, 0x0603934Au, P94_5_FUNC_06013924);
        const int16_t w22 = static_cast<int16_t>(m.ld16(r13 + 22u));
        if (w22 > 0) {
            const int16_t dec = static_cast<int16_t>(w22 - 1);
            m.st16(r13 + 22u, static_cast<uint16_t>(dec));
            int16_t t = static_cast<int16_t>(10 - dec);
            if (t < 0) {
                t = 0;
            }
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        } else {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(p94_5_compute_timer_80(m.ld8(r14 + 97u), m.ld8(r13 + 4u))));
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x06039398u, P94_5_FUNC_06037C6E);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st8(r13 + 4u, m.ld8(r13 + 4u) | 4u);
        c.r[4] = r14;
        call(c, 0x060393ACu, P94_5_FUNC_060386AE);
    } else if ((m.ld8(r14 + 5u) & 2u) != 0u && static_cast<int16_t>(m.ld16(r14 + 0x0080u)) > 0) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st16(r14 + 128u, static_cast<uint16_t>(m.ld16(r14 + 128u) - 1u));
    }
    c.r[4] = r14; c.r[5] = 5u;
    tail(c, P94_5_FUNC_0600E380);
}

/// @brief Native override for `0x06049D44`.
inline void native_06049D44(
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
    const uint8_t b30 = m.ld8(r14 + 30u);
    if (b30 == 1u) {
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 30u, 2u);
        uint32_t r13 = r14;
        for (int i = 0; i < 7; ++i) {
            r13 += 0x0114u;
            c.r[4] = r14; c.r[5] = r13;
            call(c, 0x06049D70u, P94_5_FUNC_06019386);
        }
        m.st8(r14 + 30u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 247u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 191u);
        m.st16(r14 + 126u, 0u);
        m.st16(r14 + 76u, 77u);
        m.st16(r14 + 114u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 116u)) >> 1));
        return;
    }
    if (b30 == 0u) {
        if (m.ld8(r14 + 98u) != 0u) {
            m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            const int8_t dec = static_cast<int8_t>(m.ld8(r14 + 98u) - 1u);
            m.st8(r14 + 98u, static_cast<uint8_t>(dec));
            if (dec != 0) {
                return;
            }
        }
        const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)))) << 2;
        c.r[4] = r14;
        tail(c, m.ld32(P94_5_ADDR_06085D88 + idx));
    }
}

/// @brief Native override for `0x0600F9E8`.
inline void native_0600F9E8(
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
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (w82 <= 16) {
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        if ((m.ld32(r14 + 8u) & 1u) != 0u) {
            m.st16(r14 + 82u, 16u);
            m.st16(r14 + 80u, 1u);
            m.st8(P95_1_ADDR_06088B0E, 0u);
        }
        c.r[4] = r14;
        call(c, 0x0600FA28u, P95_1_FUNC_06010094);
        return;
    }
    if (w82 == 20) {
        if ((m.ld8(r14 + 5u) & 4u) == 0u) {
            return;
        }
        m.st16(r14 + 0x008Au, 0u);
        const uint32_t sfx_r6 = (static_cast<int16_t>(m.ld16(r14 + 76u)) == 22) ? 37u : 36u;
        if (m.ld16(r14 + 114u) == 0u) {
            c.r[4] = r14; c.r[5] = 26u; c.r[6] = sfx_r6;
            call(c, 0x0600FA64u, P95_1_FUNC_0600B204);
        }
        if (r14 != P95_1_ADDR_06088D14 && m.ld8(P95_1_ADDR_060917B9) != 0u) {
            m.st16(r14 + 128u, 90u);
            c.r[4] = r14; c.r[5] = 27u; c.r[6] = sfx_r6;
            call(c, 0x0600FA8Eu, P95_1_FUNC_0600B204);
        }
        return;
    }
    if (w82 == 24) {
        if ((m.ld8(r14 + 5u) & 4u) != 0u) {
            m.st16(r14 + 0x008Au, 0u);
        }
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(m.ld32(P95_1_ADDR_06094F48) + 16u, 30u);
        c.r[4] = r14;
        tail(c, P95_1_FUNC_06012D90);
    }
}

/// @brief Native override for `0x0604300E`.
inline void native_0604300E(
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
        c.r[5] = (m.ld8(r13 + 4u) & 1u) + 6u;
        tail(c, P95_1_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604303Eu, P95_1_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x06043048u, P95_1_FUNC_06041AA6);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x06043050u, P95_1_FUNC_06042D48);
    if (c.r[0] != 0u) { return; }
    if (m.ld32(r13 + 8u) == 0u) {
        if ((m.ld8(r14 + 5u) & 1u) == 0u) {
            return;
        }
        if (m.ld8(r14 + 97u) > 4u) {
            c.r[4] = r14;
            call(c, 0x06043070u, P95_1_FUNC_0604336E);
            if (c.r[0] != 0u) { return; }
        }
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0604307Eu, P95_1_FUNC_06041E30);
        if (c.r[0] == 0u) {
            c.r[4] = r14;
            tail(c, P95_1_FUNC_06041DA0);
        } else {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P95_1_ADDR_06085A70;
            tail(c, P95_1_FUNC_0601BF98);
        }
        return;
    }
    const int32_t dec = (static_cast<int32_t>(m.ld8(r14 + 97u)) << 8) + 0x03B0;
    const int32_t rem = static_cast<int32_t>(m.ld32(r13 + 8u)) - dec;
    m.st32(r13 + 8u, (rem > 0) ? static_cast<uint32_t>(rem) : 0u);
    if (rem > 0 && static_cast<int16_t>(m.ld16(r14 + 82u)) == 12) {
        m.st16(r14 + 80u, 2u);
    }
    c.r[4] = r14;
    call(c, 0x060430FCu, P95_1_FUNC_060426DC);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = 1u;
    tail(c, P95_1_FUNC_0600E380);
}

/// @brief Native override for `0x0604346A`.
inline void native_0604346A(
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
    const uint32_t pD4 = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        c.r[5] = (m.ld8(pD4 + 4u) & 1u) + 20u;
        call(c, 0x06043492u, P95_1_FUNC_0600B1E6);
        m.st16(r14 + 128u, p95_1_timer_sub_6x(70, m.ld8(r14 + 97u)));
        return;
    }
    c.r[4] = r14;
    call(c, 0x060434B0u, P95_1_FUNC_060417AC);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14;
    call(c, 0x060434BAu, P95_1_FUNC_06041AA6);
    if (c.r[0] != 0u) { return; }
    c.r[4] = r14; c.r[5] = 2u;
    call(c, 0x060434C6u, P95_1_FUNC_0600E380);
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P95_1_ADDR_06085A70;
        tail(c, P95_1_FUNC_0601BF98);
        return;
    }
    const int16_t w82 = static_cast<int16_t>(m.ld16(r14 + 82u));
    if (w82 == 8) {
        const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            m.st16(r14 + 80u, 2u);
            return;
        }
        m.st16(r14 + 80u, 1u);
        m.st16(r14 + 128u, p95_1_timer_sub_6x(80, m.ld8(r14 + 97u)));
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 30u;
        tail(c, P95_1_FUNC_06013924);
        return;
    }
    if (w82 == 36) {
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 16u);
        const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
        if (t > 0) {
            m.st16(r14 + 80u, 2u);
        } else {
            m.st16(r14 + 80u, 1u);
            m.st16(r14 + 128u, 0u);
        }
    }
}

} // namespace

bool dispatch_0th2_p90_99_s12(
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
        case 0x0601DCC4u: native_0601DCC4(c, m, call, tail, poll); return true;
        case 0x06039310u: native_06039310(c, m, call, tail, poll); return true;
        case 0x06049D44u: native_06049D44(c, m, call, tail, poll); return true;
        case 0x0600F9E8u: native_0600F9E8(c, m, call, tail, poll); return true;
        case 0x0604300Eu: native_0604300E(c, m, call, tail, poll); return true;
        case 0x0604346Au: native_0604346A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
