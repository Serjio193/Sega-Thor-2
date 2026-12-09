/// @file standalone_0th2_p100_119_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 4.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p100_0th2_4.hpp"
#include "thor/game/p100_0th2_5.hpp"
#include "thor/game/p101_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060262E8` (player/entity state tick & action dispatch).
inline void native_060262E8(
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
    constexpr uint32_t r11 = P100_4_ADDR_060917BE;

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 1) {
        m.st8(r14 + 30u, 0u);
        c.r[4] = r14;
        call(c, 0x06026316u, P100_4_FUNC_0601844C);
        m.st8(r11, 1u);
        m.st8(P100_4_ADDR_060917BF, 0u);
        m.st16(r14 + 76u, 9u);
        m.st16(r14 + 126u, 0u);
        m.st8(r14 + 92u, 0u);
        const uint8_t v = m.ld8(P100_4_ADDR_06088700);
        m.st8(r14 + 97u, v);
        m.st16(r14 + 108u, p100_4_scale_54(m.ld8(r14 + 97u)));
        m.st16(r14 + 118u, 16u);
        m.st16(r13 + 26u, 0u);
        if (static_cast<int8_t>(m.ld8(P100_4_ADDR_06096523)) == 2) {
            c.r[4] = r14; c.r[5] = 113u; c.r[6] = 32u;
            tail(c, P100_4_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(m.ld8(P100_4_ADDR_06088B00)) != 0) {
        m.st8(P100_4_ADDR_06088B00, 0u);
        m.st8(r11, 0u);
        c.r[4] = P100_4_ADDR_06088B00;
        call(c, 0x06026382u, P100_4_FUNC_0601844C);
        m.st16(r14 + 88u, 0x0100u);
        m.st16(r14 + 90u, 0x0100u);
        c.r[4] = r14;
        call(c, 0x0602638Eu, P100_4_FUNC_060265CA);
        m.st16(r13 + 26u, 0u);
        m.st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) != 3) {
        const int8_t b98 = static_cast<int8_t>(m.ld8(r14 + 98u));
        if (b98 != 0) {
            m.st16(r14 + 80u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 80u)) + 1));
            m.st8(r14 + 98u, static_cast<uint8_t>(b98 - 1));
            return;
        }
    }

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0) {
        m.st8(r14 + 97u, m.ld8(P100_4_ADDR_06088700));
        if (static_cast<int8_t>(m.ld8(r11)) == 0 && m.ld8(r14 + 97u) >= 4u) {
            c.r[4] = 0x0090u;
            call(c, 0x0602640Au, P100_4_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = 0x00CCu;
                call(c, 0x06026416u, P100_4_FUNC_06005CB6);
            }
        }
        c.r[4] = r14; c.r[5] = 5u;
        call(c, 0x0602641Eu, P100_4_FUNC_0601870A);
        call(c, 0x06026426u, P100_4_FUNC_0601847C);

        switch (c.r[0]) {
        case 0u:
            if (static_cast<int8_t>(m.ld8(r11)) == 1 && static_cast<int16_t>(m.ld16(r14 + 126u)) == 11) {
                m.st16(r13 + 24u, 2u);
            }
            break;
        case 1u:
            if (static_cast<int8_t>(m.ld8(r11)) == 0) {
                c.r[4] = 0x00F0u;
                call(c, 0x06026464u, P100_4_FUNC_0601936A);
                m.st32(r13 + 16u, c.r[0]);
                if (c.r[0] != 0u) {
                    m.st8(r11, 1u);
                    c.r[4] = r14; c.r[5] = 7u; c.r[6] = 2u;
                    call(c, 0x06026474u, P100_4_FUNC_0600B204);
                    m.st16(r13 + 12u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                    m.st8(r14 + 92u, static_cast<uint8_t>(m.ld16(r13 + 20u)));
                }
            }
            break;
        case 2u:
            if (static_cast<int8_t>(m.ld8(r11)) == 0) {
                c.r[4] = 0x00F0u;
                call(c, 0x06026492u, P100_4_FUNC_0601936A);
                m.st32(r13 + 16u, c.r[0]);
                if (c.r[0] != 0u) {
                    m.st8(r11, 1u);
                    c.r[4] = r14; c.r[5] = 9u; c.r[6] = 8u;
                    call(c, 0x060264A2u, P100_4_FUNC_0600B204);
                    m.st16(r13 + 12u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                    m.st8(r14 + 92u, 0u);
                }
            }
            break;
        case 3u:
            if (static_cast<int8_t>(m.ld8(r11)) == 0) {
                m.st8(r11, 1u);
                m.st16(r13 + 24u, 0u);
                c.r[4] = r14; c.r[5] = 11u; c.r[6] = 4u;
                call(c, 0x060264C2u, P100_4_FUNC_0600B204);
            }
            break;
        case 4u:
            m.st16(r13 + 24u, 1u);
            break;
        case 5u:
            call(c, 0x0602644Cu, P100_4_FUNC_06019A6C);
            m.st16(r13 + 20u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(c.r[0]))));
            break;
        case 6u:
            if (static_cast<int8_t>(m.ld8(r11)) == 0 && m.ld8(r14 + 97u) > 3u &&
                static_cast<int16_t>(m.ld16(r13 + 26u)) == 0) {
                c.r[4] = 0x00F0u;
                call(c, 0x06026526u, P100_4_FUNC_0601936A);
                m.st32(r13 + 16u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x0320u;
                    call(c, 0x06026534u, P100_4_FUNC_060186F0);
                    m.st8(r11, 1u);
                    c.r[4] = r14; c.r[5] = 16u; c.r[6] = 12u;
                    call(c, 0x0602653Eu, P100_4_FUNC_0600B204);
                    m.st16(r13 + 12u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                    m.st8(r14 + 92u, 0u);
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(m.ld8(P100_4_ADDR_060917BF)) == 1 && static_cast<int8_t>(m.ld8(r11)) == 0) {
            m.st8(r11, 1u);
            m.st8(P100_4_ADDR_06088B02, 0u);
            c.r[4] = r14; c.r[5] = 1u; c.r[6] = 10u;
            call(c, 0x06026566u, P100_4_FUNC_0600B204);
            m.st8(r14 + 92u, 0u);
        }
        const int16_t t14 = static_cast<int16_t>(m.ld16(r13 + 14u));
        if (t14 != 0) {
            m.st16(r13 + 14u, static_cast<uint16_t>(t14 - 1));
        }
    }

    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(P100_4_ADDR_06085310 + (idx << 2)));
}

/// @brief Native override for `0x0604E176`.
inline void native_0604E176(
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
        call(c, 0x0604E194u, P100_5_FUNC_0600B1E6);
        c.r[4] = r14;
        c.r[5] = 90u;
        call(c, 0x0604E19Cu, P100_5_FUNC_0604F9EE);
        m.st8(r13 + 1u, 0u);
        const uint32_t v = static_cast<uint32_t>(m.ld8(r14 + 97u));
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(48 - static_cast<int32_t>(v << 2)));
        return;
    }

    c.r[4] = r14;
    call(c, 0x0604E1E4u, P100_5_FUNC_0604D7C0);
    if (c.r[0] != 0u) return;

    c.r[4] = r14;
    call(c, 0x0604E1EEu, P100_5_FUNC_0604D1AC);
    if (c.r[0] != 0u) return;

    c.r[4] = r14;
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 20);
    c.r[6] = P100_5_FUNC_0604D4A8;
    call(c, 0x0604E1FEu, P100_5_FUNC_0600E384);

    const int8_t state = static_cast<int8_t>(m.ld8(r13 + 1u));
    switch (state) {
        case 0: {
            const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t > 0) return;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 8);
            call(c, 0x0604E22Cu, P100_5_FUNC_0600B1E6);
            m.st8(r13 + 1u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r13 + 1u)) + 1));
            return;
        }
        case 1: {
            if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) == 0) return;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 16);
            call(c, 0x0604E242u, P100_5_FUNC_0600B1E6);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(p100_5_timer_36(m.ld8(r14 + 97u))));
            m.st8(r13 + 1u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r13 + 1u)) + 1));
            return;
        }
        case 2: {
            const int16_t t = static_cast<int16_t>(m.ld16(r14 + 0x0080u) - 1u);
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(t));
            if (t > 0) return;
            c.r[4] = r14;
            c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r13))) + 76);
            call(c, 0x0604E270u, P100_5_FUNC_0600B1E6);
            c.r[4] = r14;
            c.r[5] = 42u;
            c.r[6] = 64u;
            call(c, 0x0604E27Au, P100_5_FUNC_06013924);
            m.st8(r13 + 1u, static_cast<uint8_t>(static_cast<int8_t>(m.ld8(r13 + 1u)) + 1));
            return;
        }
        case 3: {
            if (static_cast<int16_t>(m.ld16(r14 + 82u)) == 12 &&
                (static_cast<int8_t>(m.ld8(r14 + 5u)) & 4) != 0) {
                c.r[4] = r14;
                native_0604E2D8_tail(c, m, call, tail, poll);
                return;
            }
            if ((static_cast<int8_t>(m.ld8(r14 + 5u)) & 1) == 0) return;
            c.r[4] = r14;
            c.r[5] = 1u;
            c.r[6] = P100_5_ADDR_06085DD4;
            tail(c, P100_5_FUNC_0601BF98);
            return;
        }
        default:
            return;
    }
}

/// @brief Native override for `0x0606EA52` (call `0x0606EA64` with `r4`, then tail-jump `0x06070FC4` with original `r4`).
inline void native_0606EA52(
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
    call(c, 0x0606EA5Au, P101_1_FUNC_0606EA64);
    c.r[4] = r14;
    tail(c, P101_1_FUNC_06070FC4);
}

/// @brief Native override for `0x0607E190` (clear bit 0 at `[base+0xC4]`, call `0x0607EF18`, set bit 0 on zero, map status).
inline void native_0607E190(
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
    const uint32_t arg0 = c.r[4];
    const uint32_t base0 = m.ld32(P101_1_ADDR_06088504);
    // Clear bit 0 of the status flags word at [*(0x06088504) + 0x00C4].
    m.st32(base0 + 0x00C4u, m.ld32(base0 + 0x00C4u) & ~1u);

    c.r[4] = base0 + 0x00CCu;
    c.r[5] = arg0;
    call(c, 0x0607E1B2u, P101_1_FUNC_0607EF18);

    const uint32_t r4 = c.r[0];
    c.r[4] = r4;
    if (r4 == 0u) {
        // Reload pointer from 0x06088504 after callee and set bit 0 on zero return.
        const uint32_t base1 = m.ld32(P101_1_ADDR_06088504);
        m.st32(base1 + 0x00C4u, m.ld32(base1 + 0x00C4u) | 1u);
    }

    c.r[0] = static_cast<uint32_t>(p101_1_map_0607E190_status(static_cast<int32_t>(r4)));
}

} // namespace

bool dispatch_0th2_p100_119_s4(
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
        case 0x060262E8u: native_060262E8(c, m, call, tail, poll); return true;
        case 0x0604E176u: native_0604E176(c, m, call, tail, poll); return true;
        case 0x0606EA52u: native_0606EA52(c, m, call, tail, poll); return true;
        case 0x0607E190u: native_0607E190(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
