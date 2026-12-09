#pragma once
/**
 * @file oth2_native_game_p136_3_060548b8.hpp
 * @brief Focused native translation for the long P136 packet 3 routine.
 *
 * Scope: Master SH-2 `0TH2.BIN`, patched NTSC revision
 * `thor2_ntsc_patched_fe11d2fb`; instruction comments retain source guest PCs.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute guest entry 060548B8 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function walks the guest record array from r4 with two distinct backward loops, checking and updating each record through fixed helpers. It preserves all twelve source polls: ten call-edge polls and the two loop-backedge polls at 0x06054A02 and 0x06054A42, and restores r8-r14, PR, and the guest stack at the shared return.
/// Source: `p_0th2_019.cpp:2256`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_060548B8(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060548B8 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060548BA mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060548BC mov.l r12,@-r15
    c.r[13] = c.r[4];  // 060548BE mov r4,r13
    c.r[14] = 0x06089278u;  // 060548C0 mov.l 0x06054908,r14
    c.r[12] = 0x2Bu;  // 060548C2 mov #43,r12
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060548C4 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060548C6 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060548C8 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060548CA mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060548CC sts.l pr,@-r15
    c.r[9] = 0xD4u;  // 060548CE mov.w 0x060548DA,r9
    c.r[10] = 0x0601A7C0u;  // 060548D0 mov.l 0x0605490C,r10
    c.r[9] += c.r[13];  // 060548D2 add r13,r9
    c.r[11] = 0x0601BFD4u;  // 060548D4 mov.l 0x06054910,r11
    c.r[8] = 0x4u; goto L_06054A00;  // 060548D6 bra 0x06054A00 ; mov #4,r8
L_06054914:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06054914 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 06054916 cmp/eq #93,r0
    if (!c.t) { goto L_06054948; }  // 06054918 bf 0x06054948
    c.r[0] = 0x7Eu;  // 0605491A mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605491C mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 0605491E cmp/eq #8,r0
    if (!c.t) { goto L_06054948; }  // 06054920 bf 0x06054948
    c.r[5] = c.r[14];  // 06054922 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06054928u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601BFD4u) native_jsr(c, 0x06054928u, x); else sh2_call(c, x); SH2_RET(c, 0x06054928u); }  // 06054924 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06054928 tst r0,r0
    if (c.t) { goto L_06054942; }  // 0605492A bt 0x06054942
    c.r[0] = 0x74u;  // 0605492C mov #116,r0
    c.r[5] = 0x0u;  // 0605492E mov #0,r5
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06054930 mov.w @(r0,r14),r3
    c.r[0] = 0x72u;  // 06054932 mov #114,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06054934 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x0605493Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A7C0u) native_jsr(c, 0x0605493Au, x); else sh2_call(c, x); SH2_RET(c, 0x0605493Au); }  // 06054936 jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 8);  // 0605493A mov.w @(8,r9),r0
    c.r[0] += 1;  // 0605493C add #1,r0
    st16(c.r[9] + 8, c.r[0]); goto L_06054948;  // 0605493E bra 0x06054948 ; mov.w r0,@(8,r9)
L_06054942:
    c.r[4] = 0xD4u;  // 06054942 mov.w 0x060549F0,r4
    c.r[4] += c.r[14];  // 06054944 add r14,r4
    st32(c.r[4] + 8, c.r[13]);  // 06054946 mov.l r13,@(8,r4)
L_06054948:
    c.r[2] = 0x114u;  // 06054948 mov.w 0x060549F2,r2
    c.r[14] += c.r[2];  // 0605494A add r2,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0605494C mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 0605494E cmp/eq #93,r0
    { const bool k = !c.t; c.r[12] -= 1; if (k) { goto L_06054982; } }  // 06054950 bf/s 0x06054982 ; add #-1,r12
    c.r[0] = 0x7Eu;  // 06054954 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06054956 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 06054958 cmp/eq #8,r0
    if (!c.t) { goto L_06054982; }  // 0605495A bf 0x06054982
    c.r[5] = c.r[14];  // 0605495C mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06054962u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601BFD4u) native_jsr(c, 0x06054962u, x); else sh2_call(c, x); SH2_RET(c, 0x06054962u); }  // 0605495E jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06054962 tst r0,r0
    if (c.t) { goto L_0605497C; }  // 06054964 bt 0x0605497C
    c.r[0] = 0x74u;  // 06054966 mov #116,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06054968 mov.w @(r0,r14),r3
    c.r[5] = 0x0u;  // 0605496A mov #0,r5
    c.r[0] = 0x72u;  // 0605496C mov #114,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0605496E mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x06054974u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A7C0u) native_jsr(c, 0x06054974u, x); else sh2_call(c, x); SH2_RET(c, 0x06054974u); }  // 06054970 jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 8);  // 06054974 mov.w @(8,r9),r0
    c.r[0] += 1;  // 06054976 add #1,r0
    st16(c.r[9] + 8, c.r[0]); goto L_06054982;  // 06054978 bra 0x06054982 ; mov.w r0,@(8,r9)
L_0605497C:
    c.r[4] = 0xD4u;  // 0605497C mov.w 0x060549F0,r4
    c.r[4] += c.r[14];  // 0605497E add r14,r4
    st32(c.r[4] + 8, c.r[13]);  // 06054980 mov.l r13,@(8,r4)
L_06054982:
    c.r[2] = 0x114u;  // 06054982 mov.w 0x060549F2,r2
    c.r[14] += c.r[2];  // 06054984 add r2,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06054986 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 06054988 cmp/eq #93,r0
    { const bool k = !c.t; c.r[12] -= 1; if (k) { goto L_060549BC; } }  // 0605498A bf/s 0x060549BC ; add #-1,r12
    c.r[0] = 0x7Eu;  // 0605498E mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06054990 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 06054992 cmp/eq #8,r0
    if (!c.t) { goto L_060549BC; }  // 06054994 bf 0x060549BC
    c.r[5] = c.r[14];  // 06054996 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0605499Cu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601BFD4u) native_jsr(c, 0x0605499Cu, x); else sh2_call(c, x); SH2_RET(c, 0x0605499Cu); }  // 06054998 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605499C tst r0,r0
    if (c.t) { goto L_060549B6; }  // 0605499E bt 0x060549B6
    c.r[0] = 0x74u;  // 060549A0 mov #116,r0
    c.r[5] = 0x0u;  // 060549A2 mov #0,r5
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060549A4 mov.w @(r0,r14),r3
    c.r[0] = 0x72u;  // 060549A6 mov #114,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 060549A8 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x060549AEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A7C0u) native_jsr(c, 0x060549AEu, x); else sh2_call(c, x); SH2_RET(c, 0x060549AEu); }  // 060549AA jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 8);  // 060549AE mov.w @(8,r9),r0
    c.r[0] += 1;  // 060549B0 add #1,r0
    st16(c.r[9] + 8, c.r[0]); goto L_060549BC;  // 060549B2 bra 0x060549BC ; mov.w r0,@(8,r9)
L_060549B6:
    c.r[4] = 0xD4u;  // 060549B6 mov.w 0x060549F0,r4
    c.r[4] += c.r[14];  // 060549B8 add r14,r4
    st32(c.r[4] + 8, c.r[13]);  // 060549BA mov.l r13,@(8,r4)
L_060549BC:
    c.r[2] = 0x114u;  // 060549BC mov.w 0x060549F2,r2
    c.r[14] += c.r[2];  // 060549BE add r2,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 060549C0 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 060549C2 cmp/eq #93,r0
    { const bool k = !c.t; c.r[12] -= 1; if (k) { goto L_060549FA; } }  // 060549C4 bf/s 0x060549FA ; add #-1,r12
    c.r[0] = 0x7Eu;  // 060549C8 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060549CA mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 060549CC cmp/eq #8,r0
    if (!c.t) { goto L_060549FA; }  // 060549CE bf 0x060549FA
    c.r[5] = c.r[14];  // 060549D0 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x060549D6u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601BFD4u) native_jsr(c, 0x060549D6u, x); else sh2_call(c, x); SH2_RET(c, 0x060549D6u); }  // 060549D2 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060549D6 tst r0,r0
    if (c.t) { goto L_060549F4; }  // 060549D8 bt 0x060549F4
    c.r[0] = 0x74u;  // 060549DA mov #116,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060549DC mov.w @(r0,r14),r3
    c.r[5] = 0x0u;  // 060549DE mov #0,r5
    c.r[0] = 0x72u;  // 060549E0 mov #114,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 060549E2 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x060549E8u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A7C0u) native_jsr(c, 0x060549E8u, x); else sh2_call(c, x); SH2_RET(c, 0x060549E8u); }  // 060549E4 jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 8);  // 060549E8 mov.w @(8,r9),r0
    c.r[0] += 1;  // 060549EA add #1,r0
    st16(c.r[9] + 8, c.r[0]); goto L_060549FA;  // 060549EC bra 0x060549FA ; mov.w r0,@(8,r9)
L_060549F4:
    c.r[4] = 0xD4u;  // 060549F4 mov.w 0x06054AFC,r4
    c.r[4] += c.r[14];  // 060549F6 add r14,r4
    st32(c.r[4] + 8, c.r[13]);  // 060549F8 mov.l r13,@(8,r4)
L_060549FA:
    c.r[12] -= 1;  // 060549FA add #-1,r12
    c.r[2] = 0x114u;  // 060549FC mov.w 0x06054AFE,r2
    c.r[14] += c.r[2];  // 060549FE add r2,r14
L_06054A00:
    c.t = (int32_t)c.r[12] > (int32_t)c.r[8];  // 06054A00 cmp/gt r8,r12
    if (c.t) { SH2_POLL(c); goto L_06054914; }  // 06054A02 bt 0x06054914
    c.t = (int32_t)c.r[12] > 0;  // 06054A04 cmp/pl r12
    if (!c.t) { goto L_06054A46; }  // 06054A06 bf 0x06054A46
L_06054A08:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06054A08 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 06054A0A cmp/eq #93,r0
    if (!c.t) { goto L_06054A3C; }  // 06054A0C bf 0x06054A3C
    c.r[0] = 0x7Eu;  // 06054A0E mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06054A10 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 06054A12 cmp/eq #8,r0
    if (!c.t) { goto L_06054A3C; }  // 06054A14 bf 0x06054A3C
    c.r[5] = c.r[14];  // 06054A16 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06054A1Cu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601BFD4u) native_jsr(c, 0x06054A1Cu, x); else sh2_call(c, x); SH2_RET(c, 0x06054A1Cu); }  // 06054A18 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06054A1C tst r0,r0
    if (c.t) { goto L_06054A36; }  // 06054A1E bt 0x06054A36
    c.r[0] = 0x74u;  // 06054A20 mov #116,r0
    c.r[5] = 0x0u;  // 06054A22 mov #0,r5
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06054A24 mov.w @(r0,r14),r3
    c.r[0] = 0x72u;  // 06054A26 mov #114,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06054A28 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x06054A2Eu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A7C0u) native_jsr(c, 0x06054A2Eu, x); else sh2_call(c, x); SH2_RET(c, 0x06054A2Eu); }  // 06054A2A jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 8);  // 06054A2E mov.w @(8,r9),r0
    c.r[0] += 1;  // 06054A30 add #1,r0
    st16(c.r[9] + 8, c.r[0]); goto L_06054A3C;  // 06054A32 bra 0x06054A3C ; mov.w r0,@(8,r9)
L_06054A36:
    c.r[4] = 0xD4u;  // 06054A36 mov.w 0x06054AFC,r4
    c.r[4] += c.r[14];  // 06054A38 add r14,r4
    st32(c.r[4] + 8, c.r[13]);  // 06054A3A mov.l r13,@(8,r4)
L_06054A3C:
    c.r[2] = 0x114u;  // 06054A3C mov.w 0x06054AFE,r2
    c.r[12] -= 1;  // 06054A3E add #-1,r12
    c.t = (int32_t)c.r[12] > 0;  // 06054A40 cmp/pl r12
    { const bool k = c.t; c.r[14] += c.r[2]; if (k) { SH2_POLL(c); goto L_06054A08; } }  // 06054A42 bt/s 0x06054A08 ; add r2,r14
L_06054A46:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06054A46 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06054A48 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06054A4A mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06054A4C mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06054A4E mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06054A50 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06054A52 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06054A54 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
