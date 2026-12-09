#pragma once
/**
 * @file oth2_native_game_p118_2.hpp
 * @brief Direct-call native overrides for Batch P118 Packet 2 (`0x060790BC`, `0x0607DC4C`, `0x06080D30`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060790BC`, `0x0607DC4C`, `0x06080D30`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p118_0th2_2.hpp"

namespace thor::probe {

/// @brief Native override for `0x060790BC`.
/// @details
/// Searches `*(uint32_t*)0x06088504 + 52` for `r4` across `*(int32_t*)(table + 0x60)` entries.
/// Returns the matching index in `r0` (and `r5`), or `0xFFFFFFFF` if not found.
inline void native_060790BC(SH2Context& c) {
    using namespace thor::game;

    c.r[6] = P118_2_TABLE_PTR_06088504;
    c.r[6] = ld32(c.r[6]);
    c.r[6] += P118_2_TABLE_BASE_OFFSET_52;
    c.r[5] = 0u;

    for (;;) {
        c.r[0] = P118_2_TABLE_COUNT_OFFSET_96;
        c.r[2] = ld32(c.r[0] + c.r[6]);
        c.t = p118_2_is_loop_done(c.r[5], c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        SH2_POLL(c);

        c.r[2] = c.r[5];
        c.r[3] = c.r[6];
        c.r[2] <<= 2u;
        c.r[2] += c.r[3];
        c.r[2] = ld32(c.r[2]);
        c.t = (c.r[4] == c.r[2]) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        c.r[5] += 1u;
    }

    c.r[0] = P118_2_TABLE_COUNT_OFFSET_96;
    c.r[2] = ld32(c.r[0] + c.r[6]);
    c.t = (c.r[5] == c.r[2]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = P118_2_NOT_FOUND;
    }

    c.r[0] = c.r[5]; // Delay slot of rts
    c.pc = c.pr;
}

/// @brief Native override for `0x0607DC4C`.
/// @details
/// Saves `r14`, `r13`, and `pr`, computes `r5` from `*(r4 + 44)` (either `*(node + 8)` directly
/// when `> 1`, or `min(*(node + 8) - *(r4 + 32), f_0607E11C(r4))`), calls `0x0607E12E(r4, r5)`,
/// stores `r0` at `*(uint32_t*)(r4 + 16)`, and restores `pr`, `r13`, `r14`.
inline void native_0607DC4C(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[2] = P118_2_THRESHOLD_1;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    c.r[3] = ld32(c.r[14] + P118_2_OBJ_MODE_OFFSET_44);
    c.t = p118_2_is_direct_mode(c.r[3]) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[5] = ld32(c.r[14] + P118_2_OBJ_NODE_OFFSET_12);
        c.r[5] = ld32(c.r[5] + P118_2_NODE_VALUE_OFFSET_8); // Delay slot of bra 0x0607DC86
    } else {
        c.r[13] = ld32(c.r[14] + P118_2_OBJ_NODE_OFFSET_12);
        c.r[3] = ld32(c.r[14] + P118_2_OBJ_BASE_OFFSET_32);
        c.r[13] = ld32(c.r[13] + P118_2_NODE_VALUE_OFFSET_8);
        c.r[13] -= c.r[3];
        c.r[4] = c.r[14]; // Delay slot of bsr 0x0607E11C
        SH2_POLL(c);
        native_jsr(c, 0x0607DC78u, P118_2_SUB_0607E11C_ADDR);

        c.t = (static_cast<int32_t>(c.r[13]) >= static_cast<int32_t>(c.r[0])) ? 1u : 0u;
        if (c.t != 0u) {
            c.r[4] = c.r[14]; // Delay slot of bsr 0x0607E11C
            SH2_POLL(c);
            native_jsr(c, 0x0607DC84u, P118_2_SUB_0607E11C_ADDR);
            c.r[5] = c.r[0];
        } else {
            c.r[5] = c.r[13]; // Delay slot of bra 0x0607DC86
        }
    }

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607E12E
    SH2_POLL(c);
    native_jsr(c, 0x0607DC8Au, P118_2_SUB_0607E12E_ADDR);

    st32(c.r[14] + P118_2_OBJ_RESULT_OFFSET_16, c.r[0]);
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06080D30`.
/// @details
/// Saves `pr`, reserves 20 stack bytes (`@r15 = r4`), calls `0x06081898(r15 + 12)`,
/// writes `'S'` (`0x53`) at `r15 + 12`, calls `0x06080D7C(r15 + 12, r15 + 4)`,
/// stores `*(uint32_t*)(r15 + 4)` into `*out_ptr` and masks it with `0x00FFFFFF`,
/// then returns the `0x06080D7C` result in `r0`.
inline void native_06080D30(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P118_2_STACK_FRAME_20;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P118_2_SUB_06081898_ADDR;
    c.r[4] += P118_2_STACK_BUF_OFFSET_12; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06080D3Eu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P118_2_TAG_CHAR_S;
    c.r[5] = c.r[15];
    c.r[4] = c.r[15];
    c.r[2] += P118_2_STACK_BUF_OFFSET_12;
    c.r[5] += P118_2_STACK_OUT_OFFSET_4;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[4] += P118_2_STACK_BUF_OFFSET_12; // Delay slot of bsr 0x06080D7C
    SH2_POLL(c);
    native_jsr(c, 0x06080D50u, P118_2_SUB_06080D7C_ADDR);

    c.r[4] = c.r[0];
    c.r[3] = c.r[15];
    c.r[2] = ld32(c.r[15]);
    c.r[3] += P118_2_STACK_OUT_OFFSET_4;
    c.r[1] = ld32(c.r[3]);
    st32(c.r[2], c.r[1]);
    c.r[3] = ld32(c.r[15]);
    c.r[2] = P118_2_MASK_24BIT;
    c.r[1] = ld32(c.r[3]);
    c.r[1] &= c.r[2];
    st32(c.r[3], c.r[1]);

    c.r[15] += P118_2_STACK_FRAME_20;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // Delay slot of rts
    c.pc = c.pr;
}

} // namespace thor::probe
