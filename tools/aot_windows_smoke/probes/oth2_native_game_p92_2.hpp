#pragma once
/**
 * @file oth2_native_game_p92_2.hpp
 * @brief Direct-call native overrides for P92 Packet-2 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0603B616`, `0x06035932`, `0x0602EBA0`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p92_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0603B616`.
inline void native_0603B616(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14;
        native_jsr(c, 0x0603B62Eu, P92_2_FUNC_0603B5B4);
        const uint16_t w4 = ld16(r13 + 4u);
        st16(r13 + 6u, static_cast<uint16_t>(w4 - 1u));
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(w4)));
        native_jsr(c, 0x0603B63Cu, P92_2_FUNC_0601B394);
        st8(r13 + 12u, static_cast<uint8_t>(c.r[0]));
        c.r[4] = 0x00016000u; c.r[5] = 0x0100u;
        native_jsr(c, 0x0603B646u, P92_2_FUNC_06004076);
        st32(r13, c.r[0]);
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 12u))));
        native_jsr(c, 0x0603B652u, P92_2_FUNC_0600B1E6);
        st32(r13 + 24u, 0x000CC000u);
        st16(r14 + 0x008Au, 4u);
        st16(r14 + 0x0080u, 46u);
        return;
    }
    st32(r14 + 48u, 0u);
    c.r[4] = r14; c.r[5] = 1u;
    native_jsr(c, 0x0603B698u, P92_2_FUNC_0603B84E);
    c.r[4] = P92_2_ADDR_06088D14;
    native_jsr(c, 0x0603B6A0u, P92_2_FUNC_060193A6);
    bool hit = (c.r[0] != 0u);
    if (!hit) {
        c.r[4] = P92_2_ADDR_06088E28;
        native_jsr(c, 0x0603B6ACu, P92_2_FUNC_060193A6);
        hit = (c.r[0] != 0u);
    }
    if (hit) {
        c.r[4] = r14;
        c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(ld8(r13 + 12u))));
        native_jsr(c, 0x0603B6BAu, P92_2_FUNC_0600E380);
    }
    const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
    st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
    if (dec <= 0) {
        st16(r14 + 0x008Au, 0u);
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P92_2_ADDR_06085938;
        native_tail_jmp(c, P92_2_FUNC_0601BF98);
        return;
    }
    const uint32_t v24 = ld32(r13 + 24u);
    st32(r14 + 52u, ld32(r14 + 52u) + v24);
    st32(r13 + 24u, v24 - 0x0000C000u);
}

/// @brief Native override for `0x06035932`.
inline void native_06035932(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 3u;
        native_jsr(c, 0x06035946u, P92_2_FUNC_0600B1E6);
        const int32_t t = 30 - (static_cast<int32_t>(ld8(r14 + 97u)) << 2);
        st16(r14 + 128u, static_cast<uint16_t>(t));
        return;
    }
    c.r[4] = r14; native_jsr(c, 0x0603596Eu, P92_2_FUNC_060352C4); if (c.r[0] != 0u) return;
    c.r[4] = r14; native_jsr(c, 0x06035976u, P92_2_FUNC_060353E2); if (c.r[0] != 0u) return;
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        if (ld8(r14 + 97u) > 4u) {
            c.r[4] = r14; c.r[5] = 0x00D2u; c.r[6] = 0x0082u;
            native_jsr(c, 0x06035998u, P92_2_FUNC_0603559A);
            if (c.r[0] == 3u) {
                c.r[4] = r14; c.r[5] = 3u; c.r[6] = P92_2_ADDR_060857BC;
                native_tail_jmp(c, P92_2_FUNC_0601BF98);
                return;
            }
        }
        c.r[4] = r14; c.r[5] = 1u; c.r[6] = P92_2_ADDR_060857BC;
        native_jsr(c, 0x060359B4u, P92_2_FUNC_0601BF98);
        const int32_t t = 68 - (static_cast<int32_t>(ld8(r14 + 97u)) << 3);
        st16(r14 + 128u, static_cast<uint16_t>(t));
        return;
    }
    if (static_cast<int16_t>(ld16(r14 + 82u)) == 4) {
        const int16_t w80 = static_cast<int16_t>(ld16(r14 + 0x0080u));
        if (w80 > 0) {
            st16(r14 + 0x0080u, static_cast<uint16_t>(w80 - 1));
            st16(r14 + 80u, 2u);
        } else {
            st16(r14 + 80u, 1u);
        }
        return;
    }
    c.r[4] = r14; c.r[5] = 0u;
    native_tail_jmp(c, P92_2_FUNC_0600E380);
}

/// @brief Native override for `0x0602EBA0`.
inline void native_0602EBA0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 20 && (ld8(r14 + 5u) & 1u) != 0u) {
        const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
        st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
        if (dec == 0) {
            st16(r14 + 76u, 21u);
            st16(r14 + 128u, 5u);
            return;
        }
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 21) {
        c.r[4] = r14; c.r[5] = 1u;
        native_jsr(c, 0x0602EBE2u, P92_2_FUNC_0600E380);
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            const int16_t dec = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1);
            st16(r14 + 0x0080u, static_cast<uint16_t>(dec));
            if (dec == 0) {
                st8(r14 + 7u, ld8(r14 + 7u) & 170u);
                st16(r14 + 76u, 22u);
                return;
            }
        }
    }
    if (static_cast<int16_t>(ld16(r14 + 76u)) == 22) {
        c.r[4] = r14;
        native_jsr(c, 0x0602EC30u, P92_2_FUNC_0602DA16);
        if (c.r[0] != 0u) return;
        if ((ld16(P92_2_ADDR_06088B0A) & 1u) == 0u) {
            st8(r14 + 92u, p92_2_inc_dir_mod4(ld8(r14 + 92u)));
        }
        if ((ld8(r14 + 5u) & 1u) != 0u) {
            st16(r14 + 126u, 30u);
            st16(r14 + 76u, 2u);
            st16(r14 + 128u, 0x00B4u);
            c.r[4] = r14; c.r[5] = 104u; c.r[6] = 32u;
            native_tail_jmp(c, P92_2_FUNC_06013924);
        }
    }
}

} // namespace thor::probe
