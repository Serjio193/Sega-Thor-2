#pragma once
/**
 * @file oth2_native_game_p135_5.hpp
 * @brief Direct native Master SH-2 translations for P135 packet 5.
 * Scope: patched NTSC 0TH2.BIN and TH2.LOW, revision thor2_ntsc_patched_fe11d2fb; guest pointers
 * and stacks stay in Saturn memory and are accessed with canonical guest-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p135_0th2_5.hpp"
namespace thor::probe {
/// @brief Submits the TH2.LOW descriptor records and tail-dispatches to the fixed guest routine.
/// @param c Master SH-2 state; r4/r5 address guest descriptors and r15 is Saturn guest stack memory.
/// @return Updates descriptor state, restores saved stack registers in the JMP delay slot, then tail-calls.
/// @details Source: patched NTSC TH2.LOW, p_th2_low_000.cpp:6372. Calls to 0x002E73FC/0x002E7464 are polled; tail default retains sh2_call.
inline void native_002E5F14(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E5F14 mov.l r14,@-r15
    c.r[7] = 0x6u;  // 002E5F16 mov #6,r7
    c.r[3] = 0x002E73FCu;  // 002E5F18 mov.l 0x002E6028,r3
    c.r[14] = c.r[5];  // 002E5F1A mov r5,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E5F1C mov.l r13,@-r15
    c.r[6] = c.r[14];  // 002E5F1E mov r14,r6
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E5F20 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 002E5F22 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 002E5F24 sts.l pr,@-r15
    c.r[12] = 0x1u;  // 002E5F26 mov #1,r12
    c.r[4] = 0x002ECDE0u;  // 002E5F28 mov.l 0x002E6024,r4
    c.r[15] -= 16;  // 002E5F2A add #-16,r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E5F2C mov.l r12,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F32u; c.r[5] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5F32u); }  // 002E5F2E jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F32 mov #6,r7
    c.r[4] = 0x002ECDE4u;  // 002E5F34 mov.l 0x002E602C,r4
    c.r[6] = c.r[14];  // 002E5F36 mov r14,r6
    c.r[3] = 0x002E73FCu;  // 002E5F38 mov.l 0x002E6028,r3
    c.r[6] += 10;  // 002E5F3A add #10,r6
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E5F3C mov.l r12,@-r15
    c.r[0] = c.r[6];  // 002E5F3E mov r6,r0
    st16(c.r[15] + 8, c.r[0]);  // 002E5F40 mov.w r0,@(8,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F46u; c.r[5] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5F46u); }  // 002E5F42 jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F46 mov #6,r7
    c.r[4] = 0x002ECDE8u;  // 002E5F48 mov.l 0x002E6030,r4
    c.r[0] = c.r[14];  // 002E5F4A mov r14,r0
    c.r[3] = 0x002E73FCu;  // 002E5F4C mov.l 0x002E6028,r3
    c.r[0] += 20;  // 002E5F4E add #20,r0
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E5F50 mov.l r12,@-r15
    c.r[6] = c.r[0];  // 002E5F52 mov r0,r6
    st16(c.r[15] + 16, c.r[0]);  // 002E5F54 mov.w r0,@(16,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F5Au; c.r[5] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5F5Au); }  // 002E5F56 jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F5A mov #6,r7
    c.r[4] = 0x002ECDECu;  // 002E5F5C mov.l 0x002E6034,r4
    c.r[0] = c.r[14];  // 002E5F5E mov r14,r0
    c.r[3] = 0x002E73FCu;  // 002E5F60 mov.l 0x002E6028,r3
    c.r[0] += 30;  // 002E5F62 add #30,r0
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E5F64 mov.l r12,@-r15
    c.r[6] = c.r[0];  // 002E5F66 mov r0,r6
    st16(c.r[15] + 28, c.r[0]);  // 002E5F68 mov.w r0,@(28,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F6Eu; c.r[5] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5F6Eu); }  // 002E5F6A jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F6E mov #6,r7
    c.r[4] = 0x002ECDF0u;  // 002E5F70 mov.l 0x002E6038,r4
    c.r[0] = c.r[14];  // 002E5F72 mov r14,r0
    c.r[3] = 0x002E73FCu;  // 002E5F74 mov.l 0x002E6028,r3
    c.r[0] += 40;  // 002E5F76 add #40,r0
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 002E5F78 mov.l r12,@-r15
    c.r[6] = c.r[0];  // 002E5F7A mov r0,r6
    st16(c.r[15] + 28, c.r[0]);  // 002E5F7C mov.w r0,@(28,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5F82u; c.r[5] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5F82u); }  // 002E5F7E jsr @r3 ; mov r13,r5
    c.r[7] = 0x6u;  // 002E5F82 mov #6,r7
    c.r[4] = 0x002ECDF4u;  // 002E5F84 mov.l 0x002E603C,r4
    c.r[6] = c.r[14];  // 002E5F86 mov r14,r6
    c.r[2] = 0x002E7464u;  // 002E5F88 mov.l 0x002E6040,r2
    c.r[12] = c.r[13];  // 002E5F8A mov r13,r12
    c.r[12] += 8;  // 002E5F8C add #8,r12
    { const uint32_t x = c.r[2]; c.pr = 0x002E5F92u; c.r[5] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5F92u); }  // 002E5F8E jsr @r2 ; mov r12,r5
    c.r[7] = 0x6u;  // 002E5F92 mov #6,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 20);  // 002E5F94 mov.w @(20,r15),r0
    c.r[6] = c.r[0];  // 002E5F96 mov r0,r6
    c.r[4] = 0x002ECDF8u;  // 002E5F98 mov.l 0x002E6044,r4
    c.r[3] = 0x002E7464u;  // 002E5F9A mov.l 0x002E6040,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E5FA0u; c.r[5] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5FA0u); }  // 002E5F9C jsr @r3 ; mov r12,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 24);  // 002E5FA0 mov.w @(24,r15),r0
    c.r[7] = 0x6u;  // 002E5FA2 mov #6,r7
    c.r[4] = 0x002ECDFCu;  // 002E5FA4 mov.l 0x002E6048,r4
    c.r[6] = c.r[0];  // 002E5FA6 mov r0,r6
    c.r[3] = 0x002E7464u;  // 002E5FA8 mov.l 0x002E6040,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E5FAEu; c.r[5] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5FAEu); }  // 002E5FAA jsr @r3 ; mov r12,r5
    c.r[7] = 0x6u;  // 002E5FAE mov #6,r7
    c.r[4] = 0x002ECE00u;  // 002E5FB0 mov.l 0x002E604C,r4
    c.r[0] = 0x20u;  // 002E5FB2 mov #32,r0
    c.r[3] = 0x002E7464u;  // 002E5FB4 mov.l 0x002E6040,r3
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[15]);  // 002E5FB6 mov.w @(r0,r15),r6
    st32(c.r[15] + 20, c.r[4]);  // 002E5FB8 mov.l r4,@(20,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002E5FBEu; c.r[5] = c.r[12]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x002E5FBEu); }  // 002E5FBA jsr @r3 ; mov r12,r5
    c.r[7] = 0x6u;  // 002E5FBE mov #6,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 28);  // 002E5FC0 mov.w @(28,r15),r0
    c.r[5] = c.r[12];  // 002E5FC2 mov r12,r5
    c.r[4] = ld32(c.r[15] + 20);  // 002E5FC4 mov.l @(20,r15),r4
    c.r[6] = c.r[0];  // 002E5FC6 mov r0,r6
    c.r[3] = 0x002E7464u;  // 002E5FC8 mov.l 0x002E6040,r3
    c.r[15] += 36;  // 002E5FCA add #36,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E5FCC lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 002E5FCE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 002E5FD0 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x002E7464u: native_tail_jmp(c, 0x002E7464u); return; default: sh2_call(c, x); return; } }  // 002E5FD2 jmp @r3 ; mov.l @r15+,r14
}

/// @brief Runs the 0x060341EC action selected by the guest result and finite BRAF table.
/// @param c Master SH-2 state; r4 is the guest object pointer, with guest fields read and written in Saturn memory.
/// @return Returns the source status in r0; listed BRAF cases remain local and unlisted targets use sh2_call.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_011.cpp:7434. The BRAF instruction has a NOP delay slot.
inline void native_060341EC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060341EC mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060341EE mov r4,r14
    c.r[3] = 0x06018754u;  // 060341F0 mov.l 0x0603421C,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060341F2 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060341F4 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060341F6 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060341F8 sts.l pr,@-r15
    c.r[11] = 0x06085788u;  // 060341FA mov.l 0x06034214,r11
    c.r[12] = 0x0601BF98u;  // 060341FC mov.l 0x06034218,r12
    { const uint32_t x = c.r[3]; c.pr = 0x06034202u; c.r[13] = 0x0u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06034202u); }  // 060341FE jsr @r3 ; mov #0,r13
    c.r[1] = 0x12u;  // 06034202 mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 06034204 cmp/hs r1,r0
    if (c.t) { goto L_060342C4; }  // 06034206 bt 0x060342C4
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06034208 shll r0
    c.r[1] = c.r[0];  // 0603420A mov r0,r1
    c.r[0] = 0x06034220u;  // 0603420C mova 0x06034220,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 0603420E mov.w @(r0,r1),r0
    { const uint32_t x = 0x06034214u + c.r[0]; switch (x) { case 0x060342C4u: goto L_060342C4; case 0x06034258u: goto L_06034258; case 0x0603424Cu: goto L_0603424C; case 0x0603425Cu: goto L_0603425C; case 0x06034244u: goto L_06034244; default: sh2_call(c, x); return; } }  // 06034210 braf r0 ; nop
L_06034244:
    c.r[0] = 0x40u;  // 06034244 mov #64,r0
    st32(c.r[0] + c.r[14], c.r[13]);  // 06034246 mov.l r13,@(r0,r14)
    c.r[0] = 0x44u;  // 06034248 mov #68,r0
    st32(c.r[0] + c.r[14], c.r[13]);  // 0603424A mov.l r13,@(r0,r14)
L_0603424C:
    c.r[6] = c.r[11];  // 0603424C mov r11,r6
    c.r[5] = 0x9u;  // 0603424E mov #9,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06034254u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06034254u); }  // 06034250 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060342C6;  // 06034254 bra 0x060342C6 ; mov #1,r0
L_06034258:
    c.r[0] = 0xFFFFFFFFu; goto L_060342C6;  // 06034258 bra 0x060342C6 ; mov #-1,r0
L_0603425C:
    c.r[3] = 0x06018C30u;  // 0603425C mov.l 0x06034328,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06034262u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06034262u); }  // 0603425E jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 06034262 cmp/eq #0,r0
    if (c.t) { goto L_06034282; }  // 06034264 bt 0x06034282
    c.t = c.r[0] == 0x1u;  // 06034266 cmp/eq #1,r0
    if (c.t) { goto L_06034282; }  // 06034268 bt 0x06034282
    c.t = c.r[0] == 0x2u;  // 0603426A cmp/eq #2,r0
    if (c.t) { goto L_06034282; }  // 0603426C bt 0x06034282
    c.t = c.r[0] == 0x3u;  // 0603426E cmp/eq #3,r0
    if (c.t) { goto L_060342A6; }  // 06034270 bt 0x060342A6
    c.t = c.r[0] == 0x4u;  // 06034272 cmp/eq #4,r0
    if (c.t) { goto L_060342B0; }  // 06034274 bt 0x060342B0
    c.t = c.r[0] == 0x5u;  // 06034276 cmp/eq #5,r0
    if (c.t) { goto L_060342C0; }  // 06034278 bt 0x060342C0
    c.t = c.r[0] == 0x6u;  // 0603427A cmp/eq #6,r0
    if (c.t) { goto L_06034282; }  // 0603427C bt 0x06034282
    goto L_060342C0;  // 0603427E bra 0x060342C0 ; nop
L_06034282:
    c.r[3] = 0x20000000u;  // 06034282 mov.l 0x0603432C,r3
    c.r[0] = 0xBCu;  // 06034284 mov.w 0x06034326,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 06034286 mov.l @(r0,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06034288 tst r3,r2
    if (c.t) { goto L_060342C0; }  // 0603428A bt 0x060342C0
    c.r[0] = 0x6Au;  // 0603428C mov #106,r0
    c.r[6] = c.r[11];  // 0603428E mov r11,r6
    st16(c.r[0] + c.r[14], c.r[13]);  // 06034290 mov.w r13,@(r0,r14)
    c.r[5] = 0x6u;  // 06034292 mov #6,r5
    c.r[0] += 32;  // 06034294 add #32,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 06034296 mov.w r13,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 06034298 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0603429A and #247,r0
    st8(c.r[14] + 5, c.r[0]);  // 0603429C mov.b r0,@(5,r14)
    { const uint32_t x = c.r[12]; c.pr = 0x060342A2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060342A2u); }  // 0603429E jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060342C6;  // 060342A2 bra 0x060342C6 ; mov #1,r0
L_060342A6:
    c.r[2] = 0x06018AE8u;  // 060342A6 mov.l 0x06034330,r2
    { const uint32_t x = c.r[2]; c.pr = 0x060342ACu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060342ACu); }  // 060342A8 jsr @r2 ; mov r14,r4
    goto L_060342C0;  // 060342AC bra 0x060342C0 ; nop
L_060342B0:
    c.r[0] = 0x6Au;  // 060342B0 mov #106,r0
    c.r[6] = c.r[11];  // 060342B2 mov r11,r6
    st16(c.r[0] + c.r[14], c.r[13]);  // 060342B4 mov.w r13,@(r0,r14)
    c.r[5] = 0xCu;  // 060342B6 mov #12,r5
    { const uint32_t x = c.r[12]; c.pr = 0x060342BCu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060342BCu); }  // 060342B8 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060342C6;  // 060342BC bra 0x060342C6 ; mov #1,r0
L_060342C0:
    c.r[0] = 0xFFFFFFFEu; goto L_060342C6;  // 060342C0 bra 0x060342C6 ; mov #-2,r0
L_060342C4:
    c.r[0] = 0x0u;  // 060342C4 mov #0,r0
L_060342C6:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060342C6 lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060342C8 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060342CA mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060342CC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060342CE rts ; mov.l @r15+,r14
}

/// @brief Runs the 0x060332C8 action selected by the guest result and finite BRAF table.
/// @param c Master SH-2 state; r4 is the guest object pointer, with guest fields read and written in Saturn memory.
/// @return Returns the source status in r0; listed BRAF cases remain local and unlisted targets use sh2_call.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_011.cpp:5575. The BRAF instruction has a NOP delay slot.
inline void native_060332C8(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060332C8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060332CA mov r4,r14
    c.r[3] = 0x06018754u;  // 060332CC mov.l 0x060332F0,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060332CE mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060332D0 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060332D2 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 060332D4 mov.w 0x060332EE,r13
    c.r[13] += c.r[14];  // 060332D6 add r14,r13
    { const uint32_t x = c.r[3]; c.pr = 0x060332DCu; c.r[12] = 0x0u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060332DCu); }  // 060332D8 jsr @r3 ; mov #0,r12
    c.r[1] = 0x12u;  // 060332DC mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 060332DE cmp/hs r1,r0
    if (c.t) { goto L_0603339A; }  // 060332E0 bt 0x0603339A
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060332E2 shll r0
    c.r[1] = c.r[0];  // 060332E4 mov r0,r1
    c.r[0] = 0x060332F4u;  // 060332E6 mova 0x060332F4,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 060332E8 mov.w @(r0,r1),r0
    { const uint32_t x = 0x060332EEu + c.r[0]; switch (x) { case 0x0603339Au: goto L_0603339A; case 0x06033348u: goto L_06033348; case 0x0603333Au: goto L_0603333A; case 0x0603334Cu: goto L_0603334C; case 0x06033394u: goto L_06033394; case 0x06033318u: goto L_06033318; default: sh2_call(c, x); return; } }  // 060332EA braf r0 ; nop
L_06033318:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 4);  // 06033318 mov.w @(4,r13),r0
    c.r[7] = c.r[0];  // 0603331A mov r0,r7
    c.r[6] = ld32(c.r[13] + 8);  // 0603331C mov.l @(8,r13),r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 6);  // 0603331E mov.w @(6,r13),r0
    c.r[3] = 0x0601B6ECu;  // 06033320 mov.l 0x060333AC,r3
    c.r[5] = c.r[0];  // 06033322 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06033328u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06033328u); }  // 06033324 jsr @r3 ; mov r14,r4
    c.r[0] = 0x6Au;  // 06033328 mov #106,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0603332A mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603332C tst r0,r0
    if (c.t) { goto L_06033334; }  // 0603332E bt 0x06033334
    c.r[0] = 0xFFFFFFFEu; goto L_0603339E;  // 06033330 bra 0x0603339E ; mov #-2,r0
L_06033334:
    c.r[0] = 0x8Au;  // 06033334 mov.w 0x060333A8,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_0603339A;  // 06033336 bra 0x0603339A ; mov.w r12,@(r0,r14)
L_0603333A:
    c.r[5] = 0x4u;  // 0603333A mov #4,r5
    c.r[2] = 0x0601BF98u;  // 0603333C mov.l 0x060333B4,r2
    c.r[6] = 0x06085754u;  // 0603333E mov.l 0x060333B0,r6
    { const uint32_t x = c.r[2]; c.pr = 0x06033344u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06033344u); }  // 06033340 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0603339E;  // 06033344 bra 0x0603339E ; mov #1,r0
L_06033348:
    c.r[0] = 0xFFFFFFFFu; goto L_0603339E;  // 06033348 bra 0x0603339E ; mov #-1,r0
L_0603334C:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0603334C mov.b @(7,r14),r0
    c.r[0] &= 0xF6u;  // 0603334E and #246,r0
    st8(c.r[14] + 7, c.r[0]);  // 06033350 mov.b r0,@(7,r14)
    c.r[3] = 0x06018C30u;  // 06033352 mov.l 0x060333B8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06033358u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06033358u); }  // 06033354 jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 06033358 cmp/eq #0,r0
    if (c.t) { goto L_06033390; }  // 0603335A bt 0x06033390
    c.t = c.r[0] == 0x1u;  // 0603335C cmp/eq #1,r0
    if (c.t) { goto L_06033390; }  // 0603335E bt 0x06033390
    c.t = c.r[0] == 0x2u;  // 06033360 cmp/eq #2,r0
    if (c.t) { goto L_06033390; }  // 06033362 bt 0x06033390
    c.t = c.r[0] == 0x3u;  // 06033364 cmp/eq #3,r0
    if (c.t) { goto L_06033378; }  // 06033366 bt 0x06033378
    c.t = c.r[0] == 0x4u;  // 06033368 cmp/eq #4,r0
    if (c.t) { goto L_06033382; }  // 0603336A bt 0x06033382
    c.t = c.r[0] == 0x5u;  // 0603336C cmp/eq #5,r0
    if (c.t) { goto L_06033390; }  // 0603336E bt 0x06033390
    c.t = c.r[0] == 0x6u;  // 06033370 cmp/eq #6,r0
    if (c.t) { goto L_06033390; }  // 06033372 bt 0x06033390
    goto L_06033390;  // 06033374 bra 0x06033390 ; nop
L_06033378:
    c.r[3] = 0x06018AE8u;  // 06033378 mov.l 0x060333BC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603337Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603337Eu); }  // 0603337A jsr @r3 ; mov r14,r4
    goto L_06033390;  // 0603337E bra 0x06033390 ; nop
L_06033382:
    c.r[0] = 0x6Au;  // 06033382 mov #106,r0
    c.r[6] = 0x06085754u;  // 06033384 mov.l 0x060333B0,r6
    c.r[5] = 0xCu;  // 06033386 mov #12,r5
    c.r[3] = 0x0601BF98u;  // 06033388 mov.l 0x060333B4,r3
    st16(c.r[0] + c.r[14], c.r[12]);  // 0603338A mov.w r12,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06033390u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06033390u); }  // 0603338C jsr @r3 ; mov r14,r4
L_06033390:
    c.r[0] = 0xFFFFFFFEu; goto L_0603339E;  // 06033390 bra 0x0603339E ; mov #-2,r0
L_06033394:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 06033394 mov.b @(7,r14),r0
    c.r[0] |= 0x9u;  // 06033396 or #9,r0
    st8(c.r[14] + 7, c.r[0]);  // 06033398 mov.b r0,@(7,r14)
L_0603339A:
    c.r[0] = c.r[12];  // 0603339A mov r12,r0
    st32(c.r[14] + 48, c.r[12]);  // 0603339C mov.l r12,@(48,r14)
L_0603339E:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603339E lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060333A0 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060333A2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060333A4 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
