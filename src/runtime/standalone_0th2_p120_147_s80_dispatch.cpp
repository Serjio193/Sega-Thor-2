/// @file standalone_0th2_p120_147_s80_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 80.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_1.hpp"
#include "thor/game/p136_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Applies the guest object operation beginning at PC 0x0607048A.
/// @param c Master SH-2 state; r4-r6 provide guest arguments and r15 is Saturn guest stack memory.
/// @return Updates guest state and result registers using the original helper boundaries.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_026.cpp:8627. Nine polls precede the recovered calls.
inline void native_0607048A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607048A mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607048C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607048E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06070490 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06070492 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06070494 mov.l r9,@-r15
    c.r[10] = c.r[4];  // 06070496 mov r4,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06070498 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607049A sts.l pr,@-r15
    c.r[15] -= 8;  // 0607049C add #-8,r15
    c.r[12] = 0x0606F518u;  // 0607049E mov.l 0x06070504,r12
    m.st32(c.r[15], c.r[5]);  // 060704A0 mov.l r5,@r15
    c.r[13] = m.ld32(c.r[10]);  // 060704A2 mov.l @r10,r13
    c.r[0] = 0x13Cu;  // 060704A4 mov.w 0x06070500,r0
    c.r[8] = 0x0608652Cu;  // 060704A6 mov.l 0x06070508,r8
    c.r[9] = c.r[13];  // 060704A8 mov r13,r9
    c.r[14] = c.r[13];  // 060704AA mov r13,r14
    c.r[11] = m.ld32(c.r[0] + c.r[13]);  // 060704AC mov.l @(r0,r13),r11
    c.r[8] = m.ld32(c.r[8]);  // 060704AE mov.l @r8,r8
    c.r[14] += 52;  // 060704B0 add #52,r14
    c.pr = 0x060704B6u; c.r[4] = c.r[10]; poll(); call(c, c.pr, 0x0606FEE4u);   // 060704B2 bsr 0x0606FEE4 ; mov r10,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060704B6 tst r0,r0
    if (c.t) { goto L_060704CC; }  // 060704B8 bt 0x060704CC
    c.r[3] = 0x0608652Cu;  // 060704BA mov.l 0x06070508,r3
    c.r[3] = m.ld32(c.r[3]);  // 060704BC mov.l @r3,r3
    c.t = c.r[8] == c.r[3];  // 060704BE cmp/eq r3,r8
    if (!c.t) { goto L_060704C8; }  // 060704C0 bf 0x060704C8
    c.r[4] = 0xA01u;  // 060704C2 mov.w 0x06070502,r4
    { const uint32_t x = c.r[12]; c.pr = 0x060704C8u; poll(); call(c, c.pr, x);  }  // 060704C4 jsr @r12 ; nop
L_060704C8:
    goto L_060705C2;  // 060704C8 bra 0x060705C2 ; nop
L_060704CC:
    c.r[5] = m.ld32(c.r[15]);  // 060704CC mov.l @r15,r5
    c.r[3] = c.r[11];  // 060704CE mov r11,r3
    c.r[4] = m.ld32(c.r[14] + 20);  // 060704D0 mov.l @(20,r14),r4
    c.r[0] = 0x64u;  // 060704D2 mov #100,r0
    c.r[5] <<= 2;  // 060704D4 shll2 r5
    c.r[3] += 64;  // 060704D6 add #64,r3
    c.r[6] = m.ld32(c.r[0] + c.r[14]);  // 060704D8 mov.l @(r0,r14),r6
    c.r[5] <<= 2;  // 060704DA shll2 r5
    c.r[5] += c.r[3];  // 060704DC add r3,r5
    c.r[2] = m.ld32(c.r[5]);  // 060704DE mov.l @r5,r2
    c.r[4] += c.r[2];  // 060704E0 add r2,r4
    c.t = c.r[4] >= c.r[6];  // 060704E2 cmp/hs r6,r4
    if (c.t) { goto L_0607050C; }  // 060704E4 bt 0x0607050C
    c.r[0] = 0x60u;  // 060704E6 mov #96,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060704E8 mov.l @(r0,r14),r2
    c.r[3] = c.r[4];  // 060704EA mov r4,r3
    c.r[3] -= c.r[2];  // 060704EC sub r2,r3
    c.r[0] = 0x58u;  // 060704EE mov #88,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060704F0 mov.l @(r0,r14),r2
    c.r[3] += c.r[2];  // 060704F2 add r2,r3
    m.st32(c.r[15], c.r[3]);  // 060704F4 mov.l r3,@r15
    goto L_06070542;  // 060704F6 bra 0x06070542 ; nop
L_0607050C:
    c.r[0] = 0x60u;  // 0607050C mov #96,r0
    c.r[3] = c.r[4];  // 0607050E mov r4,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06070510 mov.l @(r0,r14),r2
    c.r[3] -= c.r[2];  // 06070512 sub r2,r3
    c.t = (int32_t)c.r[3] >= 0;  // 06070514 cmp/pz r3
    if (!c.t) { goto L_0607052A; }  // 06070516 bf 0x0607052A
    c.r[0] = 0x60u;  // 06070518 mov #96,r0
    c.r[1] = c.r[4];  // 0607051A mov r4,r1
    c.r[3] = 0x060719C4u;  // 0607051C mov.l 0x060705E0,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0607051E mov.l @(r0,r14),r2
    c.r[1] -= c.r[2];  // 06070520 sub r2,r1
    { const uint32_t x = c.r[3]; c.pr = 0x06070526u; c.r[0] = c.r[6]; poll(); call(c, c.pr, x);  }  // 06070522 jsr @r3 ; mov r6,r0
    c.r[3] = c.r[0]; goto L_0607053A;  // 06070526 bra 0x0607053A ; mov r0,r3
L_0607052A:
    c.r[1] = 0u - c.r[4];  // 0607052A neg r4,r1
    c.r[0] = 0x60u;  // 0607052C mov #96,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0607052E mov.l @(r0,r14),r3
    c.r[1] += c.r[3];  // 06070530 add r3,r1
    c.r[3] = 0x060719C4u;  // 06070532 mov.l 0x060705E0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070538u; c.r[0] = c.r[6]; poll(); call(c, c.pr, x);  }  // 06070534 jsr @r3 ; mov r6,r0
    c.r[3] = 0u - c.r[0];  // 06070538 neg r0,r3
L_0607053A:
    c.r[0] = 0x58u;  // 0607053A mov #88,r0
    c.r[1] = m.ld32(c.r[0] + c.r[14]);  // 0607053C mov.l @(r0,r14),r1
    c.r[3] += c.r[1];  // 0607053E add r1,r3
    m.st32(c.r[15], c.r[3]);  // 06070540 mov.l r3,@r15
L_06070542:
    c.r[8] = m.ld32(c.r[5] + 4);  // 06070542 mov.l @(4,r5),r8
    c.r[5] = m.ld32(c.r[5] + 8);  // 06070544 mov.l @(8,r5),r5
    c.r[0] = c.r[5];  // 06070546 mov r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06070548 cmp/eq #-1,r0
    if (!c.t) { goto L_06070556; }  // 0607054A bf 0x06070556
    c.r[4] = 0xA02u;  // 0607054C mov.w 0x060705D6,r4
    { const uint32_t x = c.r[12]; c.pr = 0x06070552u; poll(); call(c, c.pr, x);  }  // 0607054E jsr @r12 ; nop
    goto L_060705C2;  // 06070552 bra 0x060705C2 ; nop
L_06070556:
    c.r[3] = 0x80000000u;  // 06070556 mov.l 0x060705E4,r3
    c.r[5] &= c.r[3];  // 06070558 and r3,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 0607055A tst r5,r5
    if (c.t) { goto L_06070566; }  // 0607055C bt 0x06070566
    c.r[3] = 0x0u;  // 0607055E mov #0,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 06070560 mov.l r3,@(4,r15)
    goto L_0607056A;  // 06070562 bra 0x0607056A ; nop
L_06070566:
    c.r[3] = 0x1u;  // 06070566 mov #1,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 06070568 mov.l r3,@(4,r15)
L_0607056A:
    c.r[4] += c.r[8];  // 0607056A add r8,r4
    c.r[0] = 0x48u;  // 0607056C mov #72,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0607056E mov.l @(r0,r14),r2
    c.t = c.r[4] > c.r[2];  // 06070570 cmp/hi r2,r4
    if (!c.t) { goto L_0607057E; }  // 06070572 bf 0x0607057E
    c.r[4] = 0xA01u;  // 06070574 mov.w 0x060705D8,r4
    { const uint32_t x = c.r[12]; c.pr = 0x0607057Au; poll(); call(c, c.pr, x);  }  // 06070576 jsr @r12 ; nop
    goto L_060705C2;  // 0607057A bra 0x060705C2 ; nop
L_0607057E:
    c.r[6] = c.r[8];  // 0607057E mov r8,r6
    c.r[5] = m.ld32(c.r[15]);  // 06070580 mov.l @r15,r5
    c.pr = 0x06070586u; c.r[4] = c.r[10]; poll(); call(c, c.pr, 0x0606F954u);   // 06070582 bsr 0x0606F954 ; mov r10,r4
    c.r[0] = 0x44u;  // 06070586 mov #68,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06070588 mov.l @(r0,r14),r2
    c.r[0] = 0x24u;  // 0607058A mov #36,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607058C mov.l r2,@-r15
    c.r[3] = m.ld32(c.r[11] + 44);  // 0607058E mov.l @(44,r11),r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070590 mov.l r3,@-r15
    c.r[3] = 0x174u;  // 06070592 mov.w 0x060705DA,r3
    c.r[3] += c.r[13];  // 06070594 add r13,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06070596 mov.l r3,@-r15
    c.r[2] = m.ld32(c.r[14] + 52);  // 06070598 mov.l @(52,r14),r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607059A mov.l r2,@-r15
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 0607059C mov.b @(r0,r11),r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0607059E mov.l r3,@-r15
    c.r[7] = 0x1184u;  // 060705A0 mov.w 0x060705DC,r7
    c.r[6] = m.ld32(c.r[9] + 16);  // 060705A2 mov.l @(16,r9),r6
    c.r[5] = m.ld32(c.r[9] + 12);  // 060705A4 mov.l @(12,r9),r5
    c.r[3] = 0x06072A88u;  // 060705A6 mov.l 0x060705E8,r3
    c.r[7] += c.r[13];  // 060705A8 add r13,r7
    { const uint32_t x = c.r[3]; c.pr = 0x060705AEu; c.r[4] = m.ld32(c.r[15] + 20); poll(); call(c, c.pr, x);  }  // 060705AA jsr @r3 ; mov.l @(20,r15),r4
    c.r[4] = c.r[0];  // 060705AE mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 060705B0 tst r4,r4
    { const bool k = c.t; c.r[15] += 20; if (k) { goto L_060705BA; } }  // 060705B2 bt/s 0x060705BA ; add #20,r15
    { const uint32_t x = c.r[12]; c.pr = 0x060705BAu; poll(); call(c, c.pr, x);  }  // 060705B6 jsr @r12 ; nop
L_060705BA:
    c.r[3] = m.ld32(c.r[15] + 4);  // 060705BA mov.l @(4,r15),r3
    m.st32(c.r[14] + 24, c.r[3]);  // 060705BC mov.l r3,@(24,r14)
    c.r[3] = 0x1u;  // 060705BE mov #1,r3
    m.st32(c.r[14] + 8, c.r[3]);  // 060705C0 mov.l r3,@(8,r14)
L_060705C2:
    c.r[15] += 8;  // 060705C2 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060705C4 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060705C6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060705C8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060705CA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060705CC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060705CE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060705D0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060705D2 rts ; mov.l @r15+,r14
}

/// Override for SH-2 entry `0x0601C98C`. Queue the supplied entity data, call the verified helpers, and re-enter the local 0x0601C870 block; inputs are SH-2 registers and guest RAM, output is guest state and r0.
inline void native_0601C98C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_0601C98C;
L_0601C870:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601C870 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0601C872 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601C874 sts.l pr,@-r15
    c.r[15] -= 4;  // 0601C876 add #-4,r15
    m.st16(c.r[15], c.r[5]);  // 0601C878 mov.w r5,@r15
    c.r[5] = c.r[14];  // 0601C87A mov r14,r5
    c.r[5] += 12;  // 0601C87C add #12,r5
    c.pr = 0x0601C882u; c.r[4] = c.r[14]; poll(); call(c, 0x0601C882u, thor::game::P136_2_SUB_0601C780_ADDR);   // 0601C87E bsr 0x0601C780 ; mov r14,r4
    c.r[5] = c.r[14];  // 0601C882 mov r14,r5
    c.r[5] += 8;  // 0601C884 add #8,r5
    c.r[4] = c.r[14];  // 0601C886 mov r14,r4
    c.pr = 0x0601C88Cu; c.r[4] += 4; poll(); call(c, 0x0601C88Cu, thor::game::P136_2_SUB_0601C780_ADDR);   // 0601C888 bsr 0x0601C780 ; add #4,r4
    c.r[4] = thor::game::P136_2_QUEUE_HEAD_PTR_ADDR;  // 0601C88C mov.l 0x0601C974,r4
    c.r[2] = 0x4u;  // 0601C88E mov #4,r2
    c.r[3] = m.ld32(c.r[4]);  // 0601C890 mov.l @r4,r3
    m.st16(c.r[3], c.r[2]);  // 0601C892 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C894 mov.l @r4,r3
    c.r[3] += 4;  // 0601C896 add #4,r3
    c.r[2] = 0x8C0u;  // 0601C898 mov.w 0x0601C970,r2
    m.st16(c.r[3], c.r[2]);  // 0601C89A mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C89C mov.l @r4,r3
    c.r[3] += 6;  // 0601C89E add #6,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601C8A0 mov.w @r15,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8A2 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8A4 mov.l @r4,r3
    c.r[3] += 12;  // 0601C8A6 add #12,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]); c.r[14] += 2;  // 0601C8A8 mov.w @r14+,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8AA mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8AC mov.l @r4,r3
    c.r[3] += 14;  // 0601C8AE add #14,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]); c.r[14] += 2;  // 0601C8B0 mov.w @r14+,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8B2 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8B4 mov.l @r4,r3
    c.r[3] += 16;  // 0601C8B6 add #16,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]); c.r[14] += 2;  // 0601C8B8 mov.w @r14+,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8BA mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8BC mov.l @r4,r3
    c.r[3] += 18;  // 0601C8BE add #18,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]); c.r[14] += 2;  // 0601C8C0 mov.w @r14+,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8C2 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8C4 mov.l @r4,r3
    c.r[3] += 20;  // 0601C8C6 add #20,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]); c.r[14] += 2;  // 0601C8C8 mov.w @r14+,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8CA mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8CC mov.l @r4,r3
    c.r[3] += 22;  // 0601C8CE add #22,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]); c.r[14] += 2;  // 0601C8D0 mov.w @r14+,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8D2 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8D4 mov.l @r4,r3
    c.r[3] += 24;  // 0601C8D6 add #24,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]); c.r[14] += 2;  // 0601C8D8 mov.w @r14+,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8DA mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0601C8DC mov.l @r4,r3
    c.r[3] += 26;  // 0601C8DE add #26,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0601C8E0 mov.w @r14,r2
    m.st16(c.r[3], c.r[2]);  // 0601C8E2 mov.w r2,@r3
    c.r[5] = thor::game::P136_2_QUEUE_COUNT_ADDR;  // 0601C8E4 mov.l 0x0601C978,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0601C8E6 mov.w @r5,r3
    c.r[2] = 0x1CCu;  // 0601C8E8 mov.w 0x0601C972,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0601C8EA cmp/ge r2,r3
    if (c.t) { goto L_0601C8FA; }  // 0601C8EC bt 0x0601C8FA
    c.r[1] = m.ld32(c.r[4]);  // 0601C8EE mov.l @r4,r1
    c.r[1] += 32;  // 0601C8F0 add #32,r1
    m.st32(c.r[4], c.r[1]);  // 0601C8F2 mov.l r1,@r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0601C8F4 mov.w @r5,r3
    c.r[3] += 1;  // 0601C8F6 add #1,r3
    m.st16(c.r[5], c.r[3]);  // 0601C8F8 mov.w r3,@r5
L_0601C8FA:
    c.r[15] += 4;  // 0601C8FA add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601C8FC lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601C8FE rts ; mov.l @r15+,r14
L_0601C98C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601C98C mov.l r14,@-r15
    c.r[0] = c.r[7];  // 0601C98E mov r7,r0
    c.r[3] = thor::game::P136_2_SUB_0600406C_ADDR;  // 0601C990 mov.l 0x0601CAC0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601C992 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601C994 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0601C996 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601C998 mov.l r11,@-r15
    c.r[11] = c.r[5];  // 0601C99A mov r5,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601C99C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601C99E mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601C9A0 sts.l pr,@-r15
    c.r[15] -= 8;  // 0601C9A2 add #-8,r15
    m.st16(c.r[15], c.r[6]);  // 0601C9A4 mov.w r6,@r15
    m.st16(c.r[15] + 4, c.r[0]);  // 0601C9A6 mov.w r0,@(4,r15)
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601C9A8 mov.w @r15,r4
    c.r[0] = 0x58u;  // 0601C9AA mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C9AC mov.w @(r0,r13),r5
    { const uint32_t target = c.r[3]; c.pr = 0x0601C9B2u; poll(); call(c, 0x0601C9B2u, target);  }  // 0601C9AE jsr @r3 ; nop
    c.r[10] = c.r[0];  // 0601C9B2 mov r0,r10
    c.r[3] = thor::game::P136_2_SUB_0600406C_ADDR;  // 0601C9B4 mov.l 0x0601CAC0,r3
    c.r[0] = 0x58u;  // 0601C9B6 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C9B8 mov.w @(r0,r13),r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601C9BA mov.w @(4,r15),r0
    c.r[4] = c.r[0];  // 0601C9BC mov r0,r4
    { const uint32_t target = c.r[3]; c.pr = 0x0601C9C2u; poll(); call(c, 0x0601C9C2u, target);  }  // 0601C9BE jsr @r3 ; nop
    c.r[9] = c.r[0];  // 0601C9C2 mov r0,r9
    c.r[14] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 0601C9C4 mov.w @r11,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 2);  // 0601C9C6 mov.w @(2,r11),r0
    c.r[3] = 0xB4u;  // 0601C9C8 mov.w 0x0601CAB8,r3
    c.r[14] += c.r[0];  // 0601C9CA add r0,r14
    c.t = (int32_t)c.r[14] > (int32_t)c.r[3];  // 0601C9CC cmp/gt r3,r14
    { const bool k = !c.t; c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 4); if (k) { goto L_0601C9D6; } }  // 0601C9CE bf/s 0x0601C9D6 ; mov.w @(4,r11),r0
    c.r[1] = 0x168u;  // 0601C9D2 mov.w 0x0601CABA,r1
    c.r[14] -= c.r[1];  // 0601C9D4 sub r1,r14
L_0601C9D6:
    c.r[12] = c.r[0];  // 0601C9D6 mov r0,r12
    c.r[3] = 0x0u;  // 0601C9D8 mov #0,r3
    c.r[7] = c.r[9];  // 0601C9DA mov r9,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0601C9DC mov.l r3,@-r15
    c.r[6] = c.r[12];  // 0601C9DE mov r12,r6
    c.r[5] = c.r[14];  // 0601C9E0 mov r14,r5
    c.pr = 0x0601C9E6u; c.r[4] = c.r[13]; poll(); call(c, 0x0601C9E6u, thor::game::P136_2_SUB_0601C902_ADDR);   // 0601C9E2 bsr 0x0601C902 ; mov r13,r4
    c.r[3] = 0x6u;  // 0601C9E6 mov #6,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0601C9E8 mov.l r3,@-r15
    c.r[7] = c.r[10];  // 0601C9EA mov r10,r7
    c.r[6] = c.r[12];  // 0601C9EC mov r12,r6
    c.r[5] = c.r[14];  // 0601C9EE mov r14,r5
    c.pr = 0x0601C9F4u; c.r[4] = c.r[13]; poll(); call(c, 0x0601C9F4u, thor::game::P136_2_SUB_0601C902_ADDR);   // 0601C9F0 bsr 0x0601C902 ; mov r13,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 0601C9F4 mov.w @r11,r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 0601C9F6 shll r3
    c.r[2] = 0xFFFFFF4Cu;  // 0601C9F8 mov.w 0x0601CABC,r2
    c.r[14] -= c.r[3];  // 0601C9FA sub r3,r14
    c.t = (int32_t)c.r[14] > (int32_t)c.r[2];  // 0601C9FC cmp/gt r2,r14
    { const bool k = c.t; c.r[15] += 8; if (k) { goto L_0601CA06; } }  // 0601C9FE bt/s 0x0601CA06 ; add #8,r15
    c.r[1] = 0x168u;  // 0601CA02 mov.w 0x0601CABA,r1
    c.r[14] += c.r[1];  // 0601CA04 add r1,r14
L_0601CA06:
    c.r[3] = 0x2u;  // 0601CA06 mov #2,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0601CA08 mov.l r3,@-r15
    c.r[7] = c.r[9];  // 0601CA0A mov r9,r7
    c.r[6] = c.r[12];  // 0601CA0C mov r12,r6
    c.r[5] = c.r[14];  // 0601CA0E mov r14,r5
    c.pr = 0x0601CA14u; c.r[4] = c.r[13]; poll(); call(c, 0x0601CA14u, thor::game::P136_2_SUB_0601C902_ADDR);   // 0601CA10 bsr 0x0601C902 ; mov r13,r4
    c.r[3] = 0x4u;  // 0601CA14 mov #4,r3
    c.r[7] = c.r[10];  // 0601CA16 mov r10,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0601CA18 mov.l r3,@-r15
    c.r[6] = c.r[12];  // 0601CA1A mov r12,r6
    c.r[5] = c.r[14];  // 0601CA1C mov r14,r5
    c.pr = 0x0601CA22u; c.r[4] = c.r[13]; poll(); call(c, 0x0601CA22u, thor::game::P136_2_SUB_0601C902_ADDR);   // 0601CA1E bsr 0x0601C902 ; mov r13,r4
    c.r[0] = 0x2Eu;  // 0601CA22 mov #46,r0
    c.r[4] = 0x060964A4u;  // 0601CA24 mov.l 0x0601CAC4,r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 0601CA26 mov.w @(r0,r15),r5
    c.r[15] += 16;  // 0601CA28 add #16,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601CA2A lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CA2C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CA2E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CA30 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CA32 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601CA34 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_0601C870;  // 0601CA36 bra 0x0601C870 ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s80(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607048Au: native_0607048A(c, m, call, tail, poll); return true;
        case 0x0601C98Cu: native_0601C98C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
