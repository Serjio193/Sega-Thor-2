#pragma once
/**
 * @file oth2_native_game_p119_5.hpp
 * @brief Direct-call native overrides for Batch P119 Packet 5 (`0x060818C0`, `0x06081B24`, `0x060699A4`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060818C0`, `0x06081B24`, `0x060699A4`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p119_0th2_5.hpp"

namespace thor::probe {

/// @brief Native override for `0x060818C0`.
/// @details
/// Saves `r14`, `r13`, `pr`, and `r7` on stack; calls `0x06078012(r6)`. If non-zero,
/// returns it immediately. Otherwise raises SR interrupt mask to 15, dispatches to
/// `0x06081974(r6, 0x0608866C)` when `r7 != 0` or copies `*(int8_t*)r6` to `0x0608866C`
/// when `r7 == 0`, restores SR interrupt mask, and returns `0`.
inline void native_060818C0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6];
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P119_5_18C0_STACK_FRAME_SIZE;
    st32(c.r[15], c.r[7]);

    c.r[3] = P119_5_SUB_06078012_ADDR;
    c.r[6] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x060818D2u, c.r[3]);

    c.r[13] = c.r[0];
    c.t = p119_5_is_zero(c.r[13]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = sh2_get_sr(c);
        c.r[0] >>= 2u;
        c.r[0] >>= 2u;
        c.r[0] &= P119_5_SR_IMASK_NIBBLE_MASK;
        st32(c.r[15] + P119_5_18C0_SR_SAVE_OFFSET_4, c.r[0]);

        c.r[0] = sh2_get_sr(c);
        c.r[3] = P119_5_SR_IMASK_CLEAR_MASK;
        c.r[0] &= c.r[3];
        c.r[0] |= P119_5_SR_IMASK_MAX_BITS;
        sh2_set_sr(c, c.r[0] & P119_5_SR_VALID_BITS_MASK);
        SH2_POLL(c);

        c.r[0] = ld32(c.r[15]);
        c.t = p119_5_is_zero(c.r[0]) ? 1u : 0u;
        if (c.t == 0u) {
            c.r[5] = P119_5_ADDR_0608866C;
            c.r[4] = c.r[14]; // Delay slot of bsr 0x06081974
            SH2_POLL(c);
            native_jsr(c, 0x06081908u, P119_5_SUB_06081974_ADDR);
        } else {
            c.r[2] = P119_5_ADDR_0608866C;
            c.r[3] = static_cast<uint32_t>(p119_5_exts_b(ld8(c.r[14])));
            st8(c.r[2], static_cast<uint8_t>(c.r[3]));
        }

        c.r[0] = ld32(c.r[15] + P119_5_18C0_SR_SAVE_OFFSET_4);
        c.r[0] &= P119_5_SR_IMASK_NIBBLE_MASK;
        c.r[0] <<= 2u;
        c.r[0] <<= 2u;
        c.r[2] = sh2_get_sr(c);
        c.r[3] = P119_5_SR_IMASK_CLEAR_MASK;
        c.r[2] &= c.r[3];
        c.r[0] |= c.r[2];
        sh2_set_sr(c, c.r[0] & P119_5_SR_VALID_BITS_MASK);
        SH2_POLL(c);
    }
    c.r[0] = c.r[13];

    c.r[15] += P119_5_18C0_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06081B24`.
/// @details
/// Allocates a 64-byte stack frame, saves `r4`, `r5`, `r6`, initializes descriptor
/// structs on the stack, calls `0x06081AE6(0)`, `0x06081998(sp + 52)`,
/// `0x060819E0(sp + 12, 0)`, and `0x06081AD4(0)`, and writes `r4` and `r6 << 2`
/// to `0x06088678` and `0x0608867C`.
inline void native_06081B24(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P119_5_1B24_STACK_FRAME_SIZE;
    st32(c.r[15] + P119_5_1B24_R4_SAVE_OFFSET_4, c.r[4]);
    st32(c.r[15] + P119_5_1B24_R5_SAVE_OFFSET_8, c.r[5]);
    st32(c.r[15], c.r[6]);

    c.r[3] = P119_5_SUB_06081AE6_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081B36u, c.r[3]);

    c.r[2] = 0u;
    c.r[14] = 1u;
    c.r[3] = P119_5_1B24_VAL_15;
    c.r[4] = c.r[15];
    st32(c.r[15] + P119_5_1B24_AUX_OFFSET_52, c.r[2]);
    st32(c.r[15] + 56u, c.r[14]);
    st32(c.r[15] + 60u, c.r[3]);
    c.r[3] = P119_5_SUB_06081998_ADDR;
    c.r[4] += P119_5_1B24_AUX_OFFSET_52; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081B4Au, c.r[3]);

    c.r[5] = 0u;
    c.r[4] = c.r[15];
    c.r[2] = ld32(c.r[15] + P119_5_1B24_R5_SAVE_OFFSET_8);
    st32(c.r[15] + P119_5_1B24_CFG_OFFSET_12, c.r[2]);
    c.r[3] = ld32(c.r[15] + P119_5_1B24_R4_SAVE_OFFSET_4);
    st32(c.r[15] + 16u, c.r[3]);
    c.r[3] = ld32(c.r[15]);
    st32(c.r[15] + 20u, c.r[3]);
    st32(c.r[15] + 24u, c.r[14]);
    st32(c.r[15] + 28u, c.r[14]);
    c.r[3] = P119_5_1B24_VAL_0x800;
    st32(c.r[15] + 32u, c.r[3]);
    c.r[3] >>= 2u;
    st32(c.r[15] + 36u, c.r[3]);
    c.r[3] = 0u;
    st32(c.r[15] + 40u, c.r[3]);
    c.r[3] = P119_5_1B24_VAL_0x2FF;
    st32(c.r[15] + 48u, c.r[3]);
    c.r[3] = P119_5_SUB_060819E0_ADDR;
    c.r[4] += P119_5_1B24_CFG_OFFSET_12; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081B74u, c.r[3]);

    c.r[3] = P119_5_SUB_06081AD4_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081B7Au, c.r[3]);

    c.r[2] = ld32(c.r[15] + P119_5_1B24_R4_SAVE_OFFSET_4);
    c.r[3] = P119_5_ADDR_06088678;
    st32(c.r[3], c.r[2]);
    c.r[2] = ld32(c.r[15]);
    c.r[3] = P119_5_ADDR_0608867C;
    c.r[2] <<= 2u;
    st32(c.r[3], c.r[2]);

    c.r[15] += P119_5_1B24_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x060699A4`.
/// @details
/// Checks `*(uint32_t*)(r4 + 0xD4)`. If zero, returns `0`. Otherwise copies 28 bytes
/// from that pointer to `0x060964BC`, writes 3 halfwords from `r4 + 16/20/24` into
/// `0x060964BC + 6/8/10`, calls `0x06017D54(0x060964BC)`, and if `r0 == 0` and
/// `*(int16_t*)r4 > 0`, clears `*(uint32_t*)(r4 + 0xD4)`.
inline void native_060699A4(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[0] = P119_5_99A4_PTR_OFFSET_D4;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P119_5_99A4_STACK_FRAME_SIZE;

    c.r[5] = ld32(c.r[0] + c.r[14]);
    c.t = p119_5_is_zero(c.r[5]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[0] = 0u;
        c.r[15] += P119_5_99A4_STACK_FRAME_SIZE;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[14] = ld32(c.r[15]); // Delay slot of rts
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }

    c.r[2] = static_cast<uint32_t>(p119_5_exts_w(ld16(c.r[14])));
    c.r[4] = P119_5_ADDR_060964BC;
    st32(c.r[15], c.r[2]);
    for (uint32_t off = 0u; off <= 24u; off += 4u) {
        c.r[3] = ld32(c.r[5] + off);
        st32(c.r[4] + off, c.r[3]);
    }
    c.r[0] = static_cast<uint32_t>(p119_5_exts_w(ld16(c.r[14] + P119_5_99A4_SRC_W16_OFFSET)));
    st16(c.r[4] + P119_5_99A4_DST_W6_OFFSET, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p119_5_exts_w(ld16(c.r[14] + P119_5_99A4_SRC_W20_OFFSET)));
    st16(c.r[4] + P119_5_99A4_DST_W8_OFFSET, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p119_5_exts_w(ld16(c.r[14] + P119_5_99A4_SRC_W24_OFFSET)));
    c.r[3] = P119_5_SUB_06017D54_ADDR;
    st16(c.r[4] + P119_5_99A4_DST_W10_OFFSET, static_cast<uint16_t>(c.r[0])); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x060699F0u, c.r[3]);

    c.t = p119_5_is_zero(c.r[0]) ? 1u : 0u;
    c.r[5] = c.r[0]; // Delay slot of bf/s
    if (c.t != 0u) {
        c.r[3] = ld32(c.r[15]);
        c.t = p119_5_cmp_pl(c.r[3]) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[0] = P119_5_99A4_PTR_OFFSET_D4;
            c.r[1] = 0u;
            st32(c.r[0] + c.r[14], c.r[1]);
        }
    }

    c.r[0] = c.r[5];
    c.r[15] += P119_5_99A4_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
