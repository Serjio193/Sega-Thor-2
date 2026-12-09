/// @file standalone_0th2_p100_119_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P100..P119, shard 3.

#include "thor/runtime/standalone_0th2_p100_119_decls.hpp"
#include "thor/runtime/standalone_0th2_p100_119_helpers.hpp"

#include "thor/game/p100_0th2_3.hpp"
#include "thor/game/p100_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060215CC`.
inline void native_060215CC(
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

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 1) {
        c.r[4] = r14;
        m.st8(r14 + 30u, 0u);
        call(c, 0x06021602u, P100_3_FUNC_0601844C);

        m.st8(P100_3_ADDR_060917BE, 1u);
        m.st8(P100_3_ADDR_060917BF, 0u);
        m.st16(r14 + 76u, 0u);
        m.st16(r14 + 126u, 10u);
        m.st8(r14 + 92u, 0u);
        const uint8_t b97 = m.ld8(P100_3_ADDR_060886FD);
        m.st8(r14 + 97u, b97);
        m.st16(r14 + 108u, p100_3_scale_37(b97));
        m.st16(r14 + 118u, 16u);
        m.st16(r11 + 28u, 0u);

        if (static_cast<int8_t>(m.ld8(P100_3_ADDR_06096523)) == 2) {
            c.r[4] = r14; c.r[5] = 113u; c.r[6] = 32u;
            tail(c, P100_3_FUNC_06013924);
        }
        return;
    }

    if (static_cast<int8_t>(m.ld8(P100_3_ADDR_06088B00)) != 0) {
        m.st8(P100_3_ADDR_06088B00, 0u);
        c.r[4] = P100_3_ADDR_06088B00;
        m.st8(P100_3_ADDR_060917BE, 0u);
        call(c, 0x06021672u, P100_3_FUNC_0601844C);

        m.st16(r14 + 88u, 0x0100u);
        m.st16(r14 + 90u, 0x0100u);
        c.r[4] = r14;
        call(c, 0x0602167Eu, P100_3_FUNC_06021934);
        m.st16(r11 + 28u, 0u);
        m.st8(r14 + 98u, 0u);
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 98u)) != 0) {
        m.st16(r14 + 80u, static_cast<uint16_t>(m.ld16(r14 + 80u) + 1u));
        m.st8(r14 + 98u, static_cast<uint8_t>(m.ld8(r14 + 98u) - 1u));
        return;
    }

    if (static_cast<int8_t>(m.ld8(r14 + 30u)) == 0) {
        const uint8_t b97 = m.ld8(P100_3_ADDR_060886FD);
        m.st8(r14 + 97u, b97);
        if (static_cast<int8_t>(m.ld8(P100_3_ADDR_060917BE)) == 0 && b97 >= 4u) {
            c.r[4] = 0x008Du;
            call(c, 0x060216F6u, P100_3_FUNC_0601813A);
            if (c.r[0] == 0u) {
                c.r[4] = 0x00C9u;
                call(c, 0x06021702u, P100_3_FUNC_06005CB6);
            }
        }

        c.r[4] = r14; c.r[5] = 6u;
        call(c, 0x0602170Au, P100_3_FUNC_0601870A);
        call(c, 0x06021714u, P100_3_FUNC_0601847C);

        switch (c.r[0]) {
        case 1u:
            if (static_cast<int8_t>(m.ld8(P100_3_ADDR_060917BE)) == 0) {
                c.r[4] = 0x0080u;
                m.st8(P100_3_ADDR_060917BE, 1u);
                call(c, 0x06021744u, P100_3_FUNC_060186F0);
                c.r[4] = r14; c.r[5] = 4u; c.r[6] = 6u;
                call(c, 0x0602174Cu, P100_3_FUNC_0600B204);
                m.st16(r11 + 6u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                m.st8(r14 + 92u, static_cast<uint8_t>(m.ld32(r11 + 20u)));
            }
            break;
        case 2u:
            if (static_cast<int8_t>(m.ld8(P100_3_ADDR_060917BE)) == 0) {
                c.r[4] = 0x00A0u;
                m.st8(P100_3_ADDR_060917BE, 1u);
                call(c, 0x06021766u, P100_3_FUNC_060186F0);
                c.r[4] = r14; c.r[5] = 5u; c.r[6] = 11u;
                call(c, 0x0602176Eu, P100_3_FUNC_0600B204);
                m.st8(r14 + 92u, m.ld8(P100_3_ADDR_06088D14 + 92u));
            }
            break;
        case 4u:
            if (static_cast<int8_t>(m.ld8(P100_3_ADDR_060917BE)) == 0) {
                c.r[4] = 0x0280u;
                m.st8(P100_3_ADDR_060917BE, 1u);
                call(c, 0x06021784u, P100_3_FUNC_060186F0);
                c.r[4] = r14; c.r[5] = 7u; c.r[6] = 7u;
                call(c, 0x0602178Cu, P100_3_FUNC_0600B204);
                m.st8(r14 + 92u, 0u);
            }
            break;
        case 5u:
            call(c, 0x06021732u, P100_3_FUNC_06019A6C);
            m.st32(r11 + 20u, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0]))));
            break;
        case 6u:
            if (static_cast<int8_t>(m.ld8(P100_3_ADDR_060917BE)) == 0 &&
                m.ld8(r14 + 97u) > 3u &&
                static_cast<int16_t>(m.ld16(r11 + 28u)) == 0) {
                c.r[4] = 0x00F0u;
                call(c, 0x060217DCu, P100_3_FUNC_0601936A);
                m.st32(r11 + 24u, c.r[0]);
                if (c.r[0] != 0u) {
                    c.r[4] = 0x0320u;
                    call(c, 0x060217E8u, P100_3_FUNC_060186F0);
                    m.st8(P100_3_ADDR_060917BE, 1u);
                    c.r[4] = r14; c.r[5] = 12u; c.r[6] = 15u;
                    call(c, 0x060217F2u, P100_3_FUNC_0600B204);
                    m.st16(r11 + 6u, static_cast<uint16_t>(static_cast<int16_t>(static_cast<int8_t>(m.ld8(r14 + 92u)))));
                    m.st8(r14 + 92u, 0u);
                }
            }
            break;
        default:
            break;
        }

        if (static_cast<int8_t>(m.ld8(P100_3_ADDR_060917BF)) == 1 &&
            static_cast<int8_t>(m.ld8(P100_3_ADDR_060917BE)) == 0) {
            m.st8(P100_3_ADDR_060917BE, 1u);
            m.st8(P100_3_ADDR_06088B02, 0u);
            c.r[4] = r14; c.r[5] = 11u; c.r[6] = 14u;
            call(c, 0x0602181Au, P100_3_FUNC_0600B204);
            m.st8(r14 + 92u, 0u);
        }
    }

    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 126u)));
    c.r[4] = r14;
    tail(c, m.ld32(P100_3_ADDR_0608517C + (idx << 2)));
}

/// @brief Native override for `0x0603E0D4`.
inline void native_0603E0D4(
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
        c.r[4] = r14; c.r[5] = 1u;
        call(c, 0x0603E0F4u, P100_3_FUNC_0600B1E6);
        m.st8(r14 + 7u, m.ld8(r14 + 7u) | 25u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) | 8u);
        m.st8(r14 + 6u, m.ld8(r14 + 6u) | 64u);
        m.st16(r14 + 24u, 0x0160u);
        c.r[4] = r14;
        call(c, 0x0603E110u, P100_3_FUNC_0600DEDC);
        c.r[4] = r14;
        call(c, 0x0603E114u, P100_3_FUNC_0603E438);
        if (c.r[0] != 0u) {
            c.r[4] = r14; c.r[5] = 0u;
            tail(c, P100_3_FUNC_0601A7C0);
            return;
        }
        m.st16(r13 + 32u, m.ld16(r14 + 88u));
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r14 + 88u)));
        c.r[5] = 0x0180u;
        call(c, 0x0603E12Eu, P100_3_FUNC_0600406C);
        m.st16(r14 + 88u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 90u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 0x0080u, 0u);
        m.st32(r13, m.ld32(r13) & static_cast<uint32_t>(-9));
        return;
    }

    switch (static_cast<int16_t>(m.ld16(r14 + 0x0080u))) {
    case 0: {
        c.r[4] = r14;
        call(c, 0x0603E16Au, P100_3_FUNC_0603E37E);
        if (c.r[0] == 0u) return;

        const int8_t r8 = static_cast<int8_t>(m.ld8(r14 + 92u));
        c.r[4] = r14;
        call(c, 0x0603E17Cu, P100_3_FUNC_0601B3F6);
        if (static_cast<int8_t>(c.r[0]) != r8) return;

        const uint8_t dir = m.ld8(r14 + 92u);
        if ((dir & 1u) != 0u) {
            const int16_t delta = (static_cast<int8_t>(dir) == 1)
                ? static_cast<int16_t>(0xFE20)
                : static_cast<int16_t>(0x01E0);
            m.st16(r14 + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 16u)) - delta));
        } else {
            const int16_t delta = (static_cast<int8_t>(dir) == 2)
                ? static_cast<int16_t>(0xFE60)
                : static_cast<int16_t>(0x01A0);
            m.st16(r14 + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r14 + 20u)) - delta));
        }

        m.st8(r14 + 6u, m.ld8(r14 + 6u) & 191u);
        m.st8(r14 + 5u, m.ld8(r14 + 5u) & 247u);
        m.st8(r14 + 92u, m.ld8(r14 + 92u) ^ 2u);
        c.r[4] = r14; c.r[5] = 0x00074000u;
        call(c, 0x0603E1F0u, P100_3_FUNC_0603C274);
        c.r[4] = r14; c.r[5] = m.ld32(r13 + 12u);
        call(c, 0x0603E1F8u, P100_3_FUNC_0601980E);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0603E200u, P100_3_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) + 1u));
        break;
    }
    case 1:
        c.r[4] = r14;
        call(c, 0x0603E212u, P100_3_FUNC_0601985E);
        if (c.r[0] == 0u) {
            m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) + 1u));
        } else {
            c.r[4] = r14;
            call(c, 0x0603E224u, P100_3_FUNC_0603D73E);
            if (c.r[0] != 0u) {
                c.r[4] = r14; c.r[5] = 0u;
                tail(c, P100_3_FUNC_0601A7C0);
                return;
            }
        }
        m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
        m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
        break;
    case 2: {
        c.r[4] = r14;
        call(c, 0x0603E250u, P100_3_FUNC_0601985E);
        if (c.r[0] == 0u && (m.ld32(r14 + 8u) & 0x0D80u) == 0u) {
            m.st32(r14 + 56u, m.ld32(r14 + 56u) + m.ld32(r14 + 64u));
            m.st32(r14 + 60u, m.ld32(r14 + 60u) + m.ld32(r14 + 68u));
            return;
        }
        c.r[4] = r14;
        call(c, 0x0603E262u, P100_3_FUNC_0601BCE4);
        uint32_t r12 = c.r[0];
        m.st32(r13 + 20u, r12);
        c.r[4] = r14; c.r[5] = 0u;
        call(c, 0x0603E26Eu, P100_3_FUNC_0600B1E6);
        m.st8(r14 + 92u, m.ld8(r14 + 92u) ^ 2u);
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(r14 + 92u))));
        call(c, 0x0603E27Eu, P100_3_FUNC_0601B1BA);
        m.st16(r13 + 6u, static_cast<uint16_t>(c.r[0]));

        if (r12 != 0u) {
            const uint32_t r8 = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(r12 + 24u)));
            call(c, 0x0603E28Cu, P100_3_FUNC_06009F44);
            r12 = r8 + (c.r[0] & 96u) + 32u;
        }
        c.r[4] = r14;
        call(c, 0x0603E29Eu, P100_3_FUNC_0600E1E4);
        const int32_t r4s = static_cast<int16_t>(c.r[0]);
        const uint32_t best = (r4s > static_cast<int32_t>(r12)) ? static_cast<uint32_t>(r4s) : r12;
        m.st16(r13 + 36u, static_cast<uint16_t>(best));
        m.st16(r14 + 0x0080u, static_cast<uint16_t>(m.ld16(r14 + 0x0080u) + 1u));
        break;
    }
    case 3:
        if (static_cast<int16_t>(m.ld16(r14 + 24u)) <= static_cast<int16_t>(m.ld16(r13 + 36u))) {
            const uint16_t w32 = m.ld16(r13 + 32u);
            m.st16(r14 + 88u, w32);
            m.st16(r14 + 90u, w32);
            c.r[4] = r14;
            c.r[5] = ((m.ld32(r13) & 64u) != 0u) ? 6u : 7u;
            tail(c, P100_3_FUNC_0603C204);
            return;
        }
        m.st32(r14 + 52u, m.ld32(r14 + 52u) - 0x0001B400u);
        if (static_cast<int16_t>(m.ld16(r14 + 88u)) > static_cast<int16_t>(m.ld16(r13 + 32u))) {
            int16_t w88 = static_cast<int16_t>(m.ld16(r14 + 88u) - 1u);
            m.st16(r14 + 88u, static_cast<uint16_t>(w88));
            const int16_t w32 = static_cast<int16_t>(m.ld16(r13 + 32u));
            if (w88 < w32) {
                w88 = w32;
                m.st16(r14 + 88u, static_cast<uint16_t>(w88));
            }
            m.st16(r14 + 90u, static_cast<uint16_t>(w88));
        }
        break;
    default:
        break;
    }
}

/// @brief Native override for `0x06035D1C`.
inline void native_06035D1C(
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
    if (static_cast<int16_t>(m.ld16(r14 + 0x0080u)) >= 0) {
        c.r[4] = r14;
        call(c, 0x06035D38u, P100_4_FUNC_06035C4C);
        c.r[5] = c.r[0];
        c.r[4] = r14;
        c.r[6] = 16u;
        c.r[7] = 19u;
        detail::native_06035DAA(c, m, call, tail, poll);
        return;
    }
    c.r[4] = r14;
    c.r[5] = 9u;
    detail::native_06035D5C(c, m, call, tail, poll);
}

} // namespace

bool dispatch_0th2_p100_119_s3(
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
        case 0x060215CCu: native_060215CC(c, m, call, tail, poll); return true;
        case 0x0603E0D4u: native_0603E0D4(c, m, call, tail, poll); return true;
        case 0x06035D1Cu: native_06035D1C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
