/// @file standalone_0th2_p120_147_s151_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 151.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x060510A8.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_060510A8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060510A8 mov.l r14,@-r15
    c.r[0] = 0x61u;  // 060510AA mov #97,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060510AC mov.l r13,@-r15
    c.r[14] = c.r[4];  // 060510AE mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060510B0 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060510B2 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 060510B4 sts.l macl,@-r15
    c.r[15] -= 4;  // 060510B6 add #-4,r15
    c.r[13] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060510B8 mov.b @(r0,r14),r13
    c.r[13] = c.r[13] & 0xFFu;  // 060510BA extu.b r13,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060510BC mov.w @(16,r14),r0
    c.r[3] = c.r[13];  // 060510BE mov r13,r3
    c.r[13] <<= 2;  // 060510C0 shll2 r13
    c.r[13] += c.r[3];  // 060510C2 add r3,r13
    c.r[3] = 0x06096A52u;  // 060510C4 mov.l 0x060511EC,r3
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 060510C6 shll r13
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 060510C8 mov.w @r3,r4
    c.r[0] += c.r[13];  // 060510CA add r13,r0
    c.r[13] = c.r[0];  // 060510CC mov r0,r13
    c.r[13] -= 115;  // 060510CE add #-115,r13
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 060510D0 exts.w r13,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060510D2 exts.w r4,r1
    c.r[1] += 32;  // 060510D4 add #32,r1
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[1];  // 060510D6 cmp/ge r1,r2
    { const bool k = c.t; c.r[0] = 0x61u; if (k) { goto L_060510E0; } }  // 060510D8 bt/s 0x060510E0 ; mov #97,r0
    c.r[13] = c.r[4];  // 060510DC mov r4,r13
    c.r[13] += 32;  // 060510DE add #32,r13
L_060510E0:
    c.r[12] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060510E0 mov.b @(r0,r14),r12
    c.r[12] = c.r[12] & 0xFFu;  // 060510E2 extu.b r12,r12
    c.r[2] = 0xE6u;  // 060510E4 mov.w 0x060511E6,r2
    c.r[3] = c.r[12];  // 060510E6 mov r12,r3
    c.r[12] <<= 2;  // 060510E8 shll2 r12
    c.r[12] += c.r[3];  // 060510EA add r3,r12
    c.r[3] = 0x06096A54u;  // 060510EC mov.l 0x060511F0,r3
    c.r[12] <<= 2;  // 060510EE shll2 r12
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 060510F0 mov.w @r3,r4
    c.r[12] = 0u - c.r[12];  // 060510F2 neg r12,r12
    c.r[12] += c.r[2];  // 060510F4 add r2,r12
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 060510F6 exts.w r13,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060510F8 exts.w r12,r1
    c.r[2] += c.r[1];  // 060510FA add r1,r2
    c.r[2] += 32;  // 060510FC add #32,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060510FE exts.w r4,r1
    c.t = (int32_t)c.r[2] > (int32_t)c.r[1];  // 06051100 cmp/gt r1,r2
    if (!c.t) { goto L_0605110A; }  // 06051102 bf 0x0605110A
    c.r[4] -= c.r[13];  // 06051104 sub r13,r4
    c.r[12] = c.r[4];  // 06051106 mov r4,r12
    c.r[12] -= 32;  // 06051108 add #-32,r12
L_0605110A:
    c.r[3] = 0x06009F44u;  // 0605110A mov.l 0x060511F4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06051110u; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0605110C jsr @r3 ; nop
    c.r[2] = 0xFFFFu;  // 06051110 mov.l 0x060511F8,r2
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06051112 exts.w r12,r12
    c.r[0] &= c.r[2];  // 06051114 and r2,r0
    c.macl = c.r[0] * c.r[12];  // 06051116 mul.l r12,r0
    c.r[0] = c.macl;  // 06051118 sts macl,r0
    c.r[0] >>= 16;  // 0605111A shlr16 r0
    c.r[0] += c.r[13];  // 0605111C add r13,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 0605111E mov.w r0,@(16,r14)
    c.r[0] = 0x61u;  // 06051120 mov #97,r0
    c.r[13] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06051122 mov.b @(r0,r14),r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06051124 mov.w @(20,r14),r0
    c.r[13] = c.r[13] & 0xFFu;  // 06051126 extu.b r13,r13
    c.r[3] = c.r[13];  // 06051128 mov r13,r3
    c.r[13] <<= 2;  // 0605112A shll2 r13
    c.r[13] += c.r[3];  // 0605112C add r3,r13
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 0605112E shll r13
    c.r[3] = 0x06096A56u;  // 06051130 mov.l 0x060511FC,r3
    c.r[0] += c.r[13];  // 06051132 add r13,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06051134 mov.w @r3,r4
    c.r[13] = c.r[0];  // 06051136 mov r0,r13
    c.r[13] -= 104;  // 06051138 add #-104,r13
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0605113A exts.w r13,r1
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0605113C exts.w r4,r0
    c.r[0] += 64;  // 0605113E add #64,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 06051140 cmp/ge r0,r1
    { const bool k = c.t; c.r[0] = 0x61u; if (k) { goto L_0605114A; } }  // 06051142 bt/s 0x0605114A ; mov #97,r0
    c.r[13] = c.r[4];  // 06051146 mov r4,r13
    c.r[13] += 64;  // 06051148 add #64,r13
L_0605114A:
    c.r[12] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605114A mov.b @(r0,r14),r12
    c.r[2] = 0xD0u;  // 0605114C mov.w 0x060511E8,r2
    c.r[12] = c.r[12] & 0xFFu;  // 0605114E extu.b r12,r12
    c.r[3] = c.r[12];  // 06051150 mov r12,r3
    c.r[12] <<= 2;  // 06051152 shll2 r12
    c.r[12] += c.r[3];  // 06051154 add r3,r12
    c.r[12] <<= 2;  // 06051156 shll2 r12
    c.r[3] = 0x06096A58u;  // 06051158 mov.l 0x06051200,r3
    c.r[12] = 0u - c.r[12];  // 0605115A neg r12,r12
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0605115C mov.w @r3,r4
    c.r[12] += c.r[2];  // 0605115E add r2,r12
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 06051160 exts.w r13,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06051162 exts.w r12,r1
    c.r[2] += c.r[1];  // 06051164 add r1,r2
    c.r[2] += 32;  // 06051166 add #32,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06051168 exts.w r4,r1
    c.t = (int32_t)c.r[2] > (int32_t)c.r[1];  // 0605116A cmp/gt r1,r2
    if (!c.t) { goto L_06051174; }  // 0605116C bf 0x06051174
    c.r[4] -= c.r[13];  // 0605116E sub r13,r4
    c.r[12] = c.r[4];  // 06051170 mov r4,r12
    c.r[12] -= 32;  // 06051172 add #-32,r12
L_06051174:
    c.r[3] = 0x06009F44u;  // 06051174 mov.l 0x060511F4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605117Au; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06051176 jsr @r3 ; nop
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0605117A exts.w r12,r12
    c.r[3] = 0x0600E1E4u;  // 0605117C mov.l 0x06051204,r3
    c.r[2] = 0xFFFFu;  // 0605117E mov.l 0x060511F8,r2
    c.r[0] &= c.r[2];  // 06051180 and r2,r0
    c.macl = c.r[0] * c.r[12];  // 06051182 mul.l r12,r0
    c.r[0] = c.macl;  // 06051184 sts macl,r0
    c.r[0] >>= 16;  // 06051186 shlr16 r0
    c.r[0] += c.r[13];  // 06051188 add r13,r0
    m.st16(c.r[14] + 20, c.r[0]);  // 0605118A mov.w r0,@(20,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06051190u; c.r[4] = c.r[14]; poll(); if (x == 0x0600E1E4u) call(c, c.pr, 0x0600E1E4u); else call(c, c.pr, x); }  // 0605118C jsr @r3 ; mov r14,r4
    c.r[3] = 0x0600DEDCu;  // 06051190 mov.l 0x06051208,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06051192 exts.w r0,r0
    c.r[0] <<= 16;  // 06051194 shll16 r0
    c.r[1] = 0x2Au;  // 06051196 mov #42,r1
    m.st32(c.r[14] + 24, c.r[0]);  // 06051198 mov.l r0,@(24,r14)
    c.r[4] = c.r[14];  // 0605119A mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0605119C mov.w @(24,r14),r0
    c.r[1] += c.r[14];  // 0605119E add r14,r1
    m.st16(c.r[1], c.r[0]);  // 060511A0 mov.w r0,@r1
    c.r[15] += 4;  // 060511A2 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 060511A4 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060511A6 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060511A8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060511AA mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0600DEDCu: call(c, c.pr, 0x0600DEDCu); return; default: tail(c, x); return; } }  // 060511AC jmp @r3 ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x06054360.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06054360([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06054360 mov.l r14,@-r15
    c.r[0] = 0x13u;  // 06054362 mov #19,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06054364 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06054366 mov r4,r13
    c.r[14] = 0xD4u;  // 06054368 mov.w 0x06054418,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605436A sts.l pr,@-r15
    c.r[15] -= 4;  // 0605436C add #-4,r15
    c.r[14] += c.r[13];  // 0605436E add r13,r14
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06054370 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06054372 cmp/eq #-1,r0
    if (!c.t) { goto L_060543D4; }  // 06054374 bf 0x060543D4
    c.r[3] = 0x06088B0Au;  // 06054376 mov.l 0x06054428,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06054378 mov.w @r3,r0
    c.t = (c.r[0] & 0x3u) == 0;  // 0605437A tst #3,r0
    if (c.t) { goto L_06054382; }  // 0605437C bt 0x06054382
    goto L_06054474;  // 0605437E bra 0x06054474 ; nop
L_06054382:
    c.r[0] = 0x58u;  // 06054382 mov #88,r0
    c.r[14] = 0x0600406Cu;  // 06054384 mov.l 0x0605442C,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06054386 mov.w @(r0,r13),r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06054388 shar r2
    c.r[0] = 0x5Au;  // 0605438A mov #90,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0605438C mov.l r2,@-r15
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605438E mov.w @(r0,r13),r5
    { const uint32_t x = c.r[14]; c.pr = 0x06054394u; c.r[4] = 0x28u; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 06054390 jsr @r14 ; mov #40,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 06054394 mov.l r0,@-r15
    c.r[0] = 0x5Au;  // 06054396 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06054398 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[14]; c.pr = 0x0605439Eu; c.r[4] = 0x32u; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0605439A jsr @r14 ; mov #50,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0605439E mov.l r0,@-r15
    c.r[0] = 0x58u;  // 060543A0 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 060543A2 mov.w @(r0,r13),r5
    { const uint32_t x = c.r[14]; c.pr = 0x060543A8u; c.r[4] = 0x3Cu; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 060543A4 jsr @r14 ; mov #60,r4
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;  // 060543A8 mov.l @r15+,r6
    c.r[5] = c.r[0];  // 060543AA mov r0,r5
    c.r[3] = 0x0601CB3Eu;  // 060543AC mov.l 0x06054430,r3
    c.r[4] = c.r[13];  // 060543AE mov r13,r4
    { const uint32_t x = c.r[3]; c.pr = 0x060543B4u; c.r[7] = m.ld32(c.r[15]); c.r[15] += 4; poll(); if (x == 0x0601CB3Eu) call(c, c.pr, 0x0601CB3Eu); else call(c, c.pr, x); }  // 060543B0 jsr @r3 ; mov.l @r15+,r7
    c.r[4] = c.r[0];  // 060543B4 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 060543B6 tst r4,r4
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_06054474; } }  // 060543B8 bt/s 0x06054474 ; add #4,r15
    c.r[3] = 0x06088B0Au;  // 060543BC mov.l 0x06054428,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 060543BE mov.w @r3,r0
    c.t = (c.r[0] & 0x7u) == 0;  // 060543C0 tst #7,r0
    if (!c.t) { goto L_06054474; }  // 060543C2 bf 0x06054474
    c.r[3] = 0x06013924u;  // 060543C4 mov.l 0x06054424,r3
    c.r[6] = 0x1Eu;  // 060543C6 mov #30,r6
    c.r[5] = 0x20u;  // 060543C8 mov #32,r5
    c.r[15] += 4;  // 060543CA add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060543CC lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060543CE mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: call(c, c.pr, 0x06013924u); return; default: tail(c, x); return; } }  // 060543D0 jmp @r3 ; mov.l @r15+,r14
L_060543D4:
    c.r[3] = 0x0601C558u;  // 060543D4 mov.l 0x06054434,r3
    c.r[5] = 0x3u;  // 060543D6 mov #3,r5
    c.r[4] = c.r[14];  // 060543D8 mov r14,r4
    { const uint32_t x = c.r[3]; c.pr = 0x060543DEu; c.r[4] += 26; poll(); if (x == 0x0601C558u) call(c, c.pr, 0x0601C558u); else call(c, c.pr, x); }  // 060543DA jsr @r3 ; add #26,r4
    c.r[0] = 0x13u;  // 060543DE mov #19,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060543E0 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060543E2 tst r0,r0
    if (c.t) { goto L_06054406; }  // 060543E4 bt 0x06054406
    c.r[3] = 0xCu;  // 060543E6 mov #12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060543E8 mov.w @(24,r14),r0
    c.r[0] -= 4;  // 060543EA add #-4,r0
    m.st16(c.r[14] + 24, c.r[0]);  // 060543EC mov.w r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060543EE mov.w @(24,r14),r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 060543F0 cmp/gt r3,r0
    if (c.t) { goto L_0605446C; }  // 060543F2 bt 0x0605446C
    c.r[1] = 0xFFFFFFFFu;  // 060543F4 mov #-1,r1
    c.r[0] = 0x13u;  // 060543F6 mov #19,r0
    m.st8(c.r[0] + c.r[14], c.r[1]);  // 060543F8 mov.b r1,@(r0,r14)
    c.r[2] = 0x0u;  // 060543FA mov #0,r2
    c.r[0] = 0xB0u;  // 060543FC mov.w 0x06054416,r0
    m.st32(c.r[0] + c.r[13], c.r[2]);  // 060543FE mov.l r2,@(r0,r13)
    c.r[0] += 4;  // 06054400 add #4,r0
    m.st32(c.r[0] + c.r[13], c.r[2]); goto L_0605446C;  // 06054402 bra 0x0605446C ; mov.l r2,@(r0,r13)
L_06054406:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06054406 mov.w @(24,r14),r0
    c.r[3] = 0xB4u;  // 06054408 mov.w 0x0605441A,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0605440A cmp/ge r3,r0
    if (c.t) { goto L_06054438; }  // 0605440C bt 0x06054438
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0605440E mov.w @(24,r14),r0
    c.r[0] += 6;  // 06054410 add #6,r0
    m.st16(c.r[14] + 24, c.r[0]); goto L_0605446C;  // 06054412 bra 0x0605446C ; mov.w r0,@(24,r14)
L_06054438:
    c.r[1] = 0x1u;  // 06054438 mov #1,r1
    c.r[0] = 0x13u;  // 0605443A mov #19,r0
    m.st8(c.r[0] + c.r[14], c.r[1]);  // 0605443C mov.b r1,@(r0,r14)
    c.r[4] = m.ld32(c.r[14]);  // 0605443E mov.l @r14,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06054440 tst r4,r4
    if (c.t) { goto L_0605446C; }  // 06054442 bt 0x0605446C
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06054444 mov.w @r4,r0
    c.t = c.r[0] == 0x31u;  // 06054446 cmp/eq #49,r0
    if (!c.t) { goto L_0605446C; }  // 06054448 bf 0x0605446C
    c.r[4] = m.ld32(c.r[14]);  // 0605444A mov.l @r14,r4
    c.r[5] = 0xD4u;  // 0605444C mov.w 0x06054552,r5
    c.r[5] += c.r[4];  // 0605444E add r4,r5
    c.r[5] = m.ld32(c.r[5]);  // 06054450 mov.l @r5,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 06054452 tst r5,r5
    if (c.t) { goto L_06054460; }  // 06054454 bt 0x06054460
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06054456 mov.w @r5,r0
    c.t = c.r[0] == 0x31u;  // 06054458 cmp/eq #49,r0
    if (!c.t) { goto L_06054460; }  // 0605445A bf 0x06054460
    c.r[3] = 0x8u; goto L_06054462;  // 0605445C bra 0x06054462 ; mov #8,r3
L_06054460:
    c.r[3] = 0x2u;  // 06054460 mov #2,r3
L_06054462:
    m.st32(c.r[15], c.r[3]);  // 06054462 mov.l r3,@r15
    c.r[6] = 0x06085EE0u;  // 06054464 mov.l 0x06054558,r6
    c.r[2] = 0x0601BF98u;  // 06054466 mov.l 0x0605455C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605446Cu; c.r[5] = c.r[3]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06054468 jsr @r2 ; mov r3,r5
L_0605446C:
    c.r[0] = 0x50u;  // 0605446C mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605446E mov.w @(r0,r13),r3
    c.r[3] += 1;  // 06054470 add #1,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06054472 mov.w r3,@(r0,r13)
L_06054474:
    c.r[15] += 4;  // 06054474 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06054476 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054478 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605447A rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s151(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060510A8u: native_060510A8(c, m, call, tail, poll); return true;
        case 0x06054360u: native_06054360(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
