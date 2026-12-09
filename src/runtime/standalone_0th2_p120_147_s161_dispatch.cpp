/// @file standalone_0th2_p120_147_s161_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 161.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x06019DDC.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_06019DDC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06019DDC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06019DDE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06019DE0 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 06019DE2 mov r4,r13
    c.r[14] = 0x06089278u;  // 06019DE4 mov.l 0x06019E08,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06019DE6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06019DE8 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06019DEA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06019DEC mov.l r8,@-r15
    c.r[9] = 0x0u;  // 06019DEE mov #0,r9
    c.r[12] = 0x7FFFu;  // 06019DF0 mov.w 0x06019E00,r12
    c.r[8] = c.r[5];  // 06019DF2 mov r5,r8
    c.r[10] = 0x0606BEACu;  // 06019DF4 mov.l 0x06019E0C,r10
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06019DF6 sts.l pr,@-r15
    c.r[15] -= 4;  // 06019DF8 add #-4,r15
    m.st16(c.r[15], c.r[6]);  // 06019DFA mov.w r6,@r15
    c.r[11] = 0x2Bu; goto L_06019FCE;  // 06019DFC bra 0x06019FCE ; mov #43,r11
L_06019E10:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06019E10 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 06019E12 cmp/pl r2
    if (!c.t) { goto L_06019E78; }  // 06019E14 bf 0x06019E78
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06019E16 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06019E18 tst #4,r0
    if (c.t) { goto L_06019E78; }  // 06019E1A bt 0x06019E78
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06019E1C mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06019E1E tst #16,r0
    if (!c.t) { goto L_06019E78; }  // 06019E20 bf 0x06019E78
    c.r[0] = 0x62u;  // 06019E22 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06019E24 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06019E26 tst r3,r3
    if (!c.t) { goto L_06019E78; }  // 06019E28 bf 0x06019E78
    c.r[3] = 0x24u;  // 06019E2A mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019E2C mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 06019E2E add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06019E30 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06019E32 add r3,r0
    c.r[3] = c.r[0];  // 06019E34 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019E36 mov.w @(24,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06019E38 cmp/gt r0,r3
    if (!c.t) { goto L_06019E78; }  // 06019E3A bf 0x06019E78
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019E3C mov.w @(24,r14),r0
    c.r[3] = 0x23u;  // 06019E3E mov #35,r3
    c.r[3] += c.r[14];  // 06019E40 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06019E42 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06019E44 add r3,r0
    c.r[2] = c.r[0];  // 06019E46 mov r0,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019E48 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019E4A mov.w @(24,r13),r0
    c.r[0] += c.r[3];  // 06019E4C add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06019E4E cmp/ge r0,r2
    if (c.t) { goto L_06019E78; }  // 06019E50 bt 0x06019E78
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06019E52 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06019E54 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06019E56 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06019E58 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06019E5A mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06019E5C mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06019E5E mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06019E64u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06019E60 jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06019E64 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06019E66 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06019E68 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06019E6A cmp/gt r3,r5
    if (c.t) { goto L_06019E78; }  // 06019E6C bt 0x06019E78
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06019E6E exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06019E70 cmp/ge r3,r5
    if (c.t) { goto L_06019E78; }  // 06019E72 bt 0x06019E78
    c.r[12] = c.r[4];  // 06019E74 mov r4,r12
    c.r[9] = c.r[14];  // 06019E76 mov r14,r9
L_06019E78:
    c.r[3] = 0x114u;  // 06019E78 mov.w 0x06019F30,r3
    c.r[14] += c.r[3];  // 06019E7A add r3,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06019E7C mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 06019E7E cmp/pl r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06019EE6; } }  // 06019E80 bf/s 0x06019EE6 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06019E84 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06019E86 tst #4,r0
    if (c.t) { goto L_06019EE6; }  // 06019E88 bt 0x06019EE6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06019E8A mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06019E8C tst #16,r0
    if (!c.t) { goto L_06019EE6; }  // 06019E8E bf 0x06019EE6
    c.r[0] = 0x62u;  // 06019E90 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06019E92 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06019E94 tst r3,r3
    if (!c.t) { goto L_06019EE6; }  // 06019E96 bf 0x06019EE6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019E98 mov.w @(24,r14),r0
    c.r[3] = 0x24u;  // 06019E9A mov #36,r3
    c.r[3] += c.r[14];  // 06019E9C add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06019E9E mov.w @r3,r3
    c.r[0] += c.r[3];  // 06019EA0 add r3,r0
    c.r[3] = c.r[0];  // 06019EA2 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019EA4 mov.w @(24,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06019EA6 cmp/gt r0,r3
    if (!c.t) { goto L_06019EE6; }  // 06019EA8 bf 0x06019EE6
    c.r[3] = 0x23u;  // 06019EAA mov #35,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019EAC mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 06019EAE add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06019EB0 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06019EB2 add r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019EB4 mov.w @r15,r3
    c.r[2] = c.r[0];  // 06019EB6 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019EB8 mov.w @(24,r13),r0
    c.r[0] += c.r[3];  // 06019EBA add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06019EBC cmp/ge r0,r2
    if (c.t) { goto L_06019EE6; }  // 06019EBE bt 0x06019EE6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06019EC0 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06019EC2 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06019EC4 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06019EC6 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06019EC8 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06019ECA mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06019ECC mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06019ED2u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06019ECE jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06019ED2 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06019ED4 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06019ED6 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06019ED8 cmp/gt r3,r5
    if (c.t) { goto L_06019EE6; }  // 06019EDA bt 0x06019EE6
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06019EDC exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06019EDE cmp/ge r3,r5
    if (c.t) { goto L_06019EE6; }  // 06019EE0 bt 0x06019EE6
    c.r[12] = c.r[4];  // 06019EE2 mov r4,r12
    c.r[9] = c.r[14];  // 06019EE4 mov r14,r9
L_06019EE6:
    c.r[3] = 0x114u;  // 06019EE6 mov.w 0x06019F30,r3
    c.r[14] += c.r[3];  // 06019EE8 add r3,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06019EEA mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 06019EEC cmp/pl r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06019F5A; } }  // 06019EEE bf/s 0x06019F5A ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06019EF2 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06019EF4 tst #4,r0
    if (c.t) { goto L_06019F5A; }  // 06019EF6 bt 0x06019F5A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06019EF8 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06019EFA tst #16,r0
    if (!c.t) { goto L_06019F5A; }  // 06019EFC bf 0x06019F5A
    c.r[0] = 0x62u;  // 06019EFE mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06019F00 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06019F02 tst r3,r3
    if (!c.t) { goto L_06019F5A; }  // 06019F04 bf 0x06019F5A
    c.r[3] = 0x24u;  // 06019F06 mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019F08 mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 06019F0A add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06019F0C mov.w @r3,r3
    c.r[0] += c.r[3];  // 06019F0E add r3,r0
    c.r[3] = c.r[0];  // 06019F10 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019F12 mov.w @(24,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06019F14 cmp/gt r0,r3
    if (!c.t) { goto L_06019F5A; }  // 06019F16 bf 0x06019F5A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019F18 mov.w @(24,r14),r0
    c.r[3] = 0x23u;  // 06019F1A mov #35,r3
    c.r[3] += c.r[14];  // 06019F1C add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06019F1E mov.b @r3,r3
    c.r[0] += c.r[3];  // 06019F20 add r3,r0
    c.r[2] = c.r[0];  // 06019F22 mov r0,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019F24 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019F26 mov.w @(24,r13),r0
    c.r[0] += c.r[3];  // 06019F28 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06019F2A cmp/ge r0,r2
    goto L_06019F32;  // 06019F2C bra 0x06019F32 ; nop
L_06019F32:
    if (c.t) { goto L_06019F5A; }  // 06019F32 bt 0x06019F5A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06019F34 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06019F36 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06019F38 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06019F3A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06019F3C mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06019F3E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06019F40 mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06019F46u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06019F42 jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06019F46 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06019F48 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06019F4A exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06019F4C cmp/gt r3,r5
    if (c.t) { goto L_06019F5A; }  // 06019F4E bt 0x06019F5A
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06019F50 exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06019F52 cmp/ge r3,r5
    if (c.t) { goto L_06019F5A; }  // 06019F54 bt 0x06019F5A
    c.r[12] = c.r[4];  // 06019F56 mov r4,r12
    c.r[9] = c.r[14];  // 06019F58 mov r14,r9
L_06019F5A:
    c.r[3] = 0x114u;  // 06019F5A mov.w 0x0601A04C,r3
    c.r[14] += c.r[3];  // 06019F5C add r3,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06019F5E mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 06019F60 cmp/pl r2
    { const bool k = !c.t; c.r[11] -= 1; if (k) { goto L_06019FC8; } }  // 06019F62 bf/s 0x06019FC8 ; add #-1,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06019F66 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06019F68 tst #4,r0
    if (c.t) { goto L_06019FC8; }  // 06019F6A bt 0x06019FC8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06019F6C mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06019F6E tst #16,r0
    if (!c.t) { goto L_06019FC8; }  // 06019F70 bf 0x06019FC8
    c.r[0] = 0x62u;  // 06019F72 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06019F74 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06019F76 tst r3,r3
    if (!c.t) { goto L_06019FC8; }  // 06019F78 bf 0x06019FC8
    c.r[3] = 0x24u;  // 06019F7A mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019F7C mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 06019F7E add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06019F80 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06019F82 add r3,r0
    c.r[3] = c.r[0];  // 06019F84 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019F86 mov.w @(24,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06019F88 cmp/gt r0,r3
    if (!c.t) { goto L_06019FC8; }  // 06019F8A bf 0x06019FC8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019F8C mov.w @(24,r14),r0
    c.r[3] = 0x23u;  // 06019F8E mov #35,r3
    c.r[3] += c.r[14];  // 06019F90 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06019F92 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06019F94 add r3,r0
    c.r[2] = c.r[0];  // 06019F96 mov r0,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019F98 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06019F9A mov.w @(24,r13),r0
    c.r[0] += c.r[3];  // 06019F9C add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 06019F9E cmp/ge r0,r2
    if (c.t) { goto L_06019FC8; }  // 06019FA0 bt 0x06019FC8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06019FA2 mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06019FA4 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06019FA6 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06019FA8 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06019FAA mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06019FAC mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06019FAE mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x06019FB4u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06019FB0 jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 06019FB4 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06019FB6 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 06019FB8 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06019FBA cmp/gt r3,r5
    if (c.t) { goto L_06019FC8; }  // 06019FBC bt 0x06019FC8
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06019FBE exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 06019FC0 cmp/ge r3,r5
    if (c.t) { goto L_06019FC8; }  // 06019FC2 bt 0x06019FC8
    c.r[12] = c.r[4];  // 06019FC4 mov r4,r12
    c.r[9] = c.r[14];  // 06019FC6 mov r14,r9
L_06019FC8:
    c.r[3] = 0x114u;  // 06019FC8 mov.w 0x0601A04C,r3
    c.r[11] -= 1;  // 06019FCA add #-1,r11
    c.r[14] += c.r[3];  // 06019FCC add r3,r14
L_06019FCE:
    c.r[2] = 0x4u;  // 06019FCE mov #4,r2
    c.t = (int32_t)c.r[11] > (int32_t)c.r[2];  // 06019FD0 cmp/gt r2,r11
    if (!c.t) { goto L_06019FD8; }  // 06019FD2 bf 0x06019FD8
    poll(); goto L_06019E10;  // 06019FD4 bra 0x06019E10 ; nop
L_06019FD8:
    c.t = (int32_t)c.r[11] > 0;  // 06019FD8 cmp/pl r11
    if (!c.t) { goto L_0601A054; }  // 06019FDA bf 0x0601A054
L_06019FDC:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06019FDC mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 06019FDE cmp/pl r3
    if (!c.t) { goto L_0601A044; }  // 06019FE0 bf 0x0601A044
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 06019FE2 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06019FE4 tst #4,r0
    if (c.t) { goto L_0601A044; }  // 06019FE6 bt 0x0601A044
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06019FE8 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06019FEA tst #16,r0
    if (!c.t) { goto L_0601A044; }  // 06019FEC bf 0x0601A044
    c.r[0] = 0x62u;  // 06019FEE mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06019FF0 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06019FF2 tst r3,r3
    if (!c.t) { goto L_0601A044; }  // 06019FF4 bf 0x0601A044
    c.r[3] = 0x24u;  // 06019FF6 mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06019FF8 mov.w @(24,r14),r0
    c.r[3] += c.r[14];  // 06019FFA add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06019FFC mov.w @r3,r3
    c.r[0] += c.r[3];  // 06019FFE add r3,r0
    c.r[3] = c.r[0];  // 0601A000 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601A002 mov.w @(24,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0601A004 cmp/gt r0,r3
    if (!c.t) { goto L_0601A044; }  // 0601A006 bf 0x0601A044
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601A008 mov.w @(24,r14),r0
    c.r[3] = 0x23u;  // 0601A00A mov #35,r3
    c.r[3] += c.r[14];  // 0601A00C add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601A00E mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601A010 add r3,r0
    c.r[2] = c.r[0];  // 0601A012 mov r0,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601A014 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601A016 mov.w @(24,r13),r0
    c.r[0] += c.r[3];  // 0601A018 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0601A01A cmp/ge r0,r2
    if (c.t) { goto L_0601A044; }  // 0601A01C bt 0x0601A044
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601A01E mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 0601A020 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601A022 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 0601A024 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601A026 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 0601A028 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A02A mov.w @(16,r13),r0
    { const uint32_t x = c.r[10]; c.pr = 0x0601A030u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 0601A02C jsr @r10 ; mov r0,r4
    c.r[4] = c.r[0];  // 0601A030 mov r0,r4
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0601A032 exts.w r4,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 0601A034 exts.w r8,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 0601A036 cmp/gt r3,r5
    if (c.t) { goto L_0601A044; }  // 0601A038 bt 0x0601A044
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0601A03A exts.w r12,r3
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[3];  // 0601A03C cmp/ge r3,r5
    if (c.t) { goto L_0601A044; }  // 0601A03E bt 0x0601A044
    c.r[12] = c.r[4];  // 0601A040 mov r4,r12
    c.r[9] = c.r[14];  // 0601A042 mov r14,r9
L_0601A044:
    c.r[3] = 0x114u;  // 0601A044 mov.w 0x0601A04C,r3
    c.r[11] -= 1;  // 0601A046 add #-1,r11
    c.r[14] += c.r[3]; goto L_0601A04E;  // 0601A048 bra 0x0601A04E ; add r3,r14
L_0601A04E:
    c.t = (int32_t)c.r[11] > 0;  // 0601A04E cmp/pl r11
    { const bool k = c.t; if (k) { poll(); goto L_06019FDC; } }  // 0601A050 bt/s 0x06019FDC ; nop
L_0601A054:
    c.r[0] = c.r[9];  // 0601A054 mov r9,r0
    c.r[15] += 4;  // 0601A056 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601A058 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A05A mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A05C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A05E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A060 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A062 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A064 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601A066 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s161(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06019DDCu: native_06019DDC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
