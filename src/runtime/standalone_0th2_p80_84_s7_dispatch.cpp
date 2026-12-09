/// @file standalone_0th2_p80_84_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 7.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p83_0th2_5.hpp"
#include "thor/game/p84_0th2_1.hpp"
#include "thor/game/p84_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06036548`.
inline void native_06036548(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 13u;
        tail(c, P83_5_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x0603656Eu, P83_5_FUNC_06036066);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x0603657Cu, P83_5_FUNC_06018AFE);
    const uint32_t st = c.r[0];
    if (st == 0u || st == 1u) {
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P83_5_FUNC_0600E380);
        return;
    }
    const uint32_t anim = p83_5_map_anim(st);
    if (anim == 0u) return;
    c.r[4] = r14; c.r[5] = anim; c.r[6] = P83_5_ADDR_060857BC;
    call(c, 0x060365C0u, P83_5_FUNC_0601BF98);
}

/// @brief Native override for `0x060695E0`.
inline void native_060695E0(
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
    if (static_cast<int16_t>(m.ld16(r13 + 0x0080u)) < 0) {
        c.r[4] = r13;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 8u))) + 1);
        call(c, 0x06069600u, P83_5_FUNC_0600B1E6);
        m.st8(r14 + 7u, 10u);
        return;
    }
    if (static_cast<int8_t>(m.ld8(r14 + 6u)) == 1) {
        c.r[4] = r13; c.r[5] = 53u; c.r[6] = 0u;
        call(c, 0x0606963Cu, P83_5_FUNC_0601BA12);
        if (c.r[0] != 0u) {
            m.st8(r14 + 7u, 10u);
            return;
        }
        const int8_t b7 = static_cast<int8_t>(m.ld8(r14 + 7u) - 1);
        m.st8(r14 + 7u, static_cast<uint8_t>(b7));
        if (b7 > 0) return;
    } else {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 4u))));
        call(c, 0x0606967Cu, P83_5_FUNC_06018250);
        if (c.r[0] != 0u) return;
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 4u))));
    call(c, 0x06069654u, P83_5_FUNC_06018208);
    c.r[4] = r13; c.r[5] = 0u; c.r[6] = P83_5_ADDR_060863E8;
    call(c, 0x0606965Eu, P83_5_FUNC_0601BF98);
    c.r[4] = r13; c.r[5] = 99u; c.r[6] = 32u;
    tail(c, P83_5_FUNC_06013924);
}

/// @brief Native override for `0x06069D98`.
inline void native_06069D98(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06069DB0u, P84_1_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x06069DBEu, P84_1_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 0x00A5u; c.r[6] = 32u;
        tail(c, P84_1_FUNC_06013924);
        return;
    }
    const uint32_t r2_ptr = r14 + 0x00D4u;
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x06069DE2u, P84_1_FUNC_0601A7C0);
    } else if (m.ld16(r14 + 82u) == 0u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r2_ptr + 4u))));
        call(c, 0x06069DFEu, P84_1_FUNC_060181E4);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 4) {
        c.r[4] = r14;
        tail(c, P84_1_FUNC_060699A4);
    }
}

/// @brief Native override for `0x06068C9E`.
inline void native_06068C9E(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 4u;
        call(c, 0x06068CB6u, P84_1_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x06068CBAu, P84_1_FUNC_06068B8A);
        m.st16(r14 + 0x0080u, p84_1_init_timer(c.r[0]));
        return;
    }
    c.r[4] = r14;
    call(c, 0x06068CE8u, P84_1_FUNC_06068B8A);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = P84_1_ADDR_060863B8;
        tail(c, P84_1_FUNC_0601BF98);
        return;
    }
    if (static_cast<int32_t>(m.ld32(r13 + 48u)) > 0) {
        c.r[4] = 0x00056800u;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r14 + 90u))));
        call(c, 0x06068CFEu, P84_1_FUNC_06004076);
        m.st32(r13 + 48u, m.ld32(r13 + 48u) + c.r[0]);
    }
    const int16_t r3_val = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
    m.st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        c.r[4] = r14; c.r[5] = 6u; c.r[6] = P84_1_ADDR_060863B8;
        tail(c, P84_1_FUNC_0601BF98);
    }
}

/// @brief Native override for `0x0601E650`.
inline void native_0601E650(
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
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        tail(c, P84_1_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        call(c, 0x0601E674u, P84_1_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 6u; c.r[5] = 0x012Bu; c.r[6] = 0x0100u; c.r[7] = 0x0240u;
        call(c, 0x0601E688u, P84_1_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x4444u;
        call(c, 0x0601E69Au, P84_1_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x6666u;
        call(c, 0x0601E6A4u, P84_1_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0u; c.r[7] = 0x2222u;
        call(c, 0x0601E6AEu, P84_1_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 2u; c.r[5] = 24u; c.r[6] = 39u; c.r[7] = 13u;
        call(c, 0x0601E6C0u, P84_1_FUNC_0600C8AE);
        c.r[4] = 2u; c.r[5] = 24u; c.r[6] = 80u; c.r[7] = 9u;
        tail(c, P84_1_FUNC_0600C8AE);
    }
}

/// @brief Native override for `0x06033A24`.
inline void native_06033A24(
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
        c.r[4] = r14; c.r[5] = 1u;
        tail(c, P84_2_FUNC_0600B1E6);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06033A6Cu, P84_2_FUNC_060332C8);
    if (c.r[0] != 0u) return;
    c.r[4] = r14;
    call(c, 0x06033A74u, P84_2_FUNC_060339DC);
    if (c.r[0] != 0u) {
        c.r[4] = r14;
        call(c, 0x06033A7Cu, P84_2_FUNC_06033778);
        c.r[4] = r14; c.r[5] = 2u; c.r[6] = P84_2_ADDR_06085754;
        call(c, 0x06033A86u, P84_2_FUNC_0601BF98);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06033A8Eu, P84_2_FUNC_06033880);
    if (c.r[0] != 0u) return;
    m.st32(r14 + 56u, m.ld32(r14 + 56u) + static_cast<uint32_t>(p84_2_shar2(static_cast<int32_t>(m.ld32(r14 + 64u)))));
    m.st32(r14 + 60u, m.ld32(r14 + 60u) + static_cast<uint32_t>(p84_2_shar2(static_cast<int32_t>(m.ld32(r14 + 68u)))));
    c.r[4] = 0x0000A800u;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
    call(c, 0x06033ABAu, P84_2_FUNC_06004076);
    m.st32(r14 + 52u, m.ld32(r14 + 52u) - c.r[0]);
}

/// @brief Native override for `0x06069B84`.
inline void native_06069B84(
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
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x06069BA2u, P84_2_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 17u);
        c.r[4] = r14; c.r[5] = 0xFFFFFFFFu;
        call(c, 0x06069BB0u, P84_2_FUNC_060180B8);
        c.r[4] = r14; c.r[5] = 157u; c.r[6] = 32u;
        tail(c, P84_2_FUNC_06013924);
        return;
    }
    if ((m.ld8(r14 + 5u) & 1u) != 0u) {
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x06069BD0u, P84_2_FUNC_0601A7C0);
    } else if (m.ld16(r14 + 82u) == 24u && (m.ld8(r14 + 5u) & 4u) != 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(r3_ptr + 4u))));
        call(c, 0x06069C08u, P84_2_FUNC_060181E4);
    }
    if (static_cast<int16_t>(m.ld16(r14 + 82u)) >= 28) {
        c.r[4] = r14;
        tail(c, P84_2_FUNC_060699A4);
    }
}

/// @brief Native override for `0x0601E924`.
inline void native_0601E924(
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
    const uint32_t mode = c.r[4];
    if (mode == 0u) {
        tail(c, P84_2_FUNC_0600B70C);
        return;
    }
    if (mode == 1u) {
        call(c, 0x0601E948u, P84_2_FUNC_0600C380);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 4u; c.r[5] = 73u;
        c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(P84_2_ADDR_06088D14 + 16u))));
        c.r[7] = 0x0120u;
        call(c, 0x0601E95Eu, P84_2_FUNC_0600C592);
        if (static_cast<int8_t>(c.r[0] & 0xFFu) != 0) return;
        c.r[4] = 0u; c.r[5] = 3u; c.r[6] = 0u; c.r[7] = 0x00011111u;
        call(c, 0x0601E970u, P84_2_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 4u; c.r[6] = 0u; c.r[7] = 0x00011111u;
        call(c, 0x0601E97Au, P84_2_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 5u; c.r[6] = 0u; c.r[7] = 0x00015555u;
        call(c, 0x0601E984u, P84_2_FUNC_0600C684);
        c.r[4] = 0u; c.r[5] = 6u; c.r[6] = 0u; c.r[7] = 0x00019999u;
        call(c, 0x0601E98Eu, P84_2_FUNC_0600C684);
        return;
    }
    if (mode == 2u) {
        c.r[4] = 0u; c.r[5] = 64u; c.r[6] = 79u; c.r[7] = 3u;
        tail(c, P84_2_FUNC_0600C8AE);
    }
}

} // namespace

bool dispatch_0th2_p80_84_s7(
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
        case 0x06036548u: native_06036548(c, m, call, tail, poll); return true;
        case 0x060695E0u: native_060695E0(c, m, call, tail, poll); return true;
        case 0x06069D98u: native_06069D98(c, m, call, tail, poll); return true;
        case 0x06068C9Eu: native_06068C9E(c, m, call, tail, poll); return true;
        case 0x0601E650u: native_0601E650(c, m, call, tail, poll); return true;
        case 0x06033A24u: native_06033A24(c, m, call, tail, poll); return true;
        case 0x06069B84u: native_06069B84(c, m, call, tail, poll); return true;
        case 0x0601E924u: native_0601E924(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
