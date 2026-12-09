/// @file standalone_0th2_p120_147_s163_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 163.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x060254C2.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_060254C2([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x52u;  // 060254C2 mov #82,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060254C4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060254C6 mov r4,r14
    c.r[3] = 0xD4u;  // 060254C8 mov.w 0x060255DC,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060254CA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060254CC mov.l r12,@-r15
    c.r[3] += c.r[14];  // 060254CE add r14,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060254D0 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060254D2 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060254D4 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060254D6 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060254D8 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 060254DA sts.l macl,@-r15
    c.r[15] -= 8;  // 060254DC add #-8,r15
    m.st32(c.r[15], c.r[3]);  // 060254DE mov.l r3,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060254E0 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0xCu;  // 060254E2 cmp/eq #12,r0
    if (c.t) { goto L_060254EA; }  // 060254E4 bt 0x060254EA
    goto L_060256FC;  // 060254E6 bra 0x060256FC ; nop
L_060254EA:
    c.r[2] = 0x2Bu;  // 060254EA mov #43,r2
    c.r[13] = 0x06089278u;  // 060254EC mov.l 0x060255E4,r13
    c.r[8] = 0x12u;  // 060254EE mov #18,r8
    c.r[12] = 0x300u;  // 060254F0 mov.w 0x060255DE,r12
    c.r[9] = 0x1Eu;  // 060254F2 mov #30,r9
    m.st32(c.r[15] + 4, c.r[2]);  // 060254F4 mov.l r2,@(4,r15)
    c.r[10] = 0x6u;  // 060254F6 mov #6,r10
    c.r[11] = 0x0u;  // 060254F8 mov #0,r11
L_060254FA:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060254FA mov.w @r13,r0
    c.t = c.r[0] == 0x41u;  // 060254FC cmp/eq #65,r0
    if (!c.t) { goto L_0602556A; }  // 060254FE bf 0x0602556A
    c.r[2] = 0x06018D5Eu;  // 06025500 mov.l 0x060255E8,r2
    c.r[5] = c.r[13];  // 06025502 mov r13,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06025508u; c.r[4] = c.r[14]; poll(); if (x == 0x06018D5Eu) call(c, c.pr, 0x06018D5Eu); else call(c, c.pr, x); }  // 06025504 jsr @r2 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06025508 tst r0,r0
    if (c.t) { goto L_0602556A; }  // 0602550A bt 0x0602556A
    c.r[3] = 0x06018DB4u;  // 0602550C mov.l 0x060255EC,r3
    c.r[7] = 0x8u;  // 0602550E mov #8,r7
    c.r[6] = 0xAu;  // 06025510 mov #10,r6
    c.r[5] = c.r[13];  // 06025512 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06025518u; c.r[4] = c.r[14]; poll(); if (x == 0x06018DB4u) call(c, c.pr, 0x06018DB4u); else call(c, c.pr, x); }  // 06025514 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06025518 tst r0,r0
    if (c.t) { goto L_0602556A; }  // 0602551A bt 0x0602556A
    m.st16(c.r[13], c.r[11]);  // 0602551C mov.w r11,@r13
    c.r[0] = 0x4Cu;  // 0602551E mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06025520 mov.w r10,@(r0,r14)
    c.r[3] = 0x3u;  // 06025522 mov #3,r3
    c.r[0] = 0x7Eu;  // 06025524 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[9]);  // 06025526 mov.w r9,@(r0,r14)
    c.r[0] += 2;  // 06025528 add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602552A mov.w r3,@(r0,r14)
    c.r[2] = m.ld32(c.r[15]);  // 0602552C mov.l @r15,r2
    c.r[0] = 0x2Au;  // 0602552E mov #42,r0
    m.st16(c.r[0] + c.r[2], c.r[8]);  // 06025530 mov.w r8,@(r0,r2)
    c.r[0] = 0x78u;  // 06025532 mov #120,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06025534 mov.w @(r0,r13),r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06025536 mov.w r3,@(r0,r14)
    c.r[0] = 0x70u;  // 06025538 mov #112,r0
    c.r[3] = 0x28u;  // 0602553A mov #40,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602553C mov.w @(r0,r13),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0602553E cmp/gt r3,r2
    if (c.t) { goto L_06025546; }  // 06025540 bt 0x06025546
    goto L_06025718;  // 06025542 bra 0x06025718 ; nop
L_06025546:
    c.r[0] = 0x70u;  // 06025546 mov #112,r0
    c.r[2] = 0xD8u;  // 06025548 mov.w 0x060255E0,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602554A mov.w @(r0,r13),r1
    c.r[1] += c.r[2];  // 0602554C add r2,r1
    c.r[0] = 0x5Au;  // 0602554E mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 06025550 mov.w r1,@(r0,r14)
    c.r[0] = 0x58u;  // 06025552 mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 06025554 mov.w r1,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06025556 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[12];  // 06025558 cmp/gt r12,r3
    if (c.t) { goto L_06025560; }  // 0602555A bt 0x06025560
    goto L_06025718;  // 0602555C bra 0x06025718 ; nop
L_06025560:
    c.r[0] = 0x58u;  // 06025560 mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06025562 mov.w r12,@(r0,r14)
    c.r[0] = 0x5Au;  // 06025564 mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_06025718;  // 06025566 bra 0x06025718 ; mov.w r12,@(r0,r14)
L_0602556A:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0602556A mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 0602556C cmp/pl r3
    if (c.t) { goto L_06025574; }  // 0602556E bt 0x06025574
    goto L_06025690;  // 06025570 bra 0x06025690 ; nop
L_06025574:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 06025574 mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06025576 tst #4,r0
    if (!c.t) { goto L_0602557E; }  // 06025578 bf 0x0602557E
    goto L_06025690;  // 0602557A bra 0x06025690 ; nop
L_0602557E:
    c.r[0] = 0x62u;  // 0602557E mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06025580 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06025582 tst r3,r3
    if (c.t) { goto L_0602558A; }  // 06025584 bt 0x0602558A
    goto L_06025690;  // 06025586 bra 0x06025690 ; nop
L_0602558A:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0602558A mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0602558C tst #16,r0
    if (c.t) { goto L_06025594; }  // 0602558E bt 0x06025594
    goto L_06025690;  // 06025590 bra 0x06025690 ; nop
L_06025594:
    c.r[3] = 0x06018D5Eu;  // 06025594 mov.l 0x060255E8,r3
    c.r[5] = c.r[13];  // 06025596 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602559Cu; c.r[4] = c.r[14]; poll(); if (x == 0x06018D5Eu) call(c, c.pr, 0x06018D5Eu); else call(c, c.pr, x); }  // 06025598 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602559C tst r0,r0
    if (c.t) { goto L_06025690; }  // 0602559E bt 0x06025690
    c.r[3] = 0x06018DB4u;  // 060255A0 mov.l 0x060255EC,r3
    c.r[7] = 0x8u;  // 060255A2 mov #8,r7
    c.r[6] = 0xAu;  // 060255A4 mov #10,r6
    c.r[5] = c.r[13];  // 060255A6 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060255ACu; c.r[4] = c.r[14]; poll(); if (x == 0x06018DB4u) call(c, c.pr, 0x06018DB4u); else call(c, c.pr, x); }  // 060255A8 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060255AC tst r0,r0
    if (c.t) { goto L_06025690; }  // 060255AE bt 0x06025690
    c.r[0] = 0x5Eu;  // 060255B0 mov #94,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060255B2 mov.b @(r0,r13),r0
    c.t = (c.r[0] & 0x80u) == 0;  // 060255B4 tst #128,r0
    if (c.t) { goto L_060255CC; }  // 060255B6 bt 0x060255CC
    c.r[3] = 0x4u;  // 060255B8 mov #4,r3
    c.r[0] = 0x4Cu;  // 060255BA mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060255BC mov.w r3,@(r0,r14)
    c.r[2] = 0x10u;  // 060255BE mov #16,r2
    c.r[0] = 0x7Eu;  // 060255C0 mov #126,r0
    c.r[3] = 0x3Cu;  // 060255C2 mov #60,r3
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060255C4 mov.w r2,@(r0,r14)
    c.r[0] += 2;  // 060255C6 add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[3]); goto L_06025718;  // 060255C8 bra 0x06025718 ; mov.w r3,@(r0,r14)
L_060255CC:
    c.r[0] = 0x78u;  // 060255CC mov #120,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 060255CE mov.w @(r0,r13),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060255D0 tst r1,r1
    if (c.t) { goto L_060255F0; }  // 060255D2 bt 0x060255F0
    c.r[0] = 0x78u;  // 060255D4 mov #120,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 060255D6 mov.w @(r0,r13),r2
    m.st16(c.r[0] + c.r[14], c.r[2]); goto L_0602563E;  // 060255D8 bra 0x0602563E ; mov.w r2,@(r0,r14)
L_060255F0:
    c.r[1] = 0x06009F44u;  // 060255F0 mov.l 0x06025738,r1
    { const uint32_t x = c.r[1]; c.pr = 0x060255F6u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 060255F2 jsr @r1 ; nop
    c.r[1] = 0x64u;  // 060255F6 mov #100,r1
    c.r[3] = 0xFFFFu;  // 060255F8 mov.l 0x0602573C,r3
    c.r[0] &= c.r[3];  // 060255FA and r3,r0
    c.r[2] = 0xC8u;  // 060255FC mov.w 0x0602572E,r2
    c.macl = c.r[0] * c.r[2];  // 060255FE mul.l r2,r0
    c.r[0] = c.macl;  // 06025600 sts macl,r0
    c.r[4] = c.r[0];  // 06025602 mov r0,r4
    c.r[4] >>= 16;  // 06025604 shlr16 r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[1];  // 06025606 cmp/ge r1,r4
    { const bool k = !c.t; c.r[5] = c.r[11]; if (k) { goto L_06025610; } }  // 06025608 bf/s 0x06025610 ; mov r11,r5
    c.r[4] -= c.r[1];  // 0602560C sub r1,r4
    c.r[5] = 0x1u;  // 0602560E mov #1,r5
L_06025610:
    c.r[0] = 0x61u;  // 06025610 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06025612 mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 06025614 extu.b r2,r2
    c.r[3] = c.r[2];  // 06025616 mov r2,r3
    c.r[2] <<= 2;  // 06025618 shll2 r2
    c.r[2] += c.r[3];  // 0602561A add r3,r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0602561C shll r2
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];  // 0602561E cmp/ge r2,r4
    if (c.t) { goto L_0602563A; }  // 06025620 bt 0x0602563A
    c.r[1] = 0x78u;  // 06025622 mov #120,r1
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 06025624 mov.w @r13,r4
    c.r[1] += c.r[14];  // 06025626 add r14,r1
    c.r[3] = 0x060831DCu;  // 06025628 mov.l 0x06025740,r3
    c.r[4] -= 78;  // 0602562A add #-78,r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0602562C shll r4
    c.r[4] += c.r[5];  // 0602562E add r5,r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06025630 shll r4
    c.r[4] += c.r[3];  // 06025632 add r3,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 1);  // 06025634 mov.b @(1,r4),r0
    m.st16(c.r[1], c.r[0]); goto L_0602563E;  // 06025636 bra 0x0602563E ; mov.w r0,@r1
L_0602563A:
    c.r[0] = 0x78u;  // 0602563A mov #120,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602563C mov.w r11,@(r0,r14)
L_0602563E:
    c.r[0] = 0x61u;  // 0602563E mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06025640 mov.b @(r0,r13),r3
    c.r[0] += 31;  // 06025642 add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 06025644 extu.b r3,r3
    c.t = c.r[3] & 1; c.r[3] >>= 1;  // 06025646 shlr r3
    c.r[3] += 1;  // 06025648 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602564A mov.w r3,@(r0,r14)
    c.r[0] = 0x70u;  // 0602564C mov #112,r0
    c.r[3] = 0x28u;  // 0602564E mov #40,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06025650 mov.w @(r0,r13),r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 06025652 cmp/gt r3,r2
    if (!c.t) { goto L_06025674; }  // 06025654 bf 0x06025674
    c.r[0] = 0x70u;  // 06025656 mov #112,r0
    c.r[2] = 0xD8u;  // 06025658 mov.w 0x06025730,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602565A mov.w @(r0,r13),r1
    c.r[1] += c.r[2];  // 0602565C add r2,r1
    c.r[0] = 0x5Au;  // 0602565E mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 06025660 mov.w r1,@(r0,r14)
    c.r[0] = 0x58u;  // 06025662 mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 06025664 mov.w r1,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06025666 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[12];  // 06025668 cmp/gt r12,r3
    if (!c.t) { goto L_06025674; }  // 0602566A bf 0x06025674
    c.r[0] = 0x58u;  // 0602566C mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602566E mov.w r12,@(r0,r14)
    c.r[0] = 0x5Au;  // 06025670 mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06025672 mov.w r12,@(r0,r14)
L_06025674:
    c.r[3] = 0x0601A7C0u;  // 06025674 mov.l 0x06025744,r3
    c.r[0] = 0x72u;  // 06025676 mov #114,r0
    m.st16(c.r[0] + c.r[13], c.r[11]);  // 06025678 mov.w r11,@(r0,r13)
    c.r[5] = 0x0u;  // 0602567A mov #0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06025680u; c.r[4] = c.r[13]; poll(); if (x == 0x0601A7C0u) call(c, c.pr, 0x0601A7C0u); else call(c, c.pr, x); }  // 0602567C jsr @r3 ; mov r13,r4
    c.r[0] = 0x4Cu;  // 06025680 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06025682 mov.w r10,@(r0,r14)
    c.r[0] = 0x7Eu;  // 06025684 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[9]);  // 06025686 mov.w r9,@(r0,r14)
    c.r[3] = m.ld32(c.r[15]);  // 06025688 mov.l @r15,r3
    c.r[0] = 0x2Au;  // 0602568A mov #42,r0
    m.st16(c.r[0] + c.r[3], c.r[8]); goto L_06025718;  // 0602568C bra 0x06025718 ; mov.w r8,@(r0,r3)
L_06025690:
    c.r[3] = m.ld32(c.r[15] + 4);  // 06025690 mov.l @(4,r15),r3
    c.r[3] -= 1;  // 06025692 add #-1,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 06025694 mov.l r3,@(4,r15)
    c.t = (int32_t)c.r[3] > 0;  // 06025696 cmp/pl r3
    c.r[2] = 0x114u;  // 06025698 mov.w 0x06025732,r2
    { const bool k = !c.t; c.r[13] += c.r[2]; if (k) { goto L_060256A2; } }  // 0602569A bf/s 0x060256A2 ; add r2,r13
    poll(); goto L_060254FA;  // 0602569E bra 0x060254FA ; nop
L_060256A2:
    c.r[7] = m.ld32(c.r[15]);  // 060256A2 mov.l @r15,r7
    c.r[6] = m.ld32(c.r[15]);  // 060256A4 mov.l @r15,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 26);  // 060256A6 mov.w @(26,r7),r0
    c.r[3] = 0x0606BEACu;  // 060256A8 mov.l 0x06025748,r3
    c.r[7] = c.r[0];  // 060256AA mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 060256AC mov.w @(24,r6),r0
    c.r[6] = c.r[0];  // 060256AE mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060256B0 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 060256B2 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060256B4 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x060256BAu; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 060256B6 jsr @r3 ; mov r0,r4
    c.r[2] = 0x4u;  // 060256BA mov #4,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 060256BC cmp/gt r2,r0
    if (!c.t) { goto L_060256CE; }  // 060256BE bf 0x060256CE
    c.r[0] = 0x80u;  // 060256C0 mov.w 0x06025734,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060256C2 mov.w @(r0,r14),r1
    c.r[1] -= 1;  // 060256C4 add #-1,r1
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 060256C6 mov.w r1,@(r0,r14)
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[1];  // 060256C8 exts.w r1,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060256CA tst r1,r1
    if (!c.t) { goto L_060256E0; }  // 060256CC bf 0x060256E0
L_060256CE:
    c.r[0] = 0x4Cu;  // 060256CE mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 060256D0 mov.w r11,@(r0,r14)
    c.r[3] = 0xFu;  // 060256D2 mov #15,r3
    c.r[0] = 0x7Eu;  // 060256D4 mov #126,r0
    c.r[2] = 0x30u;  // 060256D6 mov #48,r2
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060256D8 mov.w r3,@(r0,r14)
    c.r[0] += 2;  // 060256DA add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[2]); goto L_06025718;  // 060256DC bra 0x06025718 ; mov.w r2,@(r0,r14)
L_060256E0:
    c.r[0] = 0x50u;  // 060256E0 mov #80,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060256E2 mov.w @(r0,r14),r2
    c.r[2] += 1;  // 060256E4 add #1,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060256E6 mov.w r2,@(r0,r14)
    c.r[1] = m.ld32(c.r[14] + 56);  // 060256E8 mov.l @(56,r14),r1
    c.r[0] = 0x40u;  // 060256EA mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060256EC mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 060256EE mov #68,r0
    c.r[1] += c.r[3];  // 060256F0 add r3,r1
    m.st32(c.r[14] + 56, c.r[1]);  // 060256F2 mov.l r1,@(56,r14)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060256F4 mov.l @(r0,r14),r3
    c.r[2] = m.ld32(c.r[14] + 60);  // 060256F6 mov.l @(60,r14),r2
    c.r[2] += c.r[3];  // 060256F8 add r3,r2
    m.st32(c.r[14] + 60, c.r[2]);  // 060256FA mov.l r2,@(60,r14)
L_060256FC:
    c.r[3] = 0x060240BCu;  // 060256FC mov.l 0x0602574C,r3
    c.r[5] = 0xCu;  // 060256FE mov #12,r5
    c.r[4] = c.r[14];  // 06025700 mov r14,r4
    c.r[15] += 8;  // 06025702 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06025704 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06025706 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025708 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602570A mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602570C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602570E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025710 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025712 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060240BCu: tail(c, 0x060240BCu); return; default: tail(c, x); return; } }  // 06025714 jmp @r3 ; mov.l @r15+,r14
L_06025718:
    c.r[15] += 8;  // 06025718 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0602571A lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602571C lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602571E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025720 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025722 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025724 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025726 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06025728 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602572A rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s163(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060254C2u: native_060254C2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
