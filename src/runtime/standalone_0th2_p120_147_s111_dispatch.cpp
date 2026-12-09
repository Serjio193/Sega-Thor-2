/// @file standalone_0th2_p120_147_s111_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 111.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x060333C0.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine guest memory effects and returns through its source PR.
/// @details Source: p_0th2_011.cpp:5665. Each operation comment records its guest PC.
/// Polls, branches, delay slots and stack order are retained; helpers own MMIO effects.
inline void native_060333C0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060333C0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060333C2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060333C4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060333C6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060333C8 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060333CA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060333CC mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060333CE sts.l pr,@-r15
    c.r[3] = 0x060182CAu;  // 060333D0 mov.l 0x060334D8,r3
    c.r[15] -= 8;  // 060333D2 add #-8,r15
    { const uint32_t x = c.r[3]; c.pr = 0x060333D8u; c.r[13] = c.r[4]; poll(); if (x == 0x060182CAu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060333D4 jsr @r3 ; mov r4,r13
    c.r[14] = 0x06088D14u;  // 060333D8 mov.l 0x060334DC,r14
    c.r[8] = 0x0u;  // 060333DA mov #0,r8
    c.r[11] = 0x7FFFu;  // 060333DC mov.w 0x060334D2,r11
    c.r[2] = 0x1u;  // 060333DE mov #1,r2
    c.r[12] = 0x0606BEE8u;  // 060333E0 mov.l 0x060334E0,r12
    c.r[9] = c.r[0];  // 060333E2 mov r0,r9
    c.r[10] = 0x30u;  // 060333E4 mov #48,r10
    c.r[2] &= c.r[9];  // 060333E6 and r9,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 060333E8 mov.l r2,@(4,r15)
L_060333EA:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 060333EA mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 060333EC cmp/pl r3
    if (!c.t) { goto L_06033444; }  // 060333EE bf 0x06033444
    c.r[0] = 0x5Fu;  // 060333F0 mov #95,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060333F2 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x2u;  // 060333F4 cmp/eq #2,r0
    if (c.t) { goto L_06033400; }  // 060333F6 bt 0x06033400
    c.r[0] = 0x60u;  // 060333F8 mov #96,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060333FA mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060333FC tst #4,r0
    if (c.t) { goto L_06033444; }  // 060333FE bt 0x06033444
L_06033400:
    c.t = (c.r[9] & c.r[9]) == 0;  // 06033400 tst r9,r9
    if (c.t) { goto L_06033418; }  // 06033402 bt 0x06033418
    c.r[3] = 0x060182CAu;  // 06033404 mov.l 0x060334D8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603340Au; c.r[4] = c.r[14]; poll(); if (x == 0x060182CAu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06033406 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603340A tst r0,r0
    m.st32(c.r[15], c.r[0]);  // 0603340C mov.l r0,@r15
    if (c.t) { goto L_06033418; }  // 0603340E bt 0x06033418
    c.r[3] = m.ld32(c.r[15] + 4);  // 06033410 mov.l @(4,r15),r3
    c.r[0] &= 0x1u;  // 06033412 and #1,r0
    c.t = c.r[0] == c.r[3];  // 06033414 cmp/eq r3,r0
    if (!c.t) { goto L_06033444; }  // 06033416 bf 0x06033444
L_06033418:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06033418 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0603341A mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0603341C mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0603341E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06033420 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06033422 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06033424 mov.w @(16,r13),r0
    { const uint32_t x = c.r[12]; c.pr = 0x0603342Au; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06033426 jsr @r12 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 0603342A mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0603342C mov.w @(24,r14),r0
    c.r[7] = c.r[0];  // 0603342E mov r0,r7
    c.r[6] = m.ld32(c.r[15]);  // 06033430 mov.l @r15,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06033432 mov.w @(24,r13),r0
    c.r[5] = c.r[0];  // 06033434 mov r0,r5
    { const uint32_t x = c.r[12]; c.pr = 0x0603343Au; c.r[4] = 0x0u; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06033436 jsr @r12 ; mov #0,r4
    c.t = (int32_t)c.r[0] > (int32_t)c.r[11];  // 0603343A cmp/gt r11,r0
    m.st32(c.r[15], c.r[0]);  // 0603343C mov.l r0,@r15
    if (c.t) { goto L_06033444; }  // 0603343E bt 0x06033444
    c.r[8] = c.r[14];  // 06033440 mov r14,r8
    c.r[11] = c.r[0];  // 06033442 mov r0,r11
L_06033444:
    c.r[2] = 0x114u;  // 06033444 mov.w 0x060334D4,r2
    c.r[14] += c.r[2];  // 06033446 add r2,r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06033448 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 0603344A cmp/pl r3
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_060334A4; } }  // 0603344C bf/s 0x060334A4 ; add #-1,r10
    c.r[0] = 0x5Fu;  // 06033450 mov #95,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06033452 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x2u;  // 06033454 cmp/eq #2,r0
    if (c.t) { goto L_06033460; }  // 06033456 bt 0x06033460
    c.r[0] = 0x60u;  // 06033458 mov #96,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603345A mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0603345C tst #4,r0
    if (c.t) { goto L_060334A4; }  // 0603345E bt 0x060334A4
L_06033460:
    c.t = (c.r[9] & c.r[9]) == 0;  // 06033460 tst r9,r9
    if (c.t) { goto L_06033478; }  // 06033462 bt 0x06033478
    c.r[3] = 0x060182CAu;  // 06033464 mov.l 0x060334D8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603346Au; c.r[4] = c.r[14]; poll(); if (x == 0x060182CAu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06033466 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603346A tst r0,r0
    m.st32(c.r[15], c.r[0]);  // 0603346C mov.l r0,@r15
    if (c.t) { goto L_06033478; }  // 0603346E bt 0x06033478
    c.r[3] = m.ld32(c.r[15] + 4);  // 06033470 mov.l @(4,r15),r3
    c.r[0] &= 0x1u;  // 06033472 and #1,r0
    c.t = c.r[0] == c.r[3];  // 06033474 cmp/eq r3,r0
    if (!c.t) { goto L_060334A4; }  // 06033476 bf 0x060334A4
L_06033478:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06033478 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0603347A mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0603347C mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0603347E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06033480 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06033482 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06033484 mov.w @(16,r13),r0
    { const uint32_t x = c.r[12]; c.pr = 0x0603348Au; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06033486 jsr @r12 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 0603348A mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0603348C mov.w @(24,r14),r0
    c.r[7] = c.r[0];  // 0603348E mov r0,r7
    c.r[6] = m.ld32(c.r[15]);  // 06033490 mov.l @r15,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06033492 mov.w @(24,r13),r0
    c.r[5] = c.r[0];  // 06033494 mov r0,r5
    { const uint32_t x = c.r[12]; c.pr = 0x0603349Au; c.r[4] = 0x0u; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06033496 jsr @r12 ; mov #0,r4
    c.t = (int32_t)c.r[0] > (int32_t)c.r[11];  // 0603349A cmp/gt r11,r0
    m.st32(c.r[15], c.r[0]);  // 0603349C mov.l r0,@r15
    if (c.t) { goto L_060334A4; }  // 0603349E bt 0x060334A4
    c.r[8] = c.r[14];  // 060334A0 mov r14,r8
    c.r[11] = c.r[0];  // 060334A2 mov r0,r11
L_060334A4:
    c.r[2] = 0x114u;  // 060334A4 mov.w 0x060334D4,r2
    c.r[14] += c.r[2];  // 060334A6 add r2,r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 060334A8 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 060334AA cmp/pl r3
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0603351A; } }  // 060334AC bf/s 0x0603351A ; add #-1,r10
    c.r[0] = 0x5Fu;  // 060334B0 mov #95,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060334B2 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x2u;  // 060334B4 cmp/eq #2,r0
    if (c.t) { goto L_060334C0; }  // 060334B6 bt 0x060334C0
    c.r[0] = 0x60u;  // 060334B8 mov #96,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060334BA mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060334BC tst #4,r0
    if (c.t) { goto L_0603351A; }  // 060334BE bt 0x0603351A
L_060334C0:
    c.t = (c.r[9] & c.r[9]) == 0;  // 060334C0 tst r9,r9
    if (c.t) { goto L_060334EE; }  // 060334C2 bt 0x060334EE
    c.r[3] = 0x060182CAu;  // 060334C4 mov.l 0x060334D8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060334CAu; c.r[4] = c.r[14]; poll(); if (x == 0x060182CAu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060334C6 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060334CA tst r0,r0
    m.st32(c.r[15], c.r[0]);  // 060334CC mov.l r0,@r15
    goto L_060334E4;  // 060334CE bra 0x060334E4 ; nop
L_060334E4:
    if (c.t) { goto L_060334EE; }  // 060334E4 bt 0x060334EE
    c.r[0] &= 0x1u;  // 060334E6 and #1,r0
    c.r[3] = m.ld32(c.r[15] + 4);  // 060334E8 mov.l @(4,r15),r3
    c.t = c.r[0] == c.r[3];  // 060334EA cmp/eq r3,r0
    if (!c.t) { goto L_0603351A; }  // 060334EC bf 0x0603351A
L_060334EE:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060334EE mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 060334F0 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060334F2 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 060334F4 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060334F6 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 060334F8 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060334FA mov.w @(16,r13),r0
    { const uint32_t x = c.r[12]; c.pr = 0x06033500u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060334FC jsr @r12 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 06033500 mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06033502 mov.w @(24,r14),r0
    c.r[6] = m.ld32(c.r[15]);  // 06033504 mov.l @r15,r6
    c.r[7] = c.r[0];  // 06033506 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06033508 mov.w @(24,r13),r0
    c.r[5] = c.r[0];  // 0603350A mov r0,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06033510u; c.r[4] = 0x0u; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0603350C jsr @r12 ; mov #0,r4
    m.st32(c.r[15], c.r[0]);  // 06033510 mov.l r0,@r15
    c.t = (int32_t)c.r[0] > (int32_t)c.r[11];  // 06033512 cmp/gt r11,r0
    if (c.t) { goto L_0603351A; }  // 06033514 bt 0x0603351A
    c.r[8] = c.r[14];  // 06033516 mov r14,r8
    c.r[11] = c.r[0];  // 06033518 mov r0,r11
L_0603351A:
    c.r[2] = 0x114u;  // 0603351A mov.w 0x060335F4,r2
    c.r[14] += c.r[2];  // 0603351C add r2,r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0603351E mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 06033520 cmp/pl r3
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0603357A; } }  // 06033522 bf/s 0x0603357A ; add #-1,r10
    c.r[0] = 0x5Fu;  // 06033526 mov #95,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06033528 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x2u;  // 0603352A cmp/eq #2,r0
    if (c.t) { goto L_06033536; }  // 0603352C bt 0x06033536
    c.r[0] = 0x60u;  // 0603352E mov #96,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06033530 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06033532 tst #4,r0
    if (c.t) { goto L_0603357A; }  // 06033534 bt 0x0603357A
L_06033536:
    c.t = (c.r[9] & c.r[9]) == 0;  // 06033536 tst r9,r9
    if (c.t) { goto L_0603354E; }  // 06033538 bt 0x0603354E
    c.r[3] = 0x060182CAu;  // 0603353A mov.l 0x060335F8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06033540u; c.r[4] = c.r[14]; poll(); if (x == 0x060182CAu) call(c, c.pr, x); else call(c, c.pr, x); }  // 0603353C jsr @r3 ; mov r14,r4
    m.st32(c.r[15], c.r[0]);  // 06033540 mov.l r0,@r15
    c.t = (c.r[0] & c.r[0]) == 0;  // 06033542 tst r0,r0
    if (c.t) { goto L_0603354E; }  // 06033544 bt 0x0603354E
    c.r[0] &= 0x1u;  // 06033546 and #1,r0
    c.r[3] = m.ld32(c.r[15] + 4);  // 06033548 mov.l @(4,r15),r3
    c.t = c.r[0] == c.r[3];  // 0603354A cmp/eq r3,r0
    if (!c.t) { goto L_0603357A; }  // 0603354C bf 0x0603357A
L_0603354E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0603354E mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06033550 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06033552 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06033554 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06033556 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06033558 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0603355A mov.w @(16,r13),r0
    { const uint32_t x = c.r[12]; c.pr = 0x06033560u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0603355C jsr @r12 ; mov r0,r4
    m.st32(c.r[15], c.r[0]);  // 06033560 mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06033562 mov.w @(24,r14),r0
    c.r[6] = m.ld32(c.r[15]);  // 06033564 mov.l @r15,r6
    c.r[7] = c.r[0];  // 06033566 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06033568 mov.w @(24,r13),r0
    c.r[5] = c.r[0];  // 0603356A mov r0,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06033570u; c.r[4] = 0x0u; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0603356C jsr @r12 ; mov #0,r4
    m.st32(c.r[15], c.r[0]);  // 06033570 mov.l r0,@r15
    c.t = (int32_t)c.r[0] > (int32_t)c.r[11];  // 06033572 cmp/gt r11,r0
    if (c.t) { goto L_0603357A; }  // 06033574 bt 0x0603357A
    c.r[8] = c.r[14];  // 06033576 mov r14,r8
    c.r[11] = c.r[0];  // 06033578 mov r0,r11
L_0603357A:
    c.r[10] -= 1;  // 0603357A add #-1,r10
    c.r[2] = 0x114u;  // 0603357C mov.w 0x060335F4,r2
    c.t = (int32_t)c.r[10] > 0;  // 0603357E cmp/pl r10
    { const bool k = !c.t; c.r[14] += c.r[2]; if (k) { goto L_06033588; } }  // 06033580 bf/s 0x06033588 ; add r2,r14
    poll(); goto L_060333EA;  // 06033584 bra 0x060333EA ; nop
L_06033588:
    c.r[0] = c.r[8];  // 06033588 mov r8,r0
    c.r[15] += 8;  // 0603358A add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603358C lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603358E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06033590 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06033592 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06033594 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06033596 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06033598 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603359A rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s111(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060333C0u: native_060333C0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
