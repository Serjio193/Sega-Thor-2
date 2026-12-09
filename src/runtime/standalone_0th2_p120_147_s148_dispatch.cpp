/// @file standalone_0th2_p120_147_s148_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 148.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x060249E6.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_060249E6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060249E6 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060249E8 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 060249EA mov r4,r13
    c.r[14] = 0x06089278u;  // 060249EC mov.l 0x06024A18,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060249EE mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060249F0 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060249F2 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060249F4 mov.l r9,@-r15
    c.r[9] = 0x0u;  // 060249F6 mov #0,r9
    c.r[12] = 0x7FFFu;  // 060249F8 mov.w 0x06024A0A,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060249FA mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060249FC sts.l pr,@-r15
    c.r[8] = c.r[6];  // 060249FE mov r6,r8
    c.r[10] = 0x0606BEACu;  // 06024A00 mov.l 0x06024A1C,r10
    c.r[15] -= 4;  // 06024A02 add #-4,r15
    m.st16(c.r[15], c.r[5]);  // 06024A04 mov.w r5,@r15
    c.r[11] = 0x2Bu; goto L_06024B18;  // 06024A06 bra 0x06024B18 ; mov #43,r11
L_06024A20:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06024A20 mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06024A22 mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024A24 cmp/eq r3,r2
    if (!c.t) { goto L_06024A58; }  // 06024A26 bf 0x06024A58
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06024A28 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024A2A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06024A2C mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024A2E cmp/eq r0,r3
    if (!c.t) { goto L_06024A58; }  // 06024A30 bf 0x06024A58
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06024A32 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024A34 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06024A36 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024A38 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06024A3A mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024A3C mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06024A3E mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024A44u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06024A40 jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024A44 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024A46 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024A48 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024A4A cmp/gt r3,r5
    if (c.t) { goto L_06024A58; }  // 06024A4C bt 0x06024A58
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024A4E exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024A50 cmp/ge r3,r5
    if (c.t) { goto L_06024A58; }  // 06024A52 bt 0x06024A58
    c.r[12] = c.r[4];  // 06024A54 mov r4,r12
    c.r[9] = c.r[14];  // 06024A56 mov r14,r9
L_06024A58:
    c.r[3] = 0x114u;  // 06024A58 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024A5A add r3,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06024A5C mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06024A5E mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024A60 cmp/eq r3,r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06024A96; } }  // 06024A62 bf/s 0x06024A96 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06024A66 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024A68 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06024A6A mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024A6C cmp/eq r0,r3
    if (!c.t) { goto L_06024A96; }  // 06024A6E bf 0x06024A96
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06024A70 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024A72 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06024A74 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024A76 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06024A78 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024A7A mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06024A7C mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024A82u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06024A7E jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024A82 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024A84 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024A86 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024A88 cmp/gt r3,r5
    if (c.t) { goto L_06024A96; }  // 06024A8A bt 0x06024A96
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024A8C exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024A8E cmp/ge r3,r5
    if (c.t) { goto L_06024A96; }  // 06024A90 bt 0x06024A96
    c.r[12] = c.r[4];  // 06024A92 mov r4,r12
    c.r[9] = c.r[14];  // 06024A94 mov r14,r9
L_06024A96:
    c.r[3] = 0x114u;  // 06024A96 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024A98 add r3,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06024A9A mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06024A9C mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024A9E cmp/eq r3,r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06024AD4; } }  // 06024AA0 bf/s 0x06024AD4 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06024AA4 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024AA6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06024AA8 mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024AAA cmp/eq r0,r3
    if (!c.t) { goto L_06024AD4; }  // 06024AAC bf 0x06024AD4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06024AAE mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024AB0 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06024AB2 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024AB4 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06024AB6 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024AB8 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06024ABA mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024AC0u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06024ABC jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024AC0 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024AC2 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024AC4 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024AC6 cmp/gt r3,r5
    if (c.t) { goto L_06024AD4; }  // 06024AC8 bt 0x06024AD4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024ACA exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024ACC cmp/ge r3,r5
    if (c.t) { goto L_06024AD4; }  // 06024ACE bt 0x06024AD4
    c.r[12] = c.r[4];  // 06024AD0 mov r4,r12
    c.r[9] = c.r[14];  // 06024AD2 mov r14,r9
L_06024AD4:
    c.r[3] = 0x114u;  // 06024AD4 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024AD6 add r3,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06024AD8 mov.w @r14,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06024ADA mov.w @r15,r3
    c.t = c.r[2] == c.r[3];  // 06024ADC cmp/eq r3,r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06024B12; } }  // 06024ADE bf/s 0x06024B12 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06024AE2 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024AE4 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06024AE6 mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024AE8 cmp/eq r0,r3
    if (!c.t) { goto L_06024B12; }  // 06024AEA bf 0x06024B12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06024AEC mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06024AEE mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06024AF0 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024AF2 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06024AF4 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024AF6 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06024AF8 mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024AFEu; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06024AFA jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024AFE mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024B00 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024B02 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024B04 cmp/gt r3,r5
    if (c.t) { goto L_06024B12; }  // 06024B06 bt 0x06024B12
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024B08 exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024B0A cmp/ge r3,r5
    if (c.t) { goto L_06024B12; }  // 06024B0C bt 0x06024B12
    c.r[12] = c.r[4];  // 06024B0E mov r4,r12
    c.r[9] = c.r[14];  // 06024B10 mov r14,r9
L_06024B12:
    c.r[11] -= 1;  // 06024B12 add #-1,r11
    c.r[3] = 0x114u;  // 06024B14 mov.w 0x06024B3A,r3
    c.r[14] += c.r[3];  // 06024B16 add r3,r14
L_06024B18:
    c.r[2] = 0x4u;  // 06024B18 mov #4,r2
    c.t = (int32_t)c.r[11] > (int32_t)c.r[2];  // 06024B1A cmp/gt r2,r11
    if (c.t) { poll(); goto L_06024A20; }  // 06024B1C bt 0x06024A20
    c.t = (int32_t)c.r[11] > 0;  // 06024B1E cmp/pl r11
    if (!c.t) { goto L_06024B6A; }  // 06024B20 bf 0x06024B6A
L_06024B22:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06024B22 mov.w @r14,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06024B24 mov.w @r15,r2
    c.t = c.r[3] == c.r[2];  // 06024B26 cmp/eq r2,r3
    if (!c.t) { goto L_06024B60; }  // 06024B28 bf 0x06024B60
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06024B2A mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 06024B2C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06024B2E mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 06024B30 cmp/eq r0,r3
    if (!c.t) { goto L_06024B60; }  // 06024B32 bf 0x06024B60
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06024B34 mov.w @(20,r14),r0
    goto L_06024B3C;  // 06024B36 bra 0x06024B3C ; nop
L_06024B3C:
    c.r[7] = c.r[0];  // 06024B3C mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06024B3E mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06024B40 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06024B42 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06024B44 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06024B46 mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06024B4Cu; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06024B48 jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06024B4C mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06024B4E exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06024B50 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06024B52 cmp/gt r3,r5
    if (c.t) { goto L_06024B60; }  // 06024B54 bt 0x06024B60
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06024B56 exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06024B58 cmp/ge r3,r5
    if (c.t) { goto L_06024B60; }  // 06024B5A bt 0x06024B60
    c.r[12] = c.r[4];  // 06024B5C mov r4,r12
    c.r[9] = c.r[14];  // 06024B5E mov r14,r9
L_06024B60:
    c.r[3] = 0x114u;  // 06024B60 mov.w 0x06024BA0,r3
    c.r[11] -= 1;  // 06024B62 add #-1,r11
    c.t = (int32_t)c.r[11] > 0;  // 06024B64 cmp/pl r11
    { const bool k = c.t; c.r[14] += c.r[3]; if (k) { poll(); goto L_06024B22; } }  // 06024B66 bt/s 0x06024B22 ; add r3,r14
L_06024B6A:
    c.r[0] = c.r[9];  // 06024B6A mov r9,r0
    c.r[15] += 4;  // 06024B6C add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06024B6E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024B70 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024B72 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024B74 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024B76 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024B78 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024B7A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06024B7C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s148(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060249E6u: native_060249E6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
