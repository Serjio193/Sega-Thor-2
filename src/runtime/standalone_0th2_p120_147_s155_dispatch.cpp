/// @file standalone_0th2_p120_147_s155_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 155.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x060621C8.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_060621C8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x80u;  // 060621C8 mov.w 0x0606228E,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 060621CA mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[3] >= 0;  // 060621CC cmp/pz r3
    if (c.t) { goto L_060621EE; }  // 060621CE bt 0x060621EE
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 6);  // 060621D0 mov.b @(6,r4),r0
    c.r[0] |= 0x40u;  // 060621D2 or #64,r0
    m.st8(c.r[4] + 6, c.r[0]);  // 060621D4 mov.b r0,@(6,r4)
    c.r[0] = 0x61u;  // 060621D6 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 060621D8 mov.b @(r0,r4),r3
    c.r[0] += 31;  // 060621DA add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 060621DC extu.b r3,r3
    c.r[2] = c.r[3];  // 060621DE mov r3,r2
    c.r[3] <<= 2;  // 060621E0 shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060621E2 shll r3
    c.r[3] -= c.r[2];  // 060621E4 sub r2,r3
    c.r[3] = 0u - c.r[3];  // 060621E6 neg r3,r3
    c.r[3] += 80;  // 060621E8 add #80,r3
    m.st16(c.r[0] + c.r[4], c.r[3]); goto L_060621FC;  // 060621EA bra 0x060621FC ; mov.w r3,@(r0,r4)
L_060621EE:
    c.r[0] = 0x80u;  // 060621EE mov.w 0x0606228E,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 060621F0 mov.w @(r0,r4),r3
    c.r[3] -= 1;  // 060621F2 add #-1,r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 060621F4 mov.w r3,@(r0,r4)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 060621F6 exts.w r3,r3
    c.t = (int32_t)c.r[3] > 0;  // 060621F8 cmp/pl r3
    if (!c.t) { goto L_06062200; }  // 060621FA bf 0x06062200
L_060621FC:
    { const uint32_t x = c.pr; c.pc = x; return; }  // 060621FC rts ; nop
L_06062200:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06062200 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06062202 mov r4,r14
    c.r[3] = 0xD4u;  // 06062204 mov.w 0x06062290,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06062206 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06062208 mov.l r12,@-r15
    c.r[3] += c.r[14];  // 0606220A add r14,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0606220C mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0606220E mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06062210 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06062212 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06062214 sts.l pr,@-r15
    c.r[15] -= 8;  // 06062216 add #-8,r15
    m.st32(c.r[15] + 4, c.r[3]);  // 06062218 mov.l r3,@(4,r15)
    c.pr = 0x0606221Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0606235Au);   // 0606221A bsr 0x0606235A ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606221E tst r0,r0
    if (c.t) { goto L_060622FE; }  // 06062220 bt 0x060622FE
    c.r[3] = 0x0601BCE4u;  // 06062222 mov.l 0x0606229C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06062228u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BCE4u) call(c, c.pr, 0x0601BCE4u); else call(c, c.pr, x); }  // 06062224 jsr @r3 ; mov r14,r4
    c.r[2] = 0x0601B488u;  // 06062228 mov.l 0x060622A0,r2
    c.r[4] = c.r[0];  // 0606222A mov r0,r4
    { const uint32_t x = c.r[2]; c.pr = 0x06062230u; c.r[5] = c.r[14]; poll(); if (x == 0x0601B488u) call(c, c.pr, 0x0601B488u); else call(c, c.pr, x); }  // 0606222C jsr @r2 ; mov r14,r5
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06062230 exts.w r0,r11
    c.r[9] = 0x6u;  // 06062232 mov #6,r9
    m.st32(c.r[15], c.r[11]);  // 06062234 mov.l r11,@r15
    c.r[8] = 0x4u;  // 06062236 mov #4,r8
    c.r[12] = 0x1u;  // 06062238 mov #1,r12
L_0606223A:
    c.r[5] = 0x3Cu;  // 0606223A mov #60,r5
    c.r[3] = 0x0601B544u;  // 0606223C mov.l 0x060622A4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06062242u; c.r[4] = c.r[11]; poll(); if (x == 0x0601B544u) call(c, c.pr, 0x0601B544u); else call(c, c.pr, x); }  // 0606223E jsr @r3 ; mov r11,r4
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06062242 exts.w r0,r11
    c.r[2] = 0x060647F4u;  // 06062244 mov.l 0x060622A8,r2
    c.r[4] = c.r[14];  // 06062246 mov r14,r4
    c.r[5] = c.r[11];  // 06062248 mov r11,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0606224Eu; c.r[6] = 0x60u; poll(); if (x == 0x060647F4u) call(c, c.pr, 0x060647F4u); else call(c, c.pr, x); }  // 0606224A jsr @r2 ; mov #96,r6
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606224E tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_060622BA; } }  // 06062250 bt/s 0x060622BA ; mov r0,r13
    c.r[10] = 0xD4u;  // 06062254 mov.w 0x06062290,r10
    c.r[0] = 0x20u;  // 06062256 mov #32,r0
    c.r[3] = 0xFFu;  // 06062258 mov.w 0x06062292,r3
    c.r[5] = c.r[11];  // 0606225A mov r11,r5
    m.st16(c.r[13] + 2, c.r[0]);  // 0606225C mov.w r0,@(2,r13)
    c.r[10] += c.r[13];  // 0606225E add r13,r10
    c.r[0] = 0x76u;  // 06062260 mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06062262 mov.w r3,@(r0,r13)
    c.r[3] = 0x0601B526u;  // 06062264 mov.l 0x060622AC,r3
    c.r[0] = c.r[12];  // 06062266 mov r12,r0
    m.st16(c.r[10] + 28, c.r[0]);  // 06062268 mov.w r0,@(28,r10)
    { const uint32_t x = c.r[3]; c.pr = 0x0606226Eu; c.r[4] = 0xFFFFFFA6u; poll(); if (x == 0x0601B526u) call(c, c.pr, 0x0601B526u); else call(c, c.pr, x); }  // 0606226A jsr @r3 ; mov #-90,r4
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0606226E exts.w r0,r1
    c.r[2] = 0x0606DD04u;  // 06062270 mov.l 0x060622B0,r2
    c.r[3] = c.r[1];  // 06062272 mov r1,r3
    c.r[1] <<= 2;  // 06062274 shll2 r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06062276 shll r1
    c.r[1] -= c.r[3];  // 06062278 sub r3,r1
    { const uint32_t x = c.r[2]; c.pr = 0x0606227Eu; c.r[0] = c.r[8]; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 0606227A jsr @r2 ; mov r8,r0
    c.r[5] = 0xFu;  // 0606227E mov #15,r5
    c.r[3] = 0x0601BF98u;  // 06062280 mov.l 0x06062298,r3
    m.st16(c.r[10] + 16, c.r[0]);  // 06062282 mov.w r0,@(16,r10)
    c.r[6] = 0x06086130u;  // 06062284 mov.l 0x06062294,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0606228Au; c.r[4] = c.r[13]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06062286 jsr @r3 ; mov r13,r4
    goto L_060622B4;  // 0606228A bra 0x060622B4 ; nop
L_060622B4:
    c.r[9] -= 1;  // 060622B4 add #-1,r9
    c.t = (int32_t)c.r[9] > (int32_t)c.r[12];  // 060622B6 cmp/gt r12,r9
    if (c.t) { poll(); goto L_0606223A; }  // 060622B8 bt 0x0606223A
L_060622BA:
    c.r[6] = 0x00600000u;  // 060622BA mov.l 0x060623D8,r6
    c.r[5] = m.ld32(c.r[15]);  // 060622BC mov.l @r15,r5
    c.r[3] = 0x0601B6E2u;  // 060622BE mov.l 0x060623DC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060622C4u; c.r[4] = c.r[14]; poll(); if (x == 0x0601B6E2u) call(c, c.pr, 0x0601B6E2u); else call(c, c.pr, x); }  // 060622C0 jsr @r3 ; mov r14,r4
    c.r[2] = m.ld32(c.r[14] + 16);  // 060622C4 mov.l @(16,r14),r2
    c.r[0] = 0x40u;  // 060622C6 mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060622C8 mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 060622CA mov #68,r0
    c.r[2] += c.r[3];  // 060622CC add r3,r2
    m.st32(c.r[14] + 16, c.r[2]);  // 060622CE mov.l r2,@(16,r14)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060622D0 mov.l @(r0,r14),r3
    c.r[1] = m.ld32(c.r[14] + 20);  // 060622D2 mov.l @(20,r14),r1
    c.r[1] += c.r[3];  // 060622D4 add r3,r1
    c.r[3] = 0x10u;  // 060622D6 mov #16,r3
    m.st32(c.r[14] + 20, c.r[1]);  // 060622D8 mov.l r1,@(20,r14)
    c.r[2] = m.ld32(c.r[15] + 4);  // 060622DA mov.l @(4,r15),r2
    c.r[3] += c.r[2];  // 060622DC add r2,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 060622DE mov.l r3,@-r15
    c.r[5] = m.ld32(c.r[15] + 4);  // 060622E0 mov.l @(4,r15),r5
    c.r[3] = 0x0601B526u;  // 060622E2 mov.l 0x060623E0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060622E8u; c.r[4] = 0xFFFFFFA6u; poll(); if (x == 0x0601B526u) call(c, c.pr, 0x0601B526u); else call(c, c.pr, x); }  // 060622E4 jsr @r3 ; mov #-90,r4
    c.r[2] = 0x0606DD04u;  // 060622E8 mov.l 0x060623E4,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060622EA exts.w r0,r1
    c.r[3] = c.r[1];  // 060622EC mov r1,r3
    c.r[1] <<= 2;  // 060622EE shll2 r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 060622F0 shll r1
    c.r[1] -= c.r[3];  // 060622F2 sub r3,r1
    { const uint32_t x = c.r[2]; c.pr = 0x060622F8u; c.r[0] = c.r[8]; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 060622F4 jsr @r2 ; mov r8,r0
    c.r[1] = m.ld32(c.r[15]); c.r[15] += 4;  // 060622F8 mov.l @r15+,r1
    m.st16(c.r[1], c.r[0]); goto L_06062338;  // 060622FA bra 0x06062338 ; mov.w r0,@r1
L_060622FE:
    c.r[4] = 0x06096A52u;  // 060622FE mov.l 0x060623E8,r4
    c.r[3] = 0x06096A54u;  // 06062300 mov.l 0x060623EC,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06062302 mov.w @r3,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06062304 mov.w @r4,r2
    c.r[0] -= c.r[2];  // 06062306 sub r2,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06062308 mov.w @r4,r1
    c.r[2] = 0x0u;  // 0606230A mov #0,r2
    c.r[3] = 0x0606DD04u;  // 0606230C mov.l 0x060623E4,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0606230E cmp/gt r0,r2
    c.r[4] = 0x06096A56u;  // 06062310 mov.l 0x060623F0,r4
    { uint64_t s = (uint64_t)c.r[0] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[0] = (uint32_t)s; }  // 06062312 addc r2,r0
    c.r[2] = 0x06096A58u;  // 06062314 mov.l 0x060623F4,r2
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06062316 shar r0
    c.r[0] += c.r[1];  // 06062318 add r1,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 0606231A mov.w r0,@(16,r14)
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0606231C mov.w @r2,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0606231E mov.w @r4,r0
    c.r[1] -= c.r[0];  // 06062320 sub r0,r1
    c.r[0] = c.r[1];  // 06062322 mov r1,r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 06062324 shll r1
    c.r[1] += c.r[0];  // 06062326 add r0,r1
    { const uint32_t x = c.r[3]; c.pr = 0x0606232Cu; c.r[0] = 0x5u; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 06062328 jsr @r3 ; mov #5,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0606232C mov.w @r4,r1
    c.r[0] += c.r[1];  // 0606232E add r1,r0
    m.st16(c.r[14] + 20, c.r[0]);  // 06062330 mov.w r0,@(20,r14)
    c.r[0] = 0x0u;  // 06062332 mov #0,r0
    c.r[3] = m.ld32(c.r[15] + 4);  // 06062334 mov.l @(4,r15),r3
    m.st16(c.r[3] + 16, c.r[0]);  // 06062336 mov.w r0,@(16,r3)
L_06062338:
    c.r[6] = 0x06086130u;  // 06062338 mov.l 0x060623F8,r6
    c.r[5] = 0xFu;  // 0606233A mov #15,r5
    c.r[3] = 0x0u;  // 0606233C mov #0,r3
    c.r[0] = 0x76u;  // 0606233E mov #118,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06062340 mov.w r3,@(r0,r14)
    c.r[4] = c.r[14];  // 06062342 mov r14,r4
    c.r[3] = 0x0601BF98u;  // 06062344 mov.l 0x060623FC,r3
    c.r[15] += 8;  // 06062346 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06062348 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606234A mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606234C mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606234E mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06062350 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06062352 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06062354 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601BF98u: call(c, c.pr, 0x0601BF98u); return; default: tail(c, x); return; } }  // 06062356 jmp @r3 ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x06064E48.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_06064E48([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06064E48 mov.l r14,@-r15
    c.r[0] = 0x64u;  // 06064E4A mov #100,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06064E4C mov.l r13,@-r15
    c.r[14] = c.r[5];  // 06064E4E mov r5,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06064E50 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06064E52 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06064E54 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06064E56 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06064E58 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06064E5A sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 06064E5C sts.l macl,@-r15
    c.r[15] -= 12;  // 06064E5E add #-12,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06064E60 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 06064E62 tst #2,r0
    { const bool k = c.t; c.r[11] = c.r[4]; if (k) { goto L_06064E6C; } }  // 06064E64 bt/s 0x06064E6C ; mov r4,r11
    goto L_06064FF0;  // 06064E68 bra 0x06064FF0 ; nop
L_06064E6C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06064E6C mov.w @(20,r14),r0
    c.r[7] = c.r[0];  // 06064E6E mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06064E70 mov.w @(16,r14),r0
    c.r[6] = c.r[0];  // 06064E72 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 20);  // 06064E74 mov.w @(20,r11),r0
    c.r[5] = c.r[0];  // 06064E76 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 16);  // 06064E78 mov.w @(16,r11),r0
    c.r[3] = 0x0606BEE8u;  // 06064E7A mov.l 0x06064F90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064E80u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEE8u) call(c, c.pr, 0x0606BEE8u); else call(c, c.pr, x); }  // 06064E7C jsr @r3 ; mov r0,r4
    c.r[9] = 0x100u;  // 06064E80 mov.w 0x06064F88,r9
    c.r[12] = c.r[0];  // 06064E82 mov r0,r12
    c.r[12] <<= 2;  // 06064E84 shll2 r12
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06064E86 exts.w r12,r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[9];  // 06064E88 cmp/gt r9,r2
    if (!c.t) { goto L_06064E8E; }  // 06064E8A bf 0x06064E8E
    c.r[12] = c.r[9];  // 06064E8C mov r9,r12
L_06064E8E:
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06064E8E exts.w r12,r2
    c.r[3] = 0x40u;  // 06064E90 mov #64,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06064E92 cmp/ge r3,r2
    if (c.t) { goto L_06064E9E; }  // 06064E94 bt 0x06064E9E
    c.r[0] = 0x64u;  // 06064E96 mov #100,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06064E98 mov.b @(r0,r14),r1
    c.r[1] |= c.r[3];  // 06064E9A or r3,r1
    m.st8(c.r[0] + c.r[14], c.r[1]);  // 06064E9C mov.b r1,@(r0,r14)
L_06064E9E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06064E9E mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 06064EA0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 16);  // 06064EA2 mov.w @(16,r11),r0
    c.r[5] = c.r[0];  // 06064EA4 mov r0,r5
    c.r[5] -= c.r[3];  // 06064EA6 sub r3,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06064EA8 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 06064EAA mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 20);  // 06064EAC mov.w @(20,r11),r0
    c.r[4] = c.r[0];  // 06064EAE mov r0,r4
    c.r[4] -= c.r[3];  // 06064EB0 sub r3,r4
    c.r[3] = 0x0606BFBCu;  // 06064EB2 mov.l 0x06064F94,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064EB8u; poll(); if (x == 0x0606BFBCu) call(c, c.pr, 0x0606BFBCu); else call(c, c.pr, x); }  // 06064EB4 jsr @r3 ; nop
    c.r[3] = 0x00B40000u;  // 06064EB8 mov.l 0x06064F98,r3
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06064EBA exts.w r0,r10
    c.r[13] = 0x06004076u;  // 06064EBC mov.l 0x06064F9C,r13
    c.r[10] <<= 16;  // 06064EBE shll16 r10
    c.r[4] = 0x00050000u;  // 06064EC0 mov.l 0x06064FA0,r4
    c.r[10] -= c.r[3];  // 06064EC2 sub r3,r10
    { const uint32_t x = c.r[13]; c.pr = 0x06064EC8u; c.r[5] = c.r[12]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064EC4 jsr @r13 ; mov r12,r5
    m.st32(c.r[15] + 8, c.r[0]);  // 06064EC8 mov.l r0,@(8,r15)
    c.r[4] = 0x00048000u;  // 06064ECA mov.l 0x06064FA4,r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064ED0u; c.r[5] = c.r[12]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064ECC jsr @r13 ; mov r12,r5
    m.st32(c.r[15], c.r[0]);  // 06064ED0 mov.l r0,@r15
    c.r[5] = c.r[9];  // 06064ED2 mov r9,r5
    c.r[4] = 0x00050000u;  // 06064ED4 mov.l 0x06064FA0,r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064EDAu; c.r[5] -= c.r[12]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064ED6 jsr @r13 ; sub r12,r5
    c.r[3] = 0x00080000u;  // 06064EDA mov.l 0x06064FA8,r3
    c.r[12] = 0x80u;  // 06064EDC mov.w 0x06064F8A,r12
    c.r[0] += c.r[3];  // 06064EDE add r3,r0
    m.st32(c.r[15] + 4, c.r[0]);  // 06064EE0 mov.l r0,@(4,r15)
    c.r[0] = 0x5Au;  // 06064EE2 mov #90,r0
    c.r[4] = m.ld32(c.r[15] + 8);  // 06064EE4 mov.l @(8,r15),r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 06064EE6 mov.w @(r0,r11),r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06064EE8 shar r5
    c.r[5] += c.r[12];  // 06064EEA add r12,r5
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EEC shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EEE shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF0 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF2 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF4 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF6 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064EF8 shar r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064EFEu; c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1); poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064EFA jsr @r13 ; shar r4
    c.r[8] = c.r[0];  // 06064EFE mov r0,r8
    c.r[3] = 0x06077988u;  // 06064F00 mov.l 0x06064FAC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064F06u; c.r[4] = c.r[10]; poll(); if (x == 0x06077988u) call(c, c.pr, 0x06077988u); else call(c, c.pr, x); }  // 06064F02 jsr @r3 ; mov r10,r4
    c.macl = c.r[8] * c.r[0];  // 06064F06 mul.l r0,r8
    c.r[0] = 0x5Au;  // 06064F08 mov #90,r0
    c.r[8] = c.macl;  // 06064F0A sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F0C shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F0E shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F10 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F12 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F14 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F16 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F18 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F1A shar r8
    m.st32(c.r[15] + 8, c.r[8]);  // 06064F1C mov.l r8,@(8,r15)
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 06064F1E mov.w @(r0,r11),r5
    c.r[4] = m.ld32(c.r[15]);  // 06064F20 mov.l @r15,r4
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06064F22 shar r5
    c.r[5] += c.r[12];  // 06064F24 add r12,r5
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F26 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F28 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F2A shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F2C shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F2E shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F30 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06064F32 shar r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064F38u; c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1); poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064F34 jsr @r13 ; shar r4
    c.r[3] = 0x06077948u;  // 06064F38 mov.l 0x06064FB0,r3
    c.r[8] = c.r[0];  // 06064F3A mov r0,r8
    { const uint32_t x = c.r[3]; c.pr = 0x06064F40u; c.r[4] = c.r[10]; poll(); if (x == 0x06077948u) call(c, c.pr, 0x06077948u); else call(c, c.pr, x); }  // 06064F3C jsr @r3 ; mov r10,r4
    c.macl = c.r[8] * c.r[0];  // 06064F40 mul.l r0,r8
    c.r[0] = 0x5Au;  // 06064F42 mov #90,r0
    c.r[8] = c.macl;  // 06064F44 sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F46 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F48 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F4A shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F4C shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F4E shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F50 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F52 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 06064F54 shar r8
    m.st32(c.r[15], c.r[8]);  // 06064F56 mov.l r8,@r15
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 06064F58 mov.w @(r0,r11),r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 06064F5A shar r5
    c.r[4] = m.ld32(c.r[15] + 4);  // 06064F5C mov.l @(4,r15),r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064F62u; c.r[5] += c.r[12]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064F5E jsr @r13 ; add r12,r5
    m.st32(c.r[15] + 4, c.r[0]);  // 06064F62 mov.l r0,@(4,r15)
    c.r[0] = 0x70u;  // 06064F64 mov #112,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06064F66 mov.w @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06064F68 tst r2,r2
    if (c.t) { goto L_06064F7A; }  // 06064F6A bt 0x06064F7A
    c.r[1] = 0x5000u;  // 06064F6C mov.w 0x06064F8C,r1
    c.r[0] = 0x70u;  // 06064F6E mov #112,r0
    c.r[3] = 0x0606DD04u;  // 06064F70 mov.l 0x06064FB4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06064F76u; c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 06064F72 jsr @r3 ; mov.w @(r0,r14),r0
    c.r[12] = c.r[0]; goto L_06064F7C;  // 06064F76 bra 0x06064F7C ; mov r0,r12
L_06064F7A:
    c.r[12] = 0x1400u;  // 06064F7A mov.w 0x06064F8E,r12
L_06064F7C:
    c.r[5] = 0x64u;  // 06064F7C mov #100,r5
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06064F7E exts.w r12,r4
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[5];  // 06064F80 cmp/ge r5,r4
    if (c.t) { goto L_06064FB8; }  // 06064F82 bt 0x06064FB8
    c.r[12] = c.r[5]; goto L_06064FC0;  // 06064F84 bra 0x06064FC0 ; mov r5,r12
L_06064FB8:
    c.r[5] = 0x190u;  // 06064FB8 mov.w 0x0606508E,r5
    c.t = (int32_t)c.r[4] > (int32_t)c.r[5];  // 06064FBA cmp/gt r5,r4
    if (!c.t) { goto L_06064FC0; }  // 06064FBC bf 0x06064FC0
    c.r[12] = c.r[5];  // 06064FBE mov r5,r12
L_06064FC0:
    c.r[4] = m.ld32(c.r[15] + 8);  // 06064FC0 mov.l @(8,r15),r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064FC6u; c.r[5] = c.r[12]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064FC2 jsr @r13 ; mov r12,r5
    c.r[1] = 0x40u;  // 06064FC6 mov #64,r1
    c.r[1] += c.r[14];  // 06064FC8 add r14,r1
    m.st32(c.r[1], c.r[0]);  // 06064FCA mov.l r0,@r1
    c.r[4] = m.ld32(c.r[15]);  // 06064FCC mov.l @r15,r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064FD2u; c.r[5] = c.r[12]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064FCE jsr @r13 ; mov r12,r5
    c.r[1] = 0x44u;  // 06064FD2 mov #68,r1
    c.r[1] += c.r[14];  // 06064FD4 add r14,r1
    m.st32(c.r[1], c.r[0]);  // 06064FD6 mov.l r0,@r1
    c.r[4] = m.ld32(c.r[15] + 4);  // 06064FD8 mov.l @(4,r15),r4
    { const uint32_t x = c.r[13]; c.pr = 0x06064FDEu; c.r[5] = c.r[12]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06064FDA jsr @r13 ; mov r12,r5
    c.r[3] = 0x06088D14u;  // 06064FDE mov.l 0x06065094,r3
    c.t = c.r[14] == c.r[3];  // 06064FE0 cmp/eq r3,r14
    { const bool k = !c.t; m.st32(c.r[14] + 48, c.r[0]); if (k) { goto L_06064FF0; } }  // 06064FE2 bf/s 0x06064FF0 ; mov.l r0,@(48,r14)
    c.r[4] = 0x000B0000u;  // 06064FE6 mov.l 0x06065098,r4
    c.r[1] = m.ld32(c.r[14] + 48);  // 06064FE8 mov.l @(48,r14),r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[4];  // 06064FEA cmp/gt r4,r1
    if (!c.t) { goto L_06064FF0; }  // 06064FEC bf 0x06064FF0
    m.st32(c.r[14] + 48, c.r[4]);  // 06064FEE mov.l r4,@(48,r14)
L_06064FF0:
    c.r[15] += 12;  // 06064FF0 add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06064FF2 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06064FF4 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06064FF6 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06064FF8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06064FFA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06064FFC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06064FFE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06065000 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06065002 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s155(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060621C8u: native_060621C8(c, m, call, tail, poll); return true;
        case 0x06064E48u: native_06064E48(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
