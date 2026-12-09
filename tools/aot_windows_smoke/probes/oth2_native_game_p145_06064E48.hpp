#pragma once
/**
 * @file oth2_native_game_p145_06064E48.hpp
 * @brief Focused mechanical body for Master SH-2 guest entry 0x06064E48.
 * Saturn guest memory uses shared big-endian helpers; source-PC order is retained.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x06064E48.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06064E48(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06064E48 mov.l r14,@-r15
    c.r[0] = 0x64u;  // 06064E4A mov #100,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06064E4C mov.l r13,@-r15
    c.r[14] = c.r[5];  // 06064E4E mov r5,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06064E50 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06064E52 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06064E54 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06064E56 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06064E58 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06064E5A sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 06064E5C sts.l macl,@-r15
    c.r[15] -= 12;  // 06064E5E add #-12,r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06064E60 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 06064E62 tst #2,r0
    { const bool k = c.t; c.r[11] = c.r[4]; if (k) { goto L_06064E6C; } }  // 06064E64 bt/s 0x06064E6C ; mov r4,r11
    goto L_06064FF0;  // 06064E68 bra 0x06064FF0 ; nop
L_06064E6C:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06064E6C mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06064E6E mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06064E70 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06064E72 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 20);  // 06064E74 mov.w @(20,r11),r0
    c.r[5] = c.r[0];  // 06064E76 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 16);  // 06064E78 mov.w @(16,r11),r0
    c.r[3] = 0x0606BEE8u;  // 06064E7A mov.l 0x06064F90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064E80u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEE8u) native_jsr(c, c.pr, 0x0606BEE8u); else sh2_call(c, x); SH2_RET(c, 0x06064E80u); }  // 06064E7C jsr @r3 ; mov r0,r4
    c.r[9] = 0x100u;  // 06064E80 mov.w 0x06064F88,r9
    c.r[12] = c.r[0];  // 06064E82 mov r0,r12
    c.r[12] <<= 2;  // 06064E84 shll2 r12
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06064E86 exts.w r12,r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[9];  // 06064E88 cmp/gt r9,r2
    if (!c.t) { goto L_06064E8E; }  // 06064E8A bf 0x06064E8E
    c.r[12] = c.r[9];  // 06064E8C mov r9,r12
L_06064E8E:
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06064E8E exts.w r12,r2
    c.r[3] = 0x40u;  // 06064E90 mov #64,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06064E92 cmp/ge r3,r2
    if (c.t) { goto L_06064E9E; }  // 06064E94 bt 0x06064E9E
    c.r[0] = 0x64u;  // 06064E96 mov #100,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06064E98 mov.b @(r0,r14),r1
    c.r[1] |= c.r[3];  // 06064E9A or r3,r1
    st8(c.r[0] + c.r[14], c.r[1]);  // 06064E9C mov.b r1,@(r0,r14)
L_06064E9E:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06064E9E mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 06064EA0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 16);  // 06064EA2 mov.w @(16,r11),r0
    c.r[5] = c.r[0];  // 06064EA4 mov r0,r5
    c.r[5] -= c.r[3];  // 06064EA6 sub r3,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06064EA8 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 06064EAA mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 20);  // 06064EAC mov.w @(20,r11),r0
    c.r[4] = c.r[0];  // 06064EAE mov r0,r4
    c.r[4] -= c.r[3];  // 06064EB0 sub r3,r4
    c.r[3] = 0x0606BFBCu;  // 06064EB2 mov.l 0x06064F94,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064EB8u; SH2_POLL(c); if (x == 0x0606BFBCu) native_jsr(c, c.pr, 0x0606BFBCu); else sh2_call(c, x); SH2_RET(c, 0x06064EB8u); }  // 06064EB4 jsr @r3 ; nop
    c.r[3] = 0x00B40000u;  // 06064EB8 mov.l 0x06064F98,r3
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06064EBA exts.w r0,r10
    c.r[13] = 0x06004076u;  // 06064EBC mov.l 0x06064F9C,r13
    c.r[10] <<= 16;  // 06064EBE shll16 r10
    c.r[4] = 0x00050000u;  // 06064EC0 mov.l 0x06064FA0,r4
    c.r[10] -= c.r[3];  // 06064EC2 sub r3,r10
    { const uint32_t x = c.r[13]; c.pr = 0x06064EC8u; c.r[5] = c.r[12]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064EC8u); }  // 06064EC4 jsr @r13 ; mov r12,r5
    st32(c.r[15] + 8, c.r[0]);  // 06064EC8 mov.l r0,@(8,r15)
    c.r[4] = 0x00048000u;  // 06064ECA mov.l 0x06064FA4,r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064ED0u; c.r[5] = c.r[12]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064ED0u); }  // 06064ECC jsr @r13 ; mov r12,r5
    st32(c.r[15], c.r[0]);  // 06064ED0 mov.l r0,@r15
    c.r[5] = c.r[9];  // 06064ED2 mov r9,r5
    c.r[4] = 0x00050000u;  // 06064ED4 mov.l 0x06064FA0,r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064EDAu; c.r[5] -= c.r[12]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064EDAu); }  // 06064ED6 jsr @r13 ; sub r12,r5
    c.r[3] = 0x00080000u;  // 06064EDA mov.l 0x06064FA8,r3
    c.r[12] = 0x80u;  // 06064EDC mov.w 0x06064F8A,r12
    c.r[0] += c.r[3];  // 06064EDE add r3,r0
    st32(c.r[15] + 4, c.r[0]);  // 06064EE0 mov.l r0,@(4,r15)
    c.r[0] = 0x5Au;  // 06064EE2 mov #90,r0
    c.r[4] = ld32(c.r[15] + 8);  // 06064EE4 mov.l @(8,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 06064EE6 mov.w @(r0,r11),r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06064EE8 shar r5
    c.r[5] += c.r[12];  // 06064EEA add r12,r5
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EEC shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EEE shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF0 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF2 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF4 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF6 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF8 shar r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064EFEu; c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1); SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064EFEu); }  // 06064EFA jsr @r13 ; shar r4
    c.r[8] = c.r[0];  // 06064EFE mov r0,r8
    c.r[3] = 0x06077988u;  // 06064F00 mov.l 0x06064FAC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064F06u; c.r[4] = c.r[10]; SH2_POLL(c); if (x == 0x06077988u) native_jsr(c, c.pr, 0x06077988u); else sh2_call(c, x); SH2_RET(c, 0x06064F06u); }  // 06064F02 jsr @r3 ; mov r10,r4
    c.macl = c.r[8] * c.r[0];  // 06064F06 mul.l r0,r8
    c.r[0] = 0x5Au;  // 06064F08 mov #90,r0
    c.r[8] = c.macl;  // 06064F0A sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F0C shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F0E shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F10 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F12 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F14 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F16 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F18 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F1A shar r8
    st32(c.r[15] + 8, c.r[8]);  // 06064F1C mov.l r8,@(8,r15)
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 06064F1E mov.w @(r0,r11),r5
    c.r[4] = ld32(c.r[15]);  // 06064F20 mov.l @r15,r4
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06064F22 shar r5
    c.r[5] += c.r[12];  // 06064F24 add r12,r5
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F26 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F28 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F2A shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F2C shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F2E shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F30 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F32 shar r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064F38u; c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1); SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064F38u); }  // 06064F34 jsr @r13 ; shar r4
    c.r[3] = 0x06077948u;  // 06064F38 mov.l 0x06064FB0,r3
    c.r[8] = c.r[0];  // 06064F3A mov r0,r8
    { const uint32_t x = c.r[3]; c.pr = 0x06064F40u; c.r[4] = c.r[10]; SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, 0x06077948u); else sh2_call(c, x); SH2_RET(c, 0x06064F40u); }  // 06064F3C jsr @r3 ; mov r10,r4
    c.macl = c.r[8] * c.r[0];  // 06064F40 mul.l r0,r8
    c.r[0] = 0x5Au;  // 06064F42 mov #90,r0
    c.r[8] = c.macl;  // 06064F44 sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F46 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F48 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F4A shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F4C shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F4E shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F50 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F52 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F54 shar r8
    st32(c.r[15], c.r[8]);  // 06064F56 mov.l r8,@r15
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 06064F58 mov.w @(r0,r11),r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06064F5A shar r5
    c.r[4] = ld32(c.r[15] + 4);  // 06064F5C mov.l @(4,r15),r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064F62u; c.r[5] += c.r[12]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064F62u); }  // 06064F5E jsr @r13 ; add r12,r5
    st32(c.r[15] + 4, c.r[0]);  // 06064F62 mov.l r0,@(4,r15)
    c.r[0] = 0x70u;  // 06064F64 mov #112,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06064F66 mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06064F68 tst r2,r2
    if (c.t) { goto L_06064F7A; }  // 06064F6A bt 0x06064F7A
    c.r[1] = 0x5000u;  // 06064F6C mov.w 0x06064F8C,r1
    c.r[0] = 0x70u;  // 06064F6E mov #112,r0
    c.r[3] = 0x0606DD04u;  // 06064F70 mov.l 0x06064FB4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064F76u; c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, 0x0606DD04u); else sh2_call(c, x); SH2_RET(c, 0x06064F76u); }  // 06064F72 jsr @r3 ; mov.w @(r0,r14),r0
    c.r[12] = c.r[0]; goto L_06064F7C;  // 06064F76 bra 0x06064F7C ; mov r0,r12
L_06064F7A:
    c.r[12] = 0x1400u;  // 06064F7A mov.w 0x06064F8E,r12
L_06064F7C:
    c.r[5] = 0x64u;  // 06064F7C mov #100,r5
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06064F7E exts.w r12,r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[5];  // 06064F80 cmp/ge r5,r4
    if (c.t) { goto L_06064FB8; }  // 06064F82 bt 0x06064FB8
    c.r[12] = c.r[5]; goto L_06064FC0;  // 06064F84 bra 0x06064FC0 ; mov r5,r12
L_06064FB8:
    c.r[5] = 0x190u;  // 06064FB8 mov.w 0x0606508E,r5
    c.t = (int32_t)c.r[4] > (int32_t)c.r[5];  // 06064FBA cmp/gt r5,r4
    if (!c.t) { goto L_06064FC0; }  // 06064FBC bf 0x06064FC0
    c.r[12] = c.r[5];  // 06064FBE mov r5,r12
L_06064FC0:
    c.r[4] = ld32(c.r[15] + 8);  // 06064FC0 mov.l @(8,r15),r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064FC6u; c.r[5] = c.r[12]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064FC6u); }  // 06064FC2 jsr @r13 ; mov r12,r5
    c.r[1] = 0x40u;  // 06064FC6 mov #64,r1
    c.r[1] += c.r[14];  // 06064FC8 add r14,r1
    st32(c.r[1], c.r[0]);  // 06064FCA mov.l r0,@r1
    c.r[4] = ld32(c.r[15]);  // 06064FCC mov.l @r15,r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064FD2u; c.r[5] = c.r[12]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064FD2u); }  // 06064FCE jsr @r13 ; mov r12,r5
    c.r[1] = 0x44u;  // 06064FD2 mov #68,r1
    c.r[1] += c.r[14];  // 06064FD4 add r14,r1
    st32(c.r[1], c.r[0]);  // 06064FD6 mov.l r0,@r1
    c.r[4] = ld32(c.r[15] + 4);  // 06064FD8 mov.l @(4,r15),r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064FDEu; c.r[5] = c.r[12]; SH2_POLL(c); if (x == 0x06004076u) native_jsr(c, c.pr, 0x06004076u); else sh2_call(c, x); SH2_RET(c, 0x06064FDEu); }  // 06064FDA jsr @r13 ; mov r12,r5
    c.r[3] = 0x06088D14u;  // 06064FDE mov.l 0x06065094,r3
    c.t = c.r[14] == c.r[3];  // 06064FE0 cmp/eq r3,r14
    { const bool k = !c.t; st32(c.r[14] + 48, c.r[0]); if (k) { goto L_06064FF0; } }  // 06064FE2 bf/s 0x06064FF0 ; mov.l r0,@(48,r14)
    c.r[4] = 0x000B0000u;  // 06064FE6 mov.l 0x06065098,r4
    c.r[1] = ld32(c.r[14] + 48);  // 06064FE8 mov.l @(48,r14),r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[4];  // 06064FEA cmp/gt r4,r1
    if (!c.t) { goto L_06064FF0; }  // 06064FEC bf 0x06064FF0
    st32(c.r[14] + 48, c.r[4]);  // 06064FEE mov.l r4,@(48,r14)
L_06064FF0:
    c.r[15] += 12;  // 06064FF0 add #12,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06064FF2 lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06064FF4 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06064FF6 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06064FF8 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06064FFA mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06064FFC mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06064FFE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06065000 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06065002 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
