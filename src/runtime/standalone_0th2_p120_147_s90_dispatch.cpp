/// @file standalone_0th2_p120_147_s90_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 90.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Translate guest entry `0x060726B2`.
/// @details Transform a bounded byte stream into the supplied guest output buffers. Inputs and capacities come from the original SH-2 registers and stack arguments; output is written to guest RAM and status remains in r0.
inline void native_060726B2([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[7] >>= 2;  // 060726B2 shlr2 r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060726B4 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060726B6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060726B8 mov.l r12,@-r15
    c.r[12] = c.r[4];  // 060726BA mov r4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060726BC mov.l r11,@-r15
    c.r[12] += c.r[5];  // 060726BE add r5,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060726C0 mov.l r10,@-r15
    c.r[13] = c.r[12];  // 060726C2 mov r12,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060726C4 mov.l r9,@-r15
    c.r[13] += c.r[5];  // 060726C6 add r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060726C8 mov.l r8,@-r15
    c.r[11] = c.r[13];  // 060726CA mov r13,r11
    c.r[15] -= 8;  // 060726CC add #-8,r15
    c.r[11] += c.r[5];  // 060726CE add r5,r11
    c.r[14] = m.ld32(c.r[15] + 36);  // 060726D0 mov.l @(36,r15),r14
    c.r[10] = m.ld32(c.r[15] + 40);  // 060726D2 mov.l @(40,r15),r10
    c.r[0] = m.ld32(c.r[15] + 48);  // 060726D4 mov.l @(48,r15),r0
    c.r[5] -= c.r[6];  // 060726D6 sub r6,r5
    c.t = (c.r[0] & c.r[0]) == 0;  // 060726D8 tst r0,r0
    { const bool k = c.t; c.r[6] >>= 2; if (k) { goto L_060726E2; } }  // 060726DA bt/s 0x060726E2 ; shlr2 r6
    c.r[9] = 0x0u; goto L_060726E8;  // 060726DE bra 0x060726E8 ; mov #0,r9
L_060726E2:
    c.r[9] = 0x7FFFFFFFu;  // 060726E2 mov.l 0x060726F0,r9
    c.r[2] = 0x0u;  // 060726E4 mov #0,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 060726E6 mov.l r2,@(4,r15)
L_060726E8:
    c.r[5] <<= 2;  // 060726E8 shll2 r5
    m.st32(c.r[15], c.r[5]); goto L_0607286A;  // 060726EA bra 0x0607286A ; mov.l r5,@r15
L_060726F4:
    c.r[8] = c.r[6];  // 060726F4 mov r6,r8
    c.r[2] = 0x0u;  // 060726F6 mov #0,r2
    c.t = c.r[8] > c.r[2];  // 060726F8 cmp/hi r2,r8
    if (c.t) { goto L_06072700; }  // 060726FA bt 0x06072700
    goto L_0607285C;  // 060726FC bra 0x0607285C ; nop
L_06072700:
    c.t = (c.r[9] & c.r[9]) == 0;  // 06072700 tst r9,r9
    if (!c.t) { goto L_0607272E; }  // 06072702 bf 0x0607272E
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072704 mov.b @r14,r5
    c.r[14] += 1;  // 06072706 add #1,r14
    c.r[5] = c.r[5] & 0xFFu;  // 06072708 extu.b r5,r5
    c.r[5] <<= 8;  // 0607270A shll8 r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 0607270C mov.b @r14,r2
    c.r[14] += 1;  // 0607270E add #1,r14
    c.r[2] = c.r[2] & 0xFFu;  // 06072710 extu.b r2,r2
    c.r[5] |= c.r[2];  // 06072712 or r2,r5
    c.r[5] <<= 8;  // 06072714 shll8 r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072716 mov.b @r14,r2
    c.r[14] += 1;  // 06072718 add #1,r14
    c.r[2] = c.r[2] & 0xFFu;  // 0607271A extu.b r2,r2
    c.r[5] |= c.r[2];  // 0607271C or r2,r5
    c.r[5] <<= 8;  // 0607271E shll8 r5
    c.r[3] = c.r[14];  // 06072720 mov r14,r3
    c.r[14] += 1;  // 06072722 add #1,r14
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06072724 mov.b @r3,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06072726 extu.b r2,r2
    c.r[5] |= c.r[2];  // 06072728 or r2,r5
    m.st32(c.r[15] + 4, c.r[5]);  // 0607272A mov.l r5,@(4,r15)
    c.r[9] = 0x20u;  // 0607272C mov #32,r9
L_0607272E:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0607272E mov.l @(4,r15),r3
    c.t = (int32_t)c.r[3] >= 0;  // 06072730 cmp/pz r3
    if (c.t) { goto L_060727BE; }  // 06072732 bt 0x060727BE
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072734 mov.b @r14,r5
    c.r[14] += 1;  // 06072736 add #1,r14
    c.r[5] <<= 2;  // 06072738 shll2 r5
    c.r[5] += c.r[10];  // 0607273A add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 0607273C mov.l @r5,r5
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 0607273E mov.l @r5+,r1
    m.st32(c.r[4], c.r[1]);  // 06072740 mov.l r1,@r4
    c.r[4] += 4;  // 06072742 add #4,r4
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 06072744 mov.l @r5+,r1
    m.st32(c.r[4], c.r[1]);  // 06072746 mov.l r1,@r4
    c.r[4] += 4;  // 06072748 add #4,r4
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 0607274A mov.l @r5+,r1
    m.st32(c.r[12], c.r[1]);  // 0607274C mov.l r1,@r12
    c.r[12] += 4;  // 0607274E add #4,r12
    c.r[2] = m.ld32(c.r[5]);  // 06072750 mov.l @r5,r2
    m.st32(c.r[12], c.r[2]);  // 06072752 mov.l r2,@r12
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072754 mov.b @r14,r5
    c.r[14] += 1;  // 06072756 add #1,r14
    c.r[5] <<= 2;  // 06072758 shll2 r5
    c.r[5] += c.r[10];  // 0607275A add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 0607275C mov.l @r5,r5
    c.r[12] += 4;  // 0607275E add #4,r12
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 06072760 mov.l @r5+,r1
    m.st32(c.r[4], c.r[1]);  // 06072762 mov.l r1,@r4
    c.r[4] += 4;  // 06072764 add #4,r4
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 06072766 mov.l @r5+,r1
    m.st32(c.r[4], c.r[1]);  // 06072768 mov.l r1,@r4
    c.r[4] += 4;  // 0607276A add #4,r4
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 0607276C mov.l @r5+,r1
    m.st32(c.r[12], c.r[1]);  // 0607276E mov.l r1,@r12
    c.r[12] += 4;  // 06072770 add #4,r12
    c.r[2] = m.ld32(c.r[5]);  // 06072772 mov.l @r5,r2
    m.st32(c.r[12], c.r[2]);  // 06072774 mov.l r2,@r12
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072776 mov.b @r14,r5
    c.r[14] += 1;  // 06072778 add #1,r14
    c.r[5] <<= 2;  // 0607277A shll2 r5
    c.r[5] += c.r[10];  // 0607277C add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 0607277E mov.l @r5,r5
    c.r[12] += 4;  // 06072780 add #4,r12
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 06072782 mov.l @r5+,r1
    m.st32(c.r[13], c.r[1]);  // 06072784 mov.l r1,@r13
    c.r[13] += 4;  // 06072786 add #4,r13
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 06072788 mov.l @r5+,r1
    m.st32(c.r[13], c.r[1]);  // 0607278A mov.l r1,@r13
    c.r[13] += 4;  // 0607278C add #4,r13
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 0607278E mov.l @r5+,r1
    m.st32(c.r[11], c.r[1]);  // 06072790 mov.l r1,@r11
    c.r[11] += 4;  // 06072792 add #4,r11
    c.r[2] = m.ld32(c.r[5]);  // 06072794 mov.l @r5,r2
    m.st32(c.r[11], c.r[2]);  // 06072796 mov.l r2,@r11
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072798 mov.b @r14,r5
    c.r[14] += 1;  // 0607279A add #1,r14
    c.r[5] <<= 2;  // 0607279C shll2 r5
    c.r[5] += c.r[10];  // 0607279E add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 060727A0 mov.l @r5,r5
    c.r[11] += 4;  // 060727A2 add #4,r11
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060727A4 mov.l @r5+,r1
    m.st32(c.r[13], c.r[1]);  // 060727A6 mov.l r1,@r13
    c.r[13] += 4;  // 060727A8 add #4,r13
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060727AA mov.l @r5+,r1
    m.st32(c.r[13], c.r[1]);  // 060727AC mov.l r1,@r13
    c.r[13] += 4;  // 060727AE add #4,r13
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060727B0 mov.l @r5+,r1
    m.st32(c.r[11], c.r[1]);  // 060727B2 mov.l r1,@r11
    c.r[11] += 4;  // 060727B4 add #4,r11
    c.r[2] = m.ld32(c.r[5]);  // 060727B6 mov.l @r5,r2
    m.st32(c.r[11], c.r[2]);  // 060727B8 mov.l r2,@r11
    c.r[11] += 4; goto L_06072848;  // 060727BA bra 0x06072848 ; add #4,r11
L_060727BE:
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 060727BE mov.b @r14,r5
    c.r[14] += 1;  // 060727C0 add #1,r14
    c.r[5] <<= 2;  // 060727C2 shll2 r5
    c.r[3] = m.ld32(c.r[15] + 44);  // 060727C4 mov.l @(44,r15),r3
    c.r[5] += c.r[3];  // 060727C6 add r3,r5
    c.r[5] = m.ld32(c.r[5]);  // 060727C8 mov.l @r5,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060727CA mov.l r12,@-r15
    c.r[12] += 4;  // 060727CC add #4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060727CE mov.l r12,@-r15
    c.r[0] = c.r[4];  // 060727D0 mov r4,r0
    c.r[4] += 4;  // 060727D2 add #4,r4
    c.r[12] += 4;  // 060727D4 add #4,r12
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060727D6 mov.l @r5+,r1
    m.st32(c.r[4], c.r[1]);  // 060727D8 mov.l r1,@r4
    c.r[3] = c.r[1];  // 060727DA mov r1,r3
    c.r[4] += 4;  // 060727DC add #4,r4
    m.st32(c.r[0], c.r[1]);  // 060727DE mov.l r1,@r0
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 060727E0 mov.l @r15+,r2
    c.r[3] = c.r[1];  // 060727E2 mov r1,r3
    m.st32(c.r[2], c.r[1]);  // 060727E4 mov.l r1,@r2
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 060727E6 mov.l @r15+,r2
    m.st32(c.r[2], c.r[1]);  // 060727E8 mov.l r1,@r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060727EA mov.l r12,@-r15
    c.r[12] += 4;  // 060727EC add #4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060727EE mov.l r12,@-r15
    c.r[1] = c.r[4];  // 060727F0 mov r4,r1
    c.r[4] += 4;  // 060727F2 add #4,r4
    c.r[12] += 4;  // 060727F4 add #4,r12
    c.r[2] = m.ld32(c.r[5]); c.r[5] += 4;  // 060727F6 mov.l @r5+,r2
    m.st32(c.r[4], c.r[2]);  // 060727F8 mov.l r2,@r4
    c.r[3] = c.r[2];  // 060727FA mov r2,r3
    m.st32(c.r[1], c.r[2]);  // 060727FC mov.l r2,@r1
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 060727FE mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072800 mov.l r2,@r3
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072802 mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072804 mov.l r2,@r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072806 mov.l r11,@-r15
    c.r[11] += 4;  // 06072808 add #4,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607280A mov.l r11,@-r15
    c.r[1] = c.r[13];  // 0607280C mov r13,r1
    c.r[13] += 4;  // 0607280E add #4,r13
    c.r[4] += 4;  // 06072810 add #4,r4
    c.r[2] = m.ld32(c.r[5]); c.r[5] += 4;  // 06072812 mov.l @r5+,r2
    m.st32(c.r[13], c.r[2]);  // 06072814 mov.l r2,@r13
    c.r[11] += 4;  // 06072816 add #4,r11
    c.r[3] = c.r[2];  // 06072818 mov r2,r3
    c.r[13] += 4;  // 0607281A add #4,r13
    m.st32(c.r[1], c.r[2]);  // 0607281C mov.l r2,@r1
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607281E mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072820 mov.l r2,@r3
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072822 mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072824 mov.l r2,@r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072826 mov.l r11,@-r15
    c.r[11] += 4;  // 06072828 add #4,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607282A mov.l r11,@-r15
    c.r[1] = c.r[13];  // 0607282C mov r13,r1
    c.r[13] += 4;  // 0607282E add #4,r13
    c.r[0] = c.r[13];  // 06072830 mov r13,r0
    c.r[13] += 4;  // 06072832 add #4,r13
    c.r[11] += 4;  // 06072834 add #4,r11
    c.r[3] = m.ld32(c.r[5]);  // 06072836 mov.l @r5,r3
    m.st32(c.r[0], c.r[3]);  // 06072838 mov.l r3,@r0
    c.r[2] = c.r[3];  // 0607283A mov r3,r2
    m.st32(c.r[1], c.r[3]);  // 0607283C mov.l r3,@r1
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607283E mov.l @r15+,r3
    c.r[2] = m.ld32(c.r[1]);  // 06072840 mov.l @r1,r2
    m.st32(c.r[3], c.r[2]);  // 06072842 mov.l r2,@r3
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072844 mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072846 mov.l r2,@r3
L_06072848:
    c.r[2] = m.ld32(c.r[15] + 4);  // 06072848 mov.l @(4,r15),r2
    c.r[8] -= 1;  // 0607284A add #-1,r8
    c.r[3] = 0x0u;  // 0607284C mov #0,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607284E shll r2
    m.st32(c.r[15] + 4, c.r[2]);  // 06072850 mov.l r2,@(4,r15)
    c.t = c.r[8] > c.r[3];  // 06072852 cmp/hi r3,r8
    { const bool k = !c.t; c.r[9] -= 1; if (k) { goto L_0607285C; } }  // 06072854 bf/s 0x0607285C ; add #-1,r9
    poll(); goto L_06072700;  // 06072858 bra 0x06072700 ; nop
L_0607285C:
    c.r[3] = m.ld32(c.r[15]);  // 0607285C mov.l @r15,r3
    c.r[4] += c.r[3];  // 0607285E add r3,r4
    c.r[5] = c.r[3];  // 06072860 mov r3,r5
    c.r[12] += c.r[5];  // 06072862 add r5,r12
    c.r[13] += c.r[5];  // 06072864 add r5,r13
    c.r[11] += c.r[5];  // 06072866 add r5,r11
    c.r[7] -= 1;  // 06072868 add #-1,r7
L_0607286A:
    c.r[3] = 0x0u;  // 0607286A mov #0,r3
    c.t = c.r[7] > c.r[3];  // 0607286C cmp/hi r3,r7
    if (!c.t) { goto L_06072874; }  // 0607286E bf 0x06072874
    poll(); goto L_060726F4;  // 06072870 bra 0x060726F4 ; nop
L_06072874:
    c.r[15] += 8;  // 06072874 add #8,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072876 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072878 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607287A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607287C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607287E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072880 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072882 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s90(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060726B2u: native_060726B2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
