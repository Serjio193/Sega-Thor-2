#pragma once
/**
 * @file oth2_native_game_p104_5.hpp
 * @brief Direct-call native override for P104 Packet-5 (`0x002E2C68`, TH2_LOW, 427 insns).
 *
 * Scope: Master SH-2, `TH2_LOW` overlay.
 * Covers: `0x002E2C68` (status/inventory screen layout & icon/stat drawing).
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p104_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x002E2C68`.
/// @details Saves `r14..r8` and `pr` onto the guest stack (`c.r[15]`), allocates the
///          28-byte local frame (holding the 6 copied pointers at `r15+4..r15+24` and scratch
///          slots at `@r15`), draws status labels, stats, spirit counts/icons, item names,
///          flag icons, and bit-masked overlays via `native_jsr`, then restores the frame
///          and callee-saved registers before returning.
inline void native_002E2C68(SH2Context& c) {
    using namespace thor::game;

    // Prologue: push r14..r8, pr onto guest stack and allocate 28-byte frame.
    for (int i = 14; i >= 8; --i) {
        c.r[15] -= 4u;
        st32(c.r[15], c.r[i]);
    }
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 28u;

    const uint32_t r12_frame = c.r[15] + 4u;
    c.r[12] = r12_frame;
    c.r[13] = P104_5_FUNC_060051F6;

    for (uint32_t i = 0; i < 6u; ++i) {
        st32(r12_frame + i * 4u, ld32(P104_5_ADDR_002EC15C + i * 4u));
    }

    c.r[4] = P104_5_ADDR_002EC174;
    c.r[5] = 20u;
    c.r[6] = 37u;
    native_jsr(c, 0x002E2CA6u, P104_5_FUNC_060051F6);

    c.r[4] = P104_5_ADDR_002EC17C;
    c.r[5] = 32u;
    c.r[6] = 56u;
    native_jsr(c, 0x002E2CAEu, P104_5_FUNC_060051F6);

    c.r[14] = P104_5_ADDR_06088D14;
    c.r[4] = p104_5_shlr4_s16(ld16(P104_5_ADDR_06088D14 + 114u));
    c.r[5] = 3u;
    c.r[6] = 52u;
    c.r[7] = 56u;
    native_jsr(c, 0x002E2CC0u, P104_5_FUNC_002E35CA);

    st32(c.r[15], P104_5_ADDR_002EC180);
    c.r[4] = P104_5_ADDR_002EC180;
    c.r[5] = 80u;
    c.r[6] = 56u;
    native_jsr(c, 0x002E2CCCu, P104_5_FUNC_060051F6);

    c.r[4] = p104_5_shlr4_s16(ld16(P104_5_ADDR_06088D14 + 116u));
    c.r[5] = 3u;
    c.r[6] = 88u;
    c.r[7] = 56u;
    native_jsr(c, 0x002E2CDCu, P104_5_FUNC_002E35CA);

    c.r[4] = P104_5_ADDR_002EC184;
    c.r[5] = 32u;
    c.r[6] = 72u;
    native_jsr(c, 0x002E2CE4u, P104_5_FUNC_060051F6);

    c.r[4] = p104_5_shlr4_s16(ld16(P104_5_ADDR_06088D14 + 118u));
    c.r[5] = 3u;
    c.r[6] = 52u;
    c.r[7] = 72u;
    native_jsr(c, 0x002E2CF4u, P104_5_FUNC_002E35CA);

    c.r[4] = ld32(c.r[15]);
    c.r[5] = 80u;
    c.r[6] = 72u;
    native_jsr(c, 0x002E2CFCu, P104_5_FUNC_060051F6);

    c.r[4] = p104_5_shlr4_s16(ld16(P104_5_ADDR_06088D14 + 120u));
    c.r[5] = 3u;
    c.r[6] = 88u;
    c.r[7] = 72u;
    native_jsr(c, 0x002E2D0Cu, P104_5_FUNC_002E35CA);

    c.r[4] = P104_5_ADDR_002EC188;
    c.r[5] = 32u;
    c.r[6] = 88u;
    native_jsr(c, 0x002E2D14u, P104_5_FUNC_060051F6);

    c.r[4] = p104_5_sign_ext16(ld16(P104_5_ADDR_0608870A));
    c.r[5] = 5u;
    c.r[6] = 60u;
    c.r[7] = 88u;
    native_jsr(c, 0x002E2D20u, P104_5_FUNC_002E35CA);

    c.r[4] = P104_5_ADDR_002EC190;
    c.r[5] = 32u;
    c.r[6] = 104u;
    native_jsr(c, 0x002E2D28u, P104_5_FUNC_060051F6);

    c.r[4] = static_cast<uint32_t>(ld8(P104_5_ADDR_06088D14 + 97u));
    c.r[5] = 3u;
    c.r[6] = 76u;
    c.r[7] = 104u;
    native_jsr(c, 0x002E2D36u, P104_5_FUNC_002E35CA);

    native_jsr(c, 0x002E2D3Au, P104_5_FUNC_002E30EA);

    // Spirit 0 (always drawn).
    c.r[11] = P104_5_VAL_0088;
    c.r[14] = P104_5_FUNC_060052F6;
    c.r[4] = P104_5_VAL_0088;
    c.r[5] = 16u;
    c.r[6] = p104_5_sign_ext8(ld8(P104_5_ADDR_06088703));
    native_jsr(c, 0x002E2D48u, P104_5_FUNC_060052F6);

    c.r[4] = p104_5_sign_ext8(ld8(P104_5_ADDR_06088703));
    c.r[5] = 1u;
    c.r[6] = 124u;
    c.r[7] = 12u;
    native_jsr(c, 0x002E2D56u, P104_5_FUNC_002E35CA);

    // Spirit 1..3 (drawn when non-zero).
    c.r[9] = P104_5_VAL_00B0;
    const uint8_t sp1 = ld8(P104_5_ADDR_06088704);
    if (sp1 != 0u) {
        c.r[4] = P104_5_VAL_00B0;
        c.r[5] = 16u;
        c.r[6] = p104_5_spirit_icon_id(sp1, 3);
        native_jsr(c, 0x002E2D6Au, P104_5_FUNC_060052F6);

        c.r[4] = p104_5_sign_ext8(ld8(P104_5_ADDR_06088704));
        c.r[5] = 1u;
        c.r[6] = P104_5_VAL_00AC;
        c.r[7] = 12u;
        native_jsr(c, 0x002E2D76u, P104_5_FUNC_002E35CA);
    }

    c.r[10] = P104_5_VAL_00E0;
    const uint8_t sp2 = ld8(P104_5_ADDR_06088705);
    if (sp2 != 0u) {
        c.r[4] = P104_5_VAL_00E0;
        c.r[5] = 16u;
        c.r[6] = p104_5_spirit_icon_id(sp2, 6);
        native_jsr(c, 0x002E2D8Au, P104_5_FUNC_060052F6);

        c.r[4] = p104_5_sign_ext8(ld8(P104_5_ADDR_06088705));
        c.r[5] = 1u;
        c.r[6] = P104_5_VAL_00DC;
        c.r[7] = 12u;
        native_jsr(c, 0x002E2D96u, P104_5_FUNC_002E35CA);
    }

    c.r[8] = P104_5_VAL_0110;
    st8(c.r[15], ld8(P104_5_ADDR_06088706));
    if (ld8(c.r[15]) != 0u) {
        c.r[4] = P104_5_VAL_0110;
        c.r[5] = 16u;
        c.r[6] = p104_5_spirit_icon_id(ld8(c.r[15]), 9);
        native_jsr(c, 0x002E2DAEu, P104_5_FUNC_060052F6);

        c.r[4] = p104_5_sign_ext8(ld8(P104_5_ADDR_06088706));
        c.r[5] = 1u;
        c.r[6] = P104_5_VAL_010C;
        c.r[7] = 12u;
        native_jsr(c, 0x002E2E08u, P104_5_FUNC_002E35CA);
    }

    // 6 calls to 0x002E3048.
    for (const auto& slot : P104_5_SLOT_CALLS) {
        c.r[4] = slot.r4;
        c.r[5] = slot.r5;
        c.r[6] = slot.r6;
        native_jsr(c, slot.ret_pc, P104_5_FUNC_002E3048);
    }

    // 6 name lookups via 0x06009F7C + draw via 0x060051F6.
    c.r[8] = P104_5_ADDR_060886FC;
    c.r[9] = P104_5_FUNC_06009F7C;
    c.r[10] = P104_5_VAL_00A0;
    for (uint32_t i = 0; i < 6u; ++i) {
        const auto& pair = P104_5_NAME_PAIRS[i];
        const uint32_t val = p104_5_sign_ext8(ld8(P104_5_ADDR_060886FC + i));
        st16(c.r[15], static_cast<uint16_t>(val));
        c.r[15] -= 4u;
        st32(c.r[15], P104_5_VAL_00A0);
        c.r[4] = p104_5_sign_ext16(ld16(c.r[15] + 4u));
        c.r[5] = 1u;
        c.r[6] = P104_5_VAL_00A0;
        native_jsr(c, pair.ret_pc_lookup, P104_5_FUNC_06009F7C);

        c.r[4] = c.r[0];
        c.r[5] = pair.y_pos;
        c.r[6] = ld32(c.r[15]);
        c.r[15] += 4u;
        native_jsr(c, pair.ret_pc_draw, P104_5_FUNC_060051F6);
    }

    // 6 conditional flag icons via 0x060052F6.
    c.r[13] = P104_5_VAL_0090;
    for (const auto& icon : P104_5_FLAG_ICONS) {
        if (ld16(icon.flag_addr) != 0u) {
            c.r[4] = icon.r4;
            c.r[5] = P104_5_VAL_0088;
            c.r[6] = icon.r6;
            native_jsr(c, icon.ret_pc, P104_5_FUNC_060052F6);
        }
    }

    // 3 query checks via 0x0601813A.
    c.r[11] = P104_5_FUNC_0601813A;
    for (uint32_t idx = 0; idx < 3u; ++idx) {
        c.r[4] = 3u - idx;
        native_jsr(c, 0x002E2F7Au + idx * 16u, P104_5_FUNC_0601813A);
        if (c.r[0] != 0u) {
            c.r[4] = 16u + idx * 32u;
            c.r[5] = P104_5_VAL_0090;
            c.r[6] = 61u + idx;
            native_jsr(c, 0x002E2F86u + idx * 16u, P104_5_FUNC_060052F6);
        }
    }

    // 6 bit-masked overlay draws via 0x06004E7A (5th arg passed on stack).
    c.r[13] = P104_5_FUNC_06004E7A;
    c.r[14] = P104_5_ADDR_060886F2;
    c.r[11] = 56u;
    for (const auto& ov : P104_5_BIT_OVERLAYS) {
        if ((ld8(P104_5_ADDR_060886F2) & ov.mask) != 0u) {
            c.r[15] -= 4u;
            st32(c.r[15], ov.stack_arg);
            c.r[4] = ld32(r12_frame + ov.stack_offset);
            c.r[5] = ov.r5;
            c.r[6] = ov.r6;
            c.r[7] = ov.r7;
            native_jsr(c, ov.ret_pc, P104_5_FUNC_06004E7A);
            c.r[15] += 4u;
        }
    }

    native_jsr(c, 0x002E3034u, P104_5_FUNC_002E3190);

    // Epilogue: release 28-byte frame and pop pr, r8..r14.
    c.r[15] += 28u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    for (int i = 8; i <= 14; ++i) {
        c.r[i] = ld32(c.r[15]);
        c.r[15] += 4u;
    }
}

} // namespace thor::probe
