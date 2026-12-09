/// @file standalone_0th2_p120_147_s144_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 144.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0600DB7E.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600DB7E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0600DB7E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0600DB80 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0600DB82 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0600DB84 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0600DB86 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0600DB88 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0600DB8A mov.l r8,@-r15
    c.r[15] -= 24;  // 0600DB8C add #-24,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 0600DB8E mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600DB90 tst #1,r0
    if (c.t) { goto L_0600DBA4; }  // 0600DB92 bt 0x0600DBA4
    c.r[0] = c.r[5]; goto L_0600DC94;  // 0600DB94 bra 0x0600DC94 ; mov r5,r0
L_0600DBA4:
    c.r[13] = 0x06091714u;  // 0600DBA4 mov.l 0x0600DCAC,r13
    c.r[0] = 0x21u;  // 0600DBA6 mov #33,r0
    c.r[10] = 0x06094F34u;  // 0600DBA8 mov.l 0x0600DCB0,r10
    c.r[8] = 0x0u;  // 0600DBAA mov #0,r8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600DBAC mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600DBAE add r6,r0
    m.st16(c.r[15] + 16, c.r[0]);  // 0600DBB0 mov.w r0,@(16,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0600DBB2 mov.w @(16,r4),r0
    c.r[7] = c.r[0];  // 0600DBB4 mov r0,r7
    c.r[0] = 0x1Fu;  // 0600DBB6 mov #31,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600DBB8 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DBBA add r7,r0
    m.st16(c.r[15] + 20, c.r[0]);  // 0600DBBC mov.w r0,@(20,r15)
    c.r[0] = 0x20u;  // 0600DBBE mov #32,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600DBC0 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DBC2 add r7,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0600DBC4 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0600DBC6 mov.w @(24,r4),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0600DBC8 mov.w r0,@(4,r15)
    c.r[0] = 0x24u;  // 0600DBCA mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600DBCC mov.w @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0600DBCE mov.w @(4,r15),r0
    c.r[0] += c.r[3];  // 0600DBD0 add r3,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0600DBD2 mov.w r0,@(8,r15)
    c.r[9] = c.r[8]; goto L_0600DC8A;  // 0600DBD4 bra 0x0600DC8A ; mov r8,r9
L_0600DBD8:
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 0600DBD8 mov.b @r13,r7
    c.r[7] <<= 2;  // 0600DBDA shll2 r7
    c.r[0] = 0x06088B14u;  // 0600DBDC mov.l 0x0600DCB4,r0
    c.r[7] = m.ld32(c.r[0] + c.r[7]);  // 0600DBDE mov.l @(r0,r7),r7
    c.t = c.r[7] == c.r[4];  // 0600DBE0 cmp/eq r4,r7
    if (c.t) { goto L_0600DC86; }  // 0600DBE2 bt 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 20);  // 0600DBE4 mov.w @(20,r7),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DBE6 exts.w r6,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0600DBE8 cmp/ge r3,r0
    if (c.t) { goto L_0600DC86; }  // 0600DBEA bt 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 20);  // 0600DBEC mov.w @(20,r7),r0
    c.r[2] = 0x22u;  // 0600DBEE mov #34,r2
    c.r[3] = c.r[0];  // 0600DBF0 mov r0,r3
    c.r[2] += c.r[7];  // 0600DBF2 add r7,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0600DBF4 mov.w @(16,r15),r0
    c.r[0] -= c.r[3];  // 0600DBF6 sub r3,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0600DBF8 mov.b @r2,r2
    c.r[14] = c.r[0];  // 0600DBFA mov r0,r14
    c.r[14] -= c.r[2];  // 0600DBFC sub r2,r14
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DBFE exts.w r14,r11
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DC00 exts.w r5,r3
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 0600DC02 cmp/ge r3,r11
    if (c.t) { goto L_0600DC86; }  // 0600DC04 bt 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 16);  // 0600DC06 mov.w @(16,r7),r0
    c.r[12] = c.r[0];  // 0600DC08 mov r0,r12
    c.r[0] = 0x1Fu;  // 0600DC0A mov #31,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[7]);  // 0600DC0C mov.b @(r0,r7),r3
    c.r[0] = 0x20u;  // 0600DC0E mov #32,r0
    c.r[3] += c.r[12];  // 0600DC10 add r12,r3
    m.st16(c.r[15], c.r[3]);  // 0600DC12 mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[7]);  // 0600DC14 mov.b @(r0,r7),r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600DC16 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0600DC18 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600DC1A cmp/ge r0,r3
    { const bool k = c.t; c.r[12] += c.r[2]; if (k) { goto L_0600DC86; } }  // 0600DC1C bt/s 0x0600DC86 ; add r2,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 0600DC20 mov.w @(20,r15),r0
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DC22 exts.w r12,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[0];  // 0600DC24 cmp/gt r0,r12
    if (!c.t) { goto L_0600DC86; }  // 0600DC26 bf 0x0600DC86
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 24);  // 0600DC28 mov.w @(24,r7),r0
    c.r[12] = c.r[0];  // 0600DC2A mov r0,r12
    c.r[0] = 0x24u;  // 0600DC2C mov #36,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DC2E exts.w r12,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[7]);  // 0600DC30 mov.w @(r0,r7),r3
    c.r[3] += c.r[12];  // 0600DC32 add r12,r3
    m.st16(c.r[15], c.r[3]);  // 0600DC34 mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0600DC36 mov.w @(8,r15),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600DC38 cmp/ge r0,r2
    if (c.t) { goto L_0600DC86; }  // 0600DC3A bt 0x0600DC86
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600DC3C mov.w @r15,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0600DC3E mov.w @(4,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600DC40 cmp/gt r0,r1
    if (!c.t) { goto L_0600DC86; }  // 0600DC42 bf 0x0600DC86
    c.r[0] = 0xC8u;  // 0600DC44 mov.w 0x0600DCA6,r0
    c.r[3] = m.ld32(c.r[0] + c.r[7]);  // 0600DC46 mov.l @(r0,r7),r3
    c.t = c.r[3] == c.r[4];  // 0600DC48 cmp/eq r4,r3
    if (c.t) { goto L_0600DC86; }  // 0600DC4A bt 0x0600DC86
    c.r[0] = 0xC8u;  // 0600DC4C mov.w 0x0600DCA6,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 0600DC4E mov.l @(r0,r4),r1
    c.t = c.r[1] == c.r[7];  // 0600DC50 cmp/eq r7,r1
    if (c.t) { goto L_0600DC86; }  // 0600DC52 bt 0x0600DC86
    c.t = (int32_t)c.r[11] >= 0;  // 0600DC54 cmp/pz r11
    if (c.t) { goto L_0600DC5A; }  // 0600DC56 bt 0x0600DC5A
    c.r[14] = c.r[8];  // 0600DC58 mov r8,r14
L_0600DC5A:
    c.r[5] = c.r[14];  // 0600DC5A mov r14,r5
    c.r[0] = m.ld32(c.r[10]);  // 0600DC5C mov.l @r10,r0
    c.r[3] = 0x5u;  // 0600DC5E mov #5,r3
    c.r[0] |= 0x20u;  // 0600DC60 or #32,r0
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DC62 exts.w r14,r14
    m.st32(c.r[10], c.r[0]);  // 0600DC64 mov.l r0,@r10
    c.t = (c.r[14] & c.r[14]) == 0;  // 0600DC66 tst r14,r14
    c.r[0] = 0xC4u;  // 0600DC68 mov.w 0x0600DCA8,r0
    m.st32(c.r[0] + c.r[4], c.r[7]);  // 0600DC6A mov.l r7,@(r0,r4)
    c.r[0] = 0x1Du;  // 0600DC6C mov #29,r0
    { const bool k = !c.t; m.st8(c.r[0] + c.r[4], c.r[3]); if (k) { goto L_0600DC86; } }  // 0600DC6E bf/s 0x0600DC86 ; mov.b r3,@(r0,r4)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 0600DC72 mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0600DC74 tst #2,r0
    if (!c.t) { goto L_0600DC86; }  // 0600DC76 bf 0x0600DC86
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[7] + 7);  // 0600DC78 mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0600DC7A tst #4,r0
    if (!c.t) { goto L_0600DC86; }  // 0600DC7C bf 0x0600DC86
    c.r[0] = 0x3Cu;  // 0600DC7E mov #60,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[7]);  // 0600DC80 mov.w @(r0,r7),r3
    c.r[3] -= 1;  // 0600DC82 add #-1,r3
    m.st16(c.r[0] + c.r[7], c.r[3]);  // 0600DC84 mov.w r3,@(r0,r7)
L_0600DC86:
    c.r[9] += 1;  // 0600DC86 add #1,r9
    c.r[13] += 1;  // 0600DC88 add #1,r13
L_0600DC8A:
    c.r[3] = 0x06091744u;  // 0600DC8A mov.l 0x0600DCB8,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600DC8C mov.w @r3,r2
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[2];  // 0600DC8E cmp/ge r2,r9
    if (!c.t) { poll(); goto L_0600DBD8; }  // 0600DC90 bf 0x0600DBD8
    c.r[0] = c.r[5];  // 0600DC92 mov r5,r0
L_0600DC94:
    c.r[15] += 24;  // 0600DC94 add #24,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DC96 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DC98 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DC9A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DC9C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DC9E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DCA0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DCA2 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x0606A464.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0606A464([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_0606A464;
L_0606A38C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606A38C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A38E mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606A390 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606A392 sts.l pr,@-r15
    c.r[3] = m.ld32(c.r[14] + 48);  // 0606A394 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 0606A396 cmp/pl r3
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_0606A39E; } }  // 0606A398 bf/s 0x0606A39E ; mov #0,r13
    m.st32(c.r[14] + 48, c.r[13]);  // 0606A39C mov.l r13,@(48,r14)
L_0606A39E:
    c.r[0] = 0x62u;  // 0606A39E mov #98,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A3A0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606A3A2 tst r0,r0
    if (c.t) { goto L_0606A3E4; }  // 0606A3A4 bt 0x0606A3E4
    c.r[0] = 0x50u;  // 0606A3A6 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A3A8 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0606A3AA add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A3AC mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 0606A3AE mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A3B0 mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606A3B2 add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0606A3B4 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 0606A3B6 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0606A3B8 tst r2,r2
    if (c.t) { goto L_0606A3E4; }  // 0606A3BA bt 0x0606A3E4
    c.r[0] = 0xFFFFFFFFu; goto L_0606A45C;  // 0606A3BC bra 0x0606A45C ; mov #-1,r0
L_0606A3E4:
    c.r[0] = 0x66u;  // 0606A3E4 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A3E6 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0606A3E8 tst r1,r1
    if (c.t) { goto L_0606A45A; }  // 0606A3EA bt 0x0606A45A
    c.r[3] = 0x060180B8u;  // 0606A3EC mov.l 0x0606A4FC,r3
    c.r[5] = 0x8u;  // 0606A3EE mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606A3F4u; c.r[4] = c.r[14]; poll(); if (x == 0x060180B8u) call(c, c.pr, 0x060180B8u); else call(c, c.pr, x); }  // 0606A3F0 jsr @r3 ; mov r14,r4
    c.r[0] = 0x66u;  // 0606A3F4 mov #102,r0
    c.r[5] = 0x4u;  // 0606A3F6 mov #4,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A3F8 mov.b @(r0,r14),r0
    c.r[7] = 0x2u;  // 0606A3FA mov #2,r7
    c.r[5] &= c.r[0];  // 0606A3FC and r0,r5
    c.r[0] = 0x64u;  // 0606A3FE mov #100,r0
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606A400 mov.b @(r0,r14),r6
    c.t = (c.r[5] & c.r[5]) == 0;  // 0606A402 tst r5,r5
    c.r[6] &= c.r[7];  // 0606A404 and r7,r6
    c.r[0] = 0x68u;  // 0606A406 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A408 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;  // 0606A40A mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0606A40C mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;  // 0606A40E mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0606A410 mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;  // 0606A412 mov #100,r0
    { const bool k = c.t; m.st8(c.r[0] + c.r[14], c.r[13]); if (k) { goto L_0606A42C; } }  // 0606A414 bt/s 0x0606A42C ; mov.b r13,@(r0,r14)
    c.r[0] = 0x8Au;  // 0606A418 mov.w 0x0606A4F8,r0
    c.r[5] = 0x2u;  // 0606A41A mov #2,r5
    c.r[6] = 0x0608641Cu;  // 0606A41C mov.l 0x0606A500,r6
    c.r[3] = 0x4u;  // 0606A41E mov #4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A420 mov.w r3,@(r0,r14)
    c.r[3] = 0x0601BF98u;  // 0606A422 mov.l 0x0606A504,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606A428u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0606A424 jsr @r3 ; mov r14,r4
    goto L_0606A45A;  // 0606A428 bra 0x0606A45A ; nop
L_0606A42C:
    c.t = (c.r[4] & c.r[4]) == 0;  // 0606A42C tst r4,r4
    if (c.t) { goto L_0606A45A; }  // 0606A42E bt 0x0606A45A
    c.t = (c.r[6] & c.r[6]) == 0;  // 0606A430 tst r6,r6
    if (!c.t) { goto L_0606A45A; }  // 0606A432 bf 0x0606A45A
    c.r[0] = 0x72u;  // 0606A434 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A436 mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];  // 0606A438 sub r4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606A43A mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A43C mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;  // 0606A43E cmp/pl r2
    if (c.t) { goto L_0606A44A; }  // 0606A440 bt 0x0606A44A
    c.r[0] = 0x72u;  // 0606A442 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0606A444 mov.w r13,@(r0,r14)
    c.r[13] = c.r[7]; goto L_0606A44C;  // 0606A446 bra 0x0606A44C ; mov r7,r13
L_0606A44A:
    c.r[13] = 0x1u;  // 0606A44A mov #1,r13
L_0606A44C:
    c.r[6] = 0x0608641Cu;  // 0606A44C mov.l 0x0606A500,r6
    c.r[5] = c.r[13];  // 0606A44E mov r13,r5
    c.r[2] = 0x0601BF98u;  // 0606A450 mov.l 0x0606A504,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A456u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0606A452 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0606A45C;  // 0606A456 bra 0x0606A45C ; mov #1,r0
L_0606A45A:
    c.r[0] = 0x0u;  // 0606A45A mov #0,r0
L_0606A45C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A45C lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606A45E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606A460 rts ; mov.l @r15+,r14
L_0606A464:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606A464 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606A466 mov r4,r14
    c.r[0] = 0x80u;  // 0606A468 mov.w 0x0606A4FA,r0
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606A46A sts.l pr,@-r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606A46C mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0606A46E cmp/pz r3
    if (c.t) { goto L_0606A484; }  // 0606A470 bt 0x0606A484
    c.r[5] = 0x0u;  // 0606A472 mov #0,r5
    c.r[2] = 0x0600B1E6u;  // 0606A474 mov.l 0x0606A508,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606A47Au; c.r[4] = c.r[14]; poll(); if (x == 0x0600B1E6u) call(c, c.pr, 0x0600B1E6u); else call(c, c.pr, x); }  // 0606A476 jsr @r2 ; mov r14,r4
    c.r[4] = c.r[14];  // 0606A47A mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A47C lds.l @r15+,pr
    c.r[3] = 0x060180C8u;  // 0606A47E mov.l 0x0606A50C,r3
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060180C8u: call(c, c.pr, 0x060180C8u); return; default: tail(c, x); return; } }  // 0606A480 jmp @r3 ; mov.l @r15+,r14
L_0606A484:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606A484 lds.l @r15+,pr
    c.r[4] = c.r[14];  // 0606A486 mov r14,r4
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_0606A38C;  // 0606A488 bra 0x0606A38C ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s144(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0600DB7Eu: native_0600DB7E(c, m, call, tail, poll); return true;
        case 0x0606A464u: native_0606A464(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
