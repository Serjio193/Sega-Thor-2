/// @file standalone_0th2_p120_147_s109_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 109.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x06029DE4.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine's guest memory effects and returns through its source PR.
/// @details Source: p_0th2_009.cpp, 1576. Each operation comment
/// records its guest PC; source polls, branches, delay slots and stack order are retained.
inline void native_06029DE4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06029DE4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06029DE6 mov r4,r14
    c.r[3] = 0xD4u;  // 06029DE8 mov.w 0x06029E78,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06029DEA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06029DEC mov.l r12,@-r15
    c.r[3] += c.r[14];  // 06029DEE add r14,r3
    c.r[13] = 0x06088D14u;  // 06029DF0 mov.l 0x06029E7C,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06029DF2 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06029DF4 mov.l r10,@-r15
    c.r[10] = 0xCu;  // 06029DF6 mov #12,r10
    c.r[11] = 0x06019492u;  // 06029DF8 mov.l 0x06029E80,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06029DFA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06029DFC mov.l r8,@-r15
    c.r[9] = 0x0u;  // 06029DFE mov #0,r9
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06029E00 sts.l pr,@-r15
    c.r[8] = 0x2u;  // 06029E02 mov #2,r8
    c.r[15] -= 4;  // 06029E04 add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 06029E06 mov.l r3,@r15
L_06029E08:
    c.r[3] = 0x060193A6u;  // 06029E08 mov.l 0x06029E84,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06029E0Eu; c.r[4] = c.r[13]; poll(); if (x == 0x060193A6u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029E0A jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029E0E tst r0,r0
    if (!c.t) { goto L_06029E16; }  // 06029E10 bf 0x06029E16
    goto L_06029F80;  // 06029E12 bra 0x06029F80 ; nop
L_06029E16:
    c.r[0] = 0x5Cu;  // 06029E16 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06029E18 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 06029E1A cmp/eq #0,r0
    { const bool k = c.t; c.r[12] = c.r[9]; if (k) { goto L_06029E30; } }  // 06029E1C bt/s 0x06029E30 ; mov r9,r12
    c.t = c.r[0] == 0x1u;  // 06029E20 cmp/eq #1,r0
    if (c.t) { goto L_06029E48; }  // 06029E22 bt 0x06029E48
    c.t = c.r[0] == 0x2u;  // 06029E24 cmp/eq #2,r0
    if (c.t) { goto L_06029E60; }  // 06029E26 bt 0x06029E60
    c.t = c.r[0] == 0x3u;  // 06029E28 cmp/eq #3,r0
    if (c.t) { goto L_06029E88; }  // 06029E2A bt 0x06029E88
    goto L_06029EA4;  // 06029E2C bra 0x06029EA4 ; nop
L_06029E30:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06029E30 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 06029E32 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06029E34 mov.w @(20,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06029E36 cmp/gt r0,r3
    if (!c.t) { goto L_06029EA4; }  // 06029E38 bf 0x06029EA4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06029E3A mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 06029E3C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06029E3E mov.w @(20,r13),r0
    c.r[3] -= c.r[0];  // 06029E40 sub r0,r3
    c.r[12] = c.r[3];  // 06029E42 mov r3,r12
    goto L_06029E9C;  // 06029E44 bra 0x06029E9C ; nop
L_06029E48:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06029E48 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 06029E4A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06029E4C mov.w @(16,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06029E4E cmp/ge r0,r3
    if (c.t) { goto L_06029EA4; }  // 06029E50 bt 0x06029EA4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06029E52 mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 06029E54 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06029E56 mov.w @(16,r14),r0
    c.r[3] -= c.r[0];  // 06029E58 sub r0,r3
    c.r[12] = c.r[3];  // 06029E5A mov r3,r12
    goto L_06029E9C;  // 06029E5C bra 0x06029E9C ; nop
L_06029E60:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06029E60 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 06029E62 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06029E64 mov.w @(20,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06029E66 cmp/ge r0,r3
    if (c.t) { goto L_06029EA4; }  // 06029E68 bt 0x06029EA4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06029E6A mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 06029E6C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06029E6E mov.w @(20,r14),r0
    c.r[3] -= c.r[0];  // 06029E70 sub r0,r3
    c.r[12] = c.r[3];  // 06029E72 mov r3,r12
    goto L_06029E9C;  // 06029E74 bra 0x06029E9C ; nop
L_06029E88:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06029E88 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 06029E8A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06029E8C mov.w @(16,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06029E8E cmp/gt r0,r3
    if (!c.t) { goto L_06029EA4; }  // 06029E90 bf 0x06029EA4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06029E92 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 06029E94 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06029E96 mov.w @(16,r13),r0
    c.r[3] -= c.r[0];  // 06029E98 sub r0,r3
    c.r[12] = c.r[3];  // 06029E9A mov r3,r12
L_06029E9C:
    c.r[12] += 7;  // 06029E9C add #7,r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 06029E9E shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 06029EA0 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 06029EA2 shar r12
L_06029EA4:
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06029EA4 exts.w r12,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06029EA6 tst r2,r2
    if (c.t) { goto L_06029F80; }  // 06029EA8 bt 0x06029F80
    c.r[5] = c.r[12];  // 06029EAA mov r12,r5
    c.r[3] = 0x06018F5Cu;  // 06029EAC mov.l 0x06029FAC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06029EB2u; c.r[4] = c.r[14]; poll(); if (x == 0x06018F5Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029EAE jsr @r3 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06029EB2 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029EB4 tst r0,r0
    if (c.t) { goto L_06029F80; }  // 06029EB6 bt 0x06029F80
    c.r[5] = c.r[13];  // 06029EB8 mov r13,r5
    c.pr = 0x06029EBEu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06029AF4u);   // 06029EBA bsr 0x06029AF4 ; mov r14,r4
    c.r[2] = 0x060917CCu;  // 06029EBE mov.l 0x06029FB0,r2
    c.r[3] = 0x060192C0u;  // 06029EC0 mov.l 0x06029FB4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06029EC6u; c.r[4] = m.ld32(c.r[2]); poll(); if (x == 0x060192C0u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029EC2 jsr @r3 ; mov.l @r2,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06029EC6 exts.w r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06029EC8 mov.w @(24,r14),r0
    c.r[0] += 80;  // 06029ECA add #80,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06029ECC cmp/gt r0,r3
    if (c.t) { goto L_06029F80; }  // 06029ECE bt 0x06029F80
    c.r[6] = 0x9Cu;  // 06029ED0 mov.w 0x06029FA4,r6
    c.r[5] = c.r[13];  // 06029ED2 mov r13,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06029ED8u; c.r[4] = c.r[14]; poll(); if (x == 0x06019492u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029ED4 jsr @r11 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029ED8 tst r0,r0
    if (c.t) { goto L_06029EFA; }  // 06029EDA bt 0x06029EFA
    c.r[3] = 0x18u;  // 06029EDC mov #24,r3
    c.r[0] = 0x7Eu;  // 06029EDE mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06029EE0 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06029EE2 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[9]);  // 06029EE4 mov.w r9,@(r0,r14)
    c.r[0] = 0x61u;  // 06029EE6 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06029EE8 mov.b @(r0,r14),r3
    c.r[0] += 31;  // 06029EEA add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 06029EEC extu.b r3,r3
    c.r[3] <<= 2;  // 06029EEE shll2 r3
    c.r[3] = 0u - c.r[3];  // 06029EF0 neg r3,r3
    c.r[3] += 32;  // 06029EF2 add #32,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06029EF4 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_06029F90;  // 06029EF6 bra 0x06029F90 ; mov #1,r0
L_06029EFA:
    c.r[6] = 0x7Eu;  // 06029EFA mov #126,r6
    c.r[5] = c.r[13];  // 06029EFC mov r13,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06029F02u; c.r[4] = c.r[14]; poll(); if (x == 0x06019492u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029EFE jsr @r11 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029F02 tst r0,r0
    if (!c.t) { goto L_06029F12; }  // 06029F04 bf 0x06029F12
    c.r[5] = c.r[13];  // 06029F06 mov r13,r5
    c.r[6] = 0x81u;  // 06029F08 mov.w 0x06029FA6,r6
    { const uint32_t x = c.r[11]; c.pr = 0x06029F0Eu; c.r[4] = c.r[14]; poll(); if (x == 0x06019492u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029F0A jsr @r11 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029F0E tst r0,r0
    if (c.t) { goto L_06029F34; }  // 06029F10 bt 0x06029F34
L_06029F12:
    c.r[0] = 0x7Eu;  // 06029F12 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06029F14 mov.w r10,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06029F16 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06029F18 mov.w r10,@(r0,r14)
    c.r[0] = 0x61u;  // 06029F1A mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06029F1C mov.b @(r0,r14),r3
    c.r[0] += 31;  // 06029F1E add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 06029F20 extu.b r3,r3
    c.r[2] = c.r[3];  // 06029F22 mov r3,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06029F24 shll r3
    c.r[2] <<= 2;  // 06029F26 shll2 r2
    c.r[3] += c.r[2];  // 06029F28 add r2,r3
    c.r[3] = 0u - c.r[3];  // 06029F2A neg r3,r3
    c.r[3] += 46;  // 06029F2C add #46,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06029F2E mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_06029F90;  // 06029F30 bra 0x06029F90 ; mov #1,r0
L_06029F34:
    c.r[6] = 0x6Fu;  // 06029F34 mov #111,r6
    c.r[5] = c.r[13];  // 06029F36 mov r13,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06029F3Cu; c.r[4] = c.r[14]; poll(); if (x == 0x06019492u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06029F38 jsr @r11 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029F3C tst r0,r0
    if (c.t) { goto L_06029F80; }  // 06029F3E bt 0x06029F80
    c.r[0] = m.ld32(c.r[15]);  // 06029F40 mov.l @r15,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + 10);  // 06029F42 mov.w @(10,r0),r0
    c.t = c.r[0] == 0x2u;  // 06029F44 cmp/eq #2,r0
    if (c.t) { goto L_06029F5E; }  // 06029F46 bt 0x06029F5E
    c.r[0] = 0x61u;  // 06029F48 mov #97,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06029F4A mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 06029F4C extu.b r2,r2
    c.r[3] = c.r[2];  // 06029F4E mov r2,r3
    c.r[2] <<= 2;  // 06029F50 shll2 r2
    c.r[2] += c.r[3];  // 06029F52 add r3,r2
    c.r[2] = 0u - c.r[2];  // 06029F54 neg r2,r2
    c.r[2] += 39;  // 06029F56 add #39,r2
    c.r[0] += 31;  // 06029F58 add #31,r0
    m.st16(c.r[0] + c.r[14], c.r[2]); goto L_06029F72;  // 06029F5A bra 0x06029F72 ; mov.w r2,@(r0,r14)
L_06029F5E:
    c.r[0] = 0x61u;  // 06029F5E mov #97,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06029F60 mov.b @(r0,r14),r1
    c.r[0] += 31;  // 06029F62 add #31,r0
    c.r[1] = c.r[1] & 0xFFu;  // 06029F64 extu.b r1,r1
    c.r[3] = c.r[1];  // 06029F66 mov r1,r3
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06029F68 shll r1
    c.r[1] += c.r[3];  // 06029F6A add r3,r1
    c.r[1] = 0u - c.r[1];  // 06029F6C neg r1,r1
    c.r[1] += 25;  // 06029F6E add #25,r1
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 06029F70 mov.w r1,@(r0,r14)
L_06029F72:
    c.r[0] = 0x7Eu;  // 06029F72 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 06029F74 mov.w r10,@(r0,r14)
    c.r[3] = 0xBu;  // 06029F76 mov #11,r3
    c.r[0] = 0x4Cu;  // 06029F78 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06029F7A mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_06029F90;  // 06029F7C bra 0x06029F90 ; mov #1,r0
L_06029F80:
    c.r[3] = 0x114u;  // 06029F80 mov.w 0x06029FA8,r3
    c.r[8] -= 1;  // 06029F82 add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 06029F84 cmp/pl r8
    { const bool k = !c.t; c.r[13] += c.r[3]; if (k) { goto L_06029F8E; } }  // 06029F86 bf/s 0x06029F8E ; add r3,r13
    poll(); goto L_06029E08;  // 06029F8A bra 0x06029E08 ; nop
L_06029F8E:
    c.r[0] = 0x0u;  // 06029F8E mov #0,r0
L_06029F90:
    c.r[15] += 4;  // 06029F90 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06029F92 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029F94 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029F96 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029F98 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029F9A mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029F9C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029F9E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06029FA0 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s109(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06029DE4u: native_06029DE4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
