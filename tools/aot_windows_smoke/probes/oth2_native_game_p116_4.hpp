#pragma once
/**
 * @file oth2_native_game_p116_4.hpp
 * @brief Direct-call native overrides for P116 Packet-4 (`0x060814DE`, `0x06035F96`, `0x0601B820`).
 *
 * Scope: Master SH-2, patched NTSC `thor2_ntsc_patched_fe11d2fb` (`0TH2.BIN`).
 * Covers: `0x060814DE`, `0x06035F96`, `0x0601B820`.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p116_0th2_4.hpp"

namespace thor::probe {

/// @brief Native override for `0x060814DE`.
/// @details
/// - Allocates a 12-byte stack frame, saves `r4` at `@r15`, calls `0x06081898(r15 + 4)`,
///   writes `0x11` to `*(uint8_t*)(r15 + 4)`, calls `0x0608145E(*(uint32_t*)r15, r15 + 5)`,
///   then calls `0x060818AE(0, r15 + 4)` before restoring `pr` and returning.
inline void native_060814DE(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= P116_4_FRAME_12_BYTES;
    st32(c.r[15], c.r[4]);
    c.r[4] = c.r[15];
    c.r[3] = P116_4_SUB_06081898_ADDR;
    c.r[4] += P116_4_STACK_ARG_OFFSET_4; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x060814ECu, c.r[3]);

    c.r[2] = c.r[15];
    c.r[3] = P116_4_BYTE_VAL_17;
    c.r[5] = c.r[15];
    c.r[2] += P116_4_STACK_ARG_OFFSET_4;
    c.r[5] += P116_4_STACK_ARG_OFFSET_4;
    st8(c.r[2], static_cast<uint8_t>(c.r[3]));
    c.r[5] += 1u;
    c.r[4] = ld32(c.r[15]); // Delay slot of bsr 0x0608145E
    SH2_POLL(c);
    native_jsr(c, 0x060814FEu, P116_4_SUB_0608145E_ADDR);

    c.r[5] = c.r[15];
    c.r[3] = P116_4_SUB_060818AE_ADDR;
    c.r[5] += P116_4_STACK_ARG_OFFSET_4;
    c.r[4] = 0u; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06081508u, c.r[3]);

    c.r[15] += P116_4_FRAME_12_BYTES;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Native override for `0x06035F96`.
/// @details
/// - Saves `r14`, `pr`, and 16-bit `r5` on the stack; sets `r14 = r4` and calls `0x0600B1E6(r14, 40)`.
/// - Sets `@(7, r14) |= 0x19`, clears `*(uint32_t*)(r14 + 48) = 0` and `@(92, r14) = 0`.
/// - Restores `r5` from the stack, sets `r4 = r14`, `r6 = 40`, restores `pr` and `r14`,
///   and tail-jumps to `0x06013924`.
inline void native_06035F96(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.r[14]);
    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[14] = c.r[4];
    c.r[3] = P116_4_SUB_0600B1E6_ADDR;
    c.r[15] -= 4u;
    st16(c.r[15], static_cast<uint16_t>(c.r[5]));
    c.r[5] = P116_4_ARG_40;
    c.r[4] = c.r[14]; // Delay slot of jsr @r3
    SH2_POLL(c);
    native_jsr(c, 0x06035FA8u, c.r[3]);

    c.r[0] = static_cast<uint32_t>(p116_4_exts_b(ld8(c.r[14] + P116_4_ENTITY_FLAGS_7_OFFSET)));
    c.r[4] = 0u;
    c.r[3] = P116_4_SUB_06013924_ADDR;
    c.r[6] = P116_4_ARG_40;
    c.r[0] |= P116_4_FLAGS7_OR_MASK_19;
    st8(c.r[14] + P116_4_ENTITY_FLAGS_7_OFFSET, static_cast<uint8_t>(c.r[0]));
    st32(c.r[14] + P116_4_ENTITY_FIELD_48_OFFSET, c.r[4]);
    c.r[0] = P116_4_ENTITY_STATE_92_OFFSET;
    st8(c.r[0] + c.r[14], static_cast<uint8_t>(c.r[4]));
    c.r[4] = c.r[14];
    c.r[5] = static_cast<uint32_t>(p116_4_exts_w(ld16(c.r[15])));
    c.r[15] += 4u;
    c.pr = ld32(c.r[15]);
    c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); // Delay slot of jmp @r3
    c.r[15] += 4u;
    native_tail_jmp(c, c.r[3]);
}

/// @brief Native override for `0x0601B820`.
/// @details
/// - Saves `pr` and allocates a 16-byte stack frame storing `r4` (32-bit) and `r5..r7` (16-bit).
/// - Calls `0x0600406C` with `r4 = exts.w(r7)` and `r5 = exts.w(*(int16_t*)(r15 + 22))`.
/// - Restores `r4`, `r5`, `r6`, sets `r7 = r0`, deallocates the frame, restores `pr`,
///   and tail-jumps to `0x0601B792`.
inline void native_0601B820(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[0] = c.r[5];
    c.r[3] = P116_4_SUB_0600406C_ADDR;
    c.r[15] -= P116_4_FRAME_16_BYTES;
    st32(c.r[15], c.r[4]);
    st16(c.r[15] + P116_4_SAVE_R5_OFFSET_4, static_cast<uint16_t>(c.r[0]));
    c.r[0] = c.r[6];
    st16(c.r[15] + P116_4_SAVE_R6_OFFSET_8, static_cast<uint16_t>(c.r[0]));
    c.r[0] = c.r[7];
    st16(c.r[15] + P116_4_SAVE_R7_OFFSET_12, static_cast<uint16_t>(c.r[0]));
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(ld16(c.r[15] + P116_4_CALLER_ARG_OFFSET_22)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(ld16(c.r[15] + P116_4_SAVE_R7_OFFSET_12)));
    c.r[4] = c.r[0];
    SH2_POLL(c);
    native_jsr(c, 0x0601B840u, c.r[3]);

    c.r[4] = ld32(c.r[15]);
    c.r[7] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(ld16(c.r[15] + P116_4_SAVE_R6_OFFSET_8)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(p116_4_exts_w(ld16(c.r[15] + P116_4_SAVE_R5_OFFSET_4)));
    c.r[15] += P116_4_FRAME_16_BYTES;
    c.r[5] = c.r[0];
    c.pr = ld32(c.r[15]); // Delay slot of bra 0x0601B792
    c.r[15] += 4u;
    native_tail_jmp(c, P116_4_SUB_0601B792_ADDR);
}

} // namespace thor::probe
