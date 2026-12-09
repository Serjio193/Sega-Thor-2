#pragma once
/**
 * @file oth2_native_game_p78_1.hpp
 * @brief Direct-call native overrides for P78 Packet-1 game functions (2 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0605A2C6`, `0x0607AA6C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p78_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0605A2C6` (multi-angle projectile/pattern controller).
inline void native_0605A2C6(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0xD4u;
    c.r[15] -= 16u;

    if (static_cast<int16_t>(ld16(r14 + 0x80u)) < 0) {
        c.r[4] = r14;
        c.r[5] = 21u;
        native_jsr(c, 0x0605A2E8u, P78_1_FUNC_0600B1E6);
        st8(r14 + 92u, 0u);
        c.r[4] = r14;
        c.r[5] = 123u;
        c.r[6] = 91u;
        native_jsr(c, 0x0605A2F6u, P78_1_FUNC_06013924);
        c.r[4] = r14;
        c.r[5] = 198u;
        c.r[6] = 90u;
        native_jsr(c, 0x0605A300u, P78_1_FUNC_06013924);
        c.r[15] += 16u;

        // Tail into 0x0605ABDC(r4=r14, r5=18, r6=0x0168, r7=4)
        c.r[15] -= 24u;
        const uint32_t sub = r14 + 0xD4u;
        uint32_t r4p = ld32(sub + 8u) + 2u;
        st16(r4p, 0x0168u);
        st16(r4p + 2u, 0x0168u);
        st16(r4p + 4u, 4u);
        st16(r4p + 6u, 0u);
        uint32_t dst = r4p + 8u;
        c.r[0] = 18u;
        c.r[1] = 0x0168u;
        c.r[4] = 0u;
        native_jsr(c, 0x0605AC20u, P78_1_FUNC_0606DD04);
        const uint32_t step = c.r[0];
        int32_t ang = 0;
        for (int32_t rem = 18; rem > 0; --rem) {
            SH2_POLL(c);
            st16(dst, 2u);
            dst += 2u;
            st16(dst, static_cast<uint16_t>((rem & 1) ? -45 : 45));
            dst += 2u;
            st16(dst, static_cast<uint16_t>(ang));
            dst += 2u;
            ang = p78_1_wrap_deg_360(ang + static_cast<int32_t>(step));
        }
        st16(dst, 0xFFFFu);
        st8(sub + 16u, ld8(sub + 16u) | 16u);
        c.r[15] += 24u;
        return;
    }

    c.r[4] = r14;
    native_jsr(c, 0x0605A31Au, P78_1_FUNC_060581A4);
    const int32_t res = static_cast<int32_t>(c.r[0]);
    if (res == 0) {
        const uint8_t b97 = ld8(r14 + 97u);
        st8(c.r[15], b97);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(b97) + 2u;
        c.r[6] = static_cast<uint32_t>(p78_1_half_plus_one(b97));
        native_jsr(c, 0x0605A380u, P78_1_FUNC_0605AC70);
        if (c.r[0] == 0u) {
            if (static_cast<int16_t>(ld16(r14 + 82u)) == 28 &&
                static_cast<int16_t>(ld16(r14 + 80u)) == 1) {
                st16(r14 + 82u, 4u);
            }
        } else if ((ld8(r14 + 5u) & 1u) != 0u) {
            c.r[4] = r14;
            c.r[5] = 5u;
            c.r[6] = P78_1_ADDR_06085F40;
            native_jsr(c, 0x0605A3AEu, P78_1_FUNC_0601BF98);
            st16(r13 + 18u, static_cast<uint16_t>(60 - static_cast<int32_t>(ld8(r14 + 97u))));
        } else if (static_cast<int16_t>(ld16(r14 + 82u)) == 52 &&
                   (ld8(r14 + 5u) & 4u) != 0u) {
            c.r[4] = r14;
            native_jsr(c, 0x0605A3CEu, P78_1_FUNC_06059F1C);
            st8(r13 + 31u, static_cast<uint8_t>(static_cast<int8_t>(ld8(r13 + 31u)) - 4));
            st8(P78_1_ADDR_06088B0F, 20u);
            c.r[4] = r14;
            c.r[5] = 71u;
            c.r[6] = 60u;
            native_jsr(c, 0x0605A3E4u, P78_1_FUNC_06013924);
        } else {
            if (static_cast<int16_t>(ld16(r14 + 82u)) <= 28) {
                st16(r14 + 82u, 28u);
                st16(r14 + 80u, 0u);
            }
        }
    } else if (res > 0) {
        st8(r13 + 16u, ld8(r13 + 16u) & 0xEFu);
    }
    c.r[15] += 16u;
}

/// @brief Native override for `0x0607AA6C` (SMPC peripheral polling & double-buffer swap).
inline void native_0607AA6C(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 28u;
    const uint32_t sp = c.r[15];
    st32(sp, c.r[4]);
    st32(sp + 4u, c.r[5]);

    const uint8_t s63 = ld8(P78_1_ADDR_06088563);
    if (s63 != 1u && s63 != 2u) {
        st32(ld32(sp), 0u);
        c.r[0] = 1u;
        c.r[15] += 28u;
        return;
    }

    if ((ld8(P78_1_ADDR_SMPC_SR) & 0x10u) == 0x10u) {
        const uint32_t cnt = ld32(P78_1_ADDR_060885BC) + 1u;
        st32(P78_1_ADDR_060885BC, cnt);
        if (static_cast<int32_t>(cnt) >= 3) {
            st8(P78_1_ADDR_06088548, 1u);
            st32(P78_1_ADDR_060885BC, cnt - 1u);
        }
    } else {
        st8(P78_1_ADDR_06088548, 0u);
        st32(P78_1_ADDR_060885BC, 0u);
    }

    const int32_t timer = static_cast<int32_t>(ld32(P78_1_ADDR_06088574));
    const int32_t limit = static_cast<int32_t>(ld8(P78_1_ADDR_06088564));
    if (timer < limit) {
        st32(P78_1_ADDR_06088574, static_cast<uint32_t>(timer + 1));
        c.r[0] = 0u;
        c.r[15] += 28u;
        return;
    }

    st32(P78_1_ADDR_06088574, 0u);
    const uint8_t st = ld8(P78_1_ADDR_060885CC);
    const uint32_t pend = ld32(P78_1_ADDR_06088570);
    if (pend == 0u || st == 2u || st == 3u) {
        if (st != 4u) {
            st8(P78_1_ADDR_060885CC, 4u);
        } else {
            st8(P78_1_ADDR_060885CC, 0u);
        }
        if (ld8(P78_1_ADDR_060885CC) == 0u) {
            st8(P78_1_ADDR_0608855D, ld8(P78_1_ADDR_0608855D) + 1u);
        }
        if (ld8(P78_1_ADDR_0608855D) >= 3u) {
            if (ld8(P78_1_ADDR_060885DD) == 1u) {
                c.r[4] = 15u;
                native_jsr(c, 0x0607AB8Cu, P78_1_FUNC_0607B474);
            }
            if (static_cast<int32_t>(ld32(P78_1_ADDR_060885D0)) > 0) {
                st32(P78_1_ADDR_060885C4, ld32(P78_1_ADDR_060885C4) + 1u);
            }
            native_jsr(c, 0x0607ABA0u, P78_1_FUNC_0607B416);
            while (static_cast<int32_t>(ld32(P78_1_ADDR_060885C4)) < 2) {
                SH2_POLL(c);
                const uint32_t idx = ld32(P78_1_ADDR_060885C4);
                const uint32_t base_p = ld32(P78_1_ADDR_060885B4) + (idx << 1);
                st8(base_p, 0xF0u);
                st8(base_p + 1u, 0u);
                st32(P78_1_ADDR_060885C4, idx + 1u);
            }
            st8(P78_1_ADDR_0608855D, ld8(P78_1_ADDR_0608855D) - 1u);
        } else {
            native_jsr(c, 0x0607AC08u, P78_1_FUNC_0607B490);
        }
    } else {
        if (st != 4u) {
            st8(P78_1_ADDR_0608855D, 0u);
        }
        st8(P78_1_ADDR_060885CC, 0u);
    }

    if (ld8(P78_1_ADDR_06088594) == 1u) {
        st8(P78_1_ADDR_0608855E, 1u);
        const uint32_t t = ld32(P78_1_ADDR_060885A4);
        st32(P78_1_ADDR_06088580, t);
        st32(P78_1_ADDR_060885A4, ld32(P78_1_ADDR_0608854C));
        st32(P78_1_ADDR_0608854C, t);
    } else {
        st8(P78_1_ADDR_0608855E, 0u);
    }

    const uint32_t sw_b4 = ld32(P78_1_ADDR_060885B4);
    st32(P78_1_ADDR_060885B8, sw_b4);
    st32(P78_1_ADDR_060885B4, ld32(P78_1_ADDR_060885B0));
    st32(P78_1_ADDR_060885B0, sw_b4);

    const uint32_t sw_7c = ld32(P78_1_ADDR_0608857C);
    st32(P78_1_ADDR_06088580, sw_7c);
    const uint32_t v78 = ld32(P78_1_ADDR_06088578);
    st32(P78_1_ADDR_0608857C, v78);
    st32(P78_1_ADDR_06088578, sw_7c);

    st32(ld32(sp), sw_7c);
    st32(ld32(sp + 4u), ld32(P78_1_ADDR_060885B0));
    native_jsr(c, 0x0607AC6Au, P78_1_FUNC_0607B31A);
    c.r[15] += 28u;

    // Tail into 0x0607B36E (SMPC INTBACK issue)
    if (ld8(P78_1_ADDR_060885CC) == 4u) {
        c.r[0] = 1u;
        return;
    }
    st8(P78_1_ADDR_060885CC, 3u);
    if ((ld8(P78_1_ADDR_SMPC_SF) & 1u) == 1u) {
        c.r[0] = 1u;
        return;
    }
    st8(P78_1_ADDR_SMPC_SF, 1u);
    st8(P78_1_ADDR_SMPC_IREG0, ld8(P78_1_ADDR_0608855F));
    st8(P78_1_ADDR_SMPC_IREG1, ld8(P78_1_ADDR_0608855F + 1u));
    st8(P78_1_ADDR_SMPC_IREG2, ld8(P78_1_ADDR_0608855F + 2u));
    st8(P78_1_ADDR_SMPC_COMREG, 0x10u);
    st8(P78_1_ADDR_060885CC, 2u);
    c.r[0] = 0u;
}

} // namespace thor::probe
