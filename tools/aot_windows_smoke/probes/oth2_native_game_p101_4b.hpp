#pragma once
/**
 * @file oth2_native_game_p101_4b.hpp
 * @brief State-handler helpers for `native_06057798` (Batch P101 Packet-4).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: States 0, 2, 3, 4, 5, 6 of `0x06057798`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p101_0th2_4.hpp"

namespace thor::probe::detail {

/// @brief Handle state 5 (`0x06057800..0x06057926`) for actor `r14`.
inline void p101_4_case5(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const uint32_t saved_macl = c.macl;
    const uint32_t r13 = r14 + 0x00D4u;
    const uint32_t r12 = ld32(r13 + 4u);

    if (static_cast<int16_t>(ld16(r12 + 76u)) != 5) {
        c.r[4] = r14;
        c.r[5] = 0u;
        native_jsr(c, 0x0605782Cu, P101_4_FUNC_0600E380);
        if (c.r[0] == 1u) {
            st16(r14 + 126u, 1u);
            st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
            st16(r14 + 128u, 30u);
            c.macl = saved_macl;
            return;
        }
    }

    if (static_cast<int16_t>(ld16(r12 + 126u)) == 0 ||
        static_cast<int16_t>(ld16(r12)) == 0) {
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        native_jsr(c, 0x0605785Cu, P101_4_FUNC_06013924);
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        st16(r14 + 128u, 30u);
        c.macl = saved_macl;
        return;
    }

    const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x80u) - 1u);
    st16(r14 + 0x80u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        native_jsr(c, 0x06057886u, P101_4_FUNC_06013924);
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        st16(r14 + 128u, 30u);
        c.macl = saved_macl;
        return;
    }

    if (ld32(r14 + 12u) != 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        c.macl = saved_macl;
        return;
    }

    native_jsr(c, 0x060578A2u, P101_4_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = (c.r[0] & 1u) + 42u;
    c.r[6] = 30u;
    native_jsr(c, 0x060578B0u, P101_4_FUNC_06013924);
    c.r[4] = r14;
    native_jsr(c, 0x060578B4u, P101_4_FUNC_06057AD0);

    c.r[4] = ld32(r13);
    native_jsr(c, 0x060578BAu, P101_4_FUNC_06077988);
    st32(r14 + 64u, static_cast<uint32_t>(p101_4_scale_31_div16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = ld32(r13);
    native_jsr(c, 0x060578D8u, P101_4_FUNC_06077948);
    st32(r14 + 68u, static_cast<uint32_t>(p101_4_scale_26_div16(static_cast<int32_t>(c.r[0]))));

    native_jsr(c, 0x060578F0u, P101_4_FUNC_06009F44);
    st32(r14 + 48u, ld32(r14 + 48u) + p101_4_vz_step_case5(c.r[0]));
    c.macl = saved_macl;
}

/// @brief Handle state 0 (`0x06057944..0x06057ACE`) for actor `r14`.
inline void p101_4_case0(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const uint32_t r12 = r14 + 0x00D4u;
    const uint32_t r13 = ld32(r12 + 4u);

    c.r[4] = r14;
    c.r[5] = 0u;
    native_jsr(c, 0x06057966u, P101_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        st16(r14 + 128u, 30u);
        return;
    }

    const int16_t timer = static_cast<int16_t>(ld16(r14 + 0x80u) - 1u);
    st16(r14 + 0x80u, static_cast<uint16_t>(timer));
    if (timer < 0) {
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        native_jsr(c, 0x060579A2u, P101_4_FUNC_06013924);
        st16(r14 + 0x80u, 30u);
        return;
    }

    if (static_cast<int16_t>(ld16(r13 + 76u)) == 0 ||
        static_cast<int16_t>(ld16(r13)) == 0) {
        c.r[4] = r14;
        c.r[5] = 142u;
        c.r[6] = 30u;
        native_jsr(c, 0x060579C0u, P101_4_FUNC_06013924);
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        st16(r14 + 128u, 30u);
        return;
    }

    if (ld32(r14 + 12u) != 0u) {
        st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
        st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
        return;
    }

    native_jsr(c, 0x060579ECu, P101_4_FUNC_06009F44);
    c.r[4] = r14;
    c.r[5] = (c.r[0] & 1u) + 42u;
    c.r[6] = 30u;
    native_jsr(c, 0x060579F8u, P101_4_FUNC_06013924);
    c.r[4] = r14;
    native_jsr(c, 0x060579FCu, P101_4_FUNC_06057AD0);

    c.r[4] = ld32(r12);
    native_jsr(c, 0x06057A02u, P101_4_FUNC_06077988);
    st32(r14 + 64u, static_cast<uint32_t>(p101_4_scale_15_div16(static_cast<int32_t>(c.r[0]))));

    c.r[4] = ld32(r12);
    native_jsr(c, 0x06057A1Eu, P101_4_FUNC_06077948);
    st32(r14 + 68u, static_cast<uint32_t>(p101_4_scale_12_div16(static_cast<int32_t>(c.r[0]))));

    st32(r14 + 48u, ld32(r14 + 48u) + 0x00084000u);

    const int32_t r8 = p101_4_trunc_div8(static_cast<int16_t>(ld16(r13 + 88u)));
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 16u))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 20u))));
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 16u))));
    c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 20u))));
    native_jsr(c, 0x06057A62u, P101_4_FUNC_0606BEAC);

    if (r8 > static_cast<int32_t>(c.r[0])) {
        const int32_t hp_cur = static_cast<int16_t>(ld16(r13 + 88u));
        const int32_t hp_cap = p101_4_scale_10(ld8(r14 + 97u));
        if (hp_cur < hp_cap && static_cast<int16_t>(ld16(r13 + 126u)) == 1) {
            st16(r13 + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 88u)) + 7));
            st16(r13 + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r13 + 90u)) + 7));
        }
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        st16(r14 + 128u, 30u);
    }
}

/// @brief Handle state 2 (`0x06057B0C..0x06057BDC`) for actor `r14`.
inline void p101_4_case2(SH2Context& c, uint32_t r14) {
    using namespace thor::game;
    const uint32_t partner = ld32(r14 + 0x00D4u + 4u);

    if ((ld32(r14 + 8u) & 0x0100u) != 0u || static_cast<int16_t>(ld16(r14 + 12u)) == 0) {
        st16(r14 + 126u, 1u);
        if (static_cast<int16_t>(ld16(r14 + 76u)) < 32) {
            st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        }
        st16(r14 + 128u, 30u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 247u));
        native_jsr(c, 0x06057B54u, P101_4_FUNC_06009F44);
        c.r[4] = r14;
        c.r[5] = (c.r[0] & 1u) + 42u;
        c.r[6] = 30u;
        native_tail_jmp(c, P101_4_FUNC_06013924);
        return;
    }

    c.r[4] = r14;
    c.r[5] = 0u;
    native_jsr(c, 0x06057B70u, P101_4_FUNC_0600E380);
    if (c.r[0] == 1u) {
        st16(r14 + 126u, 1u);
        st16(r14 + 76u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r14 + 76u)) + 1));
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 247u));
        st16(r14 + 128u, 30u);
        return;
    }

    st32(r14 + 48u, ld32(r14 + 48u) - 0x0100u);
    const int16_t partner_state = static_cast<int16_t>(ld16(partner + 126u));
    if (partner_state != 3 && partner_state != 7) {
        st32(r14 + 48u, ld32(r14 + 48u) - 0x0900u);
    }
    st32(r14 + 56u, ld32(r14 + 56u) + ld32(r14 + 64u));
    st32(r14 + 60u, ld32(r14 + 60u) + ld32(r14 + 68u));
    st32(r14 + 52u, ld32(r14 + 52u) + ld32(r14 + 48u));
}

/// @brief Handle state 6 (`0x06057BDE..0x06057C0A`) for actor `r4`.
inline void p101_4_case6(uint32_t r4) {
    if (static_cast<int16_t>(ld16(r4 + 88u)) > 60) {
        st16(r4 + 88u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r4 + 88u)) - 6));
        st16(r4 + 90u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r4 + 90u)) - 6));
    } else {
        st16(r4 + 128u, 30u);
        st16(r4 + 126u, 1u);
    }
}

/// @brief Handle state 3 (`0x06057C6C..0x06057C9E`) for actor `r4`.
inline void p101_4_case3(uint32_t r4) {
    st32(r4 + 48u, ld32(r4 + 48u) + 0x0000A000u);
    const uint32_t r12 = ld32(r4 + 12u);
    const int16_t r80 = static_cast<int16_t>(ld16(r4 + 0x80u));
    if ((r12 == 0u && r80 != 0) || r80 > 60) {
        st16(r4 + 126u, 1u);
        st16(r4 + 128u, 1u);
    }
    st16(r4 + 0x80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r4 + 0x80u)) + 1));
}

/// @brief Handle state 4 (`0x06057CA0..0x06057CF0`) for actor `r4`.
inline void p101_4_case4(uint32_t r4) {
    st32(r4 + 48u, ld32(r4 + 48u) + 0x00008000u);
    const uint32_t r12 = ld32(r4 + 12u);
    const int16_t r80 = static_cast<int16_t>(ld16(r4 + 0x80u));
    if ((r12 == 0u && r80 != 0) || r80 > 0x00B4) {
        st16(r4 + 126u, 1u);
        st16(r4 + 128u, 3u);
    }
    st16(r4 + 0x80u, static_cast<uint16_t>(static_cast<int16_t>(ld16(r4 + 0x80u)) + 1));
    st32(r4 + 56u, ld32(r4 + 56u) + ld32(r4 + 64u));
    st32(r4 + 60u, ld32(r4 + 60u) + ld32(r4 + 68u));
    st32(r4 + 52u, ld32(r4 + 52u) + ld32(r4 + 48u));
}

} // namespace thor::probe::detail
