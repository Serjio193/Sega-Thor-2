#pragma once
/**
 * @file oth2_native_game_p134_2.hpp
 * @brief Direct native Master SH-2 translations for P134 packet 2.
 * Guest memory remains Saturn memory; helpers preserve guest endianness and address aliasing.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p134_0th2_2.hpp"
namespace thor::probe {
/// @brief Normalize the guest fixed table and apply matching entries.
/// @param c Master SH-2 state; its 8-byte scratch and table reside in Saturn RAM.; return: Guest result and restored stack follow the source contract.
/// @details AOT p_0th2_004.cpp:4115; seven loop-edge polls, call polls, and delay slots retain source order.
inline void native_060168E4(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060168E4 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060168E6 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060168E8 mov.l r12,@-r15
    c.r[13] = 0x10u;  // 060168EA mov #16,r13
    c.r[5] = 0x06096428u;  // 060168EC mov.l 0x06016B00,r5
    c.r[6] = c.r[13];  // 060168EE mov r13,r6
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060168F0 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060168F2 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060168F4 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060168F6 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060168F8 sts.l pr,@-r15
    c.r[15] -= 8;  // 060168FA add #-8,r15
    c.r[14] = 0x0u; goto L_06016910;  // 060168FC bra 0x06016910 ; mov #0,r14
L_06016900:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 06016900 mov.b @r4+,r3
    c.r[6] -= 1;  // 06016902 add #-1,r6
    st8(c.r[5], c.r[3]);  // 06016904 mov.b r3,@r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 06016906 mov.b @r4+,r0
    st8(c.r[5] + 1, c.r[0]);  // 06016908 mov.b r0,@(1,r5)
    c.r[0] = c.r[14];  // 0601690A mov r14,r0
    st8(c.r[5] + 2, c.r[0]);  // 0601690C mov.b r0,@(2,r5)
    c.r[5] += 4;  // 0601690E add #4,r5
L_06016910:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06016910 mov.b @r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016912 cmp/eq #-1,r0
    if (c.t) { goto L_0601691A; }  // 06016914 bt 0x0601691A
    c.t = (int32_t)c.r[6] > 0;  // 06016916 cmp/pl r6
    if (c.t) { SH2_POLL(c); goto L_06016900; }  // 06016918 bt 0x06016900
L_0601691A:
    c.t = (int32_t)c.r[6] > 0;  // 0601691A cmp/pl r6
    if (!c.t) { goto L_0601692E; }  // 0601691C bf 0x0601692E
L_0601691E:
    c.r[0] = c.r[14];  // 0601691E mov r14,r0
    st8(c.r[5], c.r[14]);  // 06016920 mov.b r14,@r5
    c.r[6] -= 1;  // 06016922 add #-1,r6
    st8(c.r[5] + 1, c.r[0]);  // 06016924 mov.b r0,@(1,r5)
    c.t = (int32_t)c.r[6] > 0;  // 06016926 cmp/pl r6
    st8(c.r[5] + 2, c.r[0]);  // 06016928 mov.b r0,@(2,r5)
    { const bool k = c.t; c.r[5] += 4; if (k) { SH2_POLL(c); goto L_0601691E; } }  // 0601692A bt/s 0x0601691E ; add #4,r5
L_0601692E:
    c.r[11] = 0x06096428u;  // 0601692E mov.l 0x06016B00,r11
    c.r[12] = c.r[14]; goto L_0601699E;  // 06016930 bra 0x0601699E ; mov r14,r12
L_06016934:
    c.r[5] = c.r[9];  // 06016934 mov r9,r5
    c.r[4] = c.r[14]; goto L_06016996;  // 06016936 bra 0x06016996 ; mov r14,r4
L_0601693A:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[11]);  // 0601693A mov.w @r11,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[5]);  // 0601693C mov.w @r5,r3
    c.t = c.r[2] == c.r[3];  // 0601693E cmp/eq r3,r2
    if (!c.t) { goto L_06016992; }  // 06016940 bf 0x06016992
    c.r[3] = c.r[12];  // 06016942 mov r12,r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06016944 shll r3
    c.r[10] = c.r[4];  // 06016946 mov r4,r10
    st32(c.r[15], c.r[3]);  // 06016948 mov.l r3,@r15
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 0601694A shll r10
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[4];  // 0601694C cmp/ge r4,r12
    if (!c.t) { goto L_06016970; }  // 0601694E bf 0x06016970
    c.t = (int32_t)c.r[12] > (int32_t)c.r[4];  // 06016950 cmp/gt r4,r12
    if (!c.t) { goto L_0601698C; }  // 06016952 bf 0x0601698C
    c.r[0] = 0x0609642Au;  // 06016954 mov.l 0x06016B04,r0
    c.r[1] = c.r[4];  // 06016956 mov r4,r1
    c.r[1] <<= 2;  // 06016958 shll2 r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[1]);  // 0601695A mov.b @(r0,r1),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601695C tst r0,r0
    if (c.t) { goto L_06016970; }  // 0601695E bt 0x06016970
    c.pr = 0x06016964u; c.r[5] = c.r[12]; SH2_POLL(c); native_jsr(c, 0x06016964u, 0x06016AD6u); SH2_RET(c, 0x06016964u);  // 06016960 bsr 0x06016AD6 ; mov r12,r5
    c.r[2] = ld32(c.r[15]);  // 06016964 mov.l @r15,r2
    c.r[10] += c.r[9];  // 06016966 add r9,r10
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[10]);  // 06016968 mov.w @r10,r3
    c.r[2] += c.r[9];  // 0601696A add r9,r2
    st16(c.r[2], c.r[3]); goto L_0601698C;  // 0601696C bra 0x0601698C ; mov.w r3,@r2
L_06016970:
    c.pr = 0x06016974u; c.r[5] = c.r[12]; SH2_POLL(c); native_jsr(c, 0x06016974u, 0x06016AA0u); SH2_RET(c, 0x06016974u);  // 06016970 bsr 0x06016AA0 ; mov r12,r5
    c.r[5] = ld32(c.r[15]);  // 06016974 mov.l @r15,r5
    c.r[6] = c.r[10];  // 06016976 mov r10,r6
    c.r[4] = c.r[15];  // 06016978 mov r15,r4
    c.r[4] += 4;  // 0601697A add #4,r4
    c.r[5] += c.r[9];  // 0601697C add r9,r5
    c.r[6] += c.r[9];  // 0601697E add r9,r6
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[5]);  // 06016980 mov.w @r5,r3
    st16(c.r[4], c.r[3]);  // 06016982 mov.w r3,@r4
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[6]);  // 06016984 mov.w @r6,r2
    st16(c.r[5], c.r[2]);  // 06016986 mov.w r2,@r5
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06016988 mov.w @r4,r3
    st16(c.r[6], c.r[3]);  // 0601698A mov.w r3,@r6
L_0601698C:
    c.r[0] = c.r[8];  // 0601698C mov r8,r0
    st8(c.r[11] + 2, c.r[0]); goto L_0601699A;  // 0601698E bra 0x0601699A ; mov.b r0,@(2,r11)
L_06016992:
    c.r[4] += 1;  // 06016992 add #1,r4
    c.r[5] += 2;  // 06016994 add #2,r5
L_06016996:
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[13];  // 06016996 cmp/ge r13,r4
    if (!c.t) { SH2_POLL(c); goto L_0601693A; }  // 06016998 bf 0x0601693A
L_0601699A:
    c.r[12] += 1;  // 0601699A add #1,r12
    c.r[11] += 4;  // 0601699C add #4,r11
L_0601699E:
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[13];  // 0601699E cmp/ge r13,r12
    c.r[9] = 0x06096468u;  // 060169A0 mov.l 0x06016B08,r9
    { const bool k = !c.t; c.r[8] = 0xFFFFFFFFu; if (k) { SH2_POLL(c); goto L_06016934; } }  // 060169A2 bf/s 0x06016934 ; mov #-1,r8
    c.r[11] = 0x06096428u;  // 060169A6 mov.l 0x06016B00,r11
    c.r[10] = c.r[14]; goto L_06016A1A;  // 060169A8 bra 0x06016A1A ; mov r14,r10
L_060169AC:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[11] + 2);  // 060169AC mov.b @(2,r11),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060169AE tst r0,r0
    if (!c.t) { goto L_06016A16; }  // 060169B0 bf 0x06016A16
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[11]);  // 060169B2 mov.b @r11,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060169B4 tst r3,r3
    if (!c.t) { goto L_060169C0; }  // 060169B6 bf 0x060169C0
    c.pr = 0x060169BCu; c.r[4] = c.r[10]; SH2_POLL(c); native_jsr(c, 0x060169BCu, 0x06016A7Eu); SH2_RET(c, 0x060169BCu);  // 060169B8 bsr 0x06016A7E ; mov r10,r4
    goto L_06016A16;  // 060169BC bra 0x06016A16 ; nop
L_060169C0:
    c.r[2] = 0x06082E0Cu;  // 060169C0 mov.l 0x06016B0C,r2
    c.r[3] = 0x1Eu;  // 060169C2 mov #30,r3
    c.r[6] = 0x060D3D18u;  // 060169C4 mov.l 0x06016B10,r6
    st8(c.r[2], c.r[3]);  // 060169C6 mov.b r3,@r2
    c.r[0] = 0x06083D18u;  // 060169C8 mov.l 0x06016B14,r0
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[11]);  // 060169CA mov.b @r11,r5
    c.r[3] = 0x0609BA98u;  // 060169CC mov.l 0x06016B18,r3
    c.r[5] -= 1;  // 060169CE add #-1,r5
    c.r[2] = 0x0600A1ECu;  // 060169D0 mov.l 0x06016B1C,r2
    c.r[5] <<= 2;  // 060169D2 shll2 r5
    c.r[5] = ld32(c.r[0] + c.r[5]);  // 060169D4 mov.l @(r0,r5),r5
    { const uint32_t x = c.r[2]; c.pr = 0x060169DAu; c.r[4] = ld32(c.r[3]); SH2_POLL(c); native_jsr(c, 0x060169DAu, x); SH2_RET(c, 0x060169DAu); }  // 060169D6 jsr @r2 ; mov.l @r3,r4
    c.r[1] = 0x63u;  // 060169DA mov #99,r1
    c.r[2] = 0x06082E0Cu;  // 060169DC mov.l 0x06016B0C,r2
    st8(c.r[2], c.r[1]);  // 060169DE mov.b r1,@r2
    c.r[14] = 0x060D3D18u;  // 060169E0 mov.l 0x06016B10,r14
    c.r[5] = 0x00010000u;  // 060169E2 mov.l 0x06016B20,r5
    c.r[3] = 0x06004108u;  // 060169E4 mov.l 0x06016B24,r3
    c.r[5] += c.r[14];  // 060169E6 add r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060169ECu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060169ECu, x); SH2_RET(c, 0x060169ECu); }  // 060169E8 jsr @r3 ; mov r14,r4
    c.r[12] = c.r[10];  // 060169EC mov r10,r12
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[13];  // 060169EE cmp/ge r13,r12
    { const bool k = c.t; c.r[14] = c.r[11]; if (k) { goto L_06016A16; } }  // 060169F0 bt/s 0x06016A16 ; mov r11,r14
L_060169F4:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 2);  // 060169F4 mov.b @(2,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060169F6 tst r0,r0
    if (!c.t) { goto L_06016A0E; }  // 060169F8 bf 0x06016A0E
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[14]);  // 060169FA mov.b @r14,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[11]);  // 060169FC mov.b @r11,r2
    c.t = c.r[3] == c.r[2];  // 060169FE cmp/eq r2,r3
    if (!c.t) { goto L_06016A0E; }  // 06016A00 bf 0x06016A0E
    c.r[5] = c.r[12];  // 06016A02 mov r12,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 1);  // 06016A04 mov.b @(1,r14),r0
    c.pr = 0x06016A0Au; c.r[4] = c.r[0] & 0xFFu; SH2_POLL(c); native_jsr(c, 0x06016A0Au, 0x06016A52u); SH2_RET(c, 0x06016A0Au);  // 06016A06 bsr 0x06016A52 ; extu.b r0,r4
    c.r[0] = c.r[8];  // 06016A0A mov r8,r0
    st8(c.r[14] + 2, c.r[0]);  // 06016A0C mov.b r0,@(2,r14)
L_06016A0E:
    c.r[12] += 1;  // 06016A0E add #1,r12
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[13];  // 06016A10 cmp/ge r13,r12
    { const bool k = !c.t; c.r[14] += 4; if (k) { SH2_POLL(c); goto L_060169F4; } }  // 06016A12 bf/s 0x060169F4 ; add #4,r14
L_06016A16:
    c.r[10] += 1;  // 06016A16 add #1,r10
    c.r[11] += 4;  // 06016A18 add #4,r11
L_06016A1A:
    c.t = (int32_t)c.r[10] >= (int32_t)c.r[13];  // 06016A1A cmp/ge r13,r10
    if (!c.t) { SH2_POLL(c); goto L_060169AC; }  // 06016A1C bf 0x060169AC
    c.r[4] = c.r[9];  // 06016A1E mov r9,r4
    c.r[5] = 0x06096464u;  // 06016A20 mov.l 0x06016B28,r5
    c.r[6] = c.r[9];  // 06016A22 mov r9,r6
    c.r[4] += 30;  // 06016A24 add #30,r4
    c.t = c.r[4] >= c.r[6];  // 06016A26 cmp/hs r6,r4
    if (!c.t) { goto L_06016A3E; }  // 06016A28 bf 0x06016A3E
L_06016A2A:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[5]);  // 06016A2A mov.w @r5,r2
    st16(c.r[4], c.r[2]);  // 06016A2C mov.w r2,@r4
    c.r[5] -= 4;  // 06016A2E add #-4,r5
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[5]);  // 06016A30 mov.w @r5,r3
    c.r[4] -= 2;  // 06016A32 add #-2,r4
    st16(c.r[4], c.r[3]);  // 06016A34 mov.w r3,@r4
    c.r[4] -= 2;  // 06016A36 add #-2,r4
    c.t = c.r[4] >= c.r[6];  // 06016A38 cmp/hs r6,r4
    { const bool k = c.t; c.r[5] -= 4; if (k) { SH2_POLL(c); goto L_06016A2A; } }  // 06016A3A bt/s 0x06016A2A ; add #-4,r5
L_06016A3E:
    c.r[15] += 8;  // 06016A3E add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06016A40 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06016A42 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06016A44 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06016A46 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06016A48 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06016A4A mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06016A4C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06016A4E rts ; mov.l @r15+,r14
}
/// @brief Dispatch the guest action using its full type field.
/// @param c Master SH-2 state; records and outputs stay in guest memory. Return: Guest result and memory effects follow the AOT routine.
/// @details AOT p_0th2_004.cpp:4949; cases 1, 3, 4, and 5 keep distinct helpers and unresolved callees use runtime dispatch.
inline void native_06017030(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06017030 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06017032 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06017034 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06017036 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06017038 sts.l pr,@-r15
    c.r[13] = 0x06095FE8u;  // 0601703A mov.l 0x06017070,r13
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13]);  // 0601703C mov.b @r13,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0601703E cmp/eq #-1,r0
    if (!c.t) { goto L_06017046; }  // 06017040 bf 0x06017046
    goto L_06017150;  // 06017042 bra 0x06017150 ; nop
L_06017046:
    c.pr = 0x0601704Au; SH2_POLL(c); native_jsr(c, 0x0601704Au, 0x0601715Eu); SH2_RET(c, 0x0601704Au);  // 06017046 bsr 0x0601715E ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601704A tst r0,r0
    { const bool k = !c.t; c.r[14] = c.r[0]; if (k) { goto L_06017074; } }  // 0601704C bf/s 0x06017074 ; mov r0,r14
    c.r[0] = 0x2u; goto L_06017152;  // 06017050 bra 0x06017152 ; mov #2,r0
L_06017074:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 4);  // 06017074 mov.w @(4,r13),r0
    c.r[11] = c.r[0];  // 06017076 mov r0,r11
    c.r[3] = 0x060146A0u;  // 06017078 mov.l 0x06017180,r3
    c.r[5] = c.r[0];  // 0601707A mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06017080u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06017080u, x); SH2_RET(c, 0x06017080u); }  // 0601707C jsr @r3 ; mov r14,r4
    c.r[2] = 0x060166A2u;  // 06017080 mov.l 0x06017184,r2
    c.r[12] = 0x0u;  // 06017082 mov #0,r12
    c.r[5] = c.r[14];  // 06017084 mov r14,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0601708Au; c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[11]; SH2_POLL(c); native_jsr(c, 0x0601708Au, x); SH2_RET(c, 0x0601708Au); }  // 06017086 jsr @r2 ; exts.w r11,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601708A tst r0,r0
    if (c.t) { goto L_06017094; }  // 0601708C bt 0x06017094
    st16(c.r[14], c.r[12]);  // 0601708E mov.w r12,@r14
    c.r[0] = 0x3u; goto L_06017152;  // 06017090 bra 0x06017152 ; mov #3,r0
L_06017094:
    c.r[5] = c.r[13];  // 06017094 mov r13,r5
    c.pr = 0x0601709Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601709Au, 0x06016F2Cu); SH2_RET(c, 0x0601709Au);  // 06017096 bsr 0x06016F2C ; mov r14,r4
    c.r[11] = 0x0601A7A4u;  // 0601709A mov.l 0x06017188,r11
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13]);  // 0601709C mov.b @r13,r0
    c.t = c.r[0] == 0x1u;  // 0601709E cmp/eq #1,r0
    if (c.t) { goto L_060170B2; }  // 060170A0 bt 0x060170B2
    c.t = c.r[0] == 0x3u;  // 060170A2 cmp/eq #3,r0
    if (c.t) { goto L_060170CC; }  // 060170A4 bt 0x060170CC
    c.t = c.r[0] == 0x4u;  // 060170A6 cmp/eq #4,r0
    if (c.t) { goto L_060170E2; }  // 060170A8 bt 0x060170E2
    c.t = c.r[0] == 0x5u;  // 060170AA cmp/eq #5,r0
    if (c.t) { goto L_060170F8; }  // 060170AC bt 0x060170F8
    goto L_0601710E;  // 060170AE bra 0x0601710E ; nop
L_060170B2:
    c.r[5] = c.r[13];  // 060170B2 mov r13,r5
    c.pr = 0x060170B8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060170B8u, 0x06017568u); SH2_RET(c, 0x060170B8u);  // 060170B4 bsr 0x06017568 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060170B8 tst r0,r0
    if (c.t) { goto L_0601710E; }  // 060170BA bt 0x0601710E
    c.r[5] = 0x0u;  // 060170BC mov #0,r5
    c.pr = 0x060170C2u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x060170C2u, 0x06017CFCu); SH2_RET(c, 0x060170C2u);  // 060170BE bsr 0x06017CFC ; mov r13,r4
    { const uint32_t x = c.r[11]; c.pr = 0x060170C6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060170C6u, x); SH2_RET(c, 0x060170C6u); }  // 060170C2 jsr @r11 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 060170C6 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 060170C8 bra 0x06017152 ; mov #-1,r0
L_060170CC:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 10);  // 060170CC mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 060170CE mov r0,r5
    c.pr = 0x060170D4u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060170D4u, 0x060175A8u); SH2_RET(c, 0x060170D4u);  // 060170D0 bsr 0x060175A8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060170D4 tst r0,r0
    if (c.t) { goto L_0601710E; }  // 060170D6 bt 0x0601710E
    { const uint32_t x = c.r[11]; c.pr = 0x060170DCu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060170DCu, x); SH2_RET(c, 0x060170DCu); }  // 060170D8 jsr @r11 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 060170DC mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 060170DE bra 0x06017152 ; mov #-1,r0
L_060170E2:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 10);  // 060170E2 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 060170E4 mov r0,r5
    c.pr = 0x060170EAu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060170EAu, 0x060176DEu); SH2_RET(c, 0x060170EAu);  // 060170E6 bsr 0x060176DE ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060170EA tst r0,r0
    if (c.t) { goto L_0601710E; }  // 060170EC bt 0x0601710E
    { const uint32_t x = c.r[11]; c.pr = 0x060170F2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060170F2u, x); SH2_RET(c, 0x060170F2u); }  // 060170EE jsr @r11 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 060170F2 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 060170F4 bra 0x06017152 ; mov #-1,r0
L_060170F8:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 10);  // 060170F8 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 060170FA mov r0,r5
    c.pr = 0x06017100u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06017100u, 0x0601772Cu); SH2_RET(c, 0x06017100u);  // 060170FC bsr 0x0601772C ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06017100 tst r0,r0
    if (c.t) { goto L_0601710E; }  // 06017102 bt 0x0601710E
    { const uint32_t x = c.r[11]; c.pr = 0x06017108u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06017108u, x); SH2_RET(c, 0x06017108u); }  // 06017104 jsr @r11 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 06017108 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06017152;  // 0601710A bra 0x06017152 ; mov #-1,r0
L_0601710E:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 12);  // 0601710E mov.b @(12,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06017110 cmp/pz r0
    if (c.t) { goto L_06017120; }  // 06017112 bt 0x06017120
    c.r[2] = 0x06009F44u;  // 06017114 mov.l 0x0601718C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601711Au; SH2_POLL(c); native_jsr(c, 0x0601711Au, x); SH2_RET(c, 0x0601711Au); }  // 06017116 jsr @r2 ; nop
    c.r[3] = 0x3u;  // 0601711A mov #3,r3
    c.r[3] &= c.r[0]; goto L_06017124;  // 0601711C bra 0x06017124 ; and r0,r3
L_06017120:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 12);  // 06017120 mov.b @(12,r13),r0
    c.r[3] = c.r[0];  // 06017122 mov r0,r3
L_06017124:
    c.r[0] = 0x5Cu;  // 06017124 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 06017126 mov.b r3,@(r0,r14)
    c.r[3] = 0x060138ACu;  // 06017128 mov.l 0x06017190,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0601712Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0601712Eu, x); SH2_RET(c, 0x0601712Eu); }  // 0601712A jsr @r3 ; mov r14,r4
    c.r[2] = 0x06008228u;  // 0601712E mov.l 0x06017194,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06017134u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06017134u, x); SH2_RET(c, 0x06017134u); }  // 06017130 jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 1);  // 06017134 mov.b @(1,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06017136 cmp/pz r0
    if (!c.t) { goto L_0601714C; }  // 06017138 bf 0x0601714C
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 1);  // 0601713A mov.b @(1,r13),r0
    c.r[0] -= 1;  // 0601713C add #-1,r0
    st8(c.r[13] + 1, c.r[0]);  // 0601713E mov.b r0,@(1,r13)
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06017140 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06017142 tst r0,r0
    if (!c.t) { goto L_0601714C; }  // 06017144 bf 0x0601714C
    c.r[5] = 0x0u;  // 06017146 mov #0,r5
    c.pr = 0x0601714Cu; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0601714Cu, 0x06017CFCu); SH2_RET(c, 0x0601714Cu);  // 06017148 bsr 0x06017CFC ; mov r13,r4
L_0601714C:
    c.r[0] = 0x0u; goto L_06017152;  // 0601714C bra 0x06017152 ; mov #0,r0
L_06017150:
    c.r[0] = 0x1u;  // 06017150 mov #1,r0
L_06017152:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06017152 lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06017154 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06017156 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06017158 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601715A rts ; mov.l @r15+,r14
}
} // namespace thor::probe

