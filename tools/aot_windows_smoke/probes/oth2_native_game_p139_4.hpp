#pragma once
/**
 * @file oth2_native_game_p139_4.hpp
 * @brief Direct native SH-2 translation for guest entry 0x002E92C4.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_4.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x002E92C4.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_001.cpp:3727; per-operation guest PCs and source order are retained.
inline void native_002E92C4(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E92C4 mov.l r14,@-r15
    c.r[7] = 0x40u;  // 002E92C6 mov #64,r7
    c.r[4] = 0x97u;  // 002E92C8 mov.w 0x002E93DC,r4
    c.r[6] = 0x7Fu;  // 002E92CA mov #127,r6
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E92CC mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E92CE mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 002E92D0 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 002E92D2 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 002E92D4 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 002E92D6 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 002E92D8 sts.l pr,@-r15
    c.r[15] -= 8;  // 002E92DA add #-8,r15
    c.r[12] = 0x0608C0D4u;  // 002E92DC mov.l 0x002E93E8,r12
    c.r[9] = 0x06014CA2u;  // 002E92DE mov.l 0x002E93EC,r9
    { const uint32_t x = c.r[9]; c.pr = 0x002E92E4u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E92E4u); }  // 002E92E0 jsr @r9 ; mov #32,r5
    c.r[3] = 0x06014D08u;  // 002E92E4 mov.l 0x002E93F0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E92EAu; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E92EAu); }  // 002E92E6 jsr @r3 ; mov #1,r4
    c.pr = 0x002E92EEu; SH2_POLL(c); native_jsr(c, c.pr, 0x002E8596u); SH2_RET(c, 0x002E92EEu);  // 002E92EA bsr 0x002E8596 ; nop
    c.pr = 0x002E92F2u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E92F2u);  // 002E92EE bsr 0x002E85D0 ; nop
    c.r[8] = 0x1u;  // 002E92F2 mov #1,r8
    c.r[2] = 0x06096520u;  // 002E92F4 mov.l 0x002E93F4,r2
    c.r[3] = 0x002EA15Cu;  // 002E92F6 mov.l 0x002E93F8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E92FCu; st8(c.r[2], c.r[8]); SH2_POLL(c); if (x == 0x002EA15Cu) native_jsr(c, c.pr, 0x002EA15Cu); else sh2_call(c, x); SH2_RET(c, 0x002E92FCu); }  // 002E92F8 jsr @r3 ; mov.b r8,@r2
L_002E92FC:
    c.r[3] = 0x06096520u;  // 002E92FC mov.l 0x002E93F4,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E92FE mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E9300 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E92FC; }  // 002E9302 bf 0x002E92FC
    c.r[4] = 0x002ECA24u;  // 002E9304 mov.l 0x002E93FC,r4
    c.r[1] = 0x1u;  // 002E9306 mov #1,r1
    c.r[3] = 0x002E73FCu;  // 002E9308 mov.l 0x002E9400,r3
    c.r[7] = 0x7u;  // 002E930A mov #7,r7
    c.r[15] -= 4; st32(c.r[15], c.r[1]);  // 002E930C mov.l r1,@-r15
    c.r[6] = 0x30u;  // 002E930E mov #48,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E9314u; c.r[5] = 0xCu; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9314u); }  // 002E9310 jsr @r3 ; mov #12,r5
    c.r[4] = 0x002ECCAEu;  // 002E9314 mov.l 0x002E9404,r4
    c.r[2] = 0x2u;  // 002E9316 mov #2,r2
    c.r[3] = 0x002E73FCu;  // 002E9318 mov.l 0x002E9400,r3
    c.r[7] = 0x6u;  // 002E931A mov #6,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E931C mov.l r2,@-r15
    c.r[6] = 0x20u;  // 002E931E mov #32,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E9324u; c.r[5] = 0x6Cu; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9324u); }  // 002E9320 jsr @r3 ; mov #108,r5
    c.r[4] = 0x002ECCC0u;  // 002E9324 mov.l 0x002E9408,r4
    c.r[2] = 0x2u;  // 002E9326 mov #2,r2
    c.r[3] = 0x002E73FCu;  // 002E9328 mov.l 0x002E9400,r3
    c.r[7] = 0x4u;  // 002E932A mov #4,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E932C mov.l r2,@-r15
    c.r[6] = 0x74u;  // 002E932E mov #116,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E9334u; c.r[5] = 0x68u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9334u); }  // 002E9330 jsr @r3 ; mov #104,r5
    c.r[6] = 0xC8u;  // 002E9334 mov.w 0x002E93DE,r6
    c.r[2] = 0x2u;  // 002E9336 mov #2,r2
    c.r[4] = 0x002ECD34u;  // 002E9338 mov.l 0x002E940C,r4
    c.r[7] = 0x5u;  // 002E933A mov #5,r7
    c.r[3] = 0x002E73FCu;  // 002E933C mov.l 0x002E9400,r3
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E933E mov.l r2,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E9344u; c.r[5] = 0x38u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E9344u); }  // 002E9340 jsr @r3 ; mov #56,r5
    c.r[2] = 0x002EABBAu;  // 002E9344 mov.l 0x002E9410,r2
    c.r[15] += 16;  // 002E9346 add #16,r15
    { const uint32_t x = c.r[2]; c.pr = 0x002E934Cu; c.r[4] = 0x0u; SH2_POLL(c); if (x == 0x002EABBAu) native_jsr(c, c.pr, 0x002EABBAu); else sh2_call(c, x); SH2_RET(c, 0x002E934Cu); }  // 002E9348 jsr @r2 ; mov #0,r4
    c.r[3] = 0x002FDF44u;  // 002E934C mov.l 0x002E9414,r3
    c.r[5] = 0x30u;  // 002E934E mov #48,r5
    st32(c.r[3], c.r[0]);  // 002E9350 mov.l r0,@r3
    c.pr = 0x002E9356u; c.r[4] = 0x0u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E95AAu); SH2_RET(c, 0x002E9356u);  // 002E9352 bsr 0x002E95AA ; mov #0,r4
    c.r[5] = 0x44u;  // 002E9356 mov #68,r5
    c.pr = 0x002E935Cu; c.r[4] = 0x1u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E95AAu); SH2_RET(c, 0x002E935Cu);  // 002E9358 bsr 0x002E95AA ; mov #1,r4
    c.r[5] = 0x58u;  // 002E935C mov #88,r5
    c.pr = 0x002E9362u; c.r[4] = 0x2u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E95AAu); SH2_RET(c, 0x002E9362u);  // 002E935E bsr 0x002E95AA ; mov #2,r4
    c.r[3] = 0x002EABBAu;  // 002E9362 mov.l 0x002E9410,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E9368u; c.r[4] = 0x1u; SH2_POLL(c); if (x == 0x002EABBAu) native_jsr(c, c.pr, 0x002EABBAu); else sh2_call(c, x); SH2_RET(c, 0x002E9368u); }  // 002E9364 jsr @r3 ; mov #1,r4
    c.r[2] = 0x002FDF44u;  // 002E9368 mov.l 0x002E9414,r2
    st32(c.r[2], c.r[0]);  // 002E936A mov.l r0,@r2
    c.r[10] = 0x84u;  // 002E936C mov.w 0x002E93E0,r10
    c.r[5] = c.r[10];  // 002E936E mov r10,r5
    c.pr = 0x002E9374u; c.r[4] = 0x3u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E95AAu); SH2_RET(c, 0x002E9374u);  // 002E9370 bsr 0x002E95AA ; mov #3,r4
    c.r[5] = 0x98u;  // 002E9374 mov.w 0x002E93E2,r5
    c.pr = 0x002E937Au; c.r[4] = 0x4u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E95AAu); SH2_RET(c, 0x002E937Au);  // 002E9376 bsr 0x002E95AA ; mov #4,r4
    c.r[5] = 0xACu;  // 002E937A mov.w 0x002E93E4,r5
    c.pr = 0x002E9380u; c.r[4] = 0x5u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E95AAu); SH2_RET(c, 0x002E9380u);  // 002E937C bsr 0x002E95AA ; mov #5,r4
    c.r[2] = 0x002EAD24u;  // 002E9380 mov.l 0x002E9418,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E9386u; SH2_POLL(c); if (x == 0x002EAD24u) native_jsr(c, c.pr, 0x002EAD24u); else sh2_call(c, x); SH2_RET(c, 0x002E9386u); }  // 002E9382 jsr @r2 ; nop
    c.r[14] = c.r[0];  // 002E9386 mov r0,r14
    c.r[11] = 0x06088B0Au;  // 002E9388 mov.l 0x002E941C,r11
    c.r[13] = 0x0u;  // 002E938A mov #0,r13
    c.pr = 0x002E9390u; st16(c.r[11], c.r[13]); SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E9390u);  // 002E938C bsr 0x002E85D0 ; mov.w r13,@r11
    c.r[2] = 0x06096520u;  // 002E9390 mov.l 0x002E93F4,r2
    st8(c.r[2], c.r[8]);  // 002E9392 mov.b r8,@r2
L_002E9394:
    c.r[3] = 0x06096520u;  // 002E9394 mov.l 0x002E93F4,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E9396 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E9398 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E9394; }  // 002E939A bf 0x002E9394
L_002E939C:
    c.r[3] = 0x06096520u;  // 002E939C mov.l 0x002E93F4,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E939E mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E93A0 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E939C; }  // 002E93A2 bf 0x002E939C
    c.r[1] = 0x06096522u;  // 002E93A4 mov.l 0x002E9420,r1
    st8(c.r[1], c.r[13]);  // 002E93A6 mov.b r13,@r1
    c.r[2] = 0x06096A2Eu;  // 002E93A8 mov.l 0x002E9424,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E93AA mov.w @r2,r3
    c.r[0] = 0xF0u;  // 002E93AC mov.w 0x002E93E6,r0
    c.t = c.r[3] == c.r[0];  // 002E93AE cmp/eq r0,r3
    if (!c.t) { goto L_002E93BA; }  // 002E93B0 bf 0x002E93BA
    c.r[3] = 0x0600026Cu;  // 002E93B2 mov.l 0x002E9428,r3
    c.r[1] = ld32(c.r[3]);  // 002E93B4 mov.l @r3,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E93BAu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E93BAu); }  // 002E93B6 jsr @r1 ; nop
L_002E93BA:
    c.r[2] = 0x06096A30u;  // 002E93BA mov.l 0x002E942C,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E93BC mov.w @r2,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E93BE tst #16,r0
    if (c.t) { goto L_002E93C6; }  // 002E93C0 bt 0x002E93C6
    goto L_002E94BA;  // 002E93C2 bra 0x002E94BA ; nop
L_002E93C6:
    c.r[3] = 0x06096A30u;  // 002E93C6 mov.l 0x002E942C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E93C8 mov.w @r3,r0
    c.t = (c.r[0] & 0xE0u) == 0;  // 002E93CA tst #224,r0
    if (c.t) { goto L_002E93D2; }  // 002E93CC bt 0x002E93D2
    goto L_002E94F0;  // 002E93CE bra 0x002E94F0 ; nop
L_002E93D2:
    c.r[2] = 0x06096A30u;  // 002E93D2 mov.l 0x002E942C,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E93D4 mov.w @r2,r3
    c.t = (c.r[3] & c.r[8]) == 0;  // 002E93D6 tst r8,r3
    goto L_002E9430;  // 002E93D8 bra 0x002E9430 ; nop
L_002E9430:
    if (c.t) { goto L_002E944E; }  // 002E9430 bt 0x002E944E
    c.r[14] -= 1;  // 002E9432 add #-1,r14
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 002E9434 exts.w r14,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E9436 cmp/pz r3
    { const bool k = c.t; c.r[3] = 0x10u; if (k) { goto L_002E943E; } }  // 002E9438 bt/s 0x002E943E ; mov #16,r3
    c.r[14] = 0x5u;  // 002E943C mov #5,r14
L_002E943E:
    c.r[4] = c.r[10];  // 002E943E mov r10,r4
    st16(c.r[11], c.r[3]);  // 002E9440 mov.w r3,@r11
    c.r[7] = 0x40u;  // 002E9442 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E9444 mov #127,r6
    { const uint32_t x = c.r[9]; c.pr = 0x002E944Au; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E944Au); }  // 002E9446 jsr @r9 ; mov #32,r5
    goto L_002E946E;  // 002E944A bra 0x002E946E ; nop
L_002E944E:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E944E mov.w @r2,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 002E9450 tst #2,r0
    if (c.t) { goto L_002E946E; }  // 002E9452 bt 0x002E946E
    c.r[14] += 1;  // 002E9454 add #1,r14
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 002E9456 exts.w r14,r3
    c.r[1] = 0x5u;  // 002E9458 mov #5,r1
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 002E945A cmp/gt r1,r3
    { const bool k = !c.t; c.r[2] = 0x10u; if (k) { goto L_002E9462; } }  // 002E945C bf/s 0x002E9462 ; mov #16,r2
    c.r[14] = c.r[13];  // 002E9460 mov r13,r14
L_002E9462:
    c.r[4] = c.r[10];  // 002E9462 mov r10,r4
    st16(c.r[11], c.r[2]);  // 002E9464 mov.w r2,@r11
    c.r[7] = 0x40u;  // 002E9466 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E9468 mov #127,r6
    { const uint32_t x = c.r[9]; c.pr = 0x002E946Eu; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E946Eu); }  // 002E946A jsr @r9 ; mov #32,r5
L_002E946E:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 002E946E exts.w r14,r0
    c.t = c.r[0] == 0x0u;  // 002E9470 cmp/eq #0,r0
    if (c.t) { goto L_002E948C; }  // 002E9472 bt 0x002E948C
    c.t = c.r[0] == 0x1u;  // 002E9474 cmp/eq #1,r0
    if (c.t) { goto L_002E9490; }  // 002E9476 bt 0x002E9490
    c.t = c.r[0] == 0x2u;  // 002E9478 cmp/eq #2,r0
    if (c.t) { goto L_002E9494; }  // 002E947A bt 0x002E9494
    c.t = c.r[0] == 0x3u;  // 002E947C cmp/eq #3,r0
    if (c.t) { goto L_002E9498; }  // 002E947E bt 0x002E9498
    c.t = c.r[0] == 0x4u;  // 002E9480 cmp/eq #4,r0
    if (c.t) { goto L_002E949C; }  // 002E9482 bt 0x002E949C
    c.t = c.r[0] == 0x5u;  // 002E9484 cmp/eq #5,r0
    if (c.t) { goto L_002E94A2; }  // 002E9486 bt 0x002E94A2
    goto L_002E94A6;  // 002E9488 bra 0x002E94A6 ; nop
L_002E948C:
    c.r[0] = 0x30u; goto L_002E94A4;  // 002E948C bra 0x002E94A4 ; mov #48,r0
L_002E9490:
    c.r[0] = 0x44u; goto L_002E94A4;  // 002E9490 bra 0x002E94A4 ; mov #68,r0
L_002E9494:
    c.r[0] = 0x58u; goto L_002E94A4;  // 002E9494 bra 0x002E94A4 ; mov #88,r0
L_002E9498:
    c.r[0] = c.r[10]; goto L_002E94A4;  // 002E9498 bra 0x002E94A4 ; mov r10,r0
L_002E949C:
    c.r[0] = 0x98u;  // 002E949C mov.w 0x002E94E2,r0
    goto L_002E94A4;  // 002E949E bra 0x002E94A4 ; nop
L_002E94A2:
    c.r[0] = 0xACu;  // 002E94A2 mov.w 0x002E94E4,r0
L_002E94A4:
    st16(c.r[12] + 6, c.r[0]);  // 002E94A4 mov.w r0,@(6,r12)
L_002E94A6:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[11]);  // 002E94A6 mov.w @r11,r2
    c.r[2] += 1;  // 002E94A8 add #1,r2
    c.pr = 0x002E94AEu; st16(c.r[11], c.r[2]); SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E94AEu);  // 002E94AA bsr 0x002E85D0 ; mov.w r2,@r11
    c.r[2] = 0x06014D08u;  // 002E94AE mov.l 0x002E94E8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E94B4u; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E94B4u); }  // 002E94B0 jsr @r2 ; mov #1,r4
    c.r[3] = 0x06096520u;  // 002E94B4 mov.l 0x002E94EC,r3
    st8(c.r[3], c.r[8]); SH2_POLL(c); goto L_002E939C;  // 002E94B6 bra 0x002E939C ; mov.b r8,@r3
L_002E94BA:
    c.r[7] = 0x40u;  // 002E94BA mov #64,r7
    c.r[4] = 0x97u;  // 002E94BC mov.w 0x002E94E6,r4
    c.r[6] = 0x7Fu;  // 002E94BE mov #127,r6
    { const uint32_t x = c.r[9]; c.pr = 0x002E94C4u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E94C4u); }  // 002E94C0 jsr @r9 ; mov #32,r5
    c.r[3] = 0x06014D08u;  // 002E94C4 mov.l 0x002E94E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E94CAu; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E94CAu); }  // 002E94C6 jsr @r3 ; mov #1,r4
    c.pr = 0x002E94CEu; SH2_POLL(c); native_jsr(c, c.pr, 0x002E8596u); SH2_RET(c, 0x002E94CEu);  // 002E94CA bsr 0x002E8596 ; nop
    c.pr = 0x002E94D2u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E85D0u); SH2_RET(c, 0x002E94D2u);  // 002E94CE bsr 0x002E85D0 ; nop
    c.r[2] = 0x06096520u;  // 002E94D2 mov.l 0x002E94EC,r2
    st8(c.r[2], c.r[8]);  // 002E94D4 mov.b r8,@r2
L_002E94D6:
    c.r[3] = 0x06096520u;  // 002E94D6 mov.l 0x002E94EC,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E94D8 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E94DA tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E94D6; }  // 002E94DC bf 0x002E94D6
    c.r[0] = 0x0u; goto L_002E9596;  // 002E94DE bra 0x002E9596 ; mov #0,r0
L_002E94F0:
    c.r[2] = 0x060864B8u;  // 002E94F0 mov.l 0x002E95F4,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 002E94F2 exts.w r14,r3
    c.r[0] = 0x002FDF3Cu;  // 002E94F4 mov.l 0x002E95F8,r0
    st8(c.r[2], c.r[14]);  // 002E94F6 mov.b r14,@r2
    st32(c.r[15], c.r[3]);  // 002E94F8 mov.l r3,@r15
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[3]);  // 002E94FA mov.b @(r0,r3),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 002E94FC tst r1,r1
    if (!c.t) { goto L_002E9546; }  // 002E94FE bf 0x002E9546
    c.r[1] = 0x002EA75Cu;  // 002E9500 mov.l 0x002E95FC,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E9506u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x002EA75Cu) native_jsr(c, c.pr, 0x002EA75Cu); else sh2_call(c, x); SH2_RET(c, 0x002E9506u); }  // 002E9502 jsr @r1 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E9506 tst r0,r0
    if (c.t) { goto L_002E9554; }  // 002E9508 bt 0x002E9554
    c.r[4] = 0xFFFFFFFDu;  // 002E950A mov #-3,r4
    c.pr = 0x002E9510u; c.r[4] -= c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x002E892Au); SH2_RET(c, 0x002E9510u);  // 002E950C bsr 0x002E892A ; sub r14,r4
    c.r[0] = c.r[14];  // 002E9510 mov r14,r0
    c.r[0] += 3;  // 002E9512 add #3,r0
    st16(c.r[15] + 4, c.r[0]);  // 002E9514 mov.w r0,@(4,r15)
    c.pr = 0x002E951Au; c.r[4] = c.r[0]; SH2_POLL(c); native_jsr(c, c.pr, 0x002E892Au); SH2_RET(c, 0x002E951Au);  // 002E9516 bsr 0x002E892A ; mov r0,r4
    c.r[7] = 0x7u;  // 002E951A mov #7,r7
    c.r[4] = 0x002ECD7Fu;  // 002E951C mov.l 0x002E9600,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 002E951E mov.w @(4,r15),r0
    c.r[3] = 0x002E73FCu;  // 002E9520 mov.l 0x002E9604,r3
    c.r[2] = c.r[0];  // 002E9522 mov r0,r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 002E9524 mov.l r2,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 6);  // 002E9526 mov.w @(6,r12),r0
    c.r[6] = c.r[0];  // 002E9528 mov r0,r6
    { const uint32_t x = c.r[3]; c.pr = 0x002E952Eu; c.r[5] = 0x18u; SH2_POLL(c); if (x == 0x002E73FCu) native_jsr(c, c.pr, 0x002E73FCu); else sh2_call(c, x); SH2_RET(c, 0x002E952Eu); }  // 002E952A jsr @r3 ; mov #24,r5
    c.r[15] += 4;  // 002E952E add #4,r15
    c.r[4] = 0x81u;  // 002E9530 mov.w 0x002E95EA,r4
    c.r[7] = 0x40u;  // 002E9532 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E9534 mov #127,r6
    { const uint32_t x = c.r[9]; c.pr = 0x002E953Au; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E953Au); }  // 002E9536 jsr @r9 ; mov #32,r5
    c.r[3] = 0x002FDF3Cu;  // 002E953A mov.l 0x002E95F8,r3
    c.r[2] = ld32(c.r[15]);  // 002E953C mov.l @r15,r2
    c.r[2] += c.r[3];  // 002E953E add r3,r2
    st8(c.r[2], c.r[8]);  // 002E9540 mov.b r8,@r2
    SH2_POLL(c); goto L_002E939C;  // 002E9542 bra 0x002E939C ; nop
L_002E9546:
    c.r[7] = 0x40u;  // 002E9546 mov #64,r7
    c.r[4] = 0xB3u;  // 002E9548 mov.w 0x002E95EC,r4
    c.r[6] = 0x7Fu;  // 002E954A mov #127,r6
    { const uint32_t x = c.r[9]; c.pr = 0x002E9550u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E9550u); }  // 002E954C jsr @r9 ; mov #32,r5
    SH2_POLL(c); goto L_002E939C;  // 002E9550 bra 0x002E939C ; nop
L_002E9554:
    c.r[4] = 0x80u;  // 002E9554 mov.w 0x002E95EE,r4
    c.r[7] = 0x40u;  // 002E9556 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E9558 mov #127,r6
    { const uint32_t x = c.r[9]; c.pr = 0x002E955Eu; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E955Eu); }  // 002E955A jsr @r9 ; mov #32,r5
    c.r[3] = 0x06014D08u;  // 002E955E mov.l 0x002E9608,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E9564u; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E9564u); }  // 002E9560 jsr @r3 ; mov #1,r4
    c.r[2] = 0x06004F3Cu;  // 002E9564 mov.l 0x002E960C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E956Au; c.r[4] = 0x5u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E956Au); }  // 002E9566 jsr @r2 ; mov #5,r4
    c.r[5] = 0x06088D14u;  // 002E956A mov.l 0x002E9610,r5
    c.r[7] = 0x06088B14u;  // 002E956C mov.l 0x002E9614,r7
    c.r[4] = c.r[7];  // 002E956E mov r7,r4
    c.r[6] = 0x200u;  // 002E9570 mov.w 0x002E95F0,r6
    c.r[6] += c.r[7];  // 002E9572 add r7,r6
    c.t = c.r[4] >= c.r[6];  // 002E9574 cmp/hs r6,r4
    if (c.t) { goto L_002E958E; }  // 002E9576 bt 0x002E958E
L_002E9578:
    st16(c.r[5], c.r[13]);  // 002E9578 mov.w r13,@r5
    st32(c.r[4], c.r[5]);  // 002E957A mov.l r5,@r4
    c.r[3] = 0x114u;  // 002E957C mov.w 0x002E95F2,r3
    c.r[4] += 4;  // 002E957E add #4,r4
    c.r[5] += c.r[3];  // 002E9580 add r3,r5
    st16(c.r[5], c.r[13]);  // 002E9582 mov.w r13,@r5
    st32(c.r[4], c.r[5]);  // 002E9584 mov.l r5,@r4
    c.r[4] += 4;  // 002E9586 add #4,r4
    c.t = c.r[4] >= c.r[6];  // 002E9588 cmp/hs r6,r4
    { const bool k = !c.t; c.r[5] += c.r[3]; if (k) { SH2_POLL(c); goto L_002E9578; } }  // 002E958A bf/s 0x002E9578 ; add r3,r5
L_002E958E:
    c.r[3] = 0x06009A24u;  // 002E958E mov.l 0x002E9618,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E9594u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E9594u); }  // 002E9590 jsr @r3 ; nop
    c.r[0] = 0x1u;  // 002E9594 mov #1,r0
L_002E9596:
    c.r[15] += 8;  // 002E9596 add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E9598 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 002E959A mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 002E959C mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 002E959E mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 002E95A0 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 002E95A2 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 002E95A4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E95A6 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
