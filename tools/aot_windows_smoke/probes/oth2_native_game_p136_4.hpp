#pragma once
/**
 * @file oth2_native_game_p136_4.hpp
 * @brief Direct native Master SH-2 translations for P136 packet 4.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest pointers and stacks
 * remain Saturn addresses accessed through canonical guest-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p136_0th2_4.hpp"
namespace thor::probe {
/// @brief Processes the guest object records beginning at PC 0x060266A0.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 is Saturn guest stack memory.
/// @return Updates the object fields and returns the AOT routine's result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_008.cpp:3247. Nine polls include three backedges; retain each loop update order.
inline void native_060266A0(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060266A0 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060266A2 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060266A4 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060266A6 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060266A8 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060266AA mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060266AC mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060266AE mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060266B0 sts.l pr,@-r15
    c.r[15] -= 4;  // 060266B2 add #-4,r15
    c.r[10] = 0xD4u;  // 060266B4 mov.w 0x0602671A,r10
    c.r[10] += c.r[14];  // 060266B6 add r14,r10
    c.r[13] = 0x06089278u;  // 060266B8 mov.l 0x0602672C,r13
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[10] + 14);  // 060266BA mov.w @(14,r10),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060266BC tst r0,r0
    if (c.t) { goto L_060266C4; }  // 060266BE bt 0x060266C4
    c.r[0] = 0x0u; goto L_0602680E;  // 060266C0 bra 0x0602680E ; mov #0,r0
L_060266C4:
    c.r[0] = 0x5Cu;  // 060266C4 mov #92,r0
    c.r[8] = 0x2Bu;  // 060266C6 mov #43,r8
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060266C8 mov.b @(r0,r14),r3
    c.r[11] = 0x3u;  // 060266CA mov #3,r11
    st8(c.r[15], c.r[3]);  // 060266CC mov.b r3,@r15
    c.r[12] = 0x6u;  // 060266CE mov #6,r12
    c.r[9] = (uint32_t)(int8_t)ld8(c.r[15]);  // 060266D0 mov.b @r15,r9
L_060266D2:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060266D2 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 060266D4 cmp/pl r3
    if (!c.t) { goto L_06026738; }  // 060266D6 bf 0x06026738
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 2);  // 060266D8 mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060266DA tst #4,r0
    if (c.t) { goto L_06026738; }  // 060266DC bt 0x06026738
    c.r[0] = 0x62u;  // 060266DE mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 060266E0 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060266E2 tst r3,r3
    if (!c.t) { goto L_06026738; }  // 060266E4 bf 0x06026738
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 7);  // 060266E6 mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060266E8 tst #16,r0
    if (!c.t) { goto L_06026738; }  // 060266EA bf 0x06026738
    c.r[3] = 0x06018D5Eu;  // 060266EC mov.l 0x06026730,r3
    c.r[5] = c.r[13];  // 060266EE mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060266F4u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060266F4u); }  // 060266F0 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060266F4 tst r0,r0
    if (c.t) { goto L_06026738; }  // 060266F6 bt 0x06026738
    c.r[3] = 0x06018DB4u;  // 060266F8 mov.l 0x06026734,r3
    c.r[7] = 0x30u;  // 060266FA mov #48,r7
    c.r[6] = 0x10u;  // 060266FC mov #16,r6
    c.r[5] = c.r[13];  // 060266FE mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06026704u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06026704u); }  // 06026700 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06026704 tst r0,r0
    if (c.t) { goto L_06026738; }  // 06026706 bt 0x06026738
    c.r[0] = 0x7Eu;  // 06026708 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0602670A mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602670C mov #76,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602670E mov.w r11,@(r0,r14)
    c.r[0] = c.r[9];  // 06026710 mov r9,r0
    st16(c.r[10] + 12, c.r[0]);  // 06026712 mov.w r0,@(12,r10)
    c.r[0] = 0x1u; goto L_0602680E;  // 06026714 bra 0x0602680E ; mov #1,r0
L_06026738:
    c.r[3] = 0x114u;  // 06026738 mov.w 0x06026822,r3
    c.r[8] -= 1;  // 0602673A add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 0602673C cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { SH2_POLL(c); goto L_060266D2; } }  // 0602673E bt/s 0x060266D2 ; add r3,r13
    c.r[0] = 0x5Cu;  // 06026742 mov #92,r0
    c.r[13] = 0x06089278u;  // 06026744 mov.l 0x06026824,r13
    c.r[1] = 0x5Cu;  // 06026746 mov #92,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06026748 mov.b @(r0,r14),r0
    c.r[8] = 0x2Bu;  // 0602674A mov #43,r8
    c.r[0] += 1;  // 0602674C add #1,r0
    c.r[0] &= 0x3u;  // 0602674E and #3,r0
    c.r[1] += c.r[14];  // 06026750 add r14,r1
    st8(c.r[1], c.r[0]);  // 06026752 mov.b r0,@r1
L_06026754:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 06026754 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 06026756 cmp/pl r3
    if (!c.t) { goto L_0602679A; }  // 06026758 bf 0x0602679A
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 2);  // 0602675A mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0602675C tst #4,r0
    if (c.t) { goto L_0602679A; }  // 0602675E bt 0x0602679A
    c.r[0] = 0x62u;  // 06026760 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06026762 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06026764 tst r3,r3
    if (!c.t) { goto L_0602679A; }  // 06026766 bf 0x0602679A
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 7);  // 06026768 mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0602676A tst #16,r0
    if (!c.t) { goto L_0602679A; }  // 0602676C bf 0x0602679A
    c.r[5] = c.r[13];  // 0602676E mov r13,r5
    c.r[3] = 0x06018D5Eu;  // 06026770 mov.l 0x06026828,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06026776u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06026776u); }  // 06026772 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06026776 tst r0,r0
    if (c.t) { goto L_0602679A; }  // 06026778 bt 0x0602679A
    c.r[7] = 0x30u;  // 0602677A mov #48,r7
    c.r[3] = 0x06018DB4u;  // 0602677C mov.l 0x0602682C,r3
    c.r[6] = 0x10u;  // 0602677E mov #16,r6
    c.r[5] = c.r[13];  // 06026780 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06026786u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06026786u); }  // 06026782 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06026786 tst r0,r0
    if (c.t) { goto L_0602679A; }  // 06026788 bt 0x0602679A
    c.r[0] = 0x7Eu;  // 0602678A mov #126,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0602678C mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602678E mov #76,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 06026790 mov.w r11,@(r0,r14)
    c.r[0] = c.r[9];  // 06026792 mov r9,r0
    st16(c.r[10] + 12, c.r[0]);  // 06026794 mov.w r0,@(12,r10)
    c.r[0] = 0x1u; goto L_0602680E;  // 06026796 bra 0x0602680E ; mov #1,r0
L_0602679A:
    c.r[8] -= 1;  // 0602679A add #-1,r8
    c.r[3] = 0x114u;  // 0602679C mov.w 0x06026822,r3
    c.t = (int32_t)c.r[8] > 0;  // 0602679E cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { SH2_POLL(c); goto L_06026754; } }  // 060267A0 bt/s 0x06026754 ; add r3,r13
    c.r[13] = 0x06089278u;  // 060267A4 mov.l 0x06026824,r13
    c.r[0] = 0x5Cu;  // 060267A6 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060267A8 mov.b @(r0,r14),r0
    c.r[1] = 0x5Cu;  // 060267AA mov #92,r1
    c.r[0] -= 2;  // 060267AC add #-2,r0
    c.r[0] &= 0x3u;  // 060267AE and #3,r0
    c.r[1] += c.r[14];  // 060267B0 add r14,r1
    c.r[8] = 0x2Bu;  // 060267B2 mov #43,r8
    st8(c.r[1], c.r[0]);  // 060267B4 mov.b r0,@r1
L_060267B6:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[13]);  // 060267B6 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 060267B8 cmp/pl r3
    if (!c.t) { goto L_060267FC; }  // 060267BA bf 0x060267FC
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 2);  // 060267BC mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060267BE tst #4,r0
    if (c.t) { goto L_060267FC; }  // 060267C0 bt 0x060267FC
    c.r[0] = 0x62u;  // 060267C2 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 060267C4 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060267C6 tst r3,r3
    if (!c.t) { goto L_060267FC; }  // 060267C8 bf 0x060267FC
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 7);  // 060267CA mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060267CC tst #16,r0
    if (!c.t) { goto L_060267FC; }  // 060267CE bf 0x060267FC
    c.r[3] = 0x06018D5Eu;  // 060267D0 mov.l 0x06026828,r3
    c.r[5] = c.r[13];  // 060267D2 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060267D8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060267D8u); }  // 060267D4 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060267D8 tst r0,r0
    if (c.t) { goto L_060267FC; }  // 060267DA bt 0x060267FC
    c.r[3] = 0x06018DB4u;  // 060267DC mov.l 0x0602682C,r3
    c.r[7] = 0x30u;  // 060267DE mov #48,r7
    c.r[6] = 0x10u;  // 060267E0 mov #16,r6
    c.r[5] = c.r[13];  // 060267E2 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060267E8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060267E8u); }  // 060267E4 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060267E8 tst r0,r0
    if (c.t) { goto L_060267FC; }  // 060267EA bt 0x060267FC
    c.r[0] = 0x7Eu;  // 060267EC mov #126,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 060267EE mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 060267F0 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 060267F2 mov.w r11,@(r0,r14)
    c.r[0] = c.r[9];  // 060267F4 mov r9,r0
    st16(c.r[10] + 12, c.r[0]);  // 060267F6 mov.w r0,@(12,r10)
    c.r[0] = 0x1u; goto L_0602680E;  // 060267F8 bra 0x0602680E ; mov #1,r0
L_060267FC:
    c.r[3] = 0x114u;  // 060267FC mov.w 0x06026822,r3
    c.r[8] -= 1;  // 060267FE add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 06026800 cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { SH2_POLL(c); goto L_060267B6; } }  // 06026802 bt/s 0x060267B6 ; add r3,r13
    c.r[0] = 0x5Cu;  // 06026806 mov #92,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06026808 mov.b @r15,r3
    st8(c.r[0] + c.r[14], c.r[3]);  // 0602680A mov.b r3,@(r0,r14)
    c.r[0] = 0x0u;  // 0602680C mov #0,r0
L_0602680E:
    c.r[15] += 4;  // 0602680E add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06026810 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06026812 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06026814 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06026816 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06026818 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0602681A mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0602681C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602681E rts ; mov.l @r15+,r14
}

/// @brief Executes the guest object operation beginning at PC 0x0603C99C.
/// @param c Master SH-2 state; r4-r6 provide guest inputs and r15 addresses Saturn guest stack memory.
/// @return Updates guest state and result registers through the source helper boundaries.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_013.cpp:7886. Eleven calls are polled; memory and arithmetic delay-slot effects retain source order.
inline void native_0603C99C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0603C99C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0603C99E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0603C9A0 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0603C9A2 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0603C9A4 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0603C9A6 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0603C9A8 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0603C9AA mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0603C9AC sts.l pr,@-r15
    c.r[15] -= 36;  // 0603C9AE add #-36,r15
    c.r[11] = 0xD4u;  // 0603C9B0 mov.w 0x0603C9C0,r11
    c.r[11] += c.r[13];  // 0603C9B2 add r13,r11
    c.r[14] = ld32(c.r[11] + 24);  // 0603C9B4 mov.l @(24,r11),r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0603C9B6 mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0603C9B8 cmp/eq #-1,r0
    if (c.t) { goto L_0603C9D8; }  // 0603C9BA bt 0x0603C9D8
    c.r[0] = 0x0u; goto L_0603CB16;  // 0603C9BC bra 0x0603CB16 ; mov #0,r0
L_0603C9D8:
    c.r[9] = 0x06004076u;  // 0603C9D8 mov.l 0x0603CB34,r9
    c.r[0] = 0x58u;  // 0603C9DA mov #88,r0
    c.r[4] = 0x00180000u;  // 0603C9DC mov.l 0x0603CB38,r4
    { const uint32_t x = c.r[9]; c.pr = 0x0603C9E2u; c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603C9E2u); }  // 0603C9DE jsr @r9 ; mov.w @(r0,r13),r5
    c.r[5] = c.r[0];  // 0603C9E2 mov r0,r5
    c.r[0] = 0x5Cu;  // 0603C9E4 mov #92,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0603C9E6 mov.b @(r0,r13),r3
    st8(c.r[0] + c.r[14], c.r[3]);  // 0603C9E8 mov.b r3,@(r0,r14)
    c.r[3] = 0x0601980Eu;  // 0603C9EA mov.l 0x0603CB3C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603C9F0u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603C9F0u); }  // 0603C9EC jsr @r3 ; mov r14,r4
    c.r[4] = 0x00100000u;  // 0603C9F0 mov.l 0x0603CB40,r4
    c.r[10] = c.r[15];  // 0603C9F2 mov r15,r10
    c.r[10] += 24;  // 0603C9F4 add #24,r10
    c.r[2] = c.r[10];  // 0603C9F6 mov r10,r2
    st32(c.r[15] + 8, c.r[2]);  // 0603C9F8 mov.l r2,@(8,r15)
    c.r[0] = 0x40u;  // 0603C9FA mov #64,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0603C9FC mov.l @(r0,r14),r3
    c.r[12] = 0x0u;  // 0603C9FE mov #0,r12
    st32(c.r[2], c.r[3]);  // 0603CA00 mov.l r3,@r2
    c.r[0] = 0x44u;  // 0603CA02 mov #68,r0
    c.r[2] += 4;  // 0603CA04 add #4,r2
    st32(c.r[15] + 4, c.r[2]);  // 0603CA06 mov.l r2,@(4,r15)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0603CA08 mov.l @(r0,r14),r3
    c.r[0] = 0x40u;  // 0603CA0A mov #64,r0
    st32(c.r[2], c.r[3]);  // 0603CA0C mov.l r3,@r2
    c.r[3] = c.r[10];  // 0603CA0E mov r10,r3
    st32(c.r[0] + c.r[14], c.r[12]);  // 0603CA10 mov.l r12,@(r0,r14)
    c.r[3] += 8;  // 0603CA12 add #8,r3
    c.r[0] = 0x44u;  // 0603CA14 mov #68,r0
    c.r[8] = c.r[3];  // 0603CA16 mov r3,r8
    st32(c.r[0] + c.r[14], c.r[12]);  // 0603CA18 mov.l r12,@(r0,r14)
    c.r[0] = 0x58u;  // 0603CA1A mov #88,r0
    st32(c.r[15], c.r[3]);  // 0603CA1C mov.l r3,@r15
    { const uint32_t x = c.r[9]; c.pr = 0x0603CA22u; c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CA22u); }  // 0603CA1E jsr @r9 ; mov.w @(r0,r13),r5
    st32(c.r[8], c.r[0]);  // 0603CA22 mov.l r0,@r8
    c.r[3] = 0xE000u;  // 0603CA24 mov.l 0x0603CB44,r3
    c.r[2] = ld32(c.r[11]);  // 0603CA26 mov.l @r11,r2
    c.r[1] = 0x6000u;  // 0603CA28 mov.w 0x0603CB2A,r1
    c.r[2] &= c.r[3];  // 0603CA2A and r3,r2
    c.t = c.r[2] == c.r[1];  // 0603CA2C cmp/eq r1,r2
    if (!c.t) { goto L_0603CA9E; }  // 0603CA2E bf 0x0603CA9E
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[11] + 8);  // 0603CA30 mov.w @(8,r11),r0
    c.r[5] = c.r[0];  // 0603CA32 mov r0,r5
    c.r[3] = 0xD000u;  // 0603CA34 mov.l 0x0603CB48,r3
    c.r[0] = 0x61u;  // 0603CA36 mov #97,r0
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0603CA38 mov.b @(r0,r13),r4
    c.r[4] = c.r[4] & 0xFFu;  // 0603CA3A extu.b r4,r4
    c.r[4] <<= 8;  // 0603CA3C shll8 r4
    c.r[4] <<= 2;  // 0603CA3E shll2 r4
    c.r[4] <<= 2;  // 0603CA40 shll2 r4
    { const uint32_t x = c.r[9]; c.pr = 0x0603CA46u; c.r[4] += c.r[3]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CA46u); }  // 0603CA42 jsr @r9 ; add r3,r4
    c.r[5] = c.r[0];  // 0603CA46 mov r0,r5
    c.r[2] = 0x0601980Eu;  // 0603CA48 mov.l 0x0603CB3C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0603CA4Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CA4Eu); }  // 0603CA4A jsr @r2 ; mov r14,r4
    c.r[11] = c.r[15];  // 0603CA4E mov r15,r11
    c.r[11] += 12;  // 0603CA50 add #12,r11
    c.r[0] = 0x40u;  // 0603CA52 mov #64,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0603CA54 mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 0603CA56 mov #68,r0
    st32(c.r[11], c.r[3]);  // 0603CA58 mov.l r3,@r11
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 0603CA5A mov.l @(r0,r14),r2
    st32(c.r[11] + 4, c.r[2]);  // 0603CA5C mov.l r2,@(4,r11)
    c.r[0] = 0x58u;  // 0603CA5E mov #88,r0
    st32(c.r[11] + 8, c.r[12]);  // 0603CA60 mov.l r12,@(8,r11)
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0603CA62 mov.w @(r0,r13),r3
    st32(c.r[15], c.r[3]);  // 0603CA64 mov.l r3,@r15
    c.r[0] = 0x61u;  // 0603CA66 mov #97,r0
    c.r[3] = 0x06009F44u;  // 0603CA68 mov.l 0x0603CB4C,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0603CA6A mov.b @(r0,r13),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0603CA6C extu.b r2,r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0603CA6E shlr r2
    c.r[2] += 8;  // 0603CA70 add #8,r2
    st32(c.r[15] + 4, c.r[2]);  // 0603CA72 mov.l r2,@(4,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x0603CA78u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CA78u); }  // 0603CA74 jsr @r3 ; nop
    c.r[0] &= 0x1Fu;  // 0603CA78 and #31,r0
    c.r[0] += 60;  // 0603CA7A add #60,r0
    st32(c.r[15] + 8, c.r[0]);  // 0603CA7C mov.l r0,@(8,r15)
    c.r[3] = c.r[13];  // 0603CA7E mov r13,r3
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0603CA80 mov.l r10,@-r15
    c.r[5] = c.r[13];  // 0603CA82 mov r13,r5
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0603CA84 mov.l r11,@-r15
    c.r[3] += 16;  // 0603CA86 add #16,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0603CA88 mov.l r3,@-r15
    c.r[2] = ld32(c.r[15] + 20);  // 0603CA8A mov.l @(20,r15),r2
    c.r[3] = 0x06013A86u;  // 0603CA8C mov.l 0x0603CB50,r3
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0603CA8E mov.l r2,@-r15
    c.r[7] = ld32(c.r[15] + 20);  // 0603CA90 mov.l @(20,r15),r7
    c.r[6] = ld32(c.r[15] + 16);  // 0603CA92 mov.l @(16,r15),r6
    { const uint32_t x = c.r[3]; c.pr = 0x0603CA98u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CA98u); }  // 0603CA94 jsr @r3 ; mov r14,r4
    c.r[15] += 16;  // 0603CA98 add #16,r15
    c.r[0] = 0x1u; goto L_0603CB16;  // 0603CA9A bra 0x0603CB16 ; mov #1,r0
L_0603CA9E:
    c.r[1] = c.r[14];  // 0603CA9E mov r14,r1
    c.r[0] = 0x114u;  // 0603CAA0 mov.w 0x0603CB2C,r0
    c.r[3] = 0x0606DF28u;  // 0603CAA2 mov.l 0x0603CB54,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603CAA8u; c.r[2] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CAA8u); }  // 0603CAA4 jsr @r3 ; mov r13,r2
    c.r[3] = 0x00200000u;  // 0603CAA8 mov.l 0x0603CB58,r3
    c.r[0] = c.r[12];  // 0603CAAA mov r12,r0
    c.r[5] = 0x002F3E0Cu;  // 0603CAAC mov.l 0x0603CB60,r5
    c.r[6] = 0x1u;  // 0603CAAE mov #1,r6
    c.r[2] = ld32(c.r[11]);  // 0603CAB0 mov.l @r11,r2
    c.r[2] ^= c.r[3];  // 0603CAB2 xor r3,r2
    st32(c.r[11], c.r[2]);  // 0603CAB4 mov.l r2,@r11
    st8(c.r[14] + 4, c.r[0]);  // 0603CAB6 mov.b r0,@(4,r14)
    c.r[2] = 0x002FD698u;  // 0603CAB8 mov.l 0x0603CB5C,r2
    c.r[0] = 0xA4u;  // 0603CABA mov.w 0x0603CB2E,r0
    c.r[3] = 0x0601A8B8u;  // 0603CABC mov.l 0x0603CB64,r3
    st32(c.r[0] + c.r[14], c.r[2]);  // 0603CABE mov.l r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0603CAC4u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CAC4u); }  // 0603CAC0 jsr @r3 ; mov r14,r4
    c.r[0] = 0x100u;  // 0603CAC4 mov.w 0x0603CB30,r0
    c.r[3] = 0x2u;  // 0603CAC6 mov #2,r3
    st16(c.r[14] + 2, c.r[0]);  // 0603CAC8 mov.w r0,@(2,r14)
    c.r[0] = 0x5Fu;  // 0603CACA mov #95,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 0603CACC mov.b r3,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0603CACE mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 0603CAD0 and #239,r0
    st8(c.r[14] + 7, c.r[0]);  // 0603CAD2 mov.b r0,@(7,r14)
    c.r[3] = ld32(c.r[15] + 8);  // 0603CAD4 mov.l @(8,r15),r3
    c.r[0] = 0x5Cu;  // 0603CAD6 mov #92,r0
    c.r[2] = ld32(c.r[14] + 16);  // 0603CAD8 mov.l @(16,r14),r2
    c.r[3] = ld32(c.r[3]);  // 0603CADA mov.l @r3,r3
    c.r[2] += c.r[3];  // 0603CADC add r3,r2
    st32(c.r[14] + 16, c.r[2]);  // 0603CADE mov.l r2,@(16,r14)
    c.r[1] = ld32(c.r[15] + 4);  // 0603CAE0 mov.l @(4,r15),r1
    c.r[3] = ld32(c.r[1]);  // 0603CAE2 mov.l @r1,r3
    c.r[2] = ld32(c.r[14] + 20);  // 0603CAE4 mov.l @(20,r14),r2
    c.r[2] += c.r[3];  // 0603CAE6 add r3,r2
    st32(c.r[14] + 20, c.r[2]);  // 0603CAE8 mov.l r2,@(20,r14)
    c.r[1] = ld32(c.r[15]);  // 0603CAEA mov.l @r15,r1
    c.r[2] = ld32(c.r[14] + 24);  // 0603CAEC mov.l @(24,r14),r2
    c.r[3] = ld32(c.r[1]);  // 0603CAEE mov.l @r1,r3
    c.r[2] += c.r[3];  // 0603CAF0 add r3,r2
    c.r[3] = 0x6u;  // 0603CAF2 mov #6,r3
    st32(c.r[14] + 24, c.r[2]);  // 0603CAF4 mov.l r2,@(24,r14)
    c.r[2] = 0x5u;  // 0603CAF6 mov #5,r2
    st8(c.r[0] + c.r[14], c.r[12]);  // 0603CAF8 mov.b r12,@(r0,r14)
    c.r[0] = 0x26u;  // 0603CAFA mov #38,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0603CAFC mov.w r3,@(r0,r14)
    c.r[0] = 0x28u;  // 0603CAFE mov #40,r0
    c.r[3] = 0x0600DEDCu;  // 0603CB00 mov.l 0x0603CB68,r3
    st16(c.r[0] + c.r[14], c.r[2]);  // 0603CB02 mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0603CB08u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0603CB08u); }  // 0603CB04 jsr @r3 ; mov r13,r4
    c.r[4] = 0xD4u;  // 0603CB08 mov.w 0x0603CB32,r4
    c.r[5] = c.r[12];  // 0603CB0A mov r12,r5
    c.r[4] += c.r[14];  // 0603CB0C add r14,r4
    st32(c.r[4] + 24, c.r[13]);  // 0603CB0E mov.l r13,@(24,r4)
    c.pr = 0x0603CB14u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0603C204u); SH2_RET(c, 0x0603CB14u);  // 0603CB10 bsr 0x0603C204 ; mov r14,r4
    c.r[0] = 0x1u;  // 0603CB14 mov #1,r0
L_0603CB16:
    c.r[15] += 36;  // 0603CB16 add #36,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603CB18 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0603CB1A mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0603CB1C mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0603CB1E mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0603CB20 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0603CB22 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0603CB24 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603CB26 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
