/// @file standalone_0th2_p75_79_s5_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P75..P79, shard 5.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p75_0th2_3.hpp"
#include "thor/game/p75_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0606C7C0`.
inline void native_0606C7C0(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P75_3_OFF_SUB_D4;
    c.r[5] = 0u; c.r[4] = obj;
    call(c, 0x0606C7D6u, thor::game::P75_3_FUNC_0600E380);
    const int8_t st = static_cast<int8_t>(m.ld8(sub + 45u));
    if (st == 0) {
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 116u))); c.r[0] = 3u;
        call(c, 0x0606C814u, thor::game::P75_3_FUNC_0606DD04);
        if (static_cast<int16_t>(m.ld16(obj + 114u)) < static_cast<int32_t>(c.r[0] << 1)) {
            m.st8(sub + 45u, 1u); m.st8(sub + 46u, 0u); m.st8(sub + 47u, 1u);
            m.st16(sub + 40u, 90u); m.st16(obj + 88u, 0x0100u); m.st16(obj + 90u, 0x0100u); return;
        }
        if (m.ld8(sub + 48u) != 0u) {
            if (static_cast<int16_t>(m.ld16(obj + 0x0080u)) == 0x00B2) { m.st8(sub + 48u, 1u); }
            const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + 0x0080u)) - 1);
            m.st16(obj + 0x0080u, static_cast<uint16_t>(t));
            if (t < 0) { m.st8(sub + 46u, 5u); m.st8(sub + 48u, 0u); m.st16(obj + 0x0080u, 2u); }
            return;
        }
        if (static_cast<int16_t>(m.ld16(sub + 40u)) == 0) {
            m.st16(obj + 126u, 9u); m.st16(obj + 128u, 0x00B4u);
            m.st16(sub + 40u, 1u); m.st8(sub + 46u, 4u); m.st8(sub + 48u, 0u);
            c.r[5] = 12u; c.r[4] = obj;
            tail(c, thor::game::P75_3_FUNC_0606D8F0); return;
        }
        const int8_t b46 = static_cast<int8_t>(m.ld8(sub + 46u));
        if (b46 < 6 && b46 > 1) {
            c.r[4] = obj; call(c, 0x0606C888u, thor::game::P75_3_FUNC_0606CABC);
        }
        if (static_cast<int16_t>(m.ld16(sub + 40u)) > 1) {
            const int16_t w40 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 40u)) - 1);
            m.st16(sub + 40u, static_cast<uint16_t>(w40));
            if (w40 == 1) { m.st16(sub + 40u, 0u); }
        }
        if (static_cast<int8_t>(m.ld8(sub + 46u)) == 1) {
            if (static_cast<int16_t>(m.ld16(obj + 88u)) > 0x0136) {
                const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + 0x0080u)) - 1);
                m.st16(obj + 0x0080u, static_cast<uint16_t>(t));
                if (t < 0) {
                    m.st8(sub + 46u, 6u); m.st16(obj + 90u, 5u); m.st16(obj + 88u, 5u); m.st16(obj + 128u, 20u);
                }
            } else {
                m.st16(obj + 88u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 88u)) + 1));
                m.st16(obj + 90u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 90u)) + 1));
                m.st8(sub + 46u, 1u); m.st16(obj + 128u, 40u);
                c.r[5] = thor::game::P75_3_ADDR_88D14; c.r[4] = obj;
                call(c, 0x0606C8FCu, thor::game::P75_3_FUNC_0601C4E4);
                m.st32(sub, c.r[0]);
                c.r[4] = obj; tail(c, thor::game::P75_3_FUNC_0606CABC); return;
            }
        } else {
            const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + 0x0080u)) - 1);
            m.st16(obj + 0x0080u, static_cast<uint16_t>(t));
            if (t < 0) { m.st16(obj + 0x0080u, 60u); m.st8(sub + 46u, m.ld8(sub + 46u) - 1u); }
        }
    } else if (st == 1) {
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + 116u))); c.r[0] = 3u;
        call(c, 0x0606C97Au, thor::game::P75_3_FUNC_0606DD04);
        if (static_cast<int16_t>(m.ld16(obj + 114u)) < static_cast<int32_t>(c.r[0])) {
            m.st16(obj + 0x0080u, 2u); m.st8(sub + 45u, 2u);
        }
        if (static_cast<int16_t>(m.ld16(sub + 40u)) == 0) {
            m.st8(sub + 47u, 0u); m.st16(obj + 126u, 9u); m.st16(obj + 128u, 0x00B4u); m.st16(sub + 40u, 1u);
            c.r[5] = 12u; c.r[4] = obj;
            tail(c, thor::game::P75_3_FUNC_0606D8F0); return;
        }
        if (static_cast<int16_t>(m.ld16(sub + 40u)) > 1) {
            c.r[4] = obj; call(c, 0x0606C9BEu, thor::game::P75_3_FUNC_0606CABC);
            const int16_t w40 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 40u)) - 1);
            m.st16(sub + 40u, static_cast<uint16_t>(w40));
            if (w40 == 1) { m.st16(sub + 40u, 0u); }
        } else {
            c.r[4] = obj; call(c, 0x0606C9D6u, thor::game::P75_3_FUNC_0606CB18);
        }
        const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + 0x0080u)) - 1);
        m.st16(obj + 0x0080u, static_cast<uint16_t>(t));
        if (t < 0) { m.st16(obj + 0x0080u, 0x012Cu); m.st16(obj + 126u, 5u); m.st16(obj + 76u, 5u); }
    } else if (st == 2) {
        const int16_t t = static_cast<int16_t>(static_cast<int16_t>(m.ld16(obj + 0x0080u)) - 1);
        m.st16(obj + 0x0080u, static_cast<uint16_t>(t));
        if (t < 0) {
            m.st16(obj + 126u, 6u); m.st16(obj + 76u, 2u); m.st8(sub + 47u, 1u);
        } else {
            c.r[4] = obj; call(c, 0x0606CA14u, thor::game::P75_3_FUNC_0606CB18);
            if (static_cast<int16_t>(m.ld16(obj + 0x0080u)) > 0x00EC) { m.st16(obj + 126u, 5u); m.st16(obj + 76u, 5u); }
        }
    }
}

/// @brief Native override for `0x06074ED8`.
inline void native_06074ED8(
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
    call(c, 0x06074EDCu, thor::game::P75_4_FUNC_06077534);
    m.st32(thor::game::P75_4_ADDR_87E40, 0u); m.st32(thor::game::P75_4_ADDR_87E40 + 4u, 0u);
    m.st32(thor::game::P75_4_ADDR_87E48, 0u); m.st32(thor::game::P75_4_ADDR_87E48 + 4u, 0u);
    m.st32(thor::game::P75_4_ADDR_87E58, 0u); m.st32(thor::game::P75_4_ADDR_87E58 + 4u, 0u);
    m.st16(thor::game::P75_4_ADDR_87E20, 0u); m.st16(thor::game::P75_4_ADDR_87E20 + 2u, 0u);
    m.st16(thor::game::P75_4_ADDR_87E34, 0u); m.st16(thor::game::P75_4_ADDR_87E34 + 2u, 0u);
    m.st32(thor::game::P75_4_ADDR_87E24, 0u); m.st32(thor::game::P75_4_ADDR_87E24 + 4u, 0u);
    m.st32(thor::game::P75_4_ADDR_87E2C, 0u); m.st32(thor::game::P75_4_ADDR_87E2C + 4u, 0u);
    c.r[5] = thor::game::P75_4_ADDR_87E2C; c.r[4] = 0u;
    call(c, 0x06074F16u, thor::game::P75_4_FUNC_06075AF0);
    m.st32(thor::game::P75_4_ADDR_86F64, 0x25F80000u);
    const uint32_t b7 = thor::game::P75_4_ADDR_86F68;
    m.st16(b7, 0x8000u); m.st16(b7 + 2u, 0u); m.st16(b7 + 6u, 0u); m.st16(b7 + 12u, 0u); m.st16(b7 + 14u, 0x2000u);
    for (uint32_t i = 0u; i < 8u; ++i) { poll(); m.st16(b7 + 16u + i * 2u, 0xFFFFu); }
    for (uint32_t off = 32u; off <= 38u; off += 2u) { m.st16(b7 + off, 0u); }
    const uint32_t b5 = thor::game::P75_4_ADDR_86F90;
    for (uint32_t off = 0u; off <= 22u; off += 2u) { m.st16(b5 + off, 0u); }
    for (uint32_t i = 0u; i < 8u; ++i) { poll(); m.st16(b5 + 24u + i * 2u, 0u); }
    for (uint32_t i = 0u; i < 16u; ++i) { poll(); m.st16(b5 + 40u + i * 2u, 0u); }
    const uint32_t b6 = thor::game::P75_4_ADDR_86FD8;
    m.st16(b6, static_cast<uint16_t>(-16));
    m.st32(b6 + 8u, 0x00010000u); m.st32(b6 + 12u, 0x00010000u);
    m.st32(b6 + 16u, 0u); m.st32(b6 + 20u, 0u);
    m.st32(b6 + 24u, 0x00010000u); m.st32(b6 + 28u, 0x00010000u);
    for (uint32_t off = 32u; off <= 42u; off += 2u) { m.st16(b6 + off, 0u); }
    for (uint32_t off = 44u; off <= 60u; off += 4u) { m.st32(b6 + off, 0u); }
    const uint32_t c6 = thor::game::P75_4_ADDR_87018;
    for (uint32_t off = 0u; off <= 10u; off += 2u) { m.st16(c6 + off, 0u); }
    m.st32(c6 + 12u, 0u);
    const uint32_t d6 = thor::game::P75_4_ADDR_87028;
    for (uint32_t off = 0u; off <= 22u; off += 2u) { m.st16(d6 + off, 0u); }
    m.st32(d6 + 24u, 0u); m.st32(d6 + 28u, 0u);
    if (m.ld16(thor::game::P75_4_ADDR_86B00) == 0u) { m.st16(thor::game::P75_4_ADDR_86B00, 1u); }
}

/// @brief Native override for `0x06044142`.
inline void native_06044142(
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
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    c.r[5] = 2u; c.r[4] = obj;
    call(c, 0x06044156u, thor::game::P75_4_FUNC_0601A4C6);
    const uint32_t r12 = c.r[0];
    if (r12 == 0u) {
        m.st16(obj + 76u, 0u); m.st16(obj + 126u, 0u);
        m.st16(sub + 18u, static_cast<uint16_t>(thor::game::p75_4_delay_dc(m.ld8(obj + 97u))));
        m.st32(obj + 48u, m.ld32(obj + 48u) + 0x0002C000u);
        return;
    }
    const uint32_t r10 = thor::game::P75_4_ADDR_88D14;
    const int16_t w16 = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 16u)) - 1);
    m.st16(sub + 16u, static_cast<uint16_t>(w16));
    if (w16 < 0) {
        m.st16(sub + 16u, static_cast<uint16_t>(40 - (static_cast<int32_t>(m.ld8(obj + 97u)) << 1)));
        const uint32_t r5 = r10 + 0x0228u;
        if (static_cast<int16_t>(m.ld16(r5)) == 7 && static_cast<int16_t>(m.ld16(r5 + 126u)) == 3 && r12 == r10) {
            if (static_cast<int16_t>(m.ld16(r10 + 118u)) > 16) {
                c.r[6] = 30u; c.r[5] = 120u; c.r[4] = obj;
                call(c, 0x060441AAu, thor::game::P75_4_FUNC_06013924);
                m.st16(r10 + 118u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r10 + 118u)) - 16));
            }
        } else if (static_cast<int16_t>(m.ld16(r10 + 114u)) > 16) {
            c.r[6] = 30u; c.r[5] = 120u; c.r[4] = obj;
            call(c, 0x060441EAu, thor::game::P75_4_FUNC_06013924);
            m.st16(r10 + 114u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r10 + 114u)) - 16));
        }
    }
    if (static_cast<int8_t>(m.ld8(r12 + 92u)) != static_cast<int8_t>(m.ld8(sub + 20u))) {
        call(c, 0x06044204u, thor::game::P75_4_FUNC_06009F44);
        const uint32_t r = c.r[0] & 3u;
        const int16_t sx = static_cast<int16_t>(m.ld16(sub + 6u));
        const int16_t sy = static_cast<int16_t>(m.ld16(sub + 8u));
        if (r == 0u) {
            m.st16(sub + 6u, static_cast<uint16_t>(-sy)); m.st16(sub + 8u, static_cast<uint16_t>(sx));
            m.st8(obj + 92u, 0u);
        } else if (r == 1u) {
            m.st16(sub + 6u, static_cast<uint16_t>(-sx)); m.st16(sub + 8u, static_cast<uint16_t>(-sy));
            m.st8(obj + 92u, 1u);
        } else if (r == 2u) {
            m.st16(sub + 6u, static_cast<uint16_t>(sy)); m.st16(sub + 8u, static_cast<uint16_t>(-sx));
            m.st8(obj + 92u, 2u);
        } else {
            m.st16(sub + 6u, static_cast<uint16_t>(-sx)); m.st16(sub + 8u, static_cast<uint16_t>(-sy));
            m.st8(obj + 92u, 3u);
        }
        m.st8(sub + 20u, m.ld8(r12 + 92u));
    }
    m.st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 16u)) + static_cast<int16_t>(m.ld16(sub + 6u))));
    m.st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 20u)) + static_cast<int16_t>(m.ld16(sub + 8u))));
    m.st16(obj + 24u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(r12 + 24u)) + static_cast<int16_t>(m.ld16(sub + 10u))));
    c.r[4] = obj;
    call(c, 0x0604428Cu, thor::game::P75_4_FUNC_0600DEDC);
    if (static_cast<int16_t>(m.ld16(r10 + 114u)) < 32) {
        m.st16(obj + 126u, 2u); m.st16(obj + 76u, 0u); m.st16(obj + 128u, 10u);
        return;
    }
    const int16_t w126 = static_cast<int16_t>(m.ld16(r12 + 126u));
    if (m.ld8(r12 + 0x00DFu) == 0u && static_cast<int16_t>(m.ld16(sub + 14u)) == static_cast<int16_t>(m.ld16(r12 + 88u))
        && ((w126 <= 4 || w126 >= 10) && w126 != 21 && w126 != 28)) {
        return;
    }
    m.st16(obj + 76u, 0u); m.st16(obj + 126u, 0u);
    m.st16(sub + 18u, static_cast<uint16_t>(thor::game::p75_4_delay_a0(m.ld8(obj + 97u))));
    m.st32(obj + 48u, m.ld32(obj + 48u) + 0x00016000u);
}

/// @brief Native override for `0x0601847C`.
inline void native_0601847C(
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
    const uint32_t a5 = thor::game::P75_4_ADDR_96498;
    const uint32_t a14 = thor::game::P75_4_ADDR_96499;
    const uint32_t a6 = thor::game::P75_4_ADDR_96A34; // wait: check 917C4!
    (void)a6;
    const uint32_t p6 = thor::game::P75_4_ADDR_917C4;
    const uint32_t p7 = thor::game::P75_4_ADDR_88B02;
    if (m.ld8(thor::game::P75_4_ADDR_917B6) != 0u) {
        m.st8(a5, 0u); m.st8(a14, 0u); m.st16(p6, 0u); m.st8(p7, 0u);
        c.r[0] = 0u; return;
    }
    const uint32_t p8 = thor::game::P75_4_ADDR_917BF;
    if (m.ld8(p8) == 0u && static_cast<int16_t>(m.ld16(thor::game::P75_4_ADDR_96A34)) > 30) {
        uint16_t r11 = m.ld16(thor::game::P75_4_ADDR_96A32);
        int32_t r13 = 30;
        while (r13 != 0 && (m.ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r11)) << 2)) & 64u) != 0u) {
            poll();
            --r13;
            r11 = static_cast<uint16_t>((static_cast<int32_t>(r11) - 1) & 127);
        }
        if (r13 != 0) {
            --r13;
            uint32_t r10 = static_cast<uint32_t>(static_cast<int32_t>(r11) - 1) & 127u;
            while (r13 != 0 && (m.ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r10)) << 2)) & 0x00400000u) == 0u) {
                poll();
                --r13;
                r10 = (r10 - 1u) & 127u;
            }
            if (r13 != 0) {
                r11 = m.ld16(thor::game::P75_4_ADDR_96A32);
                r13 = 30;
                while (r13 != 0 && (m.ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r11)) << 2)) & 0x0400u) != 0u) {
                    poll();
                    --r13;
                    r11 = static_cast<uint16_t>((static_cast<int32_t>(r11) - 1) & 127);
                }
                if (r13 != 0) {
                    --r13;
                    r10 = static_cast<uint32_t>(static_cast<int32_t>(r11) - 1) & 127u;
                    while (r13 != 0 && (m.ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r10)) << 2)) & 0x04000000u) == 0u) {
                        poll();
                        --r13;
                        r10 = (r10 - 1u) & 127u;
                    }
                    if (r13 != 0) {
                        m.st8(a5, 0u); m.st8(a14, 0u); m.st16(p6, 0u); m.st8(p7, 0u); m.st8(p8, 1u);
                        c.r[0] = 0u; return;
                    }
                }
            }
        }
    }
    if ((m.ld8(a5) & 4u) != 0u && (m.ld16(thor::game::P75_4_ADDR_96A2E) & 64u) == 0u) {
        m.st8(a5, 0u); m.st8(p7, 0u);
        c.r[0] = 4u; return;
    }
    const uint32_t p13 = thor::game::P75_4_ADDR_9649A;
    const uint32_t p9 = thor::game::P75_4_ADDR_9649B;
    if (m.ld8(p13) != 0u) { m.st8(p13, m.ld8(p13) - 1u); }
    if (m.ld8(p9) != 0u) { m.st8(p9, m.ld8(p9) - 1u); }
    const uint16_t pad_e = m.ld16(thor::game::P75_4_ADDR_96A2E);
    const uint16_t pad_f = m.ld16(thor::game::P75_4_ADDR_96A30);
    if ((m.ld8(a5) & 1u) != 0u && (pad_e & 64u) == 0u) {
        m.st8(p13, 17u); m.st8(a5, 2u); m.st16(p6, 0u); m.st8(p7, 0u);
        c.r[0] = 5u; return;
    }
    if ((m.ld8(a14) & 1u) != 0u && (pad_e & 0x0400u) == 0u) {
        m.st8(p9, 17u); m.st8(a14, 2u);
    }
    if ((m.ld8(a5) & 2u) != 0u) {
        if (m.ld8(p13) == 0u) {
            m.st8(a5, 0u); m.st16(p6, 0u); m.st8(p7, 0u); m.st8(a14, 0u);
            c.r[0] = 1u; return;
        }
        if ((pad_f & 64u) != 0u) {
            m.st8(a5, 0u); m.st16(p6, 0u); m.st8(p7, 0u); m.st8(a14, 0u);
            c.r[0] = 2u; return;
        }
    }
    if ((m.ld8(a14) & 2u) != 0u) {
        if (m.ld8(p9) == 0u) {
            m.st8(a5, 0u); m.st8(a14, 0u); m.st16(p6, 0u); m.st8(p7, 0u);
            c.r[0] = 6u; return;
        }
        if ((pad_f & 0x0400u) != 0u) {
            m.st8(a5, 0u); m.st8(a14, 0u); m.st16(p6, 0u); m.st8(p7, 0u); m.st8(p8, 1u);
            c.r[0] = 0u; return;
        }
    }
    if (m.ld8(a5) == 0u && (pad_f & 64u) != 0u) { m.st8(a5, 1u); }
    if (m.ld8(a14) == 0u && (pad_f & 0x0400u) != 0u) { m.st8(a14, 1u); }
    if ((pad_e & 64u) != 0u) {
        if (static_cast<int16_t>(m.ld16(p6)) < 0x7FFF) { m.st16(p6, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(p6)) + 1)); }
        if (static_cast<int16_t>(m.ld16(p6)) > 60) {
            m.st8(a5, 4u); m.st8(p7, 2u);
            c.r[0] = 3u; return;
        }
        m.st8(p7, 1u);
    } else {
        m.st16(p6, 0u); m.st8(p7, 0u);
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p75_79_s5(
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
        case 0x0606C7C0u: native_0606C7C0(c, m, call, tail, poll); return true;
        case 0x06074ED8u: native_06074ED8(c, m, call, tail, poll); return true;
        case 0x06044142u: native_06044142(c, m, call, tail, poll); return true;
        case 0x0601847Cu: native_0601847C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
