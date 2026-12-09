#pragma once
/**
 * @file oth2_native_game_p98_4.hpp
 * @brief Direct-call native overrides for P98 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06055228`, `0x0603D92C`, `0x0602A8E4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p98_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06055228`.
inline void native_06055228(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r12 = c.r[4];
    const uint32_t r11 = r12 + 0x00D4u;
    c.r[4] = 1u; native_jsr(c, 0x0605523Au, P98_4_FUNC_06019344);
    const uint32_t r14 = c.r[0];
    if (r14 == 0u) return;
    c.r[0] = 0x0114u; c.r[1] = r14; c.r[2] = r12;
    native_jsr(c, 0x0605524Eu, P98_4_FUNC_0606DF28);
    const int32_t r13 = p98_4_wrap_angle_180(static_cast<int16_t>(ld16(r11 + 10u)) + 0x009D);
    st16(r11 + 10u, static_cast<uint16_t>(r13));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r13); c.r[6] = 0x002D0000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 88u)));
    native_jsr(c, 0x0605529Eu, P98_4_FUNC_0601B6EC);
    st32(r14 + 16u, ld32(r14 + 16u) + ld32(r14 + 64u));
    st32(r14 + 20u, ld32(r14 + 20u) + ld32(r14 + 68u));
    int32_t r2 = static_cast<int16_t>(ld16(r12 + 36u));
    if (r2 < 0) r2 += 3;
    const uint16_t w24 = static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 24u)) + (r2 >> 2));
    st16(r14 + 24u, w24);
    st16(r14 + 42u, w24);
    c.r[4] = r14; native_jsr(c, 0x060552D4u, P98_4_FUNC_0600DEDC);
    native_jsr(c, 0x060552DAu, P98_4_FUNC_06009F44);
    const uint16_t sc = static_cast<uint16_t>((c.r[0] & 63u) + static_cast<uint32_t>(static_cast<int16_t>(ld16(r12 + 88u))) - 31u);
    st16(r14 + 88u, sc);
    st16(r14 + 90u, sc);
    c.r[4] = 8u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(sc));
    native_jsr(c, 0x060552FCu, P98_4_FUNC_0600406C);
    st16(r14 + 38u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = 6u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(sc));
    native_jsr(c, 0x0605530Cu, P98_4_FUNC_0600406C);
    st16(r14 + 40u, static_cast<uint16_t>(c.r[0]));
    c.r[4] = r14; c.r[5] = static_cast<uint32_t>(r13); c.r[6] = 0x0003B000u;
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 88u)));
    native_jsr(c, 0x06055320u, P98_4_FUNC_0601B6EC);
    c.r[4] = 0x000C3000u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 88u)));
    native_jsr(c, 0x0605532Au, P98_4_FUNC_06004076);
    st32(r14 + 48u, c.r[0]);
    native_jsr(c, 0x06055330u, P98_4_FUNC_06009F44);
    c.r[4] = r14; c.r[5] = (((c.r[0] & 255u) * 10u) >> 8) + 17u;
    native_jsr(c, 0x06055346u, P98_4_FUNC_0600B1E6);
    c.r[4] = r14; c.r[5] = 23u; c.r[6] = P98_4_ADDR_06085EE0;
    native_tail_jmp(c, P98_4_FUNC_0601BF98);
}

/// @brief Native override for `0x0603D92C`.
inline void native_0603D92C(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r13 = c.r[4];
    const uint32_t r14 = r13 + 0x00D4u;
    if ((ld32(r14) & 8u) != 0u) {
        st32(r14, ld32(r14) & 0xFFFDFFFFu);
        c.r[4] = r13; native_jsr(c, 0x0603D94Eu, P98_4_FUNC_0603DA90);
        st32(r14, ld32(r14) & static_cast<uint32_t>(-9));
        return;
    }
    constexpr uint32_t r10 = P98_4_ADDR_060859A0;
    constexpr int32_t r11 = 4;
    if ((ld32(r14) & 128u) == 0u) {
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 16u)));
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 20u)));
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 28u)));
        c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 30u)));
        native_jsr(c, 0x0603D976u, P98_4_FUNC_0606BEE8);
        if (static_cast<int32_t>(c.r[0]) > r11 ||
            (static_cast<int16_t>(ld16(r13 + 24u)) + static_cast<int16_t>(ld16(r13 + 36u))) >= 0x0130) {
            st32(r14, ld32(r14) | 0x00020000u);
        } else if ((ld32(r14) & 1u) == 0u) {
            const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 126u)));
            c.r[4] = r13;
            native_tail_jmp(c, ld32(r10 + (idx << 2)));
            return;
        } else {
            st32(r14, ld32(r14) & static_cast<uint32_t>(-2));
        }
    } else {
        if ((ld32(r14) & 1u) == 0u) {
            const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 126u)));
            c.r[4] = r13;
            native_tail_jmp(c, ld32(r10 + (idx << 2)));
            return;
        }
        st32(r14, ld32(r14) & static_cast<uint32_t>(-2));
    }
    c.r[4] = 0x0100u; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 8u)));
    native_jsr(c, 0x0603D9ACu, P98_4_FUNC_0600406C);
    c.r[4] = r13; c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(c.r[0]));
    c.r[6] = 45u; c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(ld16(r14 + 6u)));
    native_jsr(c, 0x0603D9BEu, P98_4_FUNC_0601BBE8);
    st32(r14 + 20u, c.r[0]);
    int32_t r12 = -1;
    if (c.r[0] != 0u) {
        r12 = 2;
    } else if ((ld32(r14) & 0x00020000u) != 0u) {
        r12 = r11;
    } else {
        c.r[4] = r13; native_jsr(c, 0x0603DA0Eu, P98_4_FUNC_0603D73E);
        if (c.r[0] != 0u) {
            if (static_cast<int16_t>(ld16(r14 + 10u)) >= r11) {
                r12 = r11;
            } else {
                c.r[4] = r13; c.r[5] = 1u; c.r[6] = r10;
                native_jsr(c, 0x0603DA24u, P98_4_FUNC_0601BF98);
            }
        } else if (static_cast<int16_t>(ld16(r14 + 10u)) >= 1) {
            c.r[4] = r13; c.r[5] = 1u; c.r[6] = r10;
            native_jsr(c, 0x0603DA3Au, P98_4_FUNC_0601BF98);
            st16(r13 + 0x0080u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 0x0080u)) >> 1));
        } else {
            c.r[4] = r13; native_jsr(c, 0x0603DA48u, P98_4_FUNC_0603DA90);
        }
    }
    if (r12 >= 0) {
        c.r[4] = r13; c.r[5] = static_cast<uint32_t>(r12);
        native_tail_jmp(c, P98_4_FUNC_0603C204);
        return;
    }
    const uint32_t idx = static_cast<uint32_t>(static_cast<int16_t>(ld16(r13 + 126u)));
    c.r[4] = r13;
    native_tail_jmp(c, ld32(r10 + (idx << 2)));
}

/// @brief Native override for `0x0602A8E4`.
inline void native_0602A8E4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 9 && static_cast<int16_t>(ld16(r14 + 82u)) == 0) {
        if ((static_cast<int8_t>(ld8(r14 + 5u)) & 4) == 0) return;
        st32(r14 + 48u, 0x000C0000u);
        c.r[4] = r14;
        native_tail_jmp(c, P98_4_FUNC_06018AE0);
        return;
    }
    uint32_t r13 = P98_4_ADDR_06088D14;
    for (int32_t r11 = 2; r11 > 0; --r11, r13 += 0x0114u) {
        c.r[4] = r13; native_jsr(c, 0x0602A934u, P98_4_FUNC_060193A6);
        if (c.r[0] != 0u &&
            (ld32(r14 + 72u) & 0x000FFFFFu) == (ld32(r13 + 72u) & 0x000FFFFFu) &&
            static_cast<int16_t>(ld16(r14 + 24u)) > (static_cast<int16_t>(ld16(r13 + 24u)) + static_cast<int16_t>(ld16(r13 + 36u)))) {
            c.r[4] = r14; c.r[5] = r13; c.r[6] = 16u; c.r[7] = 32u;
            native_jsr(c, 0x0602A966u, P98_4_FUNC_06018DB4);
            if (c.r[0] != 0u) {
                c.r[4] = r14; native_jsr(c, 0x0602A970u, P98_4_FUNC_060182CA);
                const uint32_t r8 = c.r[0];
                c.r[4] = r13; native_jsr(c, 0x0602A978u, P98_4_FUNC_060182CA);
                if (r8 == c.r[0]) {
                    st16(r14 + 126u, 10u);
                    st16(r14 + 76u, 17u);
                    return;
                }
            }
        }
        SH2_POLL(c);
    }
    c.r[4] = r14; native_jsr(c, 0x0602A996u, P98_4_FUNC_06018AFE);
    switch (c.r[0]) {
        case 0u: st16(r14 + 80u, static_cast<uint16_t>(ld16(r14 + 80u) + 1u)); break;
        case 1u: st16(r14 + 76u, 10u); break;
        case 2u: st16(r14 + 76u, 18u); break;
        case 3u: st16(r14 + 126u, 22u); break;
        case 5u: c.r[4] = r14; native_tail_jmp(c, P98_4_FUNC_060294FC); break;
        case 6u:
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            st16(r14 + 126u, 7u);
            st16(r14 + 76u, 10u);
            c.r[4] = r14;
            native_tail_jmp(c, P98_4_FUNC_06018AE0);
            break;
        default: break;
    }
}

} // namespace thor::probe
