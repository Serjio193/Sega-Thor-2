#pragma once
/**
 * @file oth2_native_game_p135_1.hpp
 * @brief Direct native Master SH-2 translations for P135 packet 1.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest addresses and
 * stack accesses remain Saturn memory, using the canonical guest-endian accessors.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p135_0th2_1.hpp"
namespace thor::probe {
/// @brief Applies the AOT fixed-point update at guest PC 0x0601B852.
/// @param c Master SH-2 state; r4-r7 and guest memory are read or updated by the recovered routine.
/// @return Updates guest state and result registers exactly as the source routine; invokes six polled helper calls.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_005.cpp:6438. The guest stack saves r14/r13/r12/r11/r10/r8/PR/MACL plus 12 local bytes.
inline void native_0601B852(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0601B852 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0601B854 mov.l r13,@-r15
    c.r[13] = c.r[6];  // 0601B856 mov r6,r13
    c.r[3] = 0x06077988u;  // 0601B858 mov.l 0x0601BA24,r3
    c.r[13] >>= 8;  // 0601B85A shlr8 r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0601B85C mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0601B85E mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0601B860 mov.l r10,@-r15
    c.r[10] = 0x0u;  // 0601B862 mov #0,r10
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0601B864 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0601B866 sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 0601B868 sts.l macl,@-r15
    c.r[15] -= 12;  // 0601B86A add #-12,r15
    st32(c.r[15] + 4, c.r[4]);  // 0601B86C mov.l r4,@(4,r15)
    c.r[14] = c.r[15];  // 0601B86E mov r15,r14
    st32(c.r[15], c.r[5]);  // 0601B870 mov.l r5,@r15
    c.r[14] += 8;  // 0601B872 add #8,r14
    st32(c.r[14], c.r[10]);  // 0601B874 mov.l r10,@r14
    st16(c.r[14], c.r[7]);  // 0601B876 mov.w r7,@r14
    { const uint32_t x = c.r[3]; c.pr = 0x0601B87Cu; c.r[4] = ld32(c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601B87Cu); }  // 0601B878 jsr @r3 ; mov.l @r14,r4
    c.r[3] = 0x06077948u;  // 0601B87C mov.l 0x0601BA28,r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601B87E exts.w r13,r12
    c.macl = c.r[0] * c.r[12];  // 0601B880 mul.l r12,r0
    c.r[12] = c.macl;  // 0601B882 sts macl,r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B884 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B886 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B888 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B88A shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B88C shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B88E shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B890 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B892 shar r12
    { const uint32_t x = c.r[3]; c.pr = 0x0601B898u; c.r[4] = ld32(c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601B898u); }  // 0601B894 jsr @r3 ; mov.l @r14,r4
    c.r[2] = ld32(c.r[15]);  // 0601B898 mov.l @r15,r2
    c.r[13] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601B89A exts.w r13,r13
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[2]);  // 0601B89C mov.w @r2,r3
    c.macl = c.r[0] * c.r[13];  // 0601B89E mul.l r13,r0
    st16(c.r[14], c.r[3]);  // 0601B8A0 mov.w r3,@r14
    c.r[0] = c.macl;  // 0601B8A2 sts macl,r0
    c.r[11] = ld32(c.r[15] + 4);  // 0601B8A4 mov.l @(4,r15),r11
    c.r[13] = c.r[0];  // 0601B8A6 mov r0,r13
    c.r[3] = 0x06077988u;  // 0601B8A8 mov.l 0x0601BA24,r3
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8AA shar r13
    c.r[11] = ld32(c.r[11]);  // 0601B8AC mov.l @r11,r11
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8AE shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B0 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B2 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B4 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B6 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B8 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8BA shar r13
    c.r[11] >>= 8;  // 0601B8BC shlr8 r11
    { const uint32_t x = c.r[3]; c.pr = 0x0601B8C2u; c.r[4] = ld32(c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601B8C2u); }  // 0601B8BE jsr @r3 ; mov.l @r14,r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601B8C2 exts.w r11,r2
    c.r[3] = 0x06077948u;  // 0601B8C4 mov.l 0x0601BA28,r3
    c.macl = c.r[0] * c.r[2];  // 0601B8C6 mul.l r2,r0
    c.r[0] = c.macl;  // 0601B8C8 sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8CA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8CC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8CE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D8 shar r0
    c.r[12] += c.r[0];  // 0601B8DA add r0,r12
    { const uint32_t x = c.r[3]; c.pr = 0x0601B8E0u; c.r[4] = ld32(c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601B8E0u); }  // 0601B8DC jsr @r3 ; mov.l @r14,r4
    c.r[8] = ld32(c.r[15]);  // 0601B8E0 mov.l @r15,r8
    c.r[5] = c.r[10];  // 0601B8E2 mov r10,r5
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601B8E4 exts.w r11,r11
    c.macl = c.r[0] * c.r[11];  // 0601B8E6 mul.l r11,r0
    c.r[0] = c.macl;  // 0601B8E8 sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8EA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8EC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8EE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F8 shar r0
    c.r[13] += c.r[0];  // 0601B8FA add r0,r13
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B8FC shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B8FE shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B900 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B902 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B904 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B906 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B908 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B90A shar r12
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B90C shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B90E shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B910 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B912 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B914 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B916 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B918 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B91A shar r13
    c.r[7] = c.r[13];  // 0601B91C mov r13,r7
    c.r[6] = c.r[12];  // 0601B91E mov r12,r6
    c.pr = 0x0601B924u; c.r[4] = c.r[10]; SH2_POLL(c); native_jsr(c, c.pr, 0x0601B44Cu); SH2_RET(c, 0x0601B924u);  // 0601B920 bsr 0x0601B44C ; mov r10,r4
    st16(c.r[8], c.r[0]);  // 0601B924 mov.w r0,@r8
    c.r[7] = c.r[13];  // 0601B926 mov r13,r7
    c.r[3] = 0x0606BEACu;  // 0601B928 mov.l 0x0601BA2C,r3
    c.r[6] = c.r[12];  // 0601B92A mov r12,r6
    c.r[8] = ld32(c.r[15] + 4);  // 0601B92C mov.l @(4,r15),r8
    c.r[5] = c.r[10];  // 0601B92E mov r10,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0601B934u; c.r[4] = c.r[10]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601B934u); }  // 0601B930 jsr @r3 ; mov r10,r4
    c.r[0] <<= 8;  // 0601B934 shll8 r0
    st32(c.r[8], c.r[0]);  // 0601B936 mov.l r0,@r8
    c.r[15] += 12;  // 0601B938 add #12,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0601B93A lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601B93C lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0601B93E mov.l @r15+,r8
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0601B940 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0601B942 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0601B944 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0601B946 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601B948 rts ; mov.l @r15+,r14
}

/// @brief Builds the guest record at 0x06023F24 from guest object pointers.
/// @param c Master SH-2 state; r4 is the source object and r15 is Saturn guest stack memory.
/// @return Writes the destination fields and leaves the source AOT result registers and stack effects in c.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_007.cpp:6813. Two fixed helper calls retain their source delay slots and polls.
inline void native_06023F24(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06023F24 mov.l r14,@-r15
    c.r[0] = 0x7Eu;  // 06023F26 mov #126,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06023F28 mov.l r13,@-r15
    c.r[3] = 0x2u;  // 06023F2A mov #2,r3
    c.r[14] = 0xD4u;  // 06023F2C mov.w 0x0602408C,r14
    c.r[2] = 0x1Eu;  // 06023F2E mov #30,r2
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06023F30 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 06023F32 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06023F34 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06023F36 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06023F38 mov.l r9,@-r15
    c.r[10] = 0x0u;  // 06023F3A mov #0,r10
    c.r[12] = 0x06089164u;  // 06023F3C mov.l 0x06024094,r12
    c.r[9] = 0x1u;  // 06023F3E mov #1,r9
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06023F40 sts.l pr,@-r15
    c.r[14] += c.r[12];  // 06023F42 add r12,r14
    c.r[11] = 0xD4u;  // 06023F44 mov.w 0x0602408C,r11
    c.r[5] = c.r[12];  // 06023F46 mov r12,r5
    st16(c.r[0] + c.r[13], c.r[9]);  // 06023F48 mov.w r9,@(r0,r13)
    c.r[11] += c.r[13];  // 06023F4A add r13,r11
    c.r[0] = 0x4Cu;  // 06023F4C mov #76,r0
    st16(c.r[0] + c.r[13], c.r[10]);  // 06023F4E mov.w r10,@(r0,r13)
    c.r[0] = 0x5Cu;  // 06023F50 mov #92,r0
    st8(c.r[0] + c.r[13], c.r[3]);  // 06023F52 mov.b r3,@(r0,r13)
    c.r[3] = 0x06019386u;  // 06023F54 mov.l 0x06024098,r3
    c.r[0] += 36;  // 06023F56 add #36,r0
    st16(c.r[0] + c.r[13], c.r[2]);  // 06023F58 mov.w r2,@(r0,r13)
    { const uint32_t x = c.r[3]; c.pr = 0x06023F5Eu; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06023F5Eu); }  // 06023F5A jsr @r3 ; mov r13,r4
    c.r[6] = c.r[10];  // 06023F5E mov r10,r6
    c.r[5] = 0x002EF60Au;  // 06023F60 mov.l 0x0602409C,r5
    c.r[2] = 0x06019A34u;  // 06023F62 mov.l 0x060240A0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06023F68u; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06023F68u); }  // 06023F64 jsr @r2 ; mov r12,r4
    c.r[0] = 0x5Cu;  // 06023F68 mov #92,r0
    c.r[3] = 0x2u;  // 06023F6A mov #2,r3
    st8(c.r[0] + c.r[12], c.r[10]);  // 06023F6C mov.b r10,@(r0,r12)
    c.r[1] = 0x20u;  // 06023F6E mov #32,r1
    c.r[0] = 0x4Cu;  // 06023F70 mov #76,r0
    c.r[1] += c.r[14];  // 06023F72 add r14,r1
    st16(c.r[0] + c.r[12], c.r[10]);  // 06023F74 mov.w r10,@(r0,r12)
    c.r[0] = 0x1Eu;  // 06023F76 mov #30,r0
    st8(c.r[0] + c.r[12], c.r[3]);  // 06023F78 mov.b r3,@(r0,r12)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06023F7A mov.w @(16,r13),r0
    st16(c.r[14] + 6, c.r[0]);  // 06023F7C mov.w r0,@(6,r14)
    st16(c.r[14], c.r[0]);  // 06023F7E mov.w r0,@r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06023F80 mov.w @(20,r13),r0
    st16(c.r[14] + 8, c.r[0]);  // 06023F82 mov.w r0,@(8,r14)
    st16(c.r[14] + 2, c.r[0]);  // 06023F84 mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06023F86 mov.w @(24,r13),r0
    st16(c.r[14] + 10, c.r[0]);  // 06023F88 mov.w r0,@(10,r14)
    st16(c.r[14] + 4, c.r[0]);  // 06023F8A mov.w r0,@(4,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06023F8C mov.w @(16,r13),r0
    st16(c.r[14] + 18, c.r[0]);  // 06023F8E mov.w r0,@(18,r14)
    st16(c.r[14] + 12, c.r[0]);  // 06023F90 mov.w r0,@(12,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06023F92 mov.w @(20,r13),r0
    st16(c.r[14] + 20, c.r[0]);  // 06023F94 mov.w r0,@(20,r14)
    st16(c.r[14] + 14, c.r[0]);  // 06023F96 mov.w r0,@(14,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06023F98 mov.w @(24,r13),r0
    st16(c.r[14] + 22, c.r[0]);  // 06023F9A mov.w r0,@(22,r14)
    st16(c.r[14] + 16, c.r[0]);  // 06023F9C mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06023F9E mov.w @(16,r13),r0
    st16(c.r[14] + 30, c.r[0]);  // 06023FA0 mov.w r0,@(30,r14)
    st16(c.r[14] + 24, c.r[0]);  // 06023FA2 mov.w r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06023FA4 mov.w @(20,r13),r0
    st16(c.r[1], c.r[0]);  // 06023FA6 mov.w r0,@r1
    st16(c.r[14] + 26, c.r[0]);  // 06023FA8 mov.w r0,@(26,r14)
    c.r[1] = 0x22u;  // 06023FAA mov #34,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06023FAC mov.w @(24,r13),r0
    c.r[2] = 0x24u;  // 06023FAE mov #36,r2
    c.r[1] += c.r[14];  // 06023FB0 add r14,r1
    c.r[2] += c.r[14];  // 06023FB2 add r14,r2
    st16(c.r[1], c.r[0]);  // 06023FB4 mov.w r0,@r1
    c.r[1] = 0x2Au;  // 06023FB6 mov #42,r1
    st16(c.r[14] + 28, c.r[0]);  // 06023FB8 mov.w r0,@(28,r14)
    c.r[1] += c.r[14];  // 06023FBA add r14,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06023FBC mov.w @(16,r13),r0
    st16(c.r[1], c.r[0]);  // 06023FBE mov.w r0,@r1
    st16(c.r[2], c.r[0]);  // 06023FC0 mov.w r0,@r2
    c.r[1] = 0x2Cu;  // 06023FC2 mov #44,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06023FC4 mov.w @(20,r13),r0
    c.r[2] = 0x26u;  // 06023FC6 mov #38,r2
    c.r[1] += c.r[14];  // 06023FC8 add r14,r1
    c.r[2] += c.r[14];  // 06023FCA add r14,r2
    st16(c.r[1], c.r[0]);  // 06023FCC mov.w r0,@r1
    c.r[1] = 0x2Eu;  // 06023FCE mov #46,r1
    st16(c.r[2], c.r[0]);  // 06023FD0 mov.w r0,@r2
    c.r[1] += c.r[14];  // 06023FD2 add r14,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06023FD4 mov.w @(24,r13),r0
    c.r[2] = 0x28u;  // 06023FD6 mov #40,r2
    st16(c.r[1], c.r[0]);  // 06023FD8 mov.w r0,@r1
    c.r[2] += c.r[14];  // 06023FDA add r14,r2
    st16(c.r[2], c.r[0]);  // 06023FDC mov.w r0,@r2
    c.r[1] = 0x36u;  // 06023FDE mov #54,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06023FE0 mov.w @(16,r13),r0
    c.r[2] = 0x30u;  // 06023FE2 mov #48,r2
    c.r[1] += c.r[14];  // 06023FE4 add r14,r1
    st16(c.r[1], c.r[0]);  // 06023FE6 mov.w r0,@r1
    c.r[3] = 0x00010000u;  // 06023FE8 mov.l 0x060240A4,r3
    c.r[2] += c.r[14];  // 06023FEA add r14,r2
    st16(c.r[2], c.r[0]);  // 06023FEC mov.w r0,@r2
    c.r[1] = 0x38u;  // 06023FEE mov #56,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06023FF0 mov.w @(20,r13),r0
    c.r[2] = 0x32u;  // 06023FF2 mov #50,r2
    c.r[1] += c.r[14];  // 06023FF4 add r14,r1
    c.r[2] += c.r[14];  // 06023FF6 add r14,r2
    st16(c.r[1], c.r[0]);  // 06023FF8 mov.w r0,@r1
    c.r[1] = 0x3Au;  // 06023FFA mov #58,r1
    st16(c.r[2], c.r[0]);  // 06023FFC mov.w r0,@r2
    c.r[1] += c.r[14];  // 06023FFE add r14,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06024000 mov.w @(24,r13),r0
    c.r[2] = 0x34u;  // 06024002 mov #52,r2
    st16(c.r[1], c.r[0]);  // 06024004 mov.w r0,@r1
    c.r[2] += c.r[14];  // 06024006 add r14,r2
    st16(c.r[2], c.r[0]);  // 06024008 mov.w r0,@r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602400A mov.w @(16,r13),r0
    c.r[2] = 0x0602436Cu;  // 0602400C mov.l 0x060240A8,r2
    st16(c.r[11] + 14, c.r[0]);  // 0602400E mov.w r0,@(14,r11)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06024010 mov.w @(20,r13),r0
    st16(c.r[11] + 16, c.r[0]);  // 06024012 mov.w r0,@(16,r11)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 06024014 mov.w @(24,r13),r0
    st16(c.r[11] + 18, c.r[0]);  // 06024016 mov.w r0,@(18,r11)
    c.r[0] = c.r[9];  // 06024018 mov r9,r0
    st16(c.r[11] + 20, c.r[0]);  // 0602401A mov.w r0,@(20,r11)
    st16(c.r[11] + 22, c.r[0]);  // 0602401C mov.w r0,@(22,r11)
    st32(c.r[13] + 60, c.r[3]);  // 0602401E mov.l r3,@(60,r13)
    c.r[0] = 0xB0u;  // 06024020 mov.w 0x0602408E,r0
    c.r[3] = c.r[2];  // 06024022 mov r2,r3
    st32(c.r[0] + c.r[13], c.r[2]);  // 06024024 mov.l r2,@(r0,r13)
    c.r[0] += 4;  // 06024026 add #4,r0
    st32(c.r[0] + c.r[12], c.r[2]);  // 06024028 mov.l r2,@(r0,r12)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602402A lds.l @r15+,pr
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0602402C mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0602402E mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06024030 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06024032 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06024034 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06024036 rts ; mov.l @r15+,r14
}

/// @brief Scans the guest records selected by the object at 0x06024604.
/// @param c Master SH-2 state; r4 is the guest object pointer and r15 addresses the guest stack.
/// @return Writes guest fields and reports the AOT result in r0; helper calls and the loop backedge remain polled.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_007.cpp:7611. The ten-entry scan advances by 0x114 bytes.
inline void native_06024604(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06024604 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06024606 mov r4,r14
    c.r[3] = 0x450u;  // 06024608 mov.w 0x0602463E,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0602460A mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0602460C mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0602460E mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06024610 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06024612 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06024614 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06024616 sts.l pr,@-r15
    c.r[4] = 0x06088D14u;  // 06024618 mov.l 0x0602465C,r4
    c.r[15] -= 8;  // 0602461A add #-8,r15
    c.r[13] = 0x564u;  // 0602461C mov.w 0x06024640,r13
    c.r[3] += c.r[4];  // 0602461E add r4,r3
    st32(c.r[15] + 4, c.r[3]);  // 06024620 mov.l r3,@(4,r15)
    c.r[3] = 0xD4u;  // 06024622 mov.w 0x06024642,r3
    c.r[3] += c.r[14];  // 06024624 add r14,r3
    c.r[2] = c.r[3];  // 06024626 mov r3,r2
    st32(c.r[15], c.r[3]);  // 06024628 mov.l r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[2] + 30);  // 0602462A mov.w @(30,r2),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602462C tst r0,r0
    { const bool k = c.t; c.r[13] += c.r[4]; if (k) { goto L_06024660; } }  // 0602462E bt/s 0x06024660 ; add r4,r13
    c.r[0] = 0x0u; goto L_0602472E;  // 06024632 bra 0x0602472E ; mov #0,r0
L_06024660:
    c.r[8] = 0x060917BEu;  // 06024660 mov.l 0x06024744,r8
    c.r[9] = 0xAu;  // 06024662 mov #10,r9
    c.r[11] = 0x2Bu;  // 06024664 mov #43,r11
    c.r[10] = 0x1u;  // 06024666 mov #1,r10
    c.r[12] = 0x4u;  // 06024668 mov #4,r12
L_0602466A:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 0602466A mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 0602466C cmp/pl r3
    if (!c.t) { goto L_060246C0; }  // 0602466E bf 0x060246C0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 2);  // 06024670 mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06024672 tst #4,r0
    if (c.t) { goto L_060246C0; }  // 06024674 bt 0x060246C0
    c.r[0] = 0x62u;  // 06024676 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06024678 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602467A tst r3,r3
    if (!c.t) { goto L_060246C0; }  // 0602467C bf 0x060246C0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 7);  // 0602467E mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06024680 tst #16,r0
    if (!c.t) { goto L_060246C0; }  // 06024682 bf 0x060246C0
    c.r[3] = 0x06018D5Eu;  // 06024684 mov.l 0x06024748,r3
    c.r[5] = c.r[13];  // 06024686 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602468Cu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0602468Cu); }  // 06024688 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602468C tst r0,r0
    if (c.t) { goto L_060246C0; }  // 0602468E bt 0x060246C0
    c.r[3] = 0x06018DB4u;  // 06024690 mov.l 0x0602474C,r3
    c.r[7] = 0x8u;  // 06024692 mov #8,r7
    c.r[6] = 0xAu;  // 06024694 mov #10,r6
    c.r[5] = c.r[13];  // 06024696 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602469Cu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0602469Cu); }  // 06024698 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602469C tst r0,r0
    if (c.t) { goto L_060246C0; }  // 0602469E bt 0x060246C0
    c.r[3] = 0x06009F44u;  // 060246A0 mov.l 0x06024750,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060246A6u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060246A6u); }  // 060246A2 jsr @r3 ; nop
    c.t = (c.r[0] & 0x7u) == 0;  // 060246A6 tst #7,r0
    if (c.t) { goto L_060246B0; }  // 060246A8 bt 0x060246B0
    c.r[0] = 0x4Cu;  // 060246AA mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_060246B6;  // 060246AC bra 0x060246B6 ; mov.w r12,@(r0,r14)
L_060246B0:
    c.r[2] = 0x9u;  // 060246B0 mov #9,r2
    c.r[0] = 0x4Cu;  // 060246B2 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 060246B4 mov.w r2,@(r0,r14)
L_060246B6:
    c.r[0] = 0x7Eu;  // 060246B6 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[9]);  // 060246B8 mov.w r9,@(r0,r14)
    st8(c.r[8], c.r[10]);  // 060246BA mov.b r10,@r8
    c.r[0] = 0x1u; goto L_0602472E;  // 060246BC bra 0x0602472E ; mov #1,r0
L_060246C0:
    c.r[3] = 0x114u;  // 060246C0 mov.w 0x06024742,r3
    c.r[11] -= 1;  // 060246C2 add #-1,r11
    c.t = (int32_t)c.r[11] > 0;  // 060246C4 cmp/pl r11
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { SH2_POLL(c); goto L_0602466A; } }  // 060246C6 bt/s 0x0602466A ; add r3,r13
    c.r[6] = 0x20u;  // 060246CA mov #32,r6
    c.r[4] = ld32(c.r[15] + 4);  // 060246CC mov.l @(4,r15),r4
    c.r[3] = 0x06019DDCu;  // 060246CE mov.l 0x06024754,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060246D4u; c.r[5] = 0x50u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060246D4u); }  // 060246D0 jsr @r3 ; mov #80,r5
    c.r[13] = c.r[0];  // 060246D4 mov r0,r13
    c.t = (c.r[13] & c.r[13]) == 0;  // 060246D6 tst r13,r13
    if (c.t) { goto L_0602472C; }  // 060246D8 bt 0x0602472C
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 060246DA mov.w @(20,r13),r0
    c.r[3] = 0x06019D30u;  // 060246DC mov.l 0x06024758,r3
    c.r[6] = c.r[0];  // 060246DE mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 060246E0 mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 060246E2 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060246E8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060246E8u); }  // 060246E4 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060246E8 tst r0,r0
    if (c.t) { goto L_0602472C; }  // 060246EA bt 0x0602472C
    c.r[0] = 0x40u;  // 060246EC mov #64,r0
    c.r[5] = c.r[13];  // 060246EE mov r13,r5
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 060246F0 mov.l @(r0,r14),r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060246F2 shll r3
    st32(c.r[0] + c.r[14], c.r[3]);  // 060246F4 mov.l r3,@(r0,r14)
    c.r[0] = 0x44u;  // 060246F6 mov #68,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 060246F8 mov.l @(r0,r14),r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060246FA shll r2
    st32(c.r[0] + c.r[14], c.r[2]);  // 060246FC mov.l r2,@(r0,r14)
    c.r[3] = ld32(c.r[15]);  // 060246FE mov.l @r15,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06024700 mov.w @(16,r13),r0
    st16(c.r[3] + 24, c.r[0]);  // 06024702 mov.w r0,@(24,r3)
    c.r[3] = ld32(c.r[15]);  // 06024704 mov.l @r15,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06024706 mov.w @(20,r13),r0
    st16(c.r[3] + 26, c.r[0]);  // 06024708 mov.w r0,@(26,r3)
    c.r[3] = 0x0601B23Au;  // 0602470A mov.l 0x0602475C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06024710u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06024710u); }  // 0602470C jsr @r3 ; mov r14,r4
    c.r[1] = 0x5Cu;  // 06024710 mov #92,r1
    c.r[1] += c.r[14];  // 06024712 add r14,r1
    st8(c.r[1], c.r[0]);  // 06024714 mov.b r0,@r1
    c.r[3] = 0xBu;  // 06024716 mov #11,r3
    c.r[0] = 0x7Eu;  // 06024718 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602471A mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602471C mov #76,r0
    c.r[3] = 0x5Au;  // 0602471E mov #90,r3
    st16(c.r[0] + c.r[14], c.r[12]);  // 06024720 mov.w r12,@(r0,r14)
    c.r[0] += 52;  // 06024722 add #52,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06024724 mov.w r3,@(r0,r14)
    st8(c.r[8], c.r[10]);  // 06024726 mov.b r10,@r8
    c.r[0] = 0x1u; goto L_0602472E;  // 06024728 bra 0x0602472E ; mov #1,r0
L_0602472C:
    c.r[0] = 0x0u;  // 0602472C mov #0,r0
L_0602472E:
    c.r[15] += 8;  // 0602472E add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06024730 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06024732 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06024734 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06024736 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06024738 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0602473A mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0602473C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602473E rts ; mov.l @r15+,r14
}
} // namespace thor::probe
