/// @file standalone_0th2_p120_147_s46_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 46.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p130_0th2_1.hpp"
#include "thor/game/p130_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief actor scan over at most two guest records and fixed helper calls.
/// @param c Master SH-2 state; entry registers and guest RAM follow the source ABI.
/// @return Guest result/register and memory effects are preserved from the canonical AOT body.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_009.cpp:1488, revision thor2_ntsc_patched_fe11d2fb. Polls, guest stack accesses, and delay slots retain source order.
inline void native_06029D18([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06029D18 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06029D1A mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06029D1C mov.l r12,@-r15
    c.r[13] = c.r[4];  // 06029D1E mov r4,r13
    c.r[14] = P130_1_ACTOR_TABLE;  // 06029D20 mov.l 0x06029DD4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06029D22 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06029D24 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06029D26 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06029D28 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06029D2A sts.l pr,@-r15
    c.r[11] = 0xD4u;  // 06029D2C mov.w 0x06029DC8,r11
    c.r[3] = P130_1_HELPER_060182CA;  // 06029D2E mov.l 0x06029DD8,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06029D34u; c.r[11] += c.r[13]; poll(); call(c, 0x06029D34u, target);  }  // 06029D30 jsr @r3 ; add r13,r11
    m.st16(c.r[11] + 18, c.r[0]);  // 06029D34 mov.w r0,@(18,r11)
    c.r[12] = 0x2u;  // 06029D36 mov #2,r12
    c.r[8] = P130_1_HELPER_060193A6;  // 06029D38 mov.l 0x06029DDC,r8
    c.r[9] = 0xBu;  // 06029D3A mov #11,r9
    c.r[10] = 0xDu;  // 06029D3C mov #13,r10
L_06029D3E:
    { const uint32_t target = c.r[8]; c.pr = 0x06029D42u; c.r[4] = c.r[14]; poll(); call(c, 0x06029D42u, target);  }  // 06029D3E jsr @r8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029D42 tst r0,r0
    if (c.t) { goto L_06029DAA; }  // 06029D44 bt 0x06029DAA
    c.r[0] = 0xC8u;  // 06029D46 mov.w 0x06029DCA,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06029D48 mov.l @(r0,r14),r3
    c.t = c.r[3] == c.r[13];  // 06029D4A cmp/eq r13,r3
    if (c.t) { goto L_06029D9E; }  // 06029D4C bt 0x06029D9E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06029D4E mov.w @(24,r13),r0
    c.r[0] += 80;  // 06029D50 add #80,r0
    c.r[3] = c.r[0];  // 06029D52 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06029D54 mov.w @(24,r14),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06029D56 cmp/gt r0,r3
    if (!c.t) { goto L_06029DAA; }  // 06029D58 bf 0x06029DAA
    c.r[3] = 0x24u;  // 06029D5A mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06029D5C mov.w @(24,r13),r0
    c.r[3] += c.r[13];  // 06029D5E add r13,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06029D60 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06029D62 add r3,r0
    c.r[2] = c.r[0];  // 06029D64 mov r0,r2
    c.r[3] = 0x23u;  // 06029D66 mov #35,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06029D68 mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 06029D6A add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06029D6C mov.b @r3,r3
    c.r[0] += c.r[3];  // 06029D6E add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06029D70 cmp/ge r0,r2
    if (c.t) { goto L_06029DAA; }  // 06029D72 bt 0x06029DAA
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06029D74 mov.w @(20,r13),r0
    c.r[7] = c.r[0];  // 06029D76 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06029D78 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 06029D7A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06029D7C mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06029D7E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06029D80 mov.w @(16,r14),r0
    c.r[3] = P130_1_HELPER_0606BEAC;  // 06029D82 mov.l 0x06029DE0,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06029D88u; c.r[4] = c.r[0]; poll(); call(c, 0x06029D88u, target);  }  // 06029D84 jsr @r3 ; mov r0,r4
    c.r[2] = 0x14u;  // 06029D88 mov #20,r2
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 06029D8A cmp/ge r2,r0
    if (c.t) { goto L_06029DAA; }  // 06029D8C bt 0x06029DAA
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 18);  // 06029D8E mov.w @(18,r11),r0
    c.r[3] = P130_1_HELPER_060182CA;  // 06029D90 mov.l 0x06029DD8,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 06029D92 mov.l r0,@-r15
    { const uint32_t target = c.r[3]; c.pr = 0x06029D98u; c.r[4] = c.r[14]; poll(); call(c, 0x06029D98u, target);  }  // 06029D94 jsr @r3 ; mov r14,r4
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029D98 mov.l @r15+,r2
    c.t = c.r[2] == c.r[0];  // 06029D9A cmp/eq r0,r2
    if (!c.t) { goto L_06029DAA; }  // 06029D9C bf 0x06029DAA
L_06029D9E:
    c.r[0] = 0x7Eu;  // 06029D9E mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[9]);  // 06029DA0 mov.w r9,@(r0,r13)
    c.r[0] = 0x4Cu;  // 06029DA2 mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[10]);  // 06029DA4 mov.w r10,@(r0,r13)
    c.r[0] = 0x1u; goto L_06029DB6;  // 06029DA6 bra 0x06029DB6 ; mov #1,r0
L_06029DAA:
    c.r[12] -= 1;  // 06029DAA add #-1,r12
    c.r[3] = 0x114u;  // 06029DAC mov.w 0x06029DCC,r3
    c.t = (int32_t)c.r[12] > 0;  // 06029DAE cmp/pl r12
    { const bool k = c.t; c.r[14] += c.r[3]; if (k) { poll(); goto L_06029D3E; } }  // 06029DB0 bt/s 0x06029D3E ; add r3,r14
    c.r[0] = 0x0u;  // 06029DB4 mov #0,r0
L_06029DB6:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06029DB6 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029DB8 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029DBA mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029DBC mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029DBE mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029DC0 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029DC2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06029DC4 rts ; mov.l @r15+,r14
}

/// @brief text renderer using a guest byte string, cursor bytes, font data, and VRAM.
/// @param c Master SH-2 state; entry registers and guest RAM follow the source ABI.
/// @return Guest-visible result and all guest memory effects follow the AOT body.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_000.cpp:5069, revision thor2_ntsc_patched_fe11d2fb. Poll and delay-slot order are preserved; Saturn VRAM remains guest memory.
inline void native_060070F4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060070F4 mov.l r14,@-r15
    c.t = (c.r[5] & c.r[5]) == 0;  // 060070F6 tst r5,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060070F8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060070FA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060070FC mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060070FE mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06007100 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06007102 mov.l r8,@-r15
    c.r[15] -= 8;  // 06007104 add #-8,r15
    if (!c.t) { goto L_0600710A; }  // 06007106 bf 0x0600710A
    c.r[5] = P130_2_CURSOR_X_BYTE;  // 06007108 mov.l 0x06007264,r5
L_0600710A:
    c.t = (c.r[6] & c.r[6]) == 0;  // 0600710A tst r6,r6
    { const bool k = !c.t; c.r[3] = 0x8u; if (k) { goto L_06007112; } }  // 0600710C bf/s 0x06007112 ; mov #8,r3
    c.r[6] = P130_2_CURSOR_Y_BYTE;  // 06007110 mov.l 0x06007268,r6
L_06007112:
    c.r[2] = 0xFFFFFFFFu;  // 06007112 mov #-1,r2
    m.st8(c.r[5], c.r[3]);  // 06007114 mov.b r3,@r5
    c.r[9] = c.r[4] & 0xFFu;  // 06007116 extu.b r4,r9
    m.st8(c.r[6], c.r[2]);  // 06007118 mov.b r2,@r6
    c.r[8] = 0x0u;  // 0600711A mov #0,r8
    c.r[3] = P130_2_FONT_BYTES;  // 0600711C mov.l 0x0600726C,r3
    c.r[10] = 0xFu;  // 0600711E mov #15,r10
    c.r[9] -= 32;  // 06007120 add #-32,r9
    c.r[9] <<= 2;  // 06007122 shll2 r9
    c.r[9] <<= 2;  // 06007124 shll2 r9
    c.r[9] <<= 2;  // 06007126 shll2 r9
    c.r[9] += c.r[3];  // 06007128 add r3,r9
    c.r[2] = 0xBu;  // 0600712A mov #11,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 0600712C mov.l r2,@(4,r15)
L_0600712E:
    c.r[4] = 0xFFFFFFFFu;  // 0600712E mov #-1,r4
    c.r[12] = c.r[8];  // 06007130 mov r8,r12
    c.r[11] = c.r[8];  // 06007132 mov r8,r11
    c.r[7] = 0x1u;  // 06007134 mov #1,r7
    c.r[14] = c.r[7];  // 06007136 mov r7,r14
    c.r[13] = c.r[8];  // 06007138 mov r8,r13
L_0600713A:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[9]); c.r[9] += 1;  // 0600713A mov.b @r9+,r3
    m.st8(c.r[15], c.r[3]);  // 0600713C mov.b r3,@r15
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0600713E mov.b @r15,r2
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
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06007156 mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 06007158 extu.b r3,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 0600715A tst r10,r3
    if (c.t) { goto L_06007168; }  // 0600715C bt 0x06007168
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0600715E exts.b r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 06007160 cmp/pz r2
    { const bool k = c.t; c.r[12] = c.r[7]; if (k) { goto L_06007168; } }  // 06007162 bt/s 0x06007168 ; mov r7,r12
    c.r[4] = c.r[14];  // 06007166 mov r14,r4
L_06007168:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[9]); c.r[9] += 1;  // 06007168 mov.b @r9+,r3
    c.r[11] += 1;  // 0600716A add #1,r11
    m.st8(c.r[15], c.r[3]);  // 0600716C mov.b r3,@r15
    c.r[7] += 2;  // 0600716E add #2,r7
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06007170 mov.b @r15,r2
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
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0600718C mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0600718E extu.b r3,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 06007190 tst r10,r3
    if (c.t) { goto L_0600719E; }  // 06007192 bt 0x0600719E
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06007194 exts.b r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 06007196 cmp/pz r2
    { const bool k = c.t; c.r[12] = c.r[7]; if (k) { goto L_0600719E; } }  // 06007198 bt/s 0x0600719E ; mov r7,r12
    c.r[4] = c.r[14];  // 0600719C mov r14,r4
L_0600719E:
    c.r[11] += 1;  // 0600719E add #1,r11
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[9]); c.r[9] += 1;  // 060071A0 mov.b @r9+,r3
    c.r[7] += 2;  // 060071A2 add #2,r7
    m.st8(c.r[15], c.r[3]);  // 060071A4 mov.b r3,@r15
    c.r[14] += 2;  // 060071A6 add #2,r14
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 060071A8 mov.b @r15,r2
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
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 060071C2 mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 060071C4 extu.b r3,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 060071C6 tst r10,r3
    if (c.t) { goto L_060071D4; }  // 060071C8 bt 0x060071D4
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 060071CA exts.b r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 060071CC cmp/pz r2
    { const bool k = c.t; c.r[12] = c.r[7]; if (k) { goto L_060071D4; } }  // 060071CE bt/s 0x060071D4 ; mov r7,r12
    c.r[4] = c.r[14];  // 060071D2 mov r14,r4
L_060071D4:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[9]); c.r[9] += 1;  // 060071D4 mov.b @r9+,r3
    c.r[11] += 1;  // 060071D6 add #1,r11
    m.st8(c.r[15], c.r[3]);  // 060071D8 mov.b r3,@r15
    c.r[7] += 2;  // 060071DA add #2,r7
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 060071DC mov.b @r15,r2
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
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 060071F8 mov.b @r15,r3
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
    { const bool k = !c.t; c.r[13] += 2; if (k) { poll(); goto L_0600713A; } }  // 06007214 bf/s 0x0600713A ; add #2,r13
    c.r[1] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06007218 exts.b r4,r1
    c.t = (int32_t)c.r[1] >= 0;  // 0600721A cmp/pz r1
    if (!c.t) { goto L_06007232; }  // 0600721C bf 0x06007232
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0600721E exts.b r4,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06007220 mov.b @r5,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06007222 cmp/ge r3,r2
    { const bool k = c.t; c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[12]; if (k) { goto L_0600722A; } }  // 06007224 bt/s 0x0600722A ; exts.b r12,r3
    m.st8(c.r[5], c.r[4]);  // 06007228 mov.b r4,@r5
L_0600722A:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[6]);  // 0600722A mov.b @r6,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0600722C cmp/gt r2,r3
    if (!c.t) { goto L_06007232; }  // 0600722E bf 0x06007232
    m.st8(c.r[6], c.r[12]);  // 06007230 mov.b r12,@r6
L_06007232:
    c.r[2] = m.ld32(c.r[15] + 4);  // 06007232 mov.l @(4,r15),r2
    c.r[2] -= 1;  // 06007234 add #-1,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06007236 tst r2,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 06007238 mov.l r2,@(4,r15)
    if (c.t) { goto L_06007240; }  // 0600723A bt 0x06007240
    poll(); goto L_0600712E;  // 0600723C bra 0x0600712E ; nop
L_06007240:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[6]);  // 06007240 mov.b @r6,r4
    c.t = (int32_t)c.r[4] >= 0;  // 06007242 cmp/pz r4
    if (c.t) { goto L_0600724A; }  // 06007244 bt 0x0600724A
    c.r[0] = 0x0u; goto L_06007252;  // 06007246 bra 0x06007252 ; mov #0,r0
L_0600724A:
    c.r[0] = c.r[4];  // 0600724A mov r4,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0600724C mov.b @r5,r3
    c.r[0] -= c.r[3];  // 0600724E sub r3,r0
    c.r[0] += 1;  // 06007250 add #1,r0
L_06007252:
    c.r[15] += 8;  // 06007252 add #8,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06007254 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06007256 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06007258 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600725A mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600725C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600725E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06007260 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s46(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06029D18u: native_06029D18(c, m, call, tail, poll); return true;
        case 0x060070F4u: native_060070F4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
