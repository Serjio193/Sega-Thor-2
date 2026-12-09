/// @file standalone_0th2_p120_147_s152_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 152.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0605C9FC.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0605C9FC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605C9FC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605C9FE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605CA00 mov.l r12,@-r15
    c.r[12] = c.r[4];  // 0605CA02 mov r4,r12
    c.r[14] = 0xD4u;  // 0605CA04 mov.w 0x0605CA44,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0605CA06 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605CA08 sts.l pr,@-r15
    c.r[14] += c.r[12];  // 0605CA0A add r12,r14
    c.r[3] = 0x0600E380u;  // 0605CA0C mov.l 0x0605CA48,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605CA12u; c.r[5] = 0x0u; poll(); if (x == 0x0600E380u) call(c, c.pr, 0x0600E380u); else call(c, c.pr, x); }  // 0605CA0E jsr @r3 ; mov #0,r5
    c.r[13] = 0x20u;  // 0605CA12 mov #32,r13
    c.r[0] = c.r[13];  // 0605CA14 mov r13,r0
    c.r[0] += 96;  // 0605CA16 add #96,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 0605CA18 mov.w @(r0,r12),r2
    c.r[2] -= 1;  // 0605CA1A add #-1,r2
    m.st16(c.r[0] + c.r[12], c.r[2]);  // 0605CA1C mov.w r2,@(r0,r12)
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 0605CA1E exts.w r2,r2
    c.t = (int32_t)c.r[2] >= 0;  // 0605CA20 cmp/pz r2
    if (!c.t) { goto L_0605CA28; }  // 0605CA22 bf 0x0605CA28
    goto L_0605CB2A;  // 0605CA24 bra 0x0605CB2A ; nop
L_0605CA28:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0605CA28 mov.w @(20,r14),r0
    c.r[1] = 0x4Cu;  // 0605CA2A mov #76,r1
    c.r[4] = 0x06089278u;  // 0605CA2C mov.l 0x0605CA4C,r4
    c.r[7] = 0x2Bu;  // 0605CA2E mov #43,r7
    c.r[0] += 26;  // 0605CA30 add #26,r0
    c.r[1] += c.r[12];  // 0605CA32 add r12,r1
    m.st16(c.r[1], c.r[0]);  // 0605CA34 mov.w r0,@r1
    c.r[3] = 0x10u;  // 0605CA36 mov #16,r3
    c.r[0] = 0x7Eu;  // 0605CA38 mov #126,r0
    c.r[14] = 0x4u;  // 0605CA3A mov #4,r14
    m.st16(c.r[0] + c.r[12], c.r[3]);  // 0605CA3C mov.w r3,@(r0,r12)
    c.r[6] = 0x11u;  // 0605CA3E mov #17,r6
    c.r[5] = 0x8u; goto L_0605CAF0;  // 0605CA40 bra 0x0605CAF0 ; mov #8,r5
L_0605CA50:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605CA50 mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605CA52 cmp/eq #52,r0
    if (!c.t) { goto L_0605CA72; }  // 0605CA54 bf 0x0605CA72
    c.r[0] = 0x7Eu;  // 0605CA56 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605CA58 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x15u;  // 0605CA5A cmp/eq #21,r0
    { const bool k = c.t; c.r[12] = c.r[0]; if (k) { goto L_0605CA66; } }  // 0605CA5C bt/s 0x0605CA66 ; mov r0,r12
    c.r[0] = c.r[12];  // 0605CA60 mov r12,r0
    c.t = c.r[0] == 0x16u;  // 0605CA62 cmp/eq #22,r0
    if (!c.t) { goto L_0605CA72; }  // 0605CA64 bf 0x0605CA72
L_0605CA66:
    c.r[0] = c.r[13];  // 0605CA66 mov r13,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 0605CA68 mov.w r0,@(2,r4)
    c.r[0] = 0x7Eu;  // 0605CA6A mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0605CA6C mov.w r6,@(r0,r4)
    c.r[0] += 2;  // 0605CA6E add #2,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0605CA70 mov.w r5,@(r0,r4)
L_0605CA72:
    c.r[3] = 0x114u;  // 0605CA72 mov.w 0x0605CB28,r3
    c.r[4] += c.r[3];  // 0605CA74 add r3,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605CA76 mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605CA78 cmp/eq #52,r0
    { const bool k = !c.t; c.r[7] -= 1; if (k) { goto L_0605CA9A; } }  // 0605CA7A bf/s 0x0605CA9A ; add #-1,r7
    c.r[0] = 0x7Eu;  // 0605CA7E mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605CA80 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x15u;  // 0605CA82 cmp/eq #21,r0
    { const bool k = c.t; c.r[12] = c.r[0]; if (k) { goto L_0605CA8E; } }  // 0605CA84 bt/s 0x0605CA8E ; mov r0,r12
    c.r[0] = c.r[12];  // 0605CA88 mov r12,r0
    c.t = c.r[0] == 0x16u;  // 0605CA8A cmp/eq #22,r0
    if (!c.t) { goto L_0605CA9A; }  // 0605CA8C bf 0x0605CA9A
L_0605CA8E:
    c.r[0] = c.r[13];  // 0605CA8E mov r13,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 0605CA90 mov.w r0,@(2,r4)
    c.r[0] = 0x7Eu;  // 0605CA92 mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0605CA94 mov.w r6,@(r0,r4)
    c.r[0] += 2;  // 0605CA96 add #2,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0605CA98 mov.w r5,@(r0,r4)
L_0605CA9A:
    c.r[3] = 0x114u;  // 0605CA9A mov.w 0x0605CB28,r3
    c.r[4] += c.r[3];  // 0605CA9C add r3,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605CA9E mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605CAA0 cmp/eq #52,r0
    { const bool k = !c.t; c.r[7] -= 1; if (k) { goto L_0605CAC2; } }  // 0605CAA2 bf/s 0x0605CAC2 ; add #-1,r7
    c.r[0] = 0x7Eu;  // 0605CAA6 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605CAA8 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x15u;  // 0605CAAA cmp/eq #21,r0
    { const bool k = c.t; c.r[12] = c.r[0]; if (k) { goto L_0605CAB6; } }  // 0605CAAC bt/s 0x0605CAB6 ; mov r0,r12
    c.r[0] = c.r[12];  // 0605CAB0 mov r12,r0
    c.t = c.r[0] == 0x16u;  // 0605CAB2 cmp/eq #22,r0
    if (!c.t) { goto L_0605CAC2; }  // 0605CAB4 bf 0x0605CAC2
L_0605CAB6:
    c.r[0] = c.r[13];  // 0605CAB6 mov r13,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 0605CAB8 mov.w r0,@(2,r4)
    c.r[0] = 0x7Eu;  // 0605CABA mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0605CABC mov.w r6,@(r0,r4)
    c.r[0] += 2;  // 0605CABE add #2,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0605CAC0 mov.w r5,@(r0,r4)
L_0605CAC2:
    c.r[3] = 0x114u;  // 0605CAC2 mov.w 0x0605CB28,r3
    c.r[4] += c.r[3];  // 0605CAC4 add r3,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605CAC6 mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605CAC8 cmp/eq #52,r0
    { const bool k = !c.t; c.r[7] -= 1; if (k) { goto L_0605CAEA; } }  // 0605CACA bf/s 0x0605CAEA ; add #-1,r7
    c.r[0] = 0x7Eu;  // 0605CACE mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605CAD0 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x15u;  // 0605CAD2 cmp/eq #21,r0
    { const bool k = c.t; c.r[12] = c.r[0]; if (k) { goto L_0605CADE; } }  // 0605CAD4 bt/s 0x0605CADE ; mov r0,r12
    c.r[0] = c.r[12];  // 0605CAD8 mov r12,r0
    c.t = c.r[0] == 0x16u;  // 0605CADA cmp/eq #22,r0
    if (!c.t) { goto L_0605CAEA; }  // 0605CADC bf 0x0605CAEA
L_0605CADE:
    c.r[0] = c.r[13];  // 0605CADE mov r13,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 0605CAE0 mov.w r0,@(2,r4)
    c.r[0] = 0x7Eu;  // 0605CAE2 mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0605CAE4 mov.w r6,@(r0,r4)
    c.r[0] += 2;  // 0605CAE6 add #2,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0605CAE8 mov.w r5,@(r0,r4)
L_0605CAEA:
    c.r[7] -= 1;  // 0605CAEA add #-1,r7
    c.r[3] = 0x114u;  // 0605CAEC mov.w 0x0605CB28,r3
    c.r[4] += c.r[3];  // 0605CAEE add r3,r4
L_0605CAF0:
    c.t = (int32_t)c.r[7] > (int32_t)c.r[14];  // 0605CAF0 cmp/gt r14,r7
    if (c.t) { poll(); goto L_0605CA50; }  // 0605CAF2 bt 0x0605CA50
    c.t = (int32_t)c.r[7] > 0;  // 0605CAF4 cmp/pl r7
    if (!c.t) { goto L_0605CBC2; }  // 0605CAF6 bf 0x0605CBC2
L_0605CAF8:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605CAF8 mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605CAFA cmp/eq #52,r0
    if (!c.t) { goto L_0605CB1A; }  // 0605CAFC bf 0x0605CB1A
    c.r[0] = 0x7Eu;  // 0605CAFE mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605CB00 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x15u;  // 0605CB02 cmp/eq #21,r0
    { const bool k = c.t; c.r[14] = c.r[0]; if (k) { goto L_0605CB0E; } }  // 0605CB04 bt/s 0x0605CB0E ; mov r0,r14
    c.r[0] = c.r[14];  // 0605CB08 mov r14,r0
    c.t = c.r[0] == 0x16u;  // 0605CB0A cmp/eq #22,r0
    if (!c.t) { goto L_0605CB1A; }  // 0605CB0C bf 0x0605CB1A
L_0605CB0E:
    c.r[0] = c.r[13];  // 0605CB0E mov r13,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 0605CB10 mov.w r0,@(2,r4)
    c.r[0] = 0x7Eu;  // 0605CB12 mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[6]);  // 0605CB14 mov.w r6,@(r0,r4)
    c.r[0] += 2;  // 0605CB16 add #2,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0605CB18 mov.w r5,@(r0,r4)
L_0605CB1A:
    c.r[7] -= 1;  // 0605CB1A add #-1,r7
    c.r[3] = 0x114u;  // 0605CB1C mov.w 0x0605CB28,r3
    c.t = (int32_t)c.r[7] > 0;  // 0605CB1E cmp/pl r7
    { const bool k = c.t; c.r[4] += c.r[3]; if (k) { poll(); goto L_0605CAF8; } }  // 0605CB20 bt/s 0x0605CAF8 ; add r3,r4
    goto L_0605CBC2;  // 0605CB24 bra 0x0605CBC2 ; nop
L_0605CB2A:
    c.r[3] = 0x06088B0Au;  // 0605CB2A mov.l 0x0605CBE4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0605CB2C mov.w @r3,r0
    c.t = (c.r[0] & 0x1Fu) == 0;  // 0605CB2E tst #31,r0
    if (!c.t) { goto L_0605CB3C; }  // 0605CB30 bf 0x0605CB3C
    c.r[6] = 0x20u;  // 0605CB32 mov #32,r6
    c.r[2] = 0x06013924u;  // 0605CB34 mov.l 0x0605CBE8,r2
    c.r[5] = 0x38u;  // 0605CB36 mov #56,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605CB3Cu; c.r[4] = c.r[12]; poll(); if (x == 0x06013924u) call(c, c.pr, 0x06013924u); else call(c, c.pr, x); }  // 0605CB38 jsr @r2 ; mov r12,r4
L_0605CB3C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 18);  // 0605CB3C mov.w @(18,r14),r0
    c.r[3] = 0x3Cu;  // 0605CB3E mov #60,r3
    c.r[0] += 1;  // 0605CB40 add #1,r0
    m.st16(c.r[14] + 18, c.r[0]);  // 0605CB42 mov.w r0,@(18,r14)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0605CB44 exts.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0605CB46 cmp/gt r3,r0
    if (!c.t) { goto L_0605CBC2; }  // 0605CB48 bf 0x0605CBC2
    c.r[11] = 0x0u;  // 0605CB4A mov #0,r11
    c.r[4] = 0xF0u;  // 0605CB4C mov.w 0x0605CBDC,r4
    c.r[0] = c.r[11];  // 0605CB4E mov r11,r0
    c.r[2] = 0x06019344u;  // 0605CB50 mov.l 0x0605CBEC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605CB56u; m.st16(c.r[14] + 18, c.r[0]); poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0605CB52 jsr @r2 ; mov.w r0,@(18,r14)
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605CB56 tst r0,r0
    { const bool k = c.t; c.r[14] = c.r[0]; if (k) { goto L_0605CBC2; } }  // 0605CB58 bt/s 0x0605CBC2 ; mov r0,r14
    c.r[3] = 0x06019386u;  // 0605CB5C mov.l 0x0605CBF0,r3
    c.r[5] = c.r[14];  // 0605CB5E mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605CB64u; c.r[4] = c.r[12]; poll(); if (x == 0x06019386u) call(c, c.pr, 0x06019386u); else call(c, c.pr, x); }  // 0605CB60 jsr @r3 ; mov r12,r4
    c.r[2] = 0x1u;  // 0605CB64 mov #1,r2
    c.r[0] = 0x1Eu;  // 0605CB66 mov #30,r0
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0605CB68 mov.b r2,@(r0,r14)
    c.r[3] = 0x1Du;  // 0605CB6A mov #29,r3
    c.r[0] = 0xB0u;  // 0605CB6C mov.w 0x0605CBDE,r0
    c.r[2] = 0x2u;  // 0605CB6E mov #2,r2
    m.st32(c.r[0] + c.r[14], c.r[11]);  // 0605CB70 mov.l r11,@(r0,r14)
    c.r[0] = 0x7Eu;  // 0605CB72 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0605CB74 mov.w r13,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0605CB76 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605CB78 mov.w r3,@(r0,r14)
    c.r[3] = 0x3u;  // 0605CB7A mov #3,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0605CB7C mov.b @(7,r14),r0
    c.r[0] |= 0x10u;  // 0605CB7E or #16,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0605CB80 mov.b r0,@(7,r14)
    c.r[0] = 0x26u;  // 0605CB82 mov #38,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605CB84 mov.w r3,@(r0,r14)
    c.r[0] = 0x28u;  // 0605CB86 mov #40,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0605CB88 mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 0605CB8A mov.b @(7,r14),r0
    c.r[0] |= 0x9u;  // 0605CB8C or #9,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 0605CB8E mov.b r0,@(7,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 0605CB90 mov.b @(6,r14),r0
    c.r[0] |= 0x1Cu;  // 0605CB92 or #28,r0
    m.st8(c.r[14] + 6, c.r[0]);  // 0605CB94 mov.b r0,@(6,r14)
    c.r[0] = 0x38u;  // 0605CB96 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605CB98 mov.w @(r0,r14),r3
    c.r[3] -= 14;  // 0605CB9A add #-14,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605CB9C mov.w r3,@(r0,r14)
    c.r[0] = 0x3Cu;  // 0605CB9E mov #60,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605CBA0 mov.w @(r0,r14),r2
    c.r[2] += 10;  // 0605CBA2 add #10,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0605CBA4 mov.w r2,@(r0,r14)
    c.r[0] = 0x34u;  // 0605CBA6 mov #52,r0
    c.r[4] = 0x2BCu;  // 0605CBA8 mov.w 0x0605CBE0,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605CBAA mov.w @(r0,r14),r3
    c.r[3] += 40;  // 0605CBAC add #40,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605CBAE mov.w r3,@(r0,r14)
    c.r[0] = 0x58u;  // 0605CBB0 mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0605CBB2 mov.w r4,@(r0,r14)
    c.r[0] = 0x5Au;  // 0605CBB4 mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0605CBB6 mov.w r4,@(r0,r14)
    m.st32(c.r[14] + 48, c.r[11]);  // 0605CBB8 mov.l r11,@(48,r14)
    c.r[0] = 0x40u;  // 0605CBBA mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[11]);  // 0605CBBC mov.l r11,@(r0,r14)
    c.r[0] = 0x44u;  // 0605CBBE mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[11]);  // 0605CBC0 mov.l r11,@(r0,r14)
L_0605CBC2:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605CBC2 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605CBC4 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605CBC6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605CBC8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605CBCA rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s152(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0605C9FCu: native_0605C9FC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
