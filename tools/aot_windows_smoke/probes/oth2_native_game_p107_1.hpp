#pragma once
/**
 * @file oth2_native_game_p107_1.hpp
 * @brief Direct-call native override for P107 Packet-1 (`0x06046B7C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06046B7C` (entity state-machine dispatcher with 17-entry `braf` jump table).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p107_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x06046B7C`.
/// @details Entry expects `r4` (entity pointer). Handles pending state-transition byte
///          at `r4 + 30` when non-zero; otherwise processes `ld8(r13 + 18) == 1` or
///          dispatches on `0x06018754(r4)` via the 17-entry `braf` table at `0x06046D6C`.
///          Tail-jumps through `0x06085B50[int16(ld16(r4 + 126))]` unless returned early.
inline void native_06046B7C(SH2Context& c) {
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
    const uint32_t r13 = r14 + P107_1_ENTITY_EXT_OFFSET;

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
        const int32_t mode = static_cast<int32_t>(static_cast<int8_t>(ld8(r14 + 30u)));
        if (mode == 1) {
            st16(r14 + 76u, 0u);
            st8(r14 + 92u, 0u);
            st16(r13 + 10u, 0u);
            st8(r13 + 16u, 1u);
            st8(r13 + 18u, 0u);
        } else if (mode == 2) {
            st16(r14 + 76u, 15u);
            st8(r14 + 92u, 0u);
            st16(r13 + 10u, 1u);
            st8(r13 + 16u, 1u);
            st8(r13 + 18u, 0u);
        } else if (mode == 3) {
            st16(r14 + 76u, 11u);
            st8(r14 + 92u, 2u);
            st16(r14 + 110u, 0x7FF0u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 4u));
            st16(r14 + 2u, static_cast<uint16_t>(ld16(r14 + 2u) | 0x0800u));
            st8(r14 + 94u, static_cast<uint8_t>(ld8(r14 + 94u) | 0x80u));
            st16(r13 + 10u, 0u);
            st8(r13 + 18u, 1u);
            st8(r13 + 16u, 0u);
        }
        st16(r14 + 126u, 0u);
        st8(r13 + 17u, 0u);
        st8(r13 + 19u, 0u);
        st16(r13 + 8u, 2u);
        st16(r14 + 108u, p107_1_scaled_base_0100(ld8(r14 + 97u)));
        st8(r14 + 30u, 0u);
        restore_regs();
        return;
    }

    const uint32_t r9 = P107_1_PTR_06088D14;
    bool skip_to_e9e = false;

    if (static_cast<int8_t>(ld8(r13 + 18u)) == 1) {
        if (static_cast<int16_t>(ld16(r14 + 104u)) == 0x7F7F) {
            st8(r14 + 92u, 2u);
            st16(r14 + 106u, 0u);
            st16(r14 + 110u, 0u);
            st16(r14 + 126u, 19u);
            st16(r14 + 76u, 14u);
            st16(r14 + 114u, ld16(r14 + 116u));
            st16(r14 + 88u, 10u);
            st16(r14 + 90u, 10u);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st16(r13 + 14u, 0x012Cu);
            st16(r14 + 2u, static_cast<uint16_t>(ld16(r14 + 2u) & 0xF7FFu));
            st8(r14 + 5u, static_cast<uint8_t>(ld8(r14 + 5u) & 247u));
            st16(r14 + 0x008Au, 0u);
            st16(r14 + 0x0080u, 123u);
            st8(r13 + 18u, 2u);
            c.r[4] = r9;
            c.r[5] = 128u;
            c.r[6] = 100u;
            native_jsr(c, 0x06046CC2u, P107_1_FUNC_06013924);
            c.r[4] = r14;
            c.r[5] = 1u;
            c.r[6] = 1u;
            c.r[7] = 1u;
            c.r[15] -= 4u;
            st32(c.r[15], 0x0200u);
            native_jsr(c, 0x06046CD2u, P107_1_FUNC_0601CB3E);
            c.r[15] += 4u;
            restore_regs();
            return;
        }
        c.r[4] = r14;
        native_jsr(c, 0x06046CDCu, P107_1_FUNC_06018754);
        if (c.r[0] == 1u) {
            restore_regs();
            return;
        }
        st16(r14 + 104u, 0u);
        st16(r14 + 106u, 60u);
        st32(r14 + 48u, 0u);
        st32(r14 + 64u, 0u);
        st32(r14 + 68u, 0u);
        skip_to_e9e = true;
    } else {
        const int16_t timer14 = static_cast<int16_t>(ld16(r13 + 14u));
        if (timer14 != 0) {
            const int16_t next14 = static_cast<int16_t>(static_cast<int32_t>(timer14) - 1);
            st16(r13 + 14u, static_cast<uint16_t>(next14));
            if (next14 < 0) {
                c.r[4] = r9;
                c.r[5] = 173u;
                c.r[6] = 100u;
                native_jsr(c, 0x06046D3Eu, P107_1_FUNC_06013924);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) & 239u));
            }
        }

        c.r[4] = r14;
        native_jsr(c, 0x06046D4Au, P107_1_FUNC_06018754);
        const uint32_t target = p107_1_braf_target(c.r[0]);

        if (target == 0x06046D8Eu) {
            restore_regs();
            return;
        }
        if (target == 0x06046D92u) {
            st32(r14 + 48u, 0u);
            st32(r14 + 64u, 0u);
            st32(r14 + 68u, 0u);
            if ((ld16(r14 + 0x008Au) & 2u) == 0u) {
                st16(r14 + 0x008Au, 0u);
                st16(r14 + 106u, 1u);
            }
        } else if (target == 0x06046DAEu) {
            const int16_t next12 = static_cast<int16_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r13 + 12u))) - 1);
            st16(r13 + 12u, static_cast<uint16_t>(next12));
            if (next12 <= 0) {
                st16(r14 + 126u, 1u);
                st16(r14 + 76u, (static_cast<int8_t>(ld8(r13 + 16u)) == 0) ? 10u : 1u);
            }
        } else if (target == 0x06046DD4u) {
            st8(r14 + 92u, static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u));
            st32(r14 + 48u, P107_1_VEL_00070000);
            st16(r14 + 126u, 5u);
            if (static_cast<int8_t>(ld8(r13 + 16u)) == 0) {
                st16(r14 + 76u, 11u);
                st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
                st16(r13 + 14u, 120u);
            } else {
                st16(r14 + 76u, 1u);
            }
        } else if (target == 0x06046E08u) {
            c.r[4] = r14;
            native_jsr(c, 0x06046E0Eu, P107_1_FUNC_06018C30);
            if (c.r[0] == 3u) {
                c.r[4] = r14;
                restore_regs();
                native_tail_jmp(c, P107_1_FUNC_06018AE8);
                return;
            }
            if (c.r[0] == 4u) {
                st16(r14 + 106u, 0u);
                st16(r14 + 126u, 8u);
            }
            restore_regs();
            return;
        } else if (target == 0x06046E3Eu) {
            st32(r14 + 48u, P107_1_VEL_00070000);
            st8(r14 + 7u, static_cast<uint8_t>(ld8(r14 + 7u) | 16u));
            st16(r13 + 14u, 0x021Cu);
            st8(r14 + 92u, static_cast<uint8_t>(ld8(r14 + 101u) ^ 2u));
            st16(r14 + 126u, 5u);
            st16(r14 + 76u, (static_cast<int8_t>(ld8(r13 + 16u)) == 0) ? 11u : 1u);
        }
    }

    if (!skip_to_e9e) {
        if ((ld32(r14 + 0x00BCu) & P107_1_FLAG_BIT31) != 0u && ld32(r14 + 44u) == 0u) {
            st16(r14 + 106u, 0u);
            st16(r14 + 126u, 8u);
            st16(r14 + 76u, 11u);
        }
    }

    if (static_cast<int8_t>(ld8(r13 + 18u)) == 1) {
        st16(r14 + 0x008Au, 2u);
    }

    if (static_cast<int8_t>(ld8(r13 + 18u)) == 2 && (static_cast<int8_t>(ld8(r14 + 7u)) & 16) == 0) {
        if (static_cast<int8_t>(ld8(r9 + 0x00DFu)) == 0) {
            if (static_cast<int8_t>(ld8(r13 + 19u)) == 1) {
                st8(r13 + 19u, 0u);
            }
        } else if (static_cast<int8_t>(ld8(r13 + 19u)) == 0) {
            st16(r14 + 76u, 14u);
            st32(r14 + 48u, P107_1_VEL_00060000);
            st8(r13 + 19u, 2u);
            if (static_cast<int16_t>(ld16(r9 + 12u)) > 8) {
                st16(r14 + 126u, 18u);
                st16(r14 + 128u, 80u);
            } else {
                st16(r14 + 126u, 9u);
            }
            const int32_t dir = static_cast<int32_t>(static_cast<int8_t>(ld8(r9 + 92u)));
            if (dir >= 0 && dir <= 3) {
                st32(r13, p107_1_facing_angle(dir));
            }
            c.r[4] = ld32(r13);
            native_jsr(c, 0x06046F22u, P107_1_FUNC_06077988);
            st32(r14 + 64u, static_cast<uint32_t>(p107_1_scale_5_s28(static_cast<int32_t>(c.r[0]))));
            c.r[4] = ld32(r13);
            native_jsr(c, 0x06046F40u, P107_1_FUNC_06077948);
            st32(r14 + 68u, static_cast<uint32_t>(p107_1_scale_69_div16(static_cast<int32_t>(c.r[0]))));
            st8(r14 + 92u, ld8(r9 + 92u));
            restore_regs();
            return;
        }
    }

    const uint32_t state_idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(ld16(r14 + 126u))));
    const uint32_t tail_target = ld32(P107_1_TBL_06085B50 + (state_idx << 2));
    c.r[4] = r14;
    restore_regs();
    native_tail_jmp(c, tail_target);
}

} // namespace thor::probe
