/// @file standalone_0th2_p120_147_s121_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 121.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x06061578.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_022.cpp:7967; per-operation guest PCs and source order are retained.
inline void native_06061578([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06061578 mov.l r14,@-r15
    c.r[0] = c.r[5];  // 0606157A mov r5,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606157C mov.l r13,@-r15
    c.r[3] = 0x30u;  // 0606157E mov #48,r3
    c.r[14] = 0x06088D14u;  // 06061580 mov.l 0x060616D8,r14
    c.r[13] = c.r[4];  // 06061582 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06061584 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06061586 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06061588 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0606158A mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0606158C mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606158E sts.l pr,@-r15
    c.r[8] = 0x0601B44Cu;  // 06061590 mov.l 0x060616DC,r8
    c.r[15] -= 44;  // 06061592 add #-44,r15
    c.r[9] = 0x0601AA62u;  // 06061594 mov.l 0x060616E0,r9
    c.r[12] = c.r[15];  // 06061596 mov r15,r12
    c.r[10] = 0x0601AA14u;  // 06061598 mov.l 0x060616E4,r10
    c.r[12] += 32;  // 0606159A add #32,r12
    c.r[11] = 0x0601B488u;  // 0606159C mov.l 0x060616E8,r11
    m.st16(c.r[15] + 16, c.r[0]);  // 0606159E mov.w r0,@(16,r15)
    c.r[0] = c.r[6];  // 060615A0 mov r6,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 060615A2 mov.w r0,@(12,r15)
    m.st32(c.r[15], c.r[3]);  // 060615A4 mov.l r3,@r15
    c.r[3] = c.r[12];  // 060615A6 mov r12,r3
    m.st32(c.r[15] + 28, c.r[3]);  // 060615A8 mov.l r3,@(28,r15)
    c.r[2] = c.r[3];  // 060615AA mov r3,r2
    c.r[2] += 4;  // 060615AC add #4,r2
    c.r[1] = c.r[3];  // 060615AE mov r3,r1
    m.st32(c.r[15] + 20, c.r[2]);  // 060615B0 mov.l r2,@(20,r15)
    c.r[1] += 8;  // 060615B2 add #8,r1
    m.st32(c.r[15] + 24, c.r[1]);  // 060615B4 mov.l r1,@(24,r15)
L_060615B6:
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 060615B6 mov.w @r14,r4
    c.t = (int32_t)c.r[4] > 0;  // 060615B8 cmp/pl r4
    if (!c.t) { goto L_0606165E; }  // 060615BA bf 0x0606165E
    c.r[0] = c.r[4];  // 060615BC mov r4,r0
    c.t = c.r[0] == 0x36u;  // 060615BE cmp/eq #54,r0
    if (c.t) { goto L_0606165E; }  // 060615C0 bt 0x0606165E
    c.r[0] = 0x62u;  // 060615C2 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060615C4 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060615C6 tst r3,r3
    if (!c.t) { goto L_0606165E; }  // 060615C8 bf 0x0606165E
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 060615CA mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060615CC tst #4,r0
    if (!c.t) { goto L_0606165E; }  // 060615CE bf 0x0606165E
    c.r[5] = c.r[14];  // 060615D0 mov r14,r5
    { const uint32_t x = c.r[9]; c.pr = 0x060615D6u; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA62u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060615D2 jsr @r9 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060615D6 exts.w r0,r0
    c.r[3] = c.r[0];  // 060615D8 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 060615DA mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 060615DC cmp/gt r0,r3
    if (c.t) { goto L_0606165E; }  // 060615DE bt 0x0606165E
    c.r[5] = c.r[14];  // 060615E0 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x060615E6u; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060615E2 jsr @r11 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060615E6 exts.w r0,r0
    m.st32(c.r[15] + 4, c.r[0]);  // 060615E8 mov.l r0,@(4,r15)
    c.r[5] = c.r[14];  // 060615EA mov r14,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060615F0u; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA14u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060615EC jsr @r10 ; mov r13,r4
    c.r[6] = c.r[0];  // 060615F0 mov r0,r6
    c.r[4] = 0x0u;  // 060615F2 mov #0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060615F4 mov.w @(24,r13),r0
    c.r[5] = c.r[0];  // 060615F6 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060615F8 mov.w @(24,r14),r0
    { const uint32_t x = c.r[8]; c.pr = 0x060615FEu; c.r[7] = c.r[0]; poll(); if (x == 0x0601B44Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060615FA jsr @r8 ; mov r0,r7
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060615FE exts.w r0,r0
    c.r[3] = 0x0601B792u;  // 06061600 mov.l 0x060616EC,r3
    m.st32(c.r[15] + 8, c.r[0]);  // 06061602 mov.l r0,@(8,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 06061604 mov.w @(16,r15),r0
    c.r[7] = c.r[0];  // 06061606 mov r0,r7
    c.r[6] = m.ld32(c.r[15] + 4);  // 06061608 mov.l @(4,r15),r6
    c.r[5] = m.ld32(c.r[15] + 8);  // 0606160A mov.l @(8,r15),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06061610u; c.r[4] = c.r[12]; poll(); if (x == 0x0601B792u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606160C jsr @r3 ; mov r12,r4
    c.r[2] = m.ld32(c.r[15] + 28);  // 06061610 mov.l @(28,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 06061612 mov.l @r2,r3
    c.r[2] = m.ld32(c.r[14] + 56);  // 06061614 mov.l @(56,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061616 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061618 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606161A shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606161C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606161E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061620 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061622 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061624 shar r3
    c.r[2] += c.r[3];  // 06061626 add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 06061628 mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[15] + 20);  // 0606162A mov.l @(20,r15),r3
    c.r[2] = m.ld32(c.r[3]);  // 0606162C mov.l @r3,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606162E shar r2
    c.r[3] = m.ld32(c.r[14] + 60);  // 06061630 mov.l @(60,r14),r3
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061632 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061634 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061636 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061638 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606163A shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606163C shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606163E shar r2
    c.r[3] += c.r[2];  // 06061640 add r2,r3
    m.st32(c.r[14] + 60, c.r[3]);  // 06061642 mov.l r3,@(60,r14)
    c.r[2] = m.ld32(c.r[15] + 24);  // 06061644 mov.l @(24,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 06061646 mov.l @r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061648 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606164A shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606164C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606164E shar r3
    c.r[2] = m.ld32(c.r[14] + 52);  // 06061650 mov.l @(52,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061652 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061654 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061656 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061658 shar r3
    c.r[2] += c.r[3];  // 0606165A add r3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0606165C mov.l r2,@(52,r14)
L_0606165E:
    c.r[3] = m.ld32(c.r[15]);  // 0606165E mov.l @r15,r3
    c.r[2] = 0x114u;  // 06061660 mov.w 0x060616D4,r2
    c.r[3] -= 1;  // 06061662 add #-1,r3
    m.st32(c.r[15], c.r[3]);  // 06061664 mov.l r3,@r15
    c.r[14] += c.r[2];  // 06061666 add r2,r14
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06061668 mov.w @r14,r4
    c.t = (int32_t)c.r[4] > 0;  // 0606166A cmp/pl r4
    if (!c.t) { goto L_06061730; }  // 0606166C bf 0x06061730
    c.r[0] = c.r[4];  // 0606166E mov r4,r0
    c.t = c.r[0] == 0x36u;  // 06061670 cmp/eq #54,r0
    if (c.t) { goto L_06061730; }  // 06061672 bt 0x06061730
    c.r[0] = 0x62u;  // 06061674 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06061676 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06061678 tst r3,r3
    if (!c.t) { goto L_06061730; }  // 0606167A bf 0x06061730
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0606167C mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0606167E tst #4,r0
    if (!c.t) { goto L_06061730; }  // 06061680 bf 0x06061730
    c.r[5] = c.r[14];  // 06061682 mov r14,r5
    { const uint32_t x = c.r[9]; c.pr = 0x06061688u; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA62u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061684 jsr @r9 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06061688 exts.w r0,r0
    c.r[3] = c.r[0];  // 0606168A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0606168C mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0606168E cmp/gt r0,r3
    if (c.t) { goto L_06061730; }  // 06061690 bt 0x06061730
    c.r[5] = c.r[14];  // 06061692 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06061698u; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061694 jsr @r11 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06061698 exts.w r0,r0
    c.r[5] = c.r[14];  // 0606169A mov r14,r5
    m.st32(c.r[15] + 4, c.r[0]);  // 0606169C mov.l r0,@(4,r15)
    { const uint32_t x = c.r[10]; c.pr = 0x060616A2u; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA14u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606169E jsr @r10 ; mov r13,r4
    c.r[6] = c.r[0];  // 060616A2 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060616A4 mov.w @(24,r13),r0
    c.r[4] = 0x0u;  // 060616A6 mov #0,r4
    c.r[5] = c.r[0];  // 060616A8 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060616AA mov.w @(24,r14),r0
    { const uint32_t x = c.r[8]; c.pr = 0x060616B0u; c.r[7] = c.r[0]; poll(); if (x == 0x0601B44Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060616AC jsr @r8 ; mov r0,r7
    c.r[3] = 0x0601B792u;  // 060616B0 mov.l 0x060616EC,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060616B2 exts.w r0,r0
    m.st32(c.r[15] + 8, c.r[0]);  // 060616B4 mov.l r0,@(8,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 060616B6 mov.w @(16,r15),r0
    c.r[6] = m.ld32(c.r[15] + 4);  // 060616B8 mov.l @(4,r15),r6
    c.r[7] = c.r[0];  // 060616BA mov r0,r7
    c.r[5] = m.ld32(c.r[15] + 8);  // 060616BC mov.l @(8,r15),r5
    { const uint32_t x = c.r[3]; c.pr = 0x060616C2u; c.r[4] = c.r[12]; poll(); if (x == 0x0601B792u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060616BE jsr @r3 ; mov r12,r4
    c.r[2] = m.ld32(c.r[15] + 28);  // 060616C2 mov.l @(28,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 060616C4 mov.l @r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616C6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616C8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616CA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616CC shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616CE shar r3
    goto L_060616F0;  // 060616D0 bra 0x060616F0 ; nop
L_060616F0:
    c.r[2] = m.ld32(c.r[14] + 56);  // 060616F0 mov.l @(56,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616F2 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616F4 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060616F6 shar r3
    c.r[2] += c.r[3];  // 060616F8 add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 060616FA mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[15] + 20);  // 060616FC mov.l @(20,r15),r3
    c.r[2] = m.ld32(c.r[3]);  // 060616FE mov.l @r3,r2
    c.r[3] = m.ld32(c.r[14] + 60);  // 06061700 mov.l @(60,r14),r3
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061702 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061704 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061706 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061708 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606170A shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606170C shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606170E shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061710 shar r2
    c.r[3] += c.r[2];  // 06061712 add r2,r3
    m.st32(c.r[14] + 60, c.r[3]);  // 06061714 mov.l r3,@(60,r14)
    c.r[2] = m.ld32(c.r[15] + 24);  // 06061716 mov.l @(24,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 06061718 mov.l @r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606171A shar r3
    c.r[2] = m.ld32(c.r[14] + 52);  // 0606171C mov.l @(52,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606171E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061720 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061722 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061724 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061726 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061728 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606172A shar r3
    c.r[2] += c.r[3];  // 0606172C add r3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0606172E mov.l r2,@(52,r14)
L_06061730:
    c.r[3] = m.ld32(c.r[15]);  // 06061730 mov.l @r15,r3
    c.r[3] -= 1;  // 06061732 add #-1,r3
    m.st32(c.r[15], c.r[3]);  // 06061734 mov.l r3,@r15
    c.r[2] = 0x114u;  // 06061736 mov.w 0x06061860,r2
    c.r[14] += c.r[2];  // 06061738 add r2,r14
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0606173A mov.w @r14,r4
    c.t = (int32_t)c.r[4] > 0;  // 0606173C cmp/pl r4
    if (!c.t) { goto L_060617E2; }  // 0606173E bf 0x060617E2
    c.r[0] = c.r[4];  // 06061740 mov r4,r0
    c.t = c.r[0] == 0x36u;  // 06061742 cmp/eq #54,r0
    if (c.t) { goto L_060617E2; }  // 06061744 bt 0x060617E2
    c.r[0] = 0x62u;  // 06061746 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06061748 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0606174A tst r3,r3
    if (!c.t) { goto L_060617E2; }  // 0606174C bf 0x060617E2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0606174E mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06061750 tst #4,r0
    if (!c.t) { goto L_060617E2; }  // 06061752 bf 0x060617E2
    c.r[5] = c.r[14];  // 06061754 mov r14,r5
    { const uint32_t x = c.r[9]; c.pr = 0x0606175Au; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA62u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061756 jsr @r9 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0606175A exts.w r0,r0
    c.r[3] = c.r[0];  // 0606175C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0606175E mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06061760 cmp/gt r0,r3
    if (c.t) { goto L_060617E2; }  // 06061762 bt 0x060617E2
    c.r[5] = c.r[14];  // 06061764 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0606176Au; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061766 jsr @r11 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0606176A exts.w r0,r0
    m.st32(c.r[15] + 8, c.r[0]);  // 0606176C mov.l r0,@(8,r15)
    c.r[5] = c.r[14];  // 0606176E mov r14,r5
    { const uint32_t x = c.r[10]; c.pr = 0x06061774u; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA14u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061770 jsr @r10 ; mov r13,r4
    c.r[6] = c.r[0];  // 06061774 mov r0,r6
    c.r[4] = 0x0u;  // 06061776 mov #0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06061778 mov.w @(24,r13),r0
    c.r[5] = c.r[0];  // 0606177A mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0606177C mov.w @(24,r14),r0
    { const uint32_t x = c.r[8]; c.pr = 0x06061782u; c.r[7] = c.r[0]; poll(); if (x == 0x0601B44Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 0606177E jsr @r8 ; mov r0,r7
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06061782 exts.w r0,r0
    c.r[3] = 0x0601B792u;  // 06061784 mov.l 0x06061864,r3
    m.st32(c.r[15] + 4, c.r[0]);  // 06061786 mov.l r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 06061788 mov.w @(16,r15),r0
    c.r[7] = c.r[0];  // 0606178A mov r0,r7
    c.r[6] = m.ld32(c.r[15] + 8);  // 0606178C mov.l @(8,r15),r6
    c.r[5] = m.ld32(c.r[15] + 4);  // 0606178E mov.l @(4,r15),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06061794u; c.r[4] = c.r[12]; poll(); if (x == 0x0601B792u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061790 jsr @r3 ; mov r12,r4
    c.r[2] = m.ld32(c.r[15] + 28);  // 06061794 mov.l @(28,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 06061796 mov.l @r2,r3
    c.r[2] = m.ld32(c.r[14] + 56);  // 06061798 mov.l @(56,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606179A shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606179C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606179E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617A0 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617A2 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617A4 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617A6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617A8 shar r3
    c.r[2] += c.r[3];  // 060617AA add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 060617AC mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[15] + 20);  // 060617AE mov.l @(20,r15),r3
    c.r[2] = m.ld32(c.r[3]);  // 060617B0 mov.l @r3,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617B2 shar r2
    c.r[3] = m.ld32(c.r[14] + 60);  // 060617B4 mov.l @(60,r14),r3
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617B6 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617B8 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617BA shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617BC shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617BE shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617C0 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060617C2 shar r2
    c.r[3] += c.r[2];  // 060617C4 add r2,r3
    m.st32(c.r[14] + 60, c.r[3]);  // 060617C6 mov.l r3,@(60,r14)
    c.r[2] = m.ld32(c.r[15] + 24);  // 060617C8 mov.l @(24,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 060617CA mov.l @r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617CC shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617CE shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617D0 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617D2 shar r3
    c.r[2] = m.ld32(c.r[14] + 52);  // 060617D4 mov.l @(52,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617D6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617D8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617DA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060617DC shar r3
    c.r[2] += c.r[3];  // 060617DE add r3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 060617E0 mov.l r2,@(52,r14)
L_060617E2:
    c.r[3] = m.ld32(c.r[15]);  // 060617E2 mov.l @r15,r3
    c.r[2] = 0x114u;  // 060617E4 mov.w 0x06061860,r2
    c.r[3] -= 1;  // 060617E6 add #-1,r3
    m.st32(c.r[15], c.r[3]);  // 060617E8 mov.l r3,@r15
    c.r[14] += c.r[2];  // 060617EA add r2,r14
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 060617EC mov.w @r14,r4
    c.t = (int32_t)c.r[4] > 0;  // 060617EE cmp/pl r4
    if (!c.t) { goto L_060618A0; }  // 060617F0 bf 0x060618A0
    c.r[0] = c.r[4];  // 060617F2 mov r4,r0
    c.t = c.r[0] == 0x36u;  // 060617F4 cmp/eq #54,r0
    if (c.t) { goto L_060618A0; }  // 060617F6 bt 0x060618A0
    c.r[0] = 0x62u;  // 060617F8 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060617FA mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060617FC tst r3,r3
    if (!c.t) { goto L_060618A0; }  // 060617FE bf 0x060618A0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06061800 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06061802 tst #4,r0
    if (!c.t) { goto L_060618A0; }  // 06061804 bf 0x060618A0
    c.r[5] = c.r[14];  // 06061806 mov r14,r5
    { const uint32_t x = c.r[9]; c.pr = 0x0606180Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA62u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061808 jsr @r9 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0606180C exts.w r0,r0
    c.r[3] = c.r[0];  // 0606180E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 06061810 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06061812 cmp/gt r0,r3
    if (c.t) { goto L_060618A0; }  // 06061814 bt 0x060618A0
    c.r[5] = c.r[14];  // 06061816 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0606181Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061818 jsr @r11 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0606181C exts.w r0,r0
    c.r[5] = c.r[14];  // 0606181E mov r14,r5
    m.st32(c.r[15] + 8, c.r[0]);  // 06061820 mov.l r0,@(8,r15)
    { const uint32_t x = c.r[10]; c.pr = 0x06061826u; c.r[4] = c.r[13]; poll(); if (x == 0x0601AA14u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061822 jsr @r10 ; mov r13,r4
    c.r[6] = c.r[0];  // 06061826 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06061828 mov.w @(24,r13),r0
    c.r[4] = 0x0u;  // 0606182A mov #0,r4
    c.r[5] = c.r[0];  // 0606182C mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0606182E mov.w @(24,r14),r0
    { const uint32_t x = c.r[8]; c.pr = 0x06061834u; c.r[7] = c.r[0]; poll(); if (x == 0x0601B44Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061830 jsr @r8 ; mov r0,r7
    c.r[3] = 0x0601B792u;  // 06061834 mov.l 0x06061864,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06061836 exts.w r0,r0
    m.st32(c.r[15] + 4, c.r[0]);  // 06061838 mov.l r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0606183A mov.w @(16,r15),r0
    c.r[6] = m.ld32(c.r[15] + 8);  // 0606183C mov.l @(8,r15),r6
    c.r[7] = c.r[0];  // 0606183E mov r0,r7
    c.r[5] = m.ld32(c.r[15] + 4);  // 06061840 mov.l @(4,r15),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06061846u; c.r[4] = c.r[12]; poll(); if (x == 0x0601B792u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06061842 jsr @r3 ; mov r12,r4
    c.r[2] = m.ld32(c.r[15] + 28);  // 06061846 mov.l @(28,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 06061848 mov.l @r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606184A shar r3
    c.r[2] = m.ld32(c.r[14] + 56);  // 0606184C mov.l @(56,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606184E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061850 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061852 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061854 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061856 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061858 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606185A shar r3
    goto L_06061868;  // 0606185C bra 0x06061868 ; nop
L_06061868:
    c.r[2] += c.r[3];  // 06061868 add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 0606186A mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[15] + 20);  // 0606186C mov.l @(20,r15),r3
    c.r[2] = m.ld32(c.r[3]);  // 0606186E mov.l @r3,r2
    c.r[3] = m.ld32(c.r[14] + 60);  // 06061870 mov.l @(60,r14),r3
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061872 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061874 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061876 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061878 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606187A shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606187C shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0606187E shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06061880 shar r2
    c.r[3] += c.r[2];  // 06061882 add r2,r3
    m.st32(c.r[14] + 60, c.r[3]);  // 06061884 mov.l r3,@(60,r14)
    c.r[2] = m.ld32(c.r[15] + 24);  // 06061886 mov.l @(24,r15),r2
    c.r[3] = m.ld32(c.r[2]);  // 06061888 mov.l @r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606188A shar r3
    c.r[2] = m.ld32(c.r[14] + 52);  // 0606188C mov.l @(52,r14),r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606188E shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061890 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061892 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061894 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061896 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06061898 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606189A shar r3
    c.r[2] += c.r[3];  // 0606189C add r3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 0606189E mov.l r2,@(52,r14)
L_060618A0:
    c.r[3] = m.ld32(c.r[15]);  // 060618A0 mov.l @r15,r3
    c.r[3] -= 1;  // 060618A2 add #-1,r3
    m.st32(c.r[15], c.r[3]);  // 060618A4 mov.l r3,@r15
    c.t = (int32_t)c.r[3] > 0;  // 060618A6 cmp/pl r3
    c.r[2] = 0x114u;  // 060618A8 mov.w 0x060619B0,r2
    { const bool k = !c.t; c.r[14] += c.r[2]; if (k) { goto L_060618B2; } }  // 060618AA bf/s 0x060618B2 ; add r2,r14
    poll(); goto L_060615B6;  // 060618AE bra 0x060615B6 ; nop
L_060618B2:
    c.r[15] += 44;  // 060618B2 add #44,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060618B4 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060618B6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060618B8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060618BA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060618BC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060618BE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060618C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060618C2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s121(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06061578u: native_06061578(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
