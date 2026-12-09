#pragma once
/**
 * @file oth2_native_game_p117_1.hpp
 * @brief Direct-call native overrides for Batch P117 Packet 1 (`0x0607D8A0`, `0x0607EE34`, `0x06004FAE`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x0607D8A0`, `0x0607EE34`, `0x06004FAE`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p117_0th2_1.hpp"

namespace thor::probe {

/// @brief Native override for `0x0607D8A0`.
/// @details
/// Saves `r14`, `r13`, and `pr`, initializes fields `[0..32]` at `r4` (`+20 = 1`, others `0`),
/// calls `0x0607D8E2(r4, 1)`, clears `*(uint32_t*)(r4 + 52)`, calls `0x0607D8D6(r4, 3)`,
/// returns `r4` in `r0`, and restores `pr`, `r13`, `r14`.
inline void native_0607D8A0(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[3] = P117_1_INIT_VAL_1;
    c.r[15] -= 4u;
    st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4];
    c.r[5] = c.r[3];
    c.r[13] = 0u;
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    st32(c.r[14], c.r[13]);
    st32(c.r[14] + 4u, c.r[13]);
    st32(c.r[14] + 8u, c.r[13]);
    st32(c.r[14] + 12u, c.r[13]);
    st32(c.r[14] + 16u, c.r[13]);
    st32(c.r[14] + P117_1_FIELD_20_OFFSET, c.r[3]);
    st32(c.r[14] + 24u, c.r[13]);
    st32(c.r[14] + 28u, c.r[13]);
    st32(c.r[14] + 32u, c.r[13]);

    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607D8E2
    SH2_POLL(c);
    native_jsr(c, 0x0607D8C4u, P117_1_SUB_0607D8E2_ADDR);

    st32(c.r[14] + P117_1_FIELD_52_OFFSET, c.r[13]);
    c.r[5] = P117_1_ARG5_3;
    c.r[4] = c.r[14]; // Delay slot of bsr 0x0607D8D6
    SH2_POLL(c);
    native_jsr(c, 0x0607D8CCu, P117_1_SUB_0607D8D6_ADDR);

    c.r[0] = c.r[14];
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x0607EE34`.
/// @details
/// Saves `r14` and `pr`, reserves 12 stack bytes (`@r15 = r5`, `@(4, r15) = r4`),
/// calls `0x0607F5A4(r15 + 8)`, resolves `r14 = (r6 == -1) ? *(r5 + 12) : r6`,
/// calls `0x0607EC0C(r4, r14, 1)`, clears `*(uint32_t*)(r5 + 16)`, and returns.
inline void native_0607EE34(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6];
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P117_1_STACK_FRAME_SIZE;
    st32(c.r[15] + 4u, c.r[4]);
    c.r[4] = c.r[15];
    st32(c.r[15], c.r[5]);

    c.r[3] = P117_1_SUB_0607F5A4_ADDR;
    c.r[4] += 8u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x0607EE48u, c.r[3]);

    c.r[0] = c.r[14];
    c.t = (c.r[0] == P117_1_INVALID_PARAM) ? 1u : 0u;
    if (c.t != 0u) {
        c.r[14] = ld32(c.r[15]);
        c.r[14] = ld32(c.r[14] + P117_1_NODE_FALLBACK_OFFSET_12);
    }

    c.r[6] = P117_1_ARG6_1;
    c.r[5] = c.r[14];
    c.r[4] = ld32(c.r[15] + 4u); // Delay slot of bsr 0x0607EC0C
    SH2_POLL(c);
    native_jsr(c, 0x0607EE5Au, P117_1_SUB_0607EC0C_ADDR);

    c.r[3] = 0u;
    c.r[2] = ld32(c.r[15]);
    st32(c.r[2] + P117_1_NODE_CLEAR_OFFSET_16, c.r[3]);
    c.r[15] += P117_1_STACK_FRAME_SIZE;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06004FAE`.
/// @details
/// Polls `*(int8_t*)0x06096524` until zero, writes `r4` to `0x06093202` and `0xFF01`
/// to `0x06093200`, reads three signed 16-bit values from `0x06093200` (pushing the first
/// on stack and passing the next two in `r7`, `r6`), calls `0x0607772C(0, 0x0008013D, r6, r7)`,
/// writes `2` to `0x06096524`, pops the stack argument, and returns.
inline void native_06004FAE(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);

    for (;;) {
        c.r[1] = P117_1_FLAG_06096524;
        c.r[0] = static_cast<uint32_t>(p117_1_exts_b(ld8(c.r[1])));
        c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u;
        if (c.t != 0u) {
            break;
        }
        SH2_POLL(c);
    }

    c.r[0] = P117_1_REG_06093202;
    c.r[14] = P117_1_REG_06093200;
    st16(c.r[0], static_cast<uint16_t>(c.r[4]));
    c.r[3] = P117_1_CMD_FF01;
    st16(c.r[14], static_cast<uint16_t>(c.r[3]));

    c.r[2] = static_cast<uint32_t>(p117_1_exts_w(ld16(c.r[14])));
    c.r[15] -= 4u;
    st32(c.r[15], c.r[2]);
    c.r[7] = static_cast<uint32_t>(p117_1_exts_w(ld16(c.r[14])));
    c.r[6] = static_cast<uint32_t>(p117_1_exts_w(ld16(c.r[14])));
    c.r[5] = P117_1_ARG5_0008013D;
    c.r[3] = P117_1_SUB_0607772C_ADDR;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06004FD4u, c.r[3]);

    c.r[3] = P117_1_FLAG_06096524;
    c.r[2] = P117_1_DONE_FLAG_2;
    st8(c.r[3], static_cast<uint8_t>(c.r[2]));

    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of rts
    c.r[15] += 4u;
    c.pc = c.pr;
}

} // namespace thor::probe
