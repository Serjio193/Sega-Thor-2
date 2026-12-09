#pragma once
/**
 * @file oth2_native_game_p130_3.hpp
 * @brief Direct native Master SH-2 translations for P130 packet 3.
 *
 * Provenance: canonical numbered SaturnKit AOT sources in local `all_gen`;
 * patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * AOT instruction comments retain guest-PC provenance and explain each operation.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p130_0th2_3.hpp"

namespace thor::probe {

/// @brief Shift the recent input history and detect matching directional sequences.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4 carries input bits and r6 the guest result pointer; the routine reads ring state at 0x06094F38..0x06094F44 and pattern data at 0x06082414/0x06082404, preserving signed byte/halfword tests and delay-slot updates.
/// Canonical source: `p_0th2_003.cpp:4304`, entry `0x06012C00`; call sites translated: 0.
inline void native_06012C00(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06012C00 mov.l r14,@-r15
    c.r[6] = 0x0u;  // 06012C02 mov #0,r6
    c.r[3] = 0x06094F44u;  // 06012C04 mov.l 0x06012DE0,r3
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06012C06 exts.b r4,r0
    c.r[2] = 0x06094F40u;  // 06012C08 mov.l 0x06012DE4,r2
    c.t = (c.r[0] & 0x1u) == 0;  // 06012C0A tst #1,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06012C0C mov.l r13,@-r15
    c.r[13] = c.r[6];  // 06012C0E mov r6,r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06012C10 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06012C12 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06012C14 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06012C16 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06012C18 mov.l r8,@-r15
    c.r[15] -= 8;  // 06012C1A add #-8,r15
    c.r[1] = 0x06094F42u;  // 06012C1C mov.l 0x06012DE8,r1
    c.r[12] = ld32(c.r[3]);  // 06012C1E mov.l @r3,r12
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[2]);  // 06012C20 mov.w @r2,r7
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[1]);  // 06012C22 mov.w @r1,r5
    { const bool k = c.t; c.r[14] = c.r[6]; if (k) { goto L_06012C30; } }  // 06012C24 bt/s 0x06012C30 ; mov r6,r14
    c.r[0] = 0x1u;  // 06012C28 mov #1,r0
    st16(c.r[15] + 4, c.r[0]);  // 06012C2A mov.w r0,@(4,r15)
    c.r[8] = 0x2u; goto L_06012C36;  // 06012C2C bra 0x06012C36 ; mov #2,r8
L_06012C30:
    c.r[0] = 0x4u;  // 06012C30 mov #4,r0
    c.r[8] = 0x8u;  // 06012C32 mov #8,r8
    st16(c.r[15] + 4, c.r[0]);  // 06012C34 mov.w r0,@(4,r15)
L_06012C36:
    c.r[4] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06012C36 exts.b r4,r4
    c.r[2] = 0x06082414u;  // 06012C38 mov.l 0x06012DEC,r2
    c.r[4] <<= 2;  // 06012C3A shll2 r4
    c.r[9] = 0x06094F38u;  // 06012C3C mov.l 0x06012DF0,r9
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06012C3E shll r4
    c.r[2] += c.r[4];  // 06012C40 add r4,r2
    st32(c.r[15], c.r[2]);  // 06012C42 mov.l r2,@r15
    goto L_06012C98;  // 06012C44 bra 0x06012C98 ; nop
L_06012C48:
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 06012C48 exts.w r7,r10
    c.r[10] <<= 2;  // 06012C4A shll2 r10
    c.r[10] += c.r[12];  // 06012C4C add r12,r10
    c.r[0] = 0x2u;  // 06012C4E mov #2,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[10]);  // 06012C50 mov.w @(r0,r10),r0
    c.r[0] &= 0xFu;  // 06012C52 and #15,r0
    c.r[4] = c.r[0];  // 06012C54 mov r0,r4
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06012C56 exts.w r4,r11
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 4);  // 06012C58 mov.w @(4,r15),r0
    c.t = c.r[11] == c.r[0];  // 06012C5A cmp/eq r0,r11
    if (c.t) { goto L_06012C64; }  // 06012C5C bt 0x06012C64
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06012C5E exts.w r8,r2
    c.t = c.r[11] == c.r[2];  // 06012C60 cmp/eq r2,r11
    if (!c.t) { goto L_06012C68; }  // 06012C62 bf 0x06012C68
L_06012C64:
    c.r[0] = 0x0u; goto L_06012D40;  // 06012C64 bra 0x06012D40 ; mov #0,r0
L_06012C68:
    c.r[3] = ld32(c.r[15]);  // 06012C68 mov.l @r15,r3
    c.r[0] = c.r[7];  // 06012C6A mov r7,r0
    c.r[2] = ld32(c.r[10]);  // 06012C6C mov.l @r10,r2
    c.r[4] = 0x7Fu;  // 06012C6E mov #127,r4
    c.r[0] -= 1;  // 06012C70 add #-1,r0
    c.r[4] &= c.r[0];  // 06012C72 and r0,r4
    c.r[11] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 06012C74 exts.b r13,r11
    c.r[11] += c.r[3];  // 06012C76 add r3,r11
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[11] + 4);  // 06012C78 mov.b @(4,r11),r0
    c.r[2] >>= 16;  // 06012C7A shlr16 r2
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[11]);  // 06012C7C mov.b @r11,r1
    c.r[0] &= c.r[2];  // 06012C7E and r2,r0
    c.t = c.r[0] == c.r[1];  // 06012C80 cmp/eq r1,r0
    if (!c.t) { goto L_06012C94; }  // 06012C82 bf 0x06012C94
    c.r[13] += 1;  // 06012C84 add #1,r13
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 06012C86 exts.b r13,r0
    c.t = c.r[0] == 0x3u;  // 06012C88 cmp/eq #3,r0
    if (!c.t) { goto L_06012C94; }  // 06012C8A bf 0x06012C94
    c.r[1] = ld32(c.r[9]);  // 06012C8C mov.l @r9,r1
    c.r[1] += 6;  // 06012C8E add #6,r1
    st16(c.r[1], c.r[6]); goto L_06012CA2;  // 06012C90 bra 0x06012CA2 ; mov.w r6,@r1
L_06012C94:
    c.r[7] = c.r[4];  // 06012C94 mov r4,r7
    c.r[5] -= 1;  // 06012C96 add #-1,r5
L_06012C98:
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06012C98 exts.w r5,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06012C9A tst r2,r2
    if (!c.t) { SH2_POLL(c); goto L_06012C48; }  // 06012C9C bf 0x06012C48
    c.r[0] = 0x0u; goto L_06012D40;  // 06012C9E bra 0x06012D40 ; mov #0,r0
L_06012CA2:
    c.r[11] = c.r[4]; goto L_06012D36;  // 06012CA2 bra 0x06012D36 ; mov r4,r11
L_06012CA6:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06012CA6 exts.w r11,r0
    c.r[0] <<= 2;  // 06012CA8 shll2 r0
    c.r[8] = 0xFu;  // 06012CAA mov #15,r8
    c.r[0] = ld32(c.r[0] + c.r[12]);  // 06012CAC mov.l @(r0,r12),r0
    c.r[0] >>= 16;  // 06012CAE shlr16 r0
    c.r[8] &= c.r[0];  // 06012CB0 and r0,r8
    c.r[0] = 0x06082404u;  // 06012CB2 mov.l 0x06012DF4,r0
    c.r[8] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[8]);  // 06012CB4 mov.b @(r0,r8),r8
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[8];  // 06012CB6 exts.b r8,r13
    c.t = (int32_t)c.r[13] >= 0;  // 06012CB8 cmp/pz r13
    if (!c.t) { goto L_06012D2E; }  // 06012CBA bf 0x06012D2E
    c.r[0] = 0x1u;  // 06012CBC mov #1,r0
    c.r[0] &= c.r[13];  // 06012CBE and r13,r0
    c.t = c.r[0] == 0x1u;  // 06012CC0 cmp/eq #1,r0
    if (c.t) { goto L_06012D2E; }  // 06012CC2 bt 0x06012D2E
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[14];  // 06012CC4 exts.b r14,r0
    c.t = c.r[0] == 0x0u;  // 06012CC6 cmp/eq #0,r0
    { const bool k = c.t; c.r[7] = (uint32_t)(int32_t)(int8_t)c.r[4]; if (k) { goto L_06012CDC; } }  // 06012CC8 bt/s 0x06012CDC ; exts.b r4,r7
    c.t = c.r[0] == 0x1u;  // 06012CCC cmp/eq #1,r0
    if (c.t) { goto L_06012CE0; }  // 06012CCE bt 0x06012CE0
    c.t = c.r[0] == 0x2u;  // 06012CD0 cmp/eq #2,r0
    if (c.t) { goto L_06012D10; }  // 06012CD2 bt 0x06012D10
    c.t = c.r[0] == 0x3u;  // 06012CD4 cmp/eq #3,r0
    if (c.t) { goto L_06012D20; }  // 06012CD6 bt 0x06012D20
    goto L_06012D2E;  // 06012CD8 bra 0x06012D2E ; nop
L_06012CDC:
    c.r[4] = c.r[8]; goto L_06012CF4;  // 06012CDC bra 0x06012CF4 ; mov r8,r4
L_06012CE0:
    c.r[0] = c.r[7];  // 06012CE0 mov r7,r0
    c.r[0] += 2;  // 06012CE2 add #2,r0
    c.r[0] &= 0x7u;  // 06012CE4 and #7,r0
    c.t = c.r[0] == c.r[13];  // 06012CE6 cmp/eq r13,r0
    { const bool k = !c.t; c.r[10] = 0x2u; if (k) { goto L_06012CF8; } }  // 06012CE8 bf/s 0x06012CF8 ; mov #2,r10
    c.r[0] = c.r[4];  // 06012CEC mov r4,r0
    c.r[0] += 4;  // 06012CEE add #4,r0
    c.r[4] = 0x7u;  // 06012CF0 mov #7,r4
    c.r[4] &= c.r[0];  // 06012CF2 and r0,r4
L_06012CF4:
    c.r[14] += 1; goto L_06012D2E;  // 06012CF4 bra 0x06012D2E ; add #1,r14
L_06012CF8:
    c.r[0] = c.r[7];  // 06012CF8 mov r7,r0
    c.r[0] -= 2;  // 06012CFA add #-2,r0
    c.r[0] &= 0x7u;  // 06012CFC and #7,r0
    c.t = c.r[0] == c.r[13];  // 06012CFE cmp/eq r13,r0
    { const bool k = !c.t; c.r[10] = 0xFFFFFFFEu; if (k) { goto L_06012D2E; } }  // 06012D00 bf/s 0x06012D2E ; mov #-2,r10
    c.r[0] = c.r[4];  // 06012D04 mov r4,r0
    c.r[0] -= 4;  // 06012D06 add #-4,r0
    c.r[4] = 0x7u;  // 06012D08 mov #7,r4
    c.r[4] &= c.r[0];  // 06012D0A and r0,r4
    c.r[14] += 1; goto L_06012D2E;  // 06012D0C bra 0x06012D2E ; add #1,r14
L_06012D10:
    c.t = c.r[7] == c.r[13];  // 06012D10 cmp/eq r13,r7
    if (!c.t) { goto L_06012D2E; }  // 06012D12 bf 0x06012D2E
    c.r[0] = c.r[4];  // 06012D14 mov r4,r0
    c.r[0] += c.r[10];  // 06012D16 add r10,r0
    c.r[4] = 0x7u;  // 06012D18 mov #7,r4
    c.r[4] &= c.r[0];  // 06012D1A and r0,r4
    c.r[14] += 1; goto L_06012D2E;  // 06012D1C bra 0x06012D2E ; add #1,r14
L_06012D20:
    c.t = c.r[7] == c.r[13];  // 06012D20 cmp/eq r13,r7
    if (!c.t) { goto L_06012D2E; }  // 06012D22 bf 0x06012D2E
    c.r[3] = ld32(c.r[9]);  // 06012D24 mov.l @r9,r3
    c.r[3] += 6;  // 06012D26 add #6,r3
    st16(c.r[3], c.r[6]);  // 06012D28 mov.w r6,@r3
    c.r[0] = 0x1u; goto L_06012D40;  // 06012D2A bra 0x06012D40 ; mov #1,r0
L_06012D2E:
    c.r[0] = c.r[11];  // 06012D2E mov r11,r0
    c.r[0] -= 1;  // 06012D30 add #-1,r0
    c.r[11] = 0x7Fu;  // 06012D32 mov #127,r11
    c.r[11] &= c.r[0];  // 06012D34 and r0,r11
L_06012D36:
    c.r[5] -= 1;  // 06012D36 add #-1,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06012D38 exts.w r5,r3
    c.t = (int32_t)c.r[3] > 0;  // 06012D3A cmp/pl r3
    if (c.t) { SH2_POLL(c); goto L_06012CA6; }  // 06012D3C bt 0x06012CA6
    c.r[0] = 0x0u;  // 06012D3E mov #0,r0
L_06012D40:
    c.r[15] += 8;  // 06012D40 add #8,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06012D42 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06012D44 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06012D46 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06012D48 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06012D4A mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06012D4C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06012D4E rts ; mov.l @r15+,r14
}

/// @brief Decode and copy one run of compact graphics data into guest buffers.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4/r5 select guest source and output extents, while incoming stack arguments provide lookup tables and secondary output; big-endian guest word loads and byte-at-a-time token reads remain distinct.
/// Canonical source: `p_0th2_027.cpp:6063`, entry `0x06073768`; call sites translated: 0.
inline void native_06073768(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06073768 mov.l r14,@-r15
    c.r[2] = c.r[6];  // 0607376A mov r6,r2
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607376C mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607376E mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06073770 mov.l r11,@-r15
    c.r[12] = c.r[4];  // 06073772 mov r4,r12
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06073774 mov.l r10,@-r15
    c.r[12] += c.r[5];  // 06073776 add r5,r12
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06073778 mov.l r9,@-r15
    c.r[13] = c.r[12];  // 0607377A mov r12,r13
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0607377C mov.l r8,@-r15
    c.r[13] += c.r[5];  // 0607377E add r5,r13
    c.r[15] -= 16;  // 06073780 add #-16,r15
    c.r[11] = c.r[13];  // 06073782 mov r13,r11
    c.r[10] = ld32(c.r[15] + 48);  // 06073784 mov.l @(48,r15),r10
    c.r[14] = ld32(c.r[15] + 44);  // 06073786 mov.l @(44,r15),r14
    c.r[11] += c.r[5];  // 06073788 add r5,r11
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0607378A shlr r2
    c.r[5] -= c.r[2];  // 0607378C sub r2,r5
    c.r[7] >>= 2;  // 0607378E shlr2 r7
    c.r[6] >>= 2;  // 06073790 shlr2 r6
    c.r[3] = 0x0u;  // 06073792 mov #0,r3
    c.r[9] = c.r[5];  // 06073794 mov r5,r9
    c.r[9] <<= 2; goto L_06073896;  // 06073796 bra 0x06073896 ; shll2 r9
L_0607379A:
    c.r[8] = c.r[6];  // 0607379A mov r6,r8
    c.t = (int32_t)c.r[8] > 0;  // 0607379C cmp/pl r8
    if (c.t) { goto L_060737A4; }  // 0607379E bt 0x060737A4
    goto L_0607388C;  // 060737A0 bra 0x0607388C ; nop
L_060737A4:
    c.t = (c.r[3] & c.r[3]) == 0;  // 060737A4 tst r3,r3
    { const bool k = !c.t; c.t = c.r[2] >> 31; c.r[2] <<= 1; if (k) { goto L_060737C8; } }  // 060737A6 bf/s 0x060737C8 ; shll r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737AA mov.b @r14+,r2
    c.r[2] <<= 8;  // 060737AC shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737AE mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060737B0 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060737B2 or r5,r2
    c.r[2] <<= 8;  // 060737B4 shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737B6 mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060737B8 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060737BA or r5,r2
    c.r[2] <<= 8;  // 060737BC shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737BE mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060737C0 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060737C2 or r5,r2
    c.r[3] = 0x20u;  // 060737C4 mov #32,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060737C6 shll r2
L_060737C8:
    { const bool k = !c.t; c.r[3] -= 1; if (k) { goto L_0607387A; } }  // 060737C8 bf/s 0x0607387A ; add #-1,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060737CC tst r3,r3
    { const bool k = !c.t; c.t = c.r[2] >> 31; c.r[2] <<= 1; if (k) { goto L_060737F0; } }  // 060737CE bf/s 0x060737F0 ; shll r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737D2 mov.b @r14+,r2
    c.r[2] <<= 8;  // 060737D4 shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737D6 mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060737D8 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060737DA or r5,r2
    c.r[2] <<= 8;  // 060737DC shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737DE mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060737E0 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060737E2 or r5,r2
    c.r[2] <<= 8;  // 060737E4 shll8 r2
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 060737E6 mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060737E8 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060737EA or r5,r2
    c.r[3] = 0x20u;  // 060737EC mov #32,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060737EE shll r2
L_060737F0:
    { const bool k = !c.t; c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1; if (k) { goto L_06073840; } }  // 060737F0 bf/s 0x06073840 ; mov.b @r14+,r5
    c.r[5] <<= 2;  // 060737F4 shll2 r5
    c.r[5] += c.r[10];  // 060737F6 add r10,r5
    c.r[5] = ld32(c.r[5]);  // 060737F8 mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 060737FA mov.l @r5+,r1
    st32(c.r[4], c.r[1]);  // 060737FC mov.l r1,@r4
    c.r[0] = ld32(c.r[5]);  // 060737FE mov.l @r5,r0
    st32(c.r[12], c.r[0]);  // 06073800 mov.l r0,@r12
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 06073802 mov.b @r14+,r5
    c.r[5] <<= 2;  // 06073804 shll2 r5
    c.r[5] += c.r[10];  // 06073806 add r10,r5
    c.r[5] = ld32(c.r[5]);  // 06073808 mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 0607380A mov.l @r5+,r1
    st32(c.r[4] + 4, c.r[1]);  // 0607380C mov.l r1,@(4,r4)
    c.r[4] += 8;  // 0607380E add #8,r4
    c.r[0] = ld32(c.r[5]);  // 06073810 mov.l @r5,r0
    st32(c.r[12] + 4, c.r[0]);  // 06073812 mov.l r0,@(4,r12)
    c.r[12] += 8;  // 06073814 add #8,r12
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 06073816 mov.b @r14+,r5
    c.r[5] <<= 2;  // 06073818 shll2 r5
    c.r[5] += c.r[10];  // 0607381A add r10,r5
    c.r[5] = ld32(c.r[5]);  // 0607381C mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 0607381E mov.l @r5+,r1
    st32(c.r[13], c.r[1]);  // 06073820 mov.l r1,@r13
    c.r[0] = ld32(c.r[5]);  // 06073822 mov.l @r5,r0
    st32(c.r[11], c.r[0]);  // 06073824 mov.l r0,@r11
    c.r[5] = (uint32_t)(int8_t)ld8(c.r[14]); c.r[14] += 1;  // 06073826 mov.b @r14+,r5
    c.r[5] <<= 2;  // 06073828 shll2 r5
    c.r[5] += c.r[10];  // 0607382A add r10,r5
    c.r[5] = ld32(c.r[5]);  // 0607382C mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 0607382E mov.l @r5+,r1
    st32(c.r[13] + 4, c.r[1]);  // 06073830 mov.l r1,@(4,r13)
    c.r[13] += 8;  // 06073832 add #8,r13
    c.r[0] = ld32(c.r[5]);  // 06073834 mov.l @r5,r0
    c.r[8] -= 1;  // 06073836 add #-1,r8
    c.r[3] -= 1;  // 06073838 add #-1,r3
    st32(c.r[11] + 4, c.r[0]);  // 0607383A mov.l r0,@(4,r11)
    c.r[11] += 8; goto L_06073884;  // 0607383C bra 0x06073884 ; add #8,r11
L_06073840:
    c.r[0] = ld32(c.r[15] + 52);  // 06073840 mov.l @(52,r15),r0
    c.r[5] <<= 2;  // 06073842 shll2 r5
    c.r[5] += c.r[0];  // 06073844 add r0,r5
    c.r[5] = ld32(c.r[5]);  // 06073846 mov.l @r5,r5
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 06073848 mov.l @r5+,r1
    c.r[0] = c.r[1] << 16 | c.r[1] >> 16;  // 0607384A swap.w r1,r0
    c.r[1] = c.r[0] << 16 | c.r[1] >> 16;  // 0607384C xtrct r0,r1
    st32(c.r[4], c.r[1]);  // 0607384E mov.l r1,@r4
    st32(c.r[12], c.r[1]);  // 06073850 mov.l r1,@r12
    c.r[1] = c.r[0] << 16 | c.r[0] >> 16;  // 06073852 swap.w r0,r1
    c.r[0] = c.r[1] << 16 | c.r[0] >> 16;  // 06073854 xtrct r1,r0
    st32(c.r[4] + 4, c.r[0]);  // 06073856 mov.l r0,@(4,r4)
    st32(c.r[12] + 4, c.r[0]);  // 06073858 mov.l r0,@(4,r12)
    c.r[4] += 8;  // 0607385A add #8,r4
    c.r[12] += 8;  // 0607385C add #8,r12
    c.r[1] = ld32(c.r[5]); c.r[5] += 4;  // 0607385E mov.l @r5+,r1
    c.r[0] = c.r[1] << 16 | c.r[1] >> 16;  // 06073860 swap.w r1,r0
    c.r[1] = c.r[0] << 16 | c.r[1] >> 16;  // 06073862 xtrct r0,r1
    st32(c.r[13], c.r[1]);  // 06073864 mov.l r1,@r13
    st32(c.r[11], c.r[1]);  // 06073866 mov.l r1,@r11
    c.r[1] = c.r[0] << 16 | c.r[0] >> 16;  // 06073868 swap.w r0,r1
    c.r[0] = c.r[1] << 16 | c.r[0] >> 16;  // 0607386A xtrct r1,r0
    st32(c.r[13] + 4, c.r[0]);  // 0607386C mov.l r0,@(4,r13)
    c.r[8] -= 1;  // 0607386E add #-1,r8
    c.r[13] += 8;  // 06073870 add #8,r13
    c.r[3] -= 1;  // 06073872 add #-1,r3
    st32(c.r[11] + 4, c.r[0]);  // 06073874 mov.l r0,@(4,r11)
    c.r[11] += 8; goto L_06073884;  // 06073876 bra 0x06073884 ; add #8,r11
L_0607387A:
    c.r[4] += 8;  // 0607387A add #8,r4
    c.r[12] += 8;  // 0607387C add #8,r12
    c.r[13] += 8;  // 0607387E add #8,r13
    c.r[11] += 8;  // 06073880 add #8,r11
    c.r[8] -= 1;  // 06073882 add #-1,r8
L_06073884:
    c.t = (int32_t)c.r[8] > 0;  // 06073884 cmp/pl r8
    if (!c.t) { goto L_0607388C; }  // 06073886 bf 0x0607388C
    SH2_POLL(c); goto L_060737A4;  // 06073888 bra 0x060737A4 ; nop
L_0607388C:
    c.r[4] += c.r[9];  // 0607388C add r9,r4
    c.r[12] += c.r[9];  // 0607388E add r9,r12
    c.r[13] += c.r[9];  // 06073890 add r9,r13
    c.r[11] += c.r[9];  // 06073892 add r9,r11
    c.r[7] -= 1;  // 06073894 add #-1,r7
L_06073896:
    c.t = (int32_t)c.r[7] > 0;  // 06073896 cmp/pl r7
    if (!c.t) { goto L_0607389E; }  // 06073898 bf 0x0607389E
    SH2_POLL(c); goto L_0607379A;  // 0607389A bra 0x0607379A ; nop
L_0607389E:
    c.r[15] += 16;  // 0607389E add #16,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 060738A0 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 060738A2 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060738A4 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060738A6 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060738A8 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060738AA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060738AC rts ; mov.l @r15+,r14
}

/// @brief Update an actor record and invoke its four fixed guest helpers.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4 is the actor pointer; fields and local stack aliases are read and written in AOT order, and all four JSR slot assignments precede the matching scheduler poll.
/// Canonical source: `p_0th2_012.cpp:4579`, entry `0x06036C34`; call sites translated: 4.
inline void native_06036C34(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06036C34 mov.l r14,@-r15
    c.r[5] = 0x22u;  // 06036C36 mov #34,r5
    c.r[3] = 0xD4u;  // 06036C38 mov.w 0x06036CD4,r3
    c.r[14] = c.r[4];  // 06036C3A mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06036C3C sts.l pr,@-r15
    c.r[3] += c.r[14];  // 06036C3E add r14,r3
    c.r[15] -= 4;  // 06036C40 add #-4,r15
    st32(c.r[15], c.r[3]);  // 06036C42 mov.l r3,@r15
    c.r[3] = 0x0603528Au;  // 06036C44 mov.l 0x06036CE8,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036C4Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036C4Au, target); }  // 06036C46 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036C4A tst r0,r0
    if (c.t) { goto L_06036C58; }  // 06036C4C bt 0x06036C58
    c.r[0] = 0x1u;  // 06036C4E mov #1,r0
    c.r[15] += 4;  // 06036C50 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036C52 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036C54 rts ; mov.l @r15+,r14
L_06036C58:
    c.r[3] = 0x06018754u;  // 06036C58 mov.l 0x06036CEC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036C5Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036C5Eu, target); }  // 06036C5A jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06036C5E mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06036C60 cmp/eq #0,r0
    if (c.t) { goto L_06036C7C; }  // 06036C62 bt 0x06036C7C
    c.t = c.r[0] == 0x1u;  // 06036C64 cmp/eq #1,r0
    if (c.t) { goto L_06036C86; }  // 06036C66 bt 0x06036C86
    c.t = c.r[0] == 0x5u;  // 06036C68 cmp/eq #5,r0
    if (c.t) { goto L_06036C86; }  // 06036C6A bt 0x06036C86
    c.t = c.r[0] == 0x6u;  // 06036C6C cmp/eq #6,r0
    if (c.t) { goto L_06036C7C; }  // 06036C6E bt 0x06036C7C
    c.t = c.r[0] == 0x8u;  // 06036C70 cmp/eq #8,r0
    if (c.t) { goto L_06036C7C; }  // 06036C72 bt 0x06036C7C
    c.t = c.r[0] == 0xBu;  // 06036C74 cmp/eq #11,r0
    if (c.t) { goto L_06036C7C; }  // 06036C76 bt 0x06036C7C
    goto L_06036C90;  // 06036C78 bra 0x06036C90 ; nop
L_06036C7C:
    c.r[0] = 0x0u;  // 06036C7C mov #0,r0
    c.r[15] += 4;  // 06036C7E add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036C80 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036C82 rts ; mov.l @r15+,r14
L_06036C86:
    c.r[0] = 0xFFFFFFFFu;  // 06036C86 mov #-1,r0
    c.r[15] += 4;  // 06036C88 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036C8A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036C8C rts ; mov.l @r15+,r14
L_06036C90:
    c.r[0] = 0x8Au;  // 06036C90 mov.w 0x06036CD6,r0
    c.r[4] = 0x0u;  // 06036C92 mov #0,r4
    st32(c.r[14] + 48, c.r[4]);  // 06036C94 mov.l r4,@(48,r14)
    c.r[5] = c.r[14];  // 06036C96 mov r14,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[5]);  // 06036C98 mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06036C9A tst #4,r0
    if (c.t) { goto L_06036CA2; }  // 06036C9C bt 0x06036CA2
    c.r[5] = 0x1u; goto L_06036CA4;  // 06036C9E bra 0x06036CA4 ; mov #1,r5
L_06036CA2:
    c.r[5] = c.r[4];  // 06036CA2 mov r4,r5
L_06036CA4:
    c.r[0] = c.r[5];  // 06036CA4 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06036CA6 cmp/eq #0,r0
    if (c.t) { goto L_06036CB2; }  // 06036CA8 bt 0x06036CB2
    c.t = c.r[0] == 0x1u;  // 06036CAA cmp/eq #1,r0
    if (c.t) { goto L_06036CF0; }  // 06036CAC bt 0x06036CF0
    goto L_06036D04;  // 06036CAE bra 0x06036D04 ; nop
L_06036CB2:
    c.r[3] = ld32(c.r[15]);  // 06036CB2 mov.l @r15,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3] + 15);  // 06036CB4 mov.b @(15,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036CB6 tst r0,r0
    if (c.t) { goto L_06036CC8; }  // 06036CB8 bt 0x06036CC8
    c.r[0] = 0x8Au;  // 06036CBA mov.w 0x06036CD6,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 06036CBC mov.w r4,@(r0,r14)
    c.r[0] = 0x0u;  // 06036CBE mov #0,r0
    c.r[15] += 4;  // 06036CC0 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036CC2 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036CC4 rts ; mov.l @r15+,r14
L_06036CC8:
    st32(c.r[14] + 48, c.r[4]);  // 06036CC8 mov.l r4,@(48,r14)
    c.r[0] = 0x2u;  // 06036CCA mov #2,r0
    c.r[15] += 4;  // 06036CCC add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036CCE lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036CD0 rts ; mov.l @r15+,r14
L_06036CF0:
    c.r[2] = 0x0600B1E6u;  // 06036CF0 mov.l 0x06036D98,r2
    c.r[5] = 0x21u;  // 06036CF2 mov #33,r5
    { const uint32_t target = c.r[2]; c.pr = 0x06036CF8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036CF8u, target); }  // 06036CF4 jsr @r2 ; mov r14,r4
    c.r[6] = 0x060857BCu;  // 06036CF8 mov.l 0x06036D9C,r6
    c.r[5] = 0x27u;  // 06036CFA mov #39,r5
    c.r[3] = 0x0601BF98u;  // 06036CFC mov.l 0x06036DA0,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036D02u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036D02u, target); }  // 06036CFE jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 06036D02 mov #1,r0
L_06036D04:
    c.r[15] += 4;  // 06036D04 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036D06 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036D08 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
