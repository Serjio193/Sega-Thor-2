#pragma once
/**
 * @file oth2_native_game_p113_3.hpp
 * @brief Direct-call native overrides for P113 Packet 3 (`0x06027EEE`, `0x060680BE`, `0x0606B436`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x06027EEE`, `0x060680BE`, and `0x0606B436`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p113_0th2_3.hpp"

namespace thor::probe {

/// @brief Native override for `0x06027EEE`.
/// @details Checks entity type `@(82, r13) == 8`, flag bit 2 at `@(5, r13)`, and `@(r12 + 16)` sentinel `-1`;
/// initializes child object via `0x06019386`, `0x06019A34`, `0x0600B204`, `0x06013924`, then if bit 0 of
/// `@(5, r13)` is set calls `0x06018460`, copies `@(12, r12)` to `@(92, r13)`, and tail-jumps to `0x060265CA`.
inline void native_06027EEE(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_3_ENTITY_TYPE_OFFSET_82;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[12] = P113_3_EXT_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_3_exts_w(ld16(c.r[13] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_3_TYPE_8)) ? 1u : 0u;
    c.r[12] += c.r[13];

    if (c.t != 0u) {
        c.r[0] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[13] + P113_3_ENTITY_FLAGS_OFFSET_5)));
        c.t = ((c.r[0] & P113_3_FLAG_BIT_2) == 0u) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[14] = ld32(c.r[12] + 16u);
            c.r[0] = static_cast<uint32_t>(p113_3_exts_w(ld16(c.r[14])));
            c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u;
            if (c.t != 0u) {
                c.r[5] = c.r[14];
                c.r[2] = P113_3_SUB_06019386;
                c.r[4] = c.r[13];
                native_jsr(c, 0x06027F1Au, c.r[2]);

                c.r[6] = 0u;
                c.r[5] = P113_3_CONST_002EF300;
                c.r[3] = P113_3_SUB_06019A34;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06027F24u, c.r[3]);

                c.r[2] = P113_3_SUB_0600B204;
                c.r[6] = 4u;
                c.r[5] = 17u;
                c.r[4] = c.r[14];
                native_jsr(c, 0x06027F2Eu, c.r[2]);

                c.r[3] = 2u;
                c.r[1] = P113_3_CONST_005A0000;
                c.r[6] = 32u;
                c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
                c.r[5] = 106u;
                st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
                c.r[0] += 98u;
                c.r[3] = P113_3_CONST_00300000;
                st16(c.r[14] + 2u, static_cast<uint16_t>(c.r[0]));
                c.r[2] = ld32(c.r[14] + 52u);
                c.r[0] += 84u;
                c.r[2] += c.r[3];
                st32(c.r[14] + 52u, c.r[2]);
                st32(c.r[14] + c.r[0], c.r[1]);
                c.r[0] = 1u;
                c.r[2] = P113_3_SUB_06013924;
                st16(c.r[12] + 26u, static_cast<uint16_t>(c.r[0]));
                c.r[4] = c.r[13];
                native_jsr(c, 0x06027F54u, c.r[2]);
            }
        }
    }

    c.r[0] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[13] + P113_3_ENTITY_FLAGS_OFFSET_5)));
    c.t = ((c.r[0] & P113_3_FLAG_BIT_0) == 0u) ? 1u : 0u;
    if (c.t != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[3] = P113_3_SUB_06018460;
    native_jsr(c, 0x06027F60u, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p113_3_exts_w(ld16(c.r[12] + 12u)));
    c.r[4] = c.r[13];
    c.r[3] = P113_3_SUB_060265CA;
    c.r[2] = c.r[0];
    c.r[0] = P113_3_ENTITY_FIELD_92;
    st8(c.r[13] + c.r[0], static_cast<uint8_t>(c.r[2]));

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]);
}

/// @brief Native override for `0x060680BE`.
/// @details Dispatches entity mode `@(103, r4)`: if `2`, tail-calls `0x06013924` with `r6=32` and `r5=100/51/55`;
/// else if `@(30, r4) != 0`, calls `0x0601A920` and `0x0601BF98` and clears `@(30, r4)`;
/// else calls `0x06018090` and tail-jumps through jump table `0x06086338[@(126, r4)]`.
inline void native_060680BE(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_3_ENTITY_MODE_OFFSET_103;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[0] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_3_MODE_2)) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = P113_3_ENTITY_SUBSTATE_OFFSET_126;
        c.r[5] = static_cast<uint32_t>(p113_3_exts_w(ld16(c.r[14] + c.r[0])));
        c.t = (c.r[5] == 0u) ? 1u : 0u;
        c.r[6] = 32u;
        if (c.t != 0u) {
            c.r[5] = 100u;
        } else {
            c.r[0] = P113_3_ENTITY_FLAGS_OFFSET_102;
            c.r[5] = P113_3_FLAG_102_BIT_1;
            c.r[0] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[14] + c.r[0])));
            c.t = ((c.r[0] & c.r[5]) == 0u) ? 1u : 0u;
            c.r[5] = (c.t != 0u) ? 55u : 51u;
        }
        c.r[3] = P113_3_SUB_06013924;
        c.r[4] = c.r[14];
        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[3]);
        return;
    }

    c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
    c.r[3] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = P113_3_SUB_0601A920;
        c.r[2] = 0u;
        c.r[0] = P113_3_ENTITY_FIELD_92;
        c.r[5] = static_cast<uint32_t>(-12);
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606810Eu, c.r[3]);

        c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
        c.r[0] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[14] + c.r[0])));
        c.t = (c.r[0] == 1u) ? 1u : 0u;
        c.r[2] = p113_3_select_060680be_state_idx(static_cast<int8_t>(c.r[0]));
        st32(c.r[15], c.r[2]);
        c.r[5] = c.r[2];
        c.r[3] = P113_3_SUB_0601BF98;
        c.r[6] = P113_3_JTBL_06086338;
        c.r[4] = c.r[14];
        native_jsr(c, 0x06068128u, c.r[3]);

        c.r[2] = 0u;
        c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));

        c.r[15] += 4u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[2] = P113_3_SUB_06018090;
    c.r[4] = c.r[14];
    native_jsr(c, 0x06068136u, c.r[2]);

    c.r[0] = P113_3_ENTITY_SUBSTATE_OFFSET_126;
    c.r[3] = static_cast<uint32_t>(p113_3_exts_w(ld16(c.r[14] + c.r[0])));
    c.r[4] = c.r[14];
    c.r[0] = P113_3_JTBL_06086338;
    c.r[3] <<= 2;
    c.r[2] = ld32(c.r[0] + c.r[3]);

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[2]);
}

/// @brief Native override for `0x0606B436`.
/// @details Dispatches entity mode `@(103, r4)`: if `2`, tail-calls `0x06013924` with `r6=32, r5=78`;
/// else if `@(30, r4) != 0`, calls `0x06018250`, `0x0601BF98`, `0x060180C8`, sets `@(103, r4)=1` and clears `@(30, r4)`;
/// else calls `0x06018090` and tail-jumps through jump table `0x06086484[@(126, r4)]`.
inline void native_0606B436(SH2Context& c) {
    using namespace thor::game;

    c.r[0] = P113_3_ENTITY_MODE_OFFSET_103;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.r[12]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[13] = P113_3_EXT_OFFSET;
    c.r[0] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[0] == static_cast<uint32_t>(P113_3_MODE_2)) ? 1u : 0u;
    c.r[13] += c.r[14];

    if (c.t != 0u) {
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[6] = 32u;
        c.r[2] = P113_3_SUB_06013924;
        c.r[5] = 78u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[4] = c.r[14];
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_tail_jmp(c, c.r[2]);
        return;
    }

    c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
    c.r[2] = static_cast<uint32_t>(p113_3_exts_b(ld8(c.r[14] + c.r[0])));
    c.t = (c.r[2] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[12] = 0u;
        c.r[3] = P113_3_SUB_06018250;
        c.r[0] = P113_3_ENTITY_FIELD_92;
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));
        c.r[0] = static_cast<uint32_t>(p113_3_exts_w(ld16(c.r[13] + 4u)));
        c.r[4] = c.r[0];
        native_jsr(c, 0x0606B474u, c.r[3]);

        c.t = (c.r[0] == 0u) ? 1u : 0u;
        c.r[4] = c.r[14];
        c.r[5] = p113_3_select_0606b436_state_idx(c.r[0]);
        c.r[6] = P113_3_JTBL_06086484;
        c.r[2] = P113_3_SUB_0601BF98;
        native_jsr(c, 0x0606B488u, c.r[2]);

        c.r[3] = P113_3_ANIM_FRAME_127;
        c.r[0] = P113_3_ENTITY_FIELD_94;
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[3]));
        c.r[0] = c.r[12];
        c.r[3] = P113_3_SUB_060180C8;
        st8(c.r[13] + 6u, static_cast<uint8_t>(c.r[0]));
        c.r[4] = c.r[14];
        native_jsr(c, 0x0606B498u, c.r[3]);

        c.r[2] = 1u;
        c.r[0] = P113_3_ENTITY_MODE_OFFSET_103;
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[2]));
        c.r[0] = P113_3_ENTITY_STATE_OFFSET_30;
        st8(c.r[14] + c.r[0], static_cast<uint8_t>(c.r[12]));

        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[12] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[13] = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]);
        c.r[15] += 4u;
        return;
    }

    c.r[2] = P113_3_SUB_06018090;
    c.r[4] = c.r[14];
    native_jsr(c, 0x0606B4AAu, c.r[2]);

    c.r[0] = P113_3_ENTITY_SUBSTATE_OFFSET_126;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[3] = static_cast<uint32_t>(p113_3_exts_w(ld16(c.r[14] + c.r[0])));
    c.r[3] <<= 2;
    c.r[0] = P113_3_JTBL_06086484;
    c.r[2] = ld32(c.r[0] + c.r[3]);
    c.r[12] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]);
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[2]);
}

} // namespace thor::probe
