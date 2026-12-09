#pragma once
/**
 * @file oth2_native_game_p106_5.hpp
 * @brief Direct-call native override for P106 Packet-5 (`0x060439F0`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060439F0` (entity state-machine dispatcher with two `braf` jump tables).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p106_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060439F0`.
/// @details Entry expects `r4` (entity pointer). Handles pending state-transition byte
///          at `r4 + 30` when non-zero; otherwise dispatches on `0x06018754(r4)` via
///          one of two 17-entry `braf` jump tables selected by `int8(ld8(r4 + 0x00D4 + 21)) == 1`.
///          Tail-jumps through `0x06085AE0[int16(ld16(r4 + 126))]` after optional idle-timer
///          effect spawning (`0x06009F44` / `0x06013924`).
inline void native_060439F0(SH2Context& c) {
    using namespace thor::game;
    const uint32_t saved_r8 = c.r[8];
    const uint32_t saved_r9 = c.r[9];
    const uint32_t saved_r10 = c.r[10];
    const uint32_t saved_r11 = c.r[11];
    const uint32_t saved_r12 = c.r[12];
    const uint32_t saved_r13 = c.r[13];
    const uint32_t saved_r14 = c.r[14];
    const uint32_t saved_macl = c.macl;

    const uint32_t r14 = c.r[4];
    const uint32_t r12 = r14 + P106_5_ENTITY_EXT_OFFSET;

    auto restore_regs = [&]() {
        c.macl = saved_macl;
        c.r[8] = saved_r8;
        c.r[9] = saved_r9;
        c.r[10] = saved_r10;
        c.r[11] = saved_r11;
        c.r[12] = saved_r12;
        c.r[13] = saved_r13;
        c.r[14] = saved_r14;
    };

    const int8_t pending = static_cast<int8_t>(ld8(r14 + 30u));
    if (pending != 0) {
        st16(r12 + 16u, 30u);
        st8(r12 + 22u, 0u);
        const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));
        if (mode == 1) {
            st16(r14 + 76u, 4u);
            st16(r14 + 126u, 9u);
            st8(r12 + 21u, 1u);
            st8(r14 + 92u, 0u);
        } else if (mode == 2 || mode == 3) {
            if (mode == 3) {
                st8(r12 + 22u, 1u);
                st32(r14 + 48u, P106_5_VEL_MAX);
            }
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 25u));
            st16(r14 + 38u, 2u);
            st16(r14 + 40u, 1u);
            st16(r14 + 126u, 3u);
            st16(r14 + 76u, 0u);
            st16(r12 + 18u, p106_5_anim_rate_64_minus_10(ld8(r14 + 97u)));
            st8(r12 + 21u, 0u);
            st16(r14 + 128u, 1u);
        }
        st16(r14 + 108u, p106_5_scaled_base_0100(ld8(r14 + 97u)));
        st8(r14 + 30u, 0u);
        restore_regs();
        return;
    }

    if (static_cast<int8_t>(ld8(r12 + 21u)) == 1) {
        c.r[4] = r14;
        native_jsr(c, 0x06043AB8u, P106_5_FUNC_06018754);
        const uint32_t target = p106_5_braf_target_a(c.r[0]);

        if (target == 0x06043BD0u) {
            restore_regs();
            return;
        }
        if (target == 0x06043AF6u) {
            st16(r14 + 0x008Au, static_cast<uint16_t>(ld16(r14 + 0x008Au) & 0xFFFDu));
            st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 247u));
            st32(r14 + 48u, 0u);
            st16(r14 + 106u, 0u);
        }
        if (target == 0x06043AF6u || target == 0x06043B0Cu) {
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st32(r14 + 48u, 0u);
            st16(r14 + 126u, 10u);
            if ((ld16(r14 + 138u) & 4u) != 0u) {
                st16(r14 + 76u, 8u);
                st16(r14 + 128u, 60u);
            } else {
                const int32_t v114 = static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 114u)));
                const int32_t half116 = p106_5_half_trunc_i16(static_cast<int16_t>(ld16(r14 + 116u)));
                bool use_alt = false;
                if (v114 >= half116) {
                    native_jsr(c, 0x06043B4Au, P106_5_FUNC_06009F44);
                    use_alt = (c.r[0] & 7u) != 0u;
                }
                if (use_alt) {
                    st16(r14 + 76u, 5u);
                    st16(r14 + 128u, 30u);
                } else {
                    st16(r14 + 126u, 14u);
                    st16(r14 + 76u, 10u);
                    st16(r14 + 128u, 120u);
                }
            }
        } else if (target == 0x06043B6Au) {
            st32(r14 + 48u, 0u);
            st32(r14 + 68u, 0u);
            st32(r14 + 64u, 0u);
            const bool flag4 = (ld16(r14 + 138u) & 4u) != 0u;
            if (static_cast<int16_t>(ld16(r14 + 12u)) > 0) {
                st16(r14 + 126u, 11u);
                st16(r14 + 76u, flag4 ? 9u : 6u);
                st16(r14 + 0x0080u, 2u);
            } else {
                st16(r14 + 126u, 13u);
                st16(r14 + 76u, flag4 ? 8u : 7u);
                st16(r14 + 128u, 60u);
            }
            st8(r14 + 92u, 0u);
            st8(r14 + 7u, static_cast<uint8_t>((ld8(r14 + 7u) | 16u) & 247u));
        }
    } else {
        c.r[4] = r14;
        native_jsr(c, 0x06043BE6u, P106_5_FUNC_06018754);
        const uint32_t target = p106_5_braf_target_b(c.r[0]);

        if (target == 0x06043CE4u) {
            restore_regs();
            return;
        }
        if (target == 0x06043C26u) {
            st16(r14 + 0x0080u, 5u);
            st32(r14 + 48u, 0u);
            if (static_cast<int16_t>(ld16(r12 + 4u)) != 0) {
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 9u));
                st16(r12 + 4u, 0u);
            } else {
                st16(r14 + 126u, 4u);
            }
        } else if (target == 0x06043C40u) {
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 247u));
            st16(r12 + 4u, 1u);
            if ((ld32(r14 + 0x00BCu) & P106_5_FLAG_BIT31) != 0u && ld32(r14 + 44u) == 0u) {
                st16(r14 + 106u, 0u);
                st16(r14 + 126u, 7u);
                st16(r14 + 76u, 2u);
            }
            restore_regs();
            return;
        } else if (target == 0x06043C6Au) {
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 8u));
            st16(r14 + 76u, 0u);
            st16(r14 + 126u, 0u);
            st16(r12 + 18u, p106_5_anim_rate_dc_minus_30(ld8(r14 + 97u)));
            st16(r14 + 128u, 50u);
            st32(r14 + 48u, 0u);
            st16(r12 + 4u, 0u);
        } else if (target == 0x06043C9Cu) {
            if (static_cast<int16_t>(ld16(r14 + 12u)) != 0) {
                st16(r14 + 126u, 6u);
                st16(r14 + 76u, 2u);
                st16(r14 + 128u, 2u);
                native_jsr(c, 0x06043CB4u, P106_5_FUNC_06009F44);
                c.r[4] = r14;
                c.r[5] = 0x0098u + (c.r[0] & 3u);
                c.r[6] = 32u;
                native_jsr(c, 0x06043CC2u, P106_5_FUNC_06013924);
            } else {
                st16(r14 + 126u, 5u);
                st16(r14 + 76u, 3u);
                st16(r14 + 128u, 120u);
            }
            st32(r14 + 48u, 0u);
            st8(r14 + 92u, 0u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
        }
    }

    if (static_cast<int16_t>(ld16(r14 + 126u)) < 4) {
        const int16_t timer = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r12 + 16u))) - 1);
        st16(r12 + 16u, static_cast<uint16_t>(timer));
        if (timer == 0) {
            st16(r12 + 16u, 30u);
            native_jsr(c, 0x06043D04u, P106_5_FUNC_06009F44);
            c.r[4] = r14;
            c.r[5] = (c.r[0] & 3u) + 116u;
            c.r[6] = 30u;
            native_jsr(c, 0x06043D12u, P106_5_FUNC_06013924);
        }
    }

    const uint32_t state_idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u))));
    const uint32_t tail_target = ld32(P106_5_TBL_06085AE0 + (state_idx << 2));
    c.r[4] = r14;
    restore_regs();
    native_tail_jmp(c, tail_target);
}

} // namespace thor::probe
