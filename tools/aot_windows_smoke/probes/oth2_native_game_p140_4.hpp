#pragma once
/**
 * @file oth2_native_game_p140_4.hpp
 * @brief Direct translations for P140 packet 4 Master SH-2 entries.
 * Saturn guest pointers use the shared big-endian memory helpers; comments preserve source PCs and delay-slot order.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p140_0th2_4.hpp"
namespace thor::probe {
/// @brief Execute the exact translated guest body at PC 0x060417AC.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_014.cpp; every operation retains its source PC.
inline void native_060417AC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060417AC mov.l r14,@-r15
    c.r[0] = 0x68u;  // 060417AE mov #104,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060417B0 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 060417B2 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060417B4 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060417B6 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 060417B8 mov.w 0x0604183A,r12
    c.r[15] -= 8;  // 060417BA add #-8,r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060417BC mov.w @(r0,r14),r3
    c.r[12] += c.r[14];  // 060417BE add r14,r12
    st32(c.r[15] + 4, c.r[3]);  // 060417C0 mov.l r3,@(4,r15)
    c.pr = 0x060417C6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0604168Au); SH2_RET(c, 0x060417C6u);  // 060417C2 bsr 0x0604168A ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060417C6 exts.w r0,r0
    c.r[3] = 0x06018754u;  // 060417C8 mov.l 0x0604183C,r3
    c.r[13] = 0x0u;  // 060417CA mov #0,r13
    st32(c.r[15], c.r[0]);  // 060417CC mov.l r0,@r15
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 4);  // 060417CE mov.b @(4,r12),r0
    c.r[0] &= 0xFBu;  // 060417D0 and #251,r0
    st8(c.r[12] + 4, c.r[0]);  // 060417D2 mov.b r0,@(4,r12)
    { const uint32_t x = c.r[3]; c.pr = 0x060417D8u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018754u) native_jsr(c, c.pr, 0x06018754u); else sh2_call(c, x); SH2_RET(c, 0x060417D8u); }  // 060417D4 jsr @r3 ; mov r14,r4
    c.r[5] = c.r[0];  // 060417D8 mov r0,r5
    c.t = c.r[0] == 0x0u;  // 060417DA cmp/eq #0,r0
    if (c.t) { goto L_0604185C; }  // 060417DC bt 0x0604185C
    c.t = c.r[0] == 0x1u;  // 060417DE cmp/eq #1,r0
    if (c.t) { goto L_06041860; }  // 060417E0 bt 0x06041860
    c.t = c.r[0] == 0x5u;  // 060417E2 cmp/eq #5,r0
    if (c.t) { goto L_060417F2; }  // 060417E4 bt 0x060417F2
    c.t = c.r[0] == 0x6u;  // 060417E6 cmp/eq #6,r0
    if (c.t) { goto L_0604185C; }  // 060417E8 bt 0x0604185C
    c.t = c.r[0] == 0x8u;  // 060417EA cmp/eq #8,r0
    if (c.t) { goto L_06041850; }  // 060417EC bt 0x06041850
    goto L_06041864;  // 060417EE bra 0x06041864 ; nop
L_060417F2:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 4);  // 060417F2 mov.b @(4,r12),r0
    c.r[3] = 0x06018C30u;  // 060417F4 mov.l 0x06041840,r3
    c.r[0] &= 0xF7u;  // 060417F6 and #247,r0
    st8(c.r[12] + 4, c.r[0]);  // 060417F8 mov.b r0,@(4,r12)
    { const uint32_t x = c.r[3]; c.pr = 0x060417FEu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018C30u) native_jsr(c, c.pr, 0x06018C30u); else sh2_call(c, x); SH2_RET(c, 0x060417FEu); }  // 060417FA jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 060417FE cmp/eq #0,r0
    if (c.t) { goto L_06041836; }  // 06041800 bt 0x06041836
    c.t = c.r[0] == 0x1u;  // 06041802 cmp/eq #1,r0
    if (c.t) { goto L_06041836; }  // 06041804 bt 0x06041836
    c.t = c.r[0] == 0x2u;  // 06041806 cmp/eq #2,r0
    if (c.t) { goto L_06041836; }  // 06041808 bt 0x06041836
    c.t = c.r[0] == 0x3u;  // 0604180A cmp/eq #3,r0
    if (c.t) { goto L_0604181E; }  // 0604180C bt 0x0604181E
    c.t = c.r[0] == 0x4u;  // 0604180E cmp/eq #4,r0
    if (c.t) { goto L_06041828; }  // 06041810 bt 0x06041828
    c.t = c.r[0] == 0x5u;  // 06041812 cmp/eq #5,r0
    if (c.t) { goto L_06041836; }  // 06041814 bt 0x06041836
    c.t = c.r[0] == 0x6u;  // 06041816 cmp/eq #6,r0
    if (c.t) { goto L_06041836; }  // 06041818 bt 0x06041836
    goto L_06041836;  // 0604181A bra 0x06041836 ; nop
L_0604181E:
    c.r[2] = 0x06018AE8u;  // 0604181E mov.l 0x06041844,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06041824u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018AE8u) native_jsr(c, c.pr, 0x06018AE8u); else sh2_call(c, x); SH2_RET(c, 0x06041824u); }  // 06041820 jsr @r2 ; mov r14,r4
    goto L_06041836;  // 06041824 bra 0x06041836 ; nop
L_06041828:
    c.r[6] = 0x06085A70u;  // 06041828 mov.l 0x06041848,r6
    c.r[5] = 0x7u;  // 0604182A mov #7,r5
    c.r[2] = 0x0601BF98u;  // 0604182C mov.l 0x0604184C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06041832u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x06041832u); }  // 0604182E jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060418F8;  // 06041832 bra 0x060418F8 ; mov #1,r0
L_06041836:
    c.r[0] = 0xFFFFFFFEu; goto L_060418F8;  // 06041836 bra 0x060418F8 ; mov #-2,r0
L_06041850:
    c.r[3] = ld32(c.r[14] + 48);  // 06041850 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 06041852 cmp/pl r3
    if (!c.t) { goto L_06041858; }  // 06041854 bf 0x06041858
    st32(c.r[14] + 48, c.r[13]);  // 06041856 mov.l r13,@(48,r14)
L_06041858:
    c.r[0] = 0x8Au;  // 06041858 mov.w 0x06041882,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 0604185A mov.w r13,@(r0,r14)
L_0604185C:
    c.r[0] = 0x0u; goto L_060418F8;  // 0604185C bra 0x060418F8 ; mov #0,r0
L_06041860:
    c.r[0] = 0xFFFFFFFFu; goto L_060418F8;  // 06041860 bra 0x060418F8 ; mov #-1,r0
L_06041864:
    c.r[0] = 0x8Au;  // 06041864 mov.w 0x06041882,r0
    c.r[4] = c.r[14];  // 06041866 mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 06041868 mov.w @(r0,r4),r0
    c.t = (c.r[0] & 0x20u) == 0;  // 0604186A tst #32,r0
    if (c.t) { goto L_06041872; }  // 0604186C bt 0x06041872
    c.r[4] = 0x1u; goto L_06041874;  // 0604186E bra 0x06041874 ; mov #1,r4
L_06041872:
    c.r[4] = c.r[13];  // 06041872 mov r13,r4
L_06041874:
    c.r[0] = c.r[4];  // 06041874 mov r4,r0
    c.t = c.r[0] == 0x0u;  // 06041876 cmp/eq #0,r0
    if (c.t) { goto L_06041884; }  // 06041878 bt 0x06041884
    c.t = c.r[0] == 0x1u;  // 0604187A cmp/eq #1,r0
    if (c.t) { goto L_060418EA; }  // 0604187C bt 0x060418EA
    goto L_060418EC;  // 0604187E bra 0x060418EC ; nop
L_06041884:
    c.r[0] = c.r[5];  // 06041884 mov r5,r0
    c.r[0] -= 2;  // 06041886 add #-2,r0
    c.r[1] = 0x10u;  // 06041888 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 0604188A cmp/hs r1,r0
    if (c.t) { goto L_060418E6; }  // 0604188C bt 0x060418E6
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604188E shll r0
    c.r[1] = c.r[0];  // 06041890 mov r0,r1
    c.r[0] = 0x0604189Cu;  // 06041892 mova 0x0604189C,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 06041894 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0604189Au + c.r[0]; switch (x) { case 0x060418BCu: goto L_060418BC; case 0x060418CCu: goto L_060418CC; case 0x060418E6u: goto L_060418E6; case 0x060418D0u: goto L_060418D0; default: sh2_call(c, x); return; } }  // 06041896 braf r0 ; nop
L_060418BC:
    c.r[6] = ld32(c.r[15] + 4);  // 060418BC mov.l @(4,r15),r6
    c.r[5] = ld32(c.r[15]);  // 060418BE mov.l @r15,r5
    c.pr = 0x060418C4u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0604172Eu); SH2_RET(c, 0x060418C4u);  // 060418C0 bsr 0x0604172E ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060418C4 tst r0,r0
    if (c.t) { goto L_060418CC; }  // 060418C6 bt 0x060418CC
    c.r[0] = 0x0u; goto L_060418F8;  // 060418C8 bra 0x060418F8 ; mov #0,r0
L_060418CC:
    c.r[13] = 0x2u; goto L_060418EC;  // 060418CC bra 0x060418EC ; mov #2,r13
L_060418D0:
    c.r[5] = 0x4Eu;  // 060418D0 mov #78,r5
    c.pr = 0x060418D6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0604171Au); SH2_RET(c, 0x060418D6u);  // 060418D2 bsr 0x0604171A ; mov r14,r4
    c.r[0] = 0x6Au;  // 060418D6 mov #106,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060418D8 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060418DA tst r3,r3
    if (!c.t) { goto L_060418E2; }  // 060418DC bf 0x060418E2
    c.r[0] = 0x8Au;  // 060418DE mov.w 0x06041990,r0
    st16(c.r[0] + c.r[14], c.r[13]);  // 060418E0 mov.w r13,@(r0,r14)
L_060418E2:
    c.r[0] = 0x0u; goto L_060418F8;  // 060418E2 bra 0x060418F8 ; mov #0,r0
L_060418E6:
    goto L_060418EC;  // 060418E6 bra 0x060418EC ; nop
L_060418EA:
    c.r[13] = 0x8u;  // 060418EA mov #8,r13
L_060418EC:
    c.r[6] = 0x06085A70u;  // 060418EC mov.l 0x06041994,r6
    c.r[5] = c.r[13];  // 060418EE mov r13,r5
    c.r[3] = 0x0601BF98u;  // 060418F0 mov.l 0x06041998,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060418F6u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x060418F6u); }  // 060418F2 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 060418F6 mov #1,r0
L_060418F8:
    c.r[15] += 8;  // 060418F8 add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060418FA lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060418FC mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060418FE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06041900 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x06053E78.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_019.cpp; every operation retains its source PC.
inline void native_06053E78(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06053E78 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06053E7A mov r4,r14
    c.r[5] = 0x06088AFCu;  // 06053E7C mov.l 0x06053EBC,r5
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06053E7E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06053E80 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06053E82 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 06053E84 mov.w 0x06053EB8,r13
    c.r[15] -= 4;  // 06053E86 add #-4,r15
    c.r[13] += c.r[14];  // 06053E88 add r14,r13
    c.r[3] = ld32(c.r[13] + 20);  // 06053E8A mov.l @(20,r13),r3
    st32(c.r[15], c.r[3]);  // 06053E8C mov.l r3,@r15
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[5]);  // 06053E8E mov.w @r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06053E90 tst r3,r3
    { const bool k = !c.t; c.r[4] = c.r[14]; if (k) { goto L_06053E9E; } }  // 06053E92 bf/s 0x06053E9E ; mov r14,r4
    c.r[3] = 0x2u;  // 06053E96 mov #2,r3
    c.r[2] = 0x06088AF8u;  // 06053E98 mov.l 0x06053EC0,r2
    st32(c.r[2], c.r[4]);  // 06053E9A mov.l r4,@r2
    st16(c.r[5], c.r[3]);  // 06053E9C mov.w r3,@r5
L_06053E9E:
    c.r[12] = 0x0u;  // 06053E9E mov #0,r12
    c.r[2] = 0x06018754u;  // 06053EA0 mov.l 0x06053EC4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06053EA6u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018754u) native_jsr(c, c.pr, 0x06018754u); else sh2_call(c, x); SH2_RET(c, 0x06053EA6u); }  // 06053EA2 jsr @r2 ; mov r14,r4
    c.r[1] = 0x12u;  // 06053EA6 mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 06053EA8 cmp/hs r1,r0
    if (c.t) { goto L_06053F8A; }  // 06053EAA bt 0x06053F8A
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06053EAC shll r0
    c.r[1] = c.r[0];  // 06053EAE mov r0,r1
    c.r[0] = 0x06053EC8u;  // 06053EB0 mova 0x06053EC8,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 06053EB2 mov.w @(r0,r1),r0
    { const uint32_t x = 0x06053EB8u + c.r[0]; switch (x) { case 0x06053F88u: goto L_06053F88; case 0x06053EECu: goto L_06053EEC; case 0x06053F22u: goto L_06053F22; case 0x06053EFEu: goto L_06053EFE; case 0x06053F7Au: goto L_06053F7A; case 0x06053F8Au: goto L_06053F8A; default: sh2_call(c, x); return; } }  // 06053EB4 braf r0 ; nop
L_06053EEC:
    c.r[3] = 0x060556EEu;  // 06053EEC mov.l 0x06053FE4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053EF2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x060556EEu) native_jsr(c, c.pr, 0x060556EEu); else sh2_call(c, x); SH2_RET(c, 0x06053EF2u); }  // 06053EEE jsr @r3 ; mov r14,r4
    c.pr = 0x06053EF6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06053E10u); SH2_RET(c, 0x06053EF6u);  // 06053EF2 bsr 0x06053E10 ; mov r14,r4
    c.pr = 0x06053EFAu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06053DF4u); SH2_RET(c, 0x06053EFAu);  // 06053EF6 bsr 0x06053DF4 ; mov r14,r4
    c.r[0] = 0xFFFFFFFFu; goto L_06053FD4;  // 06053EFA bra 0x06053FD4 ; mov #-1,r0
L_06053EFE:
    c.r[1] = 0x7Cu;  // 06053EFE mov #124,r1
    st32(c.r[14] + 48, c.r[12]);  // 06053F00 mov.l r12,@(48,r14)
    c.r[1] += c.r[14];  // 06053F02 add r14,r1
    c.r[0] = 0x8Au;  // 06053F04 mov.w 0x06053FE0,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 06053F06 mov.w r12,@(r0,r14)
    c.r[3] = 0xFFF0u;  // 06053F08 mov.l 0x06053FE8,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 4);  // 06053F0A mov.w @(4,r13),r0
    c.r[0] += c.r[3];  // 06053F0C add r3,r0
    st16(c.r[1], c.r[0]);  // 06053F0E mov.w r0,@r1
    c.pr = 0x06053F14u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06053E48u); SH2_RET(c, 0x06053F14u);  // 06053F10 bsr 0x06053E48 ; mov r14,r4
    c.r[6] = 0x06085EE0u;  // 06053F14 mov.l 0x06053FEC,r6
    c.r[5] = 0xBu;  // 06053F16 mov #11,r5
    c.r[3] = 0x0601BF98u;  // 06053F18 mov.l 0x06053FF0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053F1Eu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x06053F1Eu); }  // 06053F1A jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06053FD4;  // 06053F1E bra 0x06053FD4 ; mov #1,r0
L_06053F22:
    c.r[6] = 0x48u;  // 06053F22 mov #72,r6
    c.r[2] = 0x06013924u;  // 06053F24 mov.l 0x06053FF4,r2
    c.r[5] = 0x51u;  // 06053F26 mov #81,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06053F2Cu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, 0x06013924u); else sh2_call(c, x); SH2_RET(c, 0x06053F2Cu); }  // 06053F28 jsr @r2 ; mov r14,r4
    c.r[4] = ld32(c.r[15]);  // 06053F2C mov.l @r15,r4
    c.r[0] = 0x26u;  // 06053F2E mov #38,r0
    c.r[3] = 0xD4u;  // 06053F30 mov.w 0x06053FE2,r3
    c.r[2] = 0x61u;  // 06053F32 mov #97,r2
    c.r[4] += c.r[3];  // 06053F34 add r3,r4
    c.r[2] += c.r[14];  // 06053F36 add r14,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06053F38 mov.b @r2,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06053F3A extu.b r2,r2
    c.r[1] = c.r[2];  // 06053F3C mov r2,r1
    c.r[2] <<= 2;  // 06053F3E shll2 r2
    c.r[2] += c.r[1];  // 06053F40 add r1,r2
    c.r[2] += 34;  // 06053F42 add #34,r2
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 06053F44 mov.w @(r0,r4),r1
    c.r[1] += c.r[2];  // 06053F46 add r2,r1
    st16(c.r[0] + c.r[4], c.r[1]);  // 06053F48 mov.w r1,@(r0,r4)
    c.r[4] = 0x10u;  // 06053F4A mov #16,r4
    c.r[0] = 0x63u;  // 06053F4C mov #99,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06053F4E mov.b @(r0,r14),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[4];  // 06053F50 cmp/ge r4,r2
    { const bool k = c.t; c.r[3] = 0x14u; if (k) { goto L_06053F5A; } }  // 06053F52 bt/s 0x06053F5A ; mov #20,r3
    c.r[0] = 0x63u;  // 06053F56 mov #99,r0
    st8(c.r[0] + c.r[14], c.r[4]);  // 06053F58 mov.b r4,@(r0,r14)
L_06053F5A:
    c.r[0] = 0x13u;  // 06053F5A mov #19,r0
    st8(c.r[0] + c.r[13], c.r[3]);  // 06053F5C mov.b r3,@(r0,r13)
    c.r[5] = 0x28u;  // 06053F5E mov #40,r5
    c.r[3] = 0x06052C26u;  // 06053F60 mov.l 0x06053FF8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053F66u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06052C26u) native_jsr(c, c.pr, 0x06052C26u); else sh2_call(c, x); SH2_RET(c, 0x06053F66u); }  // 06053F62 jsr @r3 ; mov r14,r4
    c.r[0] = 0x40u;  // 06053F66 mov #64,r0
    c.r[3] = 0x06055718u;  // 06053F68 mov.l 0x06053FFC,r3
    st32(c.r[14] + 48, c.r[12]);  // 06053F6A mov.l r12,@(48,r14)
    st32(c.r[0] + c.r[14], c.r[12]);  // 06053F6C mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 06053F6E mov #68,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 06053F70 mov.l r12,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06053F76u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06055718u) native_jsr(c, c.pr, 0x06055718u); else sh2_call(c, x); SH2_RET(c, 0x06053F76u); }  // 06053F72 jsr @r3 ; mov r14,r4
    goto L_06053F8A;  // 06053F76 bra 0x06053F8A ; nop
L_06053F7A:
    c.r[0] = 0x8Au;  // 06053F7A mov.w 0x06053FE0,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 06053F7C mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 06053F7E mov #106,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 06053F80 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 06053F82 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 06053F84 and #247,r0
    st8(c.r[14] + 5, c.r[0]);  // 06053F86 mov.b r0,@(5,r14)
L_06053F88:
    st32(c.r[14] + 48, c.r[12]);  // 06053F88 mov.l r12,@(48,r14)
L_06053F8A:
    c.r[0] = 0x63u;  // 06053F8A mov #99,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06053F8C mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06053F8E tst r0,r0
    if (c.t) { goto L_06053FA2; }  // 06053F90 bt 0x06053FA2
    c.r[3] = 0x060556EEu;  // 06053F92 mov.l 0x06053FE4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053F98u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x060556EEu) native_jsr(c, c.pr, 0x060556EEu); else sh2_call(c, x); SH2_RET(c, 0x06053F98u); }  // 06053F94 jsr @r3 ; mov r14,r4
    c.r[0] = 0x63u;  // 06053F98 mov #99,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06053F9A mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 06053F9C add #-1,r2
    st8(c.r[0] + c.r[14], c.r[2]); goto L_06053FB2;  // 06053F9E bra 0x06053FB2 ; mov.b r2,@(r0,r14)
L_06053FA2:
    c.r[1] = 0x7Cu;  // 06053FA2 mov #124,r1
    c.r[0] = 0x8Au;  // 06053FA4 mov.w 0x06053FE0,r0
    c.r[1] += c.r[14];  // 06053FA6 add r14,r1
    c.r[3] = 0xFFF0u;  // 06053FA8 mov.l 0x06053FE8,r3
    st16(c.r[0] + c.r[14], c.r[12]);  // 06053FAA mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 4);  // 06053FAC mov.w @(4,r13),r0
    c.r[0] += c.r[3];  // 06053FAE add r3,r0
    st16(c.r[1], c.r[0]);  // 06053FB0 mov.w r0,@r1
L_06053FB2:
    c.r[0] = 0x13u;  // 06053FB2 mov #19,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06053FB4 mov.b @(r0,r13),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06053FB6 tst r2,r2
    if (c.t) { goto L_06053FC8; }  // 06053FB8 bt 0x06053FC8
    c.r[0] = 0x13u;  // 06053FBA mov #19,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06053FBC mov.b @(r0,r13),r3
    c.r[3] -= 1;  // 06053FBE add #-1,r3
    st8(c.r[0] + c.r[13], c.r[3]);  // 06053FC0 mov.b r3,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 06053FC2 mov.b @(7,r14),r0
    c.r[0] |= 0x10u; goto L_06053FCC;  // 06053FC4 bra 0x06053FCC ; or #16,r0
L_06053FC8:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 06053FC8 mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 06053FCA and #239,r0
L_06053FCC:
    st8(c.r[14] + 7, c.r[0]);  // 06053FCC mov.b r0,@(7,r14)
    c.pr = 0x06053FD2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06053E10u); SH2_RET(c, 0x06053FD2u);  // 06053FCE bsr 0x06053E10 ; mov r14,r4
    c.r[0] = 0x0u;  // 06053FD2 mov #0,r0
L_06053FD4:
    c.r[15] += 4;  // 06053FD4 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06053FD6 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06053FD8 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06053FDA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06053FDC rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x0604D7C0.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_017.cpp; every operation retains its source PC.
inline void native_0604D7C0(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0604D7C0 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0604D7C2 mov r4,r14
    c.r[5] = 0x06088AFCu;  // 0604D7C4 mov.l 0x0604D7FC,r5
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0604D7C6 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0604D7C8 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0604D7CA sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 0604D7CC mov.w 0x0604D7F8,r13
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[5]);  // 0604D7CE mov.w @r5,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0604D7D0 tst r3,r3
    { const bool k = !c.t; c.r[13] += c.r[14]; if (k) { goto L_0604D7DE; } }  // 0604D7D2 bf/s 0x0604D7DE ; add r14,r13
    c.r[3] = 0x2u;  // 0604D7D6 mov #2,r3
    c.r[2] = 0x06088AF8u;  // 0604D7D8 mov.l 0x0604D800,r2
    st32(c.r[2], c.r[4]);  // 0604D7DA mov.l r4,@r2
    st16(c.r[5], c.r[3]);  // 0604D7DC mov.w r3,@r5
L_0604D7DE:
    c.r[12] = 0x0u;  // 0604D7DE mov #0,r12
    c.r[2] = 0x06018754u;  // 0604D7E0 mov.l 0x0604D804,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604D7E6u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018754u) native_jsr(c, c.pr, 0x06018754u); else sh2_call(c, x); SH2_RET(c, 0x0604D7E6u); }  // 0604D7E2 jsr @r2 ; mov r14,r4
    c.r[1] = 0x12u;  // 0604D7E6 mov #18,r1
    c.t = c.r[0] >= c.r[1];  // 0604D7E8 cmp/hs r1,r0
    if (c.t) { goto L_0604D8B8; }  // 0604D7EA bt 0x0604D8B8
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604D7EC shll r0
    c.r[1] = c.r[0];  // 0604D7EE mov r0,r1
    c.r[0] = 0x0604D808u;  // 0604D7F0 mova 0x0604D808,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[1]);  // 0604D7F2 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0604D7F8u + c.r[0]; switch (x) { case 0x0604D8B6u: goto L_0604D8B6; case 0x0604D82Cu: goto L_0604D82C; case 0x0604D858u: goto L_0604D858; case 0x0604D882u: goto L_0604D882; case 0x0604D8A6u: goto L_0604D8A6; case 0x0604D8B8u: goto L_0604D8B8; case 0x0604D8B4u: goto L_0604D8B4; default: sh2_call(c, x); return; } }  // 0604D7F4 braf r0 ; nop
L_0604D82C:
    c.r[3] = 0x06088B0Au;  // 0604D82C mov.l 0x0604D934,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0604D82E mov.w @r3,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0604D830 tst #1,r0
    if (c.t) { goto L_0604D84E; }  // 0604D832 bt 0x0604D84E
    c.r[0] = 0x7Cu;  // 0604D834 mov #124,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604D836 mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604D838 mov.w @(8,r13),r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 0604D83A extu.w r1,r1
    c.r[4] = c.r[0];  // 0604D83C mov r0,r4
    c.t = c.r[1] == c.r[4];  // 0604D83E cmp/eq r4,r1
    { const bool k = !c.t; c.r[0] = 0x7Cu; if (k) { goto L_0604D84A; } }  // 0604D840 bf/s 0x0604D84A ; mov #124,r0
    c.r[2] = c.r[4];  // 0604D844 mov r4,r2
    c.r[2] -= 16; goto L_0604D84C;  // 0604D846 bra 0x0604D84C ; add #-16,r2
L_0604D84A:
    c.r[2] = c.r[4];  // 0604D84A mov r4,r2
L_0604D84C:
    st16(c.r[0] + c.r[14], c.r[2]);  // 0604D84C mov.w r2,@(r0,r14)
L_0604D84E:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 14);  // 0604D84E mov.w @(14,r13),r0
    c.r[0] += 1;  // 0604D850 add #1,r0
    st16(c.r[13] + 14, c.r[0]);  // 0604D852 mov.w r0,@(14,r13)
    c.r[0] = 0xFFFFFFFFu; goto L_0604D928;  // 0604D854 bra 0x0604D928 ; mov #-1,r0
L_0604D858:
    c.r[0] = 0x40u;  // 0604D858 mov #64,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 0604D85A mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 0604D85C mov #68,r0
    st32(c.r[0] + c.r[14], c.r[12]);  // 0604D85E mov.l r12,@(r0,r14)
    st32(c.r[14] + 48, c.r[12]);  // 0604D860 mov.l r12,@(48,r14)
    c.pr = 0x0604D866u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0604D6BAu); SH2_RET(c, 0x0604D866u);  // 0604D862 bsr 0x0604D6BA ; mov r14,r4
    c.r[0] = 0x68u;  // 0604D866 mov #104,r0
    c.r[3] = 0xDC00u;  // 0604D868 mov.l 0x0604D938,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604D86A mov.w @(r0,r14),r2
    c.r[1] = ld32(c.r[13] + 24);  // 0604D86C mov.l @(24,r13),r1
    c.r[0] = 0x17u;  // 0604D86E mov #23,r0
    c.r[2] <<= 8;  // 0604D870 shll8 r2
    c.r[2] <<= 2;  // 0604D872 shll2 r2
    c.r[2] += c.r[3];  // 0604D874 add r3,r2
    c.r[1] += c.r[2];  // 0604D876 add r2,r1
    st32(c.r[13] + 24, c.r[1]);  // 0604D878 mov.l r1,@(24,r13)
    c.r[2] = 0x7u;  // 0604D87A mov #7,r2
    st8(c.r[0] + c.r[13], c.r[2]);  // 0604D87C mov.b r2,@(r0,r13)
    goto L_0604D8B6;  // 0604D87E bra 0x0604D8B6 ; nop
L_0604D882:
    c.r[1] = 0x7Cu;  // 0604D882 mov #124,r1
    c.r[2] = 0x0600B1E6u;  // 0604D884 mov.l 0x0604D940,r2
    c.r[5] = 0x48u;  // 0604D886 mov #72,r5
    st32(c.r[14] + 48, c.r[12]);  // 0604D888 mov.l r12,@(48,r14)
    c.r[1] += c.r[14];  // 0604D88A add r14,r1
    c.r[3] = 0xFFF0u;  // 0604D88C mov.l 0x0604D93C,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604D88E mov.w @(8,r13),r0
    c.r[0] += c.r[3];  // 0604D890 add r3,r0
    st16(c.r[1], c.r[0]);  // 0604D892 mov.w r0,@r1
    { const uint32_t x = c.r[2]; c.pr = 0x0604D898u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B1E6u) native_jsr(c, c.pr, 0x0600B1E6u); else sh2_call(c, x); SH2_RET(c, 0x0604D898u); }  // 0604D894 jsr @r2 ; mov r14,r4
    c.r[6] = 0x06085DD4u;  // 0604D898 mov.l 0x0604D944,r6
    c.r[5] = 0x7u;  // 0604D89A mov #7,r5
    c.r[3] = 0x0601BF98u;  // 0604D89C mov.l 0x0604D948,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0604D8A2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601BF98u) native_jsr(c, c.pr, 0x0601BF98u); else sh2_call(c, x); SH2_RET(c, 0x0604D8A2u); }  // 0604D89E jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0604D928;  // 0604D8A2 bra 0x0604D928 ; mov #1,r0
L_0604D8A6:
    c.r[0] = 0x8Au;  // 0604D8A6 mov.w 0x0604D932,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0604D8A8 mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 0604D8AA mov #106,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 0604D8AC mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0604D8AE mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0604D8B0 and #247,r0
    st8(c.r[14] + 5, c.r[0]);  // 0604D8B2 mov.b r0,@(5,r14)
L_0604D8B4:
    st32(c.r[14] + 48, c.r[12]);  // 0604D8B4 mov.l r12,@(48,r14)
L_0604D8B6:
    c.r[4] = c.r[12];  // 0604D8B6 mov r12,r4
L_0604D8B8:
    c.r[0] = 0x63u;  // 0604D8B8 mov #99,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604D8BA mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0604D8BC tst r0,r0
    if (c.t) { goto L_0604D8EC; }  // 0604D8BE bt 0x0604D8EC
    c.r[3] = 0x06088B0Au;  // 0604D8C0 mov.l 0x0604D934,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0604D8C2 mov.w @r3,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0604D8C4 tst #1,r0
    if (c.t) { goto L_0604D8E2; }  // 0604D8C6 bt 0x0604D8E2
    c.r[0] = 0x7Cu;  // 0604D8C8 mov #124,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0604D8CA mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604D8CC mov.w @(8,r13),r0
    c.r[1] = c.r[1] & 0xFFFFu;  // 0604D8CE extu.w r1,r1
    c.r[5] = c.r[0];  // 0604D8D0 mov r0,r5
    c.t = c.r[1] == c.r[5];  // 0604D8D2 cmp/eq r5,r1
    { const bool k = !c.t; c.r[0] = 0x7Cu; if (k) { goto L_0604D8DE; } }  // 0604D8D4 bf/s 0x0604D8DE ; mov #124,r0
    c.r[2] = c.r[5];  // 0604D8D8 mov r5,r2
    c.r[2] -= 16; goto L_0604D8E0;  // 0604D8DA bra 0x0604D8E0 ; add #-16,r2
L_0604D8DE:
    c.r[2] = c.r[5];  // 0604D8DE mov r5,r2
L_0604D8E0:
    st16(c.r[0] + c.r[14], c.r[2]);  // 0604D8E0 mov.w r2,@(r0,r14)
L_0604D8E2:
    c.r[0] = 0x63u;  // 0604D8E2 mov #99,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0604D8E4 mov.b @(r0,r14),r3
    c.r[3] -= 1;  // 0604D8E6 add #-1,r3
    st8(c.r[0] + c.r[14], c.r[3]); goto L_0604D8FC;  // 0604D8E8 bra 0x0604D8FC ; mov.b r3,@(r0,r14)
L_0604D8EC:
    c.r[0] = 0x8Au;  // 0604D8EC mov.w 0x0604D932,r0
    c.r[1] = 0x7Cu;  // 0604D8EE mov #124,r1
    c.r[3] = 0xFFF0u;  // 0604D8F0 mov.l 0x0604D93C,r3
    c.r[1] += c.r[14];  // 0604D8F2 add r14,r1
    st16(c.r[0] + c.r[14], c.r[12]);  // 0604D8F4 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 8);  // 0604D8F6 mov.w @(8,r13),r0
    c.r[0] += c.r[3];  // 0604D8F8 add r3,r0
    st16(c.r[1], c.r[0]);  // 0604D8FA mov.w r0,@r1
L_0604D8FC:
    c.r[0] = 0x17u;  // 0604D8FC mov #23,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0604D8FE mov.b @(r0,r13),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0604D900 cmp/pz r3
    if (!c.t) { goto L_0604D926; }  // 0604D902 bf 0x0604D926
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0604D904 mov.b @(7,r14),r0
    c.r[5] = c.r[0];  // 0604D906 mov r0,r5
    c.r[0] = 0x17u;  // 0604D908 mov #23,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0604D90A mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0604D90C tst r3,r3
    if (!c.t) { goto L_0604D916; }  // 0604D90E bf 0x0604D916
    c.r[2] = 0xFFFFFFEFu;  // 0604D910 mov #-17,r2
    c.r[5] &= c.r[2]; goto L_0604D91A;  // 0604D912 bra 0x0604D91A ; and r2,r5
L_0604D916:
    c.r[1] = 0x10u;  // 0604D916 mov #16,r1
    c.r[5] |= c.r[1];  // 0604D918 or r1,r5
L_0604D91A:
    c.r[0] = c.r[5];  // 0604D91A mov r5,r0
    st8(c.r[14] + 7, c.r[0]);  // 0604D91C mov.b r0,@(7,r14)
    c.r[0] = 0x17u;  // 0604D91E mov #23,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 0604D920 mov.b @(r0,r13),r3
    c.r[3] -= 1;  // 0604D922 add #-1,r3
    st8(c.r[0] + c.r[13], c.r[3]);  // 0604D924 mov.b r3,@(r0,r13)
L_0604D926:
    c.r[0] = c.r[4];  // 0604D926 mov r4,r0
L_0604D928:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604D928 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0604D92A mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0604D92C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604D92E rts ; mov.l @r15+,r14
}

} // namespace thor::probe
