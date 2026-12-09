#pragma once
/**
 * @file oth2_native_game_p133_5.hpp
 * @brief Direct native Master SH-2 translations for P133 packet 5.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb. Guest addresses and stacks
 * remain Saturn memory; helpers preserve guest endian access and the poll budget contract.
 * Canonical all_gen bodies: p_0th2_030.cpp:4525, p_0th2_010.cpp:1549, p_0th2_027.cpp:4753.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p133_0th2_5.hpp"
namespace thor::probe {
/// @brief Update the record's mode-dependent range using the source offset in r5.
/// @param c Master SH-2 state; r4 is the guest record, r5 signed requested offset, r6 mode.
/// @return Original status or -1 in r0; guest descriptor and helper effects remain visible.
/// @details Source p_0th2_030.cpp:4525. The extra zero argument points at a guest local; the
/// BT/S slot restores SP on either edge. Keep repeated helper reads and poll-before-call order.
inline void native_0607EC0C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0607EC0C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0607EC0E mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607EC10 mov.l r13,@-r15
    c.r[13] = c.r[5];  // 0607EC12 mov r5,r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607EC14 mov.l r12,@-r15
    c.r[12] = 0x0u;  // 0607EC16 mov #0,r12
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0607EC18 mov.l r11,@-r15
    c.r[11] = c.r[4];  // 0607EC1A mov r4,r11
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0607EC1C sts.l pr,@-r15
    c.r[15] -= 4;  // 0607EC1E add #-4,r15
    c.t = (int32_t)c.r[13] >= 0;  // 0607EC20 cmp/pz r13
    { const bool k = c.t; c.r[14] += 28; if (k) { goto L_0607EC28; } }  // 0607EC22 bt/s 0x0607EC28 ; add #28,r14
    c.r[13] = c.r[12];  // 0607EC26 mov r12,r13
L_0607EC28:
    c.r[0] = c.r[6];  // 0607EC28 mov r6,r0
    c.t = c.r[0] == 0x1u;  // 0607EC2A cmp/eq #1,r0
    if (!c.t) { goto L_0607EC3A; }  // 0607EC2C bf 0x0607EC3A
    st32(c.r[15], c.r[13]);  // 0607EC2E mov.l r13,@r15
    c.pr = 0x0607EC34u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607EC34u, 0x0607EBF0u);  // 0607EC30 bsr 0x0607EBF0 ; mov r14,r4
    c.r[13] = ld32(c.r[15]);  // 0607EC34 mov.l @r15,r13
    c.r[13] += c.r[0]; goto L_0607EC84;  // 0607EC36 bra 0x0607EC84 ; add r0,r13
L_0607EC3A:
    c.pr = 0x0607EC3Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607EC3Eu, 0x0607EBF0u);  // 0607EC3A bsr 0x0607EBF0 ; mov r14,r4
    c.t = c.r[0] == c.r[13];  // 0607EC3E cmp/eq r13,r0
    if (!c.t) { goto L_0607EC46; }  // 0607EC40 bf 0x0607EC46
    c.r[0] = c.r[13]; goto L_0607ECF6;  // 0607EC42 bra 0x0607ECF6 ; mov r13,r0
L_0607EC46:
    c.r[5] = 0x0u;  // 0607EC46 mov #0,r5
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607EC48 mov.l r12,@-r15
    c.r[7] = c.r[15];  // 0607EC4A mov r15,r7
    c.r[6] = 0xFFFFu;  // 0607EC4C mov.l 0x0607EC70,r6
    c.r[3] = 0x0607F4E2u;  // 0607EC4E mov.l 0x0607EC74,r3
    c.r[7] += 4;  // 0607EC50 add #4,r7
    { const uint32_t x = c.r[3]; c.pr = 0x0607EC56u; c.r[4] = ld32(c.r[14] + 4); SH2_POLL(c); native_jsr(c, 0x0607EC56u, x); }  // 0607EC52 jsr @r3 ; mov.l @(4,r14),r4
    c.r[4] = c.r[0];  // 0607EC56 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0607EC58 tst r4,r4
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0607EC62; } }  // 0607EC5A bt/s 0x0607EC62 ; add #4,r15
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607EC5E bra 0x0607ECF6 ; mov #-1,r0
L_0607EC62:
    c.r[3] = 0x0607FC6Eu;  // 0607EC62 mov.l 0x0607EC78,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EC68u; SH2_POLL(c); native_jsr(c, 0x0607EC68u, x); }  // 0607EC64 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EC68 tst r0,r0
    if (c.t) { goto L_0607EC7C; }  // 0607EC6A bt 0x0607EC7C
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607EC6C bra 0x0607ECF6 ; mov #-1,r0
L_0607EC7C:
    c.r[3] = ld32(c.r[15]);  // 0607EC7C mov.l @r15,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0607EC7E cmp/pz r3
    if (c.t) { goto L_0607EC84; }  // 0607EC80 bt 0x0607EC84
    st32(c.r[15], c.r[12]);  // 0607EC82 mov.l r12,@r15
L_0607EC84:
    c.r[0] = 0x4Cu;  // 0607EC84 mov #76,r0
    c.r[0] = ld32(c.r[0] + c.r[11]);  // 0607EC86 mov.l @(r0,r11),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EC88 tst r0,r0
    if (!c.t) { goto L_0607ECC6; }  // 0607EC8A bf 0x0607ECC6
    c.r[3] = ld32(c.r[14] + 32);  // 0607EC8C mov.l @(32,r14),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[13];  // 0607EC8E cmp/gt r13,r3
    if (c.t) { goto L_0607ECA2; }  // 0607EC90 bt 0x0607ECA2
    c.pr = 0x0607EC96u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607EC96u, 0x0607EBF0u);  // 0607EC92 bsr 0x0607EBF0 ; mov r14,r4
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[0];  // 0607EC96 cmp/ge r0,r13
    if (c.t) { goto L_0607ECA2; }  // 0607EC98 bt 0x0607ECA2
    c.r[3] = ld32(c.r[14] + 32);  // 0607EC9A mov.l @(32,r14),r3
    c.r[2] = c.r[13];  // 0607EC9C mov r13,r2
    c.r[2] -= c.r[3];  // 0607EC9E sub r3,r2
    st32(c.r[15], c.r[2]);  // 0607ECA0 mov.l r2,@r15
L_0607ECA2:
    c.r[3] = ld32(c.r[15]);  // 0607ECA2 mov.l @r15,r3
    c.t = (int32_t)c.r[3] > 0;  // 0607ECA4 cmp/pl r3
    if (!c.t) { goto L_0607ECC0; }  // 0607ECA6 bf 0x0607ECC0
    c.r[5] = 0x0u;  // 0607ECA8 mov #0,r5
    c.r[3] = 0x0607F5EAu;  // 0607ECAA mov.l 0x0607ED04,r3
    c.r[6] = ld32(c.r[15]);  // 0607ECAC mov.l @r15,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0607ECB2u; c.r[4] = ld32(c.r[14] + 4); SH2_POLL(c); native_jsr(c, 0x0607ECB2u, x); }  // 0607ECAE jsr @r3 ; mov.l @(4,r14),r4
    c.r[3] = 0x0607FC6Eu;  // 0607ECB2 mov.l 0x0607ED08,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607ECB8u; SH2_POLL(c); native_jsr(c, 0x0607ECB8u, x); }  // 0607ECB4 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607ECB8 tst r0,r0
    if (c.t) { goto L_0607ECC0; }  // 0607ECBA bt 0x0607ECC0
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607ECBC bra 0x0607ECF6 ; mov #-1,r0
L_0607ECC0:
    st32(c.r[14] + 32, c.r[13]);  // 0607ECC0 mov.l r13,@(32,r14)
    st32(c.r[14] + 36, c.r[12]); goto L_0607ECF2;  // 0607ECC2 bra 0x0607ECF2 ; mov.l r12,@(36,r14)
L_0607ECC6:
    c.r[0] = 0x4Cu;  // 0607ECC6 mov #76,r0
    c.r[0] = ld32(c.r[0] + c.r[11]);  // 0607ECC8 mov.l @(r0,r11),r0
    c.t = c.r[0] == 0x1u;  // 0607ECCA cmp/eq #1,r0
    if (!c.t) { goto L_0607ECF2; }  // 0607ECCC bf 0x0607ECF2
    c.r[2] = ld32(c.r[14] + 32);  // 0607ECCE mov.l @(32,r14),r2
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[2];  // 0607ECD0 cmp/ge r2,r13
    if (!c.t) { goto L_0607ECDE; }  // 0607ECD2 bf 0x0607ECDE
    c.pr = 0x0607ECD8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607ECD8u, 0x0607EBF0u);  // 0607ECD4 bsr 0x0607EBF0 ; mov r14,r4
    c.r[0] += 1;  // 0607ECD8 add #1,r0
    c.t = (int32_t)c.r[13] > (int32_t)c.r[0];  // 0607ECDA cmp/gt r0,r13
    if (!c.t) { goto L_0607ECEC; }  // 0607ECDC bf 0x0607ECEC
L_0607ECDE:
    c.pr = 0x0607ECE2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607ECE2u, 0x0607EBD8u);  // 0607ECDE bsr 0x0607EBD8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607ECE2 tst r0,r0
    if (!c.t) { goto L_0607ECEA; }  // 0607ECE4 bf 0x0607ECEA
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607ECE6 bra 0x0607ECF6 ; mov #-1,r0
L_0607ECEA:
    st32(c.r[14] + 32, c.r[13]);  // 0607ECEA mov.l r13,@(32,r14)
L_0607ECEC:
    c.r[3] = ld32(c.r[14] + 32);  // 0607ECEC mov.l @(32,r14),r3
    c.r[13] -= c.r[3];  // 0607ECEE sub r3,r13
    st32(c.r[14] + 36, c.r[13]);  // 0607ECF0 mov.l r13,@(36,r14)
L_0607ECF2:
    c.pr = 0x0607ECF6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607ECF6u, 0x0607EBF0u);  // 0607ECF2 bsr 0x0607EBF0 ; mov r14,r4
L_0607ECF6:
    c.r[15] += 4;  // 0607ECF6 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607ECF8 lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0607ECFA mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0607ECFC mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0607ECFE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607ED00 rts ; mov.l @r15+,r14
}

/// @brief Search 64 guest actor records for a matching eligible actor and update caller scratch.
/// @param c Master SH-2 state; r4 is the actor used for matching and helper calls.
/// @return One on match, zero after the scan; writes candidate pointer/coordinates on success.
/// @details Source p_0th2_010.cpp:1549. Records start at 0x06088D14 with 0x114-byte stride.
/// The final add in the BT/S slot occurs even on loop exit; poll only on taken backedges.
inline void native_0602D2EC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0602D2EC mov.l r14,@-r15
    c.r[0] = 0x58u;  // 0602D2EE mov #88,r0
    c.r[2] = 0x100u;  // 0602D2F0 mov.w 0x0602D316,r2
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0602D2F2 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0602D2F4 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0602D2F6 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0602D2F8 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0602D2FA mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0602D2FC mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0602D2FE mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0602D300 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 0602D302 mov.w 0x0602D314,r12
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602D304 mov.w @(r0,r13),r3
    c.t = c.r[3] == c.r[2];  // 0602D306 cmp/eq r2,r3
    { const bool k = !c.t; c.r[12] += c.r[13]; if (k) { goto L_0602D330; } }  // 0602D308 bf/s 0x0602D330 ; add r13,r12
    c.r[9] = 0x6u;  // 0602D30C mov #6,r9
    c.r[10] = 0x18u; goto L_0602D348;  // 0602D30E bra 0x0602D348 ; mov #24,r10
L_0602D330:
    c.r[3] = 0x0600406Cu;  // 0602D330 mov.l 0x0602D44C,r3
    c.r[0] = 0x58u;  // 0602D332 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602D334 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D33Au; c.r[4] = 0x6u; SH2_POLL(c); native_jsr(c, 0x0602D33Au, x); }  // 0602D336 jsr @r3 ; mov #6,r4
    c.r[9] = c.r[0];  // 0602D33A mov r0,r9
    c.r[3] = 0x0600406Cu;  // 0602D33C mov.l 0x0602D44C,r3
    c.r[0] = 0x58u;  // 0602D33E mov #88,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602D340 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D346u; c.r[4] = 0x18u; SH2_POLL(c); native_jsr(c, 0x0602D346u, x); }  // 0602D342 jsr @r3 ; mov #24,r4
    c.r[10] = c.r[0];  // 0602D346 mov r0,r10
L_0602D348:
    c.r[14] = 0x06088D14u;  // 0602D348 mov.l 0x0602D450,r14
    c.r[8] = 0x40u;  // 0602D34A mov #64,r8
    c.r[11] = 0x000FFFFFu;  // 0602D34C mov.l 0x0602D454,r11
L_0602D34E:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0602D34E mov.w @r14,r0
    c.t = c.r[0] == 0xBu;  // 0602D350 cmp/eq #11,r0
    if (!c.t) { goto L_0602D3CC; }  // 0602D352 bf 0x0602D3CC
    c.r[0] = 0x7Eu;  // 0602D354 mov #126,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602D356 mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0602D358 tst r2,r2
    if (!c.t) { goto L_0602D3CC; }  // 0602D35A bf 0x0602D3CC
    c.r[3] = ld32(c.r[14] + 12);  // 0602D35C mov.l @(12,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602D35E tst r3,r3
    if (!c.t) { goto L_0602D3CC; }  // 0602D360 bf 0x0602D3CC
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 0602D362 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 0602D364 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0602D366 mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 0602D368 cmp/eq r0,r3
    if (!c.t) { goto L_0602D3CC; }  // 0602D36A bf 0x0602D3CC
    c.r[3] = 0x06018D5Eu;  // 0602D36C mov.l 0x0602D458,r3
    c.r[5] = c.r[14];  // 0602D36E mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D374u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0602D374u, x); }  // 0602D370 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D374 tst r0,r0
    if (c.t) { goto L_0602D3CC; }  // 0602D376 bt 0x0602D3CC
    c.r[3] = 0x06018DB4u;  // 0602D378 mov.l 0x0602D45C,r3
    c.r[7] = c.r[10];  // 0602D37A mov r10,r7
    c.r[6] = c.r[9];  // 0602D37C mov r9,r6
    c.r[5] = c.r[14];  // 0602D37E mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602D384u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0602D384u, x); }  // 0602D380 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D384 tst r0,r0
    if (c.t) { goto L_0602D3CC; }  // 0602D386 bt 0x0602D3CC
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602D388 mov.w @(20,r14),r0
    c.r[6] = c.r[0];  // 0602D38A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602D38C mov.w @(16,r14),r0
    c.r[5] = c.r[0];  // 0602D38E mov r0,r5
    c.r[3] = 0x06018326u;  // 0602D390 mov.l 0x0602D460,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602D396u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0602D396u, x); }  // 0602D392 jsr @r3 ; mov r13,r4
    c.r[4] = c.r[0];  // 0602D396 mov r0,r4
    c.r[4] &= c.r[11];  // 0602D398 and r11,r4
    c.r[0] = 0x48u;  // 0602D39A mov #72,r0
    c.r[2] = ld32(c.r[0] + c.r[13]);  // 0602D39C mov.l @(r0,r13),r2
    c.r[2] &= c.r[11];  // 0602D39E and r11,r2
    c.t = c.r[4] == c.r[2];  // 0602D3A0 cmp/eq r2,r4
    if (!c.t) { goto L_0602D3CC; }  // 0602D3A2 bf 0x0602D3CC
    st32(c.r[12] + 12, c.r[14]);  // 0602D3A4 mov.l r14,@(12,r12)
    c.r[3] = 0x10u;  // 0602D3A6 mov #16,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602D3A8 mov.w @(16,r14),r0
    c.r[2] = 0xBu;  // 0602D3AA mov #11,r2
    st16(c.r[12] + 16, c.r[0]);  // 0602D3AC mov.w r0,@(16,r12)
    c.r[6] = 0x20u;  // 0602D3AE mov #32,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602D3B0 mov.w @(20,r14),r0
    c.r[5] = 0x6Cu;  // 0602D3B2 mov #108,r5
    st16(c.r[12] + 18, c.r[0]);  // 0602D3B4 mov.w r0,@(18,r12)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0602D3B6 mov.w @(24,r14),r0
    st16(c.r[12] + 20, c.r[0]);  // 0602D3B8 mov.w r0,@(20,r12)
    c.r[0] = 0x7Eu;  // 0602D3BA mov #126,r0
    st16(c.r[0] + c.r[13], c.r[3]);  // 0602D3BC mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0602D3BE mov #76,r0
    c.r[3] = 0x06013924u;  // 0602D3C0 mov.l 0x0602D464,r3
    st16(c.r[0] + c.r[13], c.r[2]);  // 0602D3C2 mov.w r2,@(r0,r13)
    { const uint32_t x = c.r[3]; c.pr = 0x0602D3C8u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0602D3C8u, x); }  // 0602D3C4 jsr @r3 ; mov r13,r4
    c.r[0] = 0x1u; goto L_0602D3D8;  // 0602D3C8 bra 0x0602D3D8 ; mov #1,r0
L_0602D3CC:
    c.r[2] = 0x114u;  // 0602D3CC mov.w 0x0602D444,r2
    c.r[8] -= 1;  // 0602D3CE add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 0602D3D0 cmp/pl r8
    { const bool k = c.t; c.r[14] += c.r[2]; if (k) { SH2_POLL(c); goto L_0602D34E; } }  // 0602D3D2 bt/s 0x0602D34E ; add r2,r14
    c.r[0] = 0x0u;  // 0602D3D6 mov #0,r0
L_0602D3D8:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602D3D8 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0602D3DA mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0602D3DC mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0602D3DE mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0602D3E0 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0602D3E2 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0602D3E4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602D3E6 rts ; mov.l @r15+,r14
}

/// @brief Compare eight sound-state bytes, build a mask, then update matching handles.
/// @param c Master SH-2 state; r4 supplies the guest comparison mask.
/// @return Preserves the source return state; may increment matching handle state at +0x80.
/// @details Source p_0th2_027.cpp:4753. Reads runtime sound RAM at 0x25A00404 and
/// 0x25A000A0; byte truncation and the loop's delay-slot pointer increment/poll are observable.
inline void native_06072E06(SH2Context& c) {
    goto L_06072E06;
L_06072D7A:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06072D7A mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06072D7C mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06072D7E mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06072D80 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06072D82 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06072D84 sts.l pr,@-r15
    c.r[11] = 0x060866B8u;  // 06072D86 mov.l 0x06072DE4,r11
    c.r[12] = 0x0607041Eu;  // 06072D88 mov.l 0x06072DE8,r12
    c.r[13] = 0x06071238u;  // 06072D8A mov.l 0x06072DEC,r13
    c.r[10] = c.r[4];  // 06072D8C mov r4,r10
    c.r[14] = 0x0u; goto L_06072DCE;  // 06072D8E bra 0x06072DCE ; mov #0,r14
L_06072D92:
    { const uint32_t x = c.r[12]; c.pr = 0x06072D96u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06072D96u, x); }  // 06072D92 jsr @r12 ; mov r14,r4
    c.r[4] = c.r[0];  // 06072D96 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06072D98 tst r4,r4
    if (!c.t) { goto L_06072DA0; }  // 06072D9A bf 0x06072DA0
    goto L_06072DCC;  // 06072D9C bra 0x06072DCC ; nop
L_06072DA0:
    c.r[5] = ld32(c.r[4]);  // 06072DA0 mov.l @r4,r5
    c.r[6] = c.r[5];  // 06072DA2 mov r5,r6
    c.r[5] += 52;  // 06072DA4 add #52,r5
    c.r[0] = ld32(c.r[5] + 4);  // 06072DA6 mov.l @(4,r5),r0
    c.t = c.r[0] == 0x4u;  // 06072DA8 cmp/eq #4,r0
    if (c.t) { goto L_06072DB0; }  // 06072DAA bt 0x06072DB0
    goto L_06072DCC;  // 06072DAC bra 0x06072DCC ; nop
L_06072DB0:
    c.r[2] = ld32(c.r[6] + 28);  // 06072DB0 mov.l @(28,r6),r2
    c.r[2] += c.r[11];  // 06072DB2 add r11,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06072DB4 mov.b @r2,r3
    c.r[2] = c.r[10] & 0xFFu;  // 06072DB6 extu.b r10,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06072DB8 extu.b r3,r3
    c.r[3] &= c.r[2];  // 06072DBA and r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06072DBC tst r3,r3
    if (c.t) { goto L_06072DCC; }  // 06072DBE bt 0x06072DCC
    c.r[0] = 0x80u;  // 06072DC0 mov.w 0x06072DE2,r0
    c.r[3] = ld32(c.r[0] + c.r[5]);  // 06072DC2 mov.l @(r0,r5),r3
    c.r[3] += 1;  // 06072DC4 add #1,r3
    c.r[0] = 0x80u;  // 06072DC6 mov.w 0x06072DE2,r0
    { const uint32_t x = c.r[13]; c.pr = 0x06072DCCu; st32(c.r[0] + c.r[5], c.r[3]); SH2_POLL(c); native_jsr(c, 0x06072DCCu, x); }  // 06072DC8 jsr @r13 ; mov.l r3,@(r0,r5)
L_06072DCC:
    c.r[14] += 1;  // 06072DCC add #1,r14
L_06072DCE:
    c.r[3] = 0x20u;  // 06072DCE mov #32,r3
    c.t = c.r[14] >= c.r[3];  // 06072DD0 cmp/hs r3,r14
    if (!c.t) { SH2_POLL(c); goto L_06072D92; }  // 06072DD2 bf 0x06072D92
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072DD4 lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06072DD6 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06072DD8 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06072DDA mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06072DDC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072DDE rts ; mov.l @r15+,r14
L_06072E06:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06072E06 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06072E08 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06072E0A mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06072E0C mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06072E0E sts.l pr,@-r15
    c.r[10] = 0x0u;  // 06072E10 mov #0,r10
    c.r[11] = 0x060B29C4u;  // 06072E12 mov.l 0x06072E7C,r11
    c.r[13] = 0x25A000A0u;  // 06072E14 mov.l 0x06072E84,r13
    c.r[14] = 0x25A00404u;  // 06072E16 mov.l 0x06072E80,r14
    c.r[4] = c.r[10] & 0xFFu;  // 06072E18 extu.b r10,r4
    c.r[5] = c.r[10];  // 06072E1A mov r10,r5
    c.r[7] = 0x060866B8u;  // 06072E1C mov.l 0x06072E88,r7
    c.r[0] = c.r[10];  // 06072E1E mov r10,r0
    c.r[6] = 0x0u;  // 06072E20 mov #0,r6
    c.r[6] += c.r[11];  // 06072E22 add r11,r6
L_06072E24:
    c.r[3] = c.r[5];  // 06072E24 mov r5,r3
    c.r[1] = ld32(c.r[14]);  // 06072E26 mov.l @r14,r1
    c.r[3] += c.r[11];  // 06072E28 add r11,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06072E2A mov.b @r3,r2
    c.r[3] = c.r[5];  // 06072E2C mov r5,r3
    c.r[2] = c.r[2] & 0xFFu;  // 06072E2E extu.b r2,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06072E30 shll r3
    c.r[3] += c.r[1];  // 06072E32 add r1,r3
    c.r[3] += c.r[13];  // 06072E34 add r13,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06072E36 mov.b @r3,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06072E38 extu.b r3,r3
    c.t = c.r[2] == c.r[3];  // 06072E3A cmp/eq r3,r2
    if (c.t) { goto L_06072E4E; }  // 06072E3C bt 0x06072E4E
    c.r[3] = ld32(c.r[14]);  // 06072E3E mov.l @r14,r3
    c.r[3] += c.r[0];  // 06072E40 add r0,r3
    c.r[3] += c.r[13];  // 06072E42 add r13,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[3]);  // 06072E44 mov.b @r3,r2
    st8(c.r[6], c.r[2]);  // 06072E46 mov.b r2,@r6
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[7]);  // 06072E48 mov.b @r7,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06072E4A extu.b r3,r3
    c.r[4] |= c.r[3];  // 06072E4C or r3,r4
L_06072E4E:
    c.r[5] += 1;  // 06072E4E add #1,r5
    c.r[7] += 1;  // 06072E50 add #1,r7
    c.r[0] += 2;  // 06072E52 add #2,r0
    c.r[2] = 0x8u;  // 06072E54 mov #8,r2
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[2];  // 06072E56 cmp/ge r2,r5
    { const bool k = !c.t; c.r[6] += 1; if (k) { SH2_POLL(c); goto L_06072E24; } }  // 06072E58 bf/s 0x06072E24 ; add #1,r6
    c.r[4] = c.r[4] & 0xFFu;  // 06072E5C extu.b r4,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06072E5E tst r4,r4
    if (c.t) { goto L_06072E6E; }  // 06072E60 bt 0x06072E6E
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072E62 lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06072E64 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06072E66 mov.l @r15+,r11
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06072E68 mov.l @r15+,r13
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_06072D7A;  // 06072E6A bra 0x06072D7A ; mov.l @r15+,r14
L_06072E6E:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072E6E lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06072E70 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06072E72 mov.l @r15+,r11
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06072E74 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072E76 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
