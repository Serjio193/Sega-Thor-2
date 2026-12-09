/// @file standalone_0th2_p90_99_s23_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 23.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p98_0th2_5.hpp"
#include "thor/game/p99_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060633FA`.
inline void native_060633FA(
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
        c.r[4] = r14; c.r[5] = 23u;
        call(c, 0x06063416u, P98_5_FUNC_0600B1E6);
        m.st32(r14 + 64u, 0u);
        m.st32(r14 + 68u, 0u);
        c.r[4] = r14; call(c, 0x06063424u, P98_5_FUNC_060180C8);
        m.st16(r13 + 10u, m.ld16(r13 + 8u));
        m.st16(r13 + 16u, 0u);
        m.st32(r13 + 12u, 0x00009000u);
        c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 12) + 0x00009000u;
        call(c, 0x06063444u, P98_5_FUNC_060633C8);
        m.st16(r14 + 128u, 18u);
        return;
    }
    c.r[4] = r14; call(c, 0x06063454u, P98_5_FUNC_06018090);
    c.r[4] = r14; call(c, 0x06063458u, P98_5_FUNC_06063294);
    if (c.r[0] != 0u) return;
    if ((m.ld32(r14 + 8u) & 0x1F80u) == 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P98_5_FUNC_06063310;
        call(c, 0x0606346Eu, P98_5_FUNC_0600E384);
        if (static_cast<int32_t>(c.r[0]) <= 0) {
            const uint16_t w80 = m.ld16(r14 + 0x0080u);
            if (w80 != 0u) {
                const int16_t next = static_cast<int16_t>(w80 - 1u);
                m.st16(r14 + 0x0080u, static_cast<uint16_t>(next));
                if (next == 0) {
                    m.st16(r14 + 0x0080u, 0u);
                    c.r[4] = r14; call(c, 0x060634D4u, P98_5_FUNC_0601BCE4);
                    c.r[5] = c.r[0]; c.r[4] = r14;
                    call(c, 0x060634DCu, P98_5_FUNC_0601B488);
                    m.st16(r13 + 10u, static_cast<uint16_t>(c.r[0]));
                }
            }
            c.r[4] = r14; c.r[5] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 12) + m.ld32(r13 + 12u);
            call(c, 0x060634F2u, P98_5_FUNC_060633C8);
            if (m.ld16(r14 + 0x0080u) == 0u) m.st32(r13 + 12u, m.ld32(r13 + 12u) + 0x0700u);
            m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
            m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
            c.r[4] = r14; c.r[5] = 8u; c.r[6] = 0x0000B000u;
            call(c, 0x06063520u, P98_5_FUNC_0606472E);
            const int16_t w16 = static_cast<int16_t>(m.ld16(r13 + 16u) - 1u);
            m.st16(r13 + 16u, static_cast<uint16_t>(w16));
            if (w16 <= 0) {
                c.r[4] = r14; c.r[5] = 101u; c.r[6] = 30u;
                call(c, 0x06063536u, P98_5_FUNC_06013924);
                m.st16(r13 + 16u, 31u);
            }
            return;
        }
    }
    c.r[4] = r14; c.r[5] = 21u; c.r[6] = P98_5_ADDR_06086130;
    tail(c, P98_5_FUNC_0601BF98);
}

/// @brief Native override for `0x06063B5A`.
inline void native_06063B5A(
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
    constexpr uint32_t r11 = 40u;
    if (static_cast<int16_t>(m.ld16(r14 + 128u)) < 0) {
        c.r[4] = r14; call(c, 0x06063B7Au, P98_5_FUNC_06063772);
        m.st16(r13 + 22u, static_cast<uint16_t>(r11));
        m.st16(r13 + 20u, static_cast<uint16_t>(p98_5_timer_40(m.ld8(r14 + 97u))));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))); c.r[6] = 0x0000B000u;
        call(c, 0x06063B96u, P98_5_FUNC_0601B6E2);
        m.st16(r13 + 10u, 64u);
        m.st16(r14 + 88u, 0x00A0u);
        m.st16(r14 + 90u, 0x00A0u);
        c.r[4] = r14; c.r[5] = 103u; c.r[6] = 30u;
        tail(c, P98_5_FUNC_06013924);
        return;
    }
    c.r[4] = r14; call(c, 0x06063BDCu, P98_5_FUNC_060637A8);
    if (c.r[0] != 0u) return;
    if (m.ld16(r13 + 20u) != 0u && m.ld16(r13 + 22u) != 0u) {
        const int16_t w20 = static_cast<int16_t>(m.ld16(r13 + 20u) - 1u);
        m.st16(r13 + 20u, static_cast<uint16_t>(w20));
        if (w20 > 0) return;
        m.st16(r13 + 20u, 0u);
        m.st16(r13 + 22u, static_cast<uint16_t>(r11));
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 6u))); c.r[6] = 0x0003C000u;
        call(c, 0x06063C84u, P98_5_FUNC_0601B6E2);
        c.r[4] = r14; c.r[5] = 126u; c.r[6] = 30u;
        tail(c, P98_5_FUNC_06013924);
        return;
    }
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 10u))); c.r[6] = 0x00010000u;
    call(c, 0x06063C0Au, P98_5_FUNC_0606472E);
    if (m.ld16(r13 + 20u) == 0u) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = 0x0100u;
        call(c, 0x06063C18u, P98_5_FUNC_060648F2);
        if (m.ld8(r14 + 97u) >= 6u && static_cast<int16_t>(m.ld16(r13 + 22u)) == 20) {
            c.r[4] = r14; call(c, 0x06063C30u, P98_5_FUNC_0601BCE4);
            const uint32_t saved_r0 = c.r[0];
            c.r[4] = r14; c.r[5] = saved_r0;
            call(c, 0x06063C3Au, P98_5_FUNC_0601B488);
            m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0])); c.r[6] = 0x0003C000u;
            call(c, 0x06063C46u, P98_5_FUNC_0601B6E2);
            m.st16(r13 + 10u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(saved_r0 + 24u)) + 40));
        }
    } else {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = 0x00C8u;
        call(c, 0x06063C58u, P98_5_FUNC_060648F2);
    }
    if (m.ld16(r13 + 22u) != 0u) m.st16(r13 + 22u, static_cast<uint16_t>(m.ld16(r13 + 22u) - 1u));
}

/// @brief Native override for `0x0604FF84`.
inline void native_0604FF84(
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
    const uint32_t r13_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P98_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14; call(c, 0x0604FFDAu, P98_5_FUNC_0604FB34);
    if (c.r[0] != 0u) return;
    if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) != 0) {
        const int16_t w80 = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(w80));
        if (w80 <= 0) {
            c.r[4] = r14; call(c, 0x0604FFF4u, P98_5_FUNC_0604FC08);
        }
    }
    const uint32_t r13 = m.ld32(r13_ptr);
    int16_t r12 = 0;
    if (r13 != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 16u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 20u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
        call(c, 0x06050010u, P98_5_FUNC_0606BEE8);
        const int32_t r11 = static_cast<int32_t>(c.r[0]);
        if (r11 <= 36) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P98_5_ADDR_06085E34;
            call(c, 0x06050022u, P98_5_FUNC_0601BF98);
            c.r[4] = r14; c.r[5] = r13;
            call(c, 0x060500BAu, P98_5_FUNC_0601B488);
            const int16_t ang = static_cast<int16_t>(c.r[0]);
            c.r[4] = static_cast<uint32_t>(ang); call(c, 0x060500C2u, P98_5_FUNC_0601B18C);
            m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
            c.r[4] = 0x00026000u; c.r[5] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 5) + 0x0080u;
            call(c, 0x060500DEu, P98_5_FUNC_06004076);
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(ang); c.r[6] = c.r[0];
            tail(c, P98_5_FUNC_0601B6E2);
            return;
        }
        if (r11 <= 90) {
            c.r[4] = r13; c.r[5] = r14;
            call(c, 0x06050042u, P98_5_FUNC_0601B488);
            r12 = static_cast<int16_t>(c.r[0]);
        } else {
            c.r[4] = r14; call(c, 0x0605004Au, P98_5_FUNC_0604FF46);
            c.r[4] = c.r[0]; call(c, 0x06050050u, P98_5_FUNC_0601B1BA);
            r12 = static_cast<int16_t>(c.r[0]);
        }
    } else {
        c.r[4] = r14; call(c, 0x0605005Au, P98_5_FUNC_0604FF46);
        c.r[4] = c.r[0]; call(c, 0x0605005Eu, P98_5_FUNC_0601B1BA);
        r12 = static_cast<int16_t>(c.r[0]);
    }
    c.r[4] = static_cast<uint32_t>(r12); call(c, 0x06050066u, P98_5_FUNC_0601B18C);
    m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    c.r[4] = 0x0001D000u; c.r[5] = (static_cast<uint32_t>(m.ld8(r14 + 97u)) << 5) + 0x0080u;
    call(c, 0x06050082u, P98_5_FUNC_06004076);
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r12); c.r[6] = c.r[0];
    call(c, 0x0605008Cu, P98_5_FUNC_0601B6E2);
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
}

/// @brief Native override for `0x0605FFD6`.
inline void native_0605FFD6(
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
    const uint32_t r14_base = r13 + 0x00D4u;
    c.r[4] = r13; c.r[5] = 2u;
    call(c, 0x0605FFF0u, P99_1_FUNC_0600E380);
    if ((static_cast<int8_t>(m.ld8(r13 + 5u)) & 1) != 0) {
        m.st16(r13 + 76u, 2u);
        m.st16(r13 + 126u, 12u);
        m.st16(r14_base + 28u, 120u);
        m.st16(r14_base + 18u, 0u);
        m.st16(r14_base + 14u, 0u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14_base + 18u)) > 1 &&
        static_cast<int16_t>(m.ld16(r13 + 82u)) == 56 &&
        (static_cast<int8_t>(m.ld8(r13 + 5u)) & 4) != 0) {
        m.st16(r14_base + 32u, static_cast<uint16_t>(m.ld16(r14_base + 32u) + 6u));
        const int16_t next18 = static_cast<int16_t>(m.ld16(r14_base + 18u) - 1u);
        m.st16(r14_base + 18u, static_cast<uint16_t>(next18));
        m.st8(r13 + 5u, m.ld8(r13 + 5u) & 252u);
        m.st16(r13 + 82u, 16u);
        m.st16(r13 + 80u, 1u);
        if (next18 > 10) {
            m.st32(r13 + 48u, 0x00090000u);
            c.r[4] = r13; c.r[5] = 0x00ABu; c.r[6] = 32u;
            call(c, 0x0606005Cu, P99_1_FUNC_06013924);
            for (int32_t cnt = 5; cnt > 0; --cnt) {
                c.r[4] = 0x00F0u; call(c, 0x06060068u, P99_1_FUNC_06019344);
                const uint32_t child = c.r[0];
                if (child == 0u) break;
                c.r[4] = r13; c.r[5] = child;
                call(c, 0x06060076u, P99_1_FUNC_06019386);
                const uint32_t c_ext = child + 0x00D4u;
                m.st16(c_ext + 24u, 4u);
                m.st16(c_ext + 18u, 0u);
                m.st16(child + 76u, 24u);
                m.st16(child + 126u, 30u);
                m.st16(child + 128u, 20u);
                m.st16(child + 88u, 100u);
                m.st16(child + 90u, 100u);
                m.st16(c_ext + 26u, 1u);
                m.st16(c_ext + 22u, 100u);
                m.st16(child + 116u, 16u);
                m.st16(child + 114u, 16u);
                m.st8(child + 93u, 32u);
                m.st8(child + 30u, 1u);
                poll();
            }
        } else {
            call(c, 0x060600EAu, P99_1_FUNC_06009F44);
            m.st32(r13 + 48u, ((c.r[0] & 7u) + 3u) << 16);
        }
        if (static_cast<int16_t>(m.ld16(r13 + 114u)) > 0x0100) {
            m.st16(r13 + 114u, static_cast<uint16_t>(m.ld16(r13 + 114u) - 0x00F0u));
        }
    }
    if ((static_cast<int16_t>(m.ld16(P99_1_ADDR_06088B0A)) & 31) == 0) {
        c.r[4] = r13; c.r[5] = 33u; c.r[6] = 32u;
        tail(c, P99_1_FUNC_06013924);
    }
}

} // namespace

bool dispatch_0th2_p90_99_s23(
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
        case 0x060633FAu: native_060633FA(c, m, call, tail, poll); return true;
        case 0x06063B5Au: native_06063B5A(c, m, call, tail, poll); return true;
        case 0x0604FF84u: native_0604FF84(c, m, call, tail, poll); return true;
        case 0x0605FFD6u: native_0605FFD6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
