#pragma once
/**
 * @file oth2_native_game_p144_3.hpp
 * @brief Mechanical native translations for P144 packet 3.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x06012F70.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06012F70(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06012F70 mov.l r14,@-r15
    c.r[0] = 0x5Cu;  // 06012F72 mov #92,r0
    c.r[3] = 0x06082576u;  // 06012F74 mov.l 0x0601308C,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06012F76 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06012F78 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06012F7A mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06012F7C mov.l r9,@-r15
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06012F7E mov.b @(r0,r4),r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 06012F80 mov.w @(16,r4),r0
    c.r[5] <<= 2;  // 06012F82 shll2 r5
    c.r[5] += c.r[3];  // 06012F84 add r3,r5
    c.r[6] = c.r[0];  // 06012F86 mov r0,r6
    c.r[10] = (uint32_t)(int8_t)ld8(c.r[5]); c.r[5] += 1;  // 06012F88 mov.b @r5+,r10
    c.r[10] += c.r[6];  // 06012F8A add r6,r10
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[5]); c.r[5] += 1;  // 06012F8C mov.b @r5+,r7
    c.r[7] += c.r[6];  // 06012F8E add r6,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 20);  // 06012F90 mov.w @(20,r4),r0
    c.r[6] = c.r[0];  // 06012F92 mov r0,r6
    c.r[14] = (uint32_t)(int8_t)ld8(c.r[5]); c.r[5] += 1;  // 06012F94 mov.b @r5+,r14
    c.r[14] += c.r[6];  // 06012F96 add r6,r14
    c.r[13] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06012F98 mov.b @r5,r13
    c.r[13] += c.r[6];  // 06012F9A add r6,r13
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 06012F9C mov.w @(24,r4),r0
    c.r[5] = c.r[0];  // 06012F9E mov r0,r5
    c.r[0] = 0x23u;  // 06012FA0 mov #35,r0
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 06012FA2 mov.b @(r0,r4),r12
    c.r[12] += c.r[5];  // 06012FA4 add r5,r12
    c.r[0] = 0x24u;  // 06012FA6 mov #36,r0
    c.r[9] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 06012FA8 mov.w @(r0,r4),r9
    c.r[9] += c.r[5];  // 06012FAA add r5,r9
    c.r[5] = 0x06088D14u;  // 06012FAC mov.l 0x06013090,r5
    c.r[6] = 0x0u;  // 06012FAE mov #0,r6
    c.r[1] = 0x30u;  // 06012FB0 mov #48,r1
L_06012FB2:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[5]);  // 06012FB2 mov.w @r5,r3
    c.t = (int32_t)c.r[3] > 0;  // 06012FB4 cmp/pl r3
    if (!c.t) { goto L_06013028; }  // 06012FB6 bf 0x06013028
    c.r[0] = 0x95u;  // 06012FB8 mov.w 0x06013086,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[5]);  // 06012FBA mov.b @(r0,r5),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06012FBC tst r0,r0
    if (c.t) { goto L_06013028; }  // 06012FBE bt 0x06013028
    c.t = c.r[5] == c.r[4];  // 06012FC0 cmp/eq r4,r5
    if (c.t) { goto L_06013028; }  // 06012FC2 bt 0x06013028
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 16);  // 06012FC4 mov.w @(16,r5),r0
    c.r[3] = 0x20u;  // 06012FC6 mov #32,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06012FC8 exts.w r10,r2
    c.r[3] += c.r[5];  // 06012FCA add r5,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06012FCC mov.b @r3,r3
    c.r[0] += c.r[3];  // 06012FCE add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06012FD0 cmp/ge r0,r2
    if (c.t) { goto L_06013028; }  // 06012FD2 bt 0x06013028
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 16);  // 06012FD4 mov.w @(16,r5),r0
    c.r[2] = 0x1Fu;  // 06012FD6 mov #31,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 06012FD8 exts.w r7,r3
    c.r[2] += c.r[5];  // 06012FDA add r5,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06012FDC mov.b @r2,r2
    c.r[0] += c.r[2];  // 06012FDE add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06012FE0 cmp/gt r0,r3
    if (!c.t) { goto L_06013028; }  // 06012FE2 bf 0x06013028
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 20);  // 06012FE4 mov.w @(20,r5),r0
    c.r[3] = 0x22u;  // 06012FE6 mov #34,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06012FE8 exts.w r14,r2
    c.r[3] += c.r[5];  // 06012FEA add r5,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06012FEC mov.b @r3,r3
    c.r[0] += c.r[3];  // 06012FEE add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06012FF0 cmp/ge r0,r2
    if (c.t) { goto L_06013028; }  // 06012FF2 bt 0x06013028
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 20);  // 06012FF4 mov.w @(20,r5),r0
    c.r[2] = 0x21u;  // 06012FF6 mov #33,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 06012FF8 exts.w r13,r3
    c.r[2] += c.r[5];  // 06012FFA add r5,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06012FFC mov.b @r2,r2
    c.r[0] += c.r[2];  // 06012FFE add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06013000 cmp/gt r0,r3
    if (!c.t) { goto L_06013028; }  // 06013002 bf 0x06013028
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 24);  // 06013004 mov.w @(24,r5),r0
    c.r[3] = 0x24u;  // 06013006 mov #36,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06013008 exts.w r12,r2
    c.r[3] += c.r[5];  // 0601300A add r5,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0601300C mov.w @r3,r3
    c.r[0] += c.r[3];  // 0601300E add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06013010 cmp/ge r0,r2
    if (c.t) { goto L_06013028; }  // 06013012 bt 0x06013028
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[5] + 24);  // 06013014 mov.w @(24,r5),r0
    c.r[2] = 0x23u;  // 06013016 mov #35,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 06013018 exts.w r9,r3
    c.r[2] += c.r[5];  // 0601301A add r5,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0601301C mov.b @r2,r2
    c.r[0] += c.r[2];  // 0601301E add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06013020 cmp/gt r0,r3
    if (!c.t) { goto L_06013028; }  // 06013022 bf 0x06013028
    c.r[0] = c.r[5]; goto L_06013034;  // 06013024 bra 0x06013034 ; mov r5,r0
L_06013028:
    c.r[2] = 0x114u;  // 06013028 mov.w 0x06013088,r2
    c.r[6] += 1;  // 0601302A add #1,r6
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[1];  // 0601302C cmp/ge r1,r6
    { const bool k = !c.t; c.r[5] += c.r[2]; if (k) { SH2_POLL(c); goto L_06012FB2; } }  // 0601302E bf/s 0x06012FB2 ; add r2,r5
    c.r[0] = 0x0u;  // 06013032 mov #0,r0
L_06013034:
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06013034 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06013036 mov.l @r15+,r10
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06013038 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0601303A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601303C rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0606A464.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0606A464(SH2Context& c) {
    goto L_0606A464;
L_0606A38C:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606A38C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A38E mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0606A390 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606A392 sts.l pr,@-r15
    c.r[3] = ld32(c.r[14] + 48);  // 0606A394 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 0606A396 cmp/pl r3
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_0606A39E; } }  // 0606A398 bf/s 0x0606A39E ; mov #0,r13
    st32(c.r[14] + 48, c.r[13]);  // 0606A39C mov.l r13,@(48,r14)
L_0606A39E:
    c.r[0] = 0x62u;  // 0606A39E mov #98,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A3A0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606A3A2 tst r0,r0
    if (c.t) { goto L_0606A3E4; }  // 0606A3A4 bt 0x0606A3E4
    c.r[0] = 0x50u;  // 0606A3A6 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A3A8 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0606A3AA add #1,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A3AC mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0606A3AE mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A3B0 mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606A3B2 add #-1,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 0606A3B4 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0606A3B6 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0606A3B8 tst r2,r2
    if (c.t) { goto L_0606A3E4; }  // 0606A3BA bt 0x0606A3E4
    c.r[0] = 0xFFFFFFFFu; goto L_0606A45C;  // 0606A3BC bra 0x0606A45C ; mov #-1,r0
L_0606A3E4:
    c.r[0] = 0x66u;  // 0606A3E4 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A3E6 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0606A3E8 tst r1,r1
    if (c.t) { goto L_0606A45A; }  // 0606A3EA bt 0x0606A45A
    c.r[3] = 0x060180B8u;  // 0606A3EC mov.l 0x0606A4FC,r3
    c.r[5] = 0x8u;  // 0606A3EE mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606A3F4u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x060180B8u) native_jsr(c, c.pr, 0x060180B8u); else sh2_call(c, x); SH2_RET(c, 0x0606A3F4u); }  // 0606A3F0 jsr @r3 ; mov r14,r4
    c.r[0] = 0x66u;  // 0606A3F4 mov #102,r0
    c.r[5] = 0x4u;  // 0606A3F6 mov #4,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A3F8 mov.b @(r0,r14),r0
    c.r[7] = 0x2u;  // 0606A3FA mov #2,r7
    c.r[5] &= c.r[0];  // 0606A3FC and r0,r5
    c.r[0] = 0x64u;  // 0606A3FE mov #100,r0
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A400 mov.b @(r0,r14),r6
    c.t = (c.r[5] & c.r[5]) == 0;  // 0606A402 tst r5,r5
    c.r[6] &= c.r[7];  // 0606A404 and r7,r6
    c.r[0] = 0x68u;  // 0606A406 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A408 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;  // 0606A40A mov #102,r0
    st8(c.r[0] + c.r[14], c.r[13]);  // 0606A40C mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0606A40E mov #104,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0606A410 mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;  // 0606A412 mov #100,r0
    { const bool k = c.t; st8(c.r[0] + c.r[14], c.r[13]); if (k) { goto L_0606A42C; } }  // 0606A414 bt/s 0x0606A42C ; mov.b r13,@(r0,r14)
    c.r[0] = 0x8Au;  // 0606A418 mov.w 0x0606A4F8,r0
    c.r[5] = 0x2u;  // 0606A41A mov #2,r5
    c.r[6] = 0x0608641Cu;  // 0606A41C mov.l 0x0606A500,r6
    c.r[3] = 0x4u;  // 0606A41E mov #4,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A420 mov.w r3,@(r0,r14)
    c.r[3] = 0x0601BF98u;  // 0606A422 mov.l 0x0606A504,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606A428u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0606A428u); }  // 0606A424 jsr @r3 ; mov r14,r4
    goto L_0606A45A;  // 0606A428 bra 0x0606A45A ; nop
L_0606A42C:
    c.t = (c.r[4] & c.r[4]) == 0;  // 0606A42C tst r4,r4
    if (c.t) { goto L_0606A45A; }  // 0606A42E bt 0x0606A45A
    c.t = (c.r[6] & c.r[6]) == 0;  // 0606A430 tst r6,r6
    if (!c.t) { goto L_0606A45A; }  // 0606A432 bf 0x0606A45A
    c.r[0] = 0x72u;  // 0606A434 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A436 mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];  // 0606A438 sub r4,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A43A mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A43C mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;  // 0606A43E cmp/pl r2
    if (c.t) { goto L_0606A44A; }  // 0606A440 bt 0x0606A44A
    c.r[0] = 0x72u;  // 0606A442 mov #114,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0606A444 mov.w r13,@(r0,r14)
    c.r[13] = c.r[7]; goto L_0606A44C;  // 0606A446 bra 0x0606A44C ; mov r7,r13
L_0606A44A:
    c.r[13] = 0x1u;  // 0606A44A mov #1,r13
L_0606A44C:
    c.r[6] = 0x0608641Cu;  // 0606A44C mov.l 0x0606A500,r6
    c.r[5] = c.r[13];  // 0606A44E mov r13,r5
    c.r[2] = 0x0601BF98u;  // 0606A450 mov.l 0x0606A504,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A456u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0606A456u); }  // 0606A452 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0606A45C;  // 0606A456 bra 0x0606A45C ; mov #1,r0
L_0606A45A:
    c.r[0] = 0x0u;  // 0606A45A mov #0,r0
L_0606A45C:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A45C lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0606A45E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606A460 rts ; mov.l @r15+,r14
L_0606A464:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606A464 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A466 mov r4,r14
    c.r[0] = 0x80u;  // 0606A468 mov.w 0x0606A4FA,r0
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606A46A sts.l pr,@-r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A46C mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0606A46E cmp/pz r3
    if (c.t) { goto L_0606A484; }  // 0606A470 bt 0x0606A484
    c.r[5] = 0x0u;  // 0606A472 mov #0,r5
    c.r[2] = 0x0600B1E6u;  // 0606A474 mov.l 0x0606A508,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A47Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B1E6u) native_jsr(c, c.pr, 0x0600B1E6u); else sh2_call(c, x); SH2_RET(c, 0x0606A47Au); }  // 0606A476 jsr @r2 ; mov r14,r4
    c.r[4] = c.r[14];  // 0606A47A mov r14,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A47C lds.l @r15+,pr
    c.r[3] = 0x060180C8u;  // 0606A47E mov.l 0x0606A50C,r3
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060180C8u: native_jsr(c, c.pr, 0x060180C8u); return; default: sh2_call(c, x); return; } }  // 0606A480 jmp @r3 ; mov.l @r15+,r14
L_0606A484:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A484 lds.l @r15+,pr
    c.r[4] = c.r[14];  // 0606A486 mov r14,r4
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_0606A38C;  // 0606A488 bra 0x0606A38C ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0606A6DA.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0606A6DA(SH2Context& c) {
    goto L_0606A6DA;
L_0606A628:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606A628 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A62A mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0606A62C mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606A62E sts.l pr,@-r15
    c.r[3] = ld32(c.r[14] + 48);  // 0606A630 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 0606A632 cmp/pl r3
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_0606A63A; } }  // 0606A634 bf/s 0x0606A63A ; mov #0,r13
    st32(c.r[14] + 48, c.r[13]);  // 0606A638 mov.l r13,@(48,r14)
L_0606A63A:
    c.r[0] = 0x62u;  // 0606A63A mov #98,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A63C mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606A63E tst r0,r0
    if (c.t) { goto L_0606A65C; }  // 0606A640 bt 0x0606A65C
    c.r[0] = 0x50u;  // 0606A642 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A644 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0606A646 add #1,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A648 mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0606A64A mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A64C mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606A64E add #-1,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 0606A650 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0606A652 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0606A654 tst r2,r2
    if (c.t) { goto L_0606A65C; }  // 0606A656 bt 0x0606A65C
    c.r[0] = 0xFFFFFFFFu; goto L_0606A6D2;  // 0606A658 bra 0x0606A6D2 ; mov #-1,r0
L_0606A65C:
    c.r[0] = 0x66u;  // 0606A65C mov #102,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A65E mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0606A660 tst r1,r1
    if (c.t) { goto L_0606A6D0; }  // 0606A662 bt 0x0606A6D0
    c.r[3] = 0x060180B8u;  // 0606A664 mov.l 0x0606A73C,r3
    c.r[5] = 0x8u;  // 0606A666 mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606A66Cu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x060180B8u) native_jsr(c, c.pr, 0x060180B8u); else sh2_call(c, x); SH2_RET(c, 0x0606A66Cu); }  // 0606A668 jsr @r3 ; mov r14,r4
    c.r[0] = 0x66u;  // 0606A66C mov #102,r0
    c.r[5] = 0x4u;  // 0606A66E mov #4,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A670 mov.b @(r0,r14),r0
    c.r[7] = 0x2u;  // 0606A672 mov #2,r7
    c.r[5] &= c.r[0];  // 0606A674 and r0,r5
    c.r[0] = 0x64u;  // 0606A676 mov #100,r0
    c.r[6] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0606A678 mov.b @(r0,r14),r6
    c.t = (c.r[5] & c.r[5]) == 0;  // 0606A67A tst r5,r5
    c.r[6] &= c.r[7];  // 0606A67C and r7,r6
    c.r[0] = 0x68u;  // 0606A67E mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A680 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;  // 0606A682 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[13]);  // 0606A684 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0606A686 mov #104,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0606A688 mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;  // 0606A68A mov #100,r0
    { const bool k = c.t; st8(c.r[0] + c.r[14], c.r[13]); if (k) { goto L_0606A6A4; } }  // 0606A68C bt/s 0x0606A6A4 ; mov.b r13,@(r0,r14)
    c.r[0] = 0x8Au;  // 0606A690 mov.w 0x0606A738,r0
    c.r[5] = 0x2u;  // 0606A692 mov #2,r5
    c.r[6] = 0x06086428u;  // 0606A694 mov.l 0x0606A740,r6
    c.r[3] = 0x4u;  // 0606A696 mov #4,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A698 mov.w r3,@(r0,r14)
    c.r[3] = 0x0601BF98u;  // 0606A69A mov.l 0x0606A744,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606A6A0u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0606A6A0u); }  // 0606A69C jsr @r3 ; mov r14,r4
    goto L_0606A6D0;  // 0606A6A0 bra 0x0606A6D0 ; nop
L_0606A6A4:
    c.t = (c.r[6] & c.r[6]) == 0;  // 0606A6A4 tst r6,r6
    { const bool k = c.t; c.r[0] = 0x72u; if (k) { goto L_0606A6AC; } }  // 0606A6A6 bt/s 0x0606A6AC ; mov #114,r0
    c.r[4] = c.r[13];  // 0606A6AA mov r13,r4
L_0606A6AC:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A6AC mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];  // 0606A6AE sub r4,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606A6B0 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A6B2 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;  // 0606A6B4 cmp/pl r2
    if (c.t) { goto L_0606A6C0; }  // 0606A6B6 bt 0x0606A6C0
    c.r[0] = 0x72u;  // 0606A6B8 mov #114,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0606A6BA mov.w r13,@(r0,r14)
    c.r[13] = c.r[7]; goto L_0606A6C2;  // 0606A6BC bra 0x0606A6C2 ; mov r7,r13
L_0606A6C0:
    c.r[13] = 0x1u;  // 0606A6C0 mov #1,r13
L_0606A6C2:
    c.r[5] = c.r[13];  // 0606A6C2 mov r13,r5
    c.r[2] = 0x0601BF98u;  // 0606A6C4 mov.l 0x0606A744,r2
    c.r[6] = 0x06086428u;  // 0606A6C6 mov.l 0x0606A740,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0606A6CCu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0606A6CCu); }  // 0606A6C8 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0606A6D2;  // 0606A6CC bra 0x0606A6D2 ; mov #1,r0
L_0606A6D0:
    c.r[0] = 0x0u;  // 0606A6D0 mov #0,r0
L_0606A6D2:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A6D2 lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0606A6D4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606A6D6 rts ; mov.l @r15+,r14
L_0606A6DA:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606A6DA mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606A6DC sts.l pr,@-r15
    c.r[14] = c.r[4];  // 0606A6DE mov r4,r14
    c.r[0] = 0x80u;  // 0606A6E0 mov.w 0x0606A73A,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606A6E2 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0606A6E4 cmp/pz r3
    if (c.t) { goto L_0606A6FA; }  // 0606A6E6 bt 0x0606A6FA
    c.r[2] = 0x0600B1E6u;  // 0606A6E8 mov.l 0x0606A748,r2
    c.r[5] = 0x0u;  // 0606A6EA mov #0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0606A6F0u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B1E6u) native_jsr(c, c.pr, 0x0600B1E6u); else sh2_call(c, x); SH2_RET(c, 0x0606A6F0u); }  // 0606A6EC jsr @r2 ; mov r14,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A6F0 lds.l @r15+,pr
    c.r[4] = c.r[14];  // 0606A6F2 mov r14,r4
    c.r[3] = 0x060180C8u;  // 0606A6F4 mov.l 0x0606A74C,r3
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060180C8u: native_jsr(c, c.pr, 0x060180C8u); return; default: sh2_call(c, x); return; } }  // 0606A6F6 jmp @r3 ; mov.l @r15+,r14
L_0606A6FA:
    c.r[4] = c.r[14];  // 0606A6FA mov r14,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A6FC lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_0606A628;  // 0606A6FE bra 0x0606A628 ; mov.l @r15+,r14
}
} // namespace thor::probe
