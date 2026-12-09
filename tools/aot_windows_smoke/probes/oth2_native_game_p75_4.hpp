#pragma once
/**
 * @file oth2_native_game_p75_4.hpp
 * @brief Direct-call native overrides for P75 Packet-4 game functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06074ED8`, `0x06044142`, `0x0601847C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p75_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06074ED8`.
inline void native_06074ED8(SH2Context& c) {
    native_jsr(c, 0x06074EDCu, thor::game::P75_4_FUNC_06077534);
    st32(thor::game::P75_4_ADDR_87E40, 0u); st32(thor::game::P75_4_ADDR_87E40 + 4u, 0u);
    st32(thor::game::P75_4_ADDR_87E48, 0u); st32(thor::game::P75_4_ADDR_87E48 + 4u, 0u);
    st32(thor::game::P75_4_ADDR_87E58, 0u); st32(thor::game::P75_4_ADDR_87E58 + 4u, 0u);
    st16(thor::game::P75_4_ADDR_87E20, 0u); st16(thor::game::P75_4_ADDR_87E20 + 2u, 0u);
    st16(thor::game::P75_4_ADDR_87E34, 0u); st16(thor::game::P75_4_ADDR_87E34 + 2u, 0u);
    st32(thor::game::P75_4_ADDR_87E24, 0u); st32(thor::game::P75_4_ADDR_87E24 + 4u, 0u);
    st32(thor::game::P75_4_ADDR_87E2C, 0u); st32(thor::game::P75_4_ADDR_87E2C + 4u, 0u);
    c.r[5] = thor::game::P75_4_ADDR_87E2C; c.r[4] = 0u;
    native_jsr(c, 0x06074F16u, thor::game::P75_4_FUNC_06075AF0);
    st32(thor::game::P75_4_ADDR_86F64, 0x25F80000u);
    const uint32_t b7 = thor::game::P75_4_ADDR_86F68;
    st16(b7, 0x8000u); st16(b7 + 2u, 0u); st16(b7 + 6u, 0u); st16(b7 + 12u, 0u); st16(b7 + 14u, 0x2000u);
    for (uint32_t i = 0u; i < 8u; ++i) { SH2_POLL(c); st16(b7 + 16u + i * 2u, 0xFFFFu); }
    for (uint32_t off = 32u; off <= 38u; off += 2u) { st16(b7 + off, 0u); }
    const uint32_t b5 = thor::game::P75_4_ADDR_86F90;
    for (uint32_t off = 0u; off <= 22u; off += 2u) { st16(b5 + off, 0u); }
    for (uint32_t i = 0u; i < 8u; ++i) { SH2_POLL(c); st16(b5 + 24u + i * 2u, 0u); }
    for (uint32_t i = 0u; i < 16u; ++i) { SH2_POLL(c); st16(b5 + 40u + i * 2u, 0u); }
    const uint32_t b6 = thor::game::P75_4_ADDR_86FD8;
    st16(b6, static_cast<uint16_t>(-16));
    st32(b6 + 8u, 0x00010000u); st32(b6 + 12u, 0x00010000u);
    st32(b6 + 16u, 0u); st32(b6 + 20u, 0u);
    st32(b6 + 24u, 0x00010000u); st32(b6 + 28u, 0x00010000u);
    for (uint32_t off = 32u; off <= 42u; off += 2u) { st16(b6 + off, 0u); }
    for (uint32_t off = 44u; off <= 60u; off += 4u) { st32(b6 + off, 0u); }
    const uint32_t c6 = thor::game::P75_4_ADDR_87018;
    for (uint32_t off = 0u; off <= 10u; off += 2u) { st16(c6 + off, 0u); }
    st32(c6 + 12u, 0u);
    const uint32_t d6 = thor::game::P75_4_ADDR_87028;
    for (uint32_t off = 0u; off <= 22u; off += 2u) { st16(d6 + off, 0u); }
    st32(d6 + 24u, 0u); st32(d6 + 28u, 0u);
    if (ld16(thor::game::P75_4_ADDR_86B00) == 0u) { st16(thor::game::P75_4_ADDR_86B00, 1u); }
}

/// @brief Native override for `0x06044142`.
inline void native_06044142(SH2Context& c) {
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + 0x00D4u;
    c.r[5] = 2u; c.r[4] = obj;
    native_jsr(c, 0x06044156u, thor::game::P75_4_FUNC_0601A4C6);
    const uint32_t r12 = c.r[0];
    if (r12 == 0u) {
        st16(obj + 76u, 0u); st16(obj + 126u, 0u);
        st16(sub + 18u, static_cast<uint16_t>(thor::game::p75_4_delay_dc(ld8(obj + 97u))));
        st32(obj + 48u, ld32(obj + 48u) + 0x0002C000u);
        return;
    }
    const uint32_t r10 = thor::game::P75_4_ADDR_88D14;
    const int16_t w16 = static_cast<int16_t>(static_cast<int16_t>(ld16(sub + 16u)) - 1);
    st16(sub + 16u, static_cast<uint16_t>(w16));
    if (w16 < 0) {
        st16(sub + 16u, static_cast<uint16_t>(40 - (static_cast<int32_t>(ld8(obj + 97u)) << 1)));
        const uint32_t r5 = r10 + 0x0228u;
        if (static_cast<int16_t>(ld16(r5)) == 7 && static_cast<int16_t>(ld16(r5 + 126u)) == 3 && r12 == r10) {
            if (static_cast<int16_t>(ld16(r10 + 118u)) > 16) {
                c.r[6] = 30u; c.r[5] = 120u; c.r[4] = obj;
                native_jsr(c, 0x060441AAu, thor::game::P75_4_FUNC_06013924);
                st16(r10 + 118u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r10 + 118u)) - 16));
            }
        } else if (static_cast<int16_t>(ld16(r10 + 114u)) > 16) {
            c.r[6] = 30u; c.r[5] = 120u; c.r[4] = obj;
            native_jsr(c, 0x060441EAu, thor::game::P75_4_FUNC_06013924);
            st16(r10 + 114u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r10 + 114u)) - 16));
        }
    }
    if (static_cast<int8_t>(ld8(r12 + 92u)) != static_cast<int8_t>(ld8(sub + 20u))) {
        native_jsr(c, 0x06044204u, thor::game::P75_4_FUNC_06009F44);
        const uint32_t r = c.r[0] & 3u;
        const int16_t sx = static_cast<int16_t>(ld16(sub + 6u));
        const int16_t sy = static_cast<int16_t>(ld16(sub + 8u));
        if (r == 0u) {
            st16(sub + 6u, static_cast<uint16_t>(-sy)); st16(sub + 8u, static_cast<uint16_t>(sx));
            st8(obj + 92u, 0u);
        } else if (r == 1u) {
            st16(sub + 6u, static_cast<uint16_t>(-sx)); st16(sub + 8u, static_cast<uint16_t>(-sy));
            st8(obj + 92u, 1u);
        } else if (r == 2u) {
            st16(sub + 6u, static_cast<uint16_t>(sy)); st16(sub + 8u, static_cast<uint16_t>(-sx));
            st8(obj + 92u, 2u);
        } else {
            st16(sub + 6u, static_cast<uint16_t>(-sx)); st16(sub + 8u, static_cast<uint16_t>(-sy));
            st8(obj + 92u, 3u);
        }
        st8(sub + 20u, ld8(r12 + 92u));
    }
    st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 16u)) + static_cast<int16_t>(ld16(sub + 6u))));
    st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 20u)) + static_cast<int16_t>(ld16(sub + 8u))));
    st16(obj + 24u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r12 + 24u)) + static_cast<int16_t>(ld16(sub + 10u))));
    c.r[4] = obj;
    native_jsr(c, 0x0604428Cu, thor::game::P75_4_FUNC_0600DEDC);
    if (static_cast<int16_t>(ld16(r10 + 114u)) < 32) {
        st16(obj + 126u, 2u); st16(obj + 76u, 0u); st16(obj + 128u, 10u);
        return;
    }
    const int16_t w126 = static_cast<int16_t>(ld16(r12 + 126u));
    if (ld8(r12 + 0x00DFu) == 0u && static_cast<int16_t>(ld16(sub + 14u)) == static_cast<int16_t>(ld16(r12 + 88u))
        && ((w126 <= 4 || w126 >= 10) && w126 != 21 && w126 != 28)) {
        return;
    }
    st16(obj + 76u, 0u); st16(obj + 126u, 0u);
    st16(sub + 18u, static_cast<uint16_t>(thor::game::p75_4_delay_a0(ld8(obj + 97u))));
    st32(obj + 48u, ld32(obj + 48u) + 0x00016000u);
}

/// @brief Native override for `0x0601847C`.
inline void native_0601847C(SH2Context& c) {
    const uint32_t a5 = thor::game::P75_4_ADDR_96498;
    const uint32_t a14 = thor::game::P75_4_ADDR_96499;
    const uint32_t a6 = thor::game::P75_4_ADDR_96A34; // wait: check 917C4!
    (void)a6;
    const uint32_t p6 = thor::game::P75_4_ADDR_917C4;
    const uint32_t p7 = thor::game::P75_4_ADDR_88B02;
    if (ld8(thor::game::P75_4_ADDR_917B6) != 0u) {
        st8(a5, 0u); st8(a14, 0u); st16(p6, 0u); st8(p7, 0u);
        c.r[0] = 0u; return;
    }
    const uint32_t p8 = thor::game::P75_4_ADDR_917BF;
    if (ld8(p8) == 0u && static_cast<int16_t>(ld16(thor::game::P75_4_ADDR_96A34)) > 30) {
        uint16_t r11 = ld16(thor::game::P75_4_ADDR_96A32);
        int32_t r13 = 30;
        while (r13 != 0 && (ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r11)) << 2)) & 64u) != 0u) {
            SH2_POLL(c);
            --r13;
            r11 = static_cast<uint16_t>((static_cast<int32_t>(r11) - 1) & 127);
        }
        if (r13 != 0) {
            --r13;
            uint32_t r10 = static_cast<uint32_t>(static_cast<int32_t>(r11) - 1) & 127u;
            while (r13 != 0 && (ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r10)) << 2)) & 0x00400000u) == 0u) {
                SH2_POLL(c);
                --r13;
                r10 = (r10 - 1u) & 127u;
            }
            if (r13 != 0) {
                r11 = ld16(thor::game::P75_4_ADDR_96A32);
                r13 = 30;
                while (r13 != 0 && (ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r11)) << 2)) & 0x0400u) != 0u) {
                    SH2_POLL(c);
                    --r13;
                    r11 = static_cast<uint16_t>((static_cast<int32_t>(r11) - 1) & 127);
                }
                if (r13 != 0) {
                    --r13;
                    r10 = static_cast<uint32_t>(static_cast<int32_t>(r11) - 1) & 127u;
                    while (r13 != 0 && (ld32(thor::game::P75_4_ADDR_9662C + (static_cast<uint32_t>(static_cast<int16_t>(r10)) << 2)) & 0x04000000u) == 0u) {
                        SH2_POLL(c);
                        --r13;
                        r10 = (r10 - 1u) & 127u;
                    }
                    if (r13 != 0) {
                        st8(a5, 0u); st8(a14, 0u); st16(p6, 0u); st8(p7, 0u); st8(p8, 1u);
                        c.r[0] = 0u; return;
                    }
                }
            }
        }
    }
    if ((ld8(a5) & 4u) != 0u && (ld16(thor::game::P75_4_ADDR_96A2E) & 64u) == 0u) {
        st8(a5, 0u); st8(p7, 0u);
        c.r[0] = 4u; return;
    }
    const uint32_t p13 = thor::game::P75_4_ADDR_9649A;
    const uint32_t p9 = thor::game::P75_4_ADDR_9649B;
    if (ld8(p13) != 0u) { st8(p13, ld8(p13) - 1u); }
    if (ld8(p9) != 0u) { st8(p9, ld8(p9) - 1u); }
    const uint16_t pad_e = ld16(thor::game::P75_4_ADDR_96A2E);
    const uint16_t pad_f = ld16(thor::game::P75_4_ADDR_96A30);
    if ((ld8(a5) & 1u) != 0u && (pad_e & 64u) == 0u) {
        st8(p13, 17u); st8(a5, 2u); st16(p6, 0u); st8(p7, 0u);
        c.r[0] = 5u; return;
    }
    if ((ld8(a14) & 1u) != 0u && (pad_e & 0x0400u) == 0u) {
        st8(p9, 17u); st8(a14, 2u);
    }
    if ((ld8(a5) & 2u) != 0u) {
        if (ld8(p13) == 0u) {
            st8(a5, 0u); st16(p6, 0u); st8(p7, 0u); st8(a14, 0u);
            c.r[0] = 1u; return;
        }
        if ((pad_f & 64u) != 0u) {
            st8(a5, 0u); st16(p6, 0u); st8(p7, 0u); st8(a14, 0u);
            c.r[0] = 2u; return;
        }
    }
    if ((ld8(a14) & 2u) != 0u) {
        if (ld8(p9) == 0u) {
            st8(a5, 0u); st8(a14, 0u); st16(p6, 0u); st8(p7, 0u);
            c.r[0] = 6u; return;
        }
        if ((pad_f & 0x0400u) != 0u) {
            st8(a5, 0u); st8(a14, 0u); st16(p6, 0u); st8(p7, 0u); st8(p8, 1u);
            c.r[0] = 0u; return;
        }
    }
    if (ld8(a5) == 0u && (pad_f & 64u) != 0u) { st8(a5, 1u); }
    if (ld8(a14) == 0u && (pad_f & 0x0400u) != 0u) { st8(a14, 1u); }
    if ((pad_e & 64u) != 0u) {
        if (static_cast<int16_t>(ld16(p6)) < 0x7FFF) { st16(p6, static_cast<uint16_t>(static_cast<int16_t>(ld16(p6)) + 1)); }
        if (static_cast<int16_t>(ld16(p6)) > 60) {
            st8(a5, 4u); st8(p7, 2u);
            c.r[0] = 3u; return;
        }
        st8(p7, 1u);
    } else {
        st16(p6, 0u); st8(p7, 0u);
    }
    c.r[0] = 0u;
}

/// @brief Dispatch Batch P75 Packet-4 native overrides.
inline bool handle_p75_4_game_func(SH2Context& c, uint32_t addr) {
    switch (addr) {
        case 0x06074ED8u: native_06074ED8(c); return true;
        case 0x06044142u: native_06044142(c); return true;
        case 0x0601847Cu: native_0601847C(c); return true;
        default: return false;
    }
}

} // namespace thor::probe
