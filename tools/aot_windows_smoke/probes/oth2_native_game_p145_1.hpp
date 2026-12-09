#pragma once
/**
 * @file oth2_native_game_p145_1.hpp
 * @brief Mechanical native translations for P145 packet 1.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p145_0603066E.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x060249E6.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_060249E6(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060249E6 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060249E8 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 060249EA mov r4,r13
    c.r[14] = 0x06089278u;  // 060249EC mov.l 0x06024A18,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060249EE mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060249F0 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060249F2 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060249F4 mov.l r9,@-r15
    c.r[9] = 0x0u;  // 060249F6 mov #0,r9
    c.r[12] = 0x7FFFu;  // 060249F8 mov.w 0x06024A0A,r12
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060249FA mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060249FC sts.l pr,@-r15
    c.r[8] = c.r[6];  // 060249FE mov r6,r8
    c.r[10] = 0x0606BEACu;  // 06024A00 mov.l 0x06024A1C,r10
    c.r[15] -= 4;  // 06024A02 add #-4,r15
    st16(c.r[15], c.r[5]);  // 06024A04 mov.w r5,@r15
    c.r[11] = 0x2Bu; goto L_06024B18;  // 06024A06 bra 0x06024B18 ; mov #43,r11
L_06024A20:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06024A20 mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06024A22 mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024A24 cmp/eq r3,r2
    if (!c.t) { goto L_06024A58; }  // 06024A26 bf 0x06024A58
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06024A28 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024A2A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06024A2C mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024A2E cmp/eq r0,r3
    if (!c.t) { goto L_06024A58; }  // 06024A30 bf 0x06024A58
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06024A32 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024A34 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06024A36 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024A38 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06024A3A mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024A3C mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06024A3E mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024A44u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06024A44u); }  // 06024A40 jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024A44 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024A46 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024A48 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024A4A cmp/gt r3,r5
    if (c.t) { goto L_06024A58; }  // 06024A4C bt 0x06024A58
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024A4E exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024A50 cmp/ge r3,r5
    if (c.t) { goto L_06024A58; }  // 06024A52 bt 0x06024A58
    c.r[12] = c.r[4];  // 06024A54 mov r4,r12
    c.r[9] = c.r[14];  // 06024A56 mov r14,r9
L_06024A58:
    c.r[3] = 0x114u;  // 06024A58 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024A5A add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06024A5C mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06024A5E mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024A60 cmp/eq r3,r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06024A96; } }  // 06024A62 bf/s 0x06024A96 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06024A66 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024A68 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06024A6A mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024A6C cmp/eq r0,r3
    if (!c.t) { goto L_06024A96; }  // 06024A6E bf 0x06024A96
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06024A70 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024A72 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06024A74 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024A76 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06024A78 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024A7A mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06024A7C mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024A82u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06024A82u); }  // 06024A7E jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024A82 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024A84 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024A86 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024A88 cmp/gt r3,r5
    if (c.t) { goto L_06024A96; }  // 06024A8A bt 0x06024A96
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024A8C exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024A8E cmp/ge r3,r5
    if (c.t) { goto L_06024A96; }  // 06024A90 bt 0x06024A96
    c.r[12] = c.r[4];  // 06024A92 mov r4,r12
    c.r[9] = c.r[14];  // 06024A94 mov r14,r9
L_06024A96:
    c.r[3] = 0x114u;  // 06024A96 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024A98 add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06024A9A mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06024A9C mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024A9E cmp/eq r3,r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06024AD4; } }  // 06024AA0 bf/s 0x06024AD4 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06024AA4 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024AA6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06024AA8 mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024AAA cmp/eq r0,r3
    if (!c.t) { goto L_06024AD4; }  // 06024AAC bf 0x06024AD4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06024AAE mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024AB0 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06024AB2 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024AB4 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06024AB6 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024AB8 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06024ABA mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024AC0u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06024AC0u); }  // 06024ABC jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024AC0 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024AC2 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024AC4 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024AC6 cmp/gt r3,r5
    if (c.t) { goto L_06024AD4; }  // 06024AC8 bt 0x06024AD4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024ACA exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024ACC cmp/ge r3,r5
    if (c.t) { goto L_06024AD4; }  // 06024ACE bt 0x06024AD4
    c.r[12] = c.r[4];  // 06024AD0 mov r4,r12
    c.r[9] = c.r[14];  // 06024AD2 mov r14,r9
L_06024AD4:
    c.r[3] = 0x114u;  // 06024AD4 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024AD6 add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06024AD8 mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06024ADA mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024ADC cmp/eq r3,r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06024B12; } }  // 06024ADE bf/s 0x06024B12 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06024AE2 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024AE4 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06024AE6 mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024AE8 cmp/eq r0,r3
    if (!c.t) { goto L_06024B12; }  // 06024AEA bf 0x06024B12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06024AEC mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024AEE mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06024AF0 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024AF2 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06024AF4 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024AF6 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06024AF8 mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024AFEu; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06024AFEu); }  // 06024AFA jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024AFE mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024B00 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024B02 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024B04 cmp/gt r3,r5
    if (c.t) { goto L_06024B12; }  // 06024B06 bt 0x06024B12
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024B08 exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024B0A cmp/ge r3,r5
    if (c.t) { goto L_06024B12; }  // 06024B0C bt 0x06024B12
    c.r[12] = c.r[4];  // 06024B0E mov r4,r12
    c.r[9] = c.r[14];  // 06024B10 mov r14,r9
L_06024B12:
    c.r[11] -= 1;  // 06024B12 add #-1,r11
    c.r[3] = 0x114u;  // 06024B14 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024B16 add r3,r14
L_06024B18:
    c.r[2] = 0x4u;  // 06024B18 mov #4,r2
    c.t = (int32_t)c.r[11] > (int32_t)c.r[2];  // 06024B1A cmp/gt r2,r11
    if (c.t) { SH2_POLL(c); goto L_06024A20; }  // 06024B1C bt 0x06024A20
    c.t = (int32_t)c.r[11] > 0;  // 06024B1E cmp/pl r11
    if (!c.t) { goto L_06024B6A; }  // 06024B20 bf 0x06024B6A
L_06024B22:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06024B22 mov.w @r14,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06024B24 mov.w @r15,r2
    c.t = c.r[3] == c.r[2];  // 06024B26 cmp/eq r2,r3
    if (!c.t) { goto L_06024B60; }  // 06024B28 bf 0x06024B60
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06024B2A mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024B2C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06024B2E mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024B30 cmp/eq r0,r3
    if (!c.t) { goto L_06024B60; }  // 06024B32 bf 0x06024B60
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06024B34 mov.w @(20,r14),r0
    goto L_06024B3C;  // 06024B36 bra 0x06024B3C ; nop
L_06024B3C:
    c.r[7] = c.r[0];  // 06024B3C mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06024B3E mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024B40 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06024B42 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024B44 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06024B46 mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024B4Cu; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06024B4Cu); }  // 06024B48 jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024B4C mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024B4E exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024B50 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024B52 cmp/gt r3,r5
    if (c.t) { goto L_06024B60; }  // 06024B54 bt 0x06024B60
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024B56 exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024B58 cmp/ge r3,r5
    if (c.t) { goto L_06024B60; }  // 06024B5A bt 0x06024B60
    c.r[12] = c.r[4];  // 06024B5C mov r4,r12
    c.r[9] = c.r[14];  // 06024B5E mov r14,r9
L_06024B60:
    c.r[3] = 0x114u;  // 06024B60 mov.w 0x06024BA0,r3
    c.r[11] -= 1;  // 06024B62 add #-1,r11
    c.t = (int32_t)c.r[11] > 0;  // 06024B64 cmp/pl r11
    { const bool k = c.t; c.r[14] += c.r[3]; if (k) { SH2_POLL(c); goto L_06024B22; } }  // 06024B66 bt/s 0x06024B22 ; add r3,r14
L_06024B6A:
    c.r[0] = c.r[9];  // 06024B6A mov r9,r0
    c.r[15] += 4;  // 06024B6C add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06024B6E lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06024B70 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06024B72 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06024B74 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06024B76 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06024B78 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06024B7A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06024B7C rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x06033778.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06033778(SH2Context& c) {
    goto L_06033778;
L_060336B4:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060336B4 mov.l r14,@-r15
    c.r[3] = c.r[5];  // 060336B6 mov r5,r3
    c.r[2] = 0x7000u;  // 060336B8 mov.w 0x06033700,r2
    c.r[0] = 0x61u;  // 060336BA mov #97,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060336BC mov.l r13,@-r15
    c.r[13] = c.r[4];  // 060336BE mov r4,r13
    c.r[14] = 0xD4u;  // 060336C0 mov.w 0x060336FE,r14
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060336C2 sts.l pr,@-r15
    c.r[15] -= 4;  // 060336C4 add #-4,r15
    c.r[14] += c.r[13];  // 060336C6 add r13,r14
    st32(c.r[15], c.r[5]);  // 060336C8 mov.l r5,@r15
    st32(c.r[14], c.r[5]);  // 060336CA mov.l r5,@r14
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 060336CC mov.b @(r0,r13),r3
    c.r[3] = c.r[3] & 0xFFu;  // 060336CE extu.b r3,r3
    c.r[3] <<= 8;  // 060336D0 shll8 r3
    c.r[3] <<= 2;  // 060336D2 shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060336D4 shll r3
    c.r[3] += c.r[2];  // 060336D6 add r2,r3
    st32(c.r[14] + 8, c.r[3]);  // 060336D8 mov.l r3,@(8,r14)
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 060336DA mov.l r3,@-r15
    c.r[5] = ld32(c.r[15] + 4);  // 060336DC mov.l @(4,r15),r5
    c.r[3] = 0x0601B488u;  // 060336DE mov.l 0x06033714,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060336E4u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B488u) native_jsr(c, c.pr, 0x0601B488u); else sh2_call(c, x); SH2_RET(c, 0x060336E4u); }  // 060336E0 jsr @r3 ; mov r13,r4
    st16(c.r[14] + 6, c.r[0]);  // 060336E4 mov.w r0,@(6,r14)
    c.r[5] = c.r[0];  // 060336E6 mov r0,r5
    c.r[3] = 0x0601B6ECu;  // 060336E8 mov.l 0x06033718,r3
    c.r[4] = c.r[13];  // 060336EA mov r13,r4
    c.r[6] = ld32(c.r[15]); c.r[15] += 4;  // 060336EC mov.l @r15+,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 4);  // 060336EE mov.w @(4,r14),r0
    c.r[7] = c.r[0];  // 060336F0 mov r0,r7
    c.r[15] += 4;  // 060336F2 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060336F4 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060336F6 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601B6ECu: native_jsr(c, c.pr, 0x0601B6ECu); return; default: sh2_call(c, x); return; } }  // 060336F8 jmp @r3 ; mov.l @r15+,r14
L_0603371C:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0603371C mov.l r14,@-r15
    c.r[3] = 0x0u;  // 0603371E mov #0,r3
    c.r[2] = 0x06009F44u;  // 06033720 mov.l 0x06033818,r2
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06033722 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06033724 sts.l pr,@-r15
    c.r[13] = c.r[4];  // 06033726 mov r4,r13
    c.r[14] = 0xD4u;  // 06033728 mov.w 0x06033812,r14
    c.r[14] += c.r[13];  // 0603372A add r13,r14
    { const uint32_t x = c.r[2]; c.pr = 0x06033730u; st32(c.r[14], c.r[3]); SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06033730u); }  // 0603372C jsr @r2 ; mov.l r3,@r14
    c.r[0] &= 0xFu;  // 06033730 and #15,r0
    c.r[3] = 0x61u;  // 06033732 mov #97,r3
    c.r[3] += c.r[13];  // 06033734 add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06033736 mov.b @r3,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06033738 extu.b r3,r3
    c.r[3] += 4;  // 0603373A add #4,r3
    c.t = c.r[0] > c.r[3];  // 0603373C cmp/hi r3,r0
    if (!c.t) { goto L_06033746; }  // 0603373E bf 0x06033746
    c.r[3] = 0x4000u;  // 06033740 mov.w 0x06033814,r3
    goto L_06033748;  // 06033742 bra 0x06033748 ; nop
L_06033746:
    c.r[3] = 0x7000u;  // 06033746 mov.w 0x06033816,r3
L_06033748:
    st32(c.r[14] + 8, c.r[3]);  // 06033748 mov.l r3,@(8,r14)
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0603374A mov.l r3,@-r15
    c.r[3] = 0x06009F44u;  // 0603374C mov.l 0x06033818,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06033752u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06033752u); }  // 0603374E jsr @r3 ; nop
    c.r[4] = 0x7u;  // 06033752 mov #7,r4
    c.r[2] = 0x0601B348u;  // 06033754 mov.l 0x0603381C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0603375Au; c.r[4] &= c.r[0]; SH2_POLL(c); if (x == 0x0601B348u) native_jsr(c, c.pr, 0x0601B348u); else sh2_call(c, x); SH2_RET(c, 0x0603375Au); }  // 06033756 jsr @r2 ; and r0,r4
    c.r[4] = c.r[0];  // 0603375A mov r0,r4
    c.r[3] = 0x0601B274u;  // 0603375C mov.l 0x06033820,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06033762u; c.r[5] = 0xAu; SH2_POLL(c); if (x == 0x0601B274u) native_jsr(c, c.pr, 0x0601B274u); else sh2_call(c, x); SH2_RET(c, 0x06033762u); }  // 0603375E jsr @r3 ; mov #10,r5
    c.r[5] = c.r[0];  // 06033762 mov r0,r5
    c.r[3] = 0x0601B6ECu;  // 06033764 mov.l 0x06033824,r3
    c.r[4] = c.r[13];  // 06033766 mov r13,r4
    st16(c.r[14] + 6, c.r[0]);  // 06033768 mov.w r0,@(6,r14)
    c.r[6] = ld32(c.r[15]); c.r[15] += 4;  // 0603376A mov.l @r15+,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 4);  // 0603376C mov.w @(4,r14),r0
    c.r[7] = c.r[0];  // 0603376E mov r0,r7
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06033770 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06033772 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601B6ECu: native_jsr(c, c.pr, 0x0601B6ECu); return; default: sh2_call(c, x); return; } }  // 06033774 jmp @r3 ; mov.l @r15+,r14
L_06033778:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06033778 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0603377A mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0603377C sts.l pr,@-r15
    c.r[15] -= 4;  // 0603377E add #-4,r15
    c.r[4] = 0xD4u;  // 06033780 mov.w 0x06033812,r4
    c.r[4] += c.r[14];  // 06033782 add r14,r4
    c.r[3] = ld32(c.r[4]);  // 06033784 mov.l @r4,r3
    st32(c.r[15], c.r[3]);  // 06033786 mov.l r3,@r15
    c.r[1] = c.r[3];  // 06033788 mov r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0603378A tst r1,r1
    if (c.t) { goto L_060337D2; }  // 0603378C bt 0x060337D2
    c.r[2] = ld32(c.r[15]);  // 0603378E mov.l @r15,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06033790 mov.w @r2,r3
    c.t = (int32_t)c.r[3] > 0;  // 06033792 cmp/pl r3
    if (!c.t) { goto L_060337D2; }  // 06033794 bf 0x060337D2
    c.r[4] = ld32(c.r[15]);  // 06033796 mov.l @r15,r4
    c.r[3] = 0x060193A6u;  // 06033798 mov.l 0x06033828,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603379Eu; SH2_POLL(c); if (x == 0x060193A6u) native_jsr(c, c.pr, 0x060193A6u); else sh2_call(c, x); SH2_RET(c, 0x0603379Eu); }  // 0603379A jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603379E tst r0,r0
    if (!c.t) { goto L_060337AC; }  // 060337A0 bf 0x060337AC
    c.r[1] = 0x5Fu;  // 060337A2 mov #95,r1
    c.r[0] = ld32(c.r[15]);  // 060337A4 mov.l @r15,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[1]);  // 060337A6 mov.b @(r0,r1),r0
    c.t = c.r[0] == 0x2u;  // 060337A8 cmp/eq #2,r0
    if (!c.t) { goto L_060337B8; }  // 060337AA bf 0x060337B8
L_060337AC:
    c.r[5] = ld32(c.r[15]);  // 060337AC mov.l @r15,r5
    c.r[3] = 0x0601BE20u;  // 060337AE mov.l 0x0603382C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060337B4u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BE20u) native_jsr(c, c.pr, 0x0601BE20u); else sh2_call(c, x); SH2_RET(c, 0x060337B4u); }  // 060337B0 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060337B4 tst r0,r0
    if (c.t) { goto L_060337C2; }  // 060337B6 bt 0x060337C2
L_060337B8:
    c.pr = 0x060337BCu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06033662u); SH2_RET(c, 0x060337BCu);  // 060337B8 bsr 0x06033662 ; mov r14,r4
    st32(c.r[15], c.r[0]);  // 060337BC mov.l r0,@r15
    c.t = (c.r[0] & c.r[0]) == 0;  // 060337BE tst r0,r0
    if (c.t) { goto L_060337C8; }  // 060337C0 bt 0x060337C8
L_060337C2:
    c.r[5] = ld32(c.r[15]);  // 060337C2 mov.l @r15,r5
    goto L_060337DE;  // 060337C4 bra 0x060337DE ; nop
L_060337C8:
    c.r[4] = c.r[14];  // 060337C8 mov r14,r4
    c.r[15] += 4;  // 060337CA add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060337CC lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_0603371C;  // 060337CE bra 0x0603371C ; mov.l @r15+,r14
L_060337D2:
    c.pr = 0x060337D6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06033662u); SH2_RET(c, 0x060337D6u);  // 060337D2 bsr 0x06033662 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060337D6 tst r0,r0
    st32(c.r[15], c.r[0]);  // 060337D8 mov.l r0,@r15
    if (c.t) { goto L_060337E8; }  // 060337DA bt 0x060337E8
    c.r[5] = c.r[0];  // 060337DC mov r0,r5
L_060337DE:
    c.r[4] = c.r[14];  // 060337DE mov r14,r4
    c.r[15] += 4;  // 060337E0 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060337E2 lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_060336B4;  // 060337E4 bra 0x060336B4 ; mov.l @r15+,r14
L_060337E8:
    c.r[4] = c.r[14];  // 060337E8 mov r14,r4
    c.r[15] += 4;  // 060337EA add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060337EC lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_0603371C;  // 060337EE bra 0x0603371C ; mov.l @r15+,r14
}
} // namespace thor::probe
