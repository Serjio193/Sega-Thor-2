/// @file standalone_0th2_p120_147_s156_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 156.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0607189E.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0607189E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607189E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060718A0 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060718A2 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060718A4 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060718A6 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060718A8 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060718AA sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 060718AC sts.l macl,@-r15
    c.r[12] = 0xFFFFFFFFu;  // 060718AE mov #-1,r12
    c.r[11] = c.r[5];  // 060718B0 mov r5,r11
    c.r[14] = c.r[6];  // 060718B2 mov r6,r14
    c.r[5] = m.ld32(c.r[4]);  // 060718B4 mov.l @r4,r5
    c.r[13] = c.r[5];  // 060718B6 mov r5,r13
    c.r[13] += 52;  // 060718B8 add #52,r13
    c.r[0] = 0x13Cu;  // 060718BA mov.w 0x060718D4,r0
    c.r[10] = m.ld32(c.r[0] + c.r[5]);  // 060718BC mov.l @(r0,r5),r10
    c.r[0] = m.ld32(c.r[13] + 4); goto L_0607198C;  // 060718BE bra 0x0607198C ; mov.l @(4,r13),r0
L_060718C2:
    goto L_06071932;  // 060718C2 bra 0x06071932 ; nop
L_060718C6:
    c.r[0] = m.ld32(c.r[13] + 48);  // 060718C6 mov.l @(48,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060718C8 tst r0,r0
    if (c.t) { goto L_060718E0; }  // 060718CA bt 0x060718E0
    goto L_06071932;  // 060718CC bra 0x06071932 ; nop
L_060718E0:
    c.r[0] = 0x90u;  // 060718E0 mov.w 0x060719BA,r0
    c.r[2] = m.ld32(c.r[0] + c.r[13]);  // 060718E2 mov.l @(r0,r13),r2
    c.r[0] = 0x7Cu;  // 060718E4 mov #124,r0
    c.r[1] = c.r[2];  // 060718E6 mov r2,r1
    m.st32(c.r[14], c.r[2]);  // 060718E8 mov.l r2,@r14
    c.r[4] = m.ld32(c.r[0] + c.r[13]);  // 060718EA mov.l @(r0,r13),r4
    c.r[3] = 0x0606DDB8u;  // 060718EC mov.l 0x060719BC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060718F2u; c.r[0] = c.r[4]; poll(); if (x == 0x0606DDB8u) call(c, c.pr, 0x0606DDB8u); else call(c, c.pr, x); }  // 060718EE jsr @r3 ; mov r4,r0
    c.r[5] = m.ld32(c.r[10] + 56);  // 060718F2 mov.l @(56,r10),r5
    c.r[2] = 0x0606DDB8u;  // 060718F4 mov.l 0x060719BC,r2
    c.macl = c.r[0] * c.r[5];  // 060718F6 mul.l r5,r0
    c.r[1] = c.r[5];  // 060718F8 mov r5,r1
    c.r[0] = c.macl;  // 060718FA sts macl,r0
    c.r[8] = c.r[0];  // 060718FC mov r0,r8
    { const uint32_t x = c.r[2]; c.pr = 0x06071902u; c.r[0] = c.r[4]; poll(); if (x == 0x0606DDB8u) call(c, c.pr, 0x0606DDB8u); else call(c, c.pr, x); }  // 060718FE jsr @r2 ; mov r4,r0
    c.r[2] = c.r[0];  // 06071902 mov r0,r2
    c.r[1] = m.ld32(c.r[14]);  // 06071904 mov.l @r14,r1
    c.r[3] = 0x060719C4u;  // 06071906 mov.l 0x060719C0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607190Cu; c.r[0] = c.r[4]; poll(); if (x == 0x060719C4u) call(c, c.pr, 0x060719C4u); else call(c, c.pr, x); }  // 06071908 jsr @r3 ; mov r4,r0
    c.r[6] = c.r[0];  // 0607190C mov r0,r6
    c.macl = c.r[2] * c.r[0];  // 0607190E mul.l r0,r2
    c.r[1] = c.r[5];  // 06071910 mov r5,r1
    c.r[3] = 0x060719C4u;  // 06071912 mov.l 0x060719C0,r3
    c.r[2] = c.macl;  // 06071914 sts macl,r2
    c.r[8] += c.r[2];  // 06071916 add r2,r8
    { const uint32_t x = c.r[3]; c.pr = 0x0607191Cu; c.r[0] = c.r[4]; poll(); if (x == 0x060719C4u) call(c, c.pr, 0x060719C4u); else call(c, c.pr, x); }  // 06071918 jsr @r3 ; mov r4,r0
    c.macl = c.r[0] * c.r[6];  // 0607191C mul.l r6,r0
    c.r[3] = 0x0606DDB8u;  // 0607191E mov.l 0x060719BC,r3
    c.r[1] = c.macl;  // 06071920 sts macl,r1
    { const uint32_t x = c.r[3]; c.pr = 0x06071926u; c.r[0] = c.r[4]; poll(); if (x == 0x0606DDB8u) call(c, c.pr, 0x0606DDB8u); else call(c, c.pr, x); }  // 06071922 jsr @r3 ; mov r4,r0
    c.r[8] += c.r[0];  // 06071926 add r0,r8
    m.st32(c.r[11], c.r[8]); goto L_060719A8;  // 06071928 bra 0x060719A8 ; mov.l r8,@r11
L_0607192C:
    c.r[0] = m.ld32(c.r[13] + 48);  // 0607192C mov.l @(48,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607192E tst r0,r0
    if (c.t) { goto L_06071938; }  // 06071930 bt 0x06071938
L_06071932:
    m.st32(c.r[14], c.r[12]);  // 06071932 mov.l r12,@r14
    m.st32(c.r[11], c.r[12]); goto L_060719A8;  // 06071934 bra 0x060719A8 ; mov.l r12,@r11
L_06071938:
    c.pr = 0x0607193Cu; poll(); call(c, c.pr, 0x060712C6u);   // 06071938 bsr 0x060712C6 ; nop
    c.r[2] = 0x90u;  // 0607193C mov.w 0x060719BA,r2
    c.r[2] += c.r[13];  // 0607193E add r13,r2
    c.r[2] = m.ld32(c.r[2]);  // 06071940 mov.l @r2,r2
    c.r[0] += c.r[2];  // 06071942 add r2,r0
    m.st32(c.r[14], c.r[0]);  // 06071944 mov.l r0,@r14
    c.r[0] = 0x7Cu;  // 06071946 mov #124,r0
    c.r[1] = m.ld32(c.r[14]);  // 06071948 mov.l @r14,r1
    c.r[3] = 0x0606DDB8u;  // 0607194A mov.l 0x060719BC,r3
    c.r[4] = m.ld32(c.r[0] + c.r[13]);  // 0607194C mov.l @(r0,r13),r4
    { const uint32_t x = c.r[3]; c.pr = 0x06071952u; c.r[0] = c.r[4]; poll(); if (x == 0x0606DDB8u) call(c, c.pr, 0x0606DDB8u); else call(c, c.pr, x); }  // 0607194E jsr @r3 ; mov r4,r0
    c.r[5] = m.ld32(c.r[10] + 56);  // 06071952 mov.l @(56,r10),r5
    c.r[2] = 0x0606DDB8u;  // 06071954 mov.l 0x060719BC,r2
    c.macl = c.r[0] * c.r[5];  // 06071956 mul.l r5,r0
    c.r[1] = c.r[5];  // 06071958 mov r5,r1
    c.r[0] = c.macl;  // 0607195A sts macl,r0
    c.r[8] = c.r[0];  // 0607195C mov r0,r8
    { const uint32_t x = c.r[2]; c.pr = 0x06071962u; c.r[0] = c.r[4]; poll(); if (x == 0x0606DDB8u) call(c, c.pr, 0x0606DDB8u); else call(c, c.pr, x); }  // 0607195E jsr @r2 ; mov r4,r0
    c.r[2] = c.r[0];  // 06071962 mov r0,r2
    c.r[1] = m.ld32(c.r[14]);  // 06071964 mov.l @r14,r1
    c.r[3] = 0x060719C4u;  // 06071966 mov.l 0x060719C0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607196Cu; c.r[0] = c.r[4]; poll(); if (x == 0x060719C4u) call(c, c.pr, 0x060719C4u); else call(c, c.pr, x); }  // 06071968 jsr @r3 ; mov r4,r0
    c.r[6] = c.r[0];  // 0607196C mov r0,r6
    c.macl = c.r[2] * c.r[0];  // 0607196E mul.l r0,r2
    c.r[1] = c.r[5];  // 06071970 mov r5,r1
    c.r[3] = 0x060719C4u;  // 06071972 mov.l 0x060719C0,r3
    c.r[2] = c.macl;  // 06071974 sts macl,r2
    c.r[8] += c.r[2];  // 06071976 add r2,r8
    { const uint32_t x = c.r[3]; c.pr = 0x0607197Cu; c.r[0] = c.r[4]; poll(); if (x == 0x060719C4u) call(c, c.pr, 0x060719C4u); else call(c, c.pr, x); }  // 06071978 jsr @r3 ; mov r4,r0
    c.macl = c.r[0] * c.r[6];  // 0607197C mul.l r6,r0
    c.r[3] = 0x0606DDB8u;  // 0607197E mov.l 0x060719BC,r3
    c.r[1] = c.macl;  // 06071980 sts macl,r1
    { const uint32_t x = c.r[3]; c.pr = 0x06071986u; c.r[0] = c.r[4]; poll(); if (x == 0x0606DDB8u) call(c, c.pr, 0x0606DDB8u); else call(c, c.pr, x); }  // 06071982 jsr @r3 ; mov r4,r0
    c.r[8] += c.r[0];  // 06071986 add r0,r8
    m.st32(c.r[11], c.r[8]); goto L_060719A8;  // 06071988 bra 0x060719A8 ; mov.l r8,@r11
L_0607198C:
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0607198C cmp/eq #-1,r0
    if (c.t) { poll(); goto L_060718C2; }  // 0607198E bt 0x060718C2
    c.t = c.r[0] == 0x0u;  // 06071990 cmp/eq #0,r0
    if (c.t) { poll(); goto L_06071932; }  // 06071992 bt 0x06071932
    c.t = c.r[0] == 0x1u;  // 06071994 cmp/eq #1,r0
    if (c.t) { poll(); goto L_060718C6; }  // 06071996 bt 0x060718C6
    c.t = c.r[0] == 0x2u;  // 06071998 cmp/eq #2,r0
    if (c.t) { poll(); goto L_0607192C; }  // 0607199A bt 0x0607192C
    c.t = c.r[0] == 0x3u;  // 0607199C cmp/eq #3,r0
    if (c.t) { poll(); goto L_0607192C; }  // 0607199E bt 0x0607192C
    c.t = c.r[0] == 0x4u;  // 060719A0 cmp/eq #4,r0
    if (c.t) { poll(); goto L_0607192C; }  // 060719A2 bt 0x0607192C
    c.t = c.r[0] == 0x5u;  // 060719A4 cmp/eq #5,r0
    if (c.t) { poll(); goto L_0607192C; }  // 060719A6 bt 0x0607192C
L_060719A8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 060719A8 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060719AA lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060719AC mov.l @r15+,r8
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060719AE mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060719B0 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060719B2 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060719B4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060719B6 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x0607557E.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0607557E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607557E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06075580 sts.l pr,@-r15
    c.r[14] = 0x06086B00u;  // 06075582 mov.l 0x060755DC,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06075584 mov.w @r14,r0
    c.r[0] = c.r[0] & 0xFFFFu; goto L_060755F8;  // 06075586 bra 0x060755F8 ; extu.w r0,r0
L_0607558A:
    c.pr = 0x0607558Eu; poll(); call(c, c.pr, 0x06075498u);   // 0607558A bsr 0x06075498 ; nop
    goto L_060755BA;  // 0607558E bra 0x060755BA ; nop
L_06075592:
    c.r[6] = 0x06086AF4u;  // 06075592 mov.l 0x060755E0,r6
    c.r[5] = 0x06086F54u;  // 06075594 mov.l 0x060755E4,r5
    c.r[4] = 0x06086F50u;  // 06075596 mov.l 0x060755E8,r4
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06075598 mov.w @r6,r6
    c.r[5] = m.ld32(c.r[5]);  // 0607559A mov.l @r5,r5
    c.r[6] = c.r[6] & 0xFFFFu;  // 0607559C extu.w r6,r6
    c.r[6] <<= 2;  // 0607559E shll2 r6
    c.pr = 0x060755A4u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060755A0 bsr 0x06075618 ; mov.l @r4,r4
    c.r[6] = 0x06086AF6u;  // 060755A4 mov.l 0x060755EC,r6
    c.r[5] = 0x06086F5Cu;  // 060755A6 mov.l 0x060755F0,r5
    c.r[4] = 0x06086F58u;  // 060755A8 mov.l 0x060755F4,r4
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060755AA mov.w @r6,r6
    c.r[5] = m.ld32(c.r[5]);  // 060755AC mov.l @r5,r5
    c.r[6] = c.r[6] & 0xFFFFu;  // 060755AE extu.w r6,r6
    c.r[6] <<= 2;  // 060755B0 shll2 r6
    c.pr = 0x060755B6u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060755B2 bsr 0x06075618 ; mov.l @r4,r4
    c.pr = 0x060755BAu; poll(); call(c, c.pr, 0x06075498u);   // 060755B6 bsr 0x06075498 ; nop
L_060755BA:
    c.r[2] = 0x0u;  // 060755BA mov #0,r2
    m.st16(c.r[14], c.r[2]); goto L_06075612;  // 060755BC bra 0x06075612 ; mov.w r2,@r14
L_060755F8:
    c.t = c.r[0] == 0x1u;  // 060755F8 cmp/eq #1,r0
    if (c.t) { poll(); goto L_0607558A; }  // 060755FA bt 0x0607558A
    c.t = c.r[0] == 0x2u;  // 060755FC cmp/eq #2,r0
    if (c.t) { poll(); goto L_06075592; }  // 060755FE bt 0x06075592
    c.t = c.r[0] == 0x3u;  // 06075600 cmp/eq #3,r0
    if (c.t) { goto L_06075612; }  // 06075602 bt 0x06075612
    c.t = c.r[0] == 0x4u;  // 06075604 cmp/eq #4,r0
    if (c.t) { goto L_06075612; }  // 06075606 bt 0x06075612
    c.t = c.r[0] == 0x5u;  // 06075608 cmp/eq #5,r0
    if (c.t) { goto L_06075612; }  // 0607560A bt 0x06075612
    c.t = c.r[0] == 0x6u;  // 0607560C cmp/eq #6,r0
    if (c.t) { goto L_06075612; }  // 0607560E bt 0x06075612
    c.t = c.r[0] == 0x7u;  // 06075610 cmp/eq #7,r0
L_06075612:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06075612 lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; goto L_06075698;  // 06075614 bra 0x06075698 ; mov.l @r15+,r14
L_06075698:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06075698 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607569A mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607569C sts.l pr,@-r15
    c.r[14] = 0x06087EA4u;  // 0607569E mov.l 0x0607574C,r14
    c.r[3] = 0x06076114u;  // 060756A0 mov.l 0x06075750,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060756A6u; c.r[13] = 0x0u; poll(); if (x == 0x06076114u) call(c, c.pr, 0x06076114u); else call(c, c.pr, x); }  // 060756A2 jsr @r3 ; mov #0,r13
    c.r[0] = c.r[14];  // 060756A6 mov r14,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 060756A8 mov.b @r0,r0
    c.t = (c.r[0] & 0x80u) == 0;  // 060756AA tst #128,r0
    if (c.t) { goto L_060756C2; }  // 060756AC bt 0x060756C2
    c.r[6] = 0x10u;  // 060756AE mov #16,r6
    c.r[5] = 0x06087E64u;  // 060756B0 mov.l 0x06075754,r5
    c.r[4] = 0x06086B08u;  // 060756B2 mov.l 0x06075758,r4
    c.pr = 0x060756B8u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060756B4 bsr 0x06075618 ; mov.l @r4,r4
    c.r[0] = c.r[13];  // 060756B8 mov r13,r0
    c.r[2] = c.r[14];  // 060756BA mov r14,r2
    c.r[3] = 0x0606EC54u;  // 060756BC mov.l 0x0607575C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060756C2u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, 0x0606EC54u); else call(c, c.pr, x); }  // 060756BE jsr @r3 ; mov #1,r1
L_060756C2:
    c.r[0] = c.r[14];  // 060756C2 mov r14,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 060756C4 mov.b @r0,r0
    c.t = (c.r[0] & 0x40u) == 0;  // 060756C6 tst #64,r0
    if (c.t) { goto L_060756DE; }  // 060756C8 bt 0x060756DE
    c.r[6] = 0x8u;  // 060756CA mov #8,r6
    c.r[5] = 0x06087E74u;  // 060756CC mov.l 0x06075760,r5
    c.r[4] = 0x06086B0Cu;  // 060756CE mov.l 0x06075764,r4
    c.pr = 0x060756D4u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060756D0 bsr 0x06075618 ; mov.l @r4,r4
    c.r[0] = c.r[13];  // 060756D4 mov r13,r0
    c.r[1] = 0x101u;  // 060756D6 mov.w 0x06075744,r1
    c.r[3] = 0x0606EC54u;  // 060756D8 mov.l 0x0607575C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060756DEu; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, 0x0606EC54u); else call(c, c.pr, x); }  // 060756DA jsr @r3 ; mov r14,r2
L_060756DE:
    c.r[0] = c.r[14];  // 060756DE mov r14,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 060756E0 mov.b @r0,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 060756E2 tst #32,r0
    if (c.t) { goto L_060756FA; }  // 060756E4 bt 0x060756FA
    c.r[6] = 0x6u;  // 060756E6 mov #6,r6
    c.r[5] = 0x06087E7Cu;  // 060756E8 mov.l 0x06075768,r5
    c.r[4] = 0x06086B10u;  // 060756EA mov.l 0x0607576C,r4
    c.pr = 0x060756F0u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 060756EC bsr 0x06075618 ; mov.l @r4,r4
    c.r[0] = c.r[13];  // 060756F0 mov r13,r0
    c.r[1] = 0x201u;  // 060756F2 mov.w 0x06075746,r1
    c.r[3] = 0x0606EC54u;  // 060756F4 mov.l 0x0607575C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060756FAu; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, 0x0606EC54u); else call(c, c.pr, x); }  // 060756F6 jsr @r3 ; mov r14,r2
L_060756FA:
    c.r[0] = c.r[14];  // 060756FA mov r14,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 060756FC mov.b @r0,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060756FE tst #16,r0
    if (c.t) { goto L_06075716; }  // 06075700 bt 0x06075716
    c.r[6] = 0x8u;  // 06075702 mov #8,r6
    c.r[5] = 0x06087E82u;  // 06075704 mov.l 0x06075770,r5
    c.r[4] = 0x06086B14u;  // 06075706 mov.l 0x06075774,r4
    c.pr = 0x0607570Cu; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 06075708 bsr 0x06075618 ; mov.l @r4,r4
    c.r[0] = c.r[13];  // 0607570C mov r13,r0
    c.r[1] = 0x301u;  // 0607570E mov.w 0x06075748,r1
    c.r[3] = 0x0606EC54u;  // 06075710 mov.l 0x0607575C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075716u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, 0x0606EC54u); else call(c, c.pr, x); }  // 06075712 jsr @r3 ; mov r14,r2
L_06075716:
    c.r[0] = c.r[14];  // 06075716 mov r14,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06075718 mov.b @r0,r0
    c.t = (c.r[0] & 0x8u) == 0;  // 0607571A tst #8,r0
    if (c.t) { goto L_06075732; }  // 0607571C bt 0x06075732
    c.r[6] = 0x8u;  // 0607571E mov #8,r6
    c.r[5] = 0x06087E8Au;  // 06075720 mov.l 0x06075778,r5
    c.r[4] = 0x06086B18u;  // 06075722 mov.l 0x0607577C,r4
    c.pr = 0x06075728u; c.r[4] = m.ld32(c.r[4]); poll(); call(c, c.pr, 0x06075618u);   // 06075724 bsr 0x06075618 ; mov.l @r4,r4
    c.r[0] = c.r[13];  // 06075728 mov r13,r0
    c.r[1] = 0x401u;  // 0607572A mov.w 0x0607574A,r1
    c.r[3] = 0x0606EC54u;  // 0607572C mov.l 0x0607575C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075732u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, 0x0606EC54u); else call(c, c.pr, x); }  // 0607572E jsr @r3 ; mov r14,r2
L_06075732:
    c.r[0] = c.r[14];  // 06075732 mov r14,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0]);  // 06075734 mov.b @r0,r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06075736 tst #4,r0
    if (c.t) { goto L_06075796; }  // 06075738 bt 0x06075796
    c.r[6] = 0x10u;  // 0607573A mov #16,r6
    c.r[5] = 0x06087E92u;  // 0607573C mov.l 0x06075780,r5
    c.r[4] = 0x06086B1Cu;  // 0607573E mov.l 0x06075784,r4
    c.r[4] = m.ld32(c.r[4]); goto L_06075788;  // 06075740 bra 0x06075788 ; mov.l @r4,r4
L_06075788:
    c.pr = 0x0607578Cu; poll(); call(c, c.pr, 0x06075618u);   // 06075788 bsr 0x06075618 ; nop
    c.r[0] = c.r[13];  // 0607578C mov r13,r0
    c.r[1] = 0x501u;  // 0607578E mov.w 0x0607579E,r1
    c.r[3] = 0x0606EC54u;  // 06075790 mov.l 0x060757A0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06075796u; c.r[2] = c.r[14]; poll(); if (x == 0x0606EC54u) call(c, c.pr, 0x0606EC54u); else call(c, c.pr, x); }  // 06075792 jsr @r3 ; mov r14,r2
L_06075796:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06075796 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06075798 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607579A rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s156(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607189Eu: native_0607189E(c, m, call, tail, poll); return true;
        case 0x0607557Eu: native_0607557E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
