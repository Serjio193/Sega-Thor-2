#pragma once
/**
 * @file oth2_native_game_p98_2.hpp
 * @brief Direct-call native overrides for P98 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603AAD8`, `0x06065C30`, `0x060507AC`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p98_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603AAD8`.
inline void native_0603AAD8(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    constexpr uint32_t r10 = P98_2_ADDR_06085910;
    if ((ld32(r14) & 8u) != 0u) {
        c.r[4] = r13; c.r[5] = 0u; c.r[6] = r10;
        native_jsr(c, 0x0603AAF8u, P98_2_FUNC_0601BF98);
        st16(r13 + 128u, static_cast<uint16_t>(20 - static_cast<int32_t>(ld8(r13 + 97u))));
        st8(r13 + 7u, ld8(r13 + 7u) & 239u);
        st32(r14, ld32(r14) & static_cast<uint32_t>(-9));
        return;
    }
    if ((ld32(r14) & 1u) != 0u) {
        uint32_t r12 = 1u;
        int32_t r11 = 0;
        const uint32_t flags = ld32(r14);
        if ((flags & 0x0100u) != 0u) {
            st32(r14, flags & 0xFFFFFEFFu);
            r11 = 34 - (static_cast<int32_t>(ld8(r13 + 97u)) << 2);
        } else if ((flags & 0x80u) != 0u) {
            st32(r14, flags & 0xFFFFFF7Fu);
            if ((flags & 0x00008000u) == 0u) {
                c.r[4] = 60u; native_jsr(c, 0x0603AB5Cu, P98_2_FUNC_06019344);
                st32(r14 + 8u, c.r[0]);
            } else {
                st32(r14 + 8u, 0u);
            }
            if (ld32(r14 + 8u) != 0u) {
                r12 = 3u;
            } else {
                r11 = 34 - (static_cast<int32_t>(ld8(r13 + 97u)) << 2);
            }
        } else if ((flags & 0x40u) != 0u) {
            st32(r14, flags & static_cast<uint32_t>(-65));
            r12 = 2u;
        } else if ((flags & 0x0200u) != 0u) {
            st32(r14, flags & 0xFFFFFDFFu);
            r11 = 30 - (static_cast<int32_t>(ld8(r13 + 97u)) << 1);
        } else {
            r12 = 0u;
            r11 = 20 - static_cast<int32_t>(ld8(r13 + 97u));
        }
        c.r[4] = r13; c.r[5] = r12; c.r[6] = r10;
        native_jsr(c, 0x0603ABC0u, P98_2_FUNC_0601BF98);
        st16(r13 + 0x0080u, static_cast<uint16_t>(r11));
        st32(r14, ld32(r14) & static_cast<uint32_t>(-4));
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 126u)));
    c.r[4] = r13;
    native_tail_jmp(c, ld32(r10 + (idx << 2)));
}

/// @brief Native override for `0x06065C30`.
inline void native_06065C30(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r11 = r14 + 0x00D4u;
    if (static_cast<int8_t>(ld8(r14 + 103u)) == 2) {
        c.r[4] = r14; c.r[5] = 0x00A4u; c.r[6] = 32u;
        native_tail_jmp(c, P98_2_FUNC_06013924);
        return;
    }
    constexpr uint32_t r12 = P98_2_ADDR_06086290;
    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r11 + 4u)));
        native_jsr(c, 0x06065C70u, P98_2_FUNC_06018250);
        if (c.r[0] != 0u) {
            st16(r14, 0u);
            return;
        }
        st8(r14 + 92u, 0u);
        c.r[4] = r14; native_jsr(c, 0x06065C80u, P98_2_FUNC_060655F0);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = r12;
        native_jsr(c, 0x06065C8Au, P98_2_FUNC_0601BF98);
        const int8_t next = static_cast<int8_t>(ld8(P98_2_ADDR_060862A0) + 1u);
        st8(P98_2_ADDR_060862A0, static_cast<uint8_t>(next));
        st8(r11 + 10u, static_cast<uint8_t>((next - 1) & 7));
        st8(r14 + 103u, 1u);
        st8(r14 + 30u, 0u);
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x06065CC6u, P98_2_FUNC_06018090);
    if (static_cast<int32_t>(ld32(r14 + 48u)) > 0) st32(r14 + 48u, 0u);
    if (static_cast<int8_t>(ld8(r14 + 98u)) != 0) {
        st32(r14 + 56u, 0u);
        st32(r14 + 60u, 0u);
        st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        const int8_t b98 = static_cast<int8_t>(ld8(r14 + 98u) - 1u);
        st8(r14 + 98u, static_cast<uint8_t>(b98));
        if (b98 != 0 && (static_cast<int8_t>(ld8(r14 + 102u)) & 64) != 0) {
            c.r[4] = r14; c.r[5] = (static_cast<int16_t>(ld16(r14 + 76u)) == 0) ? 2u : 0u;
            native_tail_jmp(c, P98_2_FUNC_0600B1E6);
            return;
        }
    }
    const int8_t b102 = static_cast<int8_t>(ld8(r14 + 102u));
    if (b102 != 0) {
        st8(r14 + 102u, 0u);
        c.r[4] = r14; c.r[5] = ((b102 & 64) != 0) ? 3u : 1u; c.r[6] = r12;
        native_jsr(c, 0x06065D44u, P98_2_FUNC_0601BF98);
        st32(r14 + 56u, 0u);
        st32(r14 + 60u, 0u);
        return;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 126u)));
    c.r[4] = r14;
    native_tail_jmp(c, ld32(r12 + (idx << 2)));
}

/// @brief Native override for `0x060507AC`.
inline void native_060507AC(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 11u;
        native_jsr(c, 0x060507CAu, P98_2_FUNC_0600B1E6);
        st16(r14 + 0x008Au, 0u);
        st8(r14 + 7u, ld8(r14 + 7u) | 17u);
        c.r[4] = r14; native_jsr(c, 0x060507DAu, P98_2_FUNC_06050682);
        st16(r13, 9u);
        c.r[4] = r14; native_jsr(c, 0x060507E2u, P98_2_FUNC_06014C64);
        c.r[4] = r14; c.r[5] = 122u; c.r[6] = 0x00F0u;
        native_tail_jmp(c, P98_2_FUNC_06013924);
        return;
    }
    const int16_t w128 = static_cast<int16_t>(ld16(r14 + 128u));
    if (w128 == 0) {
        const int16_t cur = static_cast<int16_t>(ld16(r13));
        if (cur >= 0x0190) {
            st16(r14 + 0x0080u, 1u);
            st16(r14 + 80u, 2u);
            return;
        }
        st16(r13, static_cast<uint16_t>(p98_2_step_up_190(cur)));
        if ((static_cast<int16_t>(ld16(P98_2_ADDR_06088B0A)) & 7) == 0) {
            c.r[4] = r13 + 2u; c.r[5] = 1u;
            native_jsr(c, 0x0605083Eu, P98_2_FUNC_0601C594);
        }
        if ((static_cast<int16_t>(ld16(P98_2_ADDR_06088B0A)) & 1) != 0) {
            c.r[4] = r13 + 2u; c.r[5] = 1u;
            native_jsr(c, 0x0605084Eu, P98_2_FUNC_0601C558);
        }
        st16(r14 + 80u, 2u);
    } else if (w128 == 1) {
        const int16_t cur = static_cast<int16_t>(ld16(r13));
        if (cur <= 9) {
            st16(r14 + 0x0080u, 2u);
            st32(r14 + 132u, 0u);
            st32(r14 + 128u, 0u);
            st16(r14 + 80u, 2u);
            return;
        }
        const int32_t dec = static_cast<int32_t>(cur) - 3;
        st16(r13, static_cast<uint16_t>(dec > 8 ? dec : 9));
        if ((static_cast<int16_t>(ld16(P98_2_ADDR_06088B0A)) & 7) == 0) {
            c.r[4] = r13 + 2u; c.r[5] = static_cast<uint32_t>(-1);
            native_jsr(c, 0x06050884u, P98_2_FUNC_0601C594);
        }
        if ((static_cast<int16_t>(ld16(P98_2_ADDR_06088B0A)) & 1) != 0) {
            c.r[4] = r13 + 2u; c.r[5] = 1u;
            native_jsr(c, 0x06050894u, P98_2_FUNC_0601C558);
        }
        st16(r14 + 80u, 2u);
    } else if (w128 == 2) {
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 1) != 0) {
            c.r[4] = r14; c.r[5] = 1u;
            native_tail_jmp(c, P98_2_FUNC_0601A7C0);
            return;
        }
        if ((static_cast<int16_t>(ld16(P98_2_ADDR_06088B0A)) & 1) != 0) {
            st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u));
        }
    }
}

} // namespace thor::probe
