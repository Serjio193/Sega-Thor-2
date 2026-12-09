#pragma once
/**
 * @file oth2_native_game_p130_2.hpp
 * @brief Direct native Master SH-2 translations for P130 packet 2.
 * Scope: patched NTSC 0TH2.BIN revision thor2_ntsc_patched_fe11d2fb. Guest strings, stack,
 * font tables, and VRAM are accessed through Saturn memory helpers with their guest endian rules.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p130_0th2_2.hpp"
namespace thor::probe {
/// @brief text renderer using a guest byte string, cursor bytes, font data, and VRAM.
/// @param c Master SH-2 state; entry registers and guest RAM follow the source ABI.
/// @return Guest-visible result and all guest memory effects follow the AOT body.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_000.cpp:5069, revision thor2_ntsc_patched_fe11d2fb. Poll and delay-slot order are preserved; Saturn VRAM remains guest memory.
inline void native_060070F4(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060070F4 mov.l r14,@-r15
    c.t = (c.r[5] & c.r[5]) == 0;  // 060070F6 tst r5,r5
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060070F8 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060070FA mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060070FC mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060070FE mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06007100 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06007102 mov.l r8,@-r15
    c.r[15] -= 8;  // 06007104 add #-8,r15
    if (!c.t) { goto L_0600710A; }  // 06007106 bf 0x0600710A
    c.r[5] = P130_2_CURSOR_X_BYTE;  // 06007108 mov.l 0x06007264,r5
L_0600710A:
    c.t = (c.r[6] & c.r[6]) == 0;  // 0600710A tst r6,r6
    { const bool k = !c.t; c.r[3] = 0x8u; if (k) { goto L_06007112; } }  // 0600710C bf/s 0x06007112 ; mov #8,r3
    c.r[6] = P130_2_CURSOR_Y_BYTE;  // 06007110 mov.l 0x06007268,r6
L_06007112:
    c.r[2] = 0xFFFFFFFFu;  // 06007112 mov #-1,r2
    st8(c.r[5], c.r[3]);  // 06007114 mov.b r3,@r5
    c.r[9] = c.r[4] & 0xFFu;  // 06007116 extu.b r4,r9
    st8(c.r[6], c.r[2]);  // 06007118 mov.b r2,@r6
    c.r[8] = 0x0u;  // 0600711A mov #0,r8
    c.r[3] = P130_2_FONT_BYTES;  // 0600711C mov.l 0x0600726C,r3
    c.r[10] = 0xFu;  // 0600711E mov #15,r10
    c.r[9] -= 32;  // 06007120 add #-32,r9
    c.r[9] <<= 2;  // 06007122 shll2 r9
    c.r[9] <<= 2;  // 06007124 shll2 r9
    c.r[9] <<= 2;  // 06007126 shll2 r9
    c.r[9] += c.r[3];  // 06007128 add r3,r9
    c.r[2] = 0xBu;  // 0600712A mov #11,r2
    st32(c.r[15] + 4, c.r[2]);  // 0600712C mov.l r2,@(4,r15)
L_0600712E:
    c.r[4] = 0xFFFFFFFFu;  // 0600712E mov #-1,r4
    c.r[12] = c.r[8];  // 06007130 mov r8,r12
    c.r[11] = c.r[8];  // 06007132 mov r8,r11
    c.r[7] = 0x1u;  // 06007134 mov #1,r7
    c.r[14] = c.r[7];  // 06007136 mov r7,r14
    c.r[13] = c.r[8];  // 06007138 mov r8,r13
L_0600713A:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[9]); c.r[9] += 1;  // 0600713A mov.b @r9+,r3
    st8(c.r[15], c.r[3]);  // 0600713C mov.b r3,@r15
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0600713E mov.b @r15,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06007140 extu.b r2,r2
    c.r[2] >>= 2;  // 06007142 shlr2 r2
    c.r[2] >>= 2;  // 06007144 shlr2 r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06007146 tst r2,r2
    if (c.t) { goto L_06007156; }  // 06007148 bt 0x06007156
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0600714A exts.b r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0600714C cmp/pz r3
    { const bool k = c.t; c.r[12] = c.r[13]; if (k) { goto L_06007156; } }  // 0600714E bt/s 0x06007156 ; mov r13,r12
    c.r[4] = c.r[11];  // 06007152 mov r11,r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06007154 shll r4
L_06007156:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06007156 mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06007158 extu.b r3,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 0600715A tst r10,r3
    if (c.t) { goto L_06007168; }  // 0600715C bt 0x06007168
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0600715E exts.b r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 06007160 cmp/pz r2
    { const bool k = c.t; c.r[12] = c.r[7]; if (k) { goto L_06007168; } }  // 06007162 bt/s 0x06007168 ; mov r7,r12
    c.r[4] = c.r[14];  // 06007166 mov r14,r4
L_06007168:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[9]); c.r[9] += 1;  // 06007168 mov.b @r9+,r3
    c.r[11] += 1;  // 0600716A add #1,r11
    st8(c.r[15], c.r[3]);  // 0600716C mov.b r3,@r15
    c.r[7] += 2;  // 0600716E add #2,r7
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06007170 mov.b @r15,r2
    c.r[14] += 2;  // 06007172 add #2,r14
    c.r[2] = c.r[2] & 0xFFu;  // 06007174 extu.b r2,r2
    c.r[2] >>= 2;  // 06007176 shlr2 r2
    c.r[2] >>= 2;  // 06007178 shlr2 r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600717A tst r2,r2
    { const bool k = c.t; c.r[13] += 2; if (k) { goto L_0600718C; } }  // 0600717C bt/s 0x0600718C ; add #2,r13
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06007180 exts.b r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 06007182 cmp/pz r3
    { const bool k = c.t; c.r[12] = c.r[13]; if (k) { goto L_0600718C; } }  // 06007184 bt/s 0x0600718C ; mov r13,r12
    c.r[4] = c.r[11];  // 06007188 mov r11,r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0600718A shll r4
L_0600718C:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[15]);  // 0600718C mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0600718E extu.b r3,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 06007190 tst r10,r3
    if (c.t) { goto L_0600719E; }  // 06007192 bt 0x0600719E
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06007194 exts.b r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 06007196 cmp/pz r2
    { const bool k = c.t; c.r[12] = c.r[7]; if (k) { goto L_0600719E; } }  // 06007198 bt/s 0x0600719E ; mov r7,r12
    c.r[4] = c.r[14];  // 0600719C mov r14,r4
L_0600719E:
    c.r[11] += 1;  // 0600719E add #1,r11
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[9]); c.r[9] += 1;  // 060071A0 mov.b @r9+,r3
    c.r[7] += 2;  // 060071A2 add #2,r7
    st8(c.r[15], c.r[3]);  // 060071A4 mov.b r3,@r15
    c.r[14] += 2;  // 060071A6 add #2,r14
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 060071A8 mov.b @r15,r2
    c.r[2] = c.r[2] & 0xFFu;  // 060071AA extu.b r2,r2
    c.r[2] >>= 2;  // 060071AC shlr2 r2
    c.r[2] >>= 2;  // 060071AE shlr2 r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060071B0 tst r2,r2
    { const bool k = c.t; c.r[13] += 2; if (k) { goto L_060071C2; } }  // 060071B2 bt/s 0x060071C2 ; add #2,r13
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 060071B6 exts.b r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 060071B8 cmp/pz r3
    { const bool k = c.t; c.r[12] = c.r[13]; if (k) { goto L_060071C2; } }  // 060071BA bt/s 0x060071C2 ; mov r13,r12
    c.r[4] = c.r[11];  // 060071BE mov r11,r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 060071C0 shll r4
L_060071C2:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[15]);  // 060071C2 mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 060071C4 extu.b r3,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 060071C6 tst r10,r3
    if (c.t) { goto L_060071D4; }  // 060071C8 bt 0x060071D4
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 060071CA exts.b r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 060071CC cmp/pz r2
    { const bool k = c.t; c.r[12] = c.r[7]; if (k) { goto L_060071D4; } }  // 060071CE bt/s 0x060071D4 ; mov r7,r12
    c.r[4] = c.r[14];  // 060071D2 mov r14,r4
L_060071D4:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[9]); c.r[9] += 1;  // 060071D4 mov.b @r9+,r3
    c.r[11] += 1;  // 060071D6 add #1,r11
    st8(c.r[15], c.r[3]);  // 060071D8 mov.b r3,@r15
    c.r[7] += 2;  // 060071DA add #2,r7
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 060071DC mov.b @r15,r2
    c.r[14] += 2;  // 060071DE add #2,r14
    c.r[2] = c.r[2] & 0xFFu;  // 060071E0 extu.b r2,r2
    c.r[2] >>= 2;  // 060071E2 shlr2 r2
    c.r[2] >>= 2;  // 060071E4 shlr2 r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060071E6 tst r2,r2
    { const bool k = c.t; c.r[13] += 2; if (k) { goto L_060071F8; } }  // 060071E8 bt/s 0x060071F8 ; add #2,r13
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 060071EC exts.b r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 060071EE cmp/pz r3
    { const bool k = c.t; c.r[12] = c.r[13]; if (k) { goto L_060071F8; } }  // 060071F0 bt/s 0x060071F8 ; mov r13,r12
    c.r[4] = c.r[11];  // 060071F4 mov r11,r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 060071F6 shll r4
L_060071F8:
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[15]);  // 060071F8 mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 060071FA extu.b r3,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 060071FC tst r10,r3
    if (c.t) { goto L_0600720A; }  // 060071FE bt 0x0600720A
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06007200 exts.b r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 06007202 cmp/pz r2
    { const bool k = c.t; c.r[12] = c.r[7]; if (k) { goto L_0600720A; } }  // 06007204 bt/s 0x0600720A ; mov r7,r12
    c.r[4] = c.r[14];  // 06007208 mov r14,r4
L_0600720A:
    c.r[11] += 1;  // 0600720A add #1,r11
    c.r[7] += 2;  // 0600720C add #2,r7
    c.r[14] += 2;  // 0600720E add #2,r14
    c.r[2] = 0x4u;  // 06007210 mov #4,r2
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[2];  // 06007212 cmp/ge r2,r11
    { const bool k = !c.t; c.r[13] += 2; if (k) { SH2_POLL(c); goto L_0600713A; } }  // 06007214 bf/s 0x0600713A ; add #2,r13
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06007218 exts.b r4,r1
    c.t = (int32_t)c.r[1] >= 0;  // 0600721A cmp/pz r1
    if (!c.t) { goto L_06007232; }  // 0600721C bf 0x06007232
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0600721E exts.b r4,r2
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[5]);  // 06007220 mov.b @r5,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06007222 cmp/ge r3,r2
    { const bool k = c.t; c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[12]; if (k) { goto L_0600722A; } }  // 06007224 bt/s 0x0600722A ; exts.b r12,r3
    st8(c.r[5], c.r[4]);  // 06007228 mov.b r4,@r5
L_0600722A:
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[6]);  // 0600722A mov.b @r6,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0600722C cmp/gt r2,r3
    if (!c.t) { goto L_06007232; }  // 0600722E bf 0x06007232
    st8(c.r[6], c.r[12]);  // 06007230 mov.b r12,@r6
L_06007232:
    c.r[2] = ld32(c.r[15] + 4);  // 06007232 mov.l @(4,r15),r2
    c.r[2] -= 1;  // 06007234 add #-1,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06007236 tst r2,r2
    st32(c.r[15] + 4, c.r[2]);  // 06007238 mov.l r2,@(4,r15)
    if (c.t) { goto L_06007240; }  // 0600723A bt 0x06007240
    SH2_POLL(c); goto L_0600712E;  // 0600723C bra 0x0600712E ; nop
L_06007240:
    c.r[4] = (uint32_t)(int8_t)ld8(c.r[6]);  // 06007240 mov.b @r6,r4
    c.t = (int32_t)c.r[4] >= 0;  // 06007242 cmp/pz r4
    if (c.t) { goto L_0600724A; }  // 06007244 bt 0x0600724A
    c.r[0] = 0x0u; goto L_06007252;  // 06007246 bra 0x06007252 ; mov #0,r0
L_0600724A:
    c.r[0] = c.r[4];  // 0600724A mov r4,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[5]);  // 0600724C mov.b @r5,r3
    c.r[0] -= c.r[3];  // 0600724E sub r3,r0
    c.r[0] += 1;  // 06007250 add #1,r0
L_06007252:
    c.r[15] += 8;  // 06007252 add #8,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06007254 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 06007256 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06007258 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0600725A mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0600725C mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600725E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06007260 rts ; mov.l @r15+,r14
}

/// @brief text renderer with sentinel-driven guest cursor globals and wrapped VRAM coordinates.
/// @param c Master SH-2 state; entry registers and guest RAM follow the source ABI.
/// @return Guest-visible result and all guest memory effects follow the AOT body.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_000.cpp:2072, revision thor2_ntsc_patched_fe11d2fb. Poll and delay-slot order are preserved; Saturn VRAM remains guest memory.
inline void native_0600548C(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600548C mov.l r14,@-r15
    c.r[0] = 0x27u;  // 0600548E mov #39,r0
    c.r[2] = 0xFFFFu;  // 06005490 mov.l 0x060054F8,r2
    c.r[3] = c.r[5] & 0xFFFFu;  // 06005492 extu.w r5,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06005494 mov.l r13,@-r15
    c.t = c.r[3] == c.r[2];  // 06005496 cmp/eq r2,r3
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06005498 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0600549A mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0600549C mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0600549E mov.l r8,@-r15
    c.r[15] -= 12;  // 060054A0 add #-12,r15
    c.r[8] = 0x0u;  // 060054A2 mov #0,r8
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[15]);  // 060054A4 mov.b @(r0,r15),r12
    st32(c.r[15] + 8, c.r[8]);  // 060054A6 mov.l r8,@(8,r15)
    if (!c.t) { goto L_060054B6; }  // 060054A8 bf 0x060054B6
    c.r[1] = 0x1u;  // 060054AA mov #1,r1
    c.r[3] = P130_2_CURSOR_X_WORD;  // 060054AC mov.l 0x060054FC,r3
    st32(c.r[15] + 8, c.r[1]);  // 060054AE mov.l r1,@(8,r15)
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060054B0 mov.w @r3,r5
    c.r[1] = P130_2_CURSOR_Y_WORD;  // 060054B2 mov.l 0x06005500,r1
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[1]);  // 060054B4 mov.w @r1,r6
L_060054B6:
    c.r[3] = c.r[5] & 0xFFFFu;  // 060054B6 extu.w r5,r3
    c.r[2] = 0x140u;  // 060054B8 mov.w 0x060054E2,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 060054BA cmp/ge r2,r3
    if (!c.t) { goto L_060054C2; }  // 060054BC bf 0x060054C2
    c.r[5] = c.r[8];  // 060054BE mov r8,r5
    c.r[6] += 8;  // 060054C0 add #8,r6
L_060054C2:
    c.r[2] = c.r[6] & 0xFFFFu;  // 060054C2 extu.w r6,r2
    c.r[3] = 0x100u;  // 060054C4 mov.w 0x060054E4,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 060054C6 cmp/ge r3,r2
    if (!c.t) { goto L_060054CC; }  // 060054C8 bf 0x060054CC
    c.r[6] = c.r[8];  // 060054CA mov r8,r6
L_060054CC:
    c.r[2] = P130_2_VRAM;  // 060054CC mov.l 0x060054E8,r2
    c.r[14] = c.r[6] & 0xFFFFu;  // 060054CE extu.w r6,r14
    c.r[10] = 0xFFu;  // 060054D0 mov.w 0x060054E6,r10
    c.r[3] = c.r[5] & 0xFFFFu;  // 060054D2 extu.w r5,r3
    c.r[11] = 0x80000000u;  // 060054D4 mov.l 0x06005504,r11
    c.r[14] <<= 8;  // 060054D6 shll8 r14
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 060054D8 shll r14
    c.r[14] += c.r[3];  // 060054DA add r3,r14
    c.r[14] += c.r[2]; goto L_060055BE;  // 060054DC bra 0x060055BE ; add r2,r14
L_06005508:
    c.r[2] = P130_2_FONT_WORDS;  // 06005508 mov.l 0x060055EC,r2
    c.r[1] = c.r[1] & 0xFFu;  // 0600550A extu.b r1,r1
    c.r[1] -= 32;  // 0600550C add #-32,r1
    c.r[1] <<= 2;  // 0600550E shll2 r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06005510 shll r1
    c.r[1] += c.r[2];  // 06005512 add r2,r1
    st32(c.r[15] + 4, c.r[1]);  // 06005514 mov.l r1,@(4,r15)
    st32(c.r[15], c.r[8]);  // 06005516 mov.l r8,@r15
L_06005518:
    c.r[0] = ld32(c.r[15]);  // 06005518 mov.l @r15,r0
    c.t = (c.r[0] & 0x3u) == 0;  // 0600551A tst #3,r0
    { const bool k = !c.t; c.r[1] = 0x8u; if (k) { goto L_0600552A; } }  // 0600551C bf/s 0x0600552A ; mov #8,r1
    c.r[13] = ld32(c.r[15] + 4);  // 06005520 mov.l @(4,r15),r13
    c.r[13] += 4;  // 06005522 add #4,r13
    st32(c.r[15] + 4, c.r[13]);  // 06005524 mov.l r13,@(4,r15)
    c.r[13] -= 4;  // 06005526 add #-4,r13
    c.r[13] = ld32(c.r[13]);  // 06005528 mov.l @r13,r13
L_0600552A:
    c.t = c.r[13] >= c.r[11];  // 0600552A cmp/hs r11,r13
    if (!c.t) { goto L_06005532; }  // 0600552C bf 0x06005532
    st8(c.r[14], c.r[7]); goto L_0600553A;  // 0600552E bra 0x0600553A ; mov.b r7,@r14
L_06005532:
    c.r[3] = c.r[12] & 0xFFu;  // 06005532 extu.b r12,r3
    c.t = c.r[3] == c.r[10];  // 06005534 cmp/eq r10,r3
    if (c.t) { goto L_0600553A; }  // 06005536 bt 0x0600553A
    st8(c.r[14], c.r[12]);  // 06005538 mov.b r12,@r14
L_0600553A:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 0600553A shll r13
    c.r[14] += 1;  // 0600553C add #1,r14
    c.t = c.r[13] >= c.r[11];  // 0600553E cmp/hs r11,r13
    { const bool k = !c.t; c.r[1] -= 1; if (k) { goto L_06005548; } }  // 06005540 bf/s 0x06005548 ; add #-1,r1
    st8(c.r[14], c.r[7]); goto L_06005550;  // 06005544 bra 0x06005550 ; mov.b r7,@r14
L_06005548:
    c.r[3] = c.r[12] & 0xFFu;  // 06005548 extu.b r12,r3
    c.t = c.r[3] == c.r[10];  // 0600554A cmp/eq r10,r3
    if (c.t) { goto L_06005550; }  // 0600554C bt 0x06005550
    st8(c.r[14], c.r[12]);  // 0600554E mov.b r12,@r14
L_06005550:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 06005550 shll r13
    c.r[14] += 1;  // 06005552 add #1,r14
    c.t = c.r[13] >= c.r[11];  // 06005554 cmp/hs r11,r13
    { const bool k = !c.t; c.r[1] -= 1; if (k) { goto L_0600555E; } }  // 06005556 bf/s 0x0600555E ; add #-1,r1
    st8(c.r[14], c.r[7]); goto L_06005566;  // 0600555A bra 0x06005566 ; mov.b r7,@r14
L_0600555E:
    c.r[3] = c.r[12] & 0xFFu;  // 0600555E extu.b r12,r3
    c.t = c.r[3] == c.r[10];  // 06005560 cmp/eq r10,r3
    if (c.t) { goto L_06005566; }  // 06005562 bt 0x06005566
    st8(c.r[14], c.r[12]);  // 06005564 mov.b r12,@r14
L_06005566:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 06005566 shll r13
    c.r[14] += 1;  // 06005568 add #1,r14
    c.t = c.r[13] >= c.r[11];  // 0600556A cmp/hs r11,r13
    { const bool k = !c.t; c.r[1] -= 1; if (k) { goto L_06005574; } }  // 0600556C bf/s 0x06005574 ; add #-1,r1
    st8(c.r[14], c.r[7]); goto L_0600557C;  // 06005570 bra 0x0600557C ; mov.b r7,@r14
L_06005574:
    c.r[3] = c.r[12] & 0xFFu;  // 06005574 extu.b r12,r3
    c.t = c.r[3] == c.r[10];  // 06005576 cmp/eq r10,r3
    if (c.t) { goto L_0600557C; }  // 06005578 bt 0x0600557C
    st8(c.r[14], c.r[12]);  // 0600557A mov.b r12,@r14
L_0600557C:
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 0600557C shll r13
    c.r[1] -= 1; c.t = c.r[1] == 0;  // 0600557E dt r1
    { const bool k = !c.t; c.r[14] += 1; if (k) { SH2_POLL(c); goto L_0600552A; } }  // 06005580 bf/s 0x0600552A ; add #1,r14
    c.r[3] = 0x1F8u;  // 06005584 mov.w 0x060055E4,r3
    c.r[1] = 0x8u;  // 06005586 mov #8,r1
    c.r[2] = ld32(c.r[15]);  // 06005588 mov.l @r15,r2
    c.r[2] += 1;  // 0600558A add #1,r2
    st32(c.r[15], c.r[2]);  // 0600558C mov.l r2,@r15
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[1];  // 0600558E cmp/ge r1,r2
    { const bool k = !c.t; c.r[14] += c.r[3]; if (k) { SH2_POLL(c); goto L_06005518; } }  // 06005590 bf/s 0x06005518 ; add r3,r14
    c.r[2] = 0x160u;  // 06005594 mov.w 0x060055E6,r2
    c.r[5] += 8;  // 06005596 add #8,r5
    c.r[3] = c.r[5] & 0xFFFFu;  // 06005598 extu.w r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0600559A cmp/ge r2,r3
    if (!c.t) { goto L_060055B8; }  // 0600559C bf 0x060055B8
    c.r[6] += 8;  // 0600559E add #8,r6
    c.r[3] = 0xF0u;  // 060055A0 mov.w 0x060055E8,r3
    c.r[1] = c.r[6] & 0xFFFFu;  // 060055A2 extu.w r6,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[3];  // 060055A4 cmp/ge r3,r1
    { const bool k = !c.t; c.r[5] = c.r[8]; if (k) { goto L_060055AC; } }  // 060055A6 bf/s 0x060055AC ; mov r8,r5
    c.r[6] = c.r[8];  // 060055AA mov r8,r6
L_060055AC:
    c.r[3] = P130_2_VRAM;  // 060055AC mov.l 0x060055F0,r3
    c.r[14] = c.r[6] & 0xFFFFu;  // 060055AE extu.w r6,r14
    c.r[14] <<= 8;  // 060055B0 shll8 r14
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 060055B2 shll r14
    c.r[14] += c.r[3]; goto L_060055BC;  // 060055B4 bra 0x060055BC ; add r3,r14
L_060055B8:
    c.r[1] = 0xFFFFF008u;  // 060055B8 mov.w 0x060055EA,r1
    c.r[14] += c.r[1];  // 060055BA add r1,r14
L_060055BC:
    c.r[4] += 1;  // 060055BC add #1,r4
L_060055BE:
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[4]);  // 060055BE mov.b @r4,r1
    c.r[0] = c.r[1] & 0xFFu;  // 060055C0 extu.b r1,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060055C2 tst r0,r0
    if (!c.t) { SH2_POLL(c); goto L_06005508; }  // 060055C4 bf 0x06005508
    c.r[1] = ld32(c.r[15] + 8);  // 060055C6 mov.l @(8,r15),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060055C8 tst r1,r1
    if (c.t) { goto L_060055D4; }  // 060055CA bt 0x060055D4
    c.r[3] = P130_2_CURSOR_X_WORD;  // 060055CC mov.l 0x060055F4,r3
    st16(c.r[3], c.r[5]);  // 060055CE mov.w r5,@r3
    c.r[2] = P130_2_CURSOR_Y_WORD;  // 060055D0 mov.l 0x060055F8,r2
    st16(c.r[2], c.r[6]);  // 060055D2 mov.w r6,@r2
L_060055D4:
    c.r[15] += 12;  // 060055D4 add #12,r15
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 060055D6 mov.l @r15+,r8
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 060055D8 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 060055DA mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060055DC mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060055DE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060055E0 rts ; mov.l @r15+,r14
}

/// @brief actor status handler with four fixed guest helper calls.
/// @param c Master SH-2 state; entry registers and guest RAM follow the source ABI.
/// @return Guest-visible result and all guest memory effects follow the AOT body.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_012.cpp:4368, revision thor2_ntsc_patched_fe11d2fb. Poll and delay-slot order are preserved; Saturn VRAM remains guest memory.
inline void native_06036A44(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06036A44 mov.l r14,@-r15
    c.r[5] = 0x16u;  // 06036A46 mov #22,r5
    c.r[3] = 0xD4u;  // 06036A48 mov.w 0x06036B1A,r3
    c.r[14] = c.r[4];  // 06036A4A mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06036A4C sts.l pr,@-r15
    c.r[3] += c.r[14];  // 06036A4E add r14,r3
    c.r[15] -= 4;  // 06036A50 add #-4,r15
    st32(c.r[15], c.r[3]);  // 06036A52 mov.l r3,@r15
    c.r[3] = P130_2_HELPER_0603528A;  // 06036A54 mov.l 0x06036B20,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036A5Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036A5Au, target); SH2_RET(c, 0x06036A5Au); }  // 06036A56 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036A5A tst r0,r0
    if (c.t) { goto L_06036A68; }  // 06036A5C bt 0x06036A68
    c.r[0] = 0x1u;  // 06036A5E mov #1,r0
    c.r[15] += 4;  // 06036A60 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036A62 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036A64 rts ; mov.l @r15+,r14
L_06036A68:
    c.r[3] = P130_2_HELPER_06018754;  // 06036A68 mov.l 0x06036B24,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036A6Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036A6Eu, target); SH2_RET(c, 0x06036A6Eu); }  // 06036A6A jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06036A6E mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06036A70 cmp/eq #0,r0
    if (c.t) { goto L_06036A8C; }  // 06036A72 bt 0x06036A8C
    c.t = c.r[0] == 0x1u;  // 06036A74 cmp/eq #1,r0
    if (c.t) { goto L_06036A96; }  // 06036A76 bt 0x06036A96
    c.t = c.r[0] == 0x5u;  // 06036A78 cmp/eq #5,r0
    if (c.t) { goto L_06036A96; }  // 06036A7A bt 0x06036A96
    c.t = c.r[0] == 0x6u;  // 06036A7C cmp/eq #6,r0
    if (c.t) { goto L_06036A8C; }  // 06036A7E bt 0x06036A8C
    c.t = c.r[0] == 0x8u;  // 06036A80 cmp/eq #8,r0
    if (c.t) { goto L_06036A8C; }  // 06036A82 bt 0x06036A8C
    c.t = c.r[0] == 0xBu;  // 06036A84 cmp/eq #11,r0
    if (c.t) { goto L_06036A8C; }  // 06036A86 bt 0x06036A8C
    goto L_06036AA0;  // 06036A88 bra 0x06036AA0 ; nop
L_06036A8C:
    c.r[0] = 0x0u;  // 06036A8C mov #0,r0
    c.r[15] += 4;  // 06036A8E add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036A90 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036A92 rts ; mov.l @r15+,r14
L_06036A96:
    c.r[0] = 0xFFFFFFFFu;  // 06036A96 mov #-1,r0
    c.r[15] += 4;  // 06036A98 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036A9A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036A9C rts ; mov.l @r15+,r14
L_06036AA0:
    c.r[0] = 0x8Au;  // 06036AA0 mov.w 0x06036B1C,r0
    c.r[4] = 0x0u;  // 06036AA2 mov #0,r4
    st32(c.r[14] + 48, c.r[4]);  // 06036AA4 mov.l r4,@(48,r14)
    c.r[5] = c.r[14];  // 06036AA6 mov r14,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[5]);  // 06036AA8 mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06036AAA tst #4,r0
    if (c.t) { goto L_06036AB2; }  // 06036AAC bt 0x06036AB2
    c.r[5] = 0x1u; goto L_06036AB4;  // 06036AAE bra 0x06036AB4 ; mov #1,r5
L_06036AB2:
    c.r[5] = c.r[4];  // 06036AB2 mov r4,r5
L_06036AB4:
    c.r[0] = c.r[5];  // 06036AB4 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06036AB6 cmp/eq #0,r0
    if (c.t) { goto L_06036AC2; }  // 06036AB8 bt 0x06036AC2
    c.t = c.r[0] == 0x1u;  // 06036ABA cmp/eq #1,r0
    if (c.t) { goto L_06036AE4; }  // 06036ABC bt 0x06036AE4
    goto L_06036AF8;  // 06036ABE bra 0x06036AF8 ; nop
L_06036AC2:
    c.r[3] = ld32(c.r[15]);  // 06036AC2 mov.l @r15,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3] + 15);  // 06036AC4 mov.b @(15,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036AC6 tst r0,r0
    if (c.t) { goto L_06036AD8; }  // 06036AC8 bt 0x06036AD8
    c.r[0] = 0x8Au;  // 06036ACA mov.w 0x06036B1C,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 06036ACC mov.w r4,@(r0,r14)
    c.r[0] = 0x0u;  // 06036ACE mov #0,r0
    c.r[15] += 4;  // 06036AD0 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036AD2 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036AD4 rts ; mov.l @r15+,r14
L_06036AD8:
    st32(c.r[14] + 48, c.r[4]);  // 06036AD8 mov.l r4,@(48,r14)
    c.r[0] = 0x2u;  // 06036ADA mov #2,r0
    c.r[15] += 4;  // 06036ADC add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036ADE lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036AE0 rts ; mov.l @r15+,r14
L_06036AE4:
    c.r[2] = P130_2_HELPER_0600B1E6;  // 06036AE4 mov.l 0x06036B28,r2
    c.r[5] = 0x17u;  // 06036AE6 mov #23,r5
    { const uint32_t target = c.r[2]; c.pr = 0x06036AECu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036AECu, target); SH2_RET(c, 0x06036AECu); }  // 06036AE8 jsr @r2 ; mov r14,r4
    c.r[6] = 0x060857BCu;  // 06036AEC mov.l 0x06036B2C,r6
    c.r[5] = 0x27u;  // 06036AEE mov #39,r5
    c.r[3] = P130_2_HELPER_0601BF98;  // 06036AF0 mov.l 0x06036B30,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036AF6u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x06036AF6u, target); SH2_RET(c, 0x06036AF6u); }  // 06036AF2 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 06036AF6 mov #1,r0
L_06036AF8:
    c.r[15] += 4;  // 06036AF8 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036AFA lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036AFC rts ; mov.l @r15+,r14
}
} // namespace thor::probe
