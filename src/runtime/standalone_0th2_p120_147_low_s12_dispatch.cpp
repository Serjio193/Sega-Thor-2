/// @file standalone_0th2_p120_147_low_s12_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 12.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x002E4D34.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_th2_low_000.cpp.
inline void native_002E4D34([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E4D34 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E4D36 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E4D38 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E4D3A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E4D3C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E4D3E mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002E4D40 mov.l r8,@-r15
    c.r[9] = 0x1u;  // 002E4D42 mov #1,r9
    c.r[3] = 0x06096523u;  // 002E4D44 mov.l 0x002E4E48,r3
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E4D46 sts.l pr,@-r15
    c.r[2] = 0x06004AF0u;  // 002E4D48 mov.l 0x002E4E4C,r2
    c.r[15] -= 4;  // 002E4D4A add #-4,r15
    { const uint32_t x = c.r[2]; c.pr = 0x002E4D50u; m.st8(c.r[3], c.r[9]); poll(); call(c, c.pr, x); }  // 002E4D4C jsr @r2 ; mov.b r9,@r3
    c.pr = 0x002E4D54u; poll(); call(c, c.pr, 0x002E502Cu);   // 002E4D50 bsr 0x002E502C ; nop
    c.r[2] = 0x060046DCu;  // 002E4D54 mov.l 0x002E4E50,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E4D5Au; poll(); call(c, c.pr, x); }  // 002E4D56 jsr @r2 ; nop
    c.r[1] = 0x06004AF0u;  // 002E4D5A mov.l 0x002E4E4C,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E4D60u; poll(); call(c, c.pr, x); }  // 002E4D5C jsr @r1 ; nop
    c.r[3] = 0x06014ABCu;  // 002E4D60 mov.l 0x002E4E54,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4D66u; c.r[4] = 0xEu; poll(); call(c, c.pr, x); }  // 002E4D62 jsr @r3 ; mov #14,r4
    c.r[2] = 0x002E9CE0u;  // 002E4D66 mov.l 0x002E4E58,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E4D6Cu; c.r[4] = 0x2u; poll(); if (x == 0x002E9CE0u) call(c, c.pr, 0x002E9CE0u); else call(c, c.pr, x); }  // 002E4D68 jsr @r2 ; mov #2,r4
    c.r[8] = 0xF0u;  // 002E4D6C mov.w 0x002E4E40,r8
    c.r[2] = 0x06096A2Eu;  // 002E4D6E mov.l 0x002E4E5C,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E4D70 mov.w @r2,r3
    c.t = c.r[3] == c.r[8];  // 002E4D72 cmp/eq r8,r3
    { const bool k = !c.t; c.r[14] = 0x0u; if (k) { goto L_002E4D7C; } }  // 002E4D74 bf/s 0x002E4D7C ; mov #0,r14
    goto L_002E4FD0;  // 002E4D78 bra 0x002E4FD0 ; nop
L_002E4D7C:
    c.pr = 0x002E4D80u; poll(); call(c, c.pr, 0x002E4C9Cu);   // 002E4D7C bsr 0x002E4C9C ; nop
    c.r[5] = 0x00200000u;  // 002E4D80 mov.l 0x002E4E60,r5
    c.r[4] = 0x002EC7ECu;  // 002E4D82 mov.l 0x002E4E64,r4
    c.r[2] = 0x0600A0F8u;  // 002E4D84 mov.l 0x002E4E68,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E4D8Au; poll(); call(c, c.pr, x); }  // 002E4D86 jsr @r2 ; nop
    c.r[7] = 0x50u;  // 002E4D8A mov #80,r7
    c.r[4] = 0x002EC7FCu;  // 002E4D8C mov.l 0x002E4E6C,r4
    c.r[6] = 0x8u;  // 002E4D8E mov #8,r6
    c.r[3] = 0x06004E34u;  // 002E4D90 mov.l 0x002E4E70,r3
    c.r[5] = 0x0u;  // 002E4D92 mov #0,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002E4D94 mov.l r8,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E4D9Au; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, x); }  // 002E4D96 jsr @r3 ; mov.l @r4,r4
    c.r[15] += 4;  // 002E4D9A add #4,r15
    c.r[6] = 0x002EC800u;  // 002E4D9C mov.l 0x002E4E74,r6
    c.r[6] = m.ld32(c.r[6]);  // 002E4D9E mov.l @r6,r6
    c.r[5] = 0x060D3D18u;  // 002E4DA0 mov.l 0x002E4E78,r5
    c.r[12] = 0x100u;  // 002E4DA2 mov.w 0x002E4E42,r12
    c.r[4] = c.r[12];  // 002E4DA4 mov r12,r4
L_002E4DA6:
    c.r[4] -= 2;  // 002E4DA6 add #-2,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4DA8 mov.w @r6+,r3
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E4DAA tst r4,r4
    m.st16(c.r[5], c.r[3]);  // 002E4DAC mov.w r3,@r5
    c.r[5] += 2;  // 002E4DAE add #2,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4DB0 mov.w @r6+,r3
    m.st16(c.r[5], c.r[3]);  // 002E4DB2 mov.w r3,@r5
    { const bool k = !c.t; c.r[5] += 2; if (k) { poll(); goto L_002E4DA6; } }  // 002E4DB4 bf/s 0x002E4DA6 ; add #2,r5
    c.r[6] = 0x002EC800u;  // 002E4DB8 mov.l 0x002E4E74,r6
    c.r[4] = c.r[12];  // 002E4DBA mov r12,r4
    c.r[5] = 0x25F00000u;  // 002E4DBC mov.l 0x002E4E7C,r5
    c.r[6] = m.ld32(c.r[6]);  // 002E4DBE mov.l @r6,r6
L_002E4DC0:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4DC0 mov.w @r6+,r2
    c.r[4] -= 2;  // 002E4DC2 add #-2,r4
    m.st16(c.r[5], c.r[2]);  // 002E4DC4 mov.w r2,@r5
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E4DC6 tst r4,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4DC8 mov.w @r6+,r2
    c.r[5] += 2;  // 002E4DCA add #2,r5
    m.st16(c.r[5], c.r[2]);  // 002E4DCC mov.w r2,@r5
    { const bool k = !c.t; c.r[5] += 2; if (k) { poll(); goto L_002E4DC0; } }  // 002E4DCE bf/s 0x002E4DC0 ; add #2,r5
    c.r[4] = c.r[12];  // 002E4DD2 mov r12,r4
    c.r[6] = 0x002FCDB6u;  // 002E4DD4 mov.l 0x002E4E80,r6
    c.r[5] = 0x25F00400u;  // 002E4DD6 mov.l 0x002E4E84,r5
L_002E4DD8:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4DD8 mov.w @r6+,r2
    c.r[4] -= 2;  // 002E4DDA add #-2,r4
    m.st16(c.r[5], c.r[2]);  // 002E4DDC mov.w r2,@r5
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E4DDE tst r4,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4DE0 mov.w @r6+,r2
    c.r[5] += 2;  // 002E4DE2 add #2,r5
    m.st16(c.r[5], c.r[2]);  // 002E4DE4 mov.w r2,@r5
    { const bool k = !c.t; c.r[5] += 2; if (k) { poll(); goto L_002E4DD8; } }  // 002E4DE6 bf/s 0x002E4DD8 ; add #2,r5
    c.r[5] = 0xAu;  // 002E4DEA mov #10,r5
    c.r[3] = 0x060050C4u;  // 002E4DEC mov.l 0x002E4E88,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4DF2u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E4DEE jsr @r3 ; mov #1,r4
    c.r[5] = c.r[14];  // 002E4DF2 mov r14,r5
    c.r[2] = 0x06096520u;  // 002E4DF4 mov.l 0x002E4E8C,r2
    m.st8(c.r[2], c.r[14]);  // 002E4DF6 mov.b r14,@r2
    c.r[3] = 0x0609651Eu;  // 002E4DF8 mov.l 0x002E4E90,r3
    m.st16(c.r[3], c.r[14]);  // 002E4DFA mov.w r14,@r3
    c.r[1] = 0x06096524u;  // 002E4DFC mov.l 0x002E4E94,r1
    m.st8(c.r[1], c.r[14]);  // 002E4DFE mov.b r14,@r1
    c.r[6] = 0xFCu;  // 002E4E00 mov.w 0x002E4E44,r6
    c.r[4] = 0x0608C0D4u;  // 002E4E02 mov.l 0x002E4E98,r4
L_002E4E04:
    m.st16(c.r[4], c.r[14]);  // 002E4E04 mov.w r14,@r4
    c.r[0] = c.r[5];  // 002E4E06 mov r5,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 002E4E08 mov.w r0,@(2,r4)
    c.r[5] += 8;  // 002E4E0A add #8,r5
    c.r[4] += 8;  // 002E4E0C add #8,r4
    c.r[0] = c.r[5];  // 002E4E0E mov r5,r0
    m.st16(c.r[4], c.r[14]);  // 002E4E10 mov.w r14,@r4
    c.r[6] -= 3;  // 002E4E12 add #-3,r6
    m.st16(c.r[4] + 2, c.r[0]);  // 002E4E14 mov.w r0,@(2,r4)
    c.r[5] += 8;  // 002E4E16 add #8,r5
    c.r[4] += 8;  // 002E4E18 add #8,r4
    c.r[0] = c.r[5];  // 002E4E1A mov r5,r0
    m.st16(c.r[4], c.r[14]);  // 002E4E1C mov.w r14,@r4
    c.t = (int32_t)c.r[6] > 0;  // 002E4E1E cmp/pl r6
    m.st16(c.r[4] + 2, c.r[0]);  // 002E4E20 mov.w r0,@(2,r4)
    c.r[4] += 8;  // 002E4E22 add #8,r4
    { const bool k = c.t; c.r[5] += 8; if (k) { poll(); goto L_002E4E04; } }  // 002E4E24 bt/s 0x002E4E04 ; add #8,r5
    c.r[2] = 0x002FDF4Eu;  // 002E4E28 mov.l 0x002E4E9C,r2
    m.st8(c.r[2], c.r[9]);  // 002E4E2A mov.b r9,@r2
    c.r[3] = 0x002FDF4Fu;  // 002E4E2C mov.l 0x002E4EA0,r3
    m.st8(c.r[3], c.r[9]);  // 002E4E2E mov.b r9,@r3
    c.r[0] = 0x060889C0u;  // 002E4E30 mov.l 0x002E4EA4,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 002E4E32 mov.b @r0,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E4E34 tst r1,r1
    if (!c.t) { goto L_002E4EAC; }  // 002E4E36 bf 0x002E4EAC
    c.r[1] = 0x002FDF50u;  // 002E4E38 mov.l 0x002E4EA8,r1
    c.r[2] = 0xFFFFFFFFu;  // 002E4E3A mov #-1,r2
    m.st8(c.r[1], c.r[2]); goto L_002E4EB0;  // 002E4E3C bra 0x002E4EB0 ; mov.b r2,@r1
L_002E4EAC:
    c.r[2] = 0x002FDF50u;  // 002E4EAC mov.l 0x002E5058,r2
    m.st8(c.r[2], c.r[14]);  // 002E4EAE mov.b r14,@r2
L_002E4EB0:
    c.r[11] = 0x002FDF51u;  // 002E4EB0 mov.l 0x002E505C,r11
    m.st8(c.r[11], c.r[14]);  // 002E4EB2 mov.b r14,@r11
    c.r[13] = 0x002FDF52u;  // 002E4EB4 mov.l 0x002E5060,r13
    m.st16(c.r[13], c.r[12]);  // 002E4EB6 mov.w r12,@r13
    c.r[3] = 0x002FD4CCu;  // 002E4EB8 mov.l 0x002E5064,r3
    c.r[2] = m.ld32(c.r[3]);  // 002E4EBA mov.l @r3,r2
    c.r[1] = 0x002FDF48u;  // 002E4EBC mov.l 0x002E5068,r1
    c.r[3] = 0x2u;  // 002E4EBE mov #2,r3
    c.r[0] = 0x002FDF4Cu;  // 002E4EC0 mov.l 0x002E506C,r0
    m.st32(c.r[1], c.r[2]);  // 002E4EC2 mov.l r2,@r1
    m.st8(c.r[0], c.r[14]);  // 002E4EC4 mov.b r14,@r0
    c.r[10] = 0x002FDF4Du;  // 002E4EC6 mov.l 0x002E5070,r10
    c.r[2] = 0x002E5534u;  // 002E4EC8 mov.l 0x002E5074,r2
    m.st8(c.r[10], c.r[3]);  // 002E4ECA mov.b r3,@r10
    c.r[1] = 0x060931E8u;  // 002E4ECC mov.l 0x002E5078,r1
    m.st32(c.r[1], c.r[2]);  // 002E4ECE mov.l r2,@r1
L_002E4ED0:
    c.r[0] = 0x06096520u;  // 002E4ED0 mov.l 0x002E507C,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 002E4ED2 mov.b @r0,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E4ED4 tst r3,r3
    if (!c.t) { poll(); goto L_002E4ED0; }  // 002E4ED6 bf 0x002E4ED0
    c.r[3] = 0x06096522u;  // 002E4ED8 mov.l 0x002E5080,r3
    m.st8(c.r[3], c.r[14]);  // 002E4EDA mov.b r14,@r3
    c.r[1] = 0x06096A2Eu;  // 002E4EDC mov.l 0x002E5084,r1
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E4EDE mov.w @r1,r2
    c.t = c.r[2] == c.r[8];  // 002E4EE0 cmp/eq r8,r2
    if (c.t) { goto L_002E4FD0; }  // 002E4EE2 bt 0x002E4FD0
    c.pr = 0x002E4EE8u; poll(); call(c, c.pr, 0x002E50D0u);   // 002E4EE4 bsr 0x002E50D0 ; nop
    c.t = c.r[0] == 0x1u;  // 002E4EE8 cmp/eq #1,r0
    if (c.t) { goto L_002E4FAC; }  // 002E4EEA bt 0x002E4FAC
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[11]);  // 002E4EEC mov.b @r11,r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E4EEE mov.w @r13,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 002E4EF0 mov.b @r10,r2
    c.r[0] = c.r[4];  // 002E4EF2 mov r4,r0
    c.r[3] = 0x002EC7FCu;  // 002E4EF4 mov.l 0x002E5088,r3
    c.r[2] <<= 2;  // 002E4EF6 shll2 r2
    c.r[2] += c.r[3];  // 002E4EF8 add r3,r2
    c.t = c.r[0] == 0x1u;  // 002E4EFA cmp/eq #1,r0
    m.st32(c.r[15], c.r[2]);  // 002E4EFC mov.l r2,@r15
    if (!c.t) { goto L_002E4F2C; }  // 002E4EFE bf 0x002E4F2C
    c.t = (c.r[5] & c.r[5]) == 0;  // 002E4F00 tst r5,r5
    if (!c.t) { goto L_002E4F1C; }  // 002E4F02 bf 0x002E4F1C
    c.r[3] = 0x06004E34u;  // 002E4F04 mov.l 0x002E508C,r3
    c.r[1] = 0x78u;  // 002E4F06 mov #120,r1
    c.r[15] -= 4; m.st32(c.r[15], c.r[1]);  // 002E4F08 mov.l r1,@-r15
    c.r[7] = 0x50u;  // 002E4F0A mov #80,r7
    c.r[4] = m.ld32(c.r[15] + 4);  // 002E4F0C mov.l @(4,r15),r4
    c.r[6] = 0x8u;  // 002E4F0E mov #8,r6
    c.r[5] = 0x0u;  // 002E4F10 mov #0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002E4F16u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, x); }  // 002E4F12 jsr @r3 ; mov.l @r4,r4
    c.r[15] += 4;  // 002E4F16 add #4,r15
    c.r[2] = 0x2u; goto L_002E4F72;  // 002E4F18 bra 0x002E4F72 ; mov #2,r2
L_002E4F1C:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E4F1C mov.w @r13,r1
    c.r[1] -= 4;  // 002E4F1E add #-4,r1
    m.st16(c.r[13], c.r[1]);  // 002E4F20 mov.w r1,@r13
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E4F22 mov.w @r13,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E4F24 cmp/pz r2
    if (c.t) { goto L_002E4F92; }  // 002E4F26 bt 0x002E4F92
    m.st16(c.r[13], c.r[14]); goto L_002E4F92;  // 002E4F28 bra 0x002E4F92 ; mov.w r14,@r13
L_002E4F2C:
    c.r[0] = c.r[4];  // 002E4F2C mov r4,r0
    c.t = c.r[0] == 0x2u;  // 002E4F2E cmp/eq #2,r0
    if (!c.t) { goto L_002E4F76; }  // 002E4F30 bf 0x002E4F76
    c.r[0] = 0x78u;  // 002E4F32 mov #120,r0
    c.r[3] = 0x9600u;  // 002E4F34 mov.l 0x002E5090,r3
    c.r[7] = 0x50u;  // 002E4F36 mov #80,r7
    c.r[1] = 0x06004E34u;  // 002E4F38 mov.l 0x002E508C,r1
    c.r[5] = 0x0u;  // 002E4F3A mov #0,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 002E4F3C mov.l r0,@-r15
    c.r[6] = c.r[7];  // 002E4F3E mov r7,r6
    c.r[4] = m.ld32(c.r[15] + 4);  // 002E4F40 mov.l @(4,r15),r4
    c.r[6] += 48;  // 002E4F42 add #48,r6
    c.r[4] = m.ld32(c.r[4]);  // 002E4F44 mov.l @r4,r4
    { const uint32_t x = c.r[1]; c.pr = 0x002E4F4Au; c.r[4] += c.r[3]; poll(); call(c, c.pr, x); }  // 002E4F46 jsr @r1 ; add r3,r4
    c.r[15] += 4;  // 002E4F4A add #4,r15
    c.r[0] = 0x002EC800u;  // 002E4F4C mov.l 0x002E5094,r0
    c.r[4] = c.r[12];  // 002E4F4E mov r12,r4
    c.r[5] = 0x060D3D18u;  // 002E4F50 mov.l 0x002E5098,r5
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 002E4F52 mov.b @r10,r6
    c.r[6] <<= 2;  // 002E4F54 shll2 r6
    c.r[6] = m.ld32(c.r[0] + c.r[6]);  // 002E4F56 mov.l @(r0,r6),r6
L_002E4F58:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4F58 mov.w @r6+,r2
    c.r[4] -= 2;  // 002E4F5A add #-2,r4
    m.st16(c.r[5], c.r[2]);  // 002E4F5C mov.w r2,@r5
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E4F5E tst r4,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 002E4F60 mov.w @r6+,r2
    c.r[5] += 2;  // 002E4F62 add #2,r5
    m.st16(c.r[5], c.r[2]);  // 002E4F64 mov.w r2,@r5
    { const bool k = !c.t; c.r[5] += 2; if (k) { poll(); goto L_002E4F58; } }  // 002E4F66 bf/s 0x002E4F58 ; add #2,r5
    c.r[2] = 0x3u;  // 002E4F6A mov #3,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 002E4F6C mov.b @r10,r3
    c.r[3] += 2;  // 002E4F6E add #2,r3
    m.st8(c.r[10], c.r[3]);  // 002E4F70 mov.b r3,@r10
L_002E4F72:
    m.st8(c.r[11], c.r[2]); goto L_002E4F92;  // 002E4F72 bra 0x002E4F92 ; mov.b r2,@r11
L_002E4F76:
    c.r[0] = c.r[4];  // 002E4F76 mov r4,r0
    c.t = c.r[0] == 0x3u;  // 002E4F78 cmp/eq #3,r0
    if (!c.t) { goto L_002E4F92; }  // 002E4F7A bf 0x002E4F92
    c.t = c.r[5] == c.r[12];  // 002E4F7C cmp/eq r12,r5
    if (!c.t) { goto L_002E4F84; }  // 002E4F7E bf 0x002E4F84
    m.st8(c.r[11], c.r[14]); goto L_002E4F92;  // 002E4F80 bra 0x002E4F92 ; mov.b r14,@r11
L_002E4F84:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E4F84 mov.w @r13,r1
    c.r[1] += 4;  // 002E4F86 add #4,r1
    m.st16(c.r[13], c.r[1]);  // 002E4F88 mov.w r1,@r13
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 002E4F8A mov.w @r13,r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[12];  // 002E4F8C cmp/gt r12,r2
    if (!c.t) { goto L_002E4F92; }  // 002E4F8E bf 0x002E4F92
    m.st16(c.r[13], c.r[12]);  // 002E4F90 mov.w r12,@r13
L_002E4F92:
    c.r[2] = 0x002FDF50u;  // 002E4F92 mov.l 0x002E5058,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 002E4F94 mov.b @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E4F96 tst r3,r3
    if (!c.t) { goto L_002E4FA6; }  // 002E4F98 bf 0x002E4FA6
    c.r[1] = 0x06096A30u;  // 002E4F9A mov.l 0x002E509C,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E4F9C mov.w @r1,r0
    c.t = (c.r[0] & 0xF0u) == 0;  // 002E4F9E tst #240,r0
    if (c.t) { goto L_002E4FA6; }  // 002E4FA0 bt 0x002E4FA6
    c.r[2] = 0x002FDF50u;  // 002E4FA2 mov.l 0x002E5058,r2
    m.st8(c.r[2], c.r[9]);  // 002E4FA4 mov.b r9,@r2
L_002E4FA6:
    c.r[3] = 0x06096520u;  // 002E4FA6 mov.l 0x002E507C,r3
    m.st8(c.r[3], c.r[9]); poll(); goto L_002E4ED0;  // 002E4FA8 bra 0x002E4ED0 ; mov.b r9,@r3
L_002E4FAC:
    c.r[2] = 0x060931E8u;  // 002E4FAC mov.l 0x002E5078,r2
    m.st32(c.r[2], c.r[14]);  // 002E4FAE mov.l r14,@r2
    c.r[3] = 0x06014C9Eu;  // 002E4FB0 mov.l 0x002E50A0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4FB6u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E4FB2 jsr @r3 ; mov #1,r4
L_002E4FB6:
    c.r[2] = 0x06096A30u;  // 002E4FB6 mov.l 0x002E509C,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E4FB8 mov.w @r2,r3
    c.t = (c.r[3] & c.r[8]) == 0;  // 002E4FBA tst r8,r3
    if (c.t) { poll(); goto L_002E4FB6; }  // 002E4FBC bt 0x002E4FB6
    c.r[5] = 0xAu;  // 002E4FBE mov #10,r5
    c.r[3] = 0x0600504Cu;  // 002E4FC0 mov.l 0x002E50A4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4FC6u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E4FC2 jsr @r3 ; mov #1,r4
    c.pr = 0x002E4FCAu; poll(); call(c, c.pr, 0x002E559Cu);   // 002E4FC6 bsr 0x002E559C ; nop
    c.r[3] = 0x002E6F00u;  // 002E4FCA mov.l 0x002E50A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4FD0u; c.r[4] = 0x0u; poll(); if (x == 0x002E6F00u) call(c, c.pr, 0x002E6F00u); else call(c, c.pr, x); }  // 002E4FCC jsr @r3 ; mov #0,r4
L_002E4FD0:
    c.r[2] = 0x06096500u;  // 002E4FD0 mov.l 0x002E50AC,r2
    c.r[5] = 0x14u;  // 002E4FD2 mov #20,r5
    c.r[1] = 0x0600504Cu;  // 002E4FD4 mov.l 0x002E50A4,r1
    m.st8(c.r[2], c.r[14]);  // 002E4FD6 mov.b r14,@r2
    c.r[3] = 0x060931E8u;  // 002E4FD8 mov.l 0x002E5078,r3
    m.st32(c.r[3], c.r[14]);  // 002E4FDA mov.l r14,@r3
    { const uint32_t x = c.r[1]; c.pr = 0x002E4FE0u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E4FDC jsr @r1 ; mov #1,r4
    c.r[15] += 4;  // 002E4FE0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E4FE2 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4FE4 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4FE6 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4FE8 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4FEA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4FEC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E4FEE mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { call(c, c.pr, 0x002E500Cu); return; }  // 002E4FF0 bra 0x002E500C ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s12(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E4D34u: native_002E4D34(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
