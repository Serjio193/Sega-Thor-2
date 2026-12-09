/// @file standalone_0th2_p120_147_s158_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 158.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06013D96.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06013D96([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x54u;  // 06013D96 mov #84,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06013D98 mov.l r14,@-r15
    c.r[3] = 0x28u;  // 06013D9A mov #40,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06013D9C mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06013D9E mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06013DA0 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06013DA2 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06013DA4 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06013DA6 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06013DA8 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06013DAA sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 06013DAC sts.l macl,@-r15
    c.r[15] -= 4;  // 06013DAE add #-4,r15
    c.r[13] = 0xD4u;  // 06013DB0 mov.w 0x06013DF0,r13
    c.r[13] += c.r[14];  // 06013DB2 add r14,r13
    c.r[12] = m.ld32(c.r[13]);  // 06013DB4 mov.l @r13,r12
    c.r[10] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013DB6 mov.w @(r0,r14),r10
    c.r[9] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06013DB8 exts.w r10,r9
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[3];  // 06013DBA cmp/ge r3,r9
    { const bool k = !c.t; c.r[4] = 0x1u; if (k) { goto L_06013DCA; } }  // 06013DBC bf/s 0x06013DCA ; mov #1,r4
    c.r[1] = 0x2Du;  // 06013DC0 mov #45,r1
    c.t = (int32_t)c.r[9] > (int32_t)c.r[1];  // 06013DC2 cmp/gt r1,r9
    if (c.t) { goto L_06013DCA; }  // 06013DC4 bt 0x06013DCA
    c.r[3] = 0x06088AECu;  // 06013DC6 mov.l 0x06013E08,r3
    m.st8(c.r[3], c.r[4]);  // 06013DC8 mov.b r4,@r3
L_06013DCA:
    c.r[5] = 0x0u;  // 06013DCA mov #0,r5
    c.r[0] = 0x7Eu;  // 06013DCC mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013DCE mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 06013DD0 cmp/eq #0,r0
    { const bool k = c.t; c.r[11] = 0x2u; if (k) { goto L_06013E0C; } }  // 06013DD2 bt/s 0x06013E0C ; mov #2,r11
    c.t = c.r[0] == 0x1u;  // 06013DD6 cmp/eq #1,r0
    if (c.t) { goto L_06013E7C; }  // 06013DD8 bt 0x06013E7C
    c.t = c.r[0] == 0x2u;  // 06013DDA cmp/eq #2,r0
    if (!c.t) { goto L_06013DE2; }  // 06013DDC bf 0x06013DE2
    goto L_06013F1A;  // 06013DDE bra 0x06013F1A ; nop
L_06013DE2:
    c.t = c.r[0] == 0x9u;  // 06013DE2 cmp/eq #9,r0
    if (!c.t) { goto L_06013DEA; }  // 06013DE4 bf 0x06013DEA
    goto L_06014012;  // 06013DE6 bra 0x06014012 ; nop
L_06013DEA:
    goto L_06014030;  // 06013DEA bra 0x06014030 ; nop
L_06013E0C:
    c.r[3] = m.ld32(c.r[14] + 8);  // 06013E0C mov.l @(8,r14),r3
    c.t = (c.r[3] & c.r[4]) == 0;  // 06013E0E tst r4,r3
    if (!c.t) { goto L_06013E26; }  // 06013E10 bf 0x06013E26
    c.r[0] = 0x40u;  // 06013E12 mov #64,r0
    c.r[2] = m.ld32(c.r[14] + 56);  // 06013E14 mov.l @(56,r14),r2
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06013E16 mov.l @(r0,r14),r3
    c.r[2] += c.r[3];  // 06013E18 add r3,r2
    c.r[0] = 0x44u;  // 06013E1A mov #68,r0
    m.st32(c.r[14] + 56, c.r[2]);  // 06013E1C mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06013E1E mov.l @(r0,r14),r3
    c.r[1] = m.ld32(c.r[14] + 60);  // 06013E20 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 06013E22 add r3,r1
    m.st32(c.r[14] + 60, c.r[1]);  // 06013E24 mov.l r1,@(60,r14)
L_06013E26:
    c.r[0] = 0xC8u;  // 06013E26 mov.w 0x06013F2A,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06013E28 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06013E2A tst r2,r2
    if (c.t) { goto L_06013E56; }  // 06013E2C bt 0x06013E56
    c.r[0] = 0xC8u;  // 06013E2E mov.w 0x06013F2A,r0
    c.r[3] = 0x06088D14u;  // 06013E30 mov.l 0x06013F38,r3
    c.r[5] = m.ld32(c.r[0] + c.r[14]);  // 06013E32 mov.l @(r0,r14),r5
    c.t = c.r[5] == c.r[3];  // 06013E34 cmp/eq r3,r5
    if (!c.t) { goto L_06013E56; }  // 06013E36 bf 0x06013E56
    c.r[2] = 0x060917B6u;  // 06013E38 mov.l 0x06013F3C,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06013E3A mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013E3C tst r1,r1
    if (!c.t) { goto L_06013E56; }  // 06013E3E bf 0x06013E56
    c.r[0] = 0x060917B7u;  // 06013E40 mov.l 0x06013F40,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06013E42 mov.b @r0,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013E44 tst r1,r1
    if (!c.t) { goto L_06013E56; }  // 06013E46 bf 0x06013E56
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 7);  // 06013E48 mov.b @(7,r5),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06013E4A tst #16,r0
    if (!c.t) { goto L_06013E56; }  // 06013E4C bf 0x06013E56
    c.r[0] = 0x7Eu;  // 06013E4E mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06013E50 mov.w r4,@(r0,r14)
    c.r[0] += 86;  // 06013E52 add #86,r0
    m.st32(c.r[0] + c.r[14], c.r[5]);  // 06013E54 mov.l r5,@(r0,r14)
L_06013E56:
    c.r[1] = m.ld32(c.r[14] + 12);  // 06013E56 mov.l @(12,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013E58 tst r1,r1
    if (c.t) { goto L_06013E60; }  // 06013E5A bt 0x06013E60
    goto L_06014030;  // 06013E5C bra 0x06014030 ; nop
L_06013E60:
    c.r[3] = 0x80000000u;  // 06013E60 mov.l 0x06013F44,r3
    c.r[0] = 0xBCu;  // 06013E62 mov.w 0x06013F2C,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06013E64 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06013E66 tst r3,r2
    if (!c.t) { goto L_06013E6E; }  // 06013E68 bf 0x06013E6E
    goto L_06014030;  // 06013E6A bra 0x06014030 ; nop
L_06013E6E:
    c.r[2] = 0x9u;  // 06013E6E mov #9,r2
    c.r[0] = 0x7Eu;  // 06013E70 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06013E72 mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06013E74 mov.b @(7,r14),r0
    c.r[0] |= 0x11u;  // 06013E76 or #17,r0
    m.st8(c.r[14] + 7, c.r[0]); goto L_06014030;  // 06013E78 bra 0x06014030 ; mov.b r0,@(7,r14)
L_06013E7C:
    m.st32(c.r[14] + 48, c.r[5]);  // 06013E7C mov.l r5,@(48,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06013E7E mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 06013E80 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06013E82 mov.w @(16,r12),r0
    c.r[5] = c.r[0];  // 06013E84 mov r0,r5
    c.r[5] -= c.r[3];  // 06013E86 sub r3,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06013E88 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 06013E8A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06013E8C mov.w @(20,r12),r0
    c.r[4] = c.r[0];  // 06013E8E mov r0,r4
    c.r[4] -= c.r[3];  // 06013E90 sub r3,r4
    c.r[3] = 0x0606BFBCu;  // 06013E92 mov.l 0x06013F48,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013E98u; poll(); if (x == 0x0606BFBCu) call(c, c.pr, 0x0606BFBCu); else call(c, c.pr, x); }  // 06013E94 jsr @r3 ; nop
    c.r[2] = 0xFFFFFF4Cu;  // 06013E98 mov.w 0x06013F2E,r2
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06013E9A exts.w r0,r0
    c.r[3] = 0x0606BEACu;  // 06013E9C mov.l 0x06013F4C,r3
    c.r[0] += c.r[2];  // 06013E9E add r2,r0
    c.r[0] <<= 16;  // 06013EA0 shll16 r0
    m.st32(c.r[13] + 4, c.r[0]);  // 06013EA2 mov.l r0,@(4,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06013EA4 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06013EA6 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06013EA8 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06013EAA mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06013EAC mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 06013EAE mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06013EB0 mov.w @(16,r12),r0
    { const uint32_t x = c.r[3]; c.pr = 0x06013EB6u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06013EB2 jsr @r3 ; mov r0,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06013EB6 exts.w r10,r3
    m.st16(c.r[13] + 8, c.r[0]);  // 06013EB8 mov.w r0,@(8,r13)
    c.r[5] = c.r[12];  // 06013EBA mov r12,r5
    c.r[0] = 0x7Eu;  // 06013EBC mov #126,r0
    c.r[3] <<= 2;  // 06013EBE shll2 r3
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06013EC0 mov.w r11,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06013EC2 mov.b @(7,r14),r0
    c.r[0] |= 0x49u;  // 06013EC4 or #73,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 06013EC6 mov.b r0,@(7,r14)
    c.r[0] = 0x28u;  // 06013EC8 mov #40,r0
    m.st16(c.r[13] + 10, c.r[0]);  // 06013ECA mov.w r0,@(10,r13)
    c.r[0] = 0x06083228u;  // 06013ECC mov.l 0x06013F50,r0
    c.r[2] = m.ld32(c.r[0] + c.r[3]);  // 06013ECE mov.l @(r0,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x06013ED4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 06013ED0 jsr @r2 ; mov r14,r4
    c.r[3] = 0x060181E4u;  // 06013ED4 mov.l 0x06013F54,r3
    c.r[0] = 0x76u;  // 06013ED6 mov #118,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06013EDCu; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); if (x == 0x060181E4u) call(c, c.pr, 0x060181E4u); else call(c, c.pr, x); }  // 06013ED8 jsr @r3 ; mov.w @(r0,r14),r4
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[11];  // 06013EDC cmp/ge r11,r9
    if (!c.t) { goto L_06013EEE; }  // 06013EDE bf 0x06013EEE
    c.r[3] = 0x27u;  // 06013EE0 mov #39,r3
    c.t = (int32_t)c.r[9] > (int32_t)c.r[3];  // 06013EE2 cmp/gt r3,r9
    if (c.t) { goto L_06013EEE; }  // 06013EE4 bt 0x06013EEE
    c.r[4] = 0xFEu;  // 06013EE6 mov.w 0x06013F30,r4
    c.r[3] = 0x06005CB6u;  // 06013EE8 mov.l 0x06013F58,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013EEEu; c.r[4] += c.r[10]; poll(); if (x == 0x06005CB6u) call(c, c.pr, 0x06005CB6u); else call(c, c.pr, x); }  // 06013EEA jsr @r3 ; add r10,r4
L_06013EEE:
    c.r[2] = 0x3Du;  // 06013EEE mov #61,r2
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[2];  // 06013EF0 cmp/ge r2,r9
    if (!c.t) { goto L_06013EFC; }  // 06013EF2 bf 0x06013EFC
    c.r[4] = 0xE9u;  // 06013EF4 mov.w 0x06013F32,r4
    c.r[1] = 0x06005CB6u;  // 06013EF6 mov.l 0x06013F58,r1
    { const uint32_t x = c.r[1]; c.pr = 0x06013EFCu; c.r[4] += c.r[10]; poll(); if (x == 0x06005CB6u) call(c, c.pr, 0x06005CB6u); else call(c, c.pr, x); }  // 06013EF8 jsr @r1 ; add r10,r4
L_06013EFC:
    c.r[5] = 0xB4u;  // 06013EFC mov.w 0x06013F34,r5
    c.r[15] += 4;  // 06013EFE add #4,r15
    c.r[3] = 0x06013924u;  // 06013F00 mov.l 0x06013F5C,r3
    c.r[6] = 0x20u;  // 06013F02 mov #32,r6
    c.r[4] = 0x06088D14u;  // 06013F04 mov.l 0x06013F38,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06013F06 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06013F08 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013F0A mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013F0C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013F0E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013F10 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013F12 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06013F14 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: tail(c, 0x06013924u); return; default: tail(c, x); return; } }  // 06013F16 jmp @r3 ; mov.l @r15+,r14
L_06013F1A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 06013F1A mov.w @(10,r13),r0
    c.r[0] -= 1;  // 06013F1C add #-1,r0
    m.st16(c.r[13] + 10, c.r[0]);  // 06013F1E mov.w r0,@(10,r13)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06013F20 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06013F22 tst r0,r0
    if (!c.t) { goto L_06013F60; }  // 06013F24 bf 0x06013F60
    m.st16(c.r[14], c.r[5]); goto L_06014030;  // 06013F26 bra 0x06014030 ; mov.w r5,@r14
L_06013F60:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 06013F60 mov.w @(10,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06013F62 shar r0
    c.r[5] = c.r[0];  // 06013F64 mov r0,r5
    c.r[5] += 5;  // 06013F66 add #5,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06013F68 mov.w @(8,r13),r0
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06013F6A exts.w r5,r4
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[4];  // 06013F6C cmp/ge r4,r0
    if (c.t) { goto L_06013F78; }  // 06013F6E bt 0x06013F78
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06013F70 mov.w @(8,r13),r0
    c.r[0] += 1;  // 06013F72 add #1,r0
    m.st16(c.r[13] + 8, c.r[0]); goto L_06013F84;  // 06013F74 bra 0x06013F84 ; mov.w r0,@(8,r13)
L_06013F78:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06013F78 mov.w @(8,r13),r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[4];  // 06013F7A cmp/gt r4,r0
    if (!c.t) { goto L_06013F84; }  // 06013F7C bf 0x06013F84
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06013F7E mov.w @(8,r13),r0
    c.r[0] -= 1;  // 06013F80 add #-1,r0
    m.st16(c.r[13] + 8, c.r[0]);  // 06013F82 mov.w r0,@(8,r13)
L_06013F84:
    c.r[3] = 0x00110000u;  // 06013F84 mov.l 0x06014178,r3
    c.r[2] = m.ld32(c.r[13] + 4);  // 06013F86 mov.l @(4,r13),r2
    c.r[1] = 0x00B40000u;  // 06013F88 mov.l 0x0601417C,r1
    c.r[2] += c.r[3];  // 06013F8A add r3,r2
    m.st32(c.r[13] + 4, c.r[2]);  // 06013F8C mov.l r2,@(4,r13)
    c.r[0] = c.r[2];  // 06013F8E mov r2,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[1];  // 06013F90 cmp/gt r1,r0
    if (!c.t) { goto L_06013F9C; }  // 06013F92 bf 0x06013F9C
    c.r[2] = 0x01680000u;  // 06013F94 mov.l 0x06014180,r2
    c.r[0] = m.ld32(c.r[13] + 4);  // 06013F96 mov.l @(4,r13),r0
    c.r[0] -= c.r[2];  // 06013F98 sub r2,r0
    m.st32(c.r[13] + 4, c.r[0]);  // 06013F9A mov.l r0,@(4,r13)
L_06013F9C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06013F9C mov.w @(8,r13),r0
    c.r[8] = c.r[0];  // 06013F9E mov r0,r8
    c.r[3] = 0x06077988u;  // 06013FA0 mov.l 0x06014184,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013FA6u; c.r[4] = m.ld32(c.r[13] + 4); poll(); if (x == 0x06077988u) call(c, c.pr, 0x06077988u); else call(c, c.pr, x); }  // 06013FA2 jsr @r3 ; mov.l @(4,r13),r4
    c.macl = c.r[8] * c.r[0];  // 06013FA6 mul.l r0,r8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06013FA8 mov.w @(16,r12),r0
    c.r[8] = c.macl;  // 06013FAA sts macl,r8
    c.r[3] = 0x06077948u;  // 06013FAC mov.l 0x06014188,r3
    c.r[8] >>= 16;  // 06013FAE shlr16 r8
    c.r[8] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06013FB0 exts.w r8,r8
    c.r[0] += c.r[8];  // 06013FB2 add r8,r0
    m.st16(c.r[15], c.r[0]);  // 06013FB4 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 06013FB6 mov.w @(8,r13),r0
    c.r[8] = c.r[0];  // 06013FB8 mov r0,r8
    { const uint32_t x = c.r[3]; c.pr = 0x06013FBEu; c.r[4] = m.ld32(c.r[13] + 4); poll(); if (x == 0x06077948u) call(c, c.pr, 0x06077948u); else call(c, c.pr, x); }  // 06013FBA jsr @r3 ; mov.l @(4,r13),r4
    c.macl = c.r[8] * c.r[0];  // 06013FBE mul.l r0,r8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06013FC0 mov.w @(20,r12),r0
    c.r[8] = c.macl;  // 06013FC2 sts macl,r8
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06013FC4 mov.w @r15,r3
    c.r[4] = c.r[0];  // 06013FC6 mov r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06013FC8 mov.w @(16,r14),r0
    c.r[8] >>= 16;  // 06013FCA shlr16 r8
    c.r[8] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06013FCC exts.w r8,r8
    c.r[4] += c.r[8];  // 06013FCE add r8,r4
    c.r[3] -= c.r[0];  // 06013FD0 sub r0,r3
    c.r[0] = 0x38u;  // 06013FD2 mov #56,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06013FD4 mov.w r3,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06013FD6 mov.w @(20,r14),r0
    c.r[4] -= c.r[0];  // 06013FD8 sub r0,r4
    c.r[0] = 0x3Cu;  // 06013FDA mov #60,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06013FDC mov.w r4,@(r0,r14)
    c.r[0] = 0x58u;  // 06013FDE mov #88,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013FE0 mov.w @(r0,r14),r3
    c.r[3] -= 4;  // 06013FE2 add #-4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06013FE4 mov.w r3,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013FE6 mov #90,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06013FE8 mov.w @(r0,r14),r2
    c.r[2] -= 4;  // 06013FEA add #-4,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06013FEC mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06013FEE mov.w @(24,r14),r0
    c.r[3] = c.r[0];  // 06013FF0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 24);  // 06013FF2 mov.w @(24,r12),r0
    c.r[0] += 64;  // 06013FF4 add #64,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06013FF6 cmp/gt r0,r3
    if (!c.t) { goto L_06014000; }  // 06013FF8 bf 0x06014000
    c.r[3] = 0xFFFFFFFEu;  // 06013FFA mov #-2,r3
    c.r[0] = 0x34u; goto L_0601402E;  // 06013FFC bra 0x0601402E ; mov #52,r0
L_06014000:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06014000 mov.w @(24,r14),r0
    c.r[3] = c.r[0];  // 06014002 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 24);  // 06014004 mov.w @(24,r12),r0
    c.r[0] += 62;  // 06014006 add #62,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06014008 cmp/ge r0,r3
    if (c.t) { goto L_06014030; }  // 0601400A bt 0x06014030
    c.r[0] = 0x34u;  // 0601400C mov #52,r0
    m.st16(c.r[0] + c.r[14], c.r[11]); goto L_06014030;  // 0601400E bra 0x06014030 ; mov.w r11,@(r0,r14)
L_06014012:
    c.r[0] = 0x5Au;  // 06014012 mov #90,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06014014 mov.w @(r0,r14),r4
    c.r[4] -= 8;  // 06014016 add #-8,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06014018 exts.w r4,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[11];  // 0601401A cmp/ge r11,r3
    { const bool k = c.t; c.r[0] = 0x58u; if (k) { goto L_06014022; } }  // 0601401C bt/s 0x06014022 ; mov #88,r0
    m.st16(c.r[14], c.r[5]);  // 06014020 mov.w r5,@r14
L_06014022:
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06014022 mov.w r4,@(r0,r14)
    c.r[0] = 0x5Au;  // 06014024 mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06014026 mov.w r4,@(r0,r14)
    c.r[0] = 0x3Cu;  // 06014028 mov #60,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601402A mov.w @(r0,r14),r3
    c.r[3] += 2;  // 0601402C add #2,r3
L_0601402E:
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0601402E mov.w r3,@(r0,r14)
L_06014030:
    c.r[15] += 4;  // 06014030 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06014032 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06014034 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06014036 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06014038 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601403A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601403C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601403E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06014040 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06014042 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s158(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06013D96u: native_06013D96(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
