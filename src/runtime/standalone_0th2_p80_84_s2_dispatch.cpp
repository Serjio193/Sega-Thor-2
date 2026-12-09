/// @file standalone_0th2_p80_84_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p81_0th2_1.hpp"
#include "thor/game/p81_0th2_2.hpp"
#include "thor/game/p81_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0603FF1C`.
inline void native_0603FF1C(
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
        c.r[4] = r14; c.r[5] = 11u;
        tail(c, P81_1_FUNC_0600B1E6);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
        c.r[4] = r14;
        call(c, 0x0603FF48u, P81_1_FUNC_0601CE64);
        if (m.ld8(r14 + 97u) >= 4u) {
            c.r[4] = r14;
            tail(c, P81_1_FUNC_0603EECC);
        } else {
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = P81_1_ADDR_060859F0;
            tail(c, P81_1_FUNC_0601BF98);
        }
        return;
    }
    if (m.ld8(r14 + 97u) >= 5u) {
        c.r[4] = r14; c.r[5] = 3u; c.r[6] = P81_1_FUNC_0603EB1C;
        tail(c, P81_1_FUNC_0600E384);
    }
}

/// @brief Native override for `0x060440D0`.
inline void native_060440D0(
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
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = 1u;
        tail(c, P81_1_FUNC_0601A854);
        return;
    }
    if ((m.ld8(r14 + 6u) & 1u) != 0u || (m.ld16(r14 + 0x8Au) & 4u) != 0u) {
        return;
    }
    c.r[4] = 78u;
    call(c, 0x0604410Cu, P81_1_FUNC_060171D4);
    if (static_cast<int32_t>(c.r[0]) >= 12) {
        return;
    }
    call(c, 0x06044118u, P81_1_FUNC_06009F44);
    if ((c.r[0] & 7u) != 0u) {
        return;
    }
    c.r[4] = 0x00F0u;
    call(c, 0x06044126u, P81_1_FUNC_06019344);
    if (c.r[0] != 0u) {
        m.st32(r3_ptr, c.r[0]);
        c.r[4] = r14;
        tail(c, P81_1_FUNC_06043D60);
    }
}

/// @brief Native override for `0x06067A3C`.
inline void native_06067A3C(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        call(c, 0x06067A58u, P81_1_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x06067A5Cu, P81_1_FUNC_06067A0E);
        call(c, 0x06067A62u, P81_1_FUNC_06009F44);
        m.st16(r14 + 0x80u, p81_1_random_cooldown(c.r[0]));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06067A72u, P81_1_FUNC_060677E0);
    if (c.r[0] != 0u || (m.ld8(r13 + 6u) & 2u) != 0u) {
        return;
    }
    const uint16_t t = m.ld16(r14 + 0x80u);
    if (t == 0u) {
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            m.st16(r13, 0u);
            c.r[4] = r14; c.r[5] = 5u; c.r[6] = P81_1_ADDR_06086300;
            tail(c, P81_1_FUNC_0601BF98);
        }
    } else {
        m.st16(r14 + 0x80u, static_cast<uint16_t>(t - 1u));
    }
}

/// @brief Native override for `0x0606B3C0`.
inline void native_0606B3C0(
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
        call(c, 0x0606B3D6u, P81_2_FUNC_0600B1E6);
        m.st8(r14 + 95u, 6u);
        c.r[4] = r14; c.r[5] = 0x00D8u; c.r[6] = 32u;
        tail(c, P81_2_FUNC_06013924);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0606B3EEu, P81_2_FUNC_0606B124);
    if (c.r[0] != 0u) {
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P81_2_ADDR_06086470;
        tail(c, P81_2_FUNC_0601BF98);
        return;
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 48 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = r14; c.r[5] = 58u; c.r[6] = 30u;
        call(c, 0x0606B41Eu, P81_2_FUNC_06013924);
    }
    c.r[4] = r14; c.r[5] = 0u;
    tail(c, P81_2_FUNC_0600E380);
}

/// @brief Native override for `0x06066984`.
inline void native_06066984(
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
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 0xF7u);
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x060669A0u, P81_2_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 0x94u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x060669AEu, P81_2_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 142u; c.r[6] = 30u;
        call(c, 0x060669BAu, P81_2_FUNC_06013924);
        c.r[4] = r14;
        tail(c, P81_2_FUNC_0606599E);
        return;
    }
    if (m.ld16(r14 + 120u) == 0u) {
        if ((m.ld8(r14 + 5u) & 1u) != 0u) {
            if (m.ld32(P81_2_ADDR_06088AF8) == r14) {
                m.st16(P81_2_ADDR_06088AFC, 0u);
            }
            m.st16(r14, 0u);
        }
    } else {
        c.r[4] = r14;
        tail(c, P81_2_FUNC_06065610);
    }
}

/// @brief Native override for `0x060372F0`.
inline void native_060372F0(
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
        c.r[4] = r14; c.r[5] = 28u;
        call(c, 0x06037306u, P81_2_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 0x80u);
        c.r[4] = r14;
        tail(c, P81_2_FUNC_06018AE0);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06037338u, P81_2_FUNC_06036B00);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14;
    call(c, 0x06037342u, P81_2_FUNC_06018AFE);
    const uint32_t mode_m = c.r[0];
    if (mode_m == 0u || mode_m == 1u) {
        c.r[4] = r14; c.r[5] = 3u;
        tail(c, P81_2_FUNC_0600E380);
    } else {
        const int32_t p = p81_2_mode_param_372f0(mode_m);
        if (p >= 0) {
            c.r[4] = r14; c.r[5] = static_cast<uint32_t>(p); c.r[6] = P81_2_ADDR_060857BC;
            tail(c, P81_2_FUNC_0601BF98);
        }
    }
}

/// @brief Native override for `0x06010350`.
inline void native_06010350(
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
    call(c, 0x06010358u, P81_3_FUNC_06010094);
    if (static_cast<int8_t>(c.r[0]) != 0) {
        return;
    }
    m.st8(m.ld32(P81_3_ADDR_06094F48) + 11u, 2u);
    if ((m.ld16(P81_3_ADDR_06094F3C) & 16u) != 0u) {
        return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(r14 + 92u)));
    call(c, 0x06010376u, P81_3_FUNC_06012C00);
    if (static_cast<int16_t>(c.r[0]) != 0) {
        c.r[4] = r14;
        tail(c, P81_3_FUNC_06010AF8);
        return;
    }
    if (p81_3_is_state8(static_cast<int16_t>(m.ld16(r14 + 82u)))) {
        c.r[4] = r14; c.r[5] = 46u; c.r[6] = 62u;
        call(c, 0x06010396u, P81_3_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = 32u;
    } else {
        c.r[4] = r14; c.r[5] = 47u; c.r[6] = 63u;
        call(c, 0x060103AEu, P81_3_FUNC_0600B204);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = 32u;
    }
    tail(c, P81_3_FUNC_06013924);
}

/// @brief Native override for `0x0606A266`.
inline void native_0606A266(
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
        call(c, 0x0606A284u, P81_3_FUNC_0600B1E6);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        tail(c, P81_3_FUNC_060180B8);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x0606A2A0u, P81_3_FUNC_0601A7C0);
    } else if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 28 && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 4u)));
        call(c, 0x0606A2DCu, P81_3_FUNC_060181E4);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 32) {
        c.r[4] = r14;
        tail(c, P81_3_FUNC_060699A4);
    }
}

} // namespace

bool dispatch_0th2_p80_84_s2(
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
        case 0x0603FF1Cu: native_0603FF1C(c, m, call, tail, poll); return true;
        case 0x060440D0u: native_060440D0(c, m, call, tail, poll); return true;
        case 0x06067A3Cu: native_06067A3C(c, m, call, tail, poll); return true;
        case 0x0606B3C0u: native_0606B3C0(c, m, call, tail, poll); return true;
        case 0x06066984u: native_06066984(c, m, call, tail, poll); return true;
        case 0x060372F0u: native_060372F0(c, m, call, tail, poll); return true;
        case 0x06010350u: native_06010350(c, m, call, tail, poll); return true;
        case 0x0606A266u: native_0606A266(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
