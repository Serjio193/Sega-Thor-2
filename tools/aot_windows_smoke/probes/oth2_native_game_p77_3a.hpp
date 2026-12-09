#pragma once
/**
 * @file oth2_native_game_p77_3.hpp
 * @brief Direct-call native overrides for P77 Packet-3 game functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN` + `TH2.LOW`).
 * Covers: `0x0600A994`, `0x06008FDC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p77_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600A994` (main gameplay/stage loop).
inline void native_0600A994(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 32u; // Saved r14..r8, pr frame

    const uint32_t r8 = 1u;
    const uint32_t r9 = P77_3_ADDR_06088B0A;
    const uint32_t r10 = P77_3_ADDR_06088AEF;
    const uint32_t r11 = P77_3_FUNC_06014D08;
    const uint32_t r12 = P77_3_ADDR_06088AEE;
    const uint32_t r13 = P77_3_ADDR_06088B07;

    st16(r9, 0u);
    st32(P77_3_ADDR_06088688, 101u);
    st8(P77_3_ADDR_06088B08, 0u);
    st16(P77_3_ADDR_060886EC, 0xFFFFu);
    st32(P77_3_ADDR_060964DC, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964E0, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964E4, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964E8, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964EC, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964F0, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964F4, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964F8, 0xFFFFFFFFu);
    st32(P77_3_ADDR_060964FC, 0xFFFFFFFFu); // Delay slot of jsr 0x06008574
    native_jsr(c, 0x0600A9E8u, P77_3_FUNC_06008574);

    // Copy 240 words (3 words/iter) from 0x002FCDB6 to VDP2 CRAM 0x25F00000
    {
        uint32_t src = P77_3_ADDR_002FCDB6;
        uint32_t dst = P77_3_ADDR_25F00000;
        int32_t rem = 0x00F0;
        do {
            rem -= 3;
            st16(dst, ld16(src)); src += 2u; dst += 2u;
            st16(dst, ld16(src)); src += 2u; dst += 2u;
            st16(dst, ld16(src)); src += 2u; dst += 2u;
            if (rem != 0) { SH2_POLL(c); }
        } while (rem != 0);
    }

    // Copy 256 words (2 words/iter) from 0x002FCFB6 to VDP2 CRAM 0x25F00400
    {
        uint32_t src = P77_3_ADDR_002FCFB6;
        uint32_t dst = P77_3_ADDR_25F00400;
        int32_t rem = 0x0100;
        do {
            rem -= 2;
            st16(dst, ld16(src)); src += 2u; dst += 2u;
            st16(dst, ld16(src)); src += 2u; dst += 2u;
            if (rem != 0) { SH2_POLL(c); }
        } while (rem != 0);
    }

    native_jsr(c, 0x0600AA24u, P77_3_FUNC_0600A47C);
    c.r[4] = P77_3_ADDR_06082208;
    native_jsr(c, 0x0600AA2Cu, P77_3_FUNC_0600A17C);
    st32(P77_3_ADDR_0609BA94, c.r[0]); // Delay slot of jsr 0x0600A17C
    c.r[4] = P77_3_ADDR_06082210;
    native_jsr(c, 0x0600AA36u, P77_3_FUNC_0600A17C);
    st32(P77_3_ADDR_0609BA98, c.r[0]);
    st8(P77_3_ADDR_06088B11, 0u);
    goto L_0600AC48;

L_0600AA40:
    while (static_cast<int8_t>(ld8(P77_3_ADDR_06096520)) > 0) {
        SH2_POLL(c);
    }
    st8(P77_3_ADDR_06096522, 0u);
    if (ld8(P77_3_ADDR_06088AED) != 0u) {
        const int8_t pal_idx = static_cast<int8_t>(ld8(P77_3_ADDR_06088AED));
        uint32_t src = P77_3_ADDR_002FD1B6 + p77_3_palette_offset(pal_idx);
        uint32_t dst = P77_3_ADDR_25F00420;
        for (int32_t i = 0; i < 16; ++i) {
            SH2_POLL(c);
            st16(dst, ld16(src));
            src += 2u;
            dst += 2u;
        }
        st8(P77_3_ADDR_06088AED, 0u);
    }

    c.r[4] = P77_3_ADDR_060ABEA0;
    native_jsr(c, 0x0600AB08u, P77_3_FUNC_06005164);
    if (ld8(P77_3_ADDR_06088AEC) != 0u) {
        c.r[4] = P77_3_ADDR_060889CC;
        native_jsr(c, 0x0600AB18u, P77_3_FUNC_06005164);
        st8(P77_3_ADDR_06088AEC, 0u);
    }
    native_jsr(c, 0x0600AB20u, P77_3_FUNC_0600AE92);
    if (ld8(P77_3_ADDR_06088B11) != 0u) {
        c.r[4] = 16u;
        native_jsr(c, 0x0600AB2Eu, P77_3_FUNC_060750E4);
        c.r[6] = 0u;
        c.r[5] = ld32(P77_3_ADDR_06096A64);
        c.r[4] = ld32(P77_3_ADDR_06096A60);
        native_jsr(c, 0x0600AB3Cu, P77_3_FUNC_06075114);
        native_jsr(c, 0x0600AB42u, P77_3_FUNC_060750F8);
        if (ld8(P77_3_ADDR_06096A45) != 0u && ld8(P77_3_ADDR_06096A46) != 0u) {
            c.r[4] = 8u;
            native_jsr(c, 0x0600AB58u, P77_3_FUNC_060750E4);
            c.r[6] = 0u;
            c.r[5] = ld32(P77_3_ADDR_06096A64);
            c.r[4] = ld32(P77_3_ADDR_06096A60);
            native_jsr(c, 0x0600AB66u, P77_3_FUNC_06075114);
            native_jsr(c, 0x0600AB6Cu, P77_3_FUNC_060750F8);
        }
    }
    native_jsr(c, 0x0600AB72u, P77_3_FUNC_0600A2EE);
    while (ld8(P77_3_ADDR_06096521) != 0u) {
        SH2_POLL(c);
    }

    if (ld8(P77_3_ADDR_06088708) != 0u) {
        const uint16_t pad0 = ld16(P77_3_ADDR_06096A2E);
        if ((pad0 & 0x1000u) == 0u || (pad0 & 0x0800u) != 0u) {
            st8(r12, 0u);
        } else {
            st8(r12, static_cast<uint8_t>(r8));
            if ((ld16(P77_3_ADDR_06096A30) & 0x0200u) != 0u) {
                if (ld8(r10) == 0u) {
                    c.r[6] = 22u;
                    c.r[4] = P77_3_ADDR_0608221B;
                    st8(r10, static_cast<uint8_t>(r8));
                    c.r[5] = 104u;
                    native_jsr(c, 0x0600ABB2u, P77_3_FUNC_060051F6);
                } else {
                    c.r[7] = 10u;
                    c.r[6] = 18u;
                    st8(r10, 0u);
                    c.r[5] = 26u;
                    c.r[15] -= 4u;
                    st32(c.r[15], 0u);
                    c.r[4] = 104u;
                    native_jsr(c, 0x0600ABC6u, P77_3_FUNC_06004F00);
                    c.r[15] += 4u;
                }
            }
        }
    }

    if (ld8(P77_3_ADDR_060917B6) == 0u && ld8(r12) != 0u &&
        (ld16(P77_3_ADDR_06096A30) & 0x0400u) != 0u && ld8(P77_3_ADDR_06088B0C) == 0u) {
        native_jsr(c, 0x0600AC48u, P77_3_FUNC_002E3B38);
    }

L_0600AC48:
    native_jsr(c, 0x0600AC4Eu, P77_3_FUNC_0600B4B0);
    c.r[4] = 2u;
    native_jsr(c, 0x0600AC54u, P77_3_FUNC_0600BD74);
    if (ld16(P77_3_ADDR_06096A2E) == 0x00F0u) {
        goto L_0600AC5E;
    }

    if (ld8(r12) != 0u && (ld16(P77_3_ADDR_06096A30) & 64u) != 0u) {
        native_jsr(c, 0x0600ACA6u, P77_3_FUNC_002E3F24);
        st8(P77_3_ADDR_06088AF1, static_cast<uint8_t>(c.r[0]));
    }
    c.r[4] = 0u;
    native_jsr(c, 0x0600ACB0u, r11);
    if (ld8(P77_3_ADDR_060917B6) != 0u) {
        goto L_0600AD5C;
    }
    if ((ld16(P77_3_ADDR_06096A30) & 128u) != 0u && ld8(P77_3_ADDR_06088B04) == 0u) {
        if (ld8(r12) != 0u) {
            native_jsr(c, 0x0600ACD6u, P77_3_FUNC_002E2854);
            if (c.r[0] != 0u) { SH2_POLL(c); goto L_0600AC5E; }
        } else {
            native_jsr(c, 0x0600AD3Eu, P77_3_FUNC_002E23BE);
            if (c.r[0] != 0u) { SH2_POLL(c); goto L_0600AC5E; }
        }
    }
    if (ld8(r12) != 0u && (ld16(P77_3_ADDR_06096A30) & 16u) != 0u) {
        native_jsr(c, 0x0600AD56u, P77_3_FUNC_06006376);
        if (ld8(r13) != 0u) { SH2_POLL(c); goto L_0600AC5E; }
    }

L_0600AD5C:
    c.r[4] = 1u;
    native_jsr(c, 0x0600AD66u, ld32(ld32(P77_3_ADDR_06096A40)));
    if (ld8(P77_3_ADDR_06088B0D) != 0u) { SH2_POLL(c); goto L_0600AC48; }
    if (ld8(r13) != 0u) { SH2_POLL(c); goto L_0600AC5E; }

    native_jsr(c, 0x0600AD80u, P77_3_FUNC_0600B338);
    c.r[6] = P77_3_ADDR_0609662C;
    c.r[5] = P77_3_ADDR_06096A2E;
    c.r[4] = P77_3_ADDR_06088D14;
    native_jsr(c, 0x0600AD8Cu, P77_3_FUNC_0600EE24);
    if (ld8(r13) != 0u) { SH2_POLL(c); goto L_0600AC5E; }

    c.r[6] = P77_3_ADDR_0609682C;
    c.r[5] = P77_3_ADDR_06096A38;
    c.r[4] = P77_3_ADDR_06088E28;
    native_jsr(c, 0x0600ADA2u, P77_3_FUNC_0600EE24);
    if (ld8(r13) != 0u) { SH2_POLL(c); goto L_0600AC5E; }

    native_jsr(c, 0x0600ADB2u, P77_3_FUNC_060137E8);
    if (ld8(r13) != 0u) { SH2_POLL(c); goto L_0600AC5E; }

    c.r[4] = 0u;
    native_jsr(c, 0x0600ADC0u, r11);
    native_jsr(c, 0x0600ADC6u, P77_3_FUNC_0600C11E);
    if (ld8(r13) != 0u) { SH2_POLL(c); goto L_0600AC5E; }

    c.r[4] = 2u;
    native_jsr(c, 0x0600ADDAu, ld32(ld32(P77_3_ADDR_06096A40)));
    if (ld8(r13) != 0u) { SH2_POLL(c); goto L_0600AC5E; }

    native_jsr(c, 0x0600ADE8u, P77_3_FUNC_0600AF04);
    native_jsr(c, 0x0600ADECu, P77_3_FUNC_0600B22C);
    c.r[4] = 0u;
    native_jsr(c, 0x0600ADF0u, r11);
    if (ld8(r10) != 0u) {
        for (uint32_t cnt = 0u; cnt < P77_3_WAIT_ITER_LIMIT; ++cnt) {
            SH2_POLL(c);
            if ((ld16(P77_3_ADDR_06096A2E) & 0x1200u) == 0x1200u) {
                break;
            }
        }
    }
    native_jsr(c, 0x0600AE4Eu, P77_3_FUNC_0600442E);
    native_jsr(c, 0x0600AE54u, P77_3_FUNC_06007270);
    native_jsr(c, 0x0600AE5Au, P77_3_FUNC_060085A8);
    native_jsr(c, 0x0600AE60u, P77_3_FUNC_0600444E);
    native_jsr(c, 0x0600AE66u, P77_3_FUNC_0600A2EE);
    st8(P77_3_ADDR_06096520, static_cast<uint8_t>(r8));
    st16(r9, static_cast<uint16_t>(ld16(r9) + 1u));
    st32(P77_3_ADDR_06088684, ld32(P77_3_ADDR_06088684) + 1u);
    c.r[4] = 1u;
    native_jsr(c, 0x0600AE7Cu, r11);
    SH2_POLL(c);
    goto L_0600AA40;

L_0600AC5E:
    native_jsr(c, 0x0600AC64u, P77_3_FUNC_0600A3FA);
    c.r[4] = 1u;
    native_jsr(c, 0x0600AC6Au, P77_3_FUNC_06014C9E);
    native_jsr(c, 0x0600AC70u, P77_3_FUNC_06004AF0);
    while (ld8(P77_3_ADDR_06096524) != 0u) {
        SH2_POLL(c);
    }
    native_jsr(c, 0x0600AC7Eu, P77_3_FUNC_060049A0);
    c.r[4] = ld32(P77_3_ADDR_0609BA94);
    native_jsr(c, 0x0600AC86u, P77_3_FUNC_06078498);
    c.r[4] = ld32(P77_3_ADDR_0609BA98);
    native_jsr(c, 0x0600AC8Eu, P77_3_FUNC_06078498);
    c.r[0] = 1u;
    c.r[15] += 32u;
}

} // namespace thor::probe
