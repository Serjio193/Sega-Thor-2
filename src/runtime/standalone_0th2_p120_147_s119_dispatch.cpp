/// @file standalone_0th2_p120_147_s119_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 119.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x06072A88.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_027.cpp:4398; per-operation guest PCs and source order are retained.
inline void native_06072A88([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06072A88 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06072A8A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06072A8C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06072A8E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06072A90 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06072A92 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06072A94 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06072A96 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06072A98 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 06072A9A sts.l macl,@-r15
    c.r[15] -= 88;  // 06072A9C add #-88,r15
    c.r[10] = 0xFFFFu;  // 06072A9E mov.l 0x06072AB8,r10
    c.r[11] = 0x00FFFFFFu;  // 06072AA0 mov.l 0x06072ABC,r11
    c.r[12] = 0xFFFF0000u;  // 06072AA2 mov.l 0x06072AC0,r12
    m.st32(c.r[15] + 48, c.r[5]);  // 06072AA4 mov.l r5,@(48,r15)
    m.st32(c.r[15], c.r[6]);  // 06072AA6 mov.l r6,@r15
    m.st32(c.r[15] + 36, c.r[7]);  // 06072AA8 mov.l r7,@(36,r15)
    c.r[0] = m.ld32(c.r[15] + 48);  // 06072AAA mov.l @(48,r15),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06072AAC tst r0,r0
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_06072AC4; } }  // 06072AAE bf/s 0x06072AC4 ; mov #0,r13
    c.r[0] = 0x0u; goto L_06072D5A;  // 06072AB2 bra 0x06072D5A ; mov #0,r0
L_06072AC4:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072AC4 mov.b @r14,r3
    c.r[0] = 0x48u;  // 06072AC6 mov #72,r0
    c.r[2] = 0x1u;  // 06072AC8 mov #1,r2
    m.st8(c.r[0] + c.r[15], c.r[3]);  // 06072ACA mov.b r3,@(r0,r15)
    c.r[0] = 0x48u;  // 06072ACC mov #72,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 06072ACE mov.b @(r0,r15),r3
    c.r[3] = c.r[3] & 0xFFu;  // 06072AD0 extu.b r3,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06072AD2 cmp/gt r2,r3
    if (!c.t) { goto L_06072ADC; }  // 06072AD4 bf 0x06072ADC
    c.r[0] = 0x401u;  // 06072AD6 mov.w 0x06072B66,r0
    goto L_06072D5A;  // 06072AD8 bra 0x06072D5A ; nop
L_06072ADC:
    c.r[0] = 0x80u;  // 06072ADC mov.w 0x06072B68,r0
    c.r[0] = m.ld32(c.r[0] + c.r[15]);  // 06072ADE mov.l @(r0,r15),r0
    c.t = c.r[0] == 0x18u;  // 06072AE0 cmp/eq #24,r0
    if (!c.t) { goto L_06072B02; }  // 06072AE2 bf 0x06072B02
    c.r[2] = 0x1000u;  // 06072AE4 mov.w 0x06072B6A,r2
    c.r[0] = 0x54u;  // 06072AE6 mov #84,r0
    m.st32(c.r[0] + c.r[15], c.r[2]);  // 06072AE8 mov.l r2,@(r0,r15)
    c.r[3] = 0x2000u;  // 06072AEA mov.w 0x06072B6C,r3
    m.st32(c.r[15] + 60, c.r[3]);  // 06072AEC mov.l r3,@(60,r15)
    c.r[3] = 0x06071F46u;  // 06072AEE mov.l 0x06072B74,r3
    m.st32(c.r[15] + 28, c.r[3]);  // 06072AF0 mov.l r3,@(28,r15)
    c.r[3] = 0x06072548u;  // 06072AF2 mov.l 0x06072B78,r3
    m.st32(c.r[15] + 16, c.r[3]);  // 06072AF4 mov.l r3,@(16,r15)
    c.r[3] = 0x060726B2u;  // 06072AF6 mov.l 0x06072B7C,r3
    m.st32(c.r[15] + 24, c.r[3]);  // 06072AF8 mov.l r3,@(24,r15)
    c.r[3] = 0x06072886u;  // 06072AFA mov.l 0x06072B80,r3
    m.st32(c.r[15] + 56, c.r[3]);  // 06072AFC mov.l r3,@(56,r15)
    goto L_06072B1C;  // 06072AFE bra 0x06072B1C ; nop
L_06072B02:
    c.r[2] = 0x800u;  // 06072B02 mov.w 0x06072B6E,r2
    c.r[0] = 0x54u;  // 06072B04 mov #84,r0
    m.st32(c.r[0] + c.r[15], c.r[2]);  // 06072B06 mov.l r2,@(r0,r15)
    c.r[3] = 0x1000u;  // 06072B08 mov.w 0x06072B6A,r3
    m.st32(c.r[15] + 60, c.r[3]);  // 06072B0A mov.l r3,@(60,r15)
    c.r[3] = 0x060721D0u;  // 06072B0C mov.l 0x06072B84,r3
    m.st32(c.r[15] + 28, c.r[3]);  // 06072B0E mov.l r3,@(28,r15)
    c.r[3] = 0x060725FAu;  // 06072B10 mov.l 0x06072B88,r3
    m.st32(c.r[15] + 16, c.r[3]);  // 06072B12 mov.l r3,@(16,r15)
    c.r[3] = 0x06073648u;  // 06072B14 mov.l 0x06072B8C,r3
    m.st32(c.r[15] + 24, c.r[3]);  // 06072B16 mov.l r3,@(24,r15)
    c.r[3] = 0x06073768u;  // 06072B18 mov.l 0x06072B90,r3
    m.st32(c.r[15] + 56, c.r[3]);  // 06072B1A mov.l r3,@(56,r15)
L_06072B1C:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06072B1C mov.w @r14,r3
    c.r[3] <<= 16;  // 06072B1E shll16 r3
    c.r[3] &= c.r[12];  // 06072B20 and r12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06072B22 mov.w @(2,r14),r0
    c.r[2] = c.r[0];  // 06072B24 mov r0,r2
    c.r[2] &= c.r[10];  // 06072B26 and r10,r2
    c.r[3] |= c.r[2];  // 06072B28 or r2,r3
    c.r[3] &= c.r[11];  // 06072B2A and r11,r3
    c.r[3] += c.r[14];  // 06072B2C add r14,r3
    m.st32(c.r[15] + 52, c.r[3]);  // 06072B2E mov.l r3,@(52,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 8);  // 06072B30 mov.w @(8,r14),r0
    c.r[2] = c.r[0];  // 06072B32 mov r0,r2
    c.r[0] = 0x40u;  // 06072B34 mov #64,r0
    m.st16(c.r[0] + c.r[15], c.r[2]);  // 06072B36 mov.w r2,@(r0,r15)
    c.r[14] += 12;  // 06072B38 add #12,r14
    c.r[2] = 0x0u;  // 06072B3A mov #0,r2
    c.r[0] = 0x2Cu;  // 06072B3C mov #44,r0
    m.st16(c.r[0] + c.r[15], c.r[2]);  // 06072B3E mov.w r2,@(r0,r15)
    c.r[0] = 0x84u;  // 06072B40 mov.w 0x06072B70,r0
    c.r[4] = m.ld32(c.r[0] + c.r[15]);  // 06072B42 mov.l @(r0,r15),r4
    c.r[2] = c.r[4];  // 06072B44 mov r4,r2
    c.r[2] += 4;  // 06072B46 add #4,r2
    c.r[0] = 0x44u;  // 06072B48 mov #68,r0
    m.st32(c.r[0] + c.r[15], c.r[2]);  // 06072B4A mov.l r2,@(r0,r15)
    c.r[1] = m.ld32(c.r[15] + 36);  // 06072B4C mov.l @(36,r15),r1
    c.r[0] = m.ld32(c.r[15] + 60);  // 06072B4E mov.l @(60,r15),r0
    c.r[1] += c.r[0];  // 06072B50 add r0,r1
    m.st32(c.r[15] + 32, c.r[1]);  // 06072B52 mov.l r1,@(32,r15)
    c.r[3] = c.r[4];  // 06072B54 mov r4,r3
    c.r[3] += 8;  // 06072B56 add #8,r3
    c.r[0] = 0x4Cu;  // 06072B58 mov #76,r0
    m.st32(c.r[0] + c.r[15], c.r[3]);  // 06072B5A mov.l r3,@(r0,r15)
    c.r[2] = c.r[4];  // 06072B5C mov r4,r2
    c.r[2] += 12;  // 06072B5E add #12,r2
    c.r[0] = 0x50u;  // 06072B60 mov #80,r0
    m.st32(c.r[0] + c.r[15], c.r[2]); goto L_06072D44;  // 06072B62 bra 0x06072D44 ; mov.l r2,@(r0,r15)
L_06072B94:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06072B94 mov.w @r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06072B96 mov.w @(2,r14),r0
    c.r[2] <<= 16;  // 06072B98 shll16 r2
    c.r[3] = c.r[0];  // 06072B9A mov r0,r3
    c.r[2] &= c.r[12];  // 06072B9C and r12,r2
    c.r[3] &= c.r[10];  // 06072B9E and r10,r3
    c.r[2] |= c.r[3];  // 06072BA0 or r3,r2
    c.r[2] &= c.r[11];  // 06072BA2 and r11,r2
    c.r[3] = m.ld32(c.r[15] + 52);  // 06072BA4 mov.l @(52,r15),r3
    c.r[14] += c.r[2];  // 06072BA6 add r2,r14
    c.t = c.r[14] >= c.r[3];  // 06072BA8 cmp/hs r3,r14
    if (!c.t) { goto L_06072BB2; }  // 06072BAA bf 0x06072BB2
    c.r[0] = 0x402u;  // 06072BAC mov.w 0x06072C00,r0
    goto L_06072D5A;  // 06072BAE bra 0x06072D5A ; nop
L_06072BB2:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072BB2 mov.b @r14,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06072BB4 extu.b r4,r4
    c.r[0] = c.r[4];  // 06072BB6 mov r4,r0
    c.t = c.r[0] == 0x10u;  // 06072BB8 cmp/eq #16,r0
    if (c.t) { goto L_06072BC2; }  // 06072BBA bt 0x06072BC2
    c.r[0] = c.r[4];  // 06072BBC mov r4,r0
    c.t = c.r[0] == 0x11u;  // 06072BBE cmp/eq #17,r0
    if (!c.t) { poll(); goto L_06072B94; }  // 06072BC0 bf 0x06072B94
L_06072BC2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 6);  // 06072BC2 mov.w @(6,r14),r0
    c.r[5] = c.r[0];  // 06072BC4 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 06072BC6 mov.w @(4,r14),r0
    c.r[4] = c.r[0];  // 06072BC8 mov r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 10);  // 06072BCA mov.w @(10,r14),r0
    c.r[3] = c.r[0];  // 06072BCC mov r0,r3
    c.r[3] -= c.r[5];  // 06072BCE sub r5,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 06072BD0 mov.l r3,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 8);  // 06072BD2 mov.w @(8,r14),r0
    c.r[8] = c.r[0];  // 06072BD4 mov r0,r8
    c.t = (c.r[13] & c.r[13]) == 0;  // 06072BD6 tst r13,r13
    { const bool k = !c.t; c.r[8] -= c.r[4]; if (k) { goto L_06072C04; } }  // 06072BD8 bf/s 0x06072C04 ; sub r4,r8
    c.r[13] = m.ld32(c.r[15]);  // 06072BDC mov.l @r15,r13
    c.r[3] = c.r[5];  // 06072BDE mov r5,r3
    c.macl = c.r[13] * c.r[4];  // 06072BE0 mul.l r4,r13
    c.r[13] = c.macl;  // 06072BE2 sts macl,r13
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06072BE4 shll r3
    c.r[13] += c.r[3];  // 06072BE6 add r3,r13
    c.r[2] = m.ld32(c.r[15] + 48);  // 06072BE8 mov.l @(48,r15),r2
    c.r[13] += c.r[2];  // 06072BEA add r2,r13
    c.r[3] = m.ld32(c.r[15] + 36);  // 06072BEC mov.l @(36,r15),r3
    m.st32(c.r[15] + 12, c.r[3]);  // 06072BEE mov.l r3,@(12,r15)
    c.r[0] = 0x84u;  // 06072BF0 mov.w 0x06072C02,r0
    c.r[9] = m.ld32(c.r[0] + c.r[15]);  // 06072BF2 mov.l @(r0,r15),r9
    c.r[9] = m.ld32(c.r[9]);  // 06072BF4 mov.l @r9,r9
    c.r[0] = 0x44u;  // 06072BF6 mov #68,r0
    c.r[3] = m.ld32(c.r[0] + c.r[15]);  // 06072BF8 mov.l @(r0,r15),r3
    c.r[1] = m.ld32(c.r[3]);  // 06072BFA mov.l @r3,r1
    m.st32(c.r[15] + 8, c.r[1]); goto L_06072C32;  // 06072BFC bra 0x06072C32 ; mov.l r1,@(8,r15)
L_06072C04:
    c.r[2] = m.ld32(c.r[15]);  // 06072C04 mov.l @r15,r2
    c.r[0] = 0x48u;  // 06072C06 mov #72,r0
    c.macl = c.r[2] * c.r[8];  // 06072C08 mul.l r8,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 06072C0A mov.b @(r0,r15),r3
    c.r[2] = c.macl;  // 06072C0C sts macl,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06072C0E extu.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06072C10 tst r3,r3
    { const bool k = !c.t; c.r[13] += c.r[2]; if (k) { goto L_06072C20; } }  // 06072C12 bf/s 0x06072C20 ; add r2,r13
    c.r[6] = m.ld32(c.r[15] + 60);  // 06072C16 mov.l @(60,r15),r6
    c.r[5] = m.ld32(c.r[15] + 36);  // 06072C18 mov.l @(36,r15),r5
    c.r[3] = 0x0606EE8Cu;  // 06072C1A mov.l 0x06072CAC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06072C20u; c.r[4] = m.ld32(c.r[15] + 32); poll(); if (x == 0x0606EE8Cu) call(c, c.pr, x); else call(c, c.pr, x); }  // 06072C1C jsr @r3 ; mov.l @(32,r15),r4
L_06072C20:
    c.r[2] = m.ld32(c.r[15] + 32);  // 06072C20 mov.l @(32,r15),r2
    m.st32(c.r[15] + 12, c.r[2]);  // 06072C22 mov.l r2,@(12,r15)
    c.r[0] = 0x4Cu;  // 06072C24 mov #76,r0
    c.r[9] = m.ld32(c.r[0] + c.r[15]);  // 06072C26 mov.l @(r0,r15),r9
    c.r[9] = m.ld32(c.r[9]);  // 06072C28 mov.l @r9,r9
    c.r[0] = 0x50u;  // 06072C2A mov #80,r0
    c.r[3] = m.ld32(c.r[0] + c.r[15]);  // 06072C2C mov.l @(r0,r15),r3
    c.r[2] = m.ld32(c.r[3]);  // 06072C2E mov.l @r3,r2
    m.st32(c.r[15] + 8, c.r[2]);  // 06072C30 mov.l r2,@(8,r15)
L_06072C32:
    c.r[0] = 0x54u;  // 06072C32 mov #84,r0
    c.r[3] = m.ld32(c.r[15] + 12);  // 06072C34 mov.l @(12,r15),r3
    c.r[2] = m.ld32(c.r[0] + c.r[15]);  // 06072C36 mov.l @(r0,r15),r2
    c.r[3] += c.r[2];  // 06072C38 add r2,r3
    m.st32(c.r[15] + 20, c.r[3]);  // 06072C3A mov.l r3,@(20,r15)
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06072C3C mov.w @r14,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06072C3E mov.w @(2,r14),r0
    c.r[1] <<= 16;  // 06072C40 shll16 r1
    c.r[0] &= c.r[10];  // 06072C42 and r10,r0
    c.r[1] &= c.r[12];  // 06072C44 and r12,r1
    c.r[1] |= c.r[0];  // 06072C46 or r0,r1
    c.r[1] &= c.r[11];  // 06072C48 and r11,r1
    c.r[1] += c.r[14];  // 06072C4A add r14,r1
    c.r[14] += 12;  // 06072C4C add #12,r14
    c.t = c.r[14] >= c.r[1];  // 06072C4E cmp/hs r1,r14
    { const bool k = c.t; m.st32(c.r[15] + 40, c.r[1]); if (k) { goto L_06072D3A; } }  // 06072C50 bt/s 0x06072D3A ; mov.l r1,@(40,r15)
L_06072C54:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 06072C54 mov.b @r14,r0
    c.r[0] = c.r[0] & 0xFFu; goto L_06072D06;  // 06072C56 bra 0x06072D06 ; extu.b r0,r0
L_06072C5A:
    c.r[2] = m.ld32(c.r[15] + 28);  // 06072C5A mov.l @(28,r15),r2
    c.r[5] = m.ld32(c.r[15] + 12);  // 06072C5C mov.l @(12,r15),r5
    { const uint32_t x = c.r[2]; c.pr = 0x06072C62u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 06072C5E jsr @r2 ; mov r14,r4
    c.r[0] = 0x88u;  // 06072C62 mov.w 0x06072CA6,r0
    c.r[2] = 0x80000000u;  // 06072C64 mov.l 0x06072CB0,r2
    c.r[3] = m.ld32(c.r[0] + c.r[15]);  // 06072C66 mov.l @(r0,r15),r3
    c.r[3] &= c.r[2];  // 06072C68 and r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06072C6A tst r3,r3
    if (c.t) { goto L_06072D22; }  // 06072C6C bt 0x06072D22
    c.r[3] = m.ld32(c.r[15] + 16);  // 06072C6E mov.l @(16,r15),r3
    c.r[6] = m.ld32(c.r[15] + 12);  // 06072C70 mov.l @(12,r15),r6
    c.r[0] = 0x8Cu;  // 06072C72 mov.w 0x06072CA8,r0
    c.r[5] = m.ld32(c.r[0] + c.r[15]);  // 06072C74 mov.l @(r0,r15),r5
    c.r[0] = 0x88u;  // 06072C76 mov.w 0x06072CA6,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06072C7Cu; c.r[4] = m.ld32(c.r[0] + c.r[15]); poll(); call(c, c.pr, x); }  // 06072C78 jsr @r3 ; mov.l @(r0,r15),r4
    goto L_06072D22;  // 06072C7C bra 0x06072D22 ; nop
L_06072C80:
    c.r[2] = m.ld32(c.r[15] + 28);  // 06072C80 mov.l @(28,r15),r2
    c.r[5] = m.ld32(c.r[15] + 20);  // 06072C82 mov.l @(20,r15),r5
    { const uint32_t x = c.r[2]; c.pr = 0x06072C88u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x); }  // 06072C84 jsr @r2 ; mov r14,r4
    c.r[0] = 0x88u;  // 06072C88 mov.w 0x06072CA6,r0
    c.r[2] = 0x80000000u;  // 06072C8A mov.l 0x06072CB0,r2
    c.r[3] = m.ld32(c.r[0] + c.r[15]);  // 06072C8C mov.l @(r0,r15),r3
    c.r[3] &= c.r[2];  // 06072C8E and r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06072C90 tst r3,r3
    if (c.t) { goto L_06072D22; }  // 06072C92 bt 0x06072D22
    c.r[3] = m.ld32(c.r[15] + 16);  // 06072C94 mov.l @(16,r15),r3
    c.r[6] = m.ld32(c.r[15] + 20);  // 06072C96 mov.l @(20,r15),r6
    c.r[0] = 0x8Cu;  // 06072C98 mov.w 0x06072CA8,r0
    c.r[5] = m.ld32(c.r[0] + c.r[15]);  // 06072C9A mov.l @(r0,r15),r5
    c.r[0] = 0x88u;  // 06072C9C mov.w 0x06072CA6,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06072CA2u; c.r[4] = m.ld32(c.r[0] + c.r[15]); poll(); call(c, c.pr, x); }  // 06072C9E jsr @r3 ; mov.l @(r0,r15),r4
    goto L_06072D22;  // 06072CA2 bra 0x06072D22 ; nop
L_06072CB4:
    c.r[2] = m.ld32(c.r[15] + 24);  // 06072CB4 mov.l @(24,r15),r2
    c.r[3] = 0x1u;  // 06072CB6 mov #1,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06072CB8 mov.l r3,@-r15
    c.r[1] = m.ld32(c.r[15] + 12);  // 06072CBA mov.l @(12,r15),r1
    c.r[15] -= 4; m.st32(c.r[15], c.r[1]);  // 06072CBC mov.l r1,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06072CBE mov.l r9,@-r15
    c.r[3] = c.r[14];  // 06072CC0 mov r14,r3
    c.r[3] += 4;  // 06072CC2 add #4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06072CC4 mov.l r3,@-r15
    goto L_06072CDC;  // 06072CC6 bra 0x06072CDC ; nop
L_06072CCA:
    c.r[2] = m.ld32(c.r[15] + 24);  // 06072CCA mov.l @(24,r15),r2
    c.r[3] = 0x0u;  // 06072CCC mov #0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06072CCE mov.l r3,@-r15
    c.r[1] = m.ld32(c.r[15] + 12);  // 06072CD0 mov.l @(12,r15),r1
    c.r[15] -= 4; m.st32(c.r[15], c.r[1]);  // 06072CD2 mov.l r1,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06072CD4 mov.l r9,@-r15
    c.r[3] = c.r[14];  // 06072CD6 mov r14,r3
    c.r[3] += 4;  // 06072CD8 add #4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06072CDA mov.l r3,@-r15
L_06072CDC:
    c.r[7] = c.r[8];  // 06072CDC mov r8,r7
    c.r[6] = m.ld32(c.r[15] + 20);  // 06072CDE mov.l @(20,r15),r6
    c.r[5] = m.ld32(c.r[15] + 16);  // 06072CE0 mov.l @(16,r15),r5
    { const uint32_t x = c.r[2]; c.pr = 0x06072CE6u; c.r[4] = c.r[13]; poll(); call(c, c.pr, x); }  // 06072CE2 jsr @r2 ; mov r13,r4
    c.r[15] += 16; goto L_06072D22;  // 06072CE6 bra 0x06072D22 ; add #16,r15
L_06072CEA:
    c.r[7] = c.r[8];  // 06072CEA mov r8,r7
    c.r[2] = m.ld32(c.r[15] + 56);  // 06072CEC mov.l @(56,r15),r2
    c.r[3] = m.ld32(c.r[15] + 8);  // 06072CEE mov.l @(8,r15),r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06072CF0 mov.l r3,@-r15
    c.r[3] = c.r[14];  // 06072CF2 mov r14,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06072CF4 mov.l r9,@-r15
    c.r[3] += 4;  // 06072CF6 add #4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06072CF8 mov.l r3,@-r15
    c.r[6] = m.ld32(c.r[15] + 16);  // 06072CFA mov.l @(16,r15),r6
    c.r[5] = m.ld32(c.r[15] + 12);  // 06072CFC mov.l @(12,r15),r5
    { const uint32_t x = c.r[2]; c.pr = 0x06072D02u; c.r[4] = c.r[13]; poll(); call(c, c.pr, x); }  // 06072CFE jsr @r2 ; mov r13,r4
    c.r[15] += 12; goto L_06072D22;  // 06072D02 bra 0x06072D22 ; add #12,r15
L_06072D06:
    c.t = c.r[0] == 0x20u;  // 06072D06 cmp/eq #32,r0
    if (c.t) { poll(); goto L_06072C5A; }  // 06072D08 bt 0x06072C5A
    c.t = c.r[0] == 0x21u;  // 06072D0A cmp/eq #33,r0
    if (c.t) { poll(); goto L_06072C5A; }  // 06072D0C bt 0x06072C5A
    c.t = c.r[0] == 0x22u;  // 06072D0E cmp/eq #34,r0
    if (c.t) { poll(); goto L_06072C80; }  // 06072D10 bt 0x06072C80
    c.t = c.r[0] == 0x23u;  // 06072D12 cmp/eq #35,r0
    if (c.t) { poll(); goto L_06072C80; }  // 06072D14 bt 0x06072C80
    c.t = c.r[0] == 0x30u;  // 06072D16 cmp/eq #48,r0
    if (c.t) { poll(); goto L_06072CB4; }  // 06072D18 bt 0x06072CB4
    c.t = c.r[0] == 0x31u;  // 06072D1A cmp/eq #49,r0
    if (c.t) { poll(); goto L_06072CEA; }  // 06072D1C bt 0x06072CEA
    c.t = c.r[0] == 0x32u;  // 06072D1E cmp/eq #50,r0
    if (c.t) { poll(); goto L_06072CCA; }  // 06072D20 bt 0x06072CCA
L_06072D22:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06072D22 mov.w @r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06072D24 mov.w @(2,r14),r0
    c.r[2] <<= 16;  // 06072D26 shll16 r2
    c.r[3] = c.r[0];  // 06072D28 mov r0,r3
    c.r[2] &= c.r[12];  // 06072D2A and r12,r2
    c.r[3] &= c.r[10];  // 06072D2C and r10,r3
    c.r[2] |= c.r[3];  // 06072D2E or r3,r2
    c.r[2] &= c.r[11];  // 06072D30 and r11,r2
    c.r[3] = m.ld32(c.r[15] + 40);  // 06072D32 mov.l @(40,r15),r3
    c.r[14] += c.r[2];  // 06072D34 add r2,r14
    c.t = c.r[14] >= c.r[3];  // 06072D36 cmp/hs r3,r14
    if (!c.t) { poll(); goto L_06072C54; }  // 06072D38 bf 0x06072C54
L_06072D3A:
    c.r[0] = 0x2Cu;  // 06072D3A mov #44,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 06072D3C mov.w @(r0,r15),r2
    c.r[2] += 1;  // 06072D3E add #1,r2
    c.r[0] = 0x2Cu;  // 06072D40 mov #44,r0
    m.st16(c.r[0] + c.r[15], c.r[2]);  // 06072D42 mov.w r2,@(r0,r15)
L_06072D44:
    c.r[0] = 0x2Cu;  // 06072D44 mov #44,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 06072D46 mov.w @(r0,r15),r3
    c.r[0] = 0x40u;  // 06072D48 mov #64,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 06072D4A extu.w r3,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 06072D4C mov.w @(r0,r15),r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06072D4E extu.w r2,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06072D50 cmp/ge r2,r3
    if (c.t) { goto L_06072D58; }  // 06072D52 bt 0x06072D58
    poll(); goto L_06072BB2;  // 06072D54 bra 0x06072BB2 ; nop
L_06072D58:
    c.r[0] = 0x0u;  // 06072D58 mov #0,r0
L_06072D5A:
    c.r[15] += 88;  // 06072D5A add #88,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06072D5C lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06072D5E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072D60 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072D62 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072D64 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072D66 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072D68 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06072D6A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06072D6C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s119(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06072A88u: native_06072A88(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
