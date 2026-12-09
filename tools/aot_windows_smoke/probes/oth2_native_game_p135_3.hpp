#pragma once
/**
 * @file oth2_native_game_p135_3.hpp
 * @brief Direct native Master SH-2 translations for P135 packet 3.
 *
 * Provenance: canonical numbered SaturnKit AOT sources in local `all_gen`;
 * patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * Per-instruction comments preserve source guest PCs and delay-slot order.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p135_0th2_3.hpp"
namespace thor::probe {
/// @brief Execute guest entry 0606DA44 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function computes and stores actor-derived fixed-point fields. It saves r8/r11-r14, PR and MACL plus 20 bytes of scratch space; calls the audited fixed helpers at each source site and restores all guest stack state at RTS.
/// Source: `p_0th2_025.cpp:8222`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0606DA44(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606DA44 mov.l r14,@-r15
    c.r[2] = c.r[5];  // 0606DA46 mov r5,r2
    c.r[3] = 0x0002A000u;  // 0606DA48 mov.l 0x0606DBD8,r3
    c.r[14] = c.r[4];  // 0606DA4A mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0606DA4C mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0606DA4E mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0606DA50 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0606DA52 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606DA54 sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 0606DA56 sts.l macl,@-r15
    c.r[13] = 0xD4u;  // 0606DA58 mov.w 0x0606DBCA,r13
    c.r[15] -= 20;  // 0606DA5A add #-20,r15
    c.r[11] = 0xD4u;  // 0606DA5C mov.w 0x0606DBCA,r11
    c.r[13] += c.r[14];  // 0606DA5E add r14,r13
    c.macl = c.r[2] * c.r[3];  // 0606DA60 mul.l r3,r2
    st32(c.r[15], c.r[5]);  // 0606DA62 mov.l r5,@r15
    c.r[12] = ld32(c.r[13] + 12);  // 0606DA64 mov.l @(12,r13),r12
    c.r[3] = c.macl;  // 0606DA66 sts macl,r3
    st32(c.r[15] + 8, c.r[3]);  // 0606DA68 mov.l r3,@(8,r15)
    c.r[11] += c.r[12];  // 0606DA6A add r12,r11
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA6C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA6E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA70 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA72 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA74 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA76 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA78 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA7A shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA7C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA7E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA80 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DA82 shar r3
    st32(c.r[15] + 4, c.r[3]);  // 0606DA84 mov.l r3,@(4,r15)
    c.r[8] = c.r[3];  // 0606DA86 mov r3,r8
    c.r[3] = 0x06077988u;  // 0606DA88 mov.l 0x0606DBDC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DA8Eu; c.r[4] = ld32(c.r[11]); SH2_POLL(c); native_jsr(c, 0x0606DA8Eu, x); }  // 0606DA8A jsr @r3 ; mov.l @r11,r4
    c.macl = c.r[8] * c.r[0];  // 0606DA8E mul.l r0,r8
    c.r[3] = ld32(c.r[12] + 16);  // 0606DA90 mov.l @(16,r12),r3
    c.r[8] = c.macl;  // 0606DA92 sts macl,r8
    c.r[0] = 0xC8u;  // 0606DA94 mov.w 0x0606DBCE,r0
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA96 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA98 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA9A shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA9C shar r8
    c.r[8] += c.r[3];  // 0606DA9E add r3,r8
    st32(c.r[15] + 16, c.r[8]);  // 0606DAA0 mov.l r8,@(16,r15)
    c.r[3] = 0xADu;  // 0606DAA2 mov.w 0x0606DBCC,r3
    c.r[2] = ld32(c.r[15] + 4);  // 0606DAA4 mov.l @(4,r15),r2
    c.macl = c.r[2] * c.r[3];  // 0606DAA6 mul.l r3,r2
    c.r[3] = 0x0606DD04u;  // 0606DAA8 mov.l 0x0606DBE0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DAAEu; c.r[1] = c.macl; SH2_POLL(c); native_jsr(c, 0x0606DAAEu, x); }  // 0606DAAA jsr @r3 ; sts macl,r1
    c.r[8] = c.r[0];  // 0606DAAE mov r0,r8
    c.r[2] = 0x06077948u;  // 0606DAB0 mov.l 0x0606DBE4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606DAB6u; c.r[4] = ld32(c.r[11]); SH2_POLL(c); native_jsr(c, 0x0606DAB6u, x); }  // 0606DAB2 jsr @r2 ; mov.l @r11,r4
    c.macl = c.r[8] * c.r[0];  // 0606DAB6 mul.l r0,r8
    c.r[3] = ld32(c.r[12] + 20);  // 0606DAB8 mov.l @(20,r12),r3
    c.r[8] = c.macl;  // 0606DABA sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DABC shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DABE shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DAC0 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DAC2 shar r8
    c.r[8] += c.r[3];  // 0606DAC4 add r3,r8
    st32(c.r[15] + 12, c.r[8]);  // 0606DAC6 mov.l r8,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 0606DAC8 mov.w @(12,r15),r0
    c.r[7] = c.r[0];  // 0606DACA mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 16);  // 0606DACC mov.w @(16,r15),r0
    c.r[6] = c.r[0];  // 0606DACE mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0606DAD0 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0606DAD2 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0606DAD4 mov.w @(16,r14),r0
    c.r[3] = 0x0606BEACu;  // 0606DAD6 mov.l 0x0606DBE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DADCu; c.r[4] = c.r[0]; SH2_POLL(c); native_jsr(c, 0x0606DADCu, x); }  // 0606DAD8 jsr @r3 ; mov r0,r4
    st32(c.r[15], c.r[0]);  // 0606DADC mov.l r0,@r15
    c.r[2] = c.r[0];  // 0606DADE mov r0,r2
    c.r[3] = 0x7000u;  // 0606DAE0 mov.w 0x0606DBD0,r3
    c.macl = c.r[2] * c.r[3];  // 0606DAE2 mul.l r3,r2
    c.r[3] = c.macl;  // 0606DAE4 sts macl,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAE6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAE8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAEA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAEC shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAEE shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF0 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF2 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF4 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAF8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAFA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606DAFC shar r3
    c.r[8] = c.r[3];  // 0606DAFE mov r3,r8
    st32(c.r[15] + 4, c.r[3]);  // 0606DB00 mov.l r3,@(4,r15)
    c.r[3] = 0x06077988u;  // 0606DB02 mov.l 0x0606DBDC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DB08u; c.r[4] = ld32(c.r[13] + 4); SH2_POLL(c); native_jsr(c, 0x0606DB08u, x); }  // 0606DB04 jsr @r3 ; mov.l @(4,r13),r4
    c.macl = c.r[8] * c.r[0];  // 0606DB08 mul.l r0,r8
    c.r[3] = 0xADu;  // 0606DB0A mov.w 0x0606DBCC,r3
    c.r[0] = 0xC8u;  // 0606DB0C mov.w 0x0606DBCE,r0
    c.r[8] = c.macl;  // 0606DB0E sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB10 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB12 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB14 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB16 shar r8
    st32(c.r[14] + 56, c.r[8]);  // 0606DB18 mov.l r8,@(56,r14)
    c.r[2] = ld32(c.r[15] + 4);  // 0606DB1A mov.l @(4,r15),r2
    c.macl = c.r[2] * c.r[3];  // 0606DB1C mul.l r3,r2
    c.r[3] = 0x0606DD04u;  // 0606DB1E mov.l 0x0606DBE0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606DB24u; c.r[1] = c.macl; SH2_POLL(c); native_jsr(c, 0x0606DB24u, x); }  // 0606DB20 jsr @r3 ; sts macl,r1
    c.r[2] = 0x06077948u;  // 0606DB24 mov.l 0x0606DBE4,r2
    c.r[8] = c.r[0];  // 0606DB26 mov r0,r8
    { const uint32_t x = c.r[2]; c.pr = 0x0606DB2Cu; c.r[4] = ld32(c.r[13] + 4); SH2_POLL(c); native_jsr(c, 0x0606DB2Cu, x); }  // 0606DB28 jsr @r2 ; mov.l @(4,r13),r4
    c.macl = c.r[8] * c.r[0];  // 0606DB2C mul.l r0,r8
    c.r[5] = c.r[12];  // 0606DB2E mov r12,r5
    c.r[8] = c.macl;  // 0606DB30 sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB32 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB34 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB36 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DB38 shar r8
    st32(c.r[14] + 60, c.r[8]);  // 0606DB3A mov.l r8,@(60,r14)
    c.r[7] = ld32(c.r[11]);  // 0606DB3C mov.l @r11,r7
    c.r[6] = ld32(c.r[15] + 8);  // 0606DB3E mov.l @(8,r15),r6
    c.pr = 0x0606DB44u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0606DB44u, 0x0606DC20u);  // 0606DB40 bsr 0x0606DC20 ; mov r14,r4
    st32(c.r[13] + 4, c.r[0]);  // 0606DB44 mov.l r0,@(4,r13)
    c.r[2] = ld32(c.r[11]);  // 0606DB46 mov.l @r11,r2
    st32(c.r[13], c.r[2]);  // 0606DB48 mov.l r2,@r13
    c.r[15] += 20;  // 0606DB4A add #20,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0606DB4C lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606DB4E lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0606DB50 mov.l @r15+,r8
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0606DB52 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0606DB54 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0606DB56 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606DB58 rts ; mov.l @r15+,r14
}

/// @brief Execute guest entry 0606E82C with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function validates a descriptor and conditionally builds an actor-side callback record. It saves r11-r14 and PR, reserves 12 bytes, and releases those bytes on both the early-return and successful paths before the shared epilogue.
/// Source: `p_0th2_026.cpp:582`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0606E82C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606E82C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0606E82E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0606E830 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 0606E832 mov r5,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0606E834 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606E836 sts.l pr,@-r15
    c.r[15] -= 12;  // 0606E838 add #-12,r15
    c.r[11] = 0x0606F518u;  // 0606E83A mov.l 0x0606E88C,r11
    c.r[12] = 0x503u;  // 0606E83C mov.w 0x0606E88A,r12
    c.t = (c.r[13] & c.r[13]) == 0;  // 0606E83E tst r13,r13
    { const bool k = !c.t; c.r[14] = c.r[4]; if (k) { goto L_0606E84C; } }  // 0606E840 bf/s 0x0606E84C ; mov r4,r14
    { const uint32_t x = c.r[11]; c.pr = 0x0606E848u; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, 0x0606E848u, x); }  // 0606E844 jsr @r11 ; mov r12,r4
    c.r[0] = 0x0u; goto L_0606E91C;  // 0606E848 bra 0x0606E91C ; mov #0,r0
L_0606E84C:
    c.t = (c.r[14] & c.r[14]) == 0;  // 0606E84C tst r14,r14
    if (!c.t) { goto L_0606E858; }  // 0606E84E bf 0x0606E858
    { const uint32_t x = c.r[11]; c.pr = 0x0606E854u; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, 0x0606E854u, x); }  // 0606E850 jsr @r11 ; mov r12,r4
    c.r[0] = 0x0u; goto L_0606E91C;  // 0606E854 bra 0x0606E91C ; mov #0,r0
L_0606E858:
    c.r[0] = ld32(c.r[14]);  // 0606E858 mov.l @r14,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606E85A tst r0,r0
    if (c.t) { goto L_0606E882; }  // 0606E85C bt 0x0606E882
    c.r[3] = ld32(c.r[14] + 4);  // 0606E85E mov.l @(4,r14),r3
    c.r[2] = 0x0u;  // 0606E860 mov #0,r2
    c.t = c.r[3] > c.r[2];  // 0606E862 cmp/hi r2,r3
    if (!c.t) { goto L_0606E882; }  // 0606E864 bf 0x0606E882
    c.r[0] = ld32(c.r[14] + 8);  // 0606E866 mov.l @(8,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606E868 tst r0,r0
    if (c.t) { goto L_0606E882; }  // 0606E86A bt 0x0606E882
    c.r[2] = 0x0u;  // 0606E86C mov #0,r2
    c.r[3] = ld32(c.r[14] + 12);  // 0606E86E mov.l @(12,r14),r3
    c.t = c.r[3] > c.r[2];  // 0606E870 cmp/hi r2,r3
    if (!c.t) { goto L_0606E882; }  // 0606E872 bf 0x0606E882
    c.r[0] = ld32(c.r[14] + 16);  // 0606E874 mov.l @(16,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606E876 tst r0,r0
    if (c.t) { goto L_0606E882; }  // 0606E878 bt 0x0606E882
    c.r[3] = ld32(c.r[14] + 20);  // 0606E87A mov.l @(20,r14),r3
    c.r[2] = 0x0u;  // 0606E87C mov #0,r2
    c.t = c.r[3] > c.r[2];  // 0606E87E cmp/hi r2,r3
    if (c.t) { goto L_0606E890; }  // 0606E880 bt 0x0606E890
L_0606E882:
    { const uint32_t x = c.r[11]; c.pr = 0x0606E886u; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, 0x0606E886u, x); }  // 0606E882 jsr @r11 ; mov r12,r4
    c.r[0] = 0x0u; goto L_0606E91C;  // 0606E886 bra 0x0606E91C ; mov #0,r0
L_0606E890:
    c.r[2] = ld32(c.r[14] + 20);  // 0606E890 mov.l @(20,r14),r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0606E892 mov.l r2,@-r15
    c.r[3] = ld32(c.r[14] + 16);  // 0606E894 mov.l @(16,r14),r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0606E896 mov.l r3,@-r15
    c.r[2] = ld32(c.r[14] + 12);  // 0606E898 mov.l @(12,r14),r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0606E89A mov.l r2,@-r15
    c.r[7] = ld32(c.r[14] + 8);  // 0606E89C mov.l @(8,r14),r7
    c.r[6] = ld32(c.r[14] + 4);  // 0606E89E mov.l @(4,r14),r6
    c.r[5] = ld32(c.r[14]);  // 0606E8A0 mov.l @r14,r5
    c.pr = 0x0606E8A6u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0606E8A6u, 0x0606E98Cu);  // 0606E8A2 bsr 0x0606E98C ; mov r13,r4
    c.r[14] = c.r[0];  // 0606E8A6 mov r0,r14
    c.t = (c.r[14] & c.r[14]) == 0;  // 0606E8A8 tst r14,r14
    { const bool k = c.t; c.r[15] += 12; if (k) { goto L_0606E91A; } }  // 0606E8AA bt/s 0x0606E91A ; add #12,r15
    c.r[2] = 0x1u;  // 0606E8AE mov #1,r2
    c.r[0] = 0x140u;  // 0606E8B0 mov.w 0x0606E93E,r0
    c.r[7] = c.r[15];  // 0606E8B2 mov r15,r7
    c.r[6] = c.r[15];  // 0606E8B4 mov r15,r6
    c.r[5] = c.r[15];  // 0606E8B6 mov r15,r5
    c.r[3] = ld32(c.r[14]);  // 0606E8B8 mov.l @r14,r3
    c.r[7] += 8;  // 0606E8BA add #8,r7
    c.r[5] += 4;  // 0606E8BC add #4,r5
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E8BE mov.l r2,@(r0,r3)
    c.r[3] = ld32(c.r[14]);  // 0606E8C0 mov.l @r14,r3
    c.r[2] = 0x0606EA18u;  // 0606E8C2 mov.l 0x0606E954,r2
    c.r[0] = 0x164u;  // 0606E8C4 mov.w 0x0606E940,r0
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E8C6 mov.l r2,@(r0,r3)
    c.r[3] = ld32(c.r[14]);  // 0606E8C8 mov.l @r14,r3
    c.r[2] = 0x0606EA52u;  // 0606E8CA mov.l 0x0606E958,r2
    c.r[0] = 0x168u;  // 0606E8CC mov.w 0x0606E942,r0
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E8CE mov.l r2,@(r0,r3)
    c.r[3] = ld32(c.r[14]);  // 0606E8D0 mov.l @r14,r3
    c.r[2] = 0x0606EB9Cu;  // 0606E8D2 mov.l 0x0606E95C,r2
    c.r[0] = 0x16Cu;  // 0606E8D4 mov.w 0x0606E944,r0
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E8D6 mov.l r2,@(r0,r3)
    c.r[3] = ld32(c.r[14]);  // 0606E8D8 mov.l @r14,r3
    c.r[2] = 0x0606E9DEu;  // 0606E8DA mov.l 0x0606E960,r2
    c.r[0] = 0x170u;  // 0606E8DC mov.w 0x0606E946,r0
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E8DE mov.l r2,@(r0,r3)
    c.r[3] = 0x0607862Cu;  // 0606E8E0 mov.l 0x0606E964,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606E8E6u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0606E8E6u, x); }  // 0606E8E2 jsr @r3 ; mov r13,r4
    c.r[2] = ld32(c.r[14]);  // 0606E8E6 mov.l @r14,r2
    c.r[3] = ld32(c.r[15]);  // 0606E8E8 mov.l @r15,r3
    c.r[0] = 0x158u;  // 0606E8EA mov.w 0x0606E948,r0
    st32(c.r[0] + c.r[2], c.r[3]);  // 0606E8EC mov.l r3,@(r0,r2)
    c.r[2] = 0x0u;  // 0606E8EE mov #0,r2
    c.r[0] = 0x14Cu;  // 0606E8F0 mov.w 0x0606E94A,r0
    c.r[3] = ld32(c.r[14]);  // 0606E8F2 mov.l @r14,r3
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E8F4 mov.l r2,@(r0,r3)
    c.r[2] = 0x0u;  // 0606E8F6 mov #0,r2
    c.r[0] = 0x154u;  // 0606E8F8 mov.w 0x0606E94C,r0
    c.r[3] = ld32(c.r[14]);  // 0606E8FA mov.l @r14,r3
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E8FC mov.l r2,@(r0,r3)
    c.r[2] = 0x14u;  // 0606E8FE mov #20,r2
    c.r[3] = ld32(c.r[14]);  // 0606E900 mov.l @r14,r3
    c.r[0] = 0x144u;  // 0606E902 mov.w 0x0606E94E,r0
    st32(c.r[0] + c.r[3], c.r[13]);  // 0606E904 mov.l r13,@(r0,r3)
    c.r[3] = ld32(c.r[14]);  // 0606E906 mov.l @r14,r3
    c.r[0] = 0x148u;  // 0606E908 mov.w 0x0606E950,r0
    st32(c.r[0] + c.r[3], c.r[2]);  // 0606E90A mov.l r2,@(r0,r3)
    c.r[13] = ld32(c.r[14]);  // 0606E90C mov.l @r14,r13
    c.r[0] = 0x148u;  // 0606E90E mov.w 0x0606E950,r0
    c.r[3] = 0x06078D3Eu;  // 0606E910 mov.l 0x0606E968,r3
    c.r[5] = ld32(c.r[0] + c.r[13]);  // 0606E912 mov.l @(r0,r13),r5
    c.r[0] = 0x144u;  // 0606E914 mov.w 0x0606E94E,r0
    { const uint32_t x = c.r[3]; c.pr = 0x0606E91Au; c.r[4] = ld32(c.r[0] + c.r[13]); SH2_POLL(c); native_jsr(c, 0x0606E91Au, x); }  // 0606E916 jsr @r3 ; mov.l @(r0,r13),r4
L_0606E91A:
    c.r[0] = c.r[14];  // 0606E91A mov r14,r0
L_0606E91C:
    c.r[15] += 12;  // 0606E91C add #12,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606E91E lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0606E920 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0606E922 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0606E924 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606E926 rts ; mov.l @r15+,r14
}

/// @brief Execute guest entry 060787A4 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function validates an actor and runs a polled update loop. It saves r8-r14 and PR, reserves 36 bytes, and balances this frame on every exit; the loop backedge at 0x0607889E polls before returning to 0x0607881A.
/// Source: `p_0th2_029.cpp:2050`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_060787A4(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060787A4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060787A6 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060787A8 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060787AA mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060787AC mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060787AE mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060787B0 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060787B2 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060787B4 sts.l pr,@-r15
    c.r[8] = 0x0u;  // 060787B6 mov #0,r8
    c.r[15] -= 36;  // 060787B8 add #-36,r15
    c.r[9] = 0xBB8u;  // 060787BA mov.w 0x06078834,r9
    st32(c.r[15] + 20, c.r[5]);  // 060787BC mov.l r5,@(20,r15)
    st32(c.r[15] + 16, c.r[6]);  // 060787BE mov.l r6,@(16,r15)
    st32(c.r[15] + 12, c.r[7]);  // 060787C0 mov.l r7,@(12,r15)
    c.t = (c.r[14] & c.r[14]) == 0;  // 060787C2 tst r14,r14
    { const bool k = !c.t; c.r[10] = 0xFu; if (k) { goto L_060787D0; } }  // 060787C4 bf/s 0x060787D0 ; mov #15,r10
    c.pr = 0x060787CCu; c.r[4] = 0xFFFFFFF5u; SH2_POLL(c); native_jsr(c, 0x060787CCu, 0x0607907Eu);  // 060787C8 bsr 0x0607907E ; mov #-11,r4
    goto L_060788B6;  // 060787CC bra 0x060788B6 ; nop
L_060787D0:
    c.r[11] = c.r[14];  // 060787D0 mov r14,r11
    c.r[5] = 0x7FFFFFFFu;  // 060787D2 mov.l 0x06078838,r5
    c.r[11] += 12;  // 060787D4 add #12,r11
    c.pr = 0x060787DAu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060787DAu, 0x06078CE2u);  // 060787D6 bsr 0x06078CE2 ; mov r14,r4
    c.r[12] = c.r[0];  // 060787DA mov r0,r12
    c.t = (c.r[12] & c.r[12]) == 0;  // 060787DC tst r12,r12
    if (c.t) { goto L_060787E2; }  // 060787DE bt 0x060787E2
    c.r[12] = 0x7FFFFFFFu;  // 060787E0 mov.l 0x06078838,r12
L_060787E2:
    c.r[7] = ld32(c.r[15] + 12);  // 060787E2 mov.l @(12,r15),r7
    c.r[6] = ld32(c.r[15] + 16);  // 060787E4 mov.l @(16,r15),r6
    c.r[5] = ld32(c.r[15] + 20);  // 060787E6 mov.l @(20,r15),r5
    c.pr = 0x060787ECu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060787ECu, 0x060788D4u);  // 060787E8 bsr 0x060788D4 ; mov r14,r4
    c.r[4] = c.r[0];  // 060787EC mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 060787EE tst r4,r4
    if (c.t) { goto L_060787FA; }  // 060787F0 bt 0x060787FA
    c.r[0] = 0x5Cu;  // 060787F2 mov #92,r0
    st32(c.r[0] + c.r[11], c.r[12]);  // 060787F4 mov.l r12,@(r0,r11)
    c.r[0] = c.r[4]; goto L_060788B6;  // 060787F6 bra 0x060788B6 ; mov r4,r0
L_060787FA:
    c.r[3] = c.r[11];  // 060787FA mov r11,r3
    c.r[2] = c.r[15];  // 060787FC mov r15,r2
    c.r[7] = 0x0u;  // 060787FE mov #0,r7
    c.r[3] += 28;  // 06078800 add #28,r3
    c.r[2] += 8;  // 06078802 add #8,r2
    c.r[6] = c.r[7];  // 06078804 mov r7,r6
    c.r[5] = c.r[7];  // 06078806 mov r7,r5
    st32(c.r[15] + 16, c.r[3]);  // 06078808 mov.l r3,@(16,r15)
    c.r[3] = c.r[14];  // 0607880A mov r14,r3
    c.r[3] += 108;  // 0607880C add #108,r3
    st32(c.r[15] + 12, c.r[3]);  // 0607880E mov.l r3,@(12,r15)
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06078810 mov.l r2,@-r15
    c.pr = 0x06078816u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06078816u, 0x06078690u);  // 06078812 bsr 0x06078690 ; mov r14,r4
    c.r[15] += 4;  // 06078816 add #4,r15
    c.r[13] = 0xFFFFFFFFu;  // 06078818 mov #-1,r13
L_0607881A:
    c.pr = 0x0607881Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607881Eu, 0x06078B42u);  // 0607881A bsr 0x06078B42 ; mov r14,r4
    c.r[4] = c.r[0];  // 0607881E mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06078820 tst r4,r4
    if (!c.t) { goto L_06078828; }  // 06078822 bf 0x06078828
    goto L_060788A2;  // 06078824 bra 0x060788A2 ; nop
L_06078828:
    c.t = (int32_t)c.r[4] >= 0;  // 06078828 cmp/pz r4
    if (c.t) { goto L_0607883C; }  // 0607882A bt 0x0607883C
    c.r[0] = 0x5Cu;  // 0607882C mov #92,r0
    st32(c.r[0] + c.r[11], c.r[12]);  // 0607882E mov.l r12,@(r0,r11)
    c.r[0] = c.r[4]; goto L_060788B6;  // 06078830 bra 0x060788B6 ; mov r4,r0
L_0607883C:
    c.r[0] = ld32(c.r[15] + 12);  // 0607883C mov.l @(12,r15),r0
    c.r[0] = ld32(c.r[0] + 52);  // 0607883E mov.l @(52,r0),r0
    c.t = c.r[0] == 0x6u;  // 06078840 cmp/eq #6,r0
    if (!c.t) { goto L_06078848; }  // 06078842 bf 0x06078848
    goto L_060788A2;  // 06078844 bra 0x060788A2 ; nop
L_06078848:
    c.r[2] = ld32(c.r[15] + 16);  // 06078848 mov.l @(16,r15),r2
    c.r[0] = ld32(c.r[2]);  // 0607884A mov.l @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607884C tst r0,r0
    if (!c.t) { goto L_0607889E; }  // 0607884E bf 0x0607889E
    c.t = (int32_t)c.r[13] >= 0;  // 06078850 cmp/pz r13
    if (c.t) { goto L_06078872; }  // 06078852 bt 0x06078872
    c.r[4] = c.r[15];  // 06078854 mov r15,r4
    c.r[3] = 0x0607F664u;  // 06078856 mov.l 0x060788CC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607885Cu; c.r[4] += 24; SH2_POLL(c); native_jsr(c, 0x0607885Cu, x); }  // 06078858 jsr @r3 ; add #24,r4
    c.r[0] = c.r[15];  // 0607885C mov r15,r0
    c.r[0] += 24;  // 0607885E add #24,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0]);  // 06078860 mov.b @r0,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06078862 extu.b r0,r0
    c.r[0] &= c.r[10];  // 06078864 and r10,r0
    c.t = c.r[0] == 0x2u;  // 06078866 cmp/eq #2,r0
    if (c.t) { goto L_06078872; }  // 06078868 bt 0x06078872
    c.r[0] = ld32(c.r[15] + 8);  // 0607886A mov.l @(8,r15),r0
    c.t = (c.r[0] & 0x40u) == 0;  // 0607886C tst #64,r0
    if (!c.t) { goto L_06078872; }  // 0607886E bf 0x06078872
    c.r[13] = c.r[8];  // 06078870 mov r8,r13
L_06078872:
    c.r[3] = 0x06080738u;  // 06078872 mov.l 0x060788D0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06078878u; SH2_POLL(c); native_jsr(c, 0x06078878u, x); }  // 06078874 jsr @r3 ; nop
    c.t = (int32_t)c.r[13] > (int32_t)c.r[9];  // 06078878 cmp/gt r9,r13
    if (!c.t) { goto L_06078898; }  // 0607887A bf 0x06078898
    c.r[6] = c.r[15];  // 0607887C mov r15,r6
    c.r[5] = c.r[15];  // 0607887E mov r15,r5
    c.r[5] += 4;  // 06078880 add #4,r5
    c.pr = 0x06078886u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06078886u, 0x06078AB0u);  // 06078882 bsr 0x06078AB0 ; mov r14,r4
    c.r[2] = ld32(c.r[15]);  // 06078886 mov.l @r15,r2
    c.t = (int32_t)c.r[2] > 0;  // 06078888 cmp/pl r2
    if (c.t) { goto L_06078898; }  // 0607888A bt 0x06078898
    c.r[0] = 0x5Cu;  // 0607888C mov #92,r0
    st32(c.r[0] + c.r[11], c.r[12]);  // 0607888E mov.l r12,@(r0,r11)
    c.pr = 0x06078894u; c.r[4] = 0xFFFFFFEAu; SH2_POLL(c); native_jsr(c, 0x06078894u, 0x0607907Eu);  // 06078890 bsr 0x0607907E ; mov #-22,r4
    goto L_060788B6;  // 06078894 bra 0x060788B6 ; nop
L_06078898:
    c.t = (int32_t)c.r[13] >= 0;  // 06078898 cmp/pz r13
    if (!c.t) { goto L_0607889E; }  // 0607889A bf 0x0607889E
    c.r[13] += 1;  // 0607889C add #1,r13
L_0607889E:
    SH2_POLL(c); goto L_0607881A;  // 0607889E bra 0x0607881A ; nop
L_060788A2:
    c.r[6] = c.r[15];  // 060788A2 mov r15,r6
    c.r[5] = c.r[15];  // 060788A4 mov r15,r5
    c.r[5] += 4;  // 060788A6 add #4,r5
    c.pr = 0x060788ACu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060788ACu, 0x06078AB0u);  // 060788A8 bsr 0x06078AB0 ; mov r14,r4
    c.pr = 0x060788B0u; c.r[4] = 0x0u; SH2_POLL(c); native_jsr(c, 0x060788B0u, 0x0607907Eu);  // 060788AC bsr 0x0607907E ; mov #0,r4
    c.r[0] = 0x5Cu;  // 060788B0 mov #92,r0
    st32(c.r[0] + c.r[11], c.r[12]);  // 060788B2 mov.l r12,@(r0,r11)
    c.r[0] = ld32(c.r[15]);  // 060788B4 mov.l @r15,r0
L_060788B6:
    c.r[15] += 36;  // 060788B6 add #36,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060788B8 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 060788BA mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 060788BC mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060788BE mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060788C0 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060788C2 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060788C4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060788C6 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
