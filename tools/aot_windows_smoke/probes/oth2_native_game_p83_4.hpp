#pragma once
/**
 * @file oth2_native_game_p83_4.hpp
 * @brief Direct-call native overrides for P83 Packet-4 indirect-tail functions (3 funcs).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06047154`, `0x0606D088`, `0x060688A4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p83_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x06047154`.
inline void native_06047154(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    c.r[5] = 0x001E0000u;
    native_jsr(c, 0x0604715Eu, P83_4_FUNC_06047C20);
    c.r[4] = r14; c.r[5] = 2u;
    native_jsr(c, 0x06047166u, P83_4_FUNC_0601A4C6);
    const uint32_t r4_res = c.r[0];
    if (r4_res == 0u) {
        st16(r14 + 126u, 17u);
        st16(r14 + 76u, 9u);
        return;
    }
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val >= 0) return;
    if (ld16(r4_res + 24u) == ld16(r14 + 24u)) {
        st16(r14 + 76u, 6u);
        st16(r14 + 126u, 12u);
        st32(r14 + 48u, 0x000F0000u);
        st32(r14 + 64u, static_cast<uint32_t>(p83_4_div2_trunc(static_cast<int32_t>(ld32(r14 + 64u)))));
        st32(r14 + 68u, static_cast<uint32_t>(p83_4_div2_trunc(static_cast<int32_t>(ld32(r14 + 68u)))));
        c.r[4] = r14;
        native_tail_jmp(c, P83_4_FUNC_06018AE0);
    } else {
        st16(r14 + 126u, 17u);
        st16(r14 + 76u, 9u);
    }
}

/// @brief Native override for `0x0606D088`.
inline void native_0606D088(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if ((ld8(r14 + 5u) & 4u) != 0u) {
        if (ld16(r14 + 82u) == 8u) {
            st8(r14 + 7u, ld8(r14 + 7u) & 0xFEu);
            c.r[4] = r14; c.r[5] = 0x00C3u; c.r[6] = 32u;
            native_jsr(c, 0x0606D0B2u, P83_4_FUNC_06013924);
            st8(r13 + 42u, 0u);
        }
        if (ld16(r14 + 82u) == 20u) {
            st8(r14 + 7u, ld8(r14 + 7u) | 1u);
            c.r[4] = r14; c.r[5] = 0x00C3u; c.r[6] = 32u;
            native_jsr(c, 0x0606D0D0u, P83_4_FUNC_06013924);
            st8(r13 + 42u, 1u);
        }
    }
    if ((ld8(r14 + 5u) & 1u) != 0u) {
        st16(r14 + 126u, 4u);
        st16(r14 + 76u, 8u);
        st16(r14 + 128u, 0x012Cu);
        st16(r14 + 138u, 0u);
        c.r[4] = 1u;
        native_tail_jmp(c, P83_4_FUNC_06018158);
    }
}

/// @brief Native override for `0x060688A4`.
inline void native_060688A4(SH2Context& c) {
    using namespace thor::game;
    const uint32_t r14 = c.r[4];
    const uint32_t r13 = r14 + 0x00D4u;
    if (static_cast<int16_t>(ld16(r14 + 0x0080u)) < 0) {
        c.r[4] = r14; c.r[5] = 2u;
        native_jsr(c, 0x060688C0u, P83_4_FUNC_0600B1E6);
        c.r[4] = r14;
        native_jsr(c, 0x060688C4u, P83_4_FUNC_0606885A);
        st16(r14 + 0x0080u, ld16(r13));
        return;
    }
    c.r[4] = r14;
    native_jsr(c, 0x060688D0u, P83_4_FUNC_060687E6);
    if (c.r[0] != 0u) return;
    const int16_t r3_val = static_cast<int16_t>(ld16(r14 + 0x0080u) - 1u);
    st16(r14 + 0x0080u, static_cast<uint16_t>(r3_val));
    if (r3_val <= 0) {
        if (ld16(r13 + 2u) != 0u) {
            c.r[4] = r14; c.r[5] = 3u; c.r[6] = P83_4_ADDR_060863A8;
            native_tail_jmp(c, P83_4_FUNC_0601BF98);
            return;
        }
        st16(r14 + 0x0080u, ld16(r13));
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 4u))));
    native_jsr(c, 0x060688FCu, P83_4_FUNC_06018250);
    if (c.r[0] == 0u) {
        c.r[4] = r14; c.r[5] = 0u; c.r[6] = P83_4_ADDR_060863A8;
        native_tail_jmp(c, P83_4_FUNC_0601BF98);
    } else {
        c.r[4] = r14; c.r[5] = 1u;
        native_tail_jmp(c, P83_4_FUNC_0600E380);
    }
}

} // namespace thor::probe
