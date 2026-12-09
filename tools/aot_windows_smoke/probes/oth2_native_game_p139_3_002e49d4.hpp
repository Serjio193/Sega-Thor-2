#pragma once
/**
 * @file oth2_native_game_p139_3_002e49d4.hpp
 * @brief Direct native SH-2 translation for guest entry 0x002E49D4.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_3.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x002E49D4.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:4209; per-operation guest PCs and source order are retained.
inline void native_002E49D4(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E49D4 mov.l r14,@-r15
    c.r[3] = 0x3u;  // 002E49D6 mov #3,r3
    c.r[2] = 0x06096523u;  // 002E49D8 mov.l 0x002E4AB4,r2
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E49DA mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E49DC mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 002E49DE mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 002E49E0 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 002E49E2 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 002E49E4 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 002E49E6 sts.l pr,@-r15
    c.r[0] = 0xFFFFFF70u;  // 002E49E8 mov.w 0x002E4AAC,r0
    c.r[15] += c.r[0];  // 002E49EA add r0,r15
    st8(c.r[2], c.r[3]);  // 002E49EC mov.b r3,@r2
    c.r[14] = 0x002FDF39u;  // 002E49EE mov.l 0x002E4AB8,r14
    c.r[1] = 0x060864B8u;  // 002E49F0 mov.l 0x002E4ABC,r1
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[1]);  // 002E49F2 mov.b @r1,r3
    c.r[2] = 0x002E2374u;  // 002E49F4 mov.l 0x002E4AC4,r2
    st8(c.r[14], c.r[3]);  // 002E49F6 mov.b r3,@r14
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E49F8 mov.b @r14,r0
    c.r[3] = 0x002FDF3Au;  // 002E49FA mov.l 0x002E4AC0,r3
    { const uint32_t x = c.r[2]; c.pr = 0x002E4A00u; st8(c.r[3], c.r[0]); SH2_POLL(c); if (x == 0x002E2374u) native_jsr(c, c.pr, 0x002E2374u); else sh2_call(c, x); SH2_RET(c, 0x002E4A00u); }  // 002E49FC jsr @r2 ; mov.b r0,@r3
    c.r[1] = 0x002EA15Cu;  // 002E4A00 mov.l 0x002E4AC8,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E4A06u; SH2_POLL(c); if (x == 0x002EA15Cu) native_jsr(c, c.pr, 0x002EA15Cu); else sh2_call(c, x); SH2_RET(c, 0x002E4A06u); }  // 002E4A02 jsr @r1 ; nop
    c.r[2] = 0x0600A384u;  // 002E4A06 mov.l 0x002E4ACC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E4A0Cu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4A0Cu); }  // 002E4A08 jsr @r2 ; nop
    c.r[4] = 0x0608870Cu;  // 002E4A0C mov.l 0x002E4AD0,r4
    c.r[5] = 0x45u;  // 002E4A0E mov #69,r5
    c.r[7] = 0x06088D14u;  // 002E4A10 mov.l 0x002E4AD4,r7
    c.r[6] = c.r[7];  // 002E4A12 mov r7,r6
L_002E4A14:
    c.r[2] = ld32(c.r[6]); c.r[6] += 4;  // 002E4A14 mov.l @r6+,r2
    c.r[5] -= 3;  // 002E4A16 add #-3,r5
    st32(c.r[4], c.r[2]);  // 002E4A18 mov.l r2,@r4
    c.t = (c.r[5] & c.r[5]) == 0;  // 002E4A1A tst r5,r5
    c.r[2] = ld32(c.r[6]); c.r[6] += 4;  // 002E4A1C mov.l @r6+,r2
    c.r[4] += 4;  // 002E4A1E add #4,r4
    st32(c.r[4], c.r[2]);  // 002E4A20 mov.l r2,@r4
    c.r[4] += 4;  // 002E4A22 add #4,r4
    c.r[2] = ld32(c.r[6]); c.r[6] += 4;  // 002E4A24 mov.l @r6+,r2
    st32(c.r[4], c.r[2]);  // 002E4A26 mov.l r2,@r4
    { const bool k = !c.t; c.r[4] += 4; if (k) { SH2_POLL(c); goto L_002E4A14; } }  // 002E4A28 bf/s 0x002E4A14 ; add #4,r4
    c.r[6] = 0x228u;  // 002E4A2C mov.w 0x002E4AAE,r6
    c.r[5] = 0x45u;  // 002E4A2E mov #69,r5
    c.r[6] += c.r[7];  // 002E4A30 add r7,r6
L_002E4A32:
    c.r[5] -= 3;  // 002E4A32 add #-3,r5
    c.r[2] = ld32(c.r[6]); c.r[6] += 4;  // 002E4A34 mov.l @r6+,r2
    c.t = (c.r[5] & c.r[5]) == 0;  // 002E4A36 tst r5,r5
    st32(c.r[4], c.r[2]);  // 002E4A38 mov.l r2,@r4
    c.r[4] += 4;  // 002E4A3A add #4,r4
    c.r[2] = ld32(c.r[6]); c.r[6] += 4;  // 002E4A3C mov.l @r6+,r2
    st32(c.r[4], c.r[2]);  // 002E4A3E mov.l r2,@r4
    c.r[2] = ld32(c.r[6]); c.r[6] += 4;  // 002E4A40 mov.l @r6+,r2
    c.r[4] += 4;  // 002E4A42 add #4,r4
    st32(c.r[4], c.r[2]);  // 002E4A44 mov.l r2,@r4
    { const bool k = !c.t; c.r[4] += 4; if (k) { SH2_POLL(c); goto L_002E4A32; } }  // 002E4A46 bf/s 0x002E4A32 ; add #4,r4
    c.r[12] = c.r[15];  // 002E4A4A mov r15,r12
    c.pr = 0x002E4A50u; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, 0x002E48F8u); SH2_RET(c, 0x002E4A50u);  // 002E4A4C bsr 0x002E48F8 ; mov r12,r4
    c.r[3] = 0x06096518u;  // 002E4A50 mov.l 0x002E4AD8,r3
    c.r[8] = 0x2u;  // 002E4A52 mov #2,r8
    c.r[9] = 0x84u;  // 002E4A54 mov.w 0x002E4AB0,r9
    c.r[11] = 0x1u;  // 002E4A56 mov #1,r11
    c.r[13] = 0x06014CA2u;  // 002E4A58 mov.l 0x002E4AE0,r13
    c.r[2] = 0x0u;  // 002E4A5A mov #0,r2
    c.r[10] = 0x06014D08u;  // 002E4A5C mov.l 0x002E4ADC,r10
    st32(c.r[3], c.r[2]);  // 002E4A5E mov.l r2,@r3
L_002E4A60:
    c.r[3] = 0x06096518u;  // 002E4A60 mov.l 0x002E4AD8,r3
    c.r[0] = ld32(c.r[3]);  // 002E4A62 mov.l @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4A64 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E4A60; }  // 002E4A66 bf 0x002E4A60
    c.r[2] = 0x06096518u;  // 002E4A68 mov.l 0x002E4AD8,r2
    st32(c.r[2], c.r[11]);  // 002E4A6A mov.l r11,@r2
    c.r[3] = 0x06096A30u;  // 002E4A6C mov.l 0x002E4AE4,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E4A6E mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E4A70 tst #16,r0
    if (c.t) { goto L_002E4B10; }  // 002E4A72 bt 0x002E4B10
    c.r[7] = 0x40u;  // 002E4A74 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E4A76 mov #127,r6
    c.r[5] = 0x20u;  // 002E4A78 mov #32,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E4A7Eu; c.r[4] = 0x64u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4A7Eu); }  // 002E4A7A jsr @r13 ; mov #100,r4
    { const uint32_t x = c.r[10]; c.pr = 0x002E4A82u; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4A82u); }  // 002E4A7E jsr @r10 ; mov #1,r4
    c.r[5] = 0x060D3D18u;  // 002E4A82 mov.l 0x002E4AE8,r5
    c.r[4] = 0x002BFC80u;  // 002E4A84 mov.l 0x002E4AEC,r4
    c.r[3] = 0x06004108u;  // 002E4A86 mov.l 0x002E4AF0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4A8Cu; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4A8Cu); }  // 002E4A88 jsr @r3 ; nop
    c.r[3] = 0x0609BA70u;  // 002E4A8C mov.l 0x002E4AF4,r3
    c.r[2] = ld32(c.r[3]);  // 002E4A8E mov.l @r3,r2
    c.r[1] = 0x0609650Cu;  // 002E4A90 mov.l 0x002E4AF8,r1
    st32(c.r[1], c.r[2]);  // 002E4A92 mov.l r2,@r1
    c.r[2] = 0x0609BA74u;  // 002E4A94 mov.l 0x002E4AFC,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E4A96 mov.w @r2,r0
    c.r[3] = 0x0609651Cu;  // 002E4A98 mov.l 0x002E4B00,r3
    c.r[1] = 0x060085A8u;  // 002E4A9A mov.l 0x002E4B04,r1
    { const uint32_t x = c.r[1]; c.pr = 0x002E4AA0u; st16(c.r[3], c.r[0]); SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4AA0u); }  // 002E4A9C jsr @r1 ; mov.w r0,@r3
    c.r[3] = 0x0600444Eu;  // 002E4AA0 mov.l 0x002E4B08,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4AA6u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4AA6u); }  // 002E4AA2 jsr @r3 ; nop
    c.r[1] = 0x06096520u;  // 002E4AA6 mov.l 0x002E4B0C,r1
    st8(c.r[1], c.r[11]); goto L_002E4C20;  // 002E4AA8 bra 0x002E4C20 ; mov.b r11,@r1
L_002E4B10:
    c.r[3] = 0x06096A30u;  // 002E4B10 mov.l 0x002E4BF4,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E4B12 mov.w @r3,r0
    c.t = (c.r[0] & 0x60u) == 0;  // 002E4B14 tst #96,r0
    if (c.t) { goto L_002E4B8C; }  // 002E4B16 bt 0x002E4B8C
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4B18 mov.b @r14,r0
    c.r[2] = c.r[0];  // 002E4B1A mov r0,r2
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E4B1C shll r0
    c.r[0] += c.r[2];  // 002E4B1E add r2,r0
    c.r[0] <<= 2;  // 002E4B20 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002E4B22 shll r0
    c.r[0] = c.r[0] & 0xFFu;  // 002E4B24 extu.b r0,r0
    c.r[0] += c.r[12];  // 002E4B26 add r12,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + 6);  // 002E4B28 mov.b @(6,r0),r0
    c.t = (c.r[0] & 0xEu) == 0;  // 002E4B2A tst #14,r0
    if (c.t) { goto L_002E4B82; }  // 002E4B2C bt 0x002E4B82
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4B2E mov.b @r14,r2
    c.r[1] = 0x060864B8u;  // 002E4B30 mov.l 0x002E4BF8,r1
    st8(c.r[1], c.r[2]);  // 002E4B32 mov.b r2,@r1
    c.r[2] = 0x06004580u;  // 002E4B34 mov.l 0x002E4BFC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E4B3Au; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4B3Au); }  // 002E4B36 jsr @r2 ; nop
    c.r[5] = c.r[0];  // 002E4B3A mov r0,r5
    c.r[3] = 0x002EA80Cu;  // 002E4B3C mov.l 0x002E4C00,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E4B42u; c.r[4] = (uint32_t)(int8_t)ld8(c.r[14]); SH2_POLL(c); if (x == 0x002EA80Cu) native_jsr(c, c.pr, 0x002EA80Cu); else sh2_call(c, x); SH2_RET(c, 0x002E4B42u); }  // 002E4B3E jsr @r3 ; mov.b @r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4B42 tst r0,r0
    if (c.t) { goto L_002E4B5E; }  // 002E4B44 bt 0x002E4B5E
    c.r[7] = 0x40u;  // 002E4B46 mov #64,r7
    c.r[4] = 0x81u;  // 002E4B48 mov.w 0x002E4BF2,r4
    c.r[6] = 0x7Fu;  // 002E4B4A mov #127,r6
    { const uint32_t x = c.r[13]; c.pr = 0x002E4B50u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4B50u); }  // 002E4B4C jsr @r13 ; mov #32,r5
    c.pr = 0x002E4B54u; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, 0x002E48F8u); SH2_RET(c, 0x002E4B54u);  // 002E4B50 bsr 0x002E48F8 ; mov r12,r4
    c.r[4] = 0x002FD4DCu;  // 002E4B54 mov.l 0x002E4C04,r4
    c.pr = 0x002E4B5Au; c.r[5] = 0x1u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E430Eu); SH2_RET(c, 0x002E4B5Au);  // 002E4B56 bsr 0x002E430E ; mov #1,r5
    goto L_002E4B7A;  // 002E4B5A bra 0x002E4B7A ; nop
L_002E4B5E:
    c.r[7] = 0x40u;  // 002E4B5E mov #64,r7
    c.r[2] = 0x06088684u;  // 002E4B60 mov.l 0x002E4C08,r2
    c.r[6] = 0x7Fu;  // 002E4B62 mov #127,r6
    c.r[3] = ld32(c.r[2]);  // 002E4B64 mov.l @r2,r3
    c.r[5] = 0x20u;  // 002E4B66 mov #32,r5
    c.r[3] += 1;  // 002E4B68 add #1,r3
    st32(c.r[2], c.r[3]);  // 002E4B6A mov.l r3,@r2
    { const uint32_t x = c.r[13]; c.pr = 0x002E4B70u; c.r[4] = c.r[6]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4B70u); }  // 002E4B6C jsr @r13 ; mov r6,r4
    c.pr = 0x002E4B74u; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, 0x002E48F8u); SH2_RET(c, 0x002E4B74u);  // 002E4B70 bsr 0x002E48F8 ; mov r12,r4
    c.r[4] = 0x002FD298u;  // 002E4B74 mov.l 0x002E4C0C,r4
    c.pr = 0x002E4B7Au; c.r[5] = 0x0u; SH2_POLL(c); native_jsr(c, c.pr, 0x002E430Eu); SH2_RET(c, 0x002E4B7Au);  // 002E4B76 bsr 0x002E430E ; mov #0,r5
L_002E4B7A:
    c.pr = 0x002E4B7Eu; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, 0x002E48F8u); SH2_RET(c, 0x002E4B7Eu);  // 002E4B7A bsr 0x002E48F8 ; mov r12,r4
    goto L_002E4BEA;  // 002E4B7E bra 0x002E4BEA ; nop
L_002E4B82:
    c.r[7] = 0x40u;  // 002E4B82 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E4B84 mov #127,r6
    c.r[5] = 0x20u;  // 002E4B86 mov #32,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E4B8Cu; c.r[4] = c.r[5]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4B8Cu); }  // 002E4B88 jsr @r13 ; mov r5,r4
L_002E4B8C:
    c.r[2] = 0x002E3668u;  // 002E4B8C mov.l 0x002E4C10,r2
    { const uint32_t x = c.r[2]; c.pr = 0x002E4B92u; c.r[4] = 0x3u; SH2_POLL(c); if (x == 0x002E3668u) native_jsr(c, c.pr, 0x002E3668u); else sh2_call(c, x); SH2_RET(c, 0x002E4B92u); }  // 002E4B8E jsr @r2 ; mov #3,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 002E4B92 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4B94 tst r0,r0
    if (c.t) { goto L_002E4BEA; }  // 002E4B96 bt 0x002E4BEA
    c.r[2] = 0x06096A2Eu;  // 002E4B98 mov.l 0x002E4C14,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E4B9A mov.w @r2,r3
    c.t = (c.r[3] & c.r[8]) == 0;  // 002E4B9C tst r8,r3
    if (c.t) { goto L_002E4BC2; }  // 002E4B9E bt 0x002E4BC2
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4BA0 mov.b @r14,r4
    c.r[3] = 0x5u;  // 002E4BA2 mov #5,r3
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];  // 002E4BA4 cmp/ge r3,r4
    if (!c.t) { goto L_002E4BAC; }  // 002E4BA6 bf 0x002E4BAC
    c.r[1] = 0x0u; goto L_002E4BB0;  // 002E4BA8 bra 0x002E4BB0 ; mov #0,r1
L_002E4BAC:
    c.r[1] = c.r[4];  // 002E4BAC mov r4,r1
    c.r[1] += 1;  // 002E4BAE add #1,r1
L_002E4BB0:
    c.r[5] = 0x002FDF3Au;  // 002E4BB0 mov.l 0x002E4C18,r5
    c.r[4] = 0x002FDF39u;  // 002E4BB2 mov.l 0x002E4C1C,r4
    c.pr = 0x002E4BB8u; st8(c.r[14], c.r[1]); SH2_POLL(c); native_jsr(c, c.pr, 0x002E482Cu); SH2_RET(c, 0x002E4BB8u);  // 002E4BB4 bsr 0x002E482C ; mov.b r1,@r14
    c.r[4] = c.r[9];  // 002E4BB8 mov r9,r4
    c.r[7] = 0x40u;  // 002E4BBA mov #64,r7
    c.r[6] = 0x7Fu;  // 002E4BBC mov #127,r6
    { const uint32_t x = c.r[13]; c.pr = 0x002E4BC2u; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4BC2u); }  // 002E4BBE jsr @r13 ; mov #32,r5
L_002E4BC2:
    c.r[2] = 0x06096A2Eu;  // 002E4BC2 mov.l 0x002E4C14,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 002E4BC4 mov.w @r2,r3
    c.t = (c.r[3] & c.r[11]) == 0;  // 002E4BC6 tst r11,r3
    if (c.t) { goto L_002E4BEA; }  // 002E4BC8 bt 0x002E4BEA
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[14]);  // 002E4BCA mov.b @r14,r4
    c.t = (int32_t)c.r[4] > 0;  // 002E4BCC cmp/pl r4
    if (c.t) { goto L_002E4BD4; }  // 002E4BCE bt 0x002E4BD4
    c.r[1] = 0x5u; goto L_002E4BD8;  // 002E4BD0 bra 0x002E4BD8 ; mov #5,r1
L_002E4BD4:
    c.r[1] = c.r[4];  // 002E4BD4 mov r4,r1
    c.r[1] -= 1;  // 002E4BD6 add #-1,r1
L_002E4BD8:
    c.r[5] = 0x002FDF3Au;  // 002E4BD8 mov.l 0x002E4C18,r5
    c.r[4] = 0x002FDF39u;  // 002E4BDA mov.l 0x002E4C1C,r4
    c.pr = 0x002E4BE0u; st8(c.r[14], c.r[1]); SH2_POLL(c); native_jsr(c, c.pr, 0x002E482Cu); SH2_RET(c, 0x002E4BE0u);  // 002E4BDC bsr 0x002E482C ; mov.b r1,@r14
    c.r[4] = c.r[9];  // 002E4BE0 mov r9,r4
    c.r[7] = 0x40u;  // 002E4BE2 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E4BE4 mov #127,r6
    { const uint32_t x = c.r[13]; c.pr = 0x002E4BEAu; c.r[5] = 0x20u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4BEAu); }  // 002E4BE6 jsr @r13 ; mov #32,r5
L_002E4BEA:
    { const uint32_t x = c.r[10]; c.pr = 0x002E4BEEu; c.r[4] = 0x1u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4BEEu); }  // 002E4BEA jsr @r10 ; mov #1,r4
    SH2_POLL(c); goto L_002E4A60;  // 002E4BEE bra 0x002E4A60 ; nop
L_002E4C20:
    c.r[3] = 0x06096520u;  // 002E4C20 mov.l 0x002E4C80,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[3]);  // 002E4C22 mov.b @r3,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E4C24 tst r2,r2
    if (!c.t) { SH2_POLL(c); goto L_002E4C20; }  // 002E4C26 bf 0x002E4C20
L_002E4C28:
    c.r[1] = 0x06096520u;  // 002E4C28 mov.l 0x002E4C80,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[1]);  // 002E4C2A mov.b @r1,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4C2C tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E4C28; }  // 002E4C2E bf 0x002E4C28
    c.r[0] = 0x06096514u;  // 002E4C30 mov.l 0x002E4C84,r0
    c.r[4] = ld32(c.r[0]);  // 002E4C32 mov.l @r0,r4
L_002E4C34:
    c.r[3] = 0x06096514u;  // 002E4C34 mov.l 0x002E4C84,r3
    c.r[2] = ld32(c.r[3]);  // 002E4C36 mov.l @r3,r2
    c.t = c.r[4] == c.r[2];  // 002E4C38 cmp/eq r2,r4
    if (c.t) { SH2_POLL(c); goto L_002E4C34; }  // 002E4C3A bt 0x002E4C34
    c.r[4] = 0x060D3D18u;  // 002E4C3C mov.l 0x002E4C88,r4
    c.r[14] = 0x50u;  // 002E4C3E mov #80,r14
    c.r[3] = 0x06004E34u;  // 002E4C40 mov.l 0x002E4C8C,r3
    c.r[6] = 0x0u;  // 002E4C42 mov #0,r6
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E4C44 mov.l r14,@-r15
    c.r[7] = c.r[14];  // 002E4C46 mov r14,r7
    { const uint32_t x = c.r[3]; c.pr = 0x002E4C4Cu; c.r[5] = c.r[6]; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4C4Cu); }  // 002E4C48 jsr @r3 ; mov r6,r5
    c.r[7] = 0xB0u;  // 002E4C4C mov.w 0x002E4C7C,r7
    c.r[6] = c.r[14];  // 002E4C4E mov r14,r6
    c.r[2] = 0x06004ECAu;  // 002E4C50 mov.l 0x002E4C90,r2
    c.r[15] += 4;  // 002E4C52 add #4,r15
    c.r[5] = c.r[14];  // 002E4C54 mov r14,r5
    { const uint32_t x = c.r[2]; c.pr = 0x002E4C5Au; c.r[4] = 0x0u; SH2_POLL(c); sh2_call(c, x); SH2_RET(c, 0x002E4C5Au); }  // 002E4C56 jsr @r2 ; mov #0,r4
L_002E4C5A:
    c.r[3] = 0x06096A2Eu;  // 002E4C5A mov.l 0x002E4C94,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 002E4C5C mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E4C5E tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_002E4C5A; }  // 002E4C60 bf 0x002E4C5A
    c.r[2] = 0x06096523u;  // 002E4C62 mov.l 0x002E4C98,r2
    c.r[1] = 0x90u;  // 002E4C64 mov.w 0x002E4C7E,r1
    st8(c.r[2], c.r[8]);  // 002E4C66 mov.b r8,@r2
    c.r[15] += c.r[1];  // 002E4C68 add r1,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E4C6A lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 002E4C6C mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 002E4C6E mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 002E4C70 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 002E4C72 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 002E4C74 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 002E4C76 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E4C78 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
