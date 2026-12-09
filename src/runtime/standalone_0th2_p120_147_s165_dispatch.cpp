/// @file standalone_0th2_p120_147_s165_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 165.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06026D32.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06026D32([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x52u;  // 06026D32 mov #82,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06026D34 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06026D36 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06026D38 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 06026D3A mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06026D3C mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06026D3E mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06026D40 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06026D42 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06026D44 sts.l pr,@-r15
    c.r[15] -= 4;  // 06026D46 add #-4,r15
    c.r[11] = 0xD4u;  // 06026D48 mov.w 0x06026E76,r11
    c.r[11] += c.r[13];  // 06026D4A add r13,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06026D4C mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x10u;  // 06026D4E cmp/eq #16,r0
    { const bool k = !c.t; c.r[10] = 0x20u; if (k) { goto L_06026DB4; } }  // 06026D50 bf/s 0x06026DB4 ; mov #32,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 5);  // 06026D54 mov.b @(5,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06026D56 tst #4,r0
    if (c.t) { goto L_06026DB4; }  // 06026D58 bt 0x06026DB4
    c.r[0] = 0x8u;  // 06026D5A mov #8,r0
    m.st16(c.r[11] + 22, c.r[0]);  // 06026D5C mov.w r0,@(22,r11)
    c.r[14] = m.ld32(c.r[11] + 16);  // 06026D5E mov.l @(16,r11),r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06026D60 mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06026D62 cmp/eq #-1,r0
    if (!c.t) { goto L_06026DB4; }  // 06026D64 bf 0x06026DB4
    c.r[4] = 0xF0u;  // 06026D66 mov.w 0x06026E78,r4
    c.r[2] = 0x060186F0u;  // 06026D68 mov.l 0x06026E7C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06026D6Eu; poll(); if (x == 0x060186F0u) call(c, c.pr, 0x060186F0u); else call(c, c.pr, x); }  // 06026D6A jsr @r2 ; nop
    c.r[5] = c.r[14];  // 06026D6E mov r14,r5
    c.r[3] = 0x06019386u;  // 06026D70 mov.l 0x06026E80,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06026D76u; c.r[4] = c.r[13]; poll(); if (x == 0x06019386u) call(c, c.pr, 0x06019386u); else call(c, c.pr, x); }  // 06026D72 jsr @r3 ; mov r13,r4
    c.r[6] = 0x0u;  // 06026D76 mov #0,r6
    c.r[5] = 0x002F0390u;  // 06026D78 mov.l 0x06026E84,r5
    c.r[2] = 0x06019A34u;  // 06026D7A mov.l 0x06026E88,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06026D80u; c.r[4] = c.r[14]; poll(); if (x == 0x06019A34u) call(c, c.pr, 0x06019A34u); else call(c, c.pr, x); }  // 06026D7C jsr @r2 ; mov r14,r4
    c.r[3] = 0x2u;  // 06026D80 mov #2,r3
    c.r[0] = 0x1Eu;  // 06026D82 mov #30,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06026D84 mov.b r3,@(r0,r14)
    c.r[6] = 0x1u;  // 06026D86 mov #1,r6
    c.r[3] = 0x0600B204u;  // 06026D88 mov.l 0x06026E8C,r3
    c.r[5] = 0xAu;  // 06026D8A mov #10,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06026D90u; c.r[4] = c.r[14]; poll(); if (x == 0x0600B204u) call(c, c.pr, 0x0600B204u); else call(c, c.pr, x); }  // 06026D8C jsr @r3 ; mov r14,r4
    c.r[0] = 0x58u;  // 06026D90 mov #88,r0
    c.r[3] = 0x8u;  // 06026D92 mov #8,r3
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06026D94 mov.w r10,@(r0,r14)
    c.r[6] = 0x20u;  // 06026D96 mov #32,r6
    c.r[0] = 0x5Au;  // 06026D98 mov #90,r0
    c.r[5] = 0x48u;  // 06026D9A mov #72,r5
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06026D9C mov.w r10,@(r0,r14)
    c.r[0] += 38;  // 06026D9E add #38,r0
    m.st16(c.r[14] + 2, c.r[0]);  // 06026DA0 mov.w r0,@(2,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06026DA2 mov.w @(20,r14),r0
    c.r[0] -= 1;  // 06026DA4 add #-1,r0
    m.st16(c.r[14] + 20, c.r[0]);  // 06026DA6 mov.w r0,@(20,r14)
    c.r[0] = c.r[3];  // 06026DA8 mov r3,r0
    c.r[0] += 120;  // 06026DAA add #120,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06026DAC mov.w r3,@(r0,r14)
    c.r[3] = 0x06013924u;  // 06026DAE mov.l 0x06026E90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06026DB4u; c.r[4] = c.r[13]; poll(); if (x == 0x06013924u) call(c, c.pr, 0x06013924u); else call(c, c.pr, x); }  // 06026DB0 jsr @r3 ; mov r13,r4
L_06026DB4:
    c.r[0] = 0x52u;  // 06026DB4 mov #82,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06026DB6 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x14u;  // 06026DB8 cmp/eq #20,r0
    if (c.t) { goto L_06026DC0; }  // 06026DBA bt 0x06026DC0
    goto L_06026F0A;  // 06026DBC bra 0x06026F0A ; nop
L_06026DC0:
    c.r[14] = 0x06089278u;  // 06026DC0 mov.l 0x06026E94,r14
    c.r[12] = 0x0u;  // 06026DC2 mov #0,r12
    c.r[8] = 0xFFFA0000u;  // 06026DC4 mov.l 0x06026E98,r8
    c.r[0] = 0x50u;  // 06026DC6 mov #80,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06026DC8 mov.w @(r0,r13),r2
    c.r[9] = 0x2Bu;  // 06026DCA mov #43,r9
    c.r[2] += 1;  // 06026DCC add #1,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 06026DCE mov.w r2,@(r0,r13)
L_06026DD0:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06026DD0 mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 06026DD2 cmp/pl r3
    if (c.t) { goto L_06026DDA; }  // 06026DD4 bt 0x06026DDA
    goto L_06026EE8;  // 06026DD6 bra 0x06026EE8 ; nop
L_06026DDA:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06026DDA mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x24u) == 0;  // 06026DDC tst #36,r0
    if (!c.t) { goto L_06026DE4; }  // 06026DDE bf 0x06026DE4
    goto L_06026EE8;  // 06026DE0 bra 0x06026EE8 ; nop
L_06026DE4:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06026DE4 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06026DE6 tst #16,r0
    if (c.t) { goto L_06026DEE; }  // 06026DE8 bt 0x06026DEE
    goto L_06026EE8;  // 06026DEA bra 0x06026EE8 ; nop
L_06026DEE:
    c.r[0] = 0x62u;  // 06026DEE mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06026DF0 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06026DF2 tst r3,r3
    if (!c.t) { goto L_06026EE8; }  // 06026DF4 bf 0x06026EE8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 22);  // 06026DF6 mov.w @(22,r11),r0
    c.r[3] = 0x0606BEC4u;  // 06026DF8 mov.l 0x06026E9C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 06026DFA mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06026DFC mov.w @(24,r13),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 06026DFE mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06026E00 mov.w @(20,r13),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 06026E02 mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06026E04 mov.w @(16,r13),r0
    c.r[7] = c.r[0];  // 06026E06 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06026E08 mov.w @(24,r14),r0
    c.r[6] = c.r[0];  // 06026E0A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06026E0C mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 06026E0E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06026E10 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x06026E16u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEC4u) call(c, c.pr, 0x0606BEC4u); else call(c, c.pr, x); }  // 06026E12 jsr @r3 ; mov r0,r4
    c.r[15] += 8;  // 06026E16 add #8,r15
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026E18 mov.l @r15+,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06026E1A cmp/ge r0,r2
    if (!c.t) { goto L_06026EE8; }  // 06026E1C bf 0x06026EE8
    c.r[0] = 0x64u;  // 06026E1E mov #100,r0
    m.st8(c.r[0] + c.r[14], c.r[10]);  // 06026E20 mov.b r10,@(r0,r14)
    c.r[3] = c.r[15];  // 06026E22 mov r15,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06026E24 mov.l r3,@-r15
    c.r[7] = 0x40u;  // 06026E26 mov #64,r7
    c.r[3] = 0x0600EAECu;  // 06026E28 mov.l 0x06026EA0,r3
    c.r[0] = 0x61u;  // 06026E2A mov #97,r0
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06026E2C mov.b @(r0,r13),r6
    c.r[5] = c.r[14];  // 06026E2E mov r14,r5
    c.r[6] = c.r[6] & 0xFFu;  // 06026E30 extu.b r6,r6
    c.r[6] <<= 2;  // 06026E32 shll2 r6
    c.r[6] <<= 2;  // 06026E34 shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06026E36 shll r6
    c.r[6] += 64;  // 06026E38 add #64,r6
    { const uint32_t x = c.r[3]; c.pr = 0x06026E3Eu; c.r[4] = c.r[13]; poll(); if (x == 0x0600EAECu) call(c, c.pr, 0x0600EAECu); else call(c, c.pr, x); }  // 06026E3A jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 06026E3E add #4,r15
    c.r[1] = 0x68u;  // 06026E40 mov #104,r1
    c.r[1] += c.r[14];  // 06026E42 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06026E44 mov.w r0,@r1
    c.r[5] = c.r[14];  // 06026E46 mov r14,r5
    c.r[0] = 0x62u;  // 06026E48 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06026E4A mov.b @(r0,r14),r3
    c.r[3] += 4;  // 06026E4C add #4,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06026E4E mov.b r3,@(r0,r14)
    c.r[0] = 0x63u;  // 06026E50 mov #99,r0
    c.r[3] = 0x40u;  // 06026E52 mov #64,r3
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 06026E54 mov.b r12,@(r0,r14)
    c.r[0] = 0x66u;  // 06026E56 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06026E58 mov.b r3,@(r0,r14)
    c.r[0] += 90;  // 06026E5A add #90,r0
    c.r[3] = 0x06019478u;  // 06026E5C mov.l 0x06026EA4,r3
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06026E5E mov.l r13,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06026E64u; c.r[4] = c.r[13]; poll(); if (x == 0x06019478u) call(c, c.pr, 0x06019478u); else call(c, c.pr, x); }  // 06026E60 jsr @r3 ; mov r13,r4
    c.r[0] = 0x65u;  // 06026E64 mov #101,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06026E66 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 06026E68 cmp/eq #0,r0
    if (c.t) { goto L_06026EB2; }  // 06026E6A bt 0x06026EB2
    c.t = c.r[0] == 0x1u;  // 06026E6C cmp/eq #1,r0
    if (c.t) { goto L_06026EBA; }  // 06026E6E bt 0x06026EBA
    c.t = c.r[0] == 0x2u;  // 06026E70 cmp/eq #2,r0
    goto L_06026EA8;  // 06026E72 bra 0x06026EA8 ; nop
L_06026EA8:
    if (c.t) { goto L_06026EC2; }  // 06026EA8 bt 0x06026EC2
    c.t = c.r[0] == 0x3u;  // 06026EAA cmp/eq #3,r0
    if (c.t) { goto L_06026ECE; }  // 06026EAC bt 0x06026ECE
    goto L_06026ED6;  // 06026EAE bra 0x06026ED6 ; nop
L_06026EB2:
    c.r[0] = 0x40u;  // 06026EB2 mov #64,r0
    c.r[3] = 0xFFFACF5Du;  // 06026EB4 mov.l 0x06026F78,r3
    m.st32(c.r[0] + c.r[14], c.r[12]); goto L_06026EC8;  // 06026EB6 bra 0x06026EC8 ; mov.l r12,@(r0,r14)
L_06026EBA:
    c.r[0] = 0x40u;  // 06026EBA mov #64,r0
    c.r[1] = 0x00060000u;  // 06026EBC mov.l 0x06026F7C,r1
    m.st32(c.r[0] + c.r[14], c.r[1]); goto L_06026ED2;  // 06026EBE bra 0x06026ED2 ; mov.l r1,@(r0,r14)
L_06026EC2:
    c.r[0] = 0x40u;  // 06026EC2 mov #64,r0
    c.r[3] = 0x000530A3u;  // 06026EC4 mov.l 0x06026F80,r3
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06026EC6 mov.l r12,@(r0,r14)
L_06026EC8:
    c.r[0] = 0x44u;  // 06026EC8 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[3]); goto L_06026ED6;  // 06026ECA bra 0x06026ED6 ; mov.l r3,@(r0,r14)
L_06026ECE:
    c.r[0] = 0x40u;  // 06026ECE mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[8]);  // 06026ED0 mov.l r8,@(r0,r14)
L_06026ED2:
    c.r[0] = 0x44u;  // 06026ED2 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06026ED4 mov.l r12,@(r0,r14)
L_06026ED6:
    c.r[3] = 0x00070000u;  // 06026ED6 mov.l 0x06026F84,r3
    c.r[2] = m.ld32(c.r[14] + 48);  // 06026ED8 mov.l @(48,r14),r2
    c.r[2] += c.r[3];  // 06026EDA add r3,r2
    m.st32(c.r[14] + 48, c.r[2]);  // 06026EDC mov.l r2,@(48,r14)
    c.r[2] = 0x78u;  // 06026EDE mov #120,r2
    c.r[0] = 0x06088AFCu;  // 06026EE0 mov.l 0x06026F8C,r0
    c.r[1] = 0x06088AF8u;  // 06026EE2 mov.l 0x06026F88,r1
    m.st32(c.r[1], c.r[14]);  // 06026EE4 mov.l r14,@r1
    m.st16(c.r[0], c.r[2]);  // 06026EE6 mov.w r2,@r0
L_06026EE8:
    c.r[3] = 0x114u;  // 06026EE8 mov.w 0x06026F72,r3
    c.r[9] -= 1;  // 06026EEA add #-1,r9
    c.t = (int32_t)c.r[9] > 0;  // 06026EEC cmp/pl r9
    { const bool k = !c.t; c.r[14] += c.r[3]; if (k) { goto L_06026EF6; } }  // 06026EEE bf/s 0x06026EF6 ; add r3,r14
    poll(); goto L_06026DD0;  // 06026EF2 bra 0x06026DD0 ; nop
L_06026EF6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 22);  // 06026EF6 mov.w @(22,r11),r0
    c.r[3] = 0xC0u;  // 06026EF8 mov.w 0x06026F74,r3
    c.r[0] += 3;  // 06026EFA add #3,r0
    m.st16(c.r[11] + 22, c.r[0]);  // 06026EFC mov.w r0,@(22,r11)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06026EFE exts.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 06026F00 cmp/gt r3,r0
    if (!c.t) { goto L_06026F0A; }  // 06026F02 bf 0x06026F0A
    c.r[1] = 0x1u;  // 06026F04 mov #1,r1
    c.r[0] = 0x50u;  // 06026F06 mov #80,r0
    m.st16(c.r[0] + c.r[13], c.r[1]);  // 06026F08 mov.w r1,@(r0,r13)
L_06026F0A:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 5);  // 06026F0A mov.b @(5,r13),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06026F0C tst #1,r0
    if (c.t) { goto L_06026F22; }  // 06026F0E bt 0x06026F22
    c.r[3] = 0x06018460u;  // 06026F10 mov.l 0x06026F90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06026F16u; poll(); if (x == 0x06018460u) call(c, c.pr, 0x06018460u); else call(c, c.pr, x); }  // 06026F12 jsr @r3 ; nop
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 12);  // 06026F16 mov.w @(12,r11),r0
    c.r[2] = c.r[0];  // 06026F18 mov r0,r2
    c.r[0] = 0x5Cu;  // 06026F1A mov #92,r0
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 06026F1C mov.b r2,@(r0,r13)
    c.pr = 0x06026F22u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x060265CAu);   // 06026F1E bsr 0x060265CA ; mov r13,r4
L_06026F22:
    c.r[15] += 4;  // 06026F22 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06026F24 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026F26 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026F28 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026F2A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026F2C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026F2E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026F30 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06026F32 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s165(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06026D32u: native_06026D32(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
