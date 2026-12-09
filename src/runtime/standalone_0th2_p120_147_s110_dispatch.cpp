/// @file standalone_0th2_p120_147_s110_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 110.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x06053C10.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine's guest memory effects and returns through its source PR.
/// @details Source: p_0th2_019.cpp, 868. Each operation comment
/// records its guest PC; source polls, branches, delay slots and stack order are retained.
inline void native_06053C10([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06053C10 mov.l r14,@-r15
    c.r[0] = 0x58u;  // 06053C12 mov #88,r0
    c.r[3] = 0x0600406Cu;  // 06053C14 mov.l 0x06053D90,r3
    c.r[14] = c.r[4];  // 06053C16 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06053C18 mov.l r13,@-r15
    c.r[13] = c.r[5];  // 06053C1A mov r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06053C1C mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06053C1E mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06053C20 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06053C22 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06053C24 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06053C26 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 06053C28 mov.w 0x06053D8E,r12
    c.r[15] -= 44;  // 06053C2A add #-44,r15
    c.r[11] = 0xD4u;  // 06053C2C mov.w 0x06053D8E,r11
    c.r[12] += c.r[14];  // 06053C2E add r14,r12
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06053C30 mov.w @(r0,r13),r5
    c.r[11] += c.r[13];  // 06053C32 add r13,r11
    { const uint32_t x = c.r[3]; c.pr = 0x06053C38u; c.r[4] = 0x9u; poll(); if (x == 0x0600406Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053C34 jsr @r3 ; mov #9,r4
    c.r[3] = 0x0601B792u;  // 06053C38 mov.l 0x06053D94,r3
    c.r[7] = c.r[0];  // 06053C3A mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 12);  // 06053C3C mov.w @(12,r11),r0
    c.r[4] = c.r[15];  // 06053C3E mov r15,r4
    c.r[6] = c.r[0];  // 06053C40 mov r0,r6
    c.r[4] += 32;  // 06053C42 add #32,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 14);  // 06053C44 mov.w @(14,r11),r0
    c.r[5] = c.r[0];  // 06053C46 mov r0,r5
    m.st32(c.r[15] + 8, c.r[4]);  // 06053C48 mov.l r4,@(8,r15)
    { const uint32_t x = c.r[3]; c.pr = 0x06053C4Eu; poll(); if (x == 0x0601B792u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053C4A jsr @r3 ; nop
    c.r[10] = c.r[15];  // 06053C4E mov r15,r10
    c.r[10] += 28;  // 06053C50 add #28,r10
    c.r[2] = c.r[15];  // 06053C52 mov r15,r2
    c.r[2] += 32;  // 06053C54 add #32,r2
    c.r[9] = c.r[15];  // 06053C56 mov r15,r9
    m.st32(c.r[15], c.r[2]);  // 06053C58 mov.l r2,@r15
    c.r[8] = c.r[15];  // 06053C5A mov r15,r8
    c.r[3] = m.ld32(c.r[2]);  // 06053C5C mov.l @r2,r3
    c.r[9] += 24;  // 06053C5E add #24,r9
    c.r[1] = m.ld32(c.r[13] + 16);  // 06053C60 mov.l @(16,r13),r1
    c.r[11] = c.r[15];  // 06053C62 mov r15,r11
    c.r[1] -= c.r[3];  // 06053C64 sub r3,r1
    c.r[8] += 36;  // 06053C66 add #36,r8
    m.st32(c.r[10], c.r[1]);  // 06053C68 mov.l r1,@r10
    c.r[11] += 20;  // 06053C6A add #20,r11
    c.r[3] = m.ld32(c.r[8]);  // 06053C6C mov.l @r8,r3
    c.r[0] = 0x58u;  // 06053C6E mov #88,r0
    c.r[2] = m.ld32(c.r[13] + 20);  // 06053C70 mov.l @(20,r13),r2
    c.r[2] -= c.r[3];  // 06053C72 sub r3,r2
    m.st32(c.r[9], c.r[2]);  // 06053C74 mov.l r2,@r9
    c.r[3] = c.r[15];  // 06053C76 mov r15,r3
    c.r[3] += 40;  // 06053C78 add #40,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 06053C7A mov.l r3,@(4,r15)
    c.r[3] = m.ld32(c.r[3]);  // 06053C7C mov.l @r3,r3
    c.r[2] = m.ld32(c.r[13] + 24);  // 06053C7E mov.l @(24,r13),r2
    c.r[2] -= c.r[3];  // 06053C80 sub r3,r2
    m.st32(c.r[11], c.r[2]);  // 06053C82 mov.l r2,@r11
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06053C84 mov.w @(r0,r14),r5
    c.r[3] = 0x0600406Cu;  // 06053C86 mov.l 0x06053D90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053C8Cu; c.r[4] = 0x9u; poll(); if (x == 0x0600406Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053C88 jsr @r3 ; mov #9,r4
    c.r[4] = m.ld32(c.r[15] + 8);  // 06053C8C mov.l @(8,r15),r4
    c.r[7] = c.r[0];  // 06053C8E mov r0,r7
    c.r[3] = 0x0601B792u;  // 06053C90 mov.l 0x06053D94,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 12);  // 06053C92 mov.w @(12,r12),r0
    c.r[6] = c.r[0];  // 06053C94 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 14);  // 06053C96 mov.w @(14,r12),r0
    c.r[5] = c.r[0];  // 06053C98 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06053C9Eu; poll(); if (x == 0x0601B792u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053C9A jsr @r3 ; nop
    c.r[5] = c.r[13];  // 06053C9E mov r13,r5
    c.r[2] = m.ld32(c.r[15]);  // 06053CA0 mov.l @r15,r2
    c.r[3] = m.ld32(c.r[14] + 16);  // 06053CA2 mov.l @(16,r14),r3
    c.r[1] = m.ld32(c.r[2]);  // 06053CA4 mov.l @r2,r1
    c.r[1] += c.r[3];  // 06053CA6 add r3,r1
    m.st32(c.r[2], c.r[1]);  // 06053CA8 mov.l r1,@r2
    c.r[3] = m.ld32(c.r[14] + 20);  // 06053CAA mov.l @(20,r14),r3
    c.r[2] = m.ld32(c.r[8]);  // 06053CAC mov.l @r8,r2
    c.r[2] += c.r[3];  // 06053CAE add r3,r2
    m.st32(c.r[8], c.r[2]);  // 06053CB0 mov.l r2,@r8
    c.r[1] = m.ld32(c.r[15] + 4);  // 06053CB2 mov.l @(4,r15),r1
    c.r[3] = m.ld32(c.r[14] + 24);  // 06053CB4 mov.l @(24,r14),r3
    c.r[2] = m.ld32(c.r[1]);  // 06053CB6 mov.l @r1,r2
    c.r[2] += c.r[3];  // 06053CB8 add r3,r2
    m.st32(c.r[1], c.r[2]);  // 06053CBA mov.l r2,@r1
    c.r[3] = 0x0601B488u;  // 06053CBC mov.l 0x06053D98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053CC2u; c.r[4] = c.r[14]; poll(); if (x == 0x0601B488u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053CBE jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06053CC2 mov r0,r4
    c.r[2] = 0x0601B274u;  // 06053CC4 mov.l 0x06053D9C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06053CCAu; c.r[5] = 0x12u; poll(); if (x == 0x0601B274u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053CC6 jsr @r2 ; mov #18,r5
    c.r[5] = c.r[13];  // 06053CCA mov r13,r5
    c.r[3] = 0x0601AA14u;  // 06053CCC mov.l 0x06053DA0,r3
    m.st16(c.r[12] + 12, c.r[0]);  // 06053CCE mov.w r0,@(12,r12)
    { const uint32_t x = c.r[3]; c.pr = 0x06053CD4u; c.r[4] = c.r[14]; poll(); if (x == 0x0601AA14u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053CD0 jsr @r3 ; mov r14,r4
    c.r[3] = 0x0601B44Cu;  // 06053CD4 mov.l 0x06053DA4,r3
    c.r[6] = c.r[0];  // 06053CD6 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06053CD8 mov.w @(24,r14),r0
    c.r[4] = 0x0u;  // 06053CDA mov #0,r4
    c.r[5] = c.r[0];  // 06053CDC mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06053CDE mov.w @(24,r13),r0
    { const uint32_t x = c.r[3]; c.pr = 0x06053CE4u; c.r[7] = c.r[0]; poll(); if (x == 0x0601B44Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053CE0 jsr @r3 ; mov r0,r7
    c.r[2] = 0x0601B274u;  // 06053CE4 mov.l 0x06053D9C,r2
    c.r[4] = c.r[0];  // 06053CE6 mov r0,r4
    { const uint32_t x = c.r[2]; c.pr = 0x06053CECu; c.r[5] = 0x7u; poll(); if (x == 0x0601B274u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053CE8 jsr @r2 ; mov #7,r5
    c.r[3] = 0x0606BEE8u;  // 06053CEC mov.l 0x06053DA8,r3
    c.r[0] += 2;  // 06053CEE add #2,r0
    m.st16(c.r[12] + 14, c.r[0]);  // 06053CF0 mov.w r0,@(14,r12)
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[9]);  // 06053CF2 mov.w @r9,r7
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[10]);  // 06053CF4 mov.w @r10,r6
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 06053CF6 mov.w @r8,r5
    c.r[4] = m.ld32(c.r[15]);  // 06053CF8 mov.l @r15,r4
    { const uint32_t x = c.r[3]; c.pr = 0x06053CFEu; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[4]); poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053CFA jsr @r3 ; mov.w @r4,r4
    c.r[13] = c.r[0];  // 06053CFE mov r0,r13
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[9]);  // 06053D00 mov.w @r9,r7
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[10]);  // 06053D02 mov.w @r10,r6
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[8]);  // 06053D04 mov.w @r8,r5
    c.r[4] = m.ld32(c.r[15]);  // 06053D06 mov.l @r15,r4
    c.r[3] = 0x0601B44Cu;  // 06053D08 mov.l 0x06053DA4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053D0Eu; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[4]); poll(); if (x == 0x0601B44Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053D0A jsr @r3 ; mov.w @r4,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06053D0E exts.w r0,r0
    c.r[3] = 0x0601B44Cu;  // 06053D10 mov.l 0x06053DA4,r3
    c.r[6] = c.r[13];  // 06053D12 mov r13,r6
    m.st32(c.r[15] + 16, c.r[0]);  // 06053D14 mov.l r0,@(16,r15)
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 06053D16 mov.w @r11,r7
    c.r[5] = m.ld32(c.r[15] + 4);  // 06053D18 mov.l @(4,r15),r5
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06053D1A mov.w @r5,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06053D20u; c.r[4] = 0x0u; poll(); if (x == 0x0601B44Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053D1C jsr @r3 ; mov #0,r4
    c.r[3] = 0x0606BEE8u;  // 06053D20 mov.l 0x06053DA8,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06053D22 exts.w r0,r0
    m.st32(c.r[15] + 12, c.r[0]);  // 06053D24 mov.l r0,@(12,r15)
    c.r[6] = c.r[13];  // 06053D26 mov r13,r6
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 06053D28 mov.w @r11,r7
    c.r[5] = m.ld32(c.r[15] + 4);  // 06053D2A mov.l @(4,r15),r5
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06053D2C mov.w @r5,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06053D32u; c.r[4] = 0x0u; poll(); if (x == 0x0606BEE8u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053D2E jsr @r3 ; mov #0,r4
    c.r[0] <<= 8;  // 06053D32 shll8 r0
    c.r[3] = c.r[0];  // 06053D34 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06053D36 mov.w @(16,r12),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06053D38 cmp/gt r0,r3
    if (!c.t) { goto L_06053DAC; }  // 06053D3A bf 0x06053DAC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06053D3C mov.w @(16,r12),r0
    c.r[7] = c.r[0];  // 06053D3E mov r0,r7
    c.r[6] = m.ld32(c.r[15] + 16);  // 06053D40 mov.l @(16,r15),r6
    c.r[5] = m.ld32(c.r[15] + 12);  // 06053D42 mov.l @(12,r15),r5
    c.r[4] = m.ld32(c.r[15] + 8);  // 06053D44 mov.l @(8,r15),r4
    c.r[3] = 0x0601B792u;  // 06053D46 mov.l 0x06053D94,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06053D4Cu; poll(); if (x == 0x0601B792u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06053D48 jsr @r3 ; nop
    c.r[2] = m.ld32(c.r[15]);  // 06053D4C mov.l @r15,r2
    c.r[3] = m.ld32(c.r[2]);  // 06053D4E mov.l @r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D50 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D52 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D54 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D56 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D58 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D5A shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D5C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06053D5E shar r3
    m.st32(c.r[10], c.r[3]);  // 06053D60 mov.l r3,@r10
    c.r[2] = m.ld32(c.r[8]);  // 06053D62 mov.l @r8,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D64 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D66 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D68 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D6A shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D6C shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D6E shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D70 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D72 shar r2
    m.st32(c.r[9], c.r[2]);  // 06053D74 mov.l r2,@r9
    c.r[3] = m.ld32(c.r[15] + 4);  // 06053D76 mov.l @(4,r15),r3
    c.r[2] = m.ld32(c.r[3]);  // 06053D78 mov.l @r3,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D7A shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D7C shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D7E shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D80 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D82 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D84 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D86 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06053D88 shar r2
    m.st32(c.r[11], c.r[2]); goto L_06053DC8;  // 06053D8A bra 0x06053DC8 ; mov.l r2,@r11
L_06053DAC:
    c.r[1] = m.ld32(c.r[15]);  // 06053DAC mov.l @r15,r1
    c.r[3] = m.ld32(c.r[1]);  // 06053DAE mov.l @r1,r3
    c.r[2] = m.ld32(c.r[10]);  // 06053DB0 mov.l @r10,r2
    c.r[2] -= c.r[3];  // 06053DB2 sub r3,r2
    m.st32(c.r[10], c.r[2]);  // 06053DB4 mov.l r2,@r10
    c.r[3] = m.ld32(c.r[8]);  // 06053DB6 mov.l @r8,r3
    c.r[1] = m.ld32(c.r[9]);  // 06053DB8 mov.l @r9,r1
    c.r[1] -= c.r[3];  // 06053DBA sub r3,r1
    m.st32(c.r[9], c.r[1]);  // 06053DBC mov.l r1,@r9
    c.r[2] = m.ld32(c.r[15] + 4);  // 06053DBE mov.l @(4,r15),r2
    c.r[1] = m.ld32(c.r[11]);  // 06053DC0 mov.l @r11,r1
    c.r[3] = m.ld32(c.r[2]);  // 06053DC2 mov.l @r2,r3
    c.r[1] -= c.r[3];  // 06053DC4 sub r3,r1
    m.st32(c.r[11], c.r[1]);  // 06053DC6 mov.l r1,@r11
L_06053DC8:
    c.r[3] = m.ld32(c.r[10]);  // 06053DC8 mov.l @r10,r3
    c.r[2] = m.ld32(c.r[14] + 56);  // 06053DCA mov.l @(56,r14),r2
    c.r[2] += c.r[3];  // 06053DCC add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 06053DCE mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[9]);  // 06053DD0 mov.l @r9,r3
    c.r[1] = m.ld32(c.r[14] + 60);  // 06053DD2 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 06053DD4 add r3,r1
    m.st32(c.r[14] + 60, c.r[1]);  // 06053DD6 mov.l r1,@(60,r14)
    c.r[3] = m.ld32(c.r[11]);  // 06053DD8 mov.l @r11,r3
    c.r[2] = m.ld32(c.r[14] + 52);  // 06053DDA mov.l @(52,r14),r2
    c.r[2] += c.r[3];  // 06053DDC add r3,r2
    m.st32(c.r[14] + 52, c.r[2]);  // 06053DDE mov.l r2,@(52,r14)
    c.r[15] += 44;  // 06053DE0 add #44,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06053DE2 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06053DE4 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06053DE6 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06053DE8 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06053DEA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06053DEC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06053DEE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06053DF0 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s110(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06053C10u: native_06053C10(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
