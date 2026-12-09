/// @file standalone_0th2_p120_147_low_s16_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 16.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x002E7AB8.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_th2_low_001.cpp.
inline void native_002E7AB8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E7AB8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E7ABA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E7ABC mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E7ABE mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E7AC0 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E7AC2 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E7AC4 sts.l pr,@-r15
    c.r[3] = 0x0600442Eu;  // 002E7AC6 mov.l 0x002E7B50,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E7ACCu; poll(); call(c, c.pr, x); }  // 002E7AC8 jsr @r3 ; nop
    c.r[9] = 0x1F4u;  // 002E7ACC mov.w 0x002E7B44,r9
    c.r[10] = 0x4u;  // 002E7ACE mov #4,r10
    c.r[12] = 0x2200u;  // 002E7AD0 mov.w 0x002E7B46,r12
    c.r[6] = 0x5Au;  // 002E7AD2 mov #90,r6
    c.r[4] = 0x0609650Cu;  // 002E7AD4 mov.l 0x002E7B60,r4
    c.r[11] = c.r[10];  // 002E7AD6 mov r10,r11
    c.r[13] = 0x1CCu;  // 002E7AD8 mov.w 0x002E7B48,r13
    c.r[11] += 124;  // 002E7ADA add #124,r11
    c.r[14] = 0xFFFFu;  // 002E7ADC mov.l 0x002E7B58,r14
    c.r[5] = 0x0608C0D4u;  // 002E7ADE mov.l 0x002E7B54,r5
    c.r[7] = 0x0609651Cu;  // 002E7AE0 mov.l 0x002E7B5C,r7
L_002E7AE2:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7AE2 mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E7AE4 tst r0,r0
    if (c.t) { goto L_002E7BC6; }  // 002E7AE6 bt 0x002E7BC6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7AE8 mov.w @r5,r0
    c.t = c.r[0] == 0x3u;  // 002E7AEA cmp/eq #3,r0
    if (!c.t) { goto L_002E7AFE; }  // 002E7AEC bf 0x002E7AFE
    c.r[3] = 0x06088B0Au;  // 002E7AEE mov.l 0x002E7B64,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E7AF0 mov.w @r3,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 002E7AF2 tst #32,r0
    if (c.t) { goto L_002E7BC6; }  // 002E7AF4 bt 0x002E7BC6
    c.r[1] = 0x002FDF4Eu;  // 002E7AF6 mov.l 0x002E7B68,r1
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 002E7AF8 mov.b @r1,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E7AFA tst r2,r2
    if (!c.t) { goto L_002E7BC6; }  // 002E7AFC bf 0x002E7BC6
L_002E7AFE:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7AFE mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7B00 cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] = m.ld32(c.r[4]); if (k) { goto L_002E7B0A; } }  // 002E7B02 bf/s 0x002E7B0A ; mov.l @r4,r3
    c.r[2] = 0x1u; goto L_002E7B0C;  // 002E7B06 bra 0x002E7B0C ; mov #1,r2
L_002E7B0A:
    c.r[2] = 0x0u;  // 002E7B0A mov #0,r2
L_002E7B0C:
    m.st16(c.r[3], c.r[2]);  // 002E7B0C mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7B0E mov.l @r4,r3
    c.r[3] += 4;  // 002E7B10 add #4,r3
    m.st16(c.r[3], c.r[11]);  // 002E7B12 mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E7B14 mov.l @r4,r2
    c.r[2] += 6;  // 002E7B16 add #6,r2
    m.st16(c.r[2], c.r[12]);  // 002E7B18 mov.w r12,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E7B1A mov.l @r4,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7B1C mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7B1E cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] += 8; if (k) { goto L_002E7B2A; } }  // 002E7B20 bf/s 0x002E7B2A ; add #8,r3
    c.r[2] = 0x4380u;  // 002E7B24 mov.w 0x002E7B4A,r2
    goto L_002E7B2C;  // 002E7B26 bra 0x002E7B2C ; nop
L_002E7B2A:
    c.r[2] = 0x6000u;  // 002E7B2A mov.w 0x002E7B4C,r2
L_002E7B2C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E7B2C mov.w @(2,r5),r0
    c.r[0] += c.r[2];  // 002E7B2E add r2,r0
    m.st16(c.r[3], c.r[0]);  // 002E7B30 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7B32 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7B34 mov.w @r5,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[6];  // 002E7B36 cmp/ge r6,r0
    { const bool k = !c.t; c.r[3] += 10; if (k) { goto L_002E7B6C; } }  // 002E7B38 bf/s 0x002E7B6C ; add #10,r3
    c.r[2] = c.r[0];  // 002E7B3C mov r0,r2
    c.r[2] -= 90;  // 002E7B3E add #-90,r2
    c.r[2] <<= 8; goto L_002E7B6E;  // 002E7B40 bra 0x002E7B6E ; shll8 r2
L_002E7B6C:
    c.r[2] = 0x100u;  // 002E7B6C mov.w 0x002E7C2C,r2
L_002E7B6E:
    c.r[2] += 8;  // 002E7B6E add #8,r2
    m.st16(c.r[3], c.r[2]);  // 002E7B70 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7B72 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7B74 mov.w @(4,r5),r0
    c.r[3] += 12;  // 002E7B76 add #12,r3
    m.st16(c.r[3], c.r[0]);  // 002E7B78 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7B7A mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7B7C mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E7B7E add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E7B80 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7B82 mov.w @r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E7B84 cmp/ge r6,r3
    if (!c.t) { goto L_002E7BB4; }  // 002E7B86 bf 0x002E7BB4
    c.r[3] = m.ld32(c.r[4]);  // 002E7B88 mov.l @r4,r3
    c.r[3] += 20;  // 002E7B8A add #20,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7B8C mov.w @r5,r1
    c.r[1] -= 90;  // 002E7B8E add #-90,r1
    c.r[2] = c.r[1];  // 002E7B90 mov r1,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7B92 shll r1
    c.r[1] += c.r[2];  // 002E7B94 add r2,r1
    c.r[1] <<= 2;  // 002E7B96 shll2 r1
    c.r[2] = 0x0606DD04u;  // 002E7B98 mov.l 0x002E7C34,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7B9A shll r1
    { const uint32_t x = c.r[2]; c.pr = 0x002E7BA0u; c.r[0] = c.r[10]; poll(); call(c, c.pr, x); }  // 002E7B9C jsr @r2 ; mov r10,r0
    c.r[1] = c.r[0];  // 002E7BA0 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7BA2 mov.w @(4,r5),r0
    c.r[0] += c.r[1];  // 002E7BA4 add r1,r0
    c.r[0] += 4;  // 002E7BA6 add #4,r0
    m.st16(c.r[3], c.r[0]);  // 002E7BA8 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7BAA mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7BAC mov.w @(6,r5),r0
    c.r[3] += 22;  // 002E7BAE add #22,r3
    c.r[0] += 7;  // 002E7BB0 add #7,r0
    m.st16(c.r[3], c.r[0]);  // 002E7BB2 mov.w r0,@r3
L_002E7BB4:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7BB4 mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[13];  // 002E7BB6 cmp/ge r13,r3
    if (c.t) { goto L_002E7BC6; }  // 002E7BB8 bt 0x002E7BC6
    c.r[3] = m.ld32(c.r[4]);  // 002E7BBA mov.l @r4,r3
    c.r[3] += 32;  // 002E7BBC add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E7BBE mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7BC0 mov.w @r7,r2
    c.r[2] += 1;  // 002E7BC2 add #1,r2
    m.st16(c.r[7], c.r[2]);  // 002E7BC4 mov.w r2,@r7
L_002E7BC6:
    c.r[5] += 8;  // 002E7BC6 add #8,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7BC8 mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E7BCA tst r0,r0
    { const bool k = c.t; c.r[9] -= 1; if (k) { goto L_002E7C9A; } }  // 002E7BCC bt/s 0x002E7C9A ; add #-1,r9
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7BD0 mov.w @r5,r0
    c.t = c.r[0] == 0x3u;  // 002E7BD2 cmp/eq #3,r0
    if (!c.t) { goto L_002E7BE6; }  // 002E7BD4 bf 0x002E7BE6
    c.r[3] = 0x06088B0Au;  // 002E7BD6 mov.l 0x002E7C38,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E7BD8 mov.w @r3,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 002E7BDA tst #32,r0
    if (c.t) { goto L_002E7C9A; }  // 002E7BDC bt 0x002E7C9A
    c.r[1] = 0x002FDF4Eu;  // 002E7BDE mov.l 0x002E7C3C,r1
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 002E7BE0 mov.b @r1,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E7BE2 tst r2,r2
    if (!c.t) { goto L_002E7C9A; }  // 002E7BE4 bf 0x002E7C9A
L_002E7BE6:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7BE6 mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7BE8 cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] = m.ld32(c.r[4]); if (k) { goto L_002E7BF2; } }  // 002E7BEA bf/s 0x002E7BF2 ; mov.l @r4,r3
    c.r[2] = 0x1u; goto L_002E7BF4;  // 002E7BEE bra 0x002E7BF4 ; mov #1,r2
L_002E7BF2:
    c.r[2] = 0x0u;  // 002E7BF2 mov #0,r2
L_002E7BF4:
    m.st16(c.r[3], c.r[2]);  // 002E7BF4 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7BF6 mov.l @r4,r3
    c.r[3] += 4;  // 002E7BF8 add #4,r3
    m.st16(c.r[3], c.r[11]);  // 002E7BFA mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E7BFC mov.l @r4,r2
    c.r[2] += 6;  // 002E7BFE add #6,r2
    m.st16(c.r[2], c.r[12]);  // 002E7C00 mov.w r12,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E7C02 mov.l @r4,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7C04 mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7C06 cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] += 8; if (k) { goto L_002E7C12; } }  // 002E7C08 bf/s 0x002E7C12 ; add #8,r3
    c.r[2] = 0x4380u;  // 002E7C0C mov.w 0x002E7C2E,r2
    goto L_002E7C14;  // 002E7C0E bra 0x002E7C14 ; nop
L_002E7C12:
    c.r[2] = 0x6000u;  // 002E7C12 mov.w 0x002E7C30,r2
L_002E7C14:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E7C14 mov.w @(2,r5),r0
    c.r[0] += c.r[2];  // 002E7C16 add r2,r0
    m.st16(c.r[3], c.r[0]);  // 002E7C18 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7C1A mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7C1C mov.w @r5,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[6];  // 002E7C1E cmp/ge r6,r0
    { const bool k = !c.t; c.r[3] += 10; if (k) { goto L_002E7C40; } }  // 002E7C20 bf/s 0x002E7C40 ; add #10,r3
    c.r[2] = c.r[0];  // 002E7C24 mov r0,r2
    c.r[2] -= 90;  // 002E7C26 add #-90,r2
    c.r[2] <<= 8; goto L_002E7C42;  // 002E7C28 bra 0x002E7C42 ; shll8 r2
L_002E7C40:
    c.r[2] = 0x100u;  // 002E7C40 mov.w 0x002E7D00,r2
L_002E7C42:
    c.r[2] += 8;  // 002E7C42 add #8,r2
    m.st16(c.r[3], c.r[2]);  // 002E7C44 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7C46 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7C48 mov.w @(4,r5),r0
    c.r[3] += 12;  // 002E7C4A add #12,r3
    m.st16(c.r[3], c.r[0]);  // 002E7C4C mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7C4E mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7C50 mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E7C52 add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E7C54 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7C56 mov.w @r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E7C58 cmp/ge r6,r3
    if (!c.t) { goto L_002E7C88; }  // 002E7C5A bf 0x002E7C88
    c.r[3] = m.ld32(c.r[4]);  // 002E7C5C mov.l @r4,r3
    c.r[3] += 20;  // 002E7C5E add #20,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7C60 mov.w @r5,r1
    c.r[1] -= 90;  // 002E7C62 add #-90,r1
    c.r[2] = c.r[1];  // 002E7C64 mov r1,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7C66 shll r1
    c.r[1] += c.r[2];  // 002E7C68 add r2,r1
    c.r[1] <<= 2;  // 002E7C6A shll2 r1
    c.r[2] = 0x0606DD04u;  // 002E7C6C mov.l 0x002E7D08,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7C6E shll r1
    { const uint32_t x = c.r[2]; c.pr = 0x002E7C74u; c.r[0] = c.r[10]; poll(); call(c, c.pr, x); }  // 002E7C70 jsr @r2 ; mov r10,r0
    c.r[1] = c.r[0];  // 002E7C74 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7C76 mov.w @(4,r5),r0
    c.r[0] += c.r[1];  // 002E7C78 add r1,r0
    c.r[0] += 4;  // 002E7C7A add #4,r0
    m.st16(c.r[3], c.r[0]);  // 002E7C7C mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7C7E mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7C80 mov.w @(6,r5),r0
    c.r[3] += 22;  // 002E7C82 add #22,r3
    c.r[0] += 7;  // 002E7C84 add #7,r0
    m.st16(c.r[3], c.r[0]);  // 002E7C86 mov.w r0,@r3
L_002E7C88:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7C88 mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[13];  // 002E7C8A cmp/ge r13,r3
    if (c.t) { goto L_002E7C9A; }  // 002E7C8C bt 0x002E7C9A
    c.r[3] = m.ld32(c.r[4]);  // 002E7C8E mov.l @r4,r3
    c.r[3] += 32;  // 002E7C90 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E7C92 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7C94 mov.w @r7,r2
    c.r[2] += 1;  // 002E7C96 add #1,r2
    m.st16(c.r[7], c.r[2]);  // 002E7C98 mov.w r2,@r7
L_002E7C9A:
    c.r[5] += 8;  // 002E7C9A add #8,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7C9C mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E7C9E tst r0,r0
    { const bool k = c.t; c.r[9] -= 1; if (k) { goto L_002E7D6E; } }  // 002E7CA0 bt/s 0x002E7D6E ; add #-1,r9
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7CA4 mov.w @r5,r0
    c.t = c.r[0] == 0x3u;  // 002E7CA6 cmp/eq #3,r0
    if (!c.t) { goto L_002E7CBA; }  // 002E7CA8 bf 0x002E7CBA
    c.r[3] = 0x06088B0Au;  // 002E7CAA mov.l 0x002E7D0C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E7CAC mov.w @r3,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 002E7CAE tst #32,r0
    if (c.t) { goto L_002E7D6E; }  // 002E7CB0 bt 0x002E7D6E
    c.r[1] = 0x002FDF4Eu;  // 002E7CB2 mov.l 0x002E7D10,r1
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 002E7CB4 mov.b @r1,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E7CB6 tst r2,r2
    if (!c.t) { goto L_002E7D6E; }  // 002E7CB8 bf 0x002E7D6E
L_002E7CBA:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7CBA mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7CBC cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] = m.ld32(c.r[4]); if (k) { goto L_002E7CC6; } }  // 002E7CBE bf/s 0x002E7CC6 ; mov.l @r4,r3
    c.r[2] = 0x1u; goto L_002E7CC8;  // 002E7CC2 bra 0x002E7CC8 ; mov #1,r2
L_002E7CC6:
    c.r[2] = 0x0u;  // 002E7CC6 mov #0,r2
L_002E7CC8:
    m.st16(c.r[3], c.r[2]);  // 002E7CC8 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7CCA mov.l @r4,r3
    c.r[3] += 4;  // 002E7CCC add #4,r3
    m.st16(c.r[3], c.r[11]);  // 002E7CCE mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E7CD0 mov.l @r4,r2
    c.r[2] += 6;  // 002E7CD2 add #6,r2
    m.st16(c.r[2], c.r[12]);  // 002E7CD4 mov.w r12,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E7CD6 mov.l @r4,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7CD8 mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7CDA cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] += 8; if (k) { goto L_002E7CE6; } }  // 002E7CDC bf/s 0x002E7CE6 ; add #8,r3
    c.r[2] = 0x4380u;  // 002E7CE0 mov.w 0x002E7D02,r2
    goto L_002E7CE8;  // 002E7CE2 bra 0x002E7CE8 ; nop
L_002E7CE6:
    c.r[2] = 0x6000u;  // 002E7CE6 mov.w 0x002E7D04,r2
L_002E7CE8:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E7CE8 mov.w @(2,r5),r0
    c.r[0] += c.r[2];  // 002E7CEA add r2,r0
    m.st16(c.r[3], c.r[0]);  // 002E7CEC mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7CEE mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7CF0 mov.w @r5,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[6];  // 002E7CF2 cmp/ge r6,r0
    { const bool k = !c.t; c.r[3] += 10; if (k) { goto L_002E7D14; } }  // 002E7CF4 bf/s 0x002E7D14 ; add #10,r3
    c.r[2] = c.r[0];  // 002E7CF8 mov r0,r2
    c.r[2] -= 90;  // 002E7CFA add #-90,r2
    c.r[2] <<= 8; goto L_002E7D16;  // 002E7CFC bra 0x002E7D16 ; shll8 r2
L_002E7D14:
    c.r[2] = 0x100u;  // 002E7D14 mov.w 0x002E7DD4,r2
L_002E7D16:
    c.r[2] += 8;  // 002E7D16 add #8,r2
    m.st16(c.r[3], c.r[2]);  // 002E7D18 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7D1A mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7D1C mov.w @(4,r5),r0
    c.r[3] += 12;  // 002E7D1E add #12,r3
    m.st16(c.r[3], c.r[0]);  // 002E7D20 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7D22 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7D24 mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E7D26 add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E7D28 mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7D2A mov.w @r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E7D2C cmp/ge r6,r3
    if (!c.t) { goto L_002E7D5C; }  // 002E7D2E bf 0x002E7D5C
    c.r[3] = m.ld32(c.r[4]);  // 002E7D30 mov.l @r4,r3
    c.r[3] += 20;  // 002E7D32 add #20,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7D34 mov.w @r5,r1
    c.r[1] -= 90;  // 002E7D36 add #-90,r1
    c.r[2] = c.r[1];  // 002E7D38 mov r1,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7D3A shll r1
    c.r[1] += c.r[2];  // 002E7D3C add r2,r1
    c.r[1] <<= 2;  // 002E7D3E shll2 r1
    c.r[2] = 0x0606DD04u;  // 002E7D40 mov.l 0x002E7DDC,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7D42 shll r1
    { const uint32_t x = c.r[2]; c.pr = 0x002E7D48u; c.r[0] = c.r[10]; poll(); call(c, c.pr, x); }  // 002E7D44 jsr @r2 ; mov r10,r0
    c.r[1] = c.r[0];  // 002E7D48 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7D4A mov.w @(4,r5),r0
    c.r[0] += c.r[1];  // 002E7D4C add r1,r0
    c.r[0] += 4;  // 002E7D4E add #4,r0
    m.st16(c.r[3], c.r[0]);  // 002E7D50 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7D52 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7D54 mov.w @(6,r5),r0
    c.r[3] += 22;  // 002E7D56 add #22,r3
    c.r[0] += 7;  // 002E7D58 add #7,r0
    m.st16(c.r[3], c.r[0]);  // 002E7D5A mov.w r0,@r3
L_002E7D5C:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7D5C mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[13];  // 002E7D5E cmp/ge r13,r3
    if (c.t) { goto L_002E7D6E; }  // 002E7D60 bt 0x002E7D6E
    c.r[3] = m.ld32(c.r[4]);  // 002E7D62 mov.l @r4,r3
    c.r[3] += 32;  // 002E7D64 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E7D66 mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7D68 mov.w @r7,r2
    c.r[2] += 1;  // 002E7D6A add #1,r2
    m.st16(c.r[7], c.r[2]);  // 002E7D6C mov.w r2,@r7
L_002E7D6E:
    c.r[5] += 8;  // 002E7D6E add #8,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7D70 mov.w @r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E7D72 tst r0,r0
    { const bool k = c.t; c.r[9] -= 1; if (k) { goto L_002E7E42; } }  // 002E7D74 bt/s 0x002E7E42 ; add #-1,r9
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7D78 mov.w @r5,r0
    c.t = c.r[0] == 0x3u;  // 002E7D7A cmp/eq #3,r0
    if (!c.t) { goto L_002E7D8E; }  // 002E7D7C bf 0x002E7D8E
    c.r[3] = 0x06088B0Au;  // 002E7D7E mov.l 0x002E7DE0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E7D80 mov.w @r3,r0
    c.t = (c.r[0] & 0x20u) == 0;  // 002E7D82 tst #32,r0
    if (c.t) { goto L_002E7E42; }  // 002E7D84 bt 0x002E7E42
    c.r[1] = 0x002FDF4Eu;  // 002E7D86 mov.l 0x002E7DE4,r1
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 002E7D88 mov.b @r1,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 002E7D8A tst r2,r2
    if (!c.t) { goto L_002E7E42; }  // 002E7D8C bf 0x002E7E42
L_002E7D8E:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7D8E mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7D90 cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] = m.ld32(c.r[4]); if (k) { goto L_002E7D9A; } }  // 002E7D92 bf/s 0x002E7D9A ; mov.l @r4,r3
    c.r[2] = 0x1u; goto L_002E7D9C;  // 002E7D96 bra 0x002E7D9C ; mov #1,r2
L_002E7D9A:
    c.r[2] = 0x0u;  // 002E7D9A mov #0,r2
L_002E7D9C:
    m.st16(c.r[3], c.r[2]);  // 002E7D9C mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7D9E mov.l @r4,r3
    c.r[3] += 4;  // 002E7DA0 add #4,r3
    m.st16(c.r[3], c.r[11]);  // 002E7DA2 mov.w r11,@r3
    c.r[2] = m.ld32(c.r[4]);  // 002E7DA4 mov.l @r4,r2
    c.r[2] += 6;  // 002E7DA6 add #6,r2
    m.st16(c.r[2], c.r[12]);  // 002E7DA8 mov.w r12,@r2
    c.r[3] = m.ld32(c.r[4]);  // 002E7DAA mov.l @r4,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7DAC mov.w @r5,r1
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[6];  // 002E7DAE cmp/ge r6,r1
    { const bool k = !c.t; c.r[3] += 8; if (k) { goto L_002E7DBA; } }  // 002E7DB0 bf/s 0x002E7DBA ; add #8,r3
    c.r[2] = 0x4380u;  // 002E7DB4 mov.w 0x002E7DD6,r2
    goto L_002E7DBC;  // 002E7DB6 bra 0x002E7DBC ; nop
L_002E7DBA:
    c.r[2] = 0x6000u;  // 002E7DBA mov.w 0x002E7DD8,r2
L_002E7DBC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 002E7DBC mov.w @(2,r5),r0
    c.r[0] += c.r[2];  // 002E7DBE add r2,r0
    m.st16(c.r[3], c.r[0]);  // 002E7DC0 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7DC2 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7DC4 mov.w @r5,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[6];  // 002E7DC6 cmp/ge r6,r0
    { const bool k = !c.t; c.r[3] += 10; if (k) { goto L_002E7DE8; } }  // 002E7DC8 bf/s 0x002E7DE8 ; add #10,r3
    c.r[2] = c.r[0];  // 002E7DCC mov r0,r2
    c.r[2] -= 90;  // 002E7DCE add #-90,r2
    c.r[2] <<= 8; goto L_002E7DEA;  // 002E7DD0 bra 0x002E7DEA ; shll8 r2
L_002E7DE8:
    c.r[2] = 0x100u;  // 002E7DE8 mov.w 0x002E7EE6,r2
L_002E7DEA:
    c.r[2] += 8;  // 002E7DEA add #8,r2
    m.st16(c.r[3], c.r[2]);  // 002E7DEC mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7DEE mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7DF0 mov.w @(4,r5),r0
    c.r[3] += 12;  // 002E7DF2 add #12,r3
    m.st16(c.r[3], c.r[0]);  // 002E7DF4 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7DF6 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7DF8 mov.w @(6,r5),r0
    c.r[3] += 14;  // 002E7DFA add #14,r3
    m.st16(c.r[3], c.r[0]);  // 002E7DFC mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7DFE mov.w @r5,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[6];  // 002E7E00 cmp/ge r6,r3
    if (!c.t) { goto L_002E7E30; }  // 002E7E02 bf 0x002E7E30
    c.r[3] = m.ld32(c.r[4]);  // 002E7E04 mov.l @r4,r3
    c.r[3] += 20;  // 002E7E06 add #20,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 002E7E08 mov.w @r5,r1
    c.r[1] -= 90;  // 002E7E0A add #-90,r1
    c.r[2] = c.r[1];  // 002E7E0C mov r1,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7E0E shll r1
    c.r[1] += c.r[2];  // 002E7E10 add r2,r1
    c.r[1] <<= 2;  // 002E7E12 shll2 r1
    c.r[2] = 0x0606DD04u;  // 002E7E14 mov.l 0x002E7EE8,r2
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 002E7E16 shll r1
    { const uint32_t x = c.r[2]; c.pr = 0x002E7E1Cu; c.r[0] = c.r[10]; poll(); call(c, c.pr, x); }  // 002E7E18 jsr @r2 ; mov r10,r0
    c.r[1] = c.r[0];  // 002E7E1C mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 002E7E1E mov.w @(4,r5),r0
    c.r[0] += c.r[1];  // 002E7E20 add r1,r0
    c.r[0] += 4;  // 002E7E22 add #4,r0
    m.st16(c.r[3], c.r[0]);  // 002E7E24 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 002E7E26 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 002E7E28 mov.w @(6,r5),r0
    c.r[3] += 22;  // 002E7E2A add #22,r3
    c.r[0] += 7;  // 002E7E2C add #7,r0
    m.st16(c.r[3], c.r[0]);  // 002E7E2E mov.w r0,@r3
L_002E7E30:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7E30 mov.w @r7,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[13];  // 002E7E32 cmp/ge r13,r3
    if (c.t) { goto L_002E7E42; }  // 002E7E34 bt 0x002E7E42
    c.r[3] = m.ld32(c.r[4]);  // 002E7E36 mov.l @r4,r3
    c.r[3] += 32;  // 002E7E38 add #32,r3
    m.st32(c.r[4], c.r[3]);  // 002E7E3A mov.l r3,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 002E7E3C mov.w @r7,r2
    c.r[2] += 1;  // 002E7E3E add #1,r2
    m.st16(c.r[7], c.r[2]);  // 002E7E40 mov.w r2,@r7
L_002E7E42:
    c.r[9] -= 1;  // 002E7E42 add #-1,r9
    c.t = (int32_t)c.r[9] > 0;  // 002E7E44 cmp/pl r9
    { const bool k = !c.t; c.r[5] += 8; if (k) { goto L_002E7E4E; } }  // 002E7E46 bf/s 0x002E7E4E ; add #8,r5
    poll(); goto L_002E7AE2;  // 002E7E4A bra 0x002E7AE2 ; nop
L_002E7E4E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E7E4E lds.l @r15+,pr
    c.r[2] = 0x0600444Eu;  // 002E7E50 mov.l 0x002E7EEC,r2
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E7E52 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E7E54 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E7E56 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E7E58 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E7E5A mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, x); return; }  // 002E7E5C jmp @r2 ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s16(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E7AB8u: native_002E7AB8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
