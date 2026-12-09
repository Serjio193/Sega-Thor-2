#pragma once
/**
 * @file oth2_native_game_p107_2.hpp
 * @brief Direct-call native override for P107 Packet-2 (`0x06045A40`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06045A40..0x06045FC0` (primary `braf` dispatcher and tail-chained
 *         sub-phase `0x06045D1E`, `0x06045E98`, and `0x06045EC8`).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p107_2b.hpp"
#include "thor/game/p107_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x06045A40`.
/// @details Entry expects `r4` (entity pointer). Initializes state 10 when pending byte
///          at `r4 + 30` is non-zero; otherwise dispatches on `0x06018754(r4)` via the
///          first 17-entry `braf` jump table and tail-chains to `0x06045D1E`.
inline void native_06045A40(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];

    const uint32_t r14 = c.r[4];
    const uint32_t r4_ext = r14 + P107_2_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    if (static_cast<int8_t>(ld8(r14 + 30u)) != 0) {
        st16(r14 + 126u, 10u);
        st16(r14 + 108u, p107_2_scaled_base_0100(ld8(r14 + 97u)));
        st8(r14 + 92u, 0u);
        st32(r4_ext, r14);
        st8(r14 + 93u, 52u);
        st16(r14 + 128u, 40u);
        st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
        st16(r14 + 76u, 9u);

        uint16_t ext14 = 0u;
        if (p107_2_pending_ext14_val(ld8(r14 + 30u), ext14)) {
            st16(r4_ext + 14u, ext14);
        }

        st8(r14 + 94u, static_cast<uint8_t>(ld8(r14 + 94u) | 0x80u));

        uint8_t dir_idx = 0u;
        uint8_t dir_mask = 0u;
        if (p107_2_pending_dir_info(ld8(r14 + 30u), dir_idx, dir_mask)) {
            st8(r14 + 95u, dir_idx);
            st8(r14 + 94u, static_cast<uint8_t>(ld8(r14 + 94u) | dir_mask));
        }

        st8(r14 + 30u, 0u);
        restore_regs();
        return;
    }

    if (static_cast<int16_t>(ld16(r14 + 126u)) >= 8) {
        c.r[4] = r14;
        restore_regs();
        p107_2_exec_06045D1E(c);
        return;
    }

    st8(r4_ext + 16u, 0u);
    const uint16_t saved_r12_114 = ld16(r14 + 114u);
    c.r[4] = r14;
    native_jsr(c, 0x06045B8Au, P107_2_FUNC_06018754);

    switch (p107_2_braf_target_a(c.r[0])) {
        case 0x06045CFCu:
            restore_regs();
            return;

        case 0x06045BCAu:
            st32(r14 + 48u, 0u);
            st16(r14 + 0x008Au, 0u);
            st16(r14 + 114u, p107_2_clamp_add_quarter_i16(
                static_cast<int16_t>(ld16(r14 + 114u)),
                static_cast<int16_t>(ld16(r14 + 116u))));
            break;

        case 0x06045BFAu:
            st16(r14 + 0x008Au, 0u);
            st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 247u));
            st16(r14 + 106u, 0u);
            if (static_cast<int8_t>(ld8(r14 + 95u)) == 2) {
                st16(r14 + 114u, static_cast<uint16_t>(
                    p107_2_half_trunc_i16(static_cast<int16_t>(ld16(r14 + 114u)))));
            }
            [[fallthrough]];

        case 0x06045C1Eu: {
            st8(r14 + 93u, 48u);
            const int16_t val_c0 = static_cast<int16_t>(ld16(ld32(r14 + 0x00C0u)));
            if (val_c0 >= 5 && val_c0 <= 10 &&
                static_cast<int8_t>(ld8(r14 + 95u)) == (val_c0 - 4)) {
                st8(r14 + 93u, 32u);
                st16(r14 + 114u, saved_r12_114);
            }
            c.r[4] = r14;
            c.r[5] = 81u;
            c.r[6] = 32u;
            native_jsr(c, 0x06045CBCu, P107_2_FUNC_06013924);
            st32(r14 + 48u, 0u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st16(r14 + 126u, 5u);
            st16(r14 + 128u, 20u);
            break;
        }

        case 0x06045CD8u:
            c.r[4] = r14;
            c.r[5] = 81u;
            c.r[6] = 32u;
            native_jsr(c, 0x06045CE2u, P107_2_FUNC_06013924);
            st32(r14 + 48u, 0u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st16(r14 + 126u, 7u);
            st16(r14 + 76u, 9u);
            st16(r14 + 128u, 2u);
            break;

        default:
            break;
    }

    c.r[4] = r14;
    restore_regs();
    p107_2_exec_06045D1E(c);
}

} // namespace thor::probe
