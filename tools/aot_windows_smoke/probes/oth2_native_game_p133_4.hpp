#pragma once
/**
 * @file oth2_native_game_p133_4.hpp
 * @brief Direct native Master SH-2 translations for P133 packet 4.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; all addresses and pointers are guest values.
 * Instruction comments retain canonical AOT guest PCs and delay-slot ordering for future edits.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p133_0th2_4.hpp"
namespace thor::probe {
/// @brief Convert a signed descriptor pair and update guest destination globals.
/// @param c Master SH-2 state; r4-r7 and stacked arguments use the guest ABI.
/// @return Guest result registers and memory effects are preserved; MACL and the 60-byte local frame are restored.
/// @details Canonical source p_0th2_030.cpp:2570. Guest stack locals at +8/+48 retain their original gaps; helpers remain runtime-dispatched.
inline void native_0607DD54(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0607DD54 mov.l r14,@-r15
    c.r[0] = 0x60u;  // 0607DD56 mov #96,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607DD58 mov.l r13,@-r15
    c.r[14] = 0x0u;  // 0607DD5A mov #0,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607DD5C mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0607DD5E mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0607DD60 mov.l r11,@-r15
    c.r[12] = c.r[5];  // 0607DD62 mov r5,r12
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0607DD64 mov.l r10,@-r15
    c.r[10] = c.r[6];  // 0607DD66 mov r6,r10
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0607DD68 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0607DD6A mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0607DD6C sts.l pr,@-r15
    c.r[8] = 0x1u;  // 0607DD6E mov #1,r8
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 0607DD70 sts.l macl,@-r15
    c.r[15] -= 60;  // 0607DD72 add #-60,r15
    st32(c.r[15], c.r[7]);  // 0607DD74 mov.l r7,@r15
    c.r[9] = ld32(c.r[0] + c.r[15]);  // 0607DD76 mov.l @(r0,r15),r9
    c.r[3] = 0x06081AE6u;  // 0607DD78 mov.l 0x0607DDC0,r3
    c.r[0] = 0x64u;  // 0607DD7A mov #100,r0
    c.r[11] = ld32(c.r[0] + c.r[15]);  // 0607DD7C mov.l @(r0,r15),r11
    { const uint32_t x = c.r[3]; c.pr = 0x0607DD82u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0607DD82u, x); SH2_RET(c, 0x0607DD82u); }  // 0607DD7E jsr @r3 ; mov r13,r4
    c.r[3] = 0xFu;  // 0607DD82 mov #15,r3
    c.r[4] = c.r[15];  // 0607DD84 mov r15,r4
    st32(c.r[15] + 48, c.r[14]);  // 0607DD86 mov.l r14,@(48,r15)
    st32(c.r[15] + 52, c.r[8]);  // 0607DD88 mov.l r8,@(52,r15)
    st32(c.r[15] + 56, c.r[3]);  // 0607DD8A mov.l r3,@(56,r15)
    c.r[3] = 0x06081998u;  // 0607DD8C mov.l 0x0607DDC4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DD92u; c.r[4] += 48; SH2_POLL(c); native_jsr(c, 0x0607DD92u, x); SH2_RET(c, 0x0607DD92u); }  // 0607DD8E jsr @r3 ; add #48,r4
    c.r[3] = c.r[11];  // 0607DD92 mov r11,r3
    c.r[2] = ld32(c.r[15]);  // 0607DD94 mov.l @r15,r2
    c.r[3] >>= 2;  // 0607DD96 shlr2 r3
    st32(c.r[15] + 8, c.r[2]);  // 0607DD98 mov.l r2,@(8,r15)
    st32(c.r[15] + 12, c.r[12]);  // 0607DD9A mov.l r12,@(12,r15)
    st32(c.r[15] + 4, c.r[3]);  // 0607DD9C mov.l r3,@(4,r15)
    c.t = (int32_t)c.r[10] > 0;  // 0607DD9E cmp/pl r10
    { const bool k = !c.t; st32(c.r[15] + 16, c.r[3]); if (k) { goto L_0607DDA8; } }  // 0607DDA0 bf/s 0x0607DDA8 ; mov.l r3,@(16,r15)
    st32(c.r[15] + 20, c.r[8]); goto L_0607DDB6;  // 0607DDA4 bra 0x0607DDB6 ; mov.l r8,@(20,r15)
L_0607DDA8:
    c.t = (int32_t)c.r[10] >= 0;  // 0607DDA8 cmp/pz r10
    if (c.t) { goto L_0607DDB4; }  // 0607DDAA bt 0x0607DDB4
    c.r[3] = 0x2u;  // 0607DDAC mov #2,r3
    st32(c.r[15] + 20, c.r[3]);  // 0607DDAE mov.l r3,@(20,r15)
    goto L_0607DDB6;  // 0607DDB0 bra 0x0607DDB6 ; nop
L_0607DDB4:
    st32(c.r[15] + 20, c.r[14]);  // 0607DDB4 mov.l r14,@(20,r15)
L_0607DDB6:
    c.t = (int32_t)c.r[9] > 0;  // 0607DDB6 cmp/pl r9
    if (!c.t) { goto L_0607DDC8; }  // 0607DDB8 bf 0x0607DDC8
    st32(c.r[15] + 24, c.r[8]); goto L_0607DDD6;  // 0607DDBA bra 0x0607DDD6 ; mov.l r8,@(24,r15)
L_0607DDC8:
    c.t = (int32_t)c.r[9] >= 0;  // 0607DDC8 cmp/pz r9
    if (c.t) { goto L_0607DDD4; }  // 0607DDCA bt 0x0607DDD4
    c.r[3] = 0x2u;  // 0607DDCC mov #2,r3
    st32(c.r[15] + 24, c.r[3]);  // 0607DDCE mov.l r3,@(24,r15)
    goto L_0607DDD6;  // 0607DDD0 bra 0x0607DDD6 ; nop
L_0607DDD4:
    st32(c.r[15] + 24, c.r[14]);  // 0607DDD4 mov.l r14,@(24,r15)
L_0607DDD6:
    c.r[5] = c.r[13];  // 0607DDD6 mov r13,r5
    c.r[4] = c.r[15];  // 0607DDD8 mov r15,r4
    c.r[3] = 0x800u;  // 0607DDDA mov.w 0x0607DE62,r3
    st32(c.r[15] + 28, c.r[3]);  // 0607DDDC mov.l r3,@(28,r15)
    c.r[3] >>= 2;  // 0607DDDE shlr2 r3
    st32(c.r[15] + 32, c.r[3]);  // 0607DDE0 mov.l r3,@(32,r15)
    st32(c.r[15] + 36, c.r[14]);  // 0607DDE2 mov.l r14,@(36,r15)
    c.r[3] = 0x2FFu;  // 0607DDE4 mov.w 0x0607DE64,r3
    st32(c.r[15] + 44, c.r[3]);  // 0607DDE6 mov.l r3,@(44,r15)
    c.r[3] = 0x060819E0u;  // 0607DDE8 mov.l 0x0607DE68,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DDEEu; c.r[4] += 8; SH2_POLL(c); native_jsr(c, 0x0607DDEEu, x); SH2_RET(c, 0x0607DDEEu); }  // 0607DDEA jsr @r3 ; add #8,r4
    c.r[3] = 0x06081AD4u;  // 0607DDEE mov.l 0x0607DE6C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DDF4u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0607DDF4u, x); SH2_RET(c, 0x0607DDF4u); }  // 0607DDF0 jsr @r3 ; mov r13,r4
    c.r[4] = ld32(c.r[15] + 4);  // 0607DDF4 mov.l @(4,r15),r4
    c.r[2] = 0x3u;  // 0607DDF6 mov #3,r2
    c.r[5] = c.r[11];  // 0607DDF8 mov r11,r5
    c.r[3] = 0x0608863Cu;  // 0607DDFA mov.l 0x0607DE70,r3
    c.macl = c.r[10] * c.r[4];  // 0607DDFC mul.l r4,r10
    c.r[2] &= c.r[11];  // 0607DDFE and r11,r2
    c.r[10] = c.macl;  // 0607DE00 sts macl,r10
    st32(c.r[3], c.r[2]);  // 0607DE02 mov.l r2,@r3
    c.r[10] <<= 2;  // 0607DE04 shll2 r10
    c.macl = c.r[9] * c.r[4];  // 0607DE06 mul.l r4,r9
    c.r[10] += c.r[12];  // 0607DE08 add r12,r10
    c.r[9] = c.macl;  // 0607DE0A sts macl,r9
    st32(c.r[3] + 8, c.r[10]);  // 0607DE0C mov.l r10,@(8,r3)
    c.r[9] <<= 2;  // 0607DE0E shll2 r9
    c.r[2] = 0x0608863Cu;  // 0607DE10 mov.l 0x0607DE70,r2
    c.r[3] = ld32(c.r[15]);  // 0607DE12 mov.l @r15,r3
    c.r[9] += c.r[3];  // 0607DE14 add r3,r9
    st32(c.r[2] + 4, c.r[9]);  // 0607DE16 mov.l r9,@(4,r2)
    c.r[3] = 0x06080874u;  // 0607DE18 mov.l 0x0607DE74,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607DE1Eu; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, 0x0607DE1Eu, x); SH2_RET(c, 0x0607DE1Eu); }  // 0607DE1A jsr @r3 ; mov r12,r4
    c.r[15] += 60;  // 0607DE1E add #60,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0607DE20 lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607DE22 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0607DE24 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0607DE26 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0607DE28 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0607DE2A mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0607DE2C mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0607DE2E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607DE30 rts ; mov.l @r15+,r14
}
/// @brief Copy and prepare a guest object descriptor, preserving optional-source reads and helper side effects.
/// @param c Master SH-2 state; r4 is destination, r5 optional source, and r6 is the guest handle.
/// @return r0 is the canonical success/error code; guest memory and MACL match source order.
/// @details Canonical source p_0th2_030.cpp:3249. The post-helper byte read at r13+11 remains even when incoming r5 is zero; no host null guard is valid.
inline void native_0607E234(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0607E234 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607E236 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607E238 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 0607E23A mov r5,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0607E23C mov.l r11,@-r15
    c.r[12] = c.r[4];  // 0607E23E mov r4,r12
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0607E240 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0607E242 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0607E244 mov.l r8,@-r15
    c.r[9] = 0x0u;  // 0607E246 mov #0,r9
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0607E248 sts.l pr,@-r15
    c.r[8] = c.r[6];  // 0607E24A mov r6,r8
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 0607E24C sts.l macl,@-r15
    c.r[10] = 0x800u;  // 0607E24E mov.w 0x0607E2E2,r10
    c.t = (c.r[13] & c.r[13]) == 0;  // 0607E250 tst r13,r13
    { const bool k = !c.t; c.r[14] = c.r[4]; if (k) { goto L_0607E26E; } }  // 0607E252 bf/s 0x0607E26E ; mov r4,r14
    c.r[5] = c.r[14];  // 0607E256 mov r14,r5
    st32(c.r[14], c.r[8]);  // 0607E258 mov.l r8,@r14
    c.r[5] += 4;  // 0607E25A add #4,r5
    c.r[3] = 0x0607F9A0u;  // 0607E25C mov.l 0x0607E2E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E262u; c.r[4] = c.r[8]; SH2_POLL(c); native_jsr(c, 0x0607E262u, x); SH2_RET(c, 0x0607E262u); }  // 0607E25E jsr @r3 ; mov r8,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E262 tst r0,r0
    if (c.t) { goto L_0607E26A; }  // 0607E264 bt 0x0607E26A
    c.r[0] = 0x0u; goto L_0607E312;  // 0607E266 bra 0x0607E312 ; mov #0,r0
L_0607E26A:
    c.r[11] = ld32(c.r[14] + 8); goto L_0607E2A0;  // 0607E26A bra 0x0607E2A0 ; mov.l @(8,r14),r11
L_0607E26E:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 11);  // 0607E26E mov.b @(11,r13),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607E270 extu.b r0,r0
    c.t = (c.r[0] & 0x80u) == 0;  // 0607E272 tst #128,r0
    { const bool k = c.t; c.r[11] = ld32(c.r[13] + 4); if (k) { goto L_0607E286; } }  // 0607E274 bt/s 0x0607E286 ; mov.l @(4,r13),r11
    c.r[1] = 0x7FFu;  // 0607E278 mov.w 0x0607E2E4,r1
    c.r[3] = 0x0606DD04u;  // 0607E27A mov.l 0x0607E2EC,r3
    c.r[1] += c.r[11];  // 0607E27C add r11,r1
    { const uint32_t x = c.r[3]; c.pr = 0x0607E282u; c.r[0] = c.r[10]; SH2_POLL(c); native_jsr(c, 0x0607E282u, x); SH2_RET(c, 0x0607E282u); }  // 0607E27E jsr @r3 ; mov r10,r0
    c.macl = c.r[0] * c.r[10];  // 0607E282 mul.l r10,r0
    c.r[11] = c.macl;  // 0607E284 sts macl,r11
L_0607E286:
    st32(c.r[14], c.r[8]);  // 0607E286 mov.l r8,@r14
    c.r[2] = ld32(c.r[13]);  // 0607E288 mov.l @r13,r2
    st32(c.r[14] + 4, c.r[2]);  // 0607E28A mov.l r2,@(4,r14)
    st32(c.r[14] + 8, c.r[11]);  // 0607E28C mov.l r11,@(8,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 8);  // 0607E28E mov.b @(8,r13),r0
    st8(c.r[14] + 12, c.r[0]);  // 0607E290 mov.b r0,@(12,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 9);  // 0607E292 mov.b @(9,r13),r0
    st8(c.r[14] + 13, c.r[0]);  // 0607E294 mov.b r0,@(13,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 10);  // 0607E296 mov.b @(10,r13),r0
    st8(c.r[14] + 14, c.r[0]);  // 0607E298 mov.b r0,@(14,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 11);  // 0607E29A mov.b @(11,r13),r0
    c.r[3] = c.r[0];  // 0607E29C mov r0,r3
    st8(c.r[14] + 15, c.r[0]);  // 0607E29E mov.b r0,@(15,r14)
L_0607E2A0:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 11);  // 0607E2A0 mov.b @(11,r13),r0
    c.r[4] = c.r[0];  // 0607E2A2 mov r0,r4
    c.pr = 0x0607E2A8u; c.r[4] = c.r[4] & 0xFFu; SH2_POLL(c); native_jsr(c, 0x0607E2A8u, 0x0607E7D0u); SH2_RET(c, 0x0607E2A8u);  // 0607E2A4 bsr 0x0607E7D0 ; extu.b r4,r4
    st32(c.r[14] + 16, c.r[0]);  // 0607E2A8 mov.l r0,@(16,r14)
    c.r[2] = 0x7FFu;  // 0607E2AA mov.w 0x0607E2E4,r2
    c.r[2] += c.r[11];  // 0607E2AC add r11,r2
    c.r[2] >>= 8;  // 0607E2AE shlr8 r2
    c.r[2] >>= 2;  // 0607E2B0 shlr2 r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0607E2B2 shlr r2
    st32(c.r[14] + 20, c.r[2]);  // 0607E2B4 mov.l r2,@(20,r14)
    c.r[0] = ld32(c.r[14] + 16);  // 0607E2B6 mov.l @(16,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E2B8 tst r0,r0
    if (!c.t) { goto L_0607E2C0; }  // 0607E2BA bf 0x0607E2C0
    st32(c.r[14] + 24, c.r[9]); goto L_0607E2D4;  // 0607E2BC bra 0x0607E2D4 ; mov.l r9,@(24,r14)
L_0607E2C0:
    c.r[1] = c.r[11];  // 0607E2C0 mov r11,r1
    c.r[2] = 0x0606DE60u;  // 0607E2C2 mov.l 0x0607E2F0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0607E2C8u; c.r[0] = c.r[10]; SH2_POLL(c); native_jsr(c, 0x0607E2C8u, x); SH2_RET(c, 0x0607E2C8u); }  // 0607E2C4 jsr @r2 ; mov r10,r0
    c.r[1] = c.r[10];  // 0607E2C8 mov r10,r1
    c.r[3] = 0x0606DE60u;  // 0607E2CA mov.l 0x0607E2F0,r3
    c.r[1] -= c.r[0];  // 0607E2CC sub r0,r1
    { const uint32_t x = c.r[3]; c.pr = 0x0607E2D2u; c.r[0] = c.r[10]; SH2_POLL(c); native_jsr(c, 0x0607E2D2u, x); SH2_RET(c, 0x0607E2D2u); }  // 0607E2CE jsr @r3 ; mov r10,r0
    st32(c.r[14] + 24, c.r[0]);  // 0607E2D2 mov.l r0,@(24,r14)
L_0607E2D4:
    c.r[3] = 0x0607E9DCu;  // 0607E2D4 mov.l 0x0607E2F4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E2DAu; c.r[4] = c.r[12]; SH2_POLL(c); native_jsr(c, 0x0607E2DAu, x); SH2_RET(c, 0x0607E2DAu); }  // 0607E2D6 jsr @r3 ; mov r12,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E2DA tst r0,r0
    if (!c.t) { goto L_0607E2F8; }  // 0607E2DC bf 0x0607E2F8
    c.r[0] = 0x0u; goto L_0607E312;  // 0607E2DE bra 0x0607E312 ; mov #0,r0
L_0607E2F8:
    c.r[0] = 0x4Cu;  // 0607E2F8 mov #76,r0
    st32(c.r[0] + c.r[12], c.r[9]);  // 0607E2FA mov.l r9,@(r0,r12)
    c.r[0] = 0x50u;  // 0607E2FC mov #80,r0
    st32(c.r[0] + c.r[12], c.r[9]);  // 0607E2FE mov.l r9,@(r0,r12)
    c.r[0] = 0x58u;  // 0607E300 mov #88,r0
    st32(c.r[0] + c.r[12], c.r[9]);  // 0607E302 mov.l r9,@(r0,r12)
    c.r[3] = c.r[9];  // 0607E304 mov r9,r3
    c.r[0] = 0x54u;  // 0607E306 mov #84,r0
    st32(c.r[0] + c.r[12], c.r[9]);  // 0607E308 mov.l r9,@(r0,r12)
    c.r[3] = 0x7FFFFFFFu;  // 0607E30A mov.l 0x0607E354,r3
    c.r[0] = 0x5Cu;  // 0607E30C mov #92,r0
    st32(c.r[0] + c.r[12], c.r[3]);  // 0607E30E mov.l r3,@(r0,r12)
    c.r[0] = 0x1u;  // 0607E310 mov #1,r0
L_0607E312:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0607E312 lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607E314 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0607E316 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0607E318 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0607E31A mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0607E31C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0607E31E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0607E320 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607E322 rts ; mov.l @r15+,r14
}
/// @brief Initialize four guest pointer tables through a wrapper and shared body.
/// @param c Master SH-2 state; r4 is a guest handle pointer and r5 is a table selector.
/// @return Guest state and stack are restored as the shared routine returns.
/// @details Canonical source p_0th2_026.cpp:7969. The wrapper's local-entry poll and the loop store-before-poll backedge are preserved.
inline void native_060701E6(SH2Context& c) {
    goto L_060701E6;
L_0606FE06:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606FE06 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0606FE08 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0606FE0A mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606FE0C sts.l pr,@-r15
    c.r[12] = 0x300u;  // 0606FE0E mov.w 0x0606FEC8,r12
    c.r[7] = 0x100u;  // 0606FE10 mov.w 0x0606FECA,r7
    c.r[6] = 0x200u;  // 0606FE12 mov.w 0x0606FECC,r6
    c.r[4] = ld32(c.r[4]);  // 0606FE14 mov.l @r4,r4
    c.r[3] = 0x184u;  // 0606FE16 mov.w 0x0606FECE,r3
    c.r[0] = 0x174u;  // 0606FE18 mov.w 0x0606FED0,r0
    c.r[3] += c.r[4];  // 0606FE1A add r4,r3
    c.r[3] += c.r[6];  // 0606FE1C add r6,r3
    st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE1E mov.l r3,@(r0,r4)
    c.r[3] = 0x584u;  // 0606FE20 mov.w 0x0606FED2,r3
    c.r[0] = 0x178u;  // 0606FE22 mov.w 0x0606FED4,r0
    c.r[3] += c.r[4];  // 0606FE24 add r4,r3
    c.r[3] += c.r[6];  // 0606FE26 add r6,r3
    st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE28 mov.l r3,@(r0,r4)
    c.r[3] = 0x984u;  // 0606FE2A mov.w 0x0606FED6,r3
    c.r[0] = 0x17Cu;  // 0606FE2C mov.w 0x0606FED8,r0
    c.r[3] += c.r[4];  // 0606FE2E add r4,r3
    c.r[3] += c.r[6];  // 0606FE30 add r6,r3
    st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE32 mov.l r3,@(r0,r4)
    c.r[3] = 0xD84u;  // 0606FE34 mov.w 0x0606FEDA,r3
    c.r[0] = 0x180u;  // 0606FE36 mov.w 0x0606FEDC,r0
    c.r[3] += c.r[4];  // 0606FE38 add r4,r3
    c.r[3] += c.r[6];  // 0606FE3A add r6,r3
    st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE3C mov.l r3,@(r0,r4)
    c.r[0] = c.r[5];  // 0606FE3E mov r5,r0
    c.t = c.r[0] == 0x18u;  // 0606FE40 cmp/eq #24,r0
    if (!c.t) { goto L_0606FE48; }  // 0606FE42 bf 0x0606FE48
    c.r[14] = 0x2u; goto L_0606FE4A;  // 0606FE44 bra 0x0606FE4A ; mov #2,r14
L_0606FE48:
    c.r[14] = 0x1u;  // 0606FE48 mov #1,r14
L_0606FE4A:
    c.r[5] = 0x0u;  // 0606FE4A mov #0,r5
L_0606FE4C:
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[5];  // 0606FE4C exts.b r5,r13
    c.r[0] = 0x174u;  // 0606FE4E mov.w 0x0606FED0,r0
    c.r[2] = 0x0606E008u;  // 0606FE50 mov.l 0x0606FEE0,r2
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 0606FE52 exts.b r13,r13
    c.r[3] = ld32(c.r[0] + c.r[4]);  // 0606FE54 mov.l @(r0,r4),r3
    c.r[13] <<= 2;  // 0606FE56 shll2 r13
    c.r[0] = c.r[5];  // 0606FE58 mov r5,r0
    c.r[3] += c.r[13];  // 0606FE5A add r13,r3
    { const uint32_t x = c.r[2]; c.pr = 0x0606FE60u; c.r[1] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0606FE60u, x); SH2_RET(c, 0x0606FE60u); }  // 0606FE5C jsr @r2 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FE60 shll2 r0
    c.r[1] = 0x1184u;  // 0606FE62 mov.w 0x0606FEDE,r1
    c.r[1] += c.r[4];  // 0606FE64 add r4,r1
    c.r[0] += c.r[1];  // 0606FE66 add r1,r0
    st32(c.r[3], c.r[0]);  // 0606FE68 mov.l r0,@r3
    c.r[0] = 0x178u;  // 0606FE6A mov.w 0x0606FED4,r0
    c.r[2] = 0x0606E008u;  // 0606FE6C mov.l 0x0606FEE0,r2
    c.r[3] = ld32(c.r[0] + c.r[4]);  // 0606FE6E mov.l @(r0,r4),r3
    c.r[0] = c.r[5];  // 0606FE70 mov r5,r0
    c.r[3] += c.r[13];  // 0606FE72 add r13,r3
    c.r[0] += c.r[7];  // 0606FE74 add r7,r0
    { const uint32_t x = c.r[2]; c.pr = 0x0606FE7Au; c.r[1] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0606FE7Au, x); SH2_RET(c, 0x0606FE7Au); }  // 0606FE76 jsr @r2 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FE7A shll2 r0
    c.r[1] = 0x1184u;  // 0606FE7C mov.w 0x0606FEDE,r1
    c.r[1] += c.r[4];  // 0606FE7E add r4,r1
    c.r[0] += c.r[1];  // 0606FE80 add r1,r0
    st32(c.r[3], c.r[0]);  // 0606FE82 mov.l r0,@r3
    c.r[0] = 0x17Cu;  // 0606FE84 mov.w 0x0606FED8,r0
    c.r[2] = 0x0606E008u;  // 0606FE86 mov.l 0x0606FEE0,r2
    c.r[3] = ld32(c.r[0] + c.r[4]);  // 0606FE88 mov.l @(r0,r4),r3
    c.r[0] = c.r[5];  // 0606FE8A mov r5,r0
    c.r[3] += c.r[13];  // 0606FE8C add r13,r3
    c.r[0] += c.r[6];  // 0606FE8E add r6,r0
    { const uint32_t x = c.r[2]; c.pr = 0x0606FE94u; c.r[1] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0606FE94u, x); SH2_RET(c, 0x0606FE94u); }  // 0606FE90 jsr @r2 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FE94 shll2 r0
    c.r[1] = 0x1184u;  // 0606FE96 mov.w 0x0606FEDE,r1
    c.r[1] += c.r[4];  // 0606FE98 add r4,r1
    c.r[0] += c.r[1];  // 0606FE9A add r1,r0
    st32(c.r[3], c.r[0]);  // 0606FE9C mov.l r0,@r3
    c.r[0] = 0x180u;  // 0606FE9E mov.w 0x0606FEDC,r0
    c.r[3] = ld32(c.r[0] + c.r[4]);  // 0606FEA0 mov.l @(r0,r4),r3
    c.r[0] = c.r[5];  // 0606FEA2 mov r5,r0
    c.r[13] += c.r[3];  // 0606FEA4 add r3,r13
    c.r[0] += c.r[12];  // 0606FEA6 add r12,r0
    c.r[3] = 0x0606E008u;  // 0606FEA8 mov.l 0x0606FEE0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606FEAEu; c.r[1] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0606FEAEu, x); SH2_RET(c, 0x0606FEAEu); }  // 0606FEAA jsr @r3 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FEAE shll2 r0
    c.r[2] = 0x1184u;  // 0606FEB0 mov.w 0x0606FEDE,r2
    c.r[5] += 1;  // 0606FEB2 add #1,r5
    c.r[2] += c.r[4];  // 0606FEB4 add r4,r2
    c.r[0] += c.r[2];  // 0606FEB6 add r2,r0
    c.t = c.r[5] >= c.r[7];  // 0606FEB8 cmp/hs r7,r5
    { const bool k = !c.t; st32(c.r[13], c.r[0]); if (k) { SH2_POLL(c); goto L_0606FE4C; } }  // 0606FEBA bf/s 0x0606FE4C ; mov.l r0,@r13
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606FEBE lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0606FEC0 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0606FEC2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606FEC4 rts ; mov.l @r15+,r14
L_060701E6:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060701E6 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060701E8 sts.l pr,@-r15
    c.r[6] = ld32(c.r[4]);  // 060701EA mov.l @r4,r6
    c.r[14] = c.r[6];  // 060701EC mov r6,r14
    c.r[14] += 52;  // 060701EE add #52,r14
    st32(c.r[14] + 52, c.r[5]);  // 060701F0 mov.l r5,@(52,r14)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060701F2 lds.l @r15+,pr
    c.r[14] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); goto L_0606FE06;  // 060701F4 bra 0x0606FE06 ; mov.l @r15+,r14
}
} // namespace thor::probe
