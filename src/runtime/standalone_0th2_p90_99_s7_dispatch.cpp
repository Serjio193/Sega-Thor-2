/// @file standalone_0th2_p90_99_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P90..P99, shard 7.

#include "thor/runtime/standalone_0th2_p90_99_decls.hpp"

#include "thor/game/p92_0th2_4.hpp"
#include "thor/game/p92_0th2_5.hpp"
#include "thor/game/p93_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06049C60`.
inline void native_06049C60(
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
    const uint32_t r13 = m.ld32(r14 + 0x00D4u);
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) == 34) {
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x06049C7Cu, 0x0600E380u);
        if ((m.ld8(r14 + 5u) & 1u) != 0u) m.st16(r14 + 76u, 25u);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 76u)) != 25) return;
    c.r[4] = r14; c.r[5] = 2u;
    call(c, 0x06049C98u, 0x0600E380u);
    if (c.r[0] == 1u) {
        c.r[4] = r14;
        tail(c, P92_4_FUNC_060488AC);
        return;
    }
    const int16_t dec = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec == 0) {
        c.r[4] = r14;
        tail(c, P92_4_FUNC_060488AC);
        return;
    }
    const int32_t dx = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 16u))) -
                       static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 16u)));
    const int32_t dy = static_cast<int32_t>(static_cast<int16_t>(m.ld16(r13 + 20u))) -
                       static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 20u)));
    c.r[4] = static_cast<uint32_t>(dy);
    c.r[5] = static_cast<uint32_t>(dx);
    call(c, 0x06049CD0u, P92_4_FUNC_0606BFBC);
    const int32_t ang = p92_4_wrap_angle_180(static_cast<int16_t>(c.r[0] & 0xFFFFu));
    const uint32_t ang16 = static_cast<uint32_t>(ang) << 16;

    c.r[4] = ang16;
    call(c, 0x06049CE4u, P92_4_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 24)) >> 4;
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + static_cast<uint32_t>(vx));

    c.r[4] = ang16;
    call(c, 0x06049D02u, P92_4_FUNC_06077948);
    const int32_t vy = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 20)) >> 4;
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x06010DCA`.
inline void native_06010DCA(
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
    call(c, 0x06010DD0u, P92_5_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
    m.st8(m.ld32(P92_5_ADDR_06094F48) + 11u, 2u);
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x06010DE8u, P92_5_FUNC_06010BC2);
        c.r[4] = r14;
        tail(c, P92_5_FUNC_06012D90);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) <= 48) {
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
    } else {
        c.r[4] = 0x5555u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
        call(c, 0x06010E30u, P92_5_FUNC_06004076);
        c.r[5] = c.r[0]; c.r[4] = m.ld32(r14 + 64u);
        call(c, 0x06010E3Au, P92_5_FUNC_06012F3A);
        m.st32(r14 + 64u, c.r[0]);
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + c.r[0]);

        c.r[4] = 0x49D0u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
        call(c, 0x06010E54u, P92_5_FUNC_06004076);
        c.r[5] = c.r[0]; c.r[4] = m.ld32(r14 + 68u);
        call(c, 0x06010E5Eu, P92_5_FUNC_06012F3A);
        m.st32(r14 + 68u, c.r[0]);
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + c.r[0]);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 48 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
        call(c, 0x06010E86u, P92_5_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 10u;
    tail(c, P92_5_FUNC_06012E48);
}

/// @brief Native override for `0x0604DB1A`.
inline void native_0604DB1A(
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
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))));
        call(c, 0x0604DB34u, P92_5_FUNC_0600B1E6);
        if (m.ld32(r14 + 12u) == 0u) {
            c.r[4] = r14; c.r[5] = 100u;
            call(c, 0x0604DB42u, P92_5_FUNC_0601BF08);
        }
        m.st32(r14 + 48u, 0u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        m.st8(r13 + 28u, 0u);
        m.st32(r13 + 24u, 0u);
        m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
        return;
    }
    const int8_t st = static_cast<int8_t>(m.ld8(r13 + 1u));
    if (st == 0) {
        if (p92_5_w12_le_80(static_cast<int16_t>(m.ld16(r14 + 12u)))) {
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            m.st32(r14 + 0x00B4u, P92_5_FUNC_0604F980);
            c.r[4] = r14; c.r[5] = 87u;
            call(c, 0x0604DB80u, P92_5_FUNC_0604F9EE);
            m.st8(r13 + 1u, static_cast<uint8_t>(m.ld8(r13 + 1u) + 1u));
        } else {
            m.st32(r14 + 52u, m.ld32(r14 + 52u) - 0x0003C000u);
        }
        return;
    }
    if (st == 1) {
        c.r[4] = r14; call(c, 0x0604DB96u, P92_5_FUNC_0604D7C0);
        if (c.r[0] != 0u) return;
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 20);
        c.r[6] = P92_5_FUNC_0604D4A8;
        call(c, 0x0604DBA6u, P92_5_FUNC_0600E384);
        c.r[4] = r14; call(c, 0x0604DBACu, P92_5_FUNC_0604FA16);
        if (c.r[0] == 0u) return;
        c.r[4] = r14; call(c, 0x0604DBB4u, P92_5_FUNC_0604D282);
        c.r[4] = r14; call(c, 0x0604DBB8u, P92_5_FUNC_0604D2AC);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P92_5_ADDR_06085DD4;
        call(c, 0x0604DBC2u, P92_5_FUNC_0601BF98);
        tail(c, P92_5_FUNC_06014BDC);
    }
}

/// @brief Native override for `0x0602DEAE`.
inline void native_0602DEAE(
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
    c.r[4] = r14;
    call(c, 0x0602DEB8u, P92_5_FUNC_060189E2);
    switch (c.r[0]) {
        case 0u:
            m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
            return;
        case 1u:
            m.st16(r14 + 80u, 1u);
            return;
        case 2u:
            m.st16(r14 + 0x008Au, 0u);
            if (static_cast<int16_t>(m.ld16(r14 + 114u)) != 0) {
                m.st16(r14 + 82u, 4u);
                m.st16(r14 + 80u, 1u);
                return;
            }
            m.st16(r14 + 126u, 5u);
            m.st16(r14 + 76u, 8u);
            m.st16(r14 + 128u, 100u);
            m.st8(r14 + 7u, m.ld8(r14 + 7u) | 65u);
            c.r[4] = r14; c.r[5] = 109u; c.r[6] = 32u;
            tail(c, P92_5_FUNC_06013924);
            return;
        case 3u:
            m.st16(r14 + 126u, 7u);
            m.st16(r14 + 76u, 23u);
            return;
        case 5u:
            m.st16(r14 + 126u, 11u);
            m.st16(r14 + 76u, 7u);
            return;
        case 6u:
            m.st8(r14 + 7u, m.ld8(r14 + 7u) & 239u);
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 126u, 6u);
            m.st16(r14 + 76u, 28u);
            c.r[4] = r14;
            tail(c, P92_5_FUNC_06018AE0);
            return;
        default:
            return;
    }
}

/// @brief Native override for `0x0602E15C`.
inline void native_0602E15C(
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
    const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
    if (t == 0) {
        if (m.ld16(r14 + 114u) == 0u) {
            m.st16(r14 + 126u, 10u);
            m.st16(r14 + 76u, 18u);
            m.st8(r14 + 92u, 0u);
            c.r[4] = r14; c.r[5] = 109u; c.r[6] = 32u;
            tail(c, P93_1_FUNC_06013924);
            return;
        }
        m.st16(r14 + 126u, 11u);
        m.st16(r14 + 76u, 7u);
        m.st8(r14 + 95u, 0u);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st8(r14 + 92u, static_cast<uint8_t>((m.ld8(r14 + 92u) + 1u) & 3u));
    }
    call(c, 0x0602E18Au, P93_1_FUNC_06009F44);
    const uint32_t rnd = c.r[0];
    const uint32_t dx = ((rnd & 0x80000000u) != 0u) ? 0x00010000u : 0xFFFF0000u;
    const uint32_t dy = ((rnd & 0x40000000u) != 0u) ? 0x0000DD70u : 0xFFFF2290u;
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + dx);
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + dy);
    c.r[4] = r14; c.r[5] = 1u;
    call(c, 0x0602E224u, P93_1_FUNC_0600E380);
    if ((m.ld16(P93_1_ADDR_06088B0A) & 15u) == 0u) {
        c.r[4] = r14; c.r[5] = 105u; c.r[6] = 32u;
        tail(c, P93_1_FUNC_06013924);
    }
}

/// @brief Native override for `0x0603237A`.
inline void native_0603237A(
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
        c.r[4] = r14; c.r[5] = 7u;
        call(c, 0x0603239Au, P93_1_FUNC_0600B1E6);
        m.st8(r14 + 92u, m.ld8(r14 + 101u) ^ 2u);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 247u);
        m.st8(r13, m.ld8(r13) & 253u);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) > 20) {
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14; c.r[5] = 0u; c.r[6] = P93_1_ADDR_060856EC;
            call(c, 0x06032426u, P93_1_FUNC_0601BF98);
            m.st16(r14 + 128u, p93_1_timer_30_sub_4x(m.ld8(r14 + 97u)));
        }
        return;
    }
    c.r[4] = r14;
    call(c, 0x060323C8u, P93_1_FUNC_06018998);
    switch (c.r[0]) {
        case 0u:
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 20) {
                m.st16(r14 + 82u, 20u);
                m.st16(r14 + 80u, 2u);
            }
            return;
        case 1u:
            m.st16(r14 + 0x008Au, 0u);
            m.st16(r14 + 82u, 20u);
            m.st16(r14 + 80u, 1u);
            return;
        case 2u:
            m.st16(r14 + 0x008Au, 0u);
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = P93_1_ADDR_060856EC;
            tail(c, P93_1_FUNC_0601BF98);
            return;
        default:
            return;
    }
}

} // namespace

bool dispatch_0th2_p90_99_s7(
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
        case 0x06049C60u: native_06049C60(c, m, call, tail, poll); return true;
        case 0x06010DCAu: native_06010DCA(c, m, call, tail, poll); return true;
        case 0x0604DB1Au: native_0604DB1A(c, m, call, tail, poll); return true;
        case 0x0602DEAEu: native_0602DEAE(c, m, call, tail, poll); return true;
        case 0x0602E15Cu: native_0602E15C(c, m, call, tail, poll); return true;
        case 0x0603237Au: native_0603237A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
