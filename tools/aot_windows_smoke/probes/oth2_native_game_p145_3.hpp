#pragma once
/**
 * @file oth2_native_game_p145_3.hpp
 * @brief Mechanical native translations for P145 packet 3.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p145_0605C9FC.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x06054360.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06054360(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06054360 mov.l r14,@-r15
    c.r[0] = 0x13u;  // 06054362 mov #19,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06054364 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06054366 mov r4,r13
    c.r[14] = 0xD4u;  // 06054368 mov.w 0x06054418,r14
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0605436A sts.l pr,@-r15
    c.r[15] -= 4;  // 0605436C add #-4,r15
    c.r[14] += c.r[13];  // 0605436E add r13,r14
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06054370 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06054372 cmp/eq #-1,r0
    if (!c.t) { goto L_060543D4; }  // 06054374 bf 0x060543D4
    c.r[3] = 0x06088B0Au;  // 06054376 mov.l 0x06054428,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06054378 mov.w @r3,r0
    c.t = (c.r[0] & 0x3u) == 0;  // 0605437A tst #3,r0
    if (c.t) { goto L_06054382; }  // 0605437C bt 0x06054382
    goto L_06054474;  // 0605437E bra 0x06054474 ; nop
L_06054382:
    c.r[0] = 0x58u;  // 06054382 mov #88,r0
    c.r[14] = 0x0600406Cu;  // 06054384 mov.l 0x0605442C,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06054386 mov.w @(r0,r13),r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06054388 shar r2
    c.r[0] = 0x5Au;  // 0605438A mov #90,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0605438C mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605438E mov.w @(r0,r13),r5
    { const uint32_t x = c.r[14]; c.pr = 0x06054394u; c.r[4] = 0x28u; SH2_POLL(c); if (x == 0x0600406Cu) native_jsr(c, c.pr, 0x0600406Cu); else sh2_call(c, x); SH2_RET(c, 0x06054394u); }  // 06054390 jsr @r14 ; mov #40,r4
    c.r[15] -= 4; st32(c.r[15], c.r[0]);  // 06054394 mov.l r0,@-r15
    c.r[0] = 0x5Au;  // 06054396 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06054398 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[14]; c.pr = 0x0605439Eu; c.r[4] = 0x32u; SH2_POLL(c); if (x == 0x0600406Cu) native_jsr(c, c.pr, 0x0600406Cu); else sh2_call(c, x); SH2_RET(c, 0x0605439Eu); }  // 0605439A jsr @r14 ; mov #50,r4
    c.r[15] -= 4; st32(c.r[15], c.r[0]);  // 0605439E mov.l r0,@-r15
    c.r[0] = 0x58u;  // 060543A0 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 060543A2 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[14]; c.pr = 0x060543A8u; c.r[4] = 0x3Cu; SH2_POLL(c); if (x == 0x0600406Cu) native_jsr(c, c.pr, 0x0600406Cu); else sh2_call(c, x); SH2_RET(c, 0x060543A8u); }  // 060543A4 jsr @r14 ; mov #60,r4
    c.r[6] = ld32(c.r[15]); c.r[15] += 4;  // 060543A8 mov.l @r15+,r6
    c.r[5] = c.r[0];  // 060543AA mov r0,r5
    c.r[3] = 0x0601CB3Eu;  // 060543AC mov.l 0x06054430,r3
    c.r[4] = c.r[13];  // 060543AE mov r13,r4
    { const uint32_t x = c.r[3]; c.pr = 0x060543B4u; c.r[7] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); if (x == 0x0601CB3Eu) native_jsr(c, c.pr, 0x0601CB3Eu); else sh2_call(c, x); SH2_RET(c, 0x060543B4u); }  // 060543B0 jsr @r3 ; mov.l @r15+,r7
    c.r[4] = c.r[0];  // 060543B4 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 060543B6 tst r4,r4
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_06054474; } }  // 060543B8 bt/s 0x06054474 ; add #4,r15
    c.r[3] = 0x06088B0Au;  // 060543BC mov.l 0x06054428,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060543BE mov.w @r3,r0
    c.t = (c.r[0] & 0x7u) == 0;  // 060543C0 tst #7,r0
    if (!c.t) { goto L_06054474; }  // 060543C2 bf 0x06054474
    c.r[3] = 0x06013924u;  // 060543C4 mov.l 0x06054424,r3
    c.r[6] = 0x1Eu;  // 060543C6 mov #30,r6
    c.r[5] = 0x20u;  // 060543C8 mov #32,r5
    c.r[15] += 4;  // 060543CA add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060543CC lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060543CE mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: native_jsr(c, c.pr, 0x06013924u); return; default: sh2_call(c, x); return; } }  // 060543D0 jmp @r3 ; mov.l @r15+,r14
L_060543D4:
    c.r[3] = 0x0601C558u;  // 060543D4 mov.l 0x06054434,r3
    c.r[5] = 0x3u;  // 060543D6 mov #3,r5
    c.r[4] = c.r[14];  // 060543D8 mov r14,r4
    { const uint32_t x = c.r[3]; c.pr = 0x060543DEu; c.r[4] += 26; SH2_POLL(c); if (x == 0x0601C558u) native_jsr(c, c.pr, 0x0601C558u); else sh2_call(c, x); SH2_RET(c, 0x060543DEu); }  // 060543DA jsr @r3 ; add #26,r4
    c.r[0] = 0x13u;  // 060543DE mov #19,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060543E0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060543E2 tst r0,r0
    if (c.t) { goto L_06054406; }  // 060543E4 bt 0x06054406
    c.r[3] = 0xCu;  // 060543E6 mov #12,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060543E8 mov.w @(24,r14),r0
    c.r[0] -= 4;  // 060543EA add #-4,r0
    st16(c.r[14] + 24, c.r[0]);  // 060543EC mov.w r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060543EE mov.w @(24,r14),r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 060543F0 cmp/gt r3,r0
    if (c.t) { goto L_0605446C; }  // 060543F2 bt 0x0605446C
    c.r[1] = 0xFFFFFFFFu;  // 060543F4 mov #-1,r1
    c.r[0] = 0x13u;  // 060543F6 mov #19,r0
    st8(c.r[0] + c.r[14], c.r[1]);  // 060543F8 mov.b r1,@(r0,r14)
    c.r[2] = 0x0u;  // 060543FA mov #0,r2
    c.r[0] = 0xB0u;  // 060543FC mov.w 0x06054416,r0
    st32(c.r[0] + c.r[13], c.r[2]);  // 060543FE mov.l r2,@(r0,r13)
    c.r[0] += 4;  // 06054400 add #4,r0
    st32(c.r[0] + c.r[13], c.r[2]); goto L_0605446C;  // 06054402 bra 0x0605446C ; mov.l r2,@(r0,r13)
L_06054406:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06054406 mov.w @(24,r14),r0
    c.r[3] = 0xB4u;  // 06054408 mov.w 0x0605441A,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0605440A cmp/ge r3,r0
    if (c.t) { goto L_06054438; }  // 0605440C bt 0x06054438
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0605440E mov.w @(24,r14),r0
    c.r[0] += 6;  // 06054410 add #6,r0
    st16(c.r[14] + 24, c.r[0]); goto L_0605446C;  // 06054412 bra 0x0605446C ; mov.w r0,@(24,r14)
L_06054438:
    c.r[1] = 0x1u;  // 06054438 mov #1,r1
    c.r[0] = 0x13u;  // 0605443A mov #19,r0
    st8(c.r[0] + c.r[14], c.r[1]);  // 0605443C mov.b r1,@(r0,r14)
    c.r[4] = ld32(c.r[14]);  // 0605443E mov.l @r14,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06054440 tst r4,r4
    if (c.t) { goto L_0605446C; }  // 06054442 bt 0x0605446C
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06054444 mov.w @r4,r0
    c.t = c.r[0] == 0x31u;  // 06054446 cmp/eq #49,r0
    if (!c.t) { goto L_0605446C; }  // 06054448 bf 0x0605446C
    c.r[4] = ld32(c.r[14]);  // 0605444A mov.l @r14,r4
    c.r[5] = 0xD4u;  // 0605444C mov.w 0x06054552,r5
    c.r[5] += c.r[4];  // 0605444E add r4,r5
    c.r[5] = ld32(c.r[5]);  // 06054450 mov.l @r5,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 06054452 tst r5,r5
    if (c.t) { goto L_06054460; }  // 06054454 bt 0x06054460
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5]);  // 06054456 mov.w @r5,r0
    c.t = c.r[0] == 0x31u;  // 06054458 cmp/eq #49,r0
    if (!c.t) { goto L_06054460; }  // 0605445A bf 0x06054460
    c.r[3] = 0x8u; goto L_06054462;  // 0605445C bra 0x06054462 ; mov #8,r3
L_06054460:
    c.r[3] = 0x2u;  // 06054460 mov #2,r3
L_06054462:
    st32(c.r[15], c.r[3]);  // 06054462 mov.l r3,@r15
    c.r[6] = 0x06085EE0u;  // 06054464 mov.l 0x06054558,r6
    c.r[2] = 0x0601BF98u;  // 06054466 mov.l 0x0605455C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605446Cu; c.r[5] = c.r[3]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0605446Cu); }  // 06054468 jsr @r2 ; mov r3,r5
L_0605446C:
    c.r[0] = 0x50u;  // 0605446C mov #80,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605446E mov.w @(r0,r13),r3
    c.r[3] += 1;  // 06054470 add #1,r3
    st16(c.r[0] + c.r[13], c.r[3]);  // 06054472 mov.w r3,@(r0,r13)
L_06054474:
    c.r[15] += 4;  // 06054474 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06054476 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06054478 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605447A rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0605DA7A.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0605DA7A(SH2Context& c) {
    c.r[0] = 0x20u;  // 0605DA7A mov #32,r0
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0605DA7C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0605DA7E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0605DA80 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0605DA82 mov r4,r13
    c.r[14] = 0xD4u;  // 0605DA84 mov.w 0x0605DB12,r14
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0605DA86 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0605DA88 mov.l r10,@-r15
    c.r[14] += c.r[13];  // 0605DA8A add r13,r14
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0605DA8C mov.l r9,@-r15
    c.r[11] = 0x0u;  // 0605DA8E mov #0,r11
    c.r[10] = 0xB4u;  // 0605DA90 mov.w 0x0605DB14,r10
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0605DA92 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0605DA94 sts.l pr,@-r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605DA96 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0605DA98 tst r3,r3
    { const bool k = !c.t; c.r[12] = c.r[11]; if (k) { goto L_0605DAEA; } }  // 0605DA9A bf/s 0x0605DAEA ; mov r11,r12
    c.r[4] = 0xF0u;  // 0605DA9E mov.w 0x0605DB16,r4
    c.r[3] = 0x06019344u;  // 0605DAA0 mov.l 0x0605DB1C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DAA6u; SH2_POLL(c); if (x == 0x06019344u) native_jsr(c, c.pr, 0x06019344u); else sh2_call(c, x); SH2_RET(c, 0x0605DAA6u); }  // 0605DAA2 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605DAA6 tst r0,r0
    { const bool k = c.t; c.r[4] = c.r[0]; if (k) { goto L_0605DAEA; } }  // 0605DAA8 bt/s 0x0605DAEA ; mov r0,r4
    c.r[2] = 0x0605DCCEu;  // 0605DAAC mov.l 0x0605DB20,r2
    c.r[3] = 0xFFFFFFFEu;  // 0605DAAE mov #-2,r3
    c.r[0] = 0xB4u;  // 0605DAB0 mov.w 0x0605DB14,r0
    st16(c.r[4], c.r[3]);  // 0605DAB2 mov.w r3,@r4
    c.r[3] = 0x0605DCAEu;  // 0605DAB4 mov.l 0x0605DB24,r3
    c.r[4] += 2;  // 0605DAB6 add #2,r4
    st32(c.r[14] + 28, c.r[4]);  // 0605DAB8 mov.l r4,@(28,r14)
    st32(c.r[0] + c.r[13], c.r[2]);  // 0605DABA mov.l r2,@(r0,r13)
    c.r[0] -= 4;  // 0605DABC add #-4,r0
    st32(c.r[0] + c.r[13], c.r[3]);  // 0605DABE mov.l r3,@(r0,r13)
    c.r[3] = 0x0601C534u;  // 0605DAC0 mov.l 0x0605DB28,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DAC6u; c.r[4] = ld32(c.r[14] + 28); SH2_POLL(c); if (x == 0x0601C534u) native_jsr(c, c.pr, 0x0601C534u); else sh2_call(c, x); SH2_RET(c, 0x0605DAC6u); }  // 0605DAC2 jsr @r3 ; mov.l @(28,r14),r4
    c.r[9] = 0x9u;  // 0605DAC6 mov #9,r9
    c.r[8] = 0x168u;  // 0605DAC8 mov.w 0x0605DB18,r8
L_0605DACA:
    c.r[6] = c.r[12];  // 0605DACA mov r12,r6
    c.r[2] = 0x0601C53Au;  // 0605DACC mov.l 0x0605DB2C,r2
    c.r[5] = 0x0u;  // 0605DACE mov #0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605DAD4u; c.r[4] = ld32(c.r[14] + 28); SH2_POLL(c); if (x == 0x0601C53Au) native_jsr(c, c.pr, 0x0601C53Au); else sh2_call(c, x); SH2_RET(c, 0x0605DAD4u); }  // 0605DAD0 jsr @r2 ; mov.l @(28,r14),r4
    c.r[12] += 40;  // 0605DAD4 add #40,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[10];  // 0605DAD6 cmp/gt r10,r12
    if (!c.t) { goto L_0605DADC; }  // 0605DAD8 bf 0x0605DADC
    c.r[12] -= c.r[8];  // 0605DADA sub r8,r12
L_0605DADC:
    c.r[9] -= 1; c.t = c.r[9] == 0;  // 0605DADC dt r9
    if (!c.t) { SH2_POLL(c); goto L_0605DACA; }  // 0605DADE bf 0x0605DACA
    c.r[0] = 0x41u;  // 0605DAE0 mov #65,r0
    c.r[3] = 0x7Cu;  // 0605DAE2 mov #124,r3
    st16(c.r[14] + 24, c.r[0]);  // 0605DAE4 mov.w r0,@(24,r14)
    c.r[0] += 63;  // 0605DAE6 add #63,r0
    st16(c.r[0] + c.r[13], c.r[3]);  // 0605DAE8 mov.w r3,@(r0,r13)
L_0605DAEA:
    c.r[0] = 0x20u;  // 0605DAEA mov #32,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605DAEC mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x63u;  // 0605DAEE cmp/eq #99,r0
    if (!c.t) { goto L_0605DB3E; }  // 0605DAF0 bf 0x0605DB3E
    c.r[2] = 0x30u;  // 0605DAF2 mov #48,r2
    c.r[0] = 0x5Du;  // 0605DAF4 mov #93,r0
    st8(c.r[0] + c.r[13], c.r[2]);  // 0605DAF6 mov.b r2,@(r0,r13)
    c.r[3] = ld32(c.r[14] + 28);  // 0605DAF8 mov.l @(28,r14),r3
    c.r[3] -= 2;  // 0605DAFA add #-2,r3
    st16(c.r[3], c.r[11]);  // 0605DAFC mov.w r11,@r3
    c.r[3] = 0x060917B6u;  // 0605DAFE mov.l 0x0605DB30,r3
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0605DB00 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0605DB02 tst r1,r1
    if (!c.t) { goto L_0605DB38; }  // 0605DB04 bf 0x0605DB38
    c.r[2] = 0x06005CB6u;  // 0605DB06 mov.l 0x0605DB34,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605DB0Cu; c.r[4] = 0x6Du; SH2_POLL(c); if (x == 0x06005CB6u) native_jsr(c, c.pr, 0x06005CB6u); else sh2_call(c, x); SH2_RET(c, 0x0605DB0Cu); }  // 0605DB08 jsr @r2 ; mov #109,r4
    goto L_0605DB3E;  // 0605DB0C bra 0x0605DB3E ; nop
L_0605DB38:
    c.r[2] = 0x1u;  // 0605DB38 mov #1,r2
    c.r[0] = 0x2Eu;  // 0605DB3A mov #46,r0
    st8(c.r[0] + c.r[14], c.r[2]);  // 0605DB3C mov.b r2,@(r0,r14)
L_0605DB3E:
    c.r[0] = 0x2Eu;  // 0605DB3E mov #46,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605DB40 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0605DB42 tst r1,r1
    if (c.t) { goto L_0605DB58; }  // 0605DB44 bt 0x0605DB58
    c.r[3] = 0x060917B6u;  // 0605DB46 mov.l 0x0605DC6C,r3
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0605DB48 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0605DB4A tst r1,r1
    if (!c.t) { goto L_0605DB58; }  // 0605DB4C bf 0x0605DB58
    c.r[2] = 0x06005CB6u;  // 0605DB4E mov.l 0x0605DC70,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605DB54u; c.r[4] = 0x6Du; SH2_POLL(c); if (x == 0x06005CB6u) native_jsr(c, c.pr, 0x06005CB6u); else sh2_call(c, x); SH2_RET(c, 0x0605DB54u); }  // 0605DB50 jsr @r2 ; mov #109,r4
    c.r[0] = 0x2Eu;  // 0605DB54 mov #46,r0
    st8(c.r[0] + c.r[14], c.r[11]);  // 0605DB56 mov.b r11,@(r0,r14)
L_0605DB58:
    c.r[4] = 0x06088B0Au;  // 0605DB58 mov.l 0x0605DC74,r4
    c.r[0] = 0x20u;  // 0605DB5A mov #32,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605DB5C mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0605DB5E add #1,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0605DB60 mov.w r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0605DB62 exts.w r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[10];  // 0605DB64 cmp/ge r10,r3
    if (c.t) { goto L_0605DBDE; }  // 0605DB66 bt 0x0605DBDE
    c.r[0] = 0x20u;  // 0605DB68 mov #32,r0
    c.r[2] = 0x5Fu;  // 0605DB6A mov #95,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605DB6C mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605DB6E cmp/ge r2,r3
    if (c.t) { goto L_0605DBAE; }  // 0605DB70 bt 0x0605DBAE
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 0605DB72 mov.w @r4,r0
    c.t = (c.r[0] & 0x12u) == 0;  // 0605DB74 tst #18,r0
    if (!c.t) { goto L_0605DB80; }  // 0605DB76 bf 0x0605DB80
    c.r[3] = 0x0601C638u;  // 0605DB78 mov.l 0x0605DC78,r3
    c.r[5] = 0x2u;  // 0605DB7A mov #2,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605DB80u; c.r[4] = ld32(c.r[14] + 28); SH2_POLL(c); if (x == 0x0601C638u) native_jsr(c, c.pr, 0x0601C638u); else sh2_call(c, x); SH2_RET(c, 0x0605DB80u); }  // 0605DB7C jsr @r3 ; mov.l @(28,r14),r4
L_0605DB80:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0605DB80 mov.w @(24,r14),r0
    c.r[3] = 0x384u;  // 0605DB82 mov.w 0x0605DC5C,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0605DB84 cmp/ge r3,r0
    { const bool k = c.t; c.r[5] = 0x1u; if (k) { goto L_0605DB90; } }  // 0605DB86 bt/s 0x0605DB90 ; mov #1,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0605DB8A mov.w @(24,r14),r0
    c.r[0] += 4;  // 0605DB8C add #4,r0
    st16(c.r[14] + 24, c.r[0]);  // 0605DB8E mov.w r0,@(24,r14)
L_0605DB90:
    c.r[3] = 0x0601C594u;  // 0605DB90 mov.l 0x0605DC7C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DB96u; c.r[4] = ld32(c.r[14] + 28); SH2_POLL(c); if (x == 0x0601C594u) native_jsr(c, c.pr, 0x0601C594u); else sh2_call(c, x); SH2_RET(c, 0x0605DB96u); }  // 0605DB92 jsr @r3 ; mov.l @(28,r14),r4
    c.r[5] = 0x2u;  // 0605DB96 mov #2,r5
    c.r[4] = ld32(c.r[14] + 28);  // 0605DB98 mov.l @(28,r14),r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605DB9A lds.l @r15+,pr
    c.r[2] = 0x0601C558u;  // 0605DB9C mov.l 0x0605DC80,r2
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0605DB9E mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0605DBA0 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0605DBA2 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0605DBA4 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0605DBA6 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0605DBA8 mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601C558u: native_jsr(c, c.pr, 0x0601C558u); return; default: sh2_call(c, x); return; } }  // 0605DBAA jmp @r2 ; mov.l @r15+,r14
L_0605DBAE:
    c.r[1] = 0x7u;  // 0605DBAE mov #7,r1
    c.r[0] = 0x21Cu;  // 0605DBB0 mov.w 0x0605DC5E,r0
    st16(c.r[14] + 12, c.r[0]);  // 0605DBB2 mov.w r0,@(12,r14)
    c.r[0] = 0xB4u;  // 0605DBB4 mov.w 0x0605DC60,r0
    st32(c.r[0] + c.r[13], c.r[11]);  // 0605DBB6 mov.l r11,@(r0,r13)
    c.r[0] -= 4;  // 0605DBB8 add #-4,r0
    st32(c.r[0] + c.r[13], c.r[11]);  // 0605DBBA mov.l r11,@(r0,r13)
    c.r[0] = 0x58u;  // 0605DBBC mov #88,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605DBBE mov.w @(r0,r13),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 0605DBC0 cmp/gt r1,r3
    if (!c.t) { goto L_0605DC94; }  // 0605DBC2 bf 0x0605DC94
    c.r[0] = 0x58u;  // 0605DBC4 mov #88,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605DBC6 mov.w @(r0,r13),r2
    c.r[2] -= 6;  // 0605DBC8 add #-6,r2
    st16(c.r[0] + c.r[13], c.r[2]);  // 0605DBCA mov.w r2,@(r0,r13)
    c.r[0] = 0x5Au;  // 0605DBCC mov #90,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605DBCE mov.w @(r0,r13),r3
    c.r[3] += c.r[1];  // 0605DBD0 add r1,r3
    st16(c.r[0] + c.r[13], c.r[3]);  // 0605DBD2 mov.w r3,@(r0,r13)
    c.r[0] = 0x50u;  // 0605DBD4 mov #80,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605DBD6 mov.w @(r0,r13),r2
    c.r[2] += 1;  // 0605DBD8 add #1,r2
    st16(c.r[0] + c.r[13], c.r[2]); goto L_0605DC94;  // 0605DBDA bra 0x0605DC94 ; mov.w r2,@(r0,r13)
L_0605DBDE:
    c.r[0] = 0x5Au;  // 0605DBDE mov #90,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605DBE0 mov.w @(r0,r13),r2
    c.r[2] -= 5;  // 0605DBE2 add #-5,r2
    st16(c.r[0] + c.r[13], c.r[2]);  // 0605DBE4 mov.w r2,@(r0,r13)
    c.r[0] = 0x50u;  // 0605DBE6 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605DBE8 mov.w @(r0,r13),r3
    c.r[3] += 1;  // 0605DBEA add #1,r3
    st16(c.r[0] + c.r[13], c.r[3]);  // 0605DBEC mov.w r3,@(r0,r13)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4]);  // 0605DBEE mov.w @r4,r0
    c.t = (c.r[0] & 0x3u) == 0;  // 0605DBF0 tst #3,r0
    if (!c.t) { goto L_0605DC2C; }  // 0605DBF2 bf 0x0605DC2C
    c.r[2] = 0xFFFFFE16u;  // 0605DBF4 mov.w 0x0605DC62,r2
    c.r[0] = 0x20u;  // 0605DBF6 mov #32,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605DBF8 mov.w @(r0,r14),r3
    c.r[3] <<= 2;  // 0605DBFA shll2 r3
    c.r[3] += c.r[2];  // 0605DBFC add r2,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0605DBFE mov.l r3,@-r15
    c.r[3] = 0x06009F44u;  // 0605DC00 mov.l 0x0605DC84,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DC06u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0605DC06u); }  // 0605DC02 jsr @r3 ; nop
    c.r[6] = 0x1Fu;  // 0605DC06 mov #31,r6
    c.r[2] = 0x06009F44u;  // 0605DC08 mov.l 0x0605DC84,r2
    c.r[6] &= c.r[0];  // 0605DC0A and r0,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0605DC10u; c.r[15] -= 4; st32(c.r[15], c.r[6]); SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0605DC10u); }  // 0605DC0C jsr @r2 ; mov.l r6,@-r15
    c.r[5] = 0xFFFFFF6Au;  // 0605DC10 mov.w 0x0605DC64,r5
    c.r[4] = c.r[13];  // 0605DC12 mov r13,r4
    c.r[7] = 0x400u;  // 0605DC14 mov.w 0x0605DC66,r7
    c.r[0] &= 0xFFu;  // 0605DC16 and #255,r0
    c.r[3] = 0x0601CC22u;  // 0605DC18 mov.l 0x0605DC88,r3
    c.r[5] += c.r[0];  // 0605DC1A add r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605DC20u; c.r[6] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); if (x == 0x0601CC22u) native_jsr(c, c.pr, 0x0601CC22u); else sh2_call(c, x); SH2_RET(c, 0x0605DC20u); }  // 0605DC1C jsr @r3 ; mov.l @r15+,r6
    c.r[2] = 0x06013924u;  // 0605DC20 mov.l 0x0605DC8C,r2
    c.r[15] += 4;  // 0605DC22 add #4,r15
    c.r[6] = 0x20u;  // 0605DC24 mov #32,r6
    c.r[5] = 0x36u;  // 0605DC26 mov #54,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605DC2Cu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0605DC2Cu); }  // 0605DC28 jsr @r2 ; mov r13,r4
L_0605DC2C:
    c.r[0] = 0x80u;  // 0605DC2C mov.w 0x0605DC68,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0605DC2E mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x2u;  // 0605DC30 cmp/eq #2,r0
    if (!c.t) { goto L_0605DC42; }  // 0605DC32 bf 0x0605DC42
    c.r[2] = 0x06013924u;  // 0605DC34 mov.l 0x0605DC8C,r2
    c.r[6] = 0x20u;  // 0605DC36 mov #32,r6
    c.r[5] = 0x23u;  // 0605DC38 mov #35,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605DC3Eu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x0605DC3Eu); }  // 0605DC3A jsr @r2 ; mov r13,r4
    c.r[0] = 0x2Fu;  // 0605DC3E mov #47,r0
    st8(c.r[0] + c.r[14], c.r[11]);  // 0605DC40 mov.b r11,@(r0,r14)
L_0605DC42:
    c.r[6] = 0x0u;  // 0605DC42 mov #0,r6
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605DC44 lds.l @r15+,pr
    c.r[5] = 0x2u;  // 0605DC46 mov #2,r5
    c.r[3] = 0x0601A854u;  // 0605DC48 mov.l 0x0605DC90,r3
    c.r[4] = c.r[13];  // 0605DC4A mov r13,r4
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC4C mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC4E mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC50 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC52 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC54 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC56 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601A854u: native_jsr(c, c.pr, 0x0601A854u); return; default: sh2_call(c, x); return; } }  // 0605DC58 jmp @r3 ; mov.l @r15+,r14
L_0605DC94:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605DC94 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC96 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC98 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC9A mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC9C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0605DC9E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0605DCA0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605DCA2 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
