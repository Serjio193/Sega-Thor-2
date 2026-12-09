/// @file standalone_0th2_p80_84_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P80..P84, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p80_0th2_1.hpp"
#include "thor/game/p80_0th2_2.hpp"
#include "thor/game/p80_0th2_3.hpp"
#include "thor/game/p80_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Shared implementation for `0x0604FE50` (`init_arg=0, sfx=105`) and `0x0604FEDC` (`init_arg=2, sfx=104`).
inline void p80_2_actor_timer_step(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll,
    uint32_t init_arg,
    uint32_t sfx_id) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(m.ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14; c.r[5] = init_arg;
        call(c, 0x0604FE66u, P80_2_FUNC_0600B1E6);
        c.r[4] = r14;
        call(c, 0x0604FE6Cu, P80_2_FUNC_0601BCE4);
        c.r[5] = c.r[0]; c.r[4] = r14;
        call(c, 0x0604FE74u, P80_2_FUNC_0601B488);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
        call(c, 0x0604FE7Au, P80_2_FUNC_0601B18C);
        m.st8(r14 + 92u, static_cast<uint8_t>(c.r[0]));
        return;
    }
    c.r[4] = r14;
    call(c, 0x0604FE86u, P80_2_FUNC_0604FB34);
    if (c.r[0] == 0u && (m.ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t rem = static_cast<int16_t>(m.ld16(r14 + 0x80u)) - 1;
        m.st16(r14 + 0x80u, static_cast<uint16_t>(rem));
        if (p80_2_is_timer_expired(rem)) {
            c.r[4] = r14;
            tail(c, P80_2_FUNC_0604FC08);
        } else {
            c.r[4] = r14; c.r[5] = sfx_id; c.r[6] = 30u;
            tail(c, P80_2_FUNC_06013924);
        }
    }
}

/// @brief Native override for `0x0606E9DE` (store field +0x148 and tail-jump to `0x06078D3E`).
inline void native_0606E9DE(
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
    const uint32_t base = m.ld32(c.r[4]);
    m.st32(base + 0x0148u, c.r[5]);
    const uint32_t base2 = m.ld32(c.r[4]);
    c.r[5] = m.ld32(base2 + 0x0148u);
    c.r[4] = m.ld32(base2 + 0x0144u);
    tail(c, P80_1_FUNC_06078D3E);
}

/// @brief Native override for `0x0603A7D8` (actor state handler + dispatch via `0x06085910`).
inline void native_0603A7D8(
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
        c.r[4] = r14;
        c.r[5] = 0u;
        c.r[6] = P80_1_ADDR_06085910;
        call(c, 0x0603A7F4u, P80_1_FUNC_0601BF98);
        m.st16(r14 + 128u, static_cast<uint16_t>(p80_1_timer_from_b97(m.ld8(r14 + 97u))));
        m.st8(r14 + 7u, m.ld8(r14 + 7u) & 0xEFu);
        m.st32(r13, m.ld32(r13) & 0xFFFFFFF7u);
        return;
    }
    if ((m.ld32(r13) & 1u) != 0u) {
        c.r[4] = r14;
        call(c, 0x0603A81Cu, P80_1_FUNC_0603A840);
        m.st32(r13, m.ld32(r13) & 0xFFFFFFFCu);
    }
    const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
    const uint32_t tgt = m.ld32(P80_1_ADDR_06085910 + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, tgt);
}

/// @brief Native override for `0x0602DE24` (actor mode switch via `0x06018998`).
inline void native_0602DE24(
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
    call(c, 0x0602DE2Eu, P80_1_FUNC_06018998);
    const uint32_t mode = c.r[0];
    if (mode == 0u) {
        c.r[4] = r14;
        call(c, 0x0602DE6Eu, P80_1_FUNC_06018BD4);
        if (c.r[0] == 3u) {
            m.st16(r14 + 0x8Au, 0u);
            m.st16(r14 + 126u, 6u);
            m.st16(r14 + 76u, 28u);
            c.r[4] = r14;
            tail(c, P80_1_FUNC_06018AE0);
        }
    } else if (mode == 1u) {
        m.st16(r14 + 0x8Au, 0u);
        c.r[4] = r14;
        tail(c, P80_1_FUNC_0602D990);
    } else if (mode == 2u) {
        m.st16(r14 + 126u, 7u);
        m.st16(r14 + 76u, 23u);
    }
}

/// @brief Native override for `0x0604FE50`.
inline void native_0604FE50(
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
 p80_2_actor_timer_step(c, m, call, tail, poll, 0u, 105u); 
}

/// @brief Native override for `0x0604FEDC`.
inline void native_0604FEDC(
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
 p80_2_actor_timer_step(c, m, call, tail, poll, 2u, 104u); 
}

/// @brief Native override for `0x06062066` (actor spawn-on-flag helper + tail to `0x0601BF98`).
inline void native_06062066(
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
        c.r[4] = r14; c.r[5] = 9u;
        tail(c, P80_2_FUNC_06062B08);
        return;
    }
    c.r[4] = r14;
    call(c, 0x06062098u, P80_2_FUNC_0606137A);
    if (c.r[0] != 0u) {
        return;
    }
    c.r[4] = r14; c.r[5] = 20u; c.r[6] = 68u; c.r[7] = 12u;
    call(c, 0x060620A6u, P80_2_FUNC_06062A0E);
    if (c.r[0] == 0u) {
        return;
    }
    c.r[4] = r14;
    call(c, 0x060620AEu, P80_2_FUNC_06062C6C);
    const uint32_t r13 = c.r[0];
    if (r13 == 0u) {
        return;
    }
    c.r[4] = r14; c.r[5] = r13;
    call(c, 0x060620BAu, P80_2_FUNC_06062DC2);
    c.r[4] = r13; c.r[5] = 29u; c.r[6] = P80_2_ADDR_06086130;
    tail(c, P80_2_FUNC_0601BF98);
}

/// @brief Native override for `0x0602C5B4` (actor mode switch via `0x06018AFE`).
inline void native_0602C5B4(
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
    call(c, 0x0602C5BEu, P80_3_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: m.st16(r14 + 126u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 80u)) + 1)); break;
        case 2u: m.st16(r14 + 76u, 8u); break;
        case 3u: m.st16(r14 + 126u, 9u); break;
        case 5u: c.r[4] = r14; tail(c, P80_3_FUNC_0602BE78); break;
        case 6u:
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 76u, 7u);
            m.st16(r14 + 78u, 0xFFFFu);
            c.r[4] = r14;
            tail(c, P80_3_FUNC_06018AE0);
            break;
        default: break;
    }
}

/// @brief Native override for `0x06006ED0` (screen fade/wipe + two-frame VBlank sync).
inline void native_06006ED0(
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
    m.st16(P80_3_ADDR_06093204, 0u);
    m.st8(P80_3_ADDR_06093206, 0u);
    c.r[15] -= 4u;
    m.st32(c.r[15], 0x11111111u);
    c.r[4] = 32u; c.r[5] = 0x00C0u; c.r[6] = 64u; c.r[7] = 36u;
    call(c, 0x06006EEEu, P80_3_FUNC_06004F00);
    c.r[15] += 4u;

    auto wait_vblank = [&]() {
        const uint32_t v0 = m.ld32(P80_3_ADDR_06096514);
        while (m.ld32(P80_3_ADDR_06096514) == v0) {
            poll();
        }
        if (p80_3_should_abort_wait(m.ld8(P80_3_ADDR_06093208), m.ld16(P80_3_ADDR_06096A30))) {
            m.st8(P80_3_ADDR_06093208, 2u);
        }
    };

    wait_vblank();
    c.r[4] = 1u;
    call(c, 0x06006F16u, P80_3_FUNC_06014D08);
    wait_vblank();
    c.r[4] = 1u;
    tail(c, P80_3_FUNC_06014D08);
}

/// @brief Native override for `0x0602E0BC` (actor mode switch via `0x06018AFE`).
inline void native_0602E0BC(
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
    call(c, 0x0602E0C6u, P80_3_FUNC_06018AFE);
    switch (c.r[0]) {
        case 1u: m.st16(r14 + 76u, 28u); break;
        case 2u: m.st16(r14 + 76u, 4u); break;
        case 3u: m.st16(r14 + 126u, 7u); m.st16(r14 + 76u, 23u); break;
        case 5u: c.r[4] = r14; tail(c, P80_3_FUNC_0602D990); break;
        case 6u:
            m.st32(r14 + 64u, 0u);
            m.st32(r14 + 68u, 0u);
            m.st16(r14 + 76u, 28u);
            c.r[4] = r14;
            tail(c, P80_3_FUNC_06018AE0);
            break;
        default: break;
    }
}

/// @brief Native override for `0x06030250` (actor state init or jump-table tail via `0x060856CC`).
inline void native_06030250(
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
    const int8_t b30 = static_cast<int8_t>(m.ld8(r14 + 30u));
    if (b30 != 0) {
        m.st16(sub + 6u, static_cast<uint16_t>(static_cast<int32_t>(b30) - 1));
        m.st16(sub + 8u, m.ld16(r14 + 124u));
        m.st16(sub + 4u, static_cast<uint16_t>(m.ld8(r14 + 0x95u)));
        m.st8(r14 + 0x95u, 0u);
        m.st8(r14 + 30u, 0u);
        m.st8(r14 + 92u, 0u);
        m.st16(r14 + 126u, 0u);
        m.st16(r14 + 76u, 0u);
        if (static_cast<int16_t>(m.ld16(sub + 6u)) != 3) {
            m.st16(r14 + 24u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 24u)) + 48));
            m.st16(r14 + 12u, 48u);
            m.st16(r14 + 42u, 48u);
            m.st16(r14 + 44u, 48u);
        }
        return;
    }
    const int32_t idx = static_cast<int16_t>(m.ld16(r14 + 126u));
    const uint32_t tgt = m.ld32(P80_4_ADDR_060856CC + static_cast<uint32_t>(idx << 2));
    c.r[4] = r14;
    tail(c, tgt);
}

} // namespace

bool dispatch_0th2_p80_84_s1(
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
        case 0x0606E9DEu: native_0606E9DE(c, m, call, tail, poll); return true;
        case 0x0603A7D8u: native_0603A7D8(c, m, call, tail, poll); return true;
        case 0x0602DE24u: native_0602DE24(c, m, call, tail, poll); return true;
        case 0x0604FE50u: native_0604FE50(c, m, call, tail, poll); return true;
        case 0x0604FEDCu: native_0604FEDC(c, m, call, tail, poll); return true;
        case 0x06062066u: native_06062066(c, m, call, tail, poll); return true;
        case 0x0602C5B4u: native_0602C5B4(c, m, call, tail, poll); return true;
        case 0x06006ED0u: native_06006ED0(c, m, call, tail, poll); return true;
        case 0x0602E0BCu: native_0602E0BC(c, m, call, tail, poll); return true;
        case 0x06030250u: native_06030250(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
