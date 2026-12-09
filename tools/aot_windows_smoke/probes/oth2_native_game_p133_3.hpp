#pragma once
/**
 * @file oth2_native_game_p133_3.hpp
 * @brief Direct native Master SH-2 translations for P133 packet 3.
 *
 * Provenance: canonical numbered SaturnKit AOT sources in local `all_gen`;
 * patched NTSC `0TH2.BIN`, revision `thor2_ntsc_patched_fe11d2fb`.
 * The per-instruction guest PC comments retain the source instruction order.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p133_0th2_3.hpp"

namespace thor::probe {

/// @brief Copy and derive fields between guest actor records.
/// @param c Master SH-2 context; `r4` is source, `r5` destination, `r6`/`r7` are signed-byte vector pointers.
/// @details Saves `r12`-`r14` and PR, plus two guest stack arguments. New SP+27 aliases incoming SP+3 and is read as a signed byte. Helper calls retain their original PR, argument slot, and poll order. A long written at destination+24 is immediately reread as a signed halfword; Saturn big-endian memory makes that the high halfword, which is stored at destination+42.
/// Canonical source: `p_0th2_003.cpp:2159`; 103 AOT records / 116 ops, 12 calls and 12 polls.
inline void native_06011C98(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06011C98 mov.l r14,@-r15
    c.r[14] = c.r[5];  // 06011C9A mov r5,r14
    c.r[3] = 0x060146A0u;  // 06011C9C mov.l 0x06011DF4,r3
    c.r[5] = 0xFu;  // 06011C9E mov #15,r5
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06011CA0 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06011CA2 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06011CA4 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06011CA6 sts.l pr,@-r15
    c.r[15] -= 8;  // 06011CA8 add #-8,r15
    st32(c.r[15] + 4, c.r[6]);  // 06011CAA mov.l r6,@(4,r15)
    st32(c.r[15], c.r[7]);  // 06011CAC mov.l r7,@r15
    { const uint32_t target = c.r[3]; c.pr = 0x06011CB2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06011CB2u, target); }  // 06011CAE jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Au;  // 06011CB2 mov #122,r0
    c.r[3] = 0x200u;  // 06011CB4 mov.w 0x06011DF0,r3
    c.r[2] = 0x4880u;  // 06011CB6 mov.w 0x06011DEE,r2
    c.r[5] = 0x002C2ED0u;  // 06011CB8 mov.l 0x06011DF8,r5
    st16(c.r[0] + c.r[14], c.r[2]);  // 06011CBA mov.w r2,@(r0,r14)
    c.r[0] = 0x7Cu;  // 06011CBC mov #124,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06011CBE mov.w r3,@(r0,r14)
    c.r[3] = 0x060147D4u;  // 06011CC0 mov.l 0x06011DFC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06011CC6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06011CC6u, target); }  // 06011CC2 jsr @r3 ; mov r14,r4
    c.r[0] = 0x5Au;  // 06011CC6 mov #90,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011CC8 mov.w @(r0,r13),r2
    c.r[0] = 0x58u;  // 06011CCA mov #88,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 06011CCC mov.w r2,@(r0,r14)
    c.r[0] = 0x5Au;  // 06011CCE mov #90,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011CD0 mov.w @(r0,r13),r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06011CD2 mov.w r3,@(r0,r14)
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011CD4 mov.w @(r0,r13),r5
    c.r[0] = 0x26u;  // 06011CD6 mov #38,r0
    c.r[3] = 0x0600406Cu;  // 06011CD8 mov.l 0x06011E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06011CDEu; c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, 0x06011CDEu, target); }  // 06011CDA jsr @r3 ; mov.w @(r0,r14),r4
    c.r[1] = 0x26u;  // 06011CDE mov #38,r1
    c.r[3] = 0x0600406Cu;  // 06011CE0 mov.l 0x06011E00,r3
    c.r[1] += c.r[14];  // 06011CE2 add r14,r1
    st16(c.r[1], c.r[0]);  // 06011CE4 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06011CE6 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011CE8 mov.w @(r0,r13),r5
    c.r[0] = 0x28u;  // 06011CEA mov #40,r0
    { const uint32_t target = c.r[3]; c.pr = 0x06011CF0u; c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, 0x06011CF0u, target); }  // 06011CEC jsr @r3 ; mov.w @(r0,r14),r4
    c.r[12] = 0x06004076u;  // 06011CF0 mov.l 0x06011E04,r12
    c.r[1] = 0x28u;  // 06011CF2 mov #40,r1
    c.r[1] += c.r[14];  // 06011CF4 add r14,r1
    st16(c.r[1], c.r[0]);  // 06011CF6 mov.w r0,@r1
    c.r[3] = ld32(c.r[13] + 16);  // 06011CF8 mov.l @(16,r13),r3
    c.r[0] = 0x5Au;  // 06011CFA mov #90,r0
    st32(c.r[14] + 16, c.r[3]);  // 06011CFC mov.l r3,@(16,r14)
    c.r[2] = ld32(c.r[13] + 20);  // 06011CFE mov.l @(20,r13),r2
    st32(c.r[14] + 20, c.r[2]);  // 06011D00 mov.l r2,@(20,r14)
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011D02 mov.w @(r0,r13),r5
    c.r[0] = 0x1Bu;  // 06011D04 mov #27,r0
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[15]);  // 06011D06 mov.b @(r0,r15),r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D0Cu; c.r[4] <<= 16; SH2_POLL(c); native_jsr(c, 0x06011D0Cu, target); }  // 06011D08 jsr @r12 ; shll16 r4
    c.r[3] = ld32(c.r[13] + 24);  // 06011D0C mov.l @(24,r13),r3
    c.r[1] = 0x2Au;  // 06011D0E mov #42,r1
    c.r[0] += c.r[3];  // 06011D10 add r3,r0
    c.r[1] += c.r[14];  // 06011D12 add r14,r1
    c.r[3] = 0x0600DEDCu;  // 06011D14 mov.l 0x06011E08,r3
    st32(c.r[14] + 24, c.r[0]);  // 06011D16 mov.l r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06011D18 mov.w @(24,r14),r0
    st16(c.r[1], c.r[0]);  // 06011D1A mov.w r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x06011D20u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06011D20u, target); }  // 06011D1C jsr @r3 ; mov r14,r4
    c.r[2] = 0x0600B204u;  // 06011D20 mov.l 0x06011E0C,r2
    c.r[6] = 0x0u;  // 06011D22 mov #0,r6
    c.r[5] = c.r[6];  // 06011D24 mov r6,r5
    { const uint32_t target = c.r[2]; c.pr = 0x06011D2Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06011D2Au, target); }  // 06011D26 jsr @r2 ; mov r14,r4
    c.r[3] = 0x060078F4u;  // 06011D2A mov.l 0x06011E10,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06011D30u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06011D30u, target); }  // 06011D2C jsr @r3 ; mov r14,r4
    c.r[4] = ld32(c.r[15] + 4);  // 06011D30 mov.l @(4,r15),r4
    c.r[0] = 0x5Au;  // 06011D32 mov #90,r0
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06011D34 mov.b @r4,r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011D36 mov.w @(r0,r13),r5
    { const uint32_t target = c.r[12]; c.pr = 0x06011D3Cu; c.r[4] <<= 16; SH2_POLL(c); native_jsr(c, 0x06011D3Cu, target); }  // 06011D38 jsr @r12 ; shll16 r4
    st32(c.r[14] + 56, c.r[0]);  // 06011D3C mov.l r0,@(56,r14)
    c.r[0] = 0x5Au;  // 06011D3E mov #90,r0
    c.r[4] = ld32(c.r[15] + 4);  // 06011D40 mov.l @(4,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011D42 mov.w @(r0,r13),r5
    c.r[4] += 1;  // 06011D44 add #1,r4
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06011D46 mov.b @r4,r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D4Cu; c.r[4] <<= 16; SH2_POLL(c); native_jsr(c, 0x06011D4Cu, target); }  // 06011D48 jsr @r12 ; shll16 r4
    st32(c.r[14] + 60, c.r[0]);  // 06011D4C mov.l r0,@(60,r14)
    c.r[0] = 0x5Au;  // 06011D4E mov #90,r0
    c.r[4] = ld32(c.r[15]);  // 06011D50 mov.l @r15,r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011D52 mov.w @(r0,r13),r5
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06011D54 mov.b @r4,r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D5Au; c.r[4] <<= 16; SH2_POLL(c); native_jsr(c, 0x06011D5Au, target); }  // 06011D56 jsr @r12 ; shll16 r4
    c.r[1] = 0x40u;  // 06011D5A mov #64,r1
    c.r[1] += c.r[14];  // 06011D5C add r14,r1
    st32(c.r[1], c.r[0]);  // 06011D5E mov.l r0,@r1
    c.r[4] = ld32(c.r[15]);  // 06011D60 mov.l @r15,r4
    c.r[0] = 0x5Au;  // 06011D62 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06011D64 mov.w @(r0,r13),r5
    c.r[4] += 1;  // 06011D66 add #1,r4
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06011D68 mov.b @r4,r4
    { const uint32_t target = c.r[12]; c.pr = 0x06011D6Eu; c.r[4] <<= 16; SH2_POLL(c); native_jsr(c, 0x06011D6Eu, target); }  // 06011D6A jsr @r12 ; shll16 r4
    c.r[1] = 0x44u;  // 06011D6E mov #68,r1
    c.r[1] += c.r[14];  // 06011D70 add r14,r1
    st32(c.r[1], c.r[0]);  // 06011D72 mov.l r0,@r1
    c.r[15] += 8;  // 06011D74 add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06011D76 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06011D78 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06011D7A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06011D7C rts ; mov.l @r15+,r14
}

/// @brief Apply signed direction and scale inputs to an actor's motion fields.
/// @param c Master SH-2 context; `r4` actor, `r5` horizontal input, `r6` vertical input, `r7` scale.
/// @details Saves `r10`-`r14`, PR, and MACL. The fifth argument is read at new SP+28, aliasing incoming SP. Guest multiply results use low 32-bit MACL semantics; preserve MACL around helper calls exactly as the source does. The `BT/S` delay slot negates `r13` on both branch outcomes.
/// Canonical source: `p_0th2_007.cpp:50`; 96 AOT records / 107 ops, 5 calls and 5 polls.
inline void native_06020FF6(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06020FF6 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06020FF8 mov.l r13,@-r15
    c.r[13] = c.r[6];  // 06020FFA mov r6,r13
    c.r[3] = 0x06019386u;  // 06020FFC mov.l 0x0602109C,r3
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06020FFE mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06021000 mov.l r11,@-r15
    c.r[12] = c.r[5];  // 06021002 mov r5,r12
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06021004 mov.l r10,@-r15
    c.r[11] = c.r[7];  // 06021006 mov r7,r11
    c.r[5] = 0xD4u;  // 06021008 mov.w 0x06021080,r5
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0602100A sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 0602100C sts.l macl,@-r15
    c.r[5] += c.r[4];  // 0602100E add r4,r5
    c.r[10] = ld32(c.r[15] + 28);  // 06021010 mov.l @(28,r15),r10
    c.r[14] = ld32(c.r[5] + 20);  // 06021012 mov.l @(20,r5),r14
    { const uint32_t target = c.r[3]; c.pr = 0x06021018u; c.r[5] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06021018u, target); }  // 06021014 jsr @r3 ; mov r14,r5
    c.r[6] = 0x002FD63Cu;  // 06021018 mov.l 0x060210A0,r6
    c.r[5] = 0x002EFE8Eu;  // 0602101A mov.l 0x060210A4,r5
    c.r[2] = 0x06019A34u;  // 0602101C mov.l 0x060210A8,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06021022u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06021022u, target); }  // 0602101E jsr @r2 ; mov r14,r4
    c.r[5] = 0u - c.r[12];  // 06021022 neg r12,r5
    c.r[1] = 0xADu;  // 06021024 mov.w 0x06021082,r1
    c.macl = c.r[11] * c.r[1];  // 06021026 mul.l r1,r11
    c.r[0] = 0xC8u;  // 06021028 mov.w 0x06021084,r0
    c.r[3] = 0x0606DD04u;  // 0602102A mov.l 0x060210AC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06021030u; c.r[1] = c.macl; SH2_POLL(c); native_jsr(c, 0x06021030u, target); }  // 0602102C jsr @r3 ; sts macl,r1
    c.r[1] = 0xADu;  // 06021030 mov.w 0x06021082,r1
    c.r[6] = c.r[0];  // 06021032 mov r0,r6
    c.r[3] = 0x0606DD04u;  // 06021034 mov.l 0x060210AC,r3
    c.macl = c.r[10] * c.r[1];  // 06021036 mul.l r1,r10
    c.r[0] = 0xC8u;  // 06021038 mov.w 0x06021084,r0
    { const uint32_t target = c.r[3]; c.pr = 0x0602103Eu; c.r[1] = c.macl; SH2_POLL(c); native_jsr(c, 0x0602103Eu, target); }  // 0602103A jsr @r3 ; sts macl,r1
    c.r[7] = c.r[0];  // 0602103E mov r0,r7
    c.r[0] = 0x5Cu;  // 06021040 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06021042 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 06021044 cmp/eq #0,r0
    { const bool k = c.t; c.r[4] = 0u - c.r[13]; if (k) { goto L_0602105A; } }  // 06021046 bt/s 0x0602105A ; neg r13,r4
    c.t = c.r[0] == 0x1u;  // 0602104A cmp/eq #1,r0
    if (c.t) { goto L_06021066; }  // 0602104C bt 0x06021066
    c.t = c.r[0] == 0x2u;  // 0602104E cmp/eq #2,r0
    if (c.t) { goto L_06021070; }  // 06021050 bt 0x06021070
    c.t = c.r[0] == 0x3u;  // 06021052 cmp/eq #3,r0
    if (c.t) { goto L_060210B0; }  // 06021054 bt 0x060210B0
    goto L_060210C0;  // 06021056 bra 0x060210C0 ; nop
L_0602105A:
    c.r[0] = 0x40u;  // 0602105A mov #64,r0
    st32(c.r[14] + 56, c.r[13]);  // 0602105C mov.l r13,@(56,r14)
    st32(c.r[14] + 60, c.r[5]);  // 0602105E mov.l r5,@(60,r14)
    st32(c.r[0] + c.r[14], c.r[10]);  // 06021060 mov.l r10,@(r0,r14)
    c.r[6] = 0u - c.r[6]; goto L_0602107A;  // 06021062 bra 0x0602107A ; neg r6,r6
L_06021066:
    c.r[0] = 0x40u;  // 06021066 mov #64,r0
    st32(c.r[14] + 56, c.r[12]);  // 06021068 mov.l r12,@(56,r14)
    st32(c.r[14] + 60, c.r[13]);  // 0602106A mov.l r13,@(60,r14)
    st32(c.r[0] + c.r[14], c.r[11]); goto L_060210BC;  // 0602106C bra 0x060210BC ; mov.l r11,@(r0,r14)
L_06021070:
    st32(c.r[14] + 56, c.r[4]);  // 06021070 mov.l r4,@(56,r14)
    c.r[10] = 0u - c.r[10];  // 06021072 neg r10,r10
    st32(c.r[14] + 60, c.r[12]);  // 06021074 mov.l r12,@(60,r14)
    c.r[0] = 0x40u;  // 06021076 mov #64,r0
    st32(c.r[0] + c.r[14], c.r[10]);  // 06021078 mov.l r10,@(r0,r14)
L_0602107A:
    c.r[0] = 0x44u;  // 0602107A mov #68,r0
    st32(c.r[0] + c.r[14], c.r[6]); goto L_060210C0;  // 0602107C bra 0x060210C0 ; mov.l r6,@(r0,r14)
L_060210B0:
    st32(c.r[14] + 56, c.r[5]);  // 060210B0 mov.l r5,@(56,r14)
    c.r[11] = 0u - c.r[11];  // 060210B2 neg r11,r11
    st32(c.r[14] + 60, c.r[4]);  // 060210B4 mov.l r4,@(60,r14)
    c.r[0] = 0x40u;  // 060210B6 mov #64,r0
    st32(c.r[0] + c.r[14], c.r[11]);  // 060210B8 mov.l r11,@(r0,r14)
    c.r[7] = 0u - c.r[7];  // 060210BA neg r7,r7
L_060210BC:
    c.r[0] = 0x44u;  // 060210BC mov #68,r0
    st32(c.r[0] + c.r[14], c.r[7]);  // 060210BE mov.l r7,@(r0,r14)
L_060210C0:
    c.r[3] = 0x0600B204u;  // 060210C0 mov.l 0x060211B8,r3
    c.r[2] = 0x0u;  // 060210C2 mov #0,r2
    c.r[0] = 0x5Cu;  // 060210C4 mov #92,r0
    c.r[6] = c.r[2];  // 060210C6 mov r2,r6
    st8(c.r[0] + c.r[14], c.r[2]);  // 060210C8 mov.b r2,@(r0,r14)
    c.r[5] = 0xCu;  // 060210CA mov #12,r5
    { const uint32_t target = c.r[3]; c.pr = 0x060210D0u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060210D0u, target); }  // 060210CC jsr @r3 ; mov r14,r4
    c.r[4] = 0x80u;  // 060210D0 mov.w 0x060211AE,r4
    c.r[2] = 0x2u;  // 060210D2 mov #2,r2
    c.r[3] = 0x00100000u;  // 060210D4 mov.l 0x060211BC,r3
    c.r[0] = 0x1Eu;  // 060210D6 mov #30,r0
    st8(c.r[0] + c.r[14], c.r[2]);  // 060210D8 mov.b r2,@(r0,r14)
    c.r[0] = c.r[4];  // 060210DA mov r4,r0
    st16(c.r[14] + 2, c.r[0]);  // 060210DC mov.w r0,@(2,r14)
    c.r[0] = 0x58u;  // 060210DE mov #88,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 060210E0 mov.w r4,@(r0,r14)
    c.r[0] = 0x5Au;  // 060210E2 mov #90,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 060210E4 mov.w r4,@(r0,r14)
    c.r[2] = ld32(c.r[14] + 52);  // 060210E6 mov.l @(52,r14),r2
    c.r[2] += c.r[3];  // 060210E8 add r3,r2
    st32(c.r[14] + 52, c.r[2]);  // 060210EA mov.l r2,@(52,r14)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 060210EC lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060210EE lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060210F0 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060210F2 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060210F4 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060210F6 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060210F8 rts ; mov.l @r15+,r14
}

/// @brief Validate a guest resource handle, prepare its state, and return a guest status.
/// @param c Master SH-2 context; `r4` handle, `r5` requested count, `r6` and `r7` additional guest arguments.
/// @details Saves `r8`-`r14` and PR plus 20 local bytes. A temporary pushed argument is a pointer to the current guest local, not a copied value; the stack is popped before that local is reread. Error helpers, state-pointer writes, and guest memory reads remain observable and runtime-dispatched.
/// Canonical source: `p_0th2_029.cpp:2188`; 96 AOT records / 116 ops, 13 calls and 13 polls.
inline void native_060788D4(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060788D4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060788D6 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060788D8 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060788DA mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060788DC mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060788DE mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060788E0 mov.l r9,@-r15
    c.r[9] = 0x1u;  // 060788E2 mov #1,r9
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060788E4 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060788E6 sts.l pr,@-r15
    c.r[15] -= 20;  // 060788E8 add #-20,r15
    st32(c.r[15] + 4, c.r[5]);  // 060788EA mov.l r5,@(4,r15)
    st32(c.r[15] + 8, c.r[6]);  // 060788EC mov.l r6,@(8,r15)
    st32(c.r[15] + 12, c.r[7]);  // 060788EE mov.l r7,@(12,r15)
    c.t = (c.r[14] & c.r[14]) == 0;  // 060788F0 tst r14,r14
    { const bool k = !c.t; c.r[11] = 0x0u; if (k) { goto L_060788FE; } }  // 060788F2 bf/s 0x060788FE ; mov #0,r11
    c.pr = 0x060788FAu; c.r[4] = 0xFFFFFFF5u; SH2_POLL(c); native_jsr(c, 0x060788FAu, 0x0607907Eu);  // 060788F6 bsr 0x0607907E ; mov #-11,r4
    goto L_060789B2;  // 060788FA bra 0x060789B2 ; nop
L_060788FE:
    c.r[10] = c.r[14];  // 060788FE mov r14,r10
    c.r[13] = c.r[14];  // 06078900 mov r14,r13
    c.r[10] += 12;  // 06078902 add #12,r10
    c.r[13] += 108;  // 06078904 add #108,r13
    c.r[3] = c.r[10];  // 06078906 mov r10,r3
    st32(c.r[15] + 16, c.r[10]);  // 06078908 mov.l r10,@(16,r15)
    c.r[8] = ld32(c.r[3] + 20);  // 0607890A mov.l @(20,r3),r8
    c.pr = 0x06078910u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06078910u, 0x0607855Cu);  // 0607890C bsr 0x0607855C ; mov r14,r4
    c.r[4] = c.r[8];  // 06078910 mov r8,r4
    c.r[3] = ld32(c.r[15] + 4);  // 06078912 mov.l @(4,r15),r3
    c.r[4] -= c.r[0];  // 06078914 sub r0,r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];  // 06078916 cmp/ge r3,r4
    if (c.t) { goto L_0607891E; }  // 06078918 bt 0x0607891E
    c.r[12] = c.r[4]; goto L_06078920;  // 0607891A bra 0x06078920 ; mov r4,r12
L_0607891E:
    c.r[12] = ld32(c.r[15] + 4);  // 0607891E mov.l @(4,r15),r12
L_06078920:
    c.t = (int32_t)c.r[12] >= 0;  // 06078920 cmp/pz r12
    if (c.t) { goto L_0607892C; }  // 06078922 bt 0x0607892C
    c.pr = 0x06078928u; c.r[4] = 0xFFFFFFEFu; SH2_POLL(c); native_jsr(c, 0x06078928u, 0x0607907Eu);  // 06078924 bsr 0x0607907E ; mov #-17,r4
    goto L_060789B2;  // 06078928 bra 0x060789B2 ; nop
L_0607892C:
    c.r[0] = ld32(c.r[14] + 4);  // 0607892C mov.l @(4,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607892E tst r0,r0
    if (!c.t) { goto L_0607893A; }  // 06078930 bf 0x0607893A
    c.r[5] = c.r[12];  // 06078932 mov r12,r5
    c.pr = 0x06078938u; c.r[4] = c.r[10]; SH2_POLL(c); native_jsr(c, 0x06078938u, 0x0607958Au);  // 06078934 bsr 0x0607958A ; mov r10,r4
    c.r[11] = c.r[9];  // 06078938 mov r9,r11
L_0607893A:
    c.r[2] = c.r[15];  // 0607893A mov r15,r2
    c.r[7] = 0x0u;  // 0607893C mov #0,r7
    st32(c.r[14] + 4, c.r[9]);  // 0607893E mov.l r9,@(4,r14)
    c.r[6] = c.r[7];  // 06078940 mov r7,r6
    c.r[5] = c.r[7];  // 06078942 mov r7,r5
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06078944 mov.l r2,@-r15
    c.pr = 0x0607894Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0607894Au, 0x06078690u);  // 06078946 bsr 0x06078690 ; mov r14,r4
    c.r[15] += 4;  // 0607894A add #4,r15
    c.r[0] = ld32(c.r[15]);  // 0607894C mov.l @r15,r0
    c.t = (c.r[0] & 0x40u) == 0;  // 0607894E tst #64,r0
    if (c.t) { goto L_06078974; }  // 06078950 bt 0x06078974
    c.r[5] = 0x0u;  // 06078952 mov #0,r5
    c.r[3] = 0x0607D8E6u;  // 06078954 mov.l 0x0607896C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607895Au; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0607895Au, target); }  // 06078956 jsr @r3 ; mov r13,r4
    c.r[7] = 0x1u;  // 0607895A mov #1,r7
    c.r[6] = 0x0u;  // 0607895C mov #0,r6
    c.r[3] = 0x0607E178u;  // 0607895E mov.l 0x06078970,r3
    c.r[5] = c.r[6];  // 06078960 mov r6,r5
    { const uint32_t target = c.r[3]; c.pr = 0x06078966u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x06078966u, target); }  // 06078962 jsr @r3 ; mov r13,r4
    goto L_0607899C;  // 06078966 bra 0x0607899C ; nop
L_06078974:
    c.r[4] = ld32(c.r[13] + 52);  // 06078974 mov.l @(52,r13),r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06078976 tst r4,r4
    if (c.t) { goto L_06078980; }  // 06078978 bt 0x06078980
    c.r[0] = c.r[4];  // 0607897A mov r4,r0
    c.t = c.r[0] == 0x6u;  // 0607897C cmp/eq #6,r0
    if (!c.t) { goto L_0607899C; }  // 0607897E bf 0x0607899C
L_06078980:
    c.r[5] = c.r[12];  // 06078980 mov r12,r5
    c.r[3] = 0x0607D8E6u;  // 06078982 mov.l 0x06078A18,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06078988u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x06078988u, target); }  // 06078984 jsr @r3 ; mov r13,r4
    c.r[7] = 0x1u;  // 06078988 mov #1,r7
    c.r[6] = ld32(c.r[15] + 12);  // 0607898A mov.l @(12,r15),r6
    c.r[5] = ld32(c.r[15] + 8);  // 0607898C mov.l @(8,r15),r5
    c.r[3] = 0x0607E178u;  // 0607898E mov.l 0x06078A1C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06078994u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x06078994u, target); }  // 06078990 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0607D93Eu;  // 06078994 mov.l 0x06078A20,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607899Au; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x0607899Au, target); }  // 06078996 jsr @r3 ; mov r13,r4
    c.r[11] = 0x1u;  // 0607899A mov #1,r11
L_0607899C:
    c.t = (c.r[11] & c.r[11]) == 0;  // 0607899C tst r11,r11
    if (!c.t) { goto L_060789A8; }  // 0607899E bf 0x060789A8
    c.pr = 0x060789A4u; c.r[4] = 0xFFFFFFF0u; SH2_POLL(c); native_jsr(c, 0x060789A4u, 0x0607907Eu);  // 060789A0 bsr 0x0607907E ; mov #-16,r4
    goto L_060789B2;  // 060789A4 bra 0x060789B2 ; nop
L_060789A8:
    c.pr = 0x060789ACu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x060789ACu, 0x060790F0u);  // 060789A8 bsr 0x060790F0 ; mov r14,r4
    st32(c.r[14] + 8, c.r[9]);  // 060789AC mov.l r9,@(8,r14)
    c.pr = 0x060789B2u; c.r[4] = 0x0u; SH2_POLL(c); native_jsr(c, 0x060789B2u, 0x0607907Eu);  // 060789AE bsr 0x0607907E ; mov #0,r4
L_060789B2:
    c.r[15] += 20;  // 060789B2 add #20,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060789B4 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 060789B6 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 060789B8 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060789BA mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060789BC mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060789BE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060789C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060789C2 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
