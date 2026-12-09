/// @file standalone_0th2_p120_147_s113_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 113.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x06022384.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine guest memory effects and returns through its source PR.
/// @details Source: p_0th2_007.cpp:2646. Each operation comment records its guest PC.
/// Polls, branches, delay slots and stack order are retained; helpers own MMIO effects.
inline void native_06022384([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06022384 mov.l r14,@-r15
    c.r[0] = c.r[5];  // 06022386 mov r5,r0
    c.r[2] = 0x06088B0Au;  // 06022388 mov.l 0x06022484,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602238A mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602238C mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0602238E mov r4,r13
    c.r[14] = 0x06089278u;  // 06022390 mov.l 0x06022480,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06022392 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06022394 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06022396 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06022398 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602239A sts.l pr,@-r15
    c.r[15] -= 16;  // 0602239C add #-16,r15
    m.st16(c.r[15] + 12, c.r[0]);  // 0602239E mov.w r0,@(12,r15)
    c.r[0] = c.r[6];  // 060223A0 mov r6,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 060223A2 mov.w r0,@(4,r15)
    c.r[0] = c.r[7];  // 060223A4 mov r7,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 060223A6 mov.w r0,@(8,r15)
    c.r[0] = 0x80u;  // 060223A8 mov.w 0x0602247E,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 060223AA mov.w @(r0,r13),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060223AC mov.w @r2,r0
    c.r[0] &= 0x1u;  // 060223AE and #1,r0
    c.t = c.r[3] == c.r[0];  // 060223B0 cmp/eq r0,r3
    if (c.t) { goto L_060223B8; }  // 060223B2 bt 0x060223B8
    goto L_0602257C;  // 060223B4 bra 0x0602257C ; nop
L_060223B8:
    c.r[8] = 0xFFFC8A3Eu;  // 060223B8 mov.l 0x06022488,r8
    c.r[9] = 0x2u;  // 060223BA mov #2,r9
    c.r[11] = 0x2Bu;  // 060223BC mov #43,r11
    c.r[12] = 0x0u;  // 060223BE mov #0,r12
L_060223C0:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 060223C0 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 060223C2 cmp/pl r2
    if (c.t) { goto L_060223CA; }  // 060223C4 bt 0x060223CA
    goto L_0602256E;  // 060223C6 bra 0x0602256E ; nop
L_060223CA:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 060223CA mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x24u) == 0;  // 060223CC tst #36,r0
    if (!c.t) { goto L_060223D4; }  // 060223CE bf 0x060223D4
    goto L_0602256E;  // 060223D0 bra 0x0602256E ; nop
L_060223D4:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 060223D4 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060223D6 tst #16,r0
    if (c.t) { goto L_060223DE; }  // 060223D8 bt 0x060223DE
    goto L_0602256E;  // 060223DA bra 0x0602256E ; nop
L_060223DE:
    c.r[0] = 0x62u;  // 060223DE mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060223E0 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060223E2 tst r3,r3
    if (c.t) { goto L_060223EA; }  // 060223E4 bt 0x060223EA
    goto L_0602256E;  // 060223E6 bra 0x0602256E ; nop
L_060223EA:
    c.r[3] = 0x24u;  // 060223EA mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 060223EC mov.w @(12,r15),r0
    c.r[3] += c.r[14];  // 060223EE add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 060223F0 mov.w @r3,r3
    c.r[2] = c.r[0];  // 060223F2 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060223F4 mov.w @(24,r14),r0
    c.r[0] += c.r[3];  // 060223F6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060223F8 cmp/gt r0,r2
    if (!c.t) { goto L_06022400; }  // 060223FA bf 0x06022400
    goto L_0602256E;  // 060223FC bra 0x0602256E ; nop
L_06022400:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 06022400 mov.w @(4,r15),r0
    c.r[3] = 0x23u;  // 06022402 mov #35,r3
    c.r[2] = c.r[0];  // 06022404 mov r0,r2
    c.r[3] += c.r[14];  // 06022406 add r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06022408 mov.w @(24,r14),r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0602240A mov.b @r3,r3
    c.r[0] += c.r[3];  // 0602240C add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0602240E cmp/ge r0,r2
    if (c.t) { goto L_06022416; }  // 06022410 bt 0x06022416
    goto L_0602256E;  // 06022412 bra 0x0602256E ; nop
L_06022416:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 06022416 mov.w @(8,r15),r0
    c.r[3] = 0x0606BEACu;  // 06022418 mov.l 0x0602248C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0602241A mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602241C mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 0602241E mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06022420 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 06022422 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06022424 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06022426 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06022428 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602242Eu; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, x); else call(c, c.pr, x); }  // 0602242A jsr @r3 ; mov r0,r4
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602242E mov.l @r15+,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06022430 cmp/ge r0,r2
    if (c.t) { goto L_06022438; }  // 06022432 bt 0x06022438
    goto L_0602256E;  // 06022434 bra 0x0602256E ; nop
L_06022438:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06022438 mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 0602243A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602243C mov.w @(16,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602243E cmp/ge r0,r3
    if (c.t) { goto L_0602244A; }  // 06022440 bt 0x0602244A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06022442 mov.w @(16,r13),r0
    c.r[11] = c.r[0];  // 06022444 mov r0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16); goto L_06022450;  // 06022446 bra 0x06022450 ; mov.w @(16,r14),r0
L_0602244A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602244A mov.w @(16,r14),r0
    c.r[11] = c.r[0];  // 0602244C mov r0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602244E mov.w @(16,r13),r0
L_06022450:
    c.r[5] = c.r[0];  // 06022450 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06022452 mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 06022454 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06022456 mov.w @(20,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06022458 cmp/ge r0,r3
    if (c.t) { goto L_06022464; }  // 0602245A bt 0x06022464
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602245C mov.w @(20,r13),r0
    c.r[10] = c.r[0];  // 0602245E mov r0,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20); goto L_0602246A;  // 06022460 bra 0x0602246A ; mov.w @(20,r14),r0
L_06022464:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06022464 mov.w @(20,r14),r0
    c.r[10] = c.r[0];  // 06022466 mov r0,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06022468 mov.w @(20,r13),r0
L_0602246A:
    c.r[4] = c.r[0];  // 0602246A mov r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602246C mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 0602246E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06022470 mov.w @(24,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06022472 cmp/ge r0,r3
    if (c.t) { goto L_06022490; }  // 06022474 bt 0x06022490
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06022476 mov.w @(24,r13),r0
    c.r[7] = c.r[0];  // 06022478 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24); goto L_06022496;  // 0602247A bra 0x06022496 ; mov.w @(24,r14),r0
L_06022490:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06022490 mov.w @(24,r14),r0
    c.r[7] = c.r[0];  // 06022492 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06022494 mov.w @(24,r13),r0
L_06022496:
    c.r[6] = c.r[0];  // 06022496 mov r0,r6
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06022498 exts.w r5,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0602249A exts.w r11,r3
    c.r[5] -= c.r[3];  // 0602249C sub r3,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0602249E shar r5
    c.r[11] += c.r[5];  // 060224A0 add r5,r11
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060224A2 exts.w r4,r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 060224A4 exts.w r10,r2
    c.r[4] -= c.r[2];  // 060224A6 sub r2,r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060224A8 shar r4
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 060224AA exts.w r6,r6
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 060224AC exts.w r7,r5
    c.r[6] -= c.r[5];  // 060224AE sub r5,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 060224B0 shar r6
    c.r[6] += c.r[5];  // 060224B2 add r5,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 060224B4 shar r6
    c.r[4] -= c.r[6];  // 060224B6 sub r6,r4
    c.r[10] += c.r[4];  // 060224B8 add r4,r10
    c.r[3] = 0x20u;  // 060224BA mov #32,r3
    c.r[0] = 0x64u;  // 060224BC mov #100,r0
    c.r[2] = c.r[15];  // 060224BE mov r15,r2
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 060224C0 mov.b r3,@(r0,r14)
    c.r[7] = 0x4u;  // 060224C2 mov #4,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 060224C4 mov.l r2,@-r15
    c.r[0] = 0x61u;  // 060224C6 mov #97,r0
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060224C8 mov.b @(r0,r13),r6
    c.r[6] = c.r[6] & 0xFFu;  // 060224CA extu.b r6,r6
    c.r[6] <<= 2;  // 060224CC shll2 r6
    c.r[6] <<= 2;  // 060224CE shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 060224D0 shll r6
    c.r[6] += 96;  // 060224D2 add #96,r6
    c.r[3] = 0x0600EAECu;  // 060224D4 mov.l 0x060225B8,r3
    c.r[5] = c.r[14];  // 060224D6 mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060224DCu; c.r[4] = c.r[13]; poll(); if (x == 0x0600EAECu) call(c, c.pr, x); else call(c, c.pr, x); }  // 060224D8 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0600EC96u;  // 060224DC mov.l 0x060225BC,r3
    c.r[15] += 4;  // 060224DE add #4,r15
    c.r[1] = 0x68u;  // 060224E0 mov #104,r1
    c.r[1] += c.r[14];  // 060224E2 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 060224E4 mov.w r0,@r1
    c.r[6] = c.r[10];  // 060224E6 mov r10,r6
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060224E8 mov.w @r15,r4
    c.r[0] = 0x68u;  // 060224EA mov #104,r0
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060224EC mov.w @(r0,r14),r7
    { const uint32_t x = c.r[3]; c.pr = 0x060224F2u; c.r[5] = c.r[11]; poll(); if (x == 0x0600EC96u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060224EE jsr @r3 ; mov r11,r5
    c.r[0] = 0x62u;  // 060224F2 mov #98,r0
    m.st8(c.r[0] + c.r[14], c.r[9]);  // 060224F4 mov.b r9,@(r0,r14)
    c.r[3] = 0x4u;  // 060224F6 mov #4,r3
    m.st8(c.r[0] + c.r[13], c.r[9]);  // 060224F8 mov.b r9,@(r0,r13)
    c.r[5] = c.r[14];  // 060224FA mov r14,r5
    c.r[0] = 0x63u;  // 060224FC mov #99,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 060224FE mov.b r12,@(r0,r14)
    c.r[0] = 0x66u;  // 06022500 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06022502 mov.b r3,@(r0,r14)
    c.r[3] = 0x06019478u;  // 06022504 mov.l 0x060225C0,r3
    c.r[0] += 90;  // 06022506 add #90,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06022508 mov.l r13,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0602250Eu; c.r[4] = c.r[13]; poll(); if (x == 0x06019478u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0602250A jsr @r3 ; mov r13,r4
    c.r[0] = 0x65u;  // 0602250E mov #101,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06022510 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 06022512 cmp/eq #0,r0
    if (c.t) { goto L_06022526; }  // 06022514 bt 0x06022526
    c.t = c.r[0] == 0x1u;  // 06022516 cmp/eq #1,r0
    if (c.t) { goto L_06022530; }  // 06022518 bt 0x06022530
    c.t = c.r[0] == 0x2u;  // 0602251A cmp/eq #2,r0
    if (c.t) { goto L_06022538; }  // 0602251C bt 0x06022538
    c.t = c.r[0] == 0x3u;  // 0602251E cmp/eq #3,r0
    if (c.t) { goto L_06022544; }  // 06022520 bt 0x06022544
    goto L_0602254E;  // 06022522 bra 0x0602254E ; nop
L_06022526:
    c.r[0] = 0x40u;  // 06022526 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06022528 mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 0602252A mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[8]); goto L_0602254E;  // 0602252C bra 0x0602254E ; mov.l r8,@(r0,r14)
L_06022530:
    c.r[2] = 0x00040000u;  // 06022530 mov.l 0x060225C4,r2
    c.r[0] = 0x40u;  // 06022532 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[2]); goto L_0602254A;  // 06022534 bra 0x0602254A ; mov.l r2,@(r0,r14)
L_06022538:
    c.r[3] = 0x000375C2u;  // 06022538 mov.l 0x060225C8,r3
    c.r[0] = 0x40u;  // 0602253A mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 0602253C mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 0602253E mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[3]); goto L_0602254E;  // 06022540 bra 0x0602254E ; mov.l r3,@(r0,r14)
L_06022544:
    c.r[1] = 0xFFFC0000u;  // 06022544 mov.l 0x060225CC,r1
    c.r[0] = 0x40u;  // 06022546 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[1]);  // 06022548 mov.l r1,@(r0,r14)
L_0602254A:
    c.r[0] = 0x44u;  // 0602254A mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 0602254C mov.l r12,@(r0,r14)
L_0602254E:
    c.r[6] = c.r[14];  // 0602254E mov r14,r6
    c.r[3] = 0x00060000u;  // 06022550 mov.l 0x060225D0,r3
    c.r[5] = c.r[13];  // 06022552 mov r13,r5
    c.r[2] = m.ld32(c.r[14] + 48);  // 06022554 mov.l @(48,r14),r2
    c.r[2] += c.r[3];  // 06022556 add r3,r2
    m.st32(c.r[14] + 48, c.r[2]);  // 06022558 mov.l r2,@(48,r14)
    c.r[2] = 0x78u;  // 0602255A mov #120,r2
    c.r[0] = 0x06088AFCu;  // 0602255C mov.l 0x060225D8,r0
    c.r[1] = 0x06088AF8u;  // 0602255E mov.l 0x060225D4,r1
    c.r[3] = 0x0600EA76u;  // 06022560 mov.l 0x060225DC,r3
    m.st32(c.r[1], c.r[14]);  // 06022562 mov.l r14,@r1
    m.st16(c.r[0], c.r[2]);  // 06022564 mov.w r2,@r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602256Au; c.r[4] = 0xDu; poll(); if (x == 0x0600EA76u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06022566 jsr @r3 ; mov #13,r4
    goto L_0602257C;  // 0602256A bra 0x0602257C ; nop
L_0602256E:
    c.r[11] -= 1;  // 0602256E add #-1,r11
    c.r[3] = 0x114u;  // 06022570 mov.w 0x060225B6,r3
    c.t = (int32_t)c.r[11] > 0;  // 06022572 cmp/pl r11
    { const bool k = !c.t; c.r[14] += c.r[3]; if (k) { goto L_0602257C; } }  // 06022574 bf/s 0x0602257C ; add r3,r14
    poll(); goto L_060223C0;  // 06022578 bra 0x060223C0 ; nop
L_0602257C:
    c.r[15] += 16;  // 0602257C add #16,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602257E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022580 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022582 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022584 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022586 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06022588 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602258A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602258C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s113(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06022384u: native_06022384(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
