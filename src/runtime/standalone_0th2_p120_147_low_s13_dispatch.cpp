/// @file standalone_0th2_p120_147_low_s13_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 13.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x002EA440.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_th2_low_001.cpp.
inline void native_002EA440([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002EA440 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002EA442 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002EA444 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002EA446 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002EA448 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002EA44A mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 002EA44C mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002EA44E sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 002EA450 sts.l macl,@-r15
    c.r[15] -= 104;  // 002EA452 add #-104,r15
    c.r[11] = 0x002ED2B0u;  // 002EA454 mov.l 0x002EA594,r11
    c.r[4] = c.r[15];  // 002EA456 mov r15,r4
    c.r[3] = 0x0606E0A8u;  // 002EA458 mov.l 0x002EA598,r3
    c.r[4] += 44;  // 002EA45A add #44,r4
    { const uint32_t x = c.r[3]; c.pr = 0x002EA460u; c.r[5] = c.r[11]; poll(); call(c, c.pr, x); }  // 002EA45C jsr @r3 ; mov r11,r5
    c.r[5] = 0x002ED2BCu;  // 002EA460 mov.l 0x002EA59C,r5
    c.r[4] = c.r[15];  // 002EA462 mov r15,r4
    c.r[2] = 0x0606E0A8u;  // 002EA464 mov.l 0x002EA598,r2
    c.r[4] += 56;  // 002EA466 add #56,r4
    { const uint32_t x = c.r[2]; c.pr = 0x002EA46Cu; poll(); call(c, c.pr, x); }  // 002EA468 jsr @r2 ; nop
    c.r[3] = 0x06004580u;  // 002EA46C mov.l 0x002EA5A0,r3
    c.r[14] = 0x0u;  // 002EA46E mov #0,r14
    c.r[0] = 0x43u;  // 002EA470 mov #67,r0
    m.st8(c.r[0] + c.r[15], c.r[14]);  // 002EA472 mov.b r14,@(r0,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x002EA478u; poll(); call(c, c.pr, x); }  // 002EA474 jsr @r3 ; nop
    c.r[2] = 0xE8u;  // 002EA478 mov.w 0x002EA592,r2
    c.r[1] = 0xFu;  // 002EA47A mov #15,r1
    c.r[4] = c.r[0];  // 002EA47C mov r0,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 6);  // 002EA47E mov.b @(6,r4),r0
    c.r[6] = c.r[0];  // 002EA480 mov r0,r6
    c.r[3] = c.r[6] & 0xFFu;  // 002EA482 extu.b r6,r3
    c.r[3] >>= 2;  // 002EA484 shlr2 r3
    c.r[3] >>= 2;  // 002EA486 shlr2 r3
    c.macl = (c.r[3] & 0xFFFFu) * (c.r[2] & 0xFFFFu);  // 002EA488 mulu.w r2,r3
    c.r[1] &= c.r[6];  // 002EA48A and r6,r1
    c.r[3] = c.macl;  // 002EA48C sts macl,r3
    c.r[0] = 0x64u;  // 002EA48E mov #100,r0
    c.macl = (c.r[1] & 0xFFFFu) * (c.r[0] & 0xFFFFu);  // 002EA490 mulu.w r0,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 002EA492 mov.b @(5,r4),r0
    c.r[1] = c.macl;  // 002EA494 sts macl,r1
    c.r[3] += c.r[1];  // 002EA496 add r1,r3
    c.r[5] = c.r[0];  // 002EA498 mov r0,r5
    c.r[1] = c.r[5] & 0xFFu;  // 002EA49A extu.b r5,r1
    c.r[1] >>= 2;  // 002EA49C shlr2 r1
    c.r[1] >>= 2;  // 002EA49E shlr2 r1
    c.r[0] = c.r[1];  // 002EA4A0 mov r1,r0
    c.r[1] <<= 2;  // 002EA4A2 shll2 r1
    c.r[1] += c.r[0];  // 002EA4A4 add r0,r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002EA4A6 shll r1
    c.r[3] += c.r[1];  // 002EA4A8 add r1,r3
    c.r[1] = 0xFu;  // 002EA4AA mov #15,r1
    c.r[1] &= c.r[5];  // 002EA4AC and r5,r1
    c.r[3] += c.r[1];  // 002EA4AE add r1,r3
    c.r[3] += 68;  // 002EA4B0 add #68,r3
    c.r[0] = 0x4u;  // 002EA4B2 mov #4,r0
    m.st8(c.r[15], c.r[3]);  // 002EA4B4 mov.b r3,@r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 002EA4B6 mov.b @(r0,r4),r0
    c.r[0] &= 0xFu;  // 002EA4B8 and #15,r0
    c.r[1] = 0xFu;  // 002EA4BA mov #15,r1
    m.st8(c.r[15] + 1, c.r[0]);  // 002EA4BC mov.b r0,@(1,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 3);  // 002EA4BE mov.b @(3,r4),r0
    c.r[5] = c.r[0];  // 002EA4C0 mov r0,r5
    c.r[0] = c.r[5] & 0xFFu;  // 002EA4C2 extu.b r5,r0
    c.r[0] >>= 2;  // 002EA4C4 shlr2 r0
    c.r[0] >>= 2;  // 002EA4C6 shlr2 r0
    c.r[3] = c.r[0];  // 002EA4C8 mov r0,r3
    c.r[0] <<= 2;  // 002EA4CA shll2 r0
    c.r[0] += c.r[3];  // 002EA4CC add r3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002EA4CE shll r0
    c.r[1] &= c.r[5];  // 002EA4D0 and r5,r1
    c.r[0] += c.r[1];  // 002EA4D2 add r1,r0
    m.st8(c.r[15] + 2, c.r[0]);  // 002EA4D4 mov.b r0,@(2,r15)
    c.r[1] = 0xFu;  // 002EA4D6 mov #15,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 2);  // 002EA4D8 mov.b @(2,r4),r0
    c.r[5] = c.r[0];  // 002EA4DA mov r0,r5
    c.r[0] = c.r[5] & 0xFFu;  // 002EA4DC extu.b r5,r0
    c.r[0] >>= 2;  // 002EA4DE shlr2 r0
    c.r[0] >>= 2;  // 002EA4E0 shlr2 r0
    c.r[3] = c.r[0];  // 002EA4E2 mov r0,r3
    c.r[0] <<= 2;  // 002EA4E4 shll2 r0
    c.r[0] += c.r[3];  // 002EA4E6 add r3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002EA4E8 shll r0
    c.r[1] &= c.r[5];  // 002EA4EA and r5,r1
    c.r[0] += c.r[1];  // 002EA4EC add r1,r0
    m.st8(c.r[15] + 3, c.r[0]);  // 002EA4EE mov.b r0,@(3,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 1);  // 002EA4F0 mov.b @(1,r4),r0
    c.r[5] = c.r[0];  // 002EA4F2 mov r0,r5
    c.r[0] = c.r[5] & 0xFFu;  // 002EA4F4 extu.b r5,r0
    c.r[0] >>= 2;  // 002EA4F6 shlr2 r0
    c.r[12] = 0x06000354u;  // 002EA4F8 mov.l 0x002EA5A4,r12
    c.r[4] = c.r[15];  // 002EA4FA mov r15,r4
    c.r[0] >>= 2;  // 002EA4FC shlr2 r0
    c.r[3] = c.r[0];  // 002EA4FE mov r0,r3
    c.r[0] <<= 2;  // 002EA500 shll2 r0
    c.r[0] += c.r[3];  // 002EA502 add r3,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 002EA504 shll r0
    c.r[1] = 0xFu;  // 002EA506 mov #15,r1
    c.r[1] &= c.r[5];  // 002EA508 and r5,r1
    c.r[0] += c.r[1];  // 002EA50A add r1,r0
    m.st8(c.r[15] + 4, c.r[0]);  // 002EA50C mov.b r0,@(4,r15)
    c.r[3] = m.ld32(c.r[12]);  // 002EA50E mov.l @r12,r3
    c.r[1] = m.ld32(c.r[3] + 40);  // 002EA510 mov.l @(40,r3),r1
    { const uint32_t x = c.r[1]; c.pr = 0x002EA516u; poll(); call(c, c.pr, x); }  // 002EA512 jsr @r1 ; nop
    c.r[1] = c.r[15];  // 002EA516 mov r15,r1
    c.r[3] = 0x94u;  // 002EA518 mov.l 0x002EA5A8,r3
    c.r[1] += 68;  // 002EA51A add #68,r1
    c.r[5] = 0x0608893Cu;  // 002EA51C mov.l 0x002EA5AC,r5
    m.st32(c.r[1], c.r[0]);  // 002EA51E mov.l r0,@r1
    c.r[7] = 0x5A5A5A5Au;  // 002EA520 mov.l 0x002EA5B0,r7
    c.r[0] = 0x48u;  // 002EA522 mov #72,r0
    c.r[4] = 0x8Cu;  // 002EA524 mov.l 0x002EA5B4,r4
    m.st32(c.r[0] + c.r[15], c.r[3]);  // 002EA526 mov.l r3,@(r0,r15)
    c.t = (int32_t)c.r[4] >= 0;  // 002EA528 cmp/pz r4
    { const bool k = c.t; c.r[6] = c.r[14]; if (k) { goto L_002EA530; } }  // 002EA52A bt/s 0x002EA530 ; mov r14,r6
    c.r[4] += 3;  // 002EA52E add #3,r4
L_002EA530:
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 002EA530 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 002EA532 shar r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[14];  // 002EA534 cmp/gt r14,r4
    if (!c.t) { goto L_002EA546; }  // 002EA536 bf 0x002EA546
L_002EA538:
    c.r[3] = m.ld32(c.r[5]);  // 002EA538 mov.l @r5,r3
    c.r[4] -= 1;  // 002EA53A add #-1,r4
    c.r[6] += c.r[3];  // 002EA53C add r3,r6
    c.t = (int32_t)c.r[4] > 0;  // 002EA53E cmp/pl r4
    c.r[3] = m.ld32(c.r[5]); c.r[5] += 4;  // 002EA540 mov.l @r5+,r3
    { const bool k = c.t; c.r[7] ^= c.r[3]; if (k) { poll(); goto L_002EA538; } }  // 002EA542 bt/s 0x002EA538 ; xor r3,r7
L_002EA546:
    c.r[8] = 0x19u;  // 002EA546 mov #25,r8
    c.r[10] = 0x2010001Fu;  // 002EA548 mov.l 0x002EA5C0,r10
    c.r[14] = 0x1u;  // 002EA54A mov #1,r14
    c.r[3] = 0x06088938u;  // 002EA54C mov.l 0x002EA5B8,r3
    c.r[9] = 0x1Au;  // 002EA54E mov #26,r9
    c.r[2] = 0x060889C8u;  // 002EA550 mov.l 0x002EA5BC,r2
    c.r[5] = c.r[11];  // 002EA552 mov r11,r5
    m.st32(c.r[3], c.r[6]);  // 002EA554 mov.l r6,@r3
    c.r[13] = c.r[10];  // 002EA556 mov r10,r13
    m.st32(c.r[2], c.r[7]);  // 002EA558 mov.l r7,@r2
    c.r[6] = c.r[14];  // 002EA55A mov r14,r6
    c.r[1] = m.ld32(c.r[12]);  // 002EA55C mov.l @r12,r1
    c.r[7] = c.r[15];  // 002EA55E mov r15,r7
    c.r[0] = m.ld32(c.r[1] + 28);  // 002EA560 mov.l @(28,r1),r0
    c.r[13] += 68;  // 002EA562 add #68,r13
    c.r[7] += 8;  // 002EA564 add #8,r7
    { const uint32_t x = c.r[0]; c.pr = 0x002EA56Au; c.r[4] = 0x0u; poll(); call(c, c.pr, x); }  // 002EA566 jsr @r0 ; mov #0,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EA56A tst r0,r0
    if (!c.t) { goto L_002EA614; }  // 002EA56C bf 0x002EA614
    c.r[6] = c.r[15];  // 002EA56E mov r15,r6
    c.r[5] = 0x94u;  // 002EA570 mov.l 0x002EA5A8,r5
    c.r[6] += 80;  // 002EA572 add #80,r6
    c.r[3] = m.ld32(c.r[12]);  // 002EA574 mov.l @r12,r3
    c.r[2] = m.ld32(c.r[3] + 12);  // 002EA576 mov.l @(12,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA57Cu; c.r[4] = 0x0u; poll(); call(c, c.pr, x); }  // 002EA578 jsr @r2 ; mov #0,r4
    c.r[3] = 0x0u;  // 002EA57C mov #0,r3
    c.r[0] = 0x64u;  // 002EA57E mov #100,r0
    c.r[2] = m.ld32(c.r[0] + c.r[15]);  // 002EA580 mov.l @(r0,r15),r2
    c.t = c.r[2] > c.r[3];  // 002EA582 cmp/hi r3,r2
    if (!c.t) { goto L_002EA610; }  // 002EA584 bf 0x002EA610
L_002EA586:
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA586 mov.b @r13,r1
    c.r[1] = c.r[1] & 0xFFu;  // 002EA588 extu.b r1,r1
    c.r[1] &= c.r[14];  // 002EA58A and r14,r1
    c.t = c.r[1] == c.r[14];  // 002EA58C cmp/eq r14,r1
    goto L_002EA5C4;  // 002EA58E bra 0x002EA5C4 ; nop
L_002EA5C4:
    if (c.t) { poll(); goto L_002EA586; }  // 002EA5C4 bt 0x002EA586
    m.st8(c.r[13], c.r[14]);  // 002EA5C6 mov.b r14,@r13
    m.st8(c.r[10], c.r[9]);  // 002EA5C8 mov.b r9,@r10
L_002EA5CA:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA5CA mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA5CC extu.b r3,r3
    c.t = (c.r[3] & c.r[14]) == 0;  // 002EA5CE tst r14,r3
    if (!c.t) { poll(); goto L_002EA5CA; }  // 002EA5D0 bf 0x002EA5CA
    c.r[7] = 0x0u;  // 002EA5D2 mov #0,r7
    c.r[6] = 0x06088938u;  // 002EA5D4 mov.l 0x002EA7B0,r6
    c.r[5] = c.r[15];  // 002EA5D6 mov r15,r5
    c.r[2] = m.ld32(c.r[12]);  // 002EA5D8 mov.l @r12,r2
    c.r[5] += 44;  // 002EA5DA add #44,r5
    c.r[3] = m.ld32(c.r[2] + 16);  // 002EA5DC mov.l @(16,r2),r3
    { const uint32_t x = c.r[3]; c.pr = 0x002EA5E2u; c.r[4] = c.r[7]; poll(); call(c, c.pr, x); }  // 002EA5DE jsr @r3 ; mov r7,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EA5E2 tst r0,r0
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_002EA5F6; } }  // 002EA5E4 bf/s 0x002EA5F6 ; mov r0,r4
    c.r[3] = m.ld32(c.r[12]);  // 002EA5E8 mov.l @r12,r3
    c.r[5] = c.r[11];  // 002EA5EA mov r11,r5
    c.r[6] = 0x06088938u;  // 002EA5EC mov.l 0x002EA7B0,r6
    c.r[2] = m.ld32(c.r[3] + 32);  // 002EA5EE mov.l @(32,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA5F4u; c.r[4] = 0x0u; poll(); call(c, c.pr, x); }  // 002EA5F0 jsr @r2 ; mov #0,r4
    c.r[4] = c.r[0];  // 002EA5F4 mov r0,r4
L_002EA5F6:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA5F6 mov.b @r13,r2
    c.r[2] = c.r[2] & 0xFFu;  // 002EA5F8 extu.b r2,r2
    c.r[2] &= c.r[14];  // 002EA5FA and r14,r2
    c.t = c.r[2] == c.r[14];  // 002EA5FC cmp/eq r14,r2
    if (c.t) { poll(); goto L_002EA5F6; }  // 002EA5FE bt 0x002EA5F6
    m.st8(c.r[13], c.r[14]);  // 002EA600 mov.b r14,@r13
    m.st8(c.r[10], c.r[8]);  // 002EA602 mov.b r8,@r10
L_002EA604:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA604 mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA606 extu.b r3,r3
    c.t = (c.r[3] & c.r[14]) == 0;  // 002EA608 tst r14,r3
    if (!c.t) { poll(); goto L_002EA604; }  // 002EA60A bf 0x002EA604
    goto L_002EA664;  // 002EA60C bra 0x002EA664 ; nop
L_002EA610:
    c.r[4] = c.r[14]; goto L_002EA664;  // 002EA610 bra 0x002EA664 ; mov r14,r4
L_002EA614:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA614 mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA616 extu.b r3,r3
    c.r[3] &= c.r[14];  // 002EA618 and r14,r3
    c.t = c.r[3] == c.r[14];  // 002EA61A cmp/eq r14,r3
    if (c.t) { poll(); goto L_002EA614; }  // 002EA61C bt 0x002EA614
    m.st8(c.r[13], c.r[14]);  // 002EA61E mov.b r14,@r13
    m.st8(c.r[10], c.r[9]);  // 002EA620 mov.b r9,@r10
L_002EA622:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA622 mov.b @r13,r2
    c.r[2] = c.r[2] & 0xFFu;  // 002EA624 extu.b r2,r2
    c.t = (c.r[2] & c.r[14]) == 0;  // 002EA626 tst r14,r2
    if (!c.t) { poll(); goto L_002EA622; }  // 002EA628 bf 0x002EA622
    c.r[7] = 0x0u;  // 002EA62A mov #0,r7
    c.r[6] = 0x06088938u;  // 002EA62C mov.l 0x002EA7B0,r6
    c.r[5] = c.r[15];  // 002EA62E mov r15,r5
    c.r[3] = m.ld32(c.r[12]);  // 002EA630 mov.l @r12,r3
    c.r[5] += 44;  // 002EA632 add #44,r5
    c.r[2] = m.ld32(c.r[3] + 16);  // 002EA634 mov.l @(16,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA63Au; c.r[4] = c.r[7]; poll(); call(c, c.pr, x); }  // 002EA636 jsr @r2 ; mov r7,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EA63A tst r0,r0
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_002EA64E; } }  // 002EA63C bf/s 0x002EA64E ; mov r0,r4
    c.r[3] = m.ld32(c.r[12]);  // 002EA640 mov.l @r12,r3
    c.r[5] = c.r[11];  // 002EA642 mov r11,r5
    c.r[6] = 0x06088938u;  // 002EA644 mov.l 0x002EA7B0,r6
    c.r[2] = m.ld32(c.r[3] + 32);  // 002EA646 mov.l @(32,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA64Cu; c.r[4] = 0x0u; poll(); call(c, c.pr, x); }  // 002EA648 jsr @r2 ; mov #0,r4
    c.r[4] = c.r[0];  // 002EA64C mov r0,r4
L_002EA64E:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA64E mov.b @r13,r2
    c.r[2] = c.r[2] & 0xFFu;  // 002EA650 extu.b r2,r2
    c.r[2] &= c.r[14];  // 002EA652 and r14,r2
    c.t = c.r[2] == c.r[14];  // 002EA654 cmp/eq r14,r2
    if (c.t) { poll(); goto L_002EA64E; }  // 002EA656 bt 0x002EA64E
    m.st8(c.r[13], c.r[14]);  // 002EA658 mov.b r14,@r13
    m.st8(c.r[10], c.r[8]);  // 002EA65A mov.b r8,@r10
L_002EA65C:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA65C mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA65E extu.b r3,r3
    c.t = (c.r[3] & c.r[14]) == 0;  // 002EA660 tst r14,r3
    if (!c.t) { poll(); goto L_002EA65C; }  // 002EA662 bf 0x002EA65C
L_002EA664:
    c.t = (c.r[4] & c.r[4]) == 0;  // 002EA664 tst r4,r4
    if (c.t) { goto L_002EA744; }  // 002EA666 bt 0x002EA744
    c.r[2] = 0x002FDF58u;  // 002EA668 mov.l 0x002EA7B4,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 002EA66A mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EA66C tst r0,r0
    if (c.t) { goto L_002EA744; }  // 002EA66E bt 0x002EA744
    c.r[1] = m.ld32(c.r[12]);  // 002EA670 mov.l @r12,r1
    c.r[7] = c.r[15];  // 002EA672 mov r15,r7
    c.r[3] = m.ld32(c.r[1] + 28);  // 002EA674 mov.l @(28,r1),r3
    c.r[6] = 0x1u;  // 002EA676 mov #1,r6
    c.r[7] += 8;  // 002EA678 add #8,r7
    c.r[5] = c.r[11];  // 002EA67A mov r11,r5
    { const uint32_t x = c.r[3]; c.pr = 0x002EA680u; c.r[4] = c.r[6]; poll(); call(c, c.pr, x); }  // 002EA67C jsr @r3 ; mov r6,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EA680 tst r0,r0
    if (!c.t) { goto L_002EA6F4; }  // 002EA682 bf 0x002EA6F4
    c.r[3] = m.ld32(c.r[12]);  // 002EA684 mov.l @r12,r3
    c.r[6] = c.r[15];  // 002EA686 mov r15,r6
    c.r[5] = 0x94u;  // 002EA688 mov.l 0x002EA7B8,r5
    c.r[6] += 80;  // 002EA68A add #80,r6
    c.r[2] = m.ld32(c.r[3] + 12);  // 002EA68C mov.l @(12,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA692u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002EA68E jsr @r2 ; mov #1,r4
    c.r[3] = 0x0u;  // 002EA692 mov #0,r3
    c.r[0] = 0x64u;  // 002EA694 mov #100,r0
    c.r[2] = m.ld32(c.r[0] + c.r[15]);  // 002EA696 mov.l @(r0,r15),r2
    c.t = c.r[2] > c.r[3];  // 002EA698 cmp/hi r3,r2
    if (!c.t) { goto L_002EA6F0; }  // 002EA69A bf 0x002EA6F0
L_002EA69C:
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA69C mov.b @r13,r1
    c.r[1] = c.r[1] & 0xFFu;  // 002EA69E extu.b r1,r1
    c.r[1] &= c.r[14];  // 002EA6A0 and r14,r1
    c.t = c.r[1] == c.r[14];  // 002EA6A2 cmp/eq r14,r1
    if (c.t) { poll(); goto L_002EA69C; }  // 002EA6A4 bt 0x002EA69C
    m.st8(c.r[13], c.r[14]);  // 002EA6A6 mov.b r14,@r13
    m.st8(c.r[10], c.r[9]);  // 002EA6A8 mov.b r9,@r10
L_002EA6AA:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA6AA mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA6AC extu.b r3,r3
    c.t = (c.r[3] & c.r[14]) == 0;  // 002EA6AE tst r14,r3
    if (!c.t) { poll(); goto L_002EA6AA; }  // 002EA6B0 bf 0x002EA6AA
    c.r[7] = 0x0u;  // 002EA6B2 mov #0,r7
    c.r[6] = 0x06088938u;  // 002EA6B4 mov.l 0x002EA7B0,r6
    c.r[5] = c.r[15];  // 002EA6B6 mov r15,r5
    c.r[2] = m.ld32(c.r[12]);  // 002EA6B8 mov.l @r12,r2
    c.r[5] += 44;  // 002EA6BA add #44,r5
    c.r[3] = m.ld32(c.r[2] + 16);  // 002EA6BC mov.l @(16,r2),r3
    { const uint32_t x = c.r[3]; c.pr = 0x002EA6C2u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002EA6BE jsr @r3 ; mov #1,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EA6C2 tst r0,r0
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_002EA6D6; } }  // 002EA6C4 bf/s 0x002EA6D6 ; mov r0,r4
    c.r[3] = m.ld32(c.r[12]);  // 002EA6C8 mov.l @r12,r3
    c.r[5] = c.r[11];  // 002EA6CA mov r11,r5
    c.r[6] = 0x06088938u;  // 002EA6CC mov.l 0x002EA7B0,r6
    c.r[2] = m.ld32(c.r[3] + 32);  // 002EA6CE mov.l @(32,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA6D4u; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002EA6D0 jsr @r2 ; mov #1,r4
    c.r[4] = c.r[0];  // 002EA6D4 mov r0,r4
L_002EA6D6:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA6D6 mov.b @r13,r2
    c.r[2] = c.r[2] & 0xFFu;  // 002EA6D8 extu.b r2,r2
    c.r[2] &= c.r[14];  // 002EA6DA and r14,r2
    c.t = c.r[2] == c.r[14];  // 002EA6DC cmp/eq r14,r2
    if (c.t) { poll(); goto L_002EA6D6; }  // 002EA6DE bt 0x002EA6D6
    m.st8(c.r[13], c.r[14]);  // 002EA6E0 mov.b r14,@r13
    m.st8(c.r[10], c.r[8]);  // 002EA6E2 mov.b r8,@r10
L_002EA6E4:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA6E4 mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA6E6 extu.b r3,r3
    c.t = (c.r[3] & c.r[14]) == 0;  // 002EA6E8 tst r14,r3
    if (!c.t) { poll(); goto L_002EA6E4; }  // 002EA6EA bf 0x002EA6E4
    goto L_002EA744;  // 002EA6EC bra 0x002EA744 ; nop
L_002EA6F0:
    c.r[4] = c.r[14]; goto L_002EA744;  // 002EA6F0 bra 0x002EA744 ; mov r14,r4
L_002EA6F4:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA6F4 mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA6F6 extu.b r3,r3
    c.r[3] &= c.r[14];  // 002EA6F8 and r14,r3
    c.t = c.r[3] == c.r[14];  // 002EA6FA cmp/eq r14,r3
    if (c.t) { poll(); goto L_002EA6F4; }  // 002EA6FC bt 0x002EA6F4
    m.st8(c.r[13], c.r[14]);  // 002EA6FE mov.b r14,@r13
    m.st8(c.r[10], c.r[9]);  // 002EA700 mov.b r9,@r10
L_002EA702:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA702 mov.b @r13,r2
    c.r[2] = c.r[2] & 0xFFu;  // 002EA704 extu.b r2,r2
    c.t = (c.r[2] & c.r[14]) == 0;  // 002EA706 tst r14,r2
    if (!c.t) { poll(); goto L_002EA702; }  // 002EA708 bf 0x002EA702
    c.r[7] = 0x0u;  // 002EA70A mov #0,r7
    c.r[6] = 0x06088938u;  // 002EA70C mov.l 0x002EA7B0,r6
    c.r[5] = c.r[15];  // 002EA70E mov r15,r5
    c.r[3] = m.ld32(c.r[12]);  // 002EA710 mov.l @r12,r3
    c.r[5] += 44;  // 002EA712 add #44,r5
    c.r[2] = m.ld32(c.r[3] + 16);  // 002EA714 mov.l @(16,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA71Au; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002EA716 jsr @r2 ; mov #1,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 002EA71A tst r0,r0
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_002EA72E; } }  // 002EA71C bf/s 0x002EA72E ; mov r0,r4
    c.r[3] = m.ld32(c.r[12]);  // 002EA720 mov.l @r12,r3
    c.r[5] = c.r[11];  // 002EA722 mov r11,r5
    c.r[6] = 0x06088938u;  // 002EA724 mov.l 0x002EA7B0,r6
    c.r[2] = m.ld32(c.r[3] + 32);  // 002EA726 mov.l @(32,r3),r2
    { const uint32_t x = c.r[2]; c.pr = 0x002EA72Cu; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002EA728 jsr @r2 ; mov #1,r4
    c.r[4] = c.r[0];  // 002EA72C mov r0,r4
L_002EA72E:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA72E mov.b @r13,r2
    c.r[2] = c.r[2] & 0xFFu;  // 002EA730 extu.b r2,r2
    c.r[2] &= c.r[14];  // 002EA732 and r14,r2
    c.t = c.r[2] == c.r[14];  // 002EA734 cmp/eq r14,r2
    if (c.t) { poll(); goto L_002EA72E; }  // 002EA736 bt 0x002EA72E
    m.st8(c.r[13], c.r[14]);  // 002EA738 mov.b r14,@r13
    m.st8(c.r[10], c.r[8]);  // 002EA73A mov.b r8,@r10
L_002EA73C:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 002EA73C mov.b @r13,r3
    c.r[3] = c.r[3] & 0xFFu;  // 002EA73E extu.b r3,r3
    c.t = (c.r[3] & c.r[14]) == 0;  // 002EA740 tst r14,r3
    if (!c.t) { poll(); goto L_002EA73C; }  // 002EA742 bf 0x002EA73C
L_002EA744:
    c.r[0] = c.r[4];  // 002EA744 mov r4,r0
    c.r[15] += 104;  // 002EA746 add #104,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 002EA748 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002EA74A lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EA74C mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EA74E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EA750 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EA752 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EA754 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002EA756 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002EA758 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s13(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002EA440u: native_002EA440(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
