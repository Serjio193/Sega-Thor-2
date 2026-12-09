#pragma once
/**
 * @file oth2_native_game_p130_4.hpp
 * @brief Direct native Master SH-2 translations for P130 packet 4.
 *
 * Provenance: canonical numbered SaturnKit AOT sources in local `all_gen`;
 * patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * AOT instruction comments retain guest-PC provenance and explain each operation.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p130_0th2_4.hpp"

namespace thor::probe {

/// @brief Decode one bounded rectangle of packed graphics tokens.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details The routine consumes guest bytes from r4, writes paired output buffers using stack-provided row pitches, and preserves token-width, endian-swap, signed-count, and taken-backedge poll behavior.
/// Canonical source: `p_0th2_027.cpp:5915`, entry `0x06073648`; call sites translated: 0.
inline void native_06073648(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06073648 mov.l r14,@-r15
    c.r[2] = c.r[6];  // 0607364A mov r6,r2
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607364C mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607364E mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06073650 mov.l r11,@-r15
    c.r[12] = c.r[4];  // 06073652 mov r4,r12
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06073654 mov.l r10,@-r15
    c.r[12] += c.r[5];  // 06073656 add r5,r12
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06073658 mov.l r9,@-r15
    c.r[13] = c.r[12];  // 0607365A mov r12,r13
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0607365C mov.l r8,@-r15
    c.r[13] += c.r[5];  // 0607365E add r5,r13
    c.r[15] -= 16;  // 06073660 add #-16,r15
    c.r[11] = c.r[13];  // 06073662 mov r13,r11
    c.r[10] = ld32(c.r[15] + 48);  // 06073664 mov.l @(48,r15),r10
    c.r[14] = ld32(c.r[15] + 44);  // 06073666 mov.l @(44,r15),r14
    c.r[11] += c.r[5];  // 06073668 add r5,r11
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0607366A shlr r2
    c.r[5] -= c.r[2];  // 0607366C sub r2,r5
    c.r[7] >>= 2;  // 0607366E shlr2 r7
    c.r[6] >>= 2;  // 06073670 shlr2 r6
    c.r[3] = ld32(c.r[15] + 56);  // 06073672 mov.l @(56,r15),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06073674 tst r3,r3
    if (c.t) { goto L_0607367C; }  // 06073676 bt 0x0607367C
    c.r[3] = 0x0u; goto L_06073680;  // 06073678 bra 0x06073680 ; mov #0,r3
L_0607367C:
    c.r[3] = 0xFFFFFFFFu;  // 0607367C mov #-1,r3
    c.r[2] = 0x0u;  // 0607367E mov #0,r2
L_06073680:
    c.r[9] = c.r[5];  // 06073680 mov r5,r9
    c.r[9] <<= 2; goto L_0607374E;  // 06073682 bra 0x0607374E ; shll2 r9
L_06073686:
    c.r[8] = c.r[6];  // 06073686 mov r6,r8
    c.t = (int32_t)c.r[8] > 0;  // 06073688 cmp/pl r8
    if (c.t) { goto L_06073690; }  // 0607368A bt 0x06073690
    goto L_06073744;  // 0607368C bra 0x06073744 ; nop
L_06073690:
    c.t = (c.r[3] & c.r[3]) == 0;  // 06073690 tst r3,r3
    { const bool k = !c.t; c.t = c.r[2] >> 31; c.r[2] <<= 1; if (k) { goto L_060736B4; } }  // 06073692 bf/s 0x060736B4 ; shll r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 06073696 mov.b @r14+,r2
    c.r[2] <<= 8;  // 06073698 shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 0607369A mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 0607369C extu.b r5,r5
    c.r[2] |= c.r[5];  // 0607369E or r5,r2
    c.r[2] <<= 8;  // 060736A0 shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060736A2 mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060736A4 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060736A6 or r5,r2
    c.r[2] <<= 8;  // 060736A8 shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060736AA mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060736AC extu.b r5,r5
    c.r[2] |= c.r[5];  // 060736AE or r5,r2
    c.r[3] = 0x20u;  // 060736B0 mov #32,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060736B2 shll r2
L_060736B4:
    { const bool k = !c.t; c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1; if (k) { goto L_06073704; } }  // 060736B4 bf/s 0x06073704 ; mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736B8 shll2 r5
    c.r[5] += c.r[10];  // 060736BA add r10,r5
    c.r[5] = ld32(c.r[5]);  // 060736BC mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 060736BE mov.l @r5+,r1
    st32(c.r[4], c.r[1]);  // 060736C0 mov.l r1,@r4
    c.r[0] = ld32(c.r[5]);  // 060736C2 mov.l @r5,r0
    st32(c.r[12], c.r[0]);  // 060736C4 mov.l r0,@r12
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060736C6 mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736C8 shll2 r5
    c.r[5] += c.r[10];  // 060736CA add r10,r5
    c.r[5] = ld32(c.r[5]);  // 060736CC mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 060736CE mov.l @r5+,r1
    st32(c.r[4] + 4, c.r[1]);  // 060736D0 mov.l r1,@(4,r4)
    c.r[4] += 8;  // 060736D2 add #8,r4
    c.r[0] = ld32(c.r[5]);  // 060736D4 mov.l @r5,r0
    st32(c.r[12] + 4, c.r[0]);  // 060736D6 mov.l r0,@(4,r12)
    c.r[12] += 8;  // 060736D8 add #8,r12
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060736DA mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736DC shll2 r5
    c.r[5] += c.r[10];  // 060736DE add r10,r5
    c.r[5] = ld32(c.r[5]);  // 060736E0 mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 060736E2 mov.l @r5+,r1
    st32(c.r[13], c.r[1]);  // 060736E4 mov.l r1,@r13
    c.r[0] = ld32(c.r[5]);  // 060736E6 mov.l @r5,r0
    st32(c.r[11], c.r[0]);  // 060736E8 mov.l r0,@r11
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060736EA mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736EC shll2 r5
    c.r[5] += c.r[10];  // 060736EE add r10,r5
    c.r[5] = ld32(c.r[5]);  // 060736F0 mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 060736F2 mov.l @r5+,r1
    st32(c.r[13] + 4, c.r[1]);  // 060736F4 mov.l r1,@(4,r13)
    c.r[13] += 8;  // 060736F6 add #8,r13
    c.r[0] = ld32(c.r[5]);  // 060736F8 mov.l @r5,r0
    c.r[8] -= 1;  // 060736FA add #-1,r8
    c.r[3] -= 1;  // 060736FC add #-1,r3
    st32(c.r[11] + 4, c.r[0]);  // 060736FE mov.l r0,@(4,r11)
    c.r[11] += 8; goto L_0607373C;  // 06073700 bra 0x0607373C ; add #8,r11
L_06073704:
    c.r[0] = ld32(c.r[15] + 52);  // 06073704 mov.l @(52,r15),r0
    c.r[5] <<= 2;  // 06073706 shll2 r5
    c.r[5] += c.r[0];  // 06073708 add r0,r5
    c.r[5] = ld32(c.r[5]);  // 0607370A mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 0607370C mov.l @r5+,r1
    c.r[0] = c.r[1] << 16 | c.r[1] >> 16;  // 0607370E swap.w r1,r0
    c.r[1] = c.r[0] << 16 | c.r[1] >> 16;  // 06073710 xtrct r0,r1
    st32(c.r[4], c.r[1]);  // 06073712 mov.l r1,@r4
    st32(c.r[12], c.r[1]);  // 06073714 mov.l r1,@r12
    c.r[1] = c.r[0] << 16 | c.r[0] >> 16;  // 06073716 swap.w r0,r1
    c.r[0] = c.r[1] << 16 | c.r[0] >> 16;  // 06073718 xtrct r1,r0
    st32(c.r[4] + 4, c.r[0]);  // 0607371A mov.l r0,@(4,r4)
    st32(c.r[12] + 4, c.r[0]);  // 0607371C mov.l r0,@(4,r12)
    c.r[4] += 8;  // 0607371E add #8,r4
    c.r[12] += 8;  // 06073720 add #8,r12
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 06073722 mov.l @r5+,r1
    c.r[0] = c.r[1] << 16 | c.r[1] >> 16;  // 06073724 swap.w r1,r0
    c.r[1] = c.r[0] << 16 | c.r[1] >> 16;  // 06073726 xtrct r0,r1
    st32(c.r[13], c.r[1]);  // 06073728 mov.l r1,@r13
    st32(c.r[11], c.r[1]);  // 0607372A mov.l r1,@r11
    c.r[1] = c.r[0] << 16 | c.r[0] >> 16;  // 0607372C swap.w r0,r1
    c.r[0] = c.r[1] << 16 | c.r[0] >> 16;  // 0607372E xtrct r1,r0
    st32(c.r[13] + 4, c.r[0]);  // 06073730 mov.l r0,@(4,r13)
    c.r[8] -= 1;  // 06073732 add #-1,r8
    c.r[13] += 8;  // 06073734 add #8,r13
    c.r[3] -= 1;  // 06073736 add #-1,r3
    st32(c.r[11] + 4, c.r[0]);  // 06073738 mov.l r0,@(4,r11)
    c.r[11] += 8;  // 0607373A add #8,r11
L_0607373C:
    c.t = (int32_t)c.r[8] > 0;  // 0607373C cmp/pl r8
    if (!c.t) { goto L_06073744; }  // 0607373E bf 0x06073744
    SH2_POLL(c); goto L_06073690;  // 06073740 bra 0x06073690 ; nop
L_06073744:
    c.r[4] += c.r[9];  // 06073744 add r9,r4
    c.r[12] += c.r[9];  // 06073746 add r9,r12
    c.r[13] += c.r[9];  // 06073748 add r9,r13
    c.r[11] += c.r[9];  // 0607374A add r9,r11
    c.r[7] -= 1;  // 0607374C add #-1,r7
L_0607374E:
    c.t = (int32_t)c.r[7] > 0;  // 0607374E cmp/pl r7
    if (!c.t) { goto L_06073756; }  // 06073750 bf 0x06073756
    SH2_POLL(c); goto L_06073686;  // 06073752 bra 0x06073686 ; nop
L_06073756:
    c.r[15] += 16;  // 06073756 add #16,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06073758 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0607375A mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0607375C mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0607375E mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06073760 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06073762 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06073764 rts ; mov.l @r15+,r14
}

/// @brief Select and update a guest actor record from the current input and entity tables.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4/r5 provide the selection inputs; the function preserves saved guest stack aliases, status and pointer fields, signed comparisons, and the final taken-branch slot that updates r7.
/// Canonical source: `p_0th2_005.cpp:6660`, entry `0x0601BA12`; call sites translated: 0.
inline void native_0601BA12(SH2Context& c) {
    c.r[3] = 0x40u;  // 0601BA12 mov #64,r3
    c.r[2] = 0x060964A0u;  // 0601BA14 mov.l 0x0601BA30,r2
    st32(c.r[2], c.r[3]);  // 0601BA16 mov.l r3,@r2
    c.r[1] = 0x06088D14u;  // 0601BA18 mov.l 0x0601BA34,r1
    c.r[0] = 0x0609649Cu;  // 0601BA1A mov.l 0x0601BA38,r0
    st32(c.r[0], c.r[1]); goto L_0601BA3C;  // 0601BA1C bra 0x0601BA3C ; mov.l r1,@r0
L_0601BA3C:
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0601BA3C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0601BA3E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0601BA40 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0601BA42 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0601BA44 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0601BA46 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0601BA48 mov.l r8,@-r15
    c.r[15] -= 16;  // 0601BA4A add #-16,r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 0601BA4C mov.w @(16,r4),r0
    c.r[11] = c.r[0];  // 0601BA4E mov r0,r11
    c.r[0] = 0x20u;  // 0601BA50 mov #32,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0601BA52 mov.b @(r0,r4),r0
    c.r[0] += c.r[11];  // 0601BA54 add r11,r0
    st16(c.r[15] + 8, c.r[0]);  // 0601BA56 mov.w r0,@(8,r15)
    c.r[0] = 0x1Fu;  // 0601BA58 mov #31,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0601BA5A mov.b @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 20);  // 0601BA5C mov.w @(20,r4),r0
    c.r[11] += c.r[3];  // 0601BA5E add r3,r11
    c.r[13] = c.r[0];  // 0601BA60 mov r0,r13
    c.r[0] = 0x22u;  // 0601BA62 mov #34,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0601BA64 mov.b @(r0,r4),r3
    c.r[0] = 0x21u;  // 0601BA66 mov #33,r0
    c.r[3] += c.r[13];  // 0601BA68 add r13,r3
    st16(c.r[15], c.r[3]);  // 0601BA6A mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0601BA6C mov.b @(r0,r4),r2
    c.r[13] += c.r[2];  // 0601BA6E add r2,r13
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0601BA70 mov.w @(24,r4),r0
    c.r[12] = c.r[0];  // 0601BA72 mov r0,r12
    c.r[0] = 0x24u;  // 0601BA74 mov #36,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0601BA76 mov.w @(r0,r4),r0
    c.r[0] += c.r[12];  // 0601BA78 add r12,r0
    st16(c.r[15] + 4, c.r[0]);  // 0601BA7A mov.w r0,@(4,r15)
    c.r[8] = 0x060964A0u;  // 0601BA7C mov.l 0x0601BB48,r8
    c.r[0] = 0x23u;  // 0601BA7E mov #35,r0
    c.r[10] = 0x0609649Cu;  // 0601BA80 mov.l 0x0601BB4C,r10
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0601BA82 mov.b @(r0,r4),r3
    c.r[14] = ld32(c.r[8]);  // 0601BA84 mov.l @r8,r14
    c.r[12] += c.r[3];  // 0601BA86 add r3,r12
    c.r[9] = 0x114u;  // 0601BA88 mov.w 0x0601BB44,r9
    c.t = (int32_t)c.r[14] > 0;  // 0601BA8A cmp/pl r14
    { const bool k = !c.t; c.r[7] = ld32(c.r[10]); if (k) { goto L_0601BB30; } }  // 0601BA8C bf/s 0x0601BB30 ; mov.l @r10,r7
L_0601BA90:
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[7]);  // 0601BA90 mov.w @r7,r2
    c.t = (int32_t)c.r[2] > 0;  // 0601BA92 cmp/pl r2
    if (!c.t) { goto L_0601BB26; }  // 0601BA94 bf 0x0601BB26
    c.t = c.r[7] == c.r[4];  // 0601BA96 cmp/eq r4,r7
    if (c.t) { goto L_0601BB26; }  // 0601BA98 bt 0x0601BB26
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601BA9A exts.w r5,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 2);  // 0601BA9C mov.w @(2,r7),r0
    c.t = (c.r[0] & c.r[3]) == 0;  // 0601BA9E tst r3,r0
    if (c.t) { goto L_0601BB26; }  // 0601BAA0 bt 0x0601BB26
    c.r[0] = 0x62u;  // 0601BAA2 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[7]);  // 0601BAA4 mov.b @(r0,r7),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0601BAA6 tst r3,r3
    if (!c.t) { goto L_0601BB26; }  // 0601BAA8 bf 0x0601BB26
    c.t = (c.r[6] & c.r[6]) == 0;  // 0601BAAA tst r6,r6
    if (!c.t) { goto L_0601BAB4; }  // 0601BAAC bf 0x0601BAB4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[7] + 7);  // 0601BAAE mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0601BAB0 tst #1,r0
    if (!c.t) { goto L_0601BB26; }  // 0601BAB2 bf 0x0601BB26
L_0601BAB4:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 16);  // 0601BAB4 mov.w @(16,r7),r0
    c.r[3] = 0x20u;  // 0601BAB6 mov #32,r3
    st32(c.r[15] + 12, c.r[0]);  // 0601BAB8 mov.l r0,@(12,r15)
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601BABA exts.w r11,r2
    c.r[3] += c.r[7];  // 0601BABC add r7,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601BABE mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601BAC0 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0601BAC2 cmp/gt r0,r2
    if (c.t) { goto L_0601BB26; }  // 0601BAC4 bt 0x0601BB26
    c.r[3] = 0x1Fu;  // 0601BAC6 mov #31,r3
    c.r[2] = ld32(c.r[15] + 12);  // 0601BAC8 mov.l @(12,r15),r2
    c.r[3] += c.r[7];  // 0601BACA add r7,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 8);  // 0601BACC mov.w @(8,r15),r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601BACE mov.b @r3,r3
    c.r[3] += c.r[2];  // 0601BAD0 add r2,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0601BAD2 cmp/ge r3,r0
    if (!c.t) { goto L_0601BB26; }  // 0601BAD4 bf 0x0601BB26
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601BAD6 exts.w r13,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0601BAD8 mov.w @(20,r7),r0
    c.r[3] = 0x22u;  // 0601BADA mov #34,r3
    c.r[3] += c.r[7];  // 0601BADC add r7,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601BADE mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601BAE0 add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601BAE2 cmp/gt r0,r1
    if (c.t) { goto L_0601BB26; }  // 0601BAE4 bt 0x0601BB26
    c.r[2] = 0x21u;  // 0601BAE6 mov #33,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0601BAE8 mov.w @r15,r3
    c.r[2] += c.r[7];  // 0601BAEA add r7,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 20);  // 0601BAEC mov.w @(20,r7),r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0601BAEE mov.b @r2,r2
    c.r[0] += c.r[2];  // 0601BAF0 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0601BAF2 cmp/ge r0,r3
    if (!c.t) { goto L_0601BB26; }  // 0601BAF4 bf 0x0601BB26
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0601BAF6 exts.w r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 24);  // 0601BAF8 mov.w @(24,r7),r0
    c.r[3] = 0x24u;  // 0601BAFA mov #36,r3
    c.r[3] += c.r[7];  // 0601BAFC add r7,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0601BAFE mov.w @r3,r3
    c.r[0] += c.r[3];  // 0601BB00 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0601BB02 cmp/gt r0,r2
    if (c.t) { goto L_0601BB26; }  // 0601BB04 bt 0x0601BB26
    c.r[3] = 0x23u;  // 0601BB06 mov #35,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 0601BB08 mov.w @(4,r15),r0
    c.r[3] += c.r[7];  // 0601BB0A add r7,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0601BB0C mov.b @r3,r3
    c.r[2] = c.r[0];  // 0601BB0E mov r0,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[7] + 24);  // 0601BB10 mov.w @(24,r7),r0
    c.r[0] += c.r[3];  // 0601BB12 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0601BB14 cmp/ge r0,r2
    if (!c.t) { goto L_0601BB26; }  // 0601BB16 bf 0x0601BB26
    c.r[14] -= 1;  // 0601BB18 add #-1,r14
    c.r[2] = c.r[7];  // 0601BB1A mov r7,r2
    st32(c.r[8], c.r[14]);  // 0601BB1C mov.l r14,@r8
    c.r[2] += c.r[9];  // 0601BB1E add r9,r2
    st32(c.r[10], c.r[2]);  // 0601BB20 mov.l r2,@r10
    c.r[0] = c.r[7]; goto L_0601BB32;  // 0601BB22 bra 0x0601BB32 ; mov r7,r0
L_0601BB26:
    c.r[14] -= 1;  // 0601BB26 add #-1,r14
    c.r[3] = 0x114u;  // 0601BB28 mov.w 0x0601BB44,r3
    c.t = (int32_t)c.r[14] > 0;  // 0601BB2A cmp/pl r14
    { const bool k = c.t; c.r[7] += c.r[3]; if (k) { SH2_POLL(c); goto L_0601BA90; } }  // 0601BB2C bt/s 0x0601BA90 ; add r3,r7
L_0601BB30:
    c.r[0] = 0x0u;  // 0601BB30 mov #0,r0
L_0601BB32:
    c.r[15] += 16;  // 0601BB32 add #16,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0601BB34 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0601BB36 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0601BB38 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0601BB3A mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0601BB3C mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0601BB3E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601BB40 rts ; mov.l @r15+,r14
}

/// @brief Scan guest actor records and return the first matching record address.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4/r5 contain the actor and search mask; the loop reads the actor table and object fields through guest addresses, preserves both conditional branch polls, and returns zero when no record matches.
/// Canonical source: `p_0th2_023.cpp:1917`, entry `0x060627BE`; call sites translated: 0.
inline void native_060627BE(SH2Context& c) {
    c.r[5] = 0x0u;  // 060627BE mov #0,r5
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060627C0 mov.l r14,@-r15
    c.r[7] = 0x9u;  // 060627C2 mov #9,r7
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060627C4 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060627C6 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060627C8 mov.l r11,@-r15
    c.r[11] = 0x1u;  // 060627CA mov #1,r11
    c.r[12] = 0x168u;  // 060627CC mov.w 0x06062842,r12
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060627CE mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060627D0 mov.l r9,@-r15
    c.r[9] = 0x4u;  // 060627D2 mov #4,r9
    c.r[14] = 0xB4u;  // 060627D4 mov.w 0x06062844,r14
    c.r[10] = 0xD4u;  // 060627D6 mov.w 0x06062840,r10
    c.r[10] += c.r[4];  // 060627D8 add r4,r10
    c.r[6] = c.r[10];  // 060627DA mov r10,r6
    c.r[6] += 4;  // 060627DC add #4,r6
    c.r[13] = 0x5u; goto L_0606288E;  // 060627DE bra 0x0606288E ; mov #5,r13
L_060627E2:
    c.r[1] = c.r[7];  // 060627E2 mov r7,r1
    st16(c.r[6], c.r[13]);  // 060627E4 mov.w r13,@r6
    c.t = (c.r[1] & c.r[11]) == 0;  // 060627E6 tst r11,r1
    c.r[6] += 2;  // 060627E8 add #2,r6
    c.r[3] = c.r[6];  // 060627EA mov r6,r3
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_060627F4; } }  // 060627EC bt/s 0x060627F4 ; add #2,r6
    c.r[2] = 0xFFFFFFF1u; goto L_060627F6;  // 060627F0 bra 0x060627F6 ; mov #-15,r2
L_060627F4:
    c.r[2] = 0x23u;  // 060627F4 mov #35,r2
L_060627F6:
    st16(c.r[3], c.r[2]);  // 060627F6 mov.w r2,@r3
    st16(c.r[6], c.r[5]);  // 060627F8 mov.w r5,@r6
    c.r[5] += 40;  // 060627FA add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 060627FC cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_06062804; } }  // 060627FE bf/s 0x06062804 ; add #2,r6
    c.r[5] -= c.r[12];  // 06062802 sub r12,r5
L_06062804:
    st16(c.r[6], c.r[13]);  // 06062804 mov.w r13,@r6
    c.r[7] -= 1;  // 06062806 add #-1,r7
    c.r[6] += 2;  // 06062808 add #2,r6
    c.r[2] = c.r[6];  // 0606280A mov r6,r2
    c.r[1] = c.r[7];  // 0606280C mov r7,r1
    c.t = (c.r[1] & c.r[11]) == 0;  // 0606280E tst r11,r1
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_06062818; } }  // 06062810 bt/s 0x06062818 ; add #2,r6
    c.r[3] = 0xFFFFFFF1u; goto L_0606281A;  // 06062814 bra 0x0606281A ; mov #-15,r3
L_06062818:
    c.r[3] = 0x23u;  // 06062818 mov #35,r3
L_0606281A:
    st16(c.r[2], c.r[3]);  // 0606281A mov.w r3,@r2
    st16(c.r[6], c.r[5]);  // 0606281C mov.w r5,@r6
    c.r[5] += 40;  // 0606281E add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 06062820 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_06062828; } }  // 06062822 bf/s 0x06062828 ; add #2,r6
    c.r[5] -= c.r[12];  // 06062826 sub r12,r5
L_06062828:
    st16(c.r[6], c.r[13]);  // 06062828 mov.w r13,@r6
    c.r[7] -= 1;  // 0606282A add #-1,r7
    c.r[6] += 2;  // 0606282C add #2,r6
    c.r[3] = c.r[6];  // 0606282E mov r6,r3
    c.r[1] = c.r[7];  // 06062830 mov r7,r1
    c.t = (c.r[1] & c.r[11]) == 0;  // 06062832 tst r11,r1
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_06062858; } }  // 06062834 bt/s 0x06062858 ; add #2,r6
    c.r[2] = 0xFFFFFFF1u; goto L_0606285A;  // 06062838 bra 0x0606285A ; mov #-15,r2
L_06062858:
    c.r[2] = 0x23u;  // 06062858 mov #35,r2
L_0606285A:
    st16(c.r[3], c.r[2]);  // 0606285A mov.w r2,@r3
    st16(c.r[6], c.r[5]);  // 0606285C mov.w r5,@r6
    c.r[5] += 40;  // 0606285E add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 06062860 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_06062868; } }  // 06062862 bf/s 0x06062868 ; add #2,r6
    c.r[5] -= c.r[12];  // 06062866 sub r12,r5
L_06062868:
    st16(c.r[6], c.r[13]);  // 06062868 mov.w r13,@r6
    c.r[7] -= 1;  // 0606286A add #-1,r7
    c.r[6] += 2;  // 0606286C add #2,r6
    c.r[2] = c.r[6];  // 0606286E mov r6,r2
    c.r[1] = c.r[7];  // 06062870 mov r7,r1
    c.t = (c.r[1] & c.r[11]) == 0;  // 06062872 tst r11,r1
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_0606287C; } }  // 06062874 bt/s 0x0606287C ; add #2,r6
    c.r[3] = 0xFFFFFFF1u; goto L_0606287E;  // 06062878 bra 0x0606287E ; mov #-15,r3
L_0606287C:
    c.r[3] = 0x23u;  // 0606287C mov #35,r3
L_0606287E:
    st16(c.r[2], c.r[3]);  // 0606287E mov.w r3,@r2
    st16(c.r[6], c.r[5]);  // 06062880 mov.w r5,@r6
    c.r[5] += 40;  // 06062882 add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 06062884 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_0606288C; } }  // 06062886 bf/s 0x0606288C ; add #2,r6
    c.r[5] -= c.r[12];  // 0606288A sub r12,r5
L_0606288C:
    c.r[7] -= 1;  // 0606288C add #-1,r7
L_0606288E:
    c.t = (int32_t)c.r[7] > (int32_t)c.r[9];  // 0606288E cmp/gt r9,r7
    if (c.t) { SH2_POLL(c); goto L_060627E2; }  // 06062890 bt 0x060627E2
    c.t = (int32_t)c.r[7] > 0;  // 06062892 cmp/pl r7
    if (!c.t) { goto L_060628BE; }  // 06062894 bf 0x060628BE
L_06062896:
    c.r[1] = c.r[7];  // 06062896 mov r7,r1
    st16(c.r[6], c.r[13]);  // 06062898 mov.w r13,@r6
    c.t = (c.r[1] & c.r[11]) == 0;  // 0606289A tst r11,r1
    c.r[6] += 2;  // 0606289C add #2,r6
    c.r[3] = c.r[6];  // 0606289E mov r6,r3
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_060628A8; } }  // 060628A0 bt/s 0x060628A8 ; add #2,r6
    c.r[2] = 0xFFFFFFF1u; goto L_060628AA;  // 060628A4 bra 0x060628AA ; mov #-15,r2
L_060628A8:
    c.r[2] = 0x23u;  // 060628A8 mov #35,r2
L_060628AA:
    st16(c.r[3], c.r[2]);  // 060628AA mov.w r2,@r3
    st16(c.r[6], c.r[5]);  // 060628AC mov.w r5,@r6
    c.r[5] += 40;  // 060628AE add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 060628B0 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_060628B8; } }  // 060628B2 bf/s 0x060628B8 ; add #2,r6
    c.r[5] -= c.r[12];  // 060628B6 sub r12,r5
L_060628B8:
    c.r[7] -= 1;  // 060628B8 add #-1,r7
    c.t = (int32_t)c.r[7] > 0;  // 060628BA cmp/pl r7
    if (c.t) { SH2_POLL(c); goto L_06062896; }  // 060628BC bt 0x06062896
L_060628BE:
    c.r[2] = 0xFFFFFFFFu;  // 060628BE mov #-1,r2
    c.r[3] = 0x060629ACu;  // 060628C0 mov.l 0x0606295C,r3
    st16(c.r[6], c.r[2]);  // 060628C2 mov.w r2,@r6
    c.r[0] = 0xB0u;  // 060628C4 mov.w 0x06062954,r0
    st32(c.r[0] + c.r[4], c.r[3]);  // 060628C6 mov.l r3,@(r0,r4)
    c.r[2] = 0x060629E6u;  // 060628C8 mov.l 0x06062960,r2
    c.r[0] += 4;  // 060628CA add #4,r0
    st32(c.r[0] + c.r[4], c.r[2]);  // 060628CC mov.l r2,@(r0,r4)
    c.r[3] = 0x7u;  // 060628CE mov #7,r3
    st16(c.r[10], c.r[3]);  // 060628D0 mov.w r3,@r10
    c.r[0] = 0x0u;  // 060628D2 mov #0,r0
    st16(c.r[10] + 2, c.r[0]);  // 060628D4 mov.w r0,@(2,r10)
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 060628D6 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060628D8 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060628DA mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060628DC mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060628DE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060628E0 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
