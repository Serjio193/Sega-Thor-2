#pragma once
/**
 * @file oth2_native_game_p147_0607E894.hpp
 * @brief Mechanical Master SH-2 translation for guest entry 0x0607E894.
 * Saturn big-endian memory helpers, source-PC order, fallback calls, and polls mirror AOT.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x0607E894.
/// @param c Master SH-2 registers, Saturn guest memory, and scheduler poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_0607E894(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0607E894 mov.l r14,@-r15
    c.r[0] = 0x54u;  // 0607E896 mov #84,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607E898 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0607E89A mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607E89C mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0607E89E mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0607E8A0 mov.l r11,@-r15
    c.r[11] = c.r[5];  // 0607E8A2 mov r5,r11
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0607E8A4 mov.l r10,@-r15
    c.r[10] = c.r[4];  // 0607E8A6 mov r4,r10
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0607E8A8 mov.l r9,@-r15
    c.r[9] = c.r[6];  // 0607E8AA mov r6,r9
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0607E8AC mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0607E8AE sts.l pr,@-r15
    c.r[12] = 0x06088504u;  // 0607E8B0 mov.l 0x0607E95C,r12
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0607E8B2 mov.l @(r0,r14),r3
    c.r[0] = 0x58u;  // 0607E8B4 mov #88,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 0607E8B6 mov.l @(r0,r14),r2
    c.r[0] = 0x5Cu;  // 0607E8B8 mov #92,r0
    c.r[3] -= c.r[2];  // 0607E8BA sub r2,r3
    st32(c.r[11], c.r[3]);  // 0607E8BC mov.l r3,@r11
    c.r[5] = c.r[3];  // 0607E8BE mov r3,r5
    c.r[4] = ld32(c.r[0] + c.r[14]);  // 0607E8C0 mov.l @(r0,r14),r4
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[4];  // 0607E8C2 cmp/ge r4,r5
    { const bool k = c.t; c.r[13] += 28; if (k) { goto L_0607E8CC; } }  // 0607E8C4 bt/s 0x0607E8CC ; add #28,r13
    st32(c.r[11], c.r[5]); goto L_0607E8CE;  // 0607E8C8 bra 0x0607E8CE ; mov.l r5,@r11
L_0607E8CC:
    st32(c.r[11], c.r[4]);  // 0607E8CC mov.l r4,@r11
L_0607E8CE:
    c.r[3] = 0x0607EBF0u;  // 0607E8CE mov.l 0x0607E960,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E8D4u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0607EBF0u) native_jsr(c, c.pr, 0x0607EBF0u); else sh2_call(c, x); SH2_RET(c, 0x0607E8D4u); }  // 0607E8D0 jsr @r3 ; mov r13,r4
    c.r[5] = c.r[0];  // 0607E8D4 mov r0,r5
    c.pr = 0x0607E8DAu; c.r[4] = c.r[10]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607E6B4u); SH2_RET(c, 0x0607E8DAu);  // 0607E8D6 bsr 0x0607E6B4 ; mov r10,r4
    c.r[8] = ld32(c.r[10] + 4);  // 0607E8DA mov.l @(4,r10),r8
    c.r[8] += c.r[0];  // 0607E8DC add r0,r8
    c.r[0] = 0x4Cu;  // 0607E8DE mov #76,r0
    c.r[0] = ld32(c.r[0] + c.r[14]);  // 0607E8E0 mov.l @(r0,r14),r0
    c.t = c.r[0] == 0x1u;  // 0607E8E2 cmp/eq #1,r0
    if (!c.t) { goto L_0607E916; }  // 0607E8E4 bf 0x0607E916
    c.r[6] = 0x0u;  // 0607E8E6 mov #0,r6
    c.r[5] = 0x7FFFFFFFu;  // 0607E8E8 mov.l 0x0607E964,r5
    c.r[3] = 0x0607EAE0u;  // 0607E8EA mov.l 0x0607E968,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E8F0u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0607EAE0u) native_jsr(c, c.pr, 0x0607EAE0u); else sh2_call(c, x); SH2_RET(c, 0x0607E8F0u); }  // 0607E8EC jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 0607E8F0 mov r0,r4
    c.t = (int32_t)c.r[4] >= 0;  // 0607E8F2 cmp/pz r4
    if (c.t) { goto L_0607E8F8; }  // 0607E8F4 bt 0x0607E8F8
    c.r[4] = 0x0u;  // 0607E8F6 mov #0,r4
L_0607E8F8:
    c.t = (int32_t)c.r[4] > 0;  // 0607E8F8 cmp/pl r4
    if (!c.t) { goto L_0607E918; }  // 0607E8FA bf 0x0607E918
    c.r[2] = 0x06088504u;  // 0607E8FC mov.l 0x0607E95C,r2
    c.r[0] = 0xACu;  // 0607E8FE mov.w 0x0607E956,r0
    c.r[2] = ld32(c.r[2]);  // 0607E900 mov.l @r2,r2
    c.r[3] = ld32(c.r[0] + c.r[2]);  // 0607E902 mov.l @(r0,r2),r3
    c.t = (int32_t)c.r[8] >= (int32_t)c.r[3];  // 0607E904 cmp/ge r3,r8
    if (c.t) { goto L_0607E918; }  // 0607E906 bt 0x0607E918
    c.r[2] = ld32(c.r[12]);  // 0607E908 mov.l @r12,r2
    c.r[0] = 0xACu;  // 0607E90A mov.w 0x0607E956,r0
    c.r[3] = ld32(c.r[0] + c.r[2]);  // 0607E90C mov.l @(r0,r2),r3
    c.r[3] -= c.r[8];  // 0607E90E sub r8,r3
    c.r[4] -= c.r[3];  // 0607E910 sub r3,r4
    goto L_0607E918;  // 0607E912 bra 0x0607E918 ; nop
L_0607E916:
    c.r[4] = 0x0u;  // 0607E916 mov #0,r4
L_0607E918:
    c.r[2] = ld32(c.r[11]);  // 0607E918 mov.l @r11,r2
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];  // 0607E91A cmp/ge r2,r4
    if (!c.t) { goto L_0607E96C; }  // 0607E91C bf 0x0607E96C
    c.r[2] = ld32(c.r[11]);  // 0607E91E mov.l @r11,r2
    c.r[0] = 0x58u;  // 0607E920 mov #88,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0607E922 mov.l @(r0,r14),r3
    c.r[3] += c.r[2];  // 0607E924 add r2,r3
    st32(c.r[0] + c.r[14], c.r[3]);  // 0607E926 mov.l r3,@(r0,r14)
    c.r[0] = 0x54u;  // 0607E928 mov #84,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0607E92A mov.l @(r0,r14),r3
    c.r[0] = 0x58u;  // 0607E92C mov #88,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 0607E92E mov.l @(r0,r14),r2
    c.t = c.r[3] == c.r[2];  // 0607E930 cmp/eq r2,r3
    if (!c.t) { goto L_0607E948; }  // 0607E932 bf 0x0607E948
    c.r[2] = 0x4u;  // 0607E934 mov #4,r2
    st32(c.r[9], c.r[2]);  // 0607E936 mov.l r2,@r9
    c.r[3] = ld32(c.r[12]);  // 0607E938 mov.l @r12,r3
    c.r[2] = c.r[3];  // 0607E93A mov r3,r2
    c.r[0] = 0xB0u;  // 0607E93C mov.w 0x0607E958,r0
    c.r[1] = ld32(c.r[0] + c.r[2]);  // 0607E93E mov.l @(r0,r2),r1
    c.r[0] -= 4;  // 0607E940 add #-4,r0
    st32(c.r[0] + c.r[3], c.r[1]);  // 0607E942 mov.l r1,@(r0,r3)
    goto L_0607E952;  // 0607E944 bra 0x0607E952 ; nop
L_0607E948:
    c.r[2] = 0x2u;  // 0607E948 mov #2,r2
    st32(c.r[9], c.r[2]);  // 0607E94A mov.l r2,@r9
    c.r[3] = ld32(c.r[12]);  // 0607E94C mov.l @r12,r3
    c.r[0] = 0xACu;  // 0607E94E mov.w 0x0607E956,r0
    st32(c.r[0] + c.r[3], c.r[8]);  // 0607E950 mov.l r8,@(r0,r3)
L_0607E952:
    c.r[0] = 0x0u; goto L_0607E9C2;  // 0607E952 bra 0x0607E9C2 ; mov #0,r0
L_0607E96C:
    c.r[3] = ld32(c.r[11]);  // 0607E96C mov.l @r11,r3
    c.r[3] -= c.r[4];  // 0607E96E sub r4,r3
    st32(c.r[11], c.r[3]);  // 0607E970 mov.l r3,@r11
    st32(c.r[13] + 40, c.r[8]);  // 0607E972 mov.l r8,@(40,r13)
    c.r[3] = 0x0607EBF0u;  // 0607E974 mov.l 0x0607E9D8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E97Au; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0607EBF0u) native_jsr(c, c.pr, 0x0607EBF0u); else sh2_call(c, x); SH2_RET(c, 0x0607E97Au); }  // 0607E976 jsr @r3 ; mov r13,r4
    c.r[5] = ld32(c.r[11]);  // 0607E97A mov.l @r11,r5
    c.r[5] += c.r[0];  // 0607E97C add r0,r5
    c.pr = 0x0607E982u; c.r[4] = c.r[10]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607E6B4u); SH2_RET(c, 0x0607E982u);  // 0607E97E bsr 0x0607E6B4 ; mov r10,r4
    c.r[2] = ld32(c.r[10] + 4);  // 0607E982 mov.l @(4,r10),r2
    c.r[0] += c.r[2];  // 0607E984 add r2,r0
    st32(c.r[13] + 44, c.r[0]);  // 0607E986 mov.l r0,@(44,r13)
    c.r[4] = ld32(c.r[12]);  // 0607E988 mov.l @r12,r4
    c.r[0] = 0xACu;  // 0607E98A mov.w 0x0607E9D4,r0
    c.r[5] = ld32(c.r[13] + 40);  // 0607E98C mov.l @(40,r13),r5
    c.r[4] = ld32(c.r[0] + c.r[4]);  // 0607E98E mov.l @(r0,r4),r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[5];  // 0607E990 cmp/gt r5,r4
    if (c.t) { goto L_0607E9C0; }  // 0607E992 bt 0x0607E9C0
    c.r[2] = ld32(c.r[12]);  // 0607E994 mov.l @r12,r2
    c.r[0] = 0xB0u;  // 0607E996 mov.w 0x0607E9D6,r0
    c.r[3] = ld32(c.r[0] + c.r[2]);  // 0607E998 mov.l @(r0,r2),r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 0607E99A cmp/ge r3,r5
    if (c.t) { goto L_0607E9C0; }  // 0607E99C bt 0x0607E9C0
    c.r[2] = ld32(c.r[13] + 44);  // 0607E99E mov.l @(44,r13),r2
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];  // 0607E9A0 cmp/ge r2,r4
    if (c.t) { goto L_0607E9C0; }  // 0607E9A2 bt 0x0607E9C0
    c.r[2] = ld32(c.r[12]);  // 0607E9A4 mov.l @r12,r2
    c.r[3] = ld32(c.r[13] + 44);  // 0607E9A6 mov.l @(44,r13),r3
    c.r[0] = 0xB0u;  // 0607E9A8 mov.w 0x0607E9D6,r0
    c.r[2] = ld32(c.r[0] + c.r[2]);  // 0607E9AA mov.l @(r0,r2),r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0607E9AC cmp/gt r2,r3
    if (c.t) { goto L_0607E9C0; }  // 0607E9AE bt 0x0607E9C0
    c.r[2] = ld32(c.r[12]);  // 0607E9B0 mov.l @r12,r2
    c.r[3] = ld32(c.r[13] + 40);  // 0607E9B2 mov.l @(40,r13),r3
    c.r[0] = 0xACu;  // 0607E9B4 mov.w 0x0607E9D4,r0
    st32(c.r[0] + c.r[2], c.r[3]);  // 0607E9B6 mov.l r3,@(r0,r2)
    c.r[3] = 0x1u;  // 0607E9B8 mov #1,r3
    st32(c.r[9], c.r[3]);  // 0607E9BA mov.l r3,@r9
    c.r[0] = 0x0u; goto L_0607E9C2;  // 0607E9BC bra 0x0607E9C2 ; mov #0,r0
L_0607E9C0:
    c.r[0] = 0x1u;  // 0607E9C0 mov #1,r0
L_0607E9C2:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607E9C2 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0607E9C4 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0607E9C6 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0607E9C8 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0607E9CA mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0607E9CC mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0607E9CE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607E9D0 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
