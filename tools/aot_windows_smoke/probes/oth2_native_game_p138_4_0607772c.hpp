#pragma once
/**
 * @file oth2_native_game_p138_4_0607772c.hpp
 * @brief Direct native Master SH-2 translation for guest entry 0x0607772C.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest
 * memory and stack use canonical Saturn-address, big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p138_0th2_4.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x0607772C.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine guest memory effects and returns through its source PR.
/// @details Source: p_0th2_029.cpp:736. Each operation comment records its guest PC.
/// Polls, branches, delay slots and stack order are retained; helpers own MMIO effects.
inline void native_0607772C(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0607772C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607772E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06077730 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06077732 sts.l pr,@-r15
    c.r[12] = 0x06087EA4u;  // 06077734 mov.l 0x06077770,r12
    c.r[14] = 0x06087E92u;  // 06077736 mov.l 0x06077774,r14
    c.t = (c.r[4] & c.r[4]) == 0;  // 06077738 tst r4,r4
    { const bool k = !c.t; c.r[13] = 0x1u; if (k) { goto L_0607777C; } }  // 0607773A bf/s 0x0607777C ; mov #1,r13
    c.r[0] = c.r[13];  // 0607773E mov r13,r0
    c.r[1] = 0x501u;  // 06077740 mov.w 0x0607776E,r1
    c.r[3] = 0x0606EC54u;  // 06077742 mov.l 0x06077778,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077748u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077748u); }  // 06077744 jsr @r3 ; mov r12,r2
    c.r[0] = c.r[6];  // 06077748 mov r6,r0
    st16(c.r[14] + 4, c.r[0]);  // 0607774A mov.w r0,@(4,r14)
    c.r[0] = c.r[13];  // 0607774C mov r13,r0
    c.r[1] = 0x501u;  // 0607774E mov.w 0x0607776E,r1
    c.r[3] = 0x0606EC54u;  // 06077750 mov.l 0x06077778,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077756u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077756u); }  // 06077752 jsr @r3 ; mov r12,r2
    c.r[0] = c.r[7];  // 06077756 mov r7,r0
    st16(c.r[14] + 6, c.r[0]);  // 06077758 mov.w r0,@(6,r14)
    c.r[0] = c.r[13];  // 0607775A mov r13,r0
    c.r[1] = 0x501u;  // 0607775C mov.w 0x0607776E,r1
    c.r[3] = 0x0606EC54u;  // 0607775E mov.l 0x06077778,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077764u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077764u); }  // 06077760 jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 18);  // 06077764 mov.w @(18,r15),r0
    c.r[2] = c.r[0];  // 06077766 mov r0,r2
    c.r[0] = c.r[2];  // 06077768 mov r2,r0
    st16(c.r[14] + 8, c.r[0]); goto L_060777AA;  // 0607776A bra 0x060777AA ; mov.w r0,@(8,r14)
L_0607777C:
    c.r[0] = c.r[13];  // 0607777C mov r13,r0
    c.r[1] = 0x501u;  // 0607777E mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 06077780 mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077786u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077786u); }  // 06077782 jsr @r3 ; mov r12,r2
    c.r[0] = c.r[6];  // 06077786 mov r6,r0
    st16(c.r[14] + 10, c.r[0]);  // 06077788 mov.w r0,@(10,r14)
    c.r[0] = c.r[13];  // 0607778A mov r13,r0
    c.r[1] = 0x501u;  // 0607778C mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 0607778E mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077794u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077794u); }  // 06077790 jsr @r3 ; mov r12,r2
    c.r[0] = c.r[7];  // 06077794 mov r7,r0
    st16(c.r[14] + 12, c.r[0]);  // 06077796 mov.w r0,@(12,r14)
    c.r[0] = c.r[13];  // 06077798 mov r13,r0
    c.r[1] = 0x501u;  // 0607779A mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 0607779C mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060777A2u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x060777A2u); }  // 0607779E jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 18);  // 060777A2 mov.w @(18,r15),r0
    c.r[2] = c.r[0];  // 060777A4 mov r0,r2
    c.r[0] = c.r[2];  // 060777A6 mov r2,r0
    st16(c.r[14] + 14, c.r[0]);  // 060777A8 mov.w r0,@(14,r14)
L_060777AA:
    c.r[3] = 0x100u;  // 060777AA mov.w 0x060778A6,r3
    c.r[3] &= c.r[5];  // 060777AC and r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060777AE tst r3,r3
    if (c.t) { goto L_060777EA; }  // 060777B0 bt 0x060777EA
    c.r[6] = 0xFFBFu;  // 060777B2 mov.l 0x060778AC,r6
    c.r[0] = c.r[13];  // 060777B4 mov r13,r0
    c.r[1] = 0x501u;  // 060777B6 mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 060777B8 mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060777BEu; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x060777BEu); }  // 060777BA jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 060777BE mov.w @r14,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060777C0 extu.w r0,r0
    c.r[0] &= c.r[6];  // 060777C2 and r6,r0
    c.r[0] |= 0x40u;  // 060777C4 or #64,r0
    st16(c.r[14], c.r[0]);  // 060777C6 mov.w r0,@r14
    c.r[0] = c.r[13];  // 060777C8 mov r13,r0
    c.r[1] = 0x501u;  // 060777CA mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 060777CC mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060777D2u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x060777D2u); }  // 060777CE jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 060777D2 mov.w @(2,r14),r0
    c.r[2] = c.r[0];  // 060777D4 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060777D6 extu.w r2,r2
    c.r[2] &= c.r[6];  // 060777D8 and r6,r2
    c.r[3] = c.r[4];  // 060777DA mov r4,r3
    c.r[3] <<= 2;  // 060777DC shll2 r3
    c.r[3] <<= 2;  // 060777DE shll2 r3
    c.r[3] <<= 2;  // 060777E0 shll2 r3
    c.r[2] |= c.r[3];  // 060777E2 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060777E4 extu.w r2,r2
    c.r[0] = c.r[2];  // 060777E6 mov r2,r0
    st16(c.r[14] + 2, c.r[0]);  // 060777E8 mov.w r0,@(2,r14)
L_060777EA:
    c.r[3] = 0x4u;  // 060777EA mov #4,r3
    c.r[3] &= c.r[5];  // 060777EC and r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060777EE tst r3,r3
    if (c.t) { goto L_06077822; }  // 060777F0 bt 0x06077822
    c.r[6] = 0xFFFEu;  // 060777F2 mov.l 0x060778B0,r6
    c.r[0] = c.r[13];  // 060777F4 mov r13,r0
    c.r[1] = 0x501u;  // 060777F6 mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 060777F8 mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060777FEu; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x060777FEu); }  // 060777FA jsr @r3 ; mov r12,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 060777FE mov.w @r14,r2
    c.r[0] = c.r[13];  // 06077800 mov r13,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077802 extu.w r2,r2
    c.r[2] &= c.r[6];  // 06077804 and r6,r2
    c.r[2] |= c.r[13];  // 06077806 or r13,r2
    st16(c.r[14], c.r[2]);  // 06077808 mov.w r2,@r14
    c.r[1] = 0x501u;  // 0607780A mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 0607780C mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077812u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077812u); }  // 0607780E jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06077812 mov.w @(2,r14),r0
    c.r[2] = c.r[0];  // 06077814 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077816 extu.w r2,r2
    c.r[2] &= c.r[6];  // 06077818 and r6,r2
    c.r[2] |= c.r[4];  // 0607781A or r4,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607781C extu.w r2,r2
    c.r[0] = c.r[2];  // 0607781E mov r2,r0
    st16(c.r[14] + 2, c.r[0]);  // 06077820 mov.w r0,@(2,r14)
L_06077822:
    c.r[3] = 0x8u;  // 06077822 mov #8,r3
    c.r[3] &= c.r[5];  // 06077824 and r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06077826 tst r3,r3
    if (c.t) { goto L_0607785E; }  // 06077828 bt 0x0607785E
    c.r[6] = 0xFFFDu;  // 0607782A mov.l 0x060778B4,r6
    c.r[0] = c.r[13];  // 0607782C mov r13,r0
    c.r[1] = 0x501u;  // 0607782E mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 06077830 mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077836u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077836u); }  // 06077832 jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06077836 mov.w @r14,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06077838 extu.w r0,r0
    c.r[0] &= c.r[6];  // 0607783A and r6,r0
    c.r[0] |= 0x2u;  // 0607783C or #2,r0
    st16(c.r[14], c.r[0]);  // 0607783E mov.w r0,@r14
    c.r[0] = c.r[13];  // 06077840 mov r13,r0
    c.r[1] = 0x501u;  // 06077842 mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 06077844 mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607784Au; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0607784Au); }  // 06077846 jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0607784A mov.w @(2,r14),r0
    c.r[3] = c.r[4];  // 0607784C mov r4,r3
    c.r[2] = c.r[0];  // 0607784E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077850 extu.w r2,r2
    c.r[2] &= c.r[6];  // 06077852 and r6,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06077854 shll r3
    c.r[2] |= c.r[3];  // 06077856 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077858 extu.w r2,r2
    c.r[0] = c.r[2];  // 0607785A mov r2,r0
    st16(c.r[14] + 2, c.r[0]);  // 0607785C mov.w r0,@(2,r14)
L_0607785E:
    c.r[3] = 0x10u;  // 0607785E mov #16,r3
    c.r[3] &= c.r[5];  // 06077860 and r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06077862 tst r3,r3
    if (c.t) { goto L_0607789A; }  // 06077864 bt 0x0607789A
    c.r[6] = 0xFFFBu;  // 06077866 mov.l 0x060778B8,r6
    c.r[0] = c.r[13];  // 06077868 mov r13,r0
    c.r[1] = 0x501u;  // 0607786A mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 0607786C mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077872u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077872u); }  // 0607786E jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06077872 mov.w @r14,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06077874 extu.w r0,r0
    c.r[0] &= c.r[6];  // 06077876 and r6,r0
    c.r[0] |= 0x4u;  // 06077878 or #4,r0
    st16(c.r[14], c.r[0]);  // 0607787A mov.w r0,@r14
    c.r[0] = c.r[13];  // 0607787C mov r13,r0
    c.r[1] = 0x501u;  // 0607787E mov.w 0x060778A4,r1
    c.r[3] = 0x0606EC54u;  // 06077880 mov.l 0x060778A8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077886u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077886u); }  // 06077882 jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06077886 mov.w @(2,r14),r0
    c.r[2] = c.r[0];  // 06077888 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607788A extu.w r2,r2
    c.r[2] &= c.r[6];  // 0607788C and r6,r2
    c.r[3] = c.r[4];  // 0607788E mov r4,r3
    c.r[3] <<= 2;  // 06077890 shll2 r3
    c.r[2] |= c.r[3];  // 06077892 or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077894 extu.w r2,r2
    c.r[0] = c.r[2];  // 06077896 mov r2,r0
    st16(c.r[14] + 2, c.r[0]);  // 06077898 mov.w r0,@(2,r14)
L_0607789A:
    c.r[3] = 0x20u;  // 0607789A mov #32,r3
    c.r[3] &= c.r[5];  // 0607789C and r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0607789E tst r3,r3
    goto L_060778BC;  // 060778A0 bra 0x060778BC ; nop
L_060778BC:
    if (c.t) { goto L_060778F4; }  // 060778BC bt 0x060778F4
    c.r[6] = 0xFFF7u;  // 060778BE mov.l 0x0607793C,r6
    c.r[0] = c.r[13];  // 060778C0 mov r13,r0
    c.r[1] = 0x501u;  // 060778C2 mov.w 0x06077938,r1
    c.r[3] = 0x0606EC54u;  // 060778C4 mov.l 0x06077940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060778CAu; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x060778CAu); }  // 060778C6 jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 060778CA mov.w @r14,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060778CC extu.w r0,r0
    c.r[0] &= c.r[6];  // 060778CE and r6,r0
    c.r[0] |= 0x8u;  // 060778D0 or #8,r0
    st16(c.r[14], c.r[0]);  // 060778D2 mov.w r0,@r14
    c.r[0] = c.r[13];  // 060778D4 mov r13,r0
    c.r[1] = 0x501u;  // 060778D6 mov.w 0x06077938,r1
    c.r[3] = 0x0606EC54u;  // 060778D8 mov.l 0x06077940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060778DEu; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x060778DEu); }  // 060778DA jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 060778DE mov.w @(2,r14),r0
    c.r[3] = c.r[4];  // 060778E0 mov r4,r3
    c.r[2] = c.r[0];  // 060778E2 mov r0,r2
    c.r[3] <<= 2;  // 060778E4 shll2 r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 060778E6 extu.w r2,r2
    c.r[2] &= c.r[6];  // 060778E8 and r6,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060778EA shll r3
    c.r[2] |= c.r[3];  // 060778EC or r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060778EE extu.w r2,r2
    c.r[0] = c.r[2];  // 060778F0 mov r2,r0
    st16(c.r[14] + 2, c.r[0]);  // 060778F2 mov.w r0,@(2,r14)
L_060778F4:
    c.r[5] &= c.r[13];  // 060778F4 and r13,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 060778F6 tst r5,r5
    if (c.t) { goto L_0607792E; }  // 060778F8 bt 0x0607792E
    c.r[5] = 0xFFEFu;  // 060778FA mov.l 0x06077944,r5
    c.r[0] = c.r[13];  // 060778FC mov r13,r0
    c.r[1] = 0x501u;  // 060778FE mov.w 0x06077938,r1
    c.r[3] = 0x0606EC54u;  // 06077900 mov.l 0x06077940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077906u; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06077906u); }  // 06077902 jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06077906 mov.w @r14,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06077908 extu.w r0,r0
    c.r[0] &= c.r[5];  // 0607790A and r5,r0
    c.r[0] |= 0x10u;  // 0607790C or #16,r0
    st16(c.r[14], c.r[0]);  // 0607790E mov.w r0,@r14
    c.r[0] = c.r[13];  // 06077910 mov r13,r0
    c.r[1] = 0x501u;  // 06077912 mov.w 0x06077938,r1
    c.r[3] = 0x0606EC54u;  // 06077914 mov.l 0x06077940,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607791Au; c.r[2] = c.r[12]; SH2_POLL(c); if (x == 0x0606EC54u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0607791Au); }  // 06077916 jsr @r3 ; mov r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0607791A mov.w @(2,r14),r0
    c.r[2] = c.r[0];  // 0607791C mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607791E extu.w r2,r2
    c.r[2] &= c.r[5];  // 06077920 and r5,r2
    c.r[4] <<= 2;  // 06077922 shll2 r4
    c.r[4] <<= 2;  // 06077924 shll2 r4
    c.r[2] |= c.r[4];  // 06077926 or r4,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077928 extu.w r2,r2
    c.r[0] = c.r[2];  // 0607792A mov r2,r0
    st16(c.r[14] + 2, c.r[0]);  // 0607792C mov.w r0,@(2,r14)
L_0607792E:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607792E lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06077930 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06077932 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06077934 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
