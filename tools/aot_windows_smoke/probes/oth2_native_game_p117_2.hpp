#pragma once
/**
 * @file oth2_native_game_p117_2.hpp
 * @brief Direct-call native overrides for Batch P117 Packet 2 (`0x0600A0F8`, `0x06059248`, `0x0606AC6C`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0600A0F8`, `0x06059248`, `0x0606AC6C`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p117_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x0600A0F8`.
/// @details
/// Saves `r14`, `pr`, and `r5` on the stack, calls `0x06078358`, and stores result in `r14`.
/// If `(int32_t)r14 < 0`, calls `0x0600A428(1)`.
/// Then calls `0x060786FA(r14, 0, saved_r5, -1)`, stores result in `r14`, and if
/// `(int32_t)r14 < 0`, calls `0x0600A428(2)`. Returns `r14` in `r0`.
inline void native_0600A0F8(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[3] = P117_2_SUB_06078358_ADDR;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[5]);
    SH2_POLL(c);
    native_jsr(c, 0x0600A106u, c.r[3]);

    c.r[14] = c.r[0];
    c.t = p117_2_is_nonneg_s32(c.r[14]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = P117_2_ERR_STAGE1; // Delay slot of bsr 0x0600A428
        SH2_POLL(c);
        native_jsr(c, 0x0600A110u, P117_2_SUB_0600A428_ADDR);
    }

    c.r[6] = ld32(c.r[15]);
    c.r[5] = P117_2_STAGE2_ARG5;
    c.r[3] = P117_2_SUB_060786FA_ADDR;
    c.r[7] = P117_2_STAGE2_ARG7;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0600A11Cu, c.r[3]);

    c.r[14] = c.r[0];
    c.t = p117_2_is_nonneg_s32(c.r[14]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[4] = P117_2_ERR_STAGE2; // Delay slot of bsr 0x0600A428
        SH2_POLL(c);
        native_jsr(c, 0x0600A126u, P117_2_SUB_0600A428_ADDR);
    }

    c.r[0] = c.r[14];
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06059248`.
/// @details
/// Saves `r14`, `r13`, and `pr`, sets `r14 = r4`, `r13 = r14 + 0xD4`, and calls
/// `0x0601AA98(r4, *(uint32_t*)r13)`. If `(int16_t)r0 > 65`, calls
/// `0x0601BF98(r14, 15, 0x06085F40)`, writes `40` to `*(uint16_t*)(r13 + 18)`, and returns `1`.
/// Otherwise returns `0`.
inline void native_06059248(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P117_2_SUB_0601AA98_ADDR;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[13] = P117_2_SUBSTRUCT_D4_OFFSET;
    c.r[13] += c.r[14];
    c.r[5] = ld32(c.r[13]); // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0605925Au, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p117_2_exts_w(c.r[0]));
    c.r[2] = static_cast<uint32_t>(P117_2_THRESHOLD_65);
    c.t = (static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = P117_2_ARG5_15;
        c.r[1] = P117_2_SUB_0601BF98_ADDR;
        c.r[6] = P117_2_DATA_06085F40_ADDR;
        c.r[4] = c.r[14]; // Delay slot of jsr @r1
        SH2_POLL(c);
        native_jsr(c, 0x0605926Cu, c.r[1]);

        c.r[0] = P117_2_VALUE_40;
        st16(c.r[13] + P117_2_SUBSTRUCT_FIELD_18_OFFSET, static_cast<uint16_t>(c.r[0]));
        c.r[0] = 1u; // Delay slot of bra 0x06059276
    } else {
        c.r[0] = 0u;
    }

    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0606AC6C`.
/// @details
/// Saves `r14` and `pr`, allocates 4 bytes of stack scratch, and checks `*(int16_t*)(r4 + 0x80)`.
/// If `< 0`, computes `r2 = r14 + 0xD4`, stores it at `@r15`, calls `0x0600B1E6(r14, 4)`,
/// copies `*(int8_t*)(r2 + 6)` to `*(uint8_t*)(r14 + 0x95)`, and writes `-106` to `*(uint8_t*)(r14 + 7)`.
inline void native_0606AC6C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[0] = P117_2_ENTITY_CHECK_80_OFFSET;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 4u;

    c.r[3] = static_cast<uint32_t>(p117_2_exts_w(ld16(c.r[0] + c.r[14])));
    c.t = p117_2_is_nonneg_s32(c.r[3]) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[2] = P117_2_SUBSTRUCT_D4_OFFSET;
        c.r[5] = P117_2_ARG5_4;
        c.r[3] = P117_2_SUB_0600B1E6_ADDR;
        c.r[2] += c.r[14];
        st32(c.r[15], c.r[2]);
        c.r[4] = c.r[14]; // Delay slot of jsr @r3
        SH2_POLL(c);
        native_jsr(c, 0x0606AC8Au, c.r[3]);

        c.r[2] = ld32(c.r[15]);
        c.r[1] = P117_2_ENTITY_BYTE_95_OFFSET;
        c.r[0] = static_cast<uint32_t>(p117_2_exts_b(ld8(c.r[2] + P117_2_SUBSTRUCT_BYTE_6_OFFSET)));
        c.r[1] += c.r[14];
        st8(c.r[1], static_cast<uint8_t>(c.r[0]));
        c.r[0] = P117_2_NEGATIVE_106_U32;
        st8(c.r[14] + P117_2_ENTITY_BYTE_7_OFFSET, static_cast<uint8_t>(c.r[0]));
    }

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
