#pragma once
/**
 * @file oth2_native_game_p139_5_002e23be.hpp
 * @brief Direct native SH-2 translation for guest entry 0x002E23BE.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_5.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x002E23BE.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:254; per-operation guest PCs and source order are retained.
inline void native_002E23BE(SH2Context& c) {

    c.r[3] = 0x0u;  // 002E23BE mov #0,r3
    c.r[1] = 0x06096523u;  // 002E23C0 mov.l 0x002E2470,r1
    c.r[2] = 0x3u;  // 002E23C2 mov #3,r2
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E23C4 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E23C6 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E23C8 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 002E23CA mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 002E23CC mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 002E23CE mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 002E23D0 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 002E23D2 sts.l pr,@-r15
    c.r[15] -= 8;  // 002E23D4 add #-8,r15
    st8(c.r[15], c.r[3]);  // 002E23D6 mov.b r3,@r15
    c.pr = 0x002E23DCu; st8(c.r[1], c.r[2]); SH2_POLL(c); native_jsr(c, c.pr, 0x002E2374u); SH2_RET(c, 0x002E23DCu);  // 002E23D8 bsr 0x002E2374 ; mov.b r2,@r1
    c.r[5] = 0x060D3D18u;  // 002E23DC mov.l 0x002E2474,r5
    st32(c.r[15] + 4, c.r[5]);  // 002E23DE mov.l r5,@(4,r15)
    c.r[4] = 0x002BC880u;  // 002E23E0 mov.l 0x002E2478,r4
    c.r[3] = 0x06004108u;  // 002E23E2 mov.l 0x002E247C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E23E8u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E23E8u); }  // 002E23E4 jsr @r3 ; nop
    c.r[3] = 0x00014000u;  // 002E23E8 mov.l 0x002E2480,r3
    c.r[5] = ld32(c.r[15] + 4);  // 002E23EA mov.l @(4,r15),r5
    c.r[4] = 0x060B29CCu;  // 002E23EC mov.l 0x002E2484,r4
    c.r[2] = 0x06004108u;  // 002E23EE mov.l 0x002E247C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E23F4u; c.r[5] += c.r[3]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E23F4u); }  // 002E23F0 jsr @r2 ; add r3,r5
    c.r[3] = 0x06096514u;  // 002E23F4 mov.l 0x002E2468,r3
    c.r[4] = ld32(c.r[3]);  // 002E23F6 mov.l @r3,r4
L_002E23F8:
    c.r[2] = 0x06096514u;  // 002E23F8 mov.l 0x002E2468,r2
    c.r[1] = ld32(c.r[2]);  // 002E23FA mov.l @r2,r1
    c.t = c.r[4] == c.r[1];  // 002E23FC cmp/eq r1,r4
    if (c.t) { SH2_POLL(c); goto L_002E23F8; }  // 002E23FE bt 0x002E23F8
    c.r[0] = 0x0u;  // 002E2400 mov.l 0x002E2488,r0
    c.r[6] = 0x50u;  // 002E2402 mov #80,r6
    c.r[3] = 0x06004F00u;  // 002E2404 mov.l 0x002E246C,r3
    c.r[5] = 0x0u;  // 002E2406 mov #0,r5
    c.r[7] = 0x100u;  // 002E2408 mov.w 0x002E2448,r7
    c.r[15] -= 4; st32(c.r[15], c.r[0]);  // 002E240A mov.l r0,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E2410u; c.r[4] = c.r[5]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2410u); }  // 002E240C jsr @r3 ; mov r5,r4
    c.r[2] = 0xE0u;  // 002E2410 mov.w 0x002E244A,r2
    c.r[7] = 0x50u;  // 002E2412 mov #80,r7
    c.r[4] = 0x060D3D18u;  // 002E2414 mov.l 0x002E2474,r4
    c.r[6] = 0x8u;  // 002E2416 mov #8,r6
    c.r[3] = 0x06004E34u;  // 002E2418 mov.l 0x002E248C,r3
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E241A mov.l r2,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E2420u; c.r[5] = 0x0u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2420u); }  // 002E241C jsr @r3 ; mov #0,r5
    c.pr = 0x002E2424u; c.r[15] += 8; SH2_POLL(c); native_jsr(c, c.pr, 0x002E2C68u); SH2_RET(c, 0x002E2424u);  // 002E2420 bsr 0x002E2C68 ; add #8,r15
    c.r[3] = 0x0600A384u;  // 002E2424 mov.l 0x002E2490,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E242Au; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E242Au); }  // 002E2426 jsr @r3 ; nop
    c.r[9] = 0x06088D14u;  // 002E242A mov.l 0x002E2494,r9
    c.r[10] = 0x002FDF2Eu;  // 002E242C mov.l 0x002E2498,r10
    c.r[11] = 0x002FDF2Du;  // 002E242E mov.l 0x002E249C,r11
    c.r[12] = 0x060051F6u;  // 002E2430 mov.l 0x002E24A0,r12
    c.r[13] = 0x002FDF28u;  // 002E2432 mov.l 0x002E24A4,r13
    c.r[14] = 0x002FDF2Au;  // 002E2434 mov.l 0x002E24A8,r14
    c.r[8] = 0x1u; goto L_002E2762;  // 002E2436 bra 0x002E2762 ; mov #1,r8
L_002E243A:
    c.r[2] = 0x06096A2Eu;  // 002E243A mov.l 0x002E24AC,r2
    c.r[1] = 0xF0u;  // 002E243C mov.w 0x002E244C,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E243E mov.w @r2,r3
    c.t = c.r[3] == c.r[1];  // 002E2440 cmp/eq r1,r3
    if (!c.t) { goto L_002E24B0; }  // 002E2442 bf 0x002E24B0
    c.r[0] = 0x1u; goto L_002E27DE;  // 002E2444 bra 0x002E27DE ; mov #1,r0
L_002E24B0:
    c.r[3] = 0x06088708u;  // 002E24B0 mov.l 0x002E2580,r3
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E24B2 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E24B4 tst r1,r1
    if (!c.t) { goto L_002E24BC; }  // 002E24B6 bf 0x002E24BC
    goto L_002E2754;  // 002E24B8 bra 0x002E2754 ; nop
L_002E24BC:
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 002E24BC mov.b @r15,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E24BE tst r2,r2
    if (!c.t) { goto L_002E25BC; }  // 002E24C0 bf 0x002E25BC
    c.r[1] = 0x06096A30u;  // 002E24C2 mov.l 0x002E2584,r1
    c.r[0] = 0x800u;  // 002E24C4 mov.w 0x002E256A,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[1]);  // 002E24C6 mov.w @r1,r2
    c.t = (c.r[2] & c.r[0]) == 0;  // 002E24C8 tst r0,r2
    if (!c.t) { goto L_002E24D0; }  // 002E24CA bf 0x002E24D0
    goto L_002E2754;  // 002E24CC bra 0x002E2754 ; nop
L_002E24D0:
    st8(c.r[15], c.r[8]);  // 002E24D0 mov.b r8,@r15
    c.r[3] = 0x0u;  // 002E24D2 mov #0,r3
    c.r[4] = 0x002EC087u;  // 002E24D4 mov.l 0x002E2588,r4
    c.r[6] = 0x46u;  // 002E24D6 mov #70,r6
    st16(c.r[13], c.r[3]);  // 002E24D8 mov.w r3,@r13
    c.r[2] = c.r[3];  // 002E24DA mov r3,r2
    st16(c.r[14], c.r[2]);  // 002E24DC mov.w r2,@r14
    c.r[3] = 0x7Fu;  // 002E24DE mov #127,r3
    st8(c.r[11], c.r[3]);  // 002E24E0 mov.b r3,@r11
    c.r[2] = 0x40u;  // 002E24E2 mov #64,r2
    st8(c.r[10], c.r[2]);  // 002E24E4 mov.b r2,@r10
    { const uint32_t x = c.r[12]; c.pr = 0x002E24EAu; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E24EAu); }  // 002E24E6 jsr @r12 ; mov #110,r5
    c.r[6] = 0x5Au;  // 002E24EA mov #90,r6
    c.r[4] = 0x002EC098u;  // 002E24EC mov.l 0x002E258C,r4
    { const uint32_t x = c.r[12]; c.pr = 0x002E24F2u; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E24F2u); }  // 002E24EE jsr @r12 ; mov #110,r5
    c.r[6] = 0x78u;  // 002E24F2 mov #120,r6
    c.r[4] = 0x002EC0A0u;  // 002E24F4 mov.l 0x002E2590,r4
    { const uint32_t x = c.r[12]; c.pr = 0x002E24FAu; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E24FAu); }  // 002E24F6 jsr @r12 ; mov #110,r5
    c.r[4] = 0x002EC0BAu;  // 002E24FA mov.l 0x002E2594,r4
    c.r[6] = 0x82u;  // 002E24FC mov.w 0x002E256C,r6
    { const uint32_t x = c.r[12]; c.pr = 0x002E2502u; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2502u); }  // 002E24FE jsr @r12 ; mov #110,r5
    c.r[4] = 0x002EC0CFu;  // 002E2502 mov.l 0x002E2598,r4
    c.r[6] = 0x8Cu;  // 002E2504 mov.w 0x002E256E,r6
    { const uint32_t x = c.r[12]; c.pr = 0x002E250Au; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E250Au); }  // 002E2506 jsr @r12 ; mov #110,r5
    c.r[4] = 0x002EC0E4u;  // 002E250A mov.l 0x002E259C,r4
    c.r[6] = 0x96u;  // 002E250C mov.w 0x002E2570,r6
    { const uint32_t x = c.r[12]; c.pr = 0x002E2512u; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2512u); }  // 002E250E jsr @r12 ; mov #110,r5
    c.r[4] = 0x002EC0F8u;  // 002E2512 mov.l 0x002E25A0,r4
    c.r[6] = 0xA0u;  // 002E2514 mov.w 0x002E2572,r6
    { const uint32_t x = c.r[12]; c.pr = 0x002E251Au; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E251Au); }  // 002E2516 jsr @r12 ; mov #110,r5
    c.r[4] = 0x002EC108u;  // 002E251A mov.l 0x002E25A4,r4
    c.r[6] = 0xAAu;  // 002E251C mov.w 0x002E2574,r6
    { const uint32_t x = c.r[12]; c.pr = 0x002E2522u; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2522u); }  // 002E251E jsr @r12 ; mov #110,r5
    c.r[4] = 0x002EC118u;  // 002E2522 mov.l 0x002E25A8,r4
    c.r[6] = 0xB4u;  // 002E2524 mov.w 0x002E2576,r6
    { const uint32_t x = c.r[12]; c.pr = 0x002E252Au; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E252Au); }  // 002E2526 jsr @r12 ; mov #110,r5
    c.r[4] = 0x002EC128u;  // 002E252A mov.l 0x002E25AC,r4
    c.r[6] = 0xBEu;  // 002E252C mov.w 0x002E2578,r6
    { const uint32_t x = c.r[12]; c.pr = 0x002E2532u; c.r[5] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2532u); }  // 002E252E jsr @r12 ; mov #110,r5
    c.r[5] = 0xFFu;  // 002E2532 mov.w 0x002E257A,r5
    c.r[3] = 0x0600599Cu;  // 002E2534 mov.l 0x002E25B0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E253Au; c.r[4] = 0x7u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E253Au); }  // 002E2536 jsr @r3 ; mov #7,r4
    c.r[5] = 0xC3u;  // 002E253A mov.w 0x002E257C,r5
    c.r[2] = 0x060057FCu;  // 002E253C mov.l 0x002E25B4,r2
    c.r[4] = c.r[5];  // 002E253E mov r5,r4
    { const uint32_t x = c.r[2]; c.pr = 0x002E2544u; c.r[4] += 3; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2544u); }  // 002E2540 jsr @r2 ; add #3,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 16);  // 002E2544 mov.w @(16,r9),r0
    c.r[3] = 0x060058ACu;  // 002E2546 mov.l 0x002E25B8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E254Cu; c.r[4] = c.r[0]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E254Cu); }  // 002E2548 jsr @r3 ; mov r0,r4
    c.r[5] = 0xC3u;  // 002E254C mov.w 0x002E257C,r5
    c.r[4] = c.r[5];  // 002E254E mov r5,r4
    c.r[2] = 0x060057FCu;  // 002E2550 mov.l 0x002E25B4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2556u; c.r[4] += 51; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2556u); }  // 002E2552 jsr @r2 ; add #51,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 20);  // 002E2556 mov.w @(20,r9),r0
    c.r[3] = 0x060058ACu;  // 002E2558 mov.l 0x002E25B8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E255Eu; c.r[4] = c.r[0]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E255Eu); }  // 002E255A jsr @r3 ; mov r0,r4
    c.r[5] = 0x0u;  // 002E255E mov #0,r5
    c.r[2] = 0x0600599Cu;  // 002E2560 mov.l 0x002E25B0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2566u; c.r[4] = 0x7u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2566u); }  // 002E2562 jsr @r2 ; mov #7,r4
    goto L_002E2754;  // 002E2566 bra 0x002E2754 ; nop
L_002E25BC:
    c.r[2] = 0x06096518u;  // 002E25BC mov.l 0x002E26C4,r2
    c.r[4] = 0x180Fu;  // 002E25BE mov.w 0x002E26B4,r4
    c.r[1] = 0x002E3668u;  // 002E25C0 mov.l 0x002E26C8,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E25C6u; st32(c.r[2], c.r[8]); SH2_POLL(c); if (x == 0x002E3668u) native_jsr(c, c.pr, 0x002E3668u); else sh2_call(c, x); SH2_RET(c, 0x002E25C6u); }  // 002E25C2 jsr @r1 ; mov.l r8,@r2
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 002E25C6 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E25C8 tst r0,r0
    if (c.t) { goto L_002E2646; }  // 002E25CA bt 0x002E2646
    c.r[2] = 0x06096A2Eu;  // 002E25CC mov.l 0x002E26CC,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E25CE mov.w @r2,r3
    c.t = (c.r[3] & c.r[8]) == 0;  // 002E25D0 tst r8,r3
    if (c.t) { goto L_002E25DA; }  // 002E25D2 bt 0x002E25DA
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[11]);  // 002E25D4 mov.b @r11,r1
    c.r[1] += 1;  // 002E25D6 add #1,r1
    st8(c.r[11], c.r[1]);  // 002E25D8 mov.b r1,@r11
L_002E25DA:
    c.r[3] = 0x06096A2Eu;  // 002E25DA mov.l 0x002E26CC,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E25DC mov.w @r3,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 002E25DE tst #2,r0
    if (c.t) { goto L_002E25E8; }  // 002E25E0 bt 0x002E25E8
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[11]);  // 002E25E2 mov.b @r11,r2
    c.r[2] -= 1;  // 002E25E4 add #-1,r2
    st8(c.r[11], c.r[2]);  // 002E25E6 mov.b r2,@r11
L_002E25E8:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[11]);  // 002E25E8 mov.b @r11,r0
    c.r[0] &= 0x7Fu;  // 002E25EA and #127,r0
    st8(c.r[11], c.r[0]);  // 002E25EC mov.b r0,@r11
    c.r[2] = 0x06096A2Eu;  // 002E25EE mov.l 0x002E26CC,r2
    c.r[1] = 0x1000u;  // 002E25F0 mov.w 0x002E26B6,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E25F2 mov.w @r2,r3
    c.t = (c.r[3] & c.r[1]) == 0;  // 002E25F4 tst r1,r3
    if (c.t) { goto L_002E25FE; }  // 002E25F6 bt 0x002E25FE
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[10]);  // 002E25F8 mov.b @r10,r3
    c.r[3] -= 1;  // 002E25FA add #-1,r3
    st8(c.r[10], c.r[3]);  // 002E25FC mov.b r3,@r10
L_002E25FE:
    c.r[1] = 0x06096A2Eu;  // 002E25FE mov.l 0x002E26CC,r1
    c.r[3] = 0x800u;  // 002E2600 mov.w 0x002E26B8,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[1]);  // 002E2602 mov.w @r1,r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 002E2604 tst r3,r2
    if (c.t) { goto L_002E260E; }  // 002E2606 bt 0x002E260E
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[10]);  // 002E2608 mov.b @r10,r2
    c.r[2] += 1;  // 002E260A add #1,r2
    st8(c.r[10], c.r[2]);  // 002E260C mov.b r2,@r10
L_002E260E:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[10]);  // 002E260E mov.b @r10,r0
    c.r[3] = 0x06096A2Eu;  // 002E2610 mov.l 0x002E26CC,r3
    c.r[0] &= 0x7Fu;  // 002E2612 and #127,r0
    st8(c.r[10], c.r[0]);  // 002E2614 mov.b r0,@r10
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E2616 mov.w @r3,r0
    c.t = (c.r[0] & 0x4u) == 0;  // 002E2618 tst #4,r0
    if (c.t) { goto L_002E262C; }  // 002E261A bt 0x002E262C
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[13]);  // 002E261C mov.w @r13,r2
    c.r[2] -= 1;  // 002E261E add #-1,r2
    st16(c.r[13], c.r[2]);  // 002E2620 mov.w r2,@r13
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[13]);  // 002E2622 mov.w @r13,r1
    c.t = (int32_t)c.r[1] >= 0;  // 002E2624 cmp/pz r1
    if (c.t) { goto L_002E262C; }  // 002E2626 bt 0x002E262C
    c.r[1] = 0xDBu;  // 002E2628 mov.w 0x002E26BA,r1
    st16(c.r[13], c.r[1]);  // 002E262A mov.w r1,@r13
L_002E262C:
    c.r[3] = 0x06096A2Eu;  // 002E262C mov.l 0x002E26CC,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E262E mov.w @r3,r0
    c.t = (c.r[0] & 0x8u) == 0;  // 002E2630 tst #8,r0
    if (c.t) { goto L_002E2646; }  // 002E2632 bt 0x002E2646
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[13]);  // 002E2634 mov.w @r13,r2
    c.r[2] += 1;  // 002E2636 add #1,r2
    st16(c.r[13], c.r[2]);  // 002E2638 mov.w r2,@r13
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[13]);  // 002E263A mov.w @r13,r1
    c.r[2] = 0xDCu;  // 002E263C mov.w 0x002E26BC,r2
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[2];  // 002E263E cmp/ge r2,r1
    if (!c.t) { goto L_002E2646; }  // 002E2640 bf 0x002E2646
    c.r[0] = 0x0u;  // 002E2642 mov #0,r0
    st16(c.r[13], c.r[0]);  // 002E2644 mov.w r0,@r13
L_002E2646:
    c.r[3] = 0x06096A30u;  // 002E2646 mov.l 0x002E26D0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E2648 mov.w @r3,r0
    c.t = (c.r[0] & 0x40u) == 0;  // 002E264A tst #64,r0
    if (c.t) { goto L_002E265A; }  // 002E264C bt 0x002E265A
    c.r[5] = 0x10u;  // 002E264E mov #16,r5
    c.r[2] = 0x06014CA2u;  // 002E2650 mov.l 0x002E26D4,r2
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[10]);  // 002E2652 mov.b @r10,r7
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[11]);  // 002E2654 mov.b @r11,r6
    { const uint32_t x = c.r[2]; c.pr = 0x002E265Au; c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E265Au); }  // 002E2656 jsr @r2 ; mov.w @r13,r4
L_002E265A:
    c.r[2] = 0x06096A30u;  // 002E265A mov.l 0x002E26D0,r2
    c.r[1] = 0x200u;  // 002E265C mov.w 0x002E26BE,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E265E mov.w @r2,r3
    c.t = (c.r[3] & c.r[1]) == 0;  // 002E2660 tst r1,r3
    if (c.t) { goto L_002E2674; }  // 002E2662 bt 0x002E2674
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E2664 mov.w @r14,r3
    c.r[3] -= 1;  // 002E2666 add #-1,r3
    st16(c.r[14], c.r[3]);  // 002E2668 mov.w r3,@r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E266A mov.w @r14,r0
    c.t = (int32_t)c.r[0] >= 0;  // 002E266C cmp/pz r0
    if (c.t) { goto L_002E2674; }  // 002E266E bt 0x002E2674
    c.r[0] = 0xEu;  // 002E2670 mov #14,r0
    st16(c.r[14], c.r[0]);  // 002E2672 mov.w r0,@r14
L_002E2674:
    c.r[2] = 0x06096A30u;  // 002E2674 mov.l 0x002E26D0,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E2676 mov.w @r2,r3
    c.r[1] = 0x100u;  // 002E2678 mov.w 0x002E26C0,r1
    c.t = (c.r[3] & c.r[1]) == 0;  // 002E267A tst r1,r3
    if (c.t) { goto L_002E2690; }  // 002E267C bt 0x002E2690
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E267E mov.w @r14,r3
    c.r[3] += 1;  // 002E2680 add #1,r3
    st16(c.r[14], c.r[3]);  // 002E2682 mov.w r3,@r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 002E2684 mov.w @r14,r0
    c.r[3] = 0xFu;  // 002E2686 mov #15,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 002E2688 cmp/ge r3,r0
    if (!c.t) { goto L_002E2690; }  // 002E268A bf 0x002E2690
    c.r[0] = 0x0u;  // 002E268C mov #0,r0
    st16(c.r[14], c.r[0]);  // 002E268E mov.w r0,@r14
L_002E2690:
    c.r[3] = 0x06096A30u;  // 002E2690 mov.l 0x002E26D0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E2692 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E2694 tst #16,r0
    if (c.t) { goto L_002E26A2; }  // 002E2696 bt 0x002E26A2
    c.r[2] = 0x06014ABCu;  // 002E2698 mov.l 0x002E26D8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E269Eu; c.r[4] = (uint32_t)(int16_t)ld16(c.r[14]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E269Eu); }  // 002E269A jsr @r2 ; mov.w @r14,r4
    c.r[3] = 0x06088B01u;  // 002E269E mov.l 0x002E26DC,r3
    st8(c.r[3], c.r[8]);  // 002E26A0 mov.b r8,@r3
L_002E26A2:
    c.r[2] = 0x06096A30u;  // 002E26A2 mov.l 0x002E26D0,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E26A4 mov.w @r2,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 002E26A6 tst #32,r0
    if (c.t) { goto L_002E26B0; }  // 002E26A8 bt 0x002E26B0
    c.r[3] = 0x06014C64u;  // 002E26AA mov.l 0x002E26E0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E26B0u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E26B0u); }  // 002E26AC jsr @r3 ; nop
L_002E26B0:
    goto L_002E26E4;  // 002E26B0 bra 0x002E26E4 ; nop
L_002E26E4:
    c.r[2] = 0x0600599Cu;  // 002E26E4 mov.l 0x002E27F8,r2
    c.r[5] = 0xFu;  // 002E26E6 mov #15,r5
    { const uint32_t x = c.r[2]; c.pr = 0x002E26ECu; c.r[4] = 0x7u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E26ECu); }  // 002E26E8 jsr @r2 ; mov #7,r4
    c.r[3] = 0x060057FCu;  // 002E26EC mov.l 0x002E27FC,r3
    c.r[5] = 0x54u;  // 002E26EE mov #84,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002E26F4u; c.r[4] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E26F4u); }  // 002E26F0 jsr @r3 ; mov #110,r4
    c.r[2] = 0x060056DCu;  // 002E26F4 mov.l 0x002E2800,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E26FAu; c.r[4] = (uint32_t)(int16_t)ld16(c.r[13]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E26FAu); }  // 002E26F6 jsr @r2 ; mov.w @r13,r4
    c.r[3] = 0x060055FCu;  // 002E26FA mov.l 0x002E2804,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2700u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2700u); }  // 002E26FC jsr @r3 ; nop
    c.r[2] = 0x060055FCu;  // 002E2700 mov.l 0x002E2804,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2706u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2706u); }  // 002E2702 jsr @r2 ; nop
    c.r[3] = 0x060055FCu;  // 002E2706 mov.l 0x002E2804,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E270Cu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E270Cu); }  // 002E2708 jsr @r3 ; nop
    c.r[2] = 0x06005620u;  // 002E270C mov.l 0x002E2808,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E2712u; c.r[4] = (uint32_t)(int8_t)ld8(c.r[11]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2712u); }  // 002E270E jsr @r2 ; mov.b @r11,r4
    c.r[3] = 0x060055FCu;  // 002E2712 mov.l 0x002E2804,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2718u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2718u); }  // 002E2714 jsr @r3 ; nop
    c.r[2] = 0x060055FCu;  // 002E2718 mov.l 0x002E2804,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E271Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E271Eu); }  // 002E271A jsr @r2 ; nop
    c.r[3] = 0x06005620u;  // 002E271E mov.l 0x002E2808,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2724u; c.r[4] = (uint32_t)(int8_t)ld8(c.r[10]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2724u); }  // 002E2720 jsr @r3 ; mov.b @r10,r4
    c.r[2] = 0x060057FCu;  // 002E2724 mov.l 0x002E27FC,r2
    c.r[5] = 0x68u;  // 002E2726 mov #104,r5
    { const uint32_t x = c.r[2]; c.pr = 0x002E272Cu; c.r[4] = 0x6Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E272Cu); }  // 002E2728 jsr @r2 ; mov #110,r4
    c.r[3] = 0x06005620u;  // 002E272C mov.l 0x002E2808,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2732u; c.r[4] = (uint32_t)(int16_t)ld16(c.r[14]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2732u); }  // 002E272E jsr @r3 ; mov.w @r14,r4
    c.r[5] = 0x0u;  // 002E2732 mov #0,r5
    c.r[2] = 0x0600599Cu;  // 002E2734 mov.l 0x002E27F8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E273Au; c.r[4] = 0x7u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E273Au); }  // 002E2736 jsr @r2 ; mov #7,r4
    c.r[2] = 0x06096A30u;  // 002E273A mov.l 0x002E280C,r2
    c.r[1] = 0x400u;  // 002E273C mov.w 0x002E27F2,r1
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E273E mov.w @r2,r3
    c.t = (c.r[3] & c.r[1]) == 0;  // 002E2740 tst r1,r3
    if (c.t) { goto L_002E2754; }  // 002E2742 bt 0x002E2754
    c.r[0] = 0x74u;  // 002E2744 mov #116,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[9]);  // 002E2746 mov.w @(r0,r9),r3
    c.r[0] = 0x72u;  // 002E2748 mov #114,r0
    st16(c.r[0] + c.r[9], c.r[3]);  // 002E274A mov.w r3,@(r0,r9)
    c.r[0] = 0x78u;  // 002E274C mov #120,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[9]);  // 002E274E mov.w @(r0,r9),r2
    c.r[0] = 0x76u;  // 002E2750 mov #118,r0
    st16(c.r[0] + c.r[9], c.r[2]);  // 002E2752 mov.w r2,@(r0,r9)
L_002E2754:
    c.r[3] = 0x06014D08u;  // 002E2754 mov.l 0x002E2810,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E275Au; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E275Au); }  // 002E2756 jsr @r3 ; mov #1,r4
L_002E275A:
    c.r[3] = 0x06096518u;  // 002E275A mov.l 0x002E2814,r3
    c.r[0] = ld32(c.r[3]);  // 002E275C mov.l @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E275E tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E275A; }  // 002E2760 bf 0x002E275A
L_002E2762:
    c.r[3] = 0x06096A30u;  // 002E2762 mov.l 0x002E280C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E2764 mov.w @r3,r0
    c.t = (c.r[0] & 0x80u) == 0;  // 002E2766 tst #128,r0
    if (!c.t) { goto L_002E276E; }  // 002E2768 bf 0x002E276E
    SH2_POLL(c); goto L_002E243A;  // 002E276A bra 0x002E243A ; nop
L_002E276E:
    c.r[3] = 0x0606520Cu;  // 002E276E mov.l 0x002E2818,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2774u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2774u); }  // 002E2770 jsr @r3 ; nop
    c.r[5] = 0x060D3D18u;  // 002E2774 mov.l 0x002E281C,r5
    c.r[4] = 0x002BFC80u;  // 002E2776 mov.l 0x002E2820,r4
    c.r[2] = 0x06004108u;  // 002E2778 mov.l 0x002E2824,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E277Eu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E277Eu); }  // 002E277A jsr @r2 ; nop
    c.r[2] = 0x0609BA70u;  // 002E277E mov.l 0x002E2828,r2
    c.r[1] = 0x0609650Cu;  // 002E2780 mov.l 0x002E282C,r1
    c.r[3] = ld32(c.r[2]);  // 002E2782 mov.l @r2,r3
    c.r[2] = 0x0609651Cu;  // 002E2784 mov.l 0x002E2834,r2
    st32(c.r[1], c.r[3]);  // 002E2786 mov.l r3,@r1
    c.r[3] = 0x0609BA74u;  // 002E2788 mov.l 0x002E2830,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E278A mov.w @r3,r0
    c.r[1] = 0x060085A8u;  // 002E278C mov.l 0x002E2838,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E2792u; st16(c.r[2], c.r[0]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2792u); }  // 002E278E jsr @r1 ; mov.w r0,@r2
    c.r[3] = 0x0600444Eu;  // 002E2792 mov.l 0x002E283C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E2798u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E2798u); }  // 002E2794 jsr @r3 ; nop
    c.r[1] = 0x06096520u;  // 002E2798 mov.l 0x002E2840,r1
    st8(c.r[1], c.r[8]);  // 002E279A mov.b r8,@r1
L_002E279C:
    c.r[3] = 0x06096520u;  // 002E279C mov.l 0x002E2840,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E279E mov.b @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E27A0 tst r2,r2
    if (!c.t) { SH2_POLL(c); goto L_002E279C; }  // 002E27A2 bf 0x002E279C
L_002E27A4:
    c.r[1] = 0x06096520u;  // 002E27A4 mov.l 0x002E2840,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[1]);  // 002E27A6 mov.b @r1,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E27A8 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E27A4; }  // 002E27AA bf 0x002E27A4
    c.r[0] = 0x06096514u;  // 002E27AC mov.l 0x002E2844,r0
    c.r[4] = ld32(c.r[0]);  // 002E27AE mov.l @r0,r4
L_002E27B0:
    c.r[3] = 0x06096514u;  // 002E27B0 mov.l 0x002E2844,r3
    c.r[2] = ld32(c.r[3]);  // 002E27B2 mov.l @r3,r2
    c.t = c.r[4] == c.r[2];  // 002E27B4 cmp/eq r2,r4
    if (c.t) { SH2_POLL(c); goto L_002E27B0; }  // 002E27B6 bt 0x002E27B0
    c.r[4] = 0x060D3D18u;  // 002E27B8 mov.l 0x002E281C,r4
    c.r[14] = 0x50u;  // 002E27BA mov #80,r14
    c.r[3] = 0x06004E34u;  // 002E27BC mov.l 0x002E2848,r3
    c.r[6] = 0x0u;  // 002E27BE mov #0,r6
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E27C0 mov.l r14,@-r15
    c.r[7] = c.r[14];  // 002E27C2 mov r14,r7
    { const uint32_t x = c.r[3]; c.pr = 0x002E27C8u; c.r[5] = c.r[6]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E27C8u); }  // 002E27C4 jsr @r3 ; mov r6,r5
    c.r[7] = 0xB0u;  // 002E27C8 mov.w 0x002E27F4,r7
    c.r[6] = c.r[14];  // 002E27CA mov r14,r6
    c.r[2] = 0x06004ECAu;  // 002E27CC mov.l 0x002E284C,r2
    c.r[15] += 4;  // 002E27CE add #4,r15
    c.r[5] = c.r[14];  // 002E27D0 mov r14,r5
    { const uint32_t x = c.r[2]; c.pr = 0x002E27D6u; c.r[4] = 0x0u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E27D6u); }  // 002E27D2 jsr @r2 ; mov #0,r4
    c.r[3] = 0x2u;  // 002E27D6 mov #2,r3
    c.r[2] = 0x06096523u;  // 002E27D8 mov.l 0x002E2850,r2
    c.r[0] = 0x0u;  // 002E27DA mov #0,r0
    st8(c.r[2], c.r[3]);  // 002E27DC mov.b r3,@r2
L_002E27DE:
    c.r[15] += 8;  // 002E27DE add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E27E0 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 002E27E2 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 002E27E4 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 002E27E6 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 002E27E8 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 002E27EA mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 002E27EC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E27EE rts ; mov.l @r15+,r14
}

} // namespace thor::probe
