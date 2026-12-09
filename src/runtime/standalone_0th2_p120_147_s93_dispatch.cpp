/// @file standalone_0th2_p120_147_s93_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 93.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest entry 06072886 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest result registers and return control flow are written back to c.
/// @details The routine copies guest records and pointer fields using the guest addresses and widths from the AOT body. It has two independently polled loop-back edges at 0x06072A5A and 0x06072A72, and restores r8-r14, PR, and its guest stack scratch space on return.
/// Source: `p_0th2_027.cpp:4137`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_06072886([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06072886 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06072888 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607288A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607288C mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607288E mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06072890 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06072892 mov.l r8,@-r15
    c.r[15] -= 8;  // 06072894 add #-8,r15
    c.r[14] = m.ld32(c.r[15] + 36);  // 06072896 mov.l @(36,r15),r14
    c.r[9] = m.ld32(c.r[15] + 40);  // 06072898 mov.l @(40,r15),r9
    c.r[13] = c.r[4];  // 0607289A mov r4,r13
    c.r[12] = c.r[4];  // 0607289C mov r4,r12
    c.r[12] += c.r[5];  // 0607289E add r5,r12
    c.r[4] = c.r[12];  // 060728A0 mov r12,r4
    c.r[4] += c.r[5];  // 060728A2 add r5,r4
    c.r[11] = c.r[4];  // 060728A4 mov r4,r11
    c.r[11] += c.r[5];  // 060728A6 add r5,r11
    c.r[10] = c.r[5];  // 060728A8 mov r5,r10
    c.r[10] -= c.r[6];  // 060728AA sub r6,r10
    c.r[7] >>= 2;  // 060728AC shlr2 r7
    c.r[6] >>= 2;  // 060728AE shlr2 r6
    c.r[5] = 0x0u;  // 060728B0 mov #0,r5
    c.r[10] <<= 2;  // 060728B2 shll2 r10
    m.st32(c.r[15], c.r[10]); goto L_06072A6C;  // 060728B4 bra 0x06072A6C ; mov.l r10,@r15
L_060728B8:
    c.r[3] = c.r[6];  // 060728B8 mov r6,r3
    c.r[2] = 0x0u;  // 060728BA mov #0,r2
    c.t = c.r[3] > c.r[2];  // 060728BC cmp/hi r2,r3
    { const bool k = c.t; m.st32(c.r[15] + 4, c.r[6]); if (k) { goto L_060728C6; } }  // 060728BE bt/s 0x060728C6 ; mov.l r6,@(4,r15)
    goto L_06072A5E;  // 060728C2 bra 0x06072A5E ; nop
L_060728C6:
    c.t = (c.r[5] & c.r[5]) == 0;  // 060728C6 tst r5,r5
    if (!c.t) { goto L_060728F2; }  // 060728C8 bf 0x060728F2
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 060728CA mov.b @r14,r5
    c.r[14] += 1;  // 060728CC add #1,r14
    c.r[5] = c.r[5] & 0xFFu;  // 060728CE extu.b r5,r5
    c.r[5] <<= 8;  // 060728D0 shll8 r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 060728D2 mov.b @r14,r2
    c.r[14] += 1;  // 060728D4 add #1,r14
    c.r[2] = c.r[2] & 0xFFu;  // 060728D6 extu.b r2,r2
    c.r[5] |= c.r[2];  // 060728D8 or r2,r5
    c.r[5] <<= 8;  // 060728DA shll8 r5
    c.r[3] = c.r[14];  // 060728DC mov r14,r3
    c.r[14] += 1;  // 060728DE add #1,r14
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060728E0 mov.b @r3,r2
    c.r[2] = c.r[2] & 0xFFu;  // 060728E2 extu.b r2,r2
    c.r[5] |= c.r[2];  // 060728E4 or r2,r5
    c.r[5] <<= 8;  // 060728E6 shll8 r5
    c.r[10] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 060728E8 mov.b @r14,r10
    c.r[14] += 1;  // 060728EA add #1,r14
    c.r[10] = c.r[10] & 0xFFu;  // 060728EC extu.b r10,r10
    c.r[10] |= c.r[5];  // 060728EE or r5,r10
    c.r[5] = 0x20u;  // 060728F0 mov #32,r5
L_060728F2:
    c.t = (int32_t)c.r[10] >= 0;  // 060728F2 cmp/pz r10
    if (!c.t) { goto L_060728FA; }  // 060728F4 bf 0x060728FA
    goto L_06072A42;  // 060728F6 bra 0x06072A42 ; nop
L_060728FA:
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 060728FA shll r10
    c.r[5] -= 1; c.t = c.r[5] == 0;  // 060728FC dt r5
    if (!c.t) { goto L_06072928; }  // 060728FE bf 0x06072928
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072900 mov.b @r14,r5
    c.r[14] += 1;  // 06072902 add #1,r14
    c.r[5] = c.r[5] & 0xFFu;  // 06072904 extu.b r5,r5
    c.r[5] <<= 8;  // 06072906 shll8 r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072908 mov.b @r14,r2
    c.r[14] += 1;  // 0607290A add #1,r14
    c.r[2] = c.r[2] & 0xFFu;  // 0607290C extu.b r2,r2
    c.r[5] |= c.r[2];  // 0607290E or r2,r5
    c.r[5] <<= 8;  // 06072910 shll8 r5
    c.r[3] = c.r[14];  // 06072912 mov r14,r3
    c.r[14] += 1;  // 06072914 add #1,r14
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06072916 mov.b @r3,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06072918 extu.b r2,r2
    c.r[5] |= c.r[2];  // 0607291A or r2,r5
    c.r[5] <<= 8;  // 0607291C shll8 r5
    c.r[10] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 0607291E mov.b @r14,r10
    c.r[14] += 1;  // 06072920 add #1,r14
    c.r[10] = c.r[10] & 0xFFu;  // 06072922 extu.b r10,r10
    c.r[10] |= c.r[5];  // 06072924 or r5,r10
    c.r[5] = 0x20u;  // 06072926 mov #32,r5
L_06072928:
    c.t = (int32_t)c.r[10] >= 0;  // 06072928 cmp/pz r10
    if (c.t) { goto L_060729B6; }  // 0607292A bt 0x060729B6
    c.r[8] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 0607292C mov.b @r14,r8
    c.r[14] += 1;  // 0607292E add #1,r14
    c.r[8] <<= 2;  // 06072930 shll2 r8
    c.r[8] += c.r[9];  // 06072932 add r9,r8
    c.r[8] = m.ld32(c.r[8]);  // 06072934 mov.l @r8,r8
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 06072936 mov.l @r8+,r1
    m.st32(c.r[13], c.r[1]);  // 06072938 mov.l r1,@r13
    c.r[13] += 4;  // 0607293A add #4,r13
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 0607293C mov.l @r8+,r1
    m.st32(c.r[13], c.r[1]);  // 0607293E mov.l r1,@r13
    c.r[13] += 4;  // 06072940 add #4,r13
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 06072942 mov.l @r8+,r1
    m.st32(c.r[12], c.r[1]);  // 06072944 mov.l r1,@r12
    c.r[12] += 4;  // 06072946 add #4,r12
    c.r[2] = m.ld32(c.r[8]);  // 06072948 mov.l @r8,r2
    m.st32(c.r[12], c.r[2]);  // 0607294A mov.l r2,@r12
    c.r[8] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 0607294C mov.b @r14,r8
    c.r[14] += 1;  // 0607294E add #1,r14
    c.r[8] <<= 2;  // 06072950 shll2 r8
    c.r[8] += c.r[9];  // 06072952 add r9,r8
    c.r[8] = m.ld32(c.r[8]);  // 06072954 mov.l @r8,r8
    c.r[12] += 4;  // 06072956 add #4,r12
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 06072958 mov.l @r8+,r1
    m.st32(c.r[13], c.r[1]);  // 0607295A mov.l r1,@r13
    c.r[13] += 4;  // 0607295C add #4,r13
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 0607295E mov.l @r8+,r1
    m.st32(c.r[13], c.r[1]);  // 06072960 mov.l r1,@r13
    c.r[13] += 4;  // 06072962 add #4,r13
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 06072964 mov.l @r8+,r1
    m.st32(c.r[12], c.r[1]);  // 06072966 mov.l r1,@r12
    c.r[12] += 4;  // 06072968 add #4,r12
    c.r[2] = m.ld32(c.r[8]);  // 0607296A mov.l @r8,r2
    m.st32(c.r[12], c.r[2]);  // 0607296C mov.l r2,@r12
    c.r[8] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 0607296E mov.b @r14,r8
    c.r[14] += 1;  // 06072970 add #1,r14
    c.r[8] <<= 2;  // 06072972 shll2 r8
    c.r[8] += c.r[9];  // 06072974 add r9,r8
    c.r[8] = m.ld32(c.r[8]);  // 06072976 mov.l @r8,r8
    c.r[12] += 4;  // 06072978 add #4,r12
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 0607297A mov.l @r8+,r1
    m.st32(c.r[4], c.r[1]);  // 0607297C mov.l r1,@r4
    c.r[4] += 4;  // 0607297E add #4,r4
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 06072980 mov.l @r8+,r1
    m.st32(c.r[4], c.r[1]);  // 06072982 mov.l r1,@r4
    c.r[4] += 4;  // 06072984 add #4,r4
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 06072986 mov.l @r8+,r1
    m.st32(c.r[11], c.r[1]);  // 06072988 mov.l r1,@r11
    c.r[11] += 4;  // 0607298A add #4,r11
    c.r[2] = m.ld32(c.r[8]);  // 0607298C mov.l @r8,r2
    m.st32(c.r[11], c.r[2]);  // 0607298E mov.l r2,@r11
    c.r[8] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072990 mov.b @r14,r8
    c.r[14] += 1;  // 06072992 add #1,r14
    c.r[8] <<= 2;  // 06072994 shll2 r8
    c.r[8] += c.r[9];  // 06072996 add r9,r8
    c.r[8] = m.ld32(c.r[8]);  // 06072998 mov.l @r8,r8
    c.r[11] += 4;  // 0607299A add #4,r11
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 0607299C mov.l @r8+,r1
    m.st32(c.r[4], c.r[1]);  // 0607299E mov.l r1,@r4
    c.r[4] += 4;  // 060729A0 add #4,r4
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 060729A2 mov.l @r8+,r1
    m.st32(c.r[4], c.r[1]);  // 060729A4 mov.l r1,@r4
    c.r[4] += 4;  // 060729A6 add #4,r4
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 060729A8 mov.l @r8+,r1
    m.st32(c.r[11], c.r[1]);  // 060729AA mov.l r1,@r11
    c.r[11] += 4;  // 060729AC add #4,r11
    c.r[2] = m.ld32(c.r[8]);  // 060729AE mov.l @r8,r2
    m.st32(c.r[11], c.r[2]);  // 060729B0 mov.l r2,@r11
    c.r[11] += 4; goto L_06072A4A;  // 060729B2 bra 0x06072A4A ; add #4,r11
L_060729B6:
    c.r[8] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 060729B6 mov.b @r14,r8
    c.r[14] += 1;  // 060729B8 add #1,r14
    c.r[8] <<= 2;  // 060729BA shll2 r8
    c.r[3] = m.ld32(c.r[15] + 44);  // 060729BC mov.l @(44,r15),r3
    c.r[8] += c.r[3];  // 060729BE add r3,r8
    c.r[8] = m.ld32(c.r[8]);  // 060729C0 mov.l @r8,r8
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060729C2 mov.l r12,@-r15
    c.r[12] += 4;  // 060729C4 add #4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060729C6 mov.l r12,@-r15
    c.r[0] = c.r[13];  // 060729C8 mov r13,r0
    c.r[13] += 4;  // 060729CA add #4,r13
    c.r[12] += 4;  // 060729CC add #4,r12
    c.r[1] = m.ld32(c.r[8]); c.r[8] += 4;  // 060729CE mov.l @r8+,r1
    m.st32(c.r[13], c.r[1]);  // 060729D0 mov.l r1,@r13
    c.r[3] = c.r[1];  // 060729D2 mov r1,r3
    c.r[13] += 4;  // 060729D4 add #4,r13
    m.st32(c.r[0], c.r[1]);  // 060729D6 mov.l r1,@r0
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 060729D8 mov.l @r15+,r2
    c.r[3] = c.r[1];  // 060729DA mov r1,r3
    m.st32(c.r[2], c.r[1]);  // 060729DC mov.l r1,@r2
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 060729DE mov.l @r15+,r2
    m.st32(c.r[2], c.r[1]);  // 060729E0 mov.l r1,@r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060729E2 mov.l r12,@-r15
    c.r[12] += 4;  // 060729E4 add #4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060729E6 mov.l r12,@-r15
    c.r[1] = c.r[13];  // 060729E8 mov r13,r1
    c.r[13] += 4;  // 060729EA add #4,r13
    c.r[12] += 4;  // 060729EC add #4,r12
    c.r[2] = m.ld32(c.r[8]); c.r[8] += 4;  // 060729EE mov.l @r8+,r2
    m.st32(c.r[13], c.r[2]);  // 060729F0 mov.l r2,@r13
    c.r[3] = c.r[2];  // 060729F2 mov r2,r3
    m.st32(c.r[1], c.r[2]);  // 060729F4 mov.l r2,@r1
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 060729F6 mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 060729F8 mov.l r2,@r3
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 060729FA mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 060729FC mov.l r2,@r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060729FE mov.l r11,@-r15
    c.r[11] += 4;  // 06072A00 add #4,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072A02 mov.l r11,@-r15
    c.r[1] = c.r[4];  // 06072A04 mov r4,r1
    c.r[4] += 4;  // 06072A06 add #4,r4
    c.r[13] += 4;  // 06072A08 add #4,r13
    c.r[2] = m.ld32(c.r[8]); c.r[8] += 4;  // 06072A0A mov.l @r8+,r2
    m.st32(c.r[4], c.r[2]);  // 06072A0C mov.l r2,@r4
    c.r[11] += 4;  // 06072A0E add #4,r11
    c.r[3] = c.r[2];  // 06072A10 mov r2,r3
    c.r[4] += 4;  // 06072A12 add #4,r4
    m.st32(c.r[1], c.r[2]);  // 06072A14 mov.l r2,@r1
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A16 mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072A18 mov.l r2,@r3
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A1A mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072A1C mov.l r2,@r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072A1E mov.l r11,@-r15
    c.r[11] += 4;  // 06072A20 add #4,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072A22 mov.l r11,@-r15
    c.r[1] = c.r[4];  // 06072A24 mov r4,r1
    c.r[4] += 4;  // 06072A26 add #4,r4
    c.r[0] = c.r[4];  // 06072A28 mov r4,r0
    c.r[4] += 4;  // 06072A2A add #4,r4
    c.r[3] = m.ld32(c.r[8]);  // 06072A2C mov.l @r8,r3
    m.st32(c.r[0], c.r[3]);  // 06072A2E mov.l r3,@r0
    c.r[2] = c.r[3];  // 06072A30 mov r3,r2
    m.st32(c.r[1], c.r[3]);  // 06072A32 mov.l r3,@r1
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A34 mov.l @r15+,r3
    c.r[2] = m.ld32(c.r[1]);  // 06072A36 mov.l @r1,r2
    m.st32(c.r[3], c.r[2]);  // 06072A38 mov.l r2,@r3
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A3A mov.l @r15+,r3
    m.st32(c.r[3], c.r[2]);  // 06072A3C mov.l r2,@r3
    c.r[11] += 4; goto L_06072A4A;  // 06072A3E bra 0x06072A4A ; add #4,r11
L_06072A42:
    c.r[13] += 16;  // 06072A42 add #16,r13
    c.r[12] += 16;  // 06072A44 add #16,r12
    c.r[4] += 16;  // 06072A46 add #16,r4
    c.r[11] += 16;  // 06072A48 add #16,r11
L_06072A4A:
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 06072A4A shll r10
    c.r[5] -= 1;  // 06072A4C add #-1,r5
    c.r[3] = 0x0u;  // 06072A4E mov #0,r3
    c.r[2] = m.ld32(c.r[15] + 4);  // 06072A50 mov.l @(4,r15),r2
    c.r[2] -= 1;  // 06072A52 add #-1,r2
    c.t = c.r[2] > c.r[3];  // 06072A54 cmp/hi r3,r2
    { const bool k = !c.t; m.st32(c.r[15] + 4, c.r[2]); if (k) { goto L_06072A5E; } }  // 06072A56 bf/s 0x06072A5E ; mov.l r2,@(4,r15)
    poll(); goto L_060728C6;  // 06072A5A bra 0x060728C6 ; nop
L_06072A5E:
    c.r[3] = m.ld32(c.r[15]);  // 06072A5E mov.l @r15,r3
    c.r[13] += c.r[3];  // 06072A60 add r3,r13
    c.r[8] = c.r[3];  // 06072A62 mov r3,r8
    c.r[12] += c.r[8];  // 06072A64 add r8,r12
    c.r[4] += c.r[8];  // 06072A66 add r8,r4
    c.r[11] += c.r[8];  // 06072A68 add r8,r11
    c.r[7] -= 1;  // 06072A6A add #-1,r7
L_06072A6C:
    c.r[3] = 0x0u;  // 06072A6C mov #0,r3
    c.t = c.r[7] > c.r[3];  // 06072A6E cmp/hi r3,r7
    if (!c.t) { goto L_06072A76; }  // 06072A70 bf 0x06072A76
    poll(); goto L_060728B8;  // 06072A72 bra 0x060728B8 ; nop
L_06072A76:
    c.r[15] += 8;  // 06072A76 add #8,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A78 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A7A mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A7C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A7E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A80 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072A82 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072A84 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s93(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06072886u: native_06072886(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
