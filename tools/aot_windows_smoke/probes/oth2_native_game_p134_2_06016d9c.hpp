#pragma once
/**
 * @file oth2_native_game_p134_2_06016d9c.hpp
 * @brief Standalone translation of P134 guest entry 0x06016D9C.
 * Provenance: patched NTSC 0TH2.BIN, canonical AOT p_0th2_004.cpp:4648.
 * Saturn RAM, guest stack, and MACL remain under the shared SH-2 runtime contract.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Calculate and dispatch a guest coordinate operation.
/// @param c Master SH-2 state; MACL and saved registers use the guest stack. Return: Guest result and memory effects follow the AOT routine.
/// @details AOT p_0th2_004.cpp:4648; one loop-edge poll; 0x060166A2 and 0x0601A7A4 are runtime dispatched.
inline void native_06016D9C(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06016D9C mov.l r14,@-r15
    c.r[6] = 0x20u;  // 06016D9E mov #32,r6
    c.r[5] = 0x06095BE8u;  // 06016DA0 mov.l 0x06016F0C,r5
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06016DA2 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06016DA4 mov.l r12,@-r15
    c.r[12] = 0x0u;  // 06016DA6 mov #0,r12
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06016DA8 mov.l r11,@-r15
    c.r[4] = c.r[12];  // 06016DAA mov r12,r4
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06016DAC mov.l r10,@-r15
    c.r[14] = c.r[12];  // 06016DAE mov r12,r14
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06016DB0 sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 06016DB2 sts.l macl,@-r15
L_06016DB4:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06016DB4 mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DB6 cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DBE; } }  // 06016DB8 bt/s 0x06016DBE ; add #32,r5
    c.r[14] += 1;  // 06016DBC add #1,r14
L_06016DBE:
    c.r[4] += 1;  // 06016DBE add #1,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06016DC0 mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DC2 cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DCA; } }  // 06016DC4 bt/s 0x06016DCA ; add #32,r5
    c.r[14] += 1;  // 06016DC8 add #1,r14
L_06016DCA:
    c.r[4] += 1;  // 06016DCA add #1,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06016DCC mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DCE cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DD6; } }  // 06016DD0 bt/s 0x06016DD6 ; add #32,r5
    c.r[14] += 1;  // 06016DD4 add #1,r14
L_06016DD6:
    c.r[4] += 1;  // 06016DD6 add #1,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06016DD8 mov.b @r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016DDA cmp/eq #-1,r0
    { const bool k = c.t; c.r[5] += 32; if (k) { goto L_06016DE2; } }  // 06016DDC bt/s 0x06016DE2 ; add #32,r5
    c.r[14] += 1;  // 06016DE0 add #1,r14
L_06016DE2:
    c.r[4] += 1;  // 06016DE2 add #1,r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06016DE4 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[6];  // 06016DE6 cmp/ge r6,r2
    if (!c.t) { SH2_POLL(c); goto L_06016DB4; }  // 06016DE8 bf 0x06016DB4
    c.r[2] = 0x06009F44u;  // 06016DEA mov.l 0x06016F10,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06016DF0u; SH2_POLL(c); native_jsr(c, 0x06016DF0u, x); SH2_RET(c, 0x06016DF0u); }  // 06016DEC jsr @r2 ; nop
    c.r[11] = 0xFFFFu;  // 06016DF0 mov.l 0x06016F14,r11
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06016DF2 exts.w r14,r14
    c.r[3] = 0x06095BE8u;  // 06016DF4 mov.l 0x06016F0C,r3
    c.r[11] &= c.r[0];  // 06016DF6 and r0,r11
    c.macl = c.r[11] * c.r[14];  // 06016DF8 mul.l r14,r11
    c.r[11] = c.macl;  // 06016DFA sts macl,r11
    c.r[11] >>= 16;  // 06016DFC shlr16 r11
    c.r[13] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06016DFE exts.w r11,r13
    c.r[13] <<= 2;  // 06016E00 shll2 r13
    c.r[13] <<= 2;  // 06016E02 shll2 r13
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 06016E04 shll r13
    c.r[13] += c.r[3];  // 06016E06 add r3,r13
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13]);  // 06016E08 mov.b @r13,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06016E0A cmp/eq #-1,r0
    if (!c.t) { goto L_06016E12; }  // 06016E0C bf 0x06016E12
    goto L_06016EFA;  // 06016E0E bra 0x06016EFA ; nop
L_06016E12:
    c.pr = 0x06016E16u; SH2_POLL(c); native_jsr(c, 0x06016E16u, 0x0601715Eu); SH2_RET(c, 0x06016E16u);  // 06016E12 bsr 0x0601715E ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E16 tst r0,r0
    { const bool k = !c.t; c.r[14] = c.r[0]; if (k) { goto L_06016E20; } }  // 06016E18 bf/s 0x06016E20 ; mov r0,r14
    c.r[0] = 0x2u; goto L_06016EFC;  // 06016E1C bra 0x06016EFC ; mov #2,r0
L_06016E20:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 4);  // 06016E20 mov.w @(4,r13),r0
    c.r[10] = c.r[0];  // 06016E22 mov r0,r10
    c.r[3] = 0x060146A0u;  // 06016E24 mov.l 0x06016F18,r3
    c.r[5] = c.r[0];  // 06016E26 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06016E2Cu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E2Cu, x); SH2_RET(c, 0x06016E2Cu); }  // 06016E28 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060166A2u;  // 06016E2C mov.l 0x06016F1C,r2
    c.r[5] = c.r[14];  // 06016E2E mov r14,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06016E34u; c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[10]; SH2_POLL(c); native_jsr(c, 0x06016E34u, x); SH2_RET(c, 0x06016E34u); }  // 06016E30 jsr @r2 ; exts.w r10,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E34 tst r0,r0
    if (c.t) { goto L_06016E3E; }  // 06016E36 bt 0x06016E3E
    st16(c.r[14], c.r[12]);  // 06016E38 mov.w r12,@r14
    c.r[0] = 0x3u; goto L_06016EFC;  // 06016E3A bra 0x06016EFC ; mov #3,r0
L_06016E3E:
    c.r[5] = c.r[13];  // 06016E3E mov r13,r5
    c.pr = 0x06016E44u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E44u, 0x06016F2Cu); SH2_RET(c, 0x06016E44u);  // 06016E40 bsr 0x06016F2C ; mov r14,r4
    c.r[10] = 0x0601A7A4u;  // 06016E44 mov.l 0x06016F20,r10
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13]);  // 06016E46 mov.b @r13,r0
    c.t = c.r[0] == 0x1u;  // 06016E48 cmp/eq #1,r0
    if (c.t) { goto L_06016E5C; }  // 06016E4A bt 0x06016E5C
    c.t = c.r[0] == 0x3u;  // 06016E4C cmp/eq #3,r0
    if (c.t) { goto L_06016E76; }  // 06016E4E bt 0x06016E76
    c.t = c.r[0] == 0x4u;  // 06016E50 cmp/eq #4,r0
    if (c.t) { goto L_06016E8C; }  // 06016E52 bt 0x06016E8C
    c.t = c.r[0] == 0x5u;  // 06016E54 cmp/eq #5,r0
    if (c.t) { goto L_06016EA2; }  // 06016E56 bt 0x06016EA2
    goto L_06016EB8;  // 06016E58 bra 0x06016EB8 ; nop
L_06016E5C:
    c.r[5] = c.r[13];  // 06016E5C mov r13,r5
    c.pr = 0x06016E62u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E62u, 0x06017568u); SH2_RET(c, 0x06016E62u);  // 06016E5E bsr 0x06017568 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E62 tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016E64 bt 0x06016EB8
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06016E66 exts.w r11,r5
    c.pr = 0x06016E6Cu; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x06016E6Cu, 0x06017CFCu); SH2_RET(c, 0x06016E6Cu);  // 06016E68 bsr 0x06017CFC ; mov r13,r4
    { const uint32_t x = c.r[10]; c.pr = 0x06016E70u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E70u, x); SH2_RET(c, 0x06016E70u); }  // 06016E6C jsr @r10 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 06016E70 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016E72 bra 0x06016EFC ; mov #-1,r0
L_06016E76:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 10);  // 06016E76 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 06016E78 mov r0,r5
    c.pr = 0x06016E7Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E7Eu, 0x060175A8u); SH2_RET(c, 0x06016E7Eu);  // 06016E7A bsr 0x060175A8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E7E tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016E80 bt 0x06016EB8
    { const uint32_t x = c.r[10]; c.pr = 0x06016E86u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E86u, x); SH2_RET(c, 0x06016E86u); }  // 06016E82 jsr @r10 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 06016E86 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016E88 bra 0x06016EFC ; mov #-1,r0
L_06016E8C:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 10);  // 06016E8C mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 06016E8E mov r0,r5
    c.pr = 0x06016E94u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E94u, 0x060176DEu); SH2_RET(c, 0x06016E94u);  // 06016E90 bsr 0x060176DE ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016E94 tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016E96 bt 0x06016EB8
    { const uint32_t x = c.r[10]; c.pr = 0x06016E9Cu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016E9Cu, x); SH2_RET(c, 0x06016E9Cu); }  // 06016E98 jsr @r10 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 06016E9C mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016E9E bra 0x06016EFC ; mov #-1,r0
L_06016EA2:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 10);  // 06016EA2 mov.w @(10,r13),r0
    c.r[5] = c.r[0];  // 06016EA4 mov r0,r5
    c.pr = 0x06016EAAu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016EAAu, 0x0601772Cu); SH2_RET(c, 0x06016EAAu);  // 06016EA6 bsr 0x0601772C ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016EAA tst r0,r0
    if (c.t) { goto L_06016EB8; }  // 06016EAC bt 0x06016EB8
    { const uint32_t x = c.r[10]; c.pr = 0x06016EB2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016EB2u, x); SH2_RET(c, 0x06016EB2u); }  // 06016EAE jsr @r10 ; mov r14,r4
    st16(c.r[14], c.r[12]);  // 06016EB2 mov.w r12,@r14
    c.r[0] = 0xFFFFFFFFu; goto L_06016EFC;  // 06016EB4 bra 0x06016EFC ; mov #-1,r0
L_06016EB8:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 12);  // 06016EB8 mov.b @(12,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06016EBA cmp/pz r0
    if (c.t) { goto L_06016ECA; }  // 06016EBC bt 0x06016ECA
    c.r[2] = 0x06009F44u;  // 06016EBE mov.l 0x06016F10,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06016EC4u; SH2_POLL(c); native_jsr(c, 0x06016EC4u, x); SH2_RET(c, 0x06016EC4u); }  // 06016EC0 jsr @r2 ; nop
    c.r[3] = 0x3u;  // 06016EC4 mov #3,r3
    c.r[3] &= c.r[0]; goto L_06016ECE;  // 06016EC6 bra 0x06016ECE ; and r0,r3
L_06016ECA:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 12);  // 06016ECA mov.b @(12,r13),r0
    c.r[3] = c.r[0];  // 06016ECC mov r0,r3
L_06016ECE:
    c.r[0] = 0x5Cu;  // 06016ECE mov #92,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 06016ED0 mov.b r3,@(r0,r14)
    c.r[3] = 0x060138ACu;  // 06016ED2 mov.l 0x06016F24,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06016ED8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016ED8u, x); SH2_RET(c, 0x06016ED8u); }  // 06016ED4 jsr @r3 ; mov r14,r4
    c.r[2] = 0x06008228u;  // 06016ED8 mov.l 0x06016F28,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06016EDEu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06016EDEu, x); SH2_RET(c, 0x06016EDEu); }  // 06016EDA jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 1);  // 06016EDE mov.b @(1,r13),r0
    c.t = (int32_t)c.r[0] >= 0;  // 06016EE0 cmp/pz r0
    if (!c.t) { goto L_06016EF6; }  // 06016EE2 bf 0x06016EF6
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 1);  // 06016EE4 mov.b @(1,r13),r0
    c.r[0] -= 1;  // 06016EE6 add #-1,r0
    st8(c.r[13] + 1, c.r[0]);  // 06016EE8 mov.b r0,@(1,r13)
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06016EEA exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016EEC tst r0,r0
    if (!c.t) { goto L_06016EF6; }  // 06016EEE bf 0x06016EF6
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06016EF0 exts.w r11,r5
    c.pr = 0x06016EF6u; c.r[4] = c.r[13]; SH2_POLL(c); native_jsr(c, 0x06016EF6u, 0x06017CFCu); SH2_RET(c, 0x06016EF6u);  // 06016EF2 bsr 0x06017CFC ; mov r13,r4
L_06016EF6:
    c.r[0] = 0x0u; goto L_06016EFC;  // 06016EF6 bra 0x06016EFC ; mov #0,r0
L_06016EFA:
    c.r[0] = 0x1u;  // 06016EFA mov #1,r0
L_06016EFC:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06016EFC lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06016EFE lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06016F00 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06016F02 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06016F04 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06016F06 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06016F08 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
