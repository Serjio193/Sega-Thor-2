#pragma once
/**
 * @file oth2_native_game_p133_2.hpp
 * @brief Direct Master SH-2 translations for P133 packet 2.
 *
 * Scope: patched NTSC `0TH2.BIN` / `TH2.LOW`; register values and pointers address Saturn guest
 * state. Preserve the canonical poll points, runtime helpers, stack aliases, and delay slots.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p133_0th2_2.hpp"

namespace thor::probe {

/// @brief Convert a descriptor through 0x0607F664 and return its canonical low-nibble status.
/// @param c Master SH-2 state; r4 is the input guest pointer and r5 the optional output word pointer.
/// @return r0 is the original AOT status code; optional status/result writes stay in guest memory.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_030.cpp:3921. The 24-byte frame contains both
/// pointers and helper locals. Twelve polls belong to the return-code branch chain at 0x0607E798.
inline void native_0607E6FE(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u;
    st32(c.r[15], c.pr);
    c.r[15] -= 20u;
    st32(c.r[15], c.r[4]);
    st32(c.r[15] + 4u, c.r[5]);
    c.r[4] = c.r[15];
    c.r[3] = P133_2_SUB_0607F664_ADDR;
    {
        const uint32_t target = c.r[3];
        c.pr = 0x0607E70Eu;
        c.r[4] += 8u; // JSR delay slot: helper sees the guest local at SP+8.
        SH2_POLL(c);
        native_jsr(c, 0x0607E70Eu, target);
        SH2_RET(c, 0x0607E70Eu);
    }
    c.r[4] = c.r[0];
    c.r[0] = ld32(c.r[15] + 4u);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = ld32(c.r[15] + 4u);
        st16(c.r[3], c.r[4]);
    }
    c.r[0] = ld32(c.r[15]);
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t == 0u) {
        c.r[3] = ld32(c.r[15]);
        c.r[2] = c.r[15] + 8u;
        c.r[1] = ld32(c.r[2] + 8u);
        st32(c.r[3], c.r[1]);
    }
    c.r[0] = c.r[4] & 0xFFFFu;
    c.t = (c.r[0] & 0x20u) == 0u ? 1u : 0u;
    if (c.t == 0u) {
        c.r[15] += 20u;
        c.pr = ld32(c.r[15]);
        c.r[15] += 4u;
        c.r[0] = 3u; // RTS delay slot.
        c.pc = c.pr;
        return;
    }
    c.r[0] = c.r[15] + 8u;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0])));
    c.r[0] &= 0xFFu;
    c.r[0] &= 0xFu; // Delay slot of the branch to the status dispatch.

    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E750; }
    c.t = (c.r[0] == 1u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E758; }
    c.t = (c.r[0] == 2u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E758; }
    c.t = (c.r[0] == 3u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E760; }
    c.t = (c.r[0] == 4u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E768; }
    c.t = (c.r[0] == 5u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E770; }
    c.t = (c.r[0] == 6u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E778; }
    c.t = (c.r[0] == 7u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E780; }
    c.t = (c.r[0] == 8u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E760; }
    c.t = (c.r[0] == 9u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E790; }
    c.t = (c.r[0] == 10u) ? 1u : 0u;
    if (c.t != 0u) { SH2_POLL(c); goto L_0607E788; }
    SH2_POLL(c);
    goto L_0607E790;

L_0607E750:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 2u; c.pc = c.pr; return;
L_0607E758:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 0u; c.pc = c.pr; return;
L_0607E760:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 1u; c.pc = c.pr; return;
L_0607E768:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 2u; c.pc = c.pr; return;
L_0607E770:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 1u; c.pc = c.pr; return;
L_0607E778:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 3u; c.pc = c.pr; return;
L_0607E780:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 4u; c.pc = c.pr; return;
L_0607E788:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 6u; c.pc = c.pr; return;
L_0607E790:
    c.r[15] += 20u;
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[0] = 5u; c.pc = c.pr; return;
}

/// @brief Decrement an actor timer, update its motion, or enter the shared actor update body.
/// @param c Master SH-2 state; r4 points to the actor whose fields are modified.
/// @return Guest result registers and actor writes match the source, including signed byte handling.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_007.cpp:5672. The external tail to 0x06022B56
/// has no AOT poll; r14 must be restored in the branch delay slot before tail dispatch.
inline void native_06023846(SH2Context& c) {
    using namespace thor::game;

    goto L_06023846;
L_06022D84:
    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];
    c.r[3] = P133_2_SUB_0606BEAC_ADDR;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.r[13] = P133_2_ACTOR_TABLE_ADDR;
    c.r[12] = P133_2_ACTOR_SCRATCH_D4;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 20u)));
    c.r[12] += c.r[14]; c.r[7] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 16u)));
    c.r[6] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 20u)));
    c.r[5] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 16u)));
    {
        const uint32_t target = c.r[3]; c.pr = 0x06022DA8u; c.r[4] = c.r[0];
        SH2_POLL(c); native_jsr(c, 0x06022DA8u, target); SH2_RET(c, 0x06022DA8u);
    }
    c.r[2] = 4u; c.t = static_cast<int32_t>(c.r[0]) >= 4;
    if (c.t) goto L_06022DDC;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 24u)));
    c.r[3] = c.r[0];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 24u)));
    c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[0]);
    if (!c.t) goto L_06022DDC;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 24u)));
    c.r[3] = 0x24u; c.r[1] = c.r[0]; c.r[3] += c.r[13];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[13] + 24u)));
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[3])));
    c.r[0] += c.r[3]; c.t = static_cast<int32_t>(c.r[1]) > static_cast<int32_t>(c.r[0]);
    if (c.t) goto L_06022DDC;
    c.r[2] = P133_2_SUB_06018460_ADDR;
    {
        const uint32_t target = c.r[2]; c.pr = 0x06022DD0u; SH2_POLL(c);
        native_jsr(c, 0x06022DD0u, target); SH2_RET(c, 0x06022DD0u);
    }
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[4] = c.r[14];
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; // Unpolled branch delay slot.
    native_tail_jmp(c, P133_2_TAIL_06022B56_ADDR);
    return;
L_06022DDC:
    c.r[3] = 1u; c.r[0] = 0x7Eu; st16(c.r[0] + c.r[14], c.r[3]);
    c.r[2] = 3u; c.r[0] = 0x4Cu; c.r[3] = 0u; st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Cu; st8(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = 0x58u; c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[13])));
    st16(c.r[0] + c.r[14], c.r[2]);
    c.r[0] = 0x5Au; c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0] + c.r[13])));
    st16(c.r[0] + c.r[14], c.r[3]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 16u)));
    st16(c.r[12] + 22u, c.r[0]);
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[14] + 20u)));
    st16(c.r[12] + 24u, c.r[0]); st16(c.r[12] + 26u, 0x1Eu);
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = c.pr; return;
L_06023846:
    c.r[0] = P133_2_ACTOR_OFFSET_63;
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[4])));
    c.r[3] -= 1u; st8(c.r[0] + c.r[4], c.r[3]);
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[3])));
    c.t = (c.r[3] == 0u) ? 1u : 0u;
    if (!c.t) goto L_0602385C;
    c.r[0] = P133_2_ACTOR_OFFSET_8A; c.r[2] = 0u; st16(c.r[0] + c.r[4], c.r[2]);
    SH2_POLL(c); goto L_06022D84;
L_0602385C:
    c.r[0] = P133_2_ACTOR_OFFSET_63;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[0] + c.r[4])));
    c.t = (c.r[0] & 1u) == 0u ? 1u : 0u;
    if (c.t) goto L_0602386A;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + 16u)));
    c.r[0] += 1u; goto L_0602386E;
L_0602386A:
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[4] + 16u)));
    c.r[0] -= 1u;
L_0602386E:
    c.pc = c.pr; st16(c.r[4] + 16u, c.r[0]); return;
}

/// @brief Poll the TH2.LOW menu input/frame state machine and commit its selected slot.
/// @param c Master SH-2 state; all globals and the selection byte are guest RAM addresses.
/// @return r0 contains the selected value on normal completion, with original callee-saved registers restored.
/// @details Source: patched NTSC TH2.LOW p_th2_low_000.cpp:2984. Every busy wait and loop edge
/// polls; reads remain inside loops so asynchronous guest updates are observed on each pass.
inline void native_002E3F24(SH2Context& c) {
    using namespace thor::game;

    c.r[15] -= 4u; st32(c.r[15], c.r[14]);
    c.r[3] = 3u; c.r[2] = P133_2_LOW_MODE_BYTE_ADDR;
    c.r[15] -= 4u; st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; st32(c.r[15], c.pr);
    c.pr = 0x002E3F3Cu; st8(c.r[2], c.r[3]); SH2_POLL(c);
    native_jsr(c, 0x002E3F3Cu, 0x002E3DD0u); SH2_RET(c, 0x002E3F3Cu);
L_002E3F3C:
    c.r[0] = P133_2_LOW_INPUT_WORD_ADDR;
    c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[0])));
    c.t = (c.r[1] == 0u) ? 1u : 0u;
    if (!c.t) { SH2_POLL(c); goto L_002E3F3C; }
    c.r[14] = P133_2_LOW_SELECTION_BYTE_ADDR;
    c.r[8] = P133_2_LOW_KEY_UP; c.r[9] = P133_2_LOW_KEY_DIRECTION;
    c.r[10] = P133_2_LOW_KEY_CONFIRM; c.r[12] = 0u; c.r[13] = 1u;
L_002E3F50:
    c.r[2] = P133_2_LOW_FRAME_COUNTER_ADDR;
    c.r[1] = P133_2_LOW_STATUS_WORD_ADDR;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[1])));
    c.t = (c.r[3] & c.r[8]) == 0u ? 1u : 0u;
    { const bool k = c.t != 0u; c.r[11] = ld32(c.r[2]); if (k) goto L_002E3F6E; }
    c.r[13] = c.r[12];
L_002E3F5E:
    c.r[7] = 0x48u; c.r[3] = 0x06004ECAu; c.r[6] = 0x1Au; c.r[5] = 0x50u;
    { const uint32_t target = c.r[3]; c.pr = 0x002E3F6Au; c.r[4] = 0x70u;
      SH2_POLL(c); native_jsr(c, 0x002E3F6Au, target); SH2_RET(c, 0x002E3F6Au); }
    goto L_002E3FDC;
L_002E3F6E:
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[1])));
    c.t = (c.r[3] & c.r[9]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3F8E;
    c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14])));
    c.r[3] = 0x0606E008u;
    { const uint32_t target = c.r[3]; c.pr = 0x002E3F7Cu; c.r[0] = c.r[13];
      SH2_POLL(c); native_jsr(c, 0x002E3F7Cu, target); SH2_RET(c, 0x002E3F7Cu); }
    c.r[3] = 0x060886F2u; c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[3])));
    c.t = (c.r[0] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3F8A;
    c.r[13] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14])));
    c.r[13] += 1u; SH2_POLL(c); goto L_002E3F5E;
L_002E3F8A:
    c.r[13] = c.r[12]; SH2_POLL(c); goto L_002E3F5E;
L_002E3F8E:
    c.pr = 0x002E3F92u; c.r[4] = 3u; SH2_POLL(c);
    native_jsr(c, 0x002E3F92u, 0x002E3668u); SH2_RET(c, 0x002E3F92u);
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (c.t) goto L_002E3FD0;
    c.r[2] = P133_2_LOW_INPUT_WORD_ADDR;
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[2])));
    c.t = (c.r[3] & c.r[10]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3FB8;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14])));
    c.t = (c.r[0] == 5u) ? 1u : 0u;
    { const bool k = c.t == 0u; c.r[4] = c.r[0]; if (k) goto L_002E3FAC; }
    c.r[1] = 0u; goto L_002E3FB0;
L_002E3FAC:
    c.r[1] = c.r[4]; c.r[1] += 1u;
L_002E3FB0:
    c.pr = 0x002E3FB4u; st8(c.r[14], c.r[1]); SH2_POLL(c);
    native_jsr(c, 0x002E3FB4u, 0x002E3DD0u); SH2_RET(c, 0x002E3FB4u);
    goto L_002E3FD0;
L_002E3FB8:
    c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[2])));
    c.t = (c.r[3] & c.r[13]) == 0u ? 1u : 0u;
    if (c.t) goto L_002E3FD0;
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(ld8(c.r[14])));
    c.t = (c.r[4] == 0u) ? 1u : 0u;
    if (!c.t) goto L_002E3FC8;
    c.r[1] = P133_2_LOW_SLOT_COUNT - 1u; goto L_002E3FCC;
L_002E3FC8:
    c.r[1] = c.r[4]; c.r[1] -= 1u;
L_002E3FCC:
    c.pr = 0x002E3FD0u; st8(c.r[14], c.r[1]); SH2_POLL(c);
    native_jsr(c, 0x002E3FD0u, 0x002E3DD0u); SH2_RET(c, 0x002E3FD0u);
L_002E3FD0:
    c.r[3] = P133_2_LOW_FRAME_COUNTER_ADDR; c.r[2] = ld32(c.r[3]);
    c.t = (c.r[11] == c.r[2]) ? 1u : 0u;
    if (c.t) { SH2_POLL(c); goto L_002E3FD0; }
    SH2_POLL(c); goto L_002E3F50;
L_002E3FDC:
    c.r[3] = P133_2_LOW_INPUT_WORD_ADDR;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(ld16(c.r[3])));
    c.t = (c.r[0] == 0u) ? 1u : 0u;
    if (!c.t) { SH2_POLL(c); goto L_002E3FDC; }
    c.r[2] = P133_2_LOW_MODE_BYTE_ADDR; c.r[0] = c.r[13]; st8(c.r[2], c.r[10]);
    c.pr = ld32(c.r[15]); c.r[15] += 4u;
    c.r[8] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = ld32(c.r[15]); c.r[15] += 4u;
    c.r[14] = ld32(c.r[15]); c.r[15] += 4u; c.pc = c.pr; return;
}

} // namespace thor::probe
