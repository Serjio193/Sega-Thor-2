/// @file standalone_0th2_p80_84_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p81_0th2_3.hpp"
#include "thor/game/p81_0th2_4.hpp"
#include "thor/game/p81_0th2_5.hpp"
#include "thor/game/p82_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606738C`.
inline void native_0606738C(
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
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x060673A6u, P81_3_FUNC_0600B1E6);
        m.st8(r14 + 95u, 1u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 16u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        tail(c, P81_3_FUNC_060180B8);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st32(sub, 0u);
        c.r[4] = r14; c.r[5] = 5u; c.r[6] = P81_3_ADDR_060862E0;
        call(c, 0x060673D2u, P81_3_FUNC_0601BF98);
        m.st16(r14 + 114u, m.ld16(r14 + 116u));
        m.st16(r14 + 110u, 0u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 4 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(-8);
        tail(c, P81_3_FUNC_0601A920);
    }
}

/// @brief Native override for `0x06039154`.
inline void native_06039154(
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
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14;
        c.r[5] = p81_4_init_arg_39154(m.ld8(sub + 4u));
        call(c, 0x06039188u, P81_4_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 95u; c.r[6] = 30u;
        call(c, 0x06039192u, P81_4_FUNC_06013924);
        c.r[4] = r14;
        tail(c, P81_4_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x060391A6u, P81_4_FUNC_06037C6E);
    if (c.r[0] == 0u && (m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        tail(c, P81_4_FUNC_06038290);
    }
}

/// @brief Native override for `0x0606BCA6`.
inline void native_0606BCA6(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        call(c, 0x0606BCBEu, P81_4_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x0606BCC2u, P81_4_FUNC_0606BD30);
        c.r[4] = r14; c.r[5] = 140u; c.r[6] = 30u;
        tail(c, P81_4_FUNC_06013924);
        return;
    }
    const uint32_t r13 = r14 + 0x00D4u;
    c.r[4] = r14;
    call(c, 0x0606BCDCu, P81_4_FUNC_0606BDF2);
    if (c.r[0] == 0u && (m.ld8(r14 + 5u) & 1u) != 0u) {
        if (m.ld32(r13) == 0u) {
            m.st16(r13 + 4u, 0u);
        }
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 4u)));
        call(c, 0x0606BCF8u, P81_4_FUNC_06018250);
        c.r[5] = (c.r[0] != 0u) ? 1u : 0u;
        c.r[4] = r14;
        c.r[6] = P81_4_ADDR_060864A4;
        tail(c, P81_4_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x06067E2C`.
inline void native_06067E2C(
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
    if (static_cast<int8_t>(m.ld8(r14 + 103u)) == 2) {
        c.r[5] = ((m.ld8(r14 + 102u) & 2u) != 0u) ? 63u : 54u;
        c.r[4] = r14; c.r[6] = 32u;
        tail(c, P81_4_FUNC_06013924);
        return;
    }
    if (m.ld8(r14 + 30u) != 0u) {
        m.st8(r14 + 92u, 0u);
        m.st8(r14 + 94u, 121u);
        c.r[4] = r14; c.r[5] = static_cast<uint32_t>(-12);
        call(c, 0x06067E72u, P81_4_FUNC_0601A920);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P81_4_ADDR_06086328;
        call(c, 0x06067E7Cu, P81_4_FUNC_0601BF98);
        m.st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06067E8Au, P81_4_FUNC_06018090);
    const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
    const uint32_t tgt = m.ld32(P81_4_ADDR_06086328 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, tgt);
}

/// @brief Native override for `0x0603FE0A`.
inline void native_0603FE0A(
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
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 9u;
        call(c, 0x0603FE28u, P81_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 32u);
        m.st16(r14 + 128u, 120u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603FE3Eu, P81_5_FUNC_0603ECCE);
    if (c.r[0] == 0u && (m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xDFu);
        m.st16(sub + 24u, static_cast<uint16_t>(p81_5_sub_timer_600(m.ld8(r14 + 97u))));
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P81_5_ADDR_060859F0;
        tail(c, P81_5_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0603D194`.
inline void native_0603D194(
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
    const uint32_t sub = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x0603D1B2u, P81_5_FUNC_0600B1E6);
        m.st16(r14 + 0x8Au, 0u);
        m.st32(r14 + 48u, 0u);
        m.st32(sub, m.ld32(sub) & 0xFFFFFFFEu);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14;
        call(c, 0x0603D1D0u, P81_5_FUNC_0601985E);
        if (c.r[0] == 0u) {
            c.r[4] = r14; c.r[5] = 54u; c.r[6] = 30u;
            tail(c, P81_5_FUNC_06013924);
        }
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st16(r14 + 114u, m.ld16(r14 + 116u));
        c.r[4] = r14; c.r[5] = 0u;
        tail(c, P81_5_FUNC_0601A7C0);
    }
}

/// @brief Native override for `0x06050166`.
inline void native_06050166(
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
    const uint32_t r13 = P81_5_ADDR_06088D14;
    const uint32_t cam_x = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P81_5_ADDR_06096A60)) + 0x00A0);
    const uint32_t cam_y = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(P81_5_ADDR_06096A64)) + 0x0080);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 16u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r13 + 20u)));
    c.r[6] = cam_x;
    c.r[7] = cam_y;
    call(c, 0x0605018Cu, P81_5_FUNC_0601B44C);
    c.r[5] = c.r[0]; c.r[4] = r14; c.r[6] = 0x00320000u;
    call(c, 0x06050196u, P81_5_FUNC_0601B6E2);
    m.st32(r14 + 16u, m.ld32(r13 + 16u) + m.ld32(r14 + 64u));
    m.st32(r14 + 20u, m.ld32(r13 + 20u) + m.ld32(r14 + 68u));
    c.r[4] = r14;
    call(c, 0x060501B0u, P81_5_FUNC_0600DEDC);
    c.r[4] = r14; c.r[5] = r13;
    call(c, 0x060501B8u, P81_5_FUNC_0601B488);
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    call(c, 0x060501BEu, P81_5_FUNC_0601B18C);
    m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
    m.st32(r14 + 64u, 0u);
    m.st32(r14 + 68u, 0u);
    c.r[4] = r14; c.r[5] = 13u; c.r[6] = P81_5_ADDR_06085E34;
    tail(c, P81_5_FUNC_0601BF98);
}

/// @brief Native override for `0x06068DE4`.
inline void native_06068DE4(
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
    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0) {
        const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
        const uint32_t target = m.ld32(P82_1_ADDR_060863D4 + static_cast<uint32_t>(idx << 2));
        c.r[4] = r14;
        tail(c, target);
        return;
    }
    m.st8(r14 + 92u, 0u);
    const uint32_t r4_val = m.ld32(r13);
    m.st16(r13, 0u);
    m.st16(r13 + 2u, static_cast<uint16_t>(r4_val));
    uint32_t val6 = 0u;
    if (m.ld32(r14 + 12u) == 0u) {
        c.r[4] = r14; c.r[5] = 50u;
        call(c, 0x06068E16u, P82_1_FUNC_0601BF08);
    } else {
        val6 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 24u))));
    }
    m.st16(r13 + 6u, static_cast<uint16_t>(val6));
    m.st16(r13 + 8u, m.ld16(r14 + 16u));
    m.st16(r13 + 10u, m.ld16(r14 + 20u));
    m.st16(r13 + 12u, m.ld16(r14 + 90u));
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_1_ADDR_060863D4;
    call(c, 0x06068E36u, P82_1_FUNC_0601BF98);
    m.st8(r14 + 30u, 0u);
}

/// @brief Native override for `0x06042922`.
inline void native_06042922(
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
    const uint32_t r3_ptr = r14 + 0x00D4u;
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        const uint32_t r5 = (m.ld8(r3_ptr + 4u) & 1u) + 18u;
        c.r[4] = r14; c.r[5] = r5;
        call(c, 0x0604294Au, P82_1_FUNC_0600B1E6);
        m.st8(P82_1_ADDR_06088B0F, 4u);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604297Eu, P82_1_FUNC_060417AC);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x06042986u, P82_1_FUNC_060437CE);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x0604298Eu, P82_1_FUNC_06041AA6);
    if (c.r[0] != 0u) return;
    if ((m.ld8(r14 + 5u) & 1u) == 0u) return;
    if (m.ld8(r14 + 97u) > 3u) {
        c.r[4] = r14;
        call(c, 0x060429A8u, P82_1_FUNC_0604336E);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = r14; c.r[5] = 0u; c.r[6] = P82_1_ADDR_06085A70;
    tail(c, P82_1_FUNC_0601BF98);
}

} // namespace

bool dispatch_0th2_p80_84_s3(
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
        case 0x0606738Cu: native_0606738C(c, m, call, tail, poll); return true;
        case 0x06039154u: native_06039154(c, m, call, tail, poll); return true;
        case 0x0606BCA6u: native_0606BCA6(c, m, call, tail, poll); return true;
        case 0x06067E2Cu: native_06067E2C(c, m, call, tail, poll); return true;
        case 0x0603FE0Au: native_0603FE0A(c, m, call, tail, poll); return true;
        case 0x0603D194u: native_0603D194(c, m, call, tail, poll); return true;
        case 0x06050166u: native_06050166(c, m, call, tail, poll); return true;
        case 0x06068DE4u: native_06068DE4(c, m, call, tail, poll); return true;
        case 0x06042922u: native_06042922(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
