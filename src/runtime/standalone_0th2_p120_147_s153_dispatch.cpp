/// @file standalone_0th2_p120_147_s153_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 153.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0605DA7A.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0605DA7A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x20u;  // 0605DA7A mov #32,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605DA7C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605DA7E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605DA80 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0605DA82 mov r4,r13
    c.r[14] = 0xD4u;  // 0605DA84 mov.w 0x0605DB12,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0605DA86 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0605DA88 mov.l r10,@-r15
    c.r[14] += c.r[13];  // 0605DA8A add r13,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0605DA8C mov.l r9,@-r15
    c.r[11] = 0x0u;  // 0605DA8E mov #0,r11
    c.r[10] = 0xB4u;  // 0605DA90 mov.w 0x0605DB14,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0605DA92 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605DA94 sts.l pr,@-r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DA96 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0605DA98 tst r3,r3
    { const bool k = !c.t; c.r[12] = c.r[11]; if (k) { goto L_0605DAEA; } }  // 0605DA9A bf/s 0x0605DAEA ; mov r11,r12
    c.r[4] = 0xF0u;  // 0605DA9E mov.w 0x0605DB16,r4
    c.r[3] = 0x06019344u;  // 0605DAA0 mov.l 0x0605DB1C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DAA6u; poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0605DAA2 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605DAA6 tst r0,r0
    { const bool k = c.t; c.r[4] = c.r[0]; if (k) { goto L_0605DAEA; } }  // 0605DAA8 bt/s 0x0605DAEA ; mov r0,r4
    c.r[2] = 0x0605DCCEu;  // 0605DAAC mov.l 0x0605DB20,r2
    c.r[3] = 0xFFFFFFFEu;  // 0605DAAE mov #-2,r3
    c.r[0] = 0xB4u;  // 0605DAB0 mov.w 0x0605DB14,r0
    m.st16(c.r[4], c.r[3]);  // 0605DAB2 mov.w r3,@r4
    c.r[3] = 0x0605DCAEu;  // 0605DAB4 mov.l 0x0605DB24,r3
    c.r[4] += 2;  // 0605DAB6 add #2,r4
    m.st32(c.r[14] + 28, c.r[4]);  // 0605DAB8 mov.l r4,@(28,r14)
    m.st32(c.r[0] + c.r[13], c.r[2]);  // 0605DABA mov.l r2,@(r0,r13)
    c.r[0] -= 4;  // 0605DABC add #-4,r0
    m.st32(c.r[0] + c.r[13], c.r[3]);  // 0605DABE mov.l r3,@(r0,r13)
    c.r[3] = 0x0601C534u;  // 0605DAC0 mov.l 0x0605DB28,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DAC6u; c.r[4] = m.ld32(c.r[14] + 28); poll(); if (x == 0x0601C534u) call(c, c.pr, 0x0601C534u); else call(c, c.pr, x); }  // 0605DAC2 jsr @r3 ; mov.l @(28,r14),r4
    c.r[9] = 0x9u;  // 0605DAC6 mov #9,r9
    c.r[8] = 0x168u;  // 0605DAC8 mov.w 0x0605DB18,r8
L_0605DACA:
    c.r[6] = c.r[12];  // 0605DACA mov r12,r6
    c.r[2] = 0x0601C53Au;  // 0605DACC mov.l 0x0605DB2C,r2
    c.r[5] = 0x0u;  // 0605DACE mov #0,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605DAD4u; c.r[4] = m.ld32(c.r[14] + 28); poll(); if (x == 0x0601C53Au) call(c, c.pr, 0x0601C53Au); else call(c, c.pr, x); }  // 0605DAD0 jsr @r2 ; mov.l @(28,r14),r4
    c.r[12] += 40;  // 0605DAD4 add #40,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[10];  // 0605DAD6 cmp/gt r10,r12
    if (!c.t) { goto L_0605DADC; }  // 0605DAD8 bf 0x0605DADC
    c.r[12] -= c.r[8];  // 0605DADA sub r8,r12
L_0605DADC:
    c.r[9] -= 1; c.t = c.r[9] == 0;  // 0605DADC dt r9
    if (!c.t) { poll(); goto L_0605DACA; }  // 0605DADE bf 0x0605DACA
    c.r[0] = 0x41u;  // 0605DAE0 mov #65,r0
    c.r[3] = 0x7Cu;  // 0605DAE2 mov #124,r3
    m.st16(c.r[14] + 24, c.r[0]);  // 0605DAE4 mov.w r0,@(24,r14)
    c.r[0] += 63;  // 0605DAE6 add #63,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605DAE8 mov.w r3,@(r0,r13)
L_0605DAEA:
    c.r[0] = 0x20u;  // 0605DAEA mov #32,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DAEC mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x63u;  // 0605DAEE cmp/eq #99,r0
    if (!c.t) { goto L_0605DB3E; }  // 0605DAF0 bf 0x0605DB3E
    c.r[2] = 0x30u;  // 0605DAF2 mov #48,r2
    c.r[0] = 0x5Du;  // 0605DAF4 mov #93,r0
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 0605DAF6 mov.b r2,@(r0,r13)
    c.r[3] = m.ld32(c.r[14] + 28);  // 0605DAF8 mov.l @(28,r14),r3
    c.r[3] -= 2;  // 0605DAFA add #-2,r3
    m.st16(c.r[3], c.r[11]);  // 0605DAFC mov.w r11,@r3
    c.r[3] = 0x060917B6u;  // 0605DAFE mov.l 0x0605DB30,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0605DB00 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0605DB02 tst r1,r1
    if (!c.t) { goto L_0605DB38; }  // 0605DB04 bf 0x0605DB38
    c.r[2] = 0x06005CB6u;  // 0605DB06 mov.l 0x0605DB34,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605DB0Cu; c.r[4] = 0x6Du; poll(); if (x == 0x06005CB6u) call(c, c.pr, 0x06005CB6u); else call(c, c.pr, x); }  // 0605DB08 jsr @r2 ; mov #109,r4
    goto L_0605DB3E;  // 0605DB0C bra 0x0605DB3E ; nop
L_0605DB38:
    c.r[2] = 0x1u;  // 0605DB38 mov #1,r2
    c.r[0] = 0x2Eu;  // 0605DB3A mov #46,r0
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0605DB3C mov.b r2,@(r0,r14)
L_0605DB3E:
    c.r[0] = 0x2Eu;  // 0605DB3E mov #46,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605DB40 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0605DB42 tst r1,r1
    if (c.t) { goto L_0605DB58; }  // 0605DB44 bt 0x0605DB58
    c.r[3] = 0x060917B6u;  // 0605DB46 mov.l 0x0605DC6C,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0605DB48 mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0605DB4A tst r1,r1
    if (!c.t) { goto L_0605DB58; }  // 0605DB4C bf 0x0605DB58
    c.r[2] = 0x06005CB6u;  // 0605DB4E mov.l 0x0605DC70,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605DB54u; c.r[4] = 0x6Du; poll(); if (x == 0x06005CB6u) call(c, c.pr, 0x06005CB6u); else call(c, c.pr, x); }  // 0605DB50 jsr @r2 ; mov #109,r4
    c.r[0] = 0x2Eu;  // 0605DB54 mov #46,r0
    m.st8(c.r[0] + c.r[14], c.r[11]);  // 0605DB56 mov.b r11,@(r0,r14)
L_0605DB58:
    c.r[4] = 0x06088B0Au;  // 0605DB58 mov.l 0x0605DC74,r4
    c.r[0] = 0x20u;  // 0605DB5A mov #32,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DB5C mov.w @(r0,r14),r3
    c.r[3] += 1;  // 0605DB5E add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605DB60 mov.w r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0605DB62 exts.w r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[10];  // 0605DB64 cmp/ge r10,r3
    if (c.t) { goto L_0605DBDE; }  // 0605DB66 bt 0x0605DBDE
    c.r[0] = 0x20u;  // 0605DB68 mov #32,r0
    c.r[2] = 0x5Fu;  // 0605DB6A mov #95,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DB6C mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605DB6E cmp/ge r2,r3
    if (c.t) { goto L_0605DBAE; }  // 0605DB70 bt 0x0605DBAE
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605DB72 mov.w @r4,r0
    c.t = (c.r[0] & 0x12u) == 0;  // 0605DB74 tst #18,r0
    if (!c.t) { goto L_0605DB80; }  // 0605DB76 bf 0x0605DB80
    c.r[3] = 0x0601C638u;  // 0605DB78 mov.l 0x0605DC78,r3
    c.r[5] = 0x2u;  // 0605DB7A mov #2,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605DB80u; c.r[4] = m.ld32(c.r[14] + 28); poll(); if (x == 0x0601C638u) call(c, c.pr, 0x0601C638u); else call(c, c.pr, x); }  // 0605DB7C jsr @r3 ; mov.l @(28,r14),r4
L_0605DB80:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0605DB80 mov.w @(24,r14),r0
    c.r[3] = 0x384u;  // 0605DB82 mov.w 0x0605DC5C,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0605DB84 cmp/ge r3,r0
    { const bool k = c.t; c.r[5] = 0x1u; if (k) { goto L_0605DB90; } }  // 0605DB86 bt/s 0x0605DB90 ; mov #1,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0605DB8A mov.w @(24,r14),r0
    c.r[0] += 4;  // 0605DB8C add #4,r0
    m.st16(c.r[14] + 24, c.r[0]);  // 0605DB8E mov.w r0,@(24,r14)
L_0605DB90:
    c.r[3] = 0x0601C594u;  // 0605DB90 mov.l 0x0605DC7C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DB96u; c.r[4] = m.ld32(c.r[14] + 28); poll(); if (x == 0x0601C594u) call(c, c.pr, 0x0601C594u); else call(c, c.pr, x); }  // 0605DB92 jsr @r3 ; mov.l @(28,r14),r4
    c.r[5] = 0x2u;  // 0605DB96 mov #2,r5
    c.r[4] = m.ld32(c.r[14] + 28);  // 0605DB98 mov.l @(28,r14),r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605DB9A lds.l @r15+,pr
    c.r[2] = 0x0601C558u;  // 0605DB9C mov.l 0x0605DC80,r2
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DB9E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DBA0 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DBA2 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DBA4 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DBA6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DBA8 mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601C558u: call(c, c.pr, 0x0601C558u); return; default: tail(c, x); return; } }  // 0605DBAA jmp @r2 ; mov.l @r15+,r14
L_0605DBAE:
    c.r[1] = 0x7u;  // 0605DBAE mov #7,r1
    c.r[0] = 0x21Cu;  // 0605DBB0 mov.w 0x0605DC5E,r0
    m.st16(c.r[14] + 12, c.r[0]);  // 0605DBB2 mov.w r0,@(12,r14)
    c.r[0] = 0xB4u;  // 0605DBB4 mov.w 0x0605DC60,r0
    m.st32(c.r[0] + c.r[13], c.r[11]);  // 0605DBB6 mov.l r11,@(r0,r13)
    c.r[0] -= 4;  // 0605DBB8 add #-4,r0
    m.st32(c.r[0] + c.r[13], c.r[11]);  // 0605DBBA mov.l r11,@(r0,r13)
    c.r[0] = 0x58u;  // 0605DBBC mov #88,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605DBBE mov.w @(r0,r13),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 0605DBC0 cmp/gt r1,r3
    if (!c.t) { goto L_0605DC94; }  // 0605DBC2 bf 0x0605DC94
    c.r[0] = 0x58u;  // 0605DBC4 mov #88,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605DBC6 mov.w @(r0,r13),r2
    c.r[2] -= 6;  // 0605DBC8 add #-6,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605DBCA mov.w r2,@(r0,r13)
    c.r[0] = 0x5Au;  // 0605DBCC mov #90,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605DBCE mov.w @(r0,r13),r3
    c.r[3] += c.r[1];  // 0605DBD0 add r1,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605DBD2 mov.w r3,@(r0,r13)
    c.r[0] = 0x50u;  // 0605DBD4 mov #80,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605DBD6 mov.w @(r0,r13),r2
    c.r[2] += 1;  // 0605DBD8 add #1,r2
    m.st16(c.r[0] + c.r[13], c.r[2]); goto L_0605DC94;  // 0605DBDA bra 0x0605DC94 ; mov.w r2,@(r0,r13)
L_0605DBDE:
    c.r[0] = 0x5Au;  // 0605DBDE mov #90,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605DBE0 mov.w @(r0,r13),r2
    c.r[2] -= 5;  // 0605DBE2 add #-5,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605DBE4 mov.w r2,@(r0,r13)
    c.r[0] = 0x50u;  // 0605DBE6 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605DBE8 mov.w @(r0,r13),r3
    c.r[3] += 1;  // 0605DBEA add #1,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605DBEC mov.w r3,@(r0,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605DBEE mov.w @r4,r0
    c.t = (c.r[0] & 0x3u) == 0;  // 0605DBF0 tst #3,r0
    if (!c.t) { goto L_0605DC2C; }  // 0605DBF2 bf 0x0605DC2C
    c.r[2] = 0xFFFFFE16u;  // 0605DBF4 mov.w 0x0605DC62,r2
    c.r[0] = 0x20u;  // 0605DBF6 mov #32,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605DBF8 mov.w @(r0,r14),r3
    c.r[3] <<= 2;  // 0605DBFA shll2 r3
    c.r[3] += c.r[2];  // 0605DBFC add r2,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0605DBFE mov.l r3,@-r15
    c.r[3] = 0x06009F44u;  // 0605DC00 mov.l 0x0605DC84,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605DC06u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0605DC02 jsr @r3 ; nop
    c.r[6] = 0x1Fu;  // 0605DC06 mov #31,r6
    c.r[2] = 0x06009F44u;  // 0605DC08 mov.l 0x0605DC84,r2
    c.r[6] &= c.r[0];  // 0605DC0A and r0,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0605DC10u; c.r[15] -= 4; m.st32(c.r[15], c.r[6]); poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0605DC0C jsr @r2 ; mov.l r6,@-r15
    c.r[5] = 0xFFFFFF6Au;  // 0605DC10 mov.w 0x0605DC64,r5
    c.r[4] = c.r[13];  // 0605DC12 mov r13,r4
    c.r[7] = 0x400u;  // 0605DC14 mov.w 0x0605DC66,r7
    c.r[0] &= 0xFFu;  // 0605DC16 and #255,r0
    c.r[3] = 0x0601CC22u;  // 0605DC18 mov.l 0x0605DC88,r3
    c.r[5] += c.r[0];  // 0605DC1A add r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605DC20u; c.r[6] = m.ld32(c.r[15]); c.r[15] += 4; poll(); if (x == 0x0601CC22u) call(c, c.pr, 0x0601CC22u); else call(c, c.pr, x); }  // 0605DC1C jsr @r3 ; mov.l @r15+,r6
    c.r[2] = 0x06013924u;  // 0605DC20 mov.l 0x0605DC8C,r2
    c.r[15] += 4;  // 0605DC22 add #4,r15
    c.r[6] = 0x20u;  // 0605DC24 mov #32,r6
    c.r[5] = 0x36u;  // 0605DC26 mov #54,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605DC2Cu; c.r[4] = c.r[13]; poll(); if (x == 0x06013924u) call(c, c.pr, 0x06013924u); else call(c, c.pr, x); }  // 0605DC28 jsr @r2 ; mov r13,r4
L_0605DC2C:
    c.r[0] = 0x80u;  // 0605DC2C mov.w 0x0605DC68,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605DC2E mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x2u;  // 0605DC30 cmp/eq #2,r0
    if (!c.t) { goto L_0605DC42; }  // 0605DC32 bf 0x0605DC42
    c.r[2] = 0x06013924u;  // 0605DC34 mov.l 0x0605DC8C,r2
    c.r[6] = 0x20u;  // 0605DC36 mov #32,r6
    c.r[5] = 0x23u;  // 0605DC38 mov #35,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605DC3Eu; c.r[4] = c.r[13]; poll(); if (x == 0x06013924u) call(c, c.pr, 0x06013924u); else call(c, c.pr, x); }  // 0605DC3A jsr @r2 ; mov r13,r4
    c.r[0] = 0x2Fu;  // 0605DC3E mov #47,r0
    m.st8(c.r[0] + c.r[14], c.r[11]);  // 0605DC40 mov.b r11,@(r0,r14)
L_0605DC42:
    c.r[6] = 0x0u;  // 0605DC42 mov #0,r6
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605DC44 lds.l @r15+,pr
    c.r[5] = 0x2u;  // 0605DC46 mov #2,r5
    c.r[3] = 0x0601A854u;  // 0605DC48 mov.l 0x0605DC90,r3
    c.r[4] = c.r[13];  // 0605DC4A mov r13,r4
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC4C mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC4E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC50 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC52 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC54 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC56 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601A854u: call(c, c.pr, 0x0601A854u); return; default: tail(c, x); return; } }  // 0605DC58 jmp @r3 ; mov.l @r15+,r14
L_0605DC94:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605DC94 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC96 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC98 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC9A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC9C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DC9E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605DCA0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605DCA2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s153(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0605DA7Au: native_0605DA7A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
