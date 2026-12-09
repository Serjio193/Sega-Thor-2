/// @file standalone_0th2_p120_147_s70_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 70.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p134_0th2_3.hpp"
#include "thor/game/p134_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest routine 06008278 with original SH-2 register and memory effects.
/// @param c Master SH-2 state, including guest registers, T, PR/PC, stack, and big-endian memory.
/// @return Guest result registers and return control flow are preserved in c.
/// @details r4 points to the actor record, r5 supplies signed descriptor data, and r6 selects the conversion path. The routine saves r12-r14 and PR plus one 4-byte guest stack local. It either clears output bytes or decodes signed bytes into offsets 0x1F..0x24, calling fixed helper 0x0600406C at each original call site; branch delay-slot effects and the shared epilogue are preserved.
/// Canonical source: `p_0th2_001.cpp:49`, entry `0x06008278`; translated instruction records: 126, fixed calls: 6.
inline void native_06008278([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06008278 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0600827A mov r4,r14
    c.r[0] = 0xA0u;  // 0600827C mov.w 0x060082CE,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0600827E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06008280 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06008282 sts.l pr,@-r15
    c.r[15] -= 4;  // 06008284 add #-4,r15
    c.r[4] = m.ld32(c.r[0] + c.r[14]);  // 06008286 mov.l @(r0,r14),r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06008288 tst r4,r4
    if (c.t) { goto L_060082A6; }  // 0600828A bt 0x060082A6
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0600828C mov.w @r4,r2
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600828E exts.w r5,r7
    c.r[2] = c.r[2] & 0xFFFFu;  // 06008290 extu.w r2,r2
    c.t = (int32_t)c.r[7] > (int32_t)c.r[2];  // 06008292 cmp/gt r2,r7
    if (c.t) { goto L_060082A6; }  // 06008294 bt 0x060082A6
    c.r[2] = c.r[7];  // 06008296 mov r7,r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06008298 shll r2
    c.r[2] += c.r[4];  // 0600829A add r4,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 2);  // 0600829C mov.w @(2,r2),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0600829E extu.w r0,r0
    m.st32(c.r[15], c.r[0]);  // 060082A0 mov.l r0,@r15
    c.t = (c.r[0] & c.r[0]) == 0;  // 060082A2 tst r0,r0
    if (!c.t) { goto L_060082E0; }  // 060082A4 bf 0x060082E0
L_060082A6:
    c.r[4] = 0x0u;  // 060082A6 mov #0,r4
    c.r[0] = 0x1Fu;  // 060082A8 mov #31,r0
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 060082AA mov.b r4,@(r0,r14)
    c.r[0] = 0x20u;  // 060082AC mov #32,r0
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 060082AE mov.b r4,@(r0,r14)
    c.r[0] = 0x21u;  // 060082B0 mov #33,r0
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 060082B2 mov.b r4,@(r0,r14)
    c.r[0] = 0x22u;  // 060082B4 mov #34,r0
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 060082B6 mov.b r4,@(r0,r14)
    c.r[0] = 0x23u;  // 060082B8 mov #35,r0
    m.st8(c.r[0] + c.r[14], c.r[4]);  // 060082BA mov.b r4,@(r0,r14)
    c.r[0] = 0x24u;  // 060082BC mov #36,r0
    m.st16(c.r[0] + c.r[14], c.r[4]); goto L_0600838C;  // 060082BE bra 0x0600838C ; mov.w r4,@(r0,r14)
L_060082E0:
    c.r[3] = m.ld32(c.r[15]);  // 060082E0 mov.l @r15,r3
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[6];  // 060082E2 exts.b r6,r0
    c.t = c.r[0] == 0x3u;  // 060082E4 cmp/eq #3,r0
    { const bool k = c.t; c.r[4] += c.r[3]; if (k) { goto L_060082F6; } }  // 060082E6 bt/s 0x060082F6 ; add r3,r4
    c.r[0] = 0x1Fu;  // 060082EA mov #31,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 060082EC mov.b @r4+,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 060082EE mov.b r3,@(r0,r14)
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 060082F0 mov.b @r4+,r3
    c.r[0] = 0x20u; goto L_06008304;  // 060082F2 bra 0x06008304 ; mov #32,r0
L_060082F6:
    c.r[0] = 0x20u;  // 060082F6 mov #32,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 060082F8 mov.b @r4+,r3
    c.r[3] = 0u - c.r[3];  // 060082FA neg r3,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 060082FC mov.b r3,@(r0,r14)
    c.r[0] = 0x1Fu;  // 060082FE mov #31,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 06008300 mov.b @r4+,r3
    c.r[3] = 0u - c.r[3];  // 06008302 neg r3,r3
L_06008304:
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06008304 mov.b r3,@(r0,r14)
    c.r[0] = 0x21u;  // 06008306 mov #33,r0
    c.r[13] = 0x0600406Cu;  // 06008308 mov.l 0x06008454,r13
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 0600830A mov.b @r4+,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0600830C mov.b r3,@(r0,r14)
    c.r[0] = 0x22u;  // 0600830E mov #34,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 06008310 mov.b @r4+,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 06008312 mov.b r3,@(r0,r14)
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[4]); c.r[4] += 1;  // 06008314 mov.b @r4+,r3
    c.r[0] = 0x23u;  // 06008316 mov #35,r0
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06008318 shll r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0600831A mov.b r3,@(r0,r14)
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0600831C mov.b @r4,r2
    c.r[0] = 0x24u;  // 0600831E mov #36,r0
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06008320 shll r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06008322 mov.w r2,@(r0,r14)
    c.r[2] = 0x100u;  // 06008324 mov.w 0x06008446,r2
    c.r[0] = 0x58u;  // 06008326 mov #88,r0
    c.r[12] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06008328 mov.w @(r0,r14),r12
    c.t = c.r[12] == c.r[2];  // 0600832A cmp/eq r2,r12
    if (c.t) { goto L_0600834A; }  // 0600832C bt 0x0600834A
    c.r[5] = c.r[12];  // 0600832E mov r12,r5
    c.r[0] = 0x1Fu;  // 06008330 mov #31,r0
    { const uint32_t target = c.r[13]; c.pr = 0x06008336u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); poll(); call(c, 0x06008336u, target); }  // 06008332 jsr @r13 ; mov.b @(r0,r14),r4
    c.r[1] = 0x1Fu;  // 06008336 mov #31,r1
    c.r[1] += c.r[14];  // 06008338 add r14,r1
    c.r[5] = c.r[12];  // 0600833A mov r12,r5
    m.st8(c.r[1], c.r[0]);  // 0600833C mov.b r0,@r1
    c.r[0] = 0x20u;  // 0600833E mov #32,r0
    { const uint32_t target = c.r[13]; c.pr = 0x06008344u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); poll(); call(c, 0x06008344u, target); }  // 06008340 jsr @r13 ; mov.b @(r0,r14),r4
    c.r[1] = 0x20u;  // 06008344 mov #32,r1
    c.r[1] += c.r[14];  // 06008346 add r14,r1
    m.st8(c.r[1], c.r[0]);  // 06008348 mov.b r0,@r1
L_0600834A:
    c.r[0] = 0x5Au;  // 0600834A mov #90,r0
    c.r[2] = 0x100u;  // 0600834C mov.w 0x06008446,r2
    c.r[12] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0600834E mov.w @(r0,r14),r12
    c.t = c.r[12] == c.r[2];  // 06008350 cmp/eq r2,r12
    if (c.t) { goto L_0600838C; }  // 06008352 bt 0x0600838C
    c.r[5] = c.r[12];  // 06008354 mov r12,r5
    c.r[0] = 0x21u;  // 06008356 mov #33,r0
    { const uint32_t target = c.r[13]; c.pr = 0x0600835Cu; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); poll(); call(c, 0x0600835Cu, target); }  // 06008358 jsr @r13 ; mov.b @(r0,r14),r4
    c.r[1] = 0x21u;  // 0600835C mov #33,r1
    c.r[1] += c.r[14];  // 0600835E add r14,r1
    m.st8(c.r[1], c.r[0]);  // 06008360 mov.b r0,@r1
    c.r[5] = c.r[12];  // 06008362 mov r12,r5
    c.r[0] = 0x22u;  // 06008364 mov #34,r0
    { const uint32_t target = c.r[13]; c.pr = 0x0600836Au; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); poll(); call(c, 0x0600836Au, target); }  // 06008366 jsr @r13 ; mov.b @(r0,r14),r4
    c.r[1] = 0x22u;  // 0600836A mov #34,r1
    c.r[1] += c.r[14];  // 0600836C add r14,r1
    c.r[5] = c.r[12];  // 0600836E mov r12,r5
    m.st8(c.r[1], c.r[0]);  // 06008370 mov.b r0,@r1
    c.r[0] = 0x23u;  // 06008372 mov #35,r0
    { const uint32_t target = c.r[13]; c.pr = 0x06008378u; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); poll(); call(c, 0x06008378u, target); }  // 06008374 jsr @r13 ; mov.b @(r0,r14),r4
    c.r[1] = 0x23u;  // 06008378 mov #35,r1
    c.r[1] += c.r[14];  // 0600837A add r14,r1
    m.st8(c.r[1], c.r[0]);  // 0600837C mov.b r0,@r1
    c.r[5] = c.r[12];  // 0600837E mov r12,r5
    c.r[0] = 0x24u;  // 06008380 mov #36,r0
    { const uint32_t target = c.r[13]; c.pr = 0x06008386u; c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); poll(); call(c, 0x06008386u, target); }  // 06008382 jsr @r13 ; mov.w @(r0,r14),r4
    c.r[1] = 0x24u;  // 06008386 mov #36,r1
    c.r[1] += c.r[14];  // 06008388 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0600838A mov.w r0,@r1
L_0600838C:
    c.r[15] += 4;  // 0600838C add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0600838E lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06008390 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06008392 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06008394 rts ; mov.l @r15+,r14
}

/// @brief Execute guest routine 06009A24 with original SH-2 register and memory effects.
/// @param c Master SH-2 state, including guest registers, T, PR/PC, stack, and big-endian memory.
/// @return Guest result registers and return control flow are preserved in c.
/// @details The routine saves r11-r14 and PR. It copies two adjacent 69-entry guest word tables to 0x06088D14 and offset 0x228, polling on both loop backedges. It then initializes the guest record, conditionally runs the original helper sequence, writes shared state in source order, calls the final update helpers, and repeatedly rereads 0x06096524 with a poll on each busy-wait edge.
/// Canonical source: `p_0th2_001.cpp:2781`, entry `0x06009A24`; translated instruction records: 131, fixed calls: 8.
inline void native_06009A24([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06009A24 mov.l r14,@-r15
    c.r[7] = 0x45u;  // 06009A26 mov #69,r7
    c.r[3] = 0x060917B6u;  // 06009A28 mov.l 0x06009B38,r3
    c.r[5] = c.r[7];  // 06009A2A mov r7,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06009A2C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06009A2E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06009A30 mov.l r11,@-r15
    c.r[12] = 0x0u;  // 06009A32 mov #0,r12
    c.r[2] = 0x060917B7u;  // 06009A34 mov.l 0x06009B3C,r2
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06009A36 sts.l pr,@-r15
    m.st8(c.r[3], c.r[12]);  // 06009A38 mov.b r12,@r3
    m.st8(c.r[2], c.r[12]);  // 06009A3A mov.b r12,@r2
    c.r[4] = 0x0608870Cu;  // 06009A3C mov.l 0x06009B40,r4
    c.r[13] = 0x06088D14u;  // 06009A3E mov.l 0x06009B44,r13
    c.r[6] = c.r[13];  // 06009A40 mov r13,r6
L_06009A42:
    c.r[5] -= 3;  // 06009A42 add #-3,r5
    c.r[2] = m.ld32(c.r[4]); c.r[4] += 4;  // 06009A44 mov.l @r4+,r2
    c.t = (c.r[5] & c.r[5]) == 0;  // 06009A46 tst r5,r5
    m.st32(c.r[6], c.r[2]);  // 06009A48 mov.l r2,@r6
    c.r[6] += 4;  // 06009A4A add #4,r6
    c.r[2] = m.ld32(c.r[4]); c.r[4] += 4;  // 06009A4C mov.l @r4+,r2
    m.st32(c.r[6], c.r[2]);  // 06009A4E mov.l r2,@r6
    c.r[2] = m.ld32(c.r[4]); c.r[4] += 4;  // 06009A50 mov.l @r4+,r2
    c.r[6] += 4;  // 06009A52 add #4,r6
    m.st32(c.r[6], c.r[2]);  // 06009A54 mov.l r2,@r6
    { const bool k = !c.t; c.r[6] += 4; if (k) { poll(); goto L_06009A42; } }  // 06009A56 bf/s 0x06009A42 ; add #4,r6
    c.r[5] = c.r[7];  // 06009A5A mov r7,r5
    c.r[6] = 0x228u;  // 06009A5C mov.w 0x06009B32,r6
    c.r[6] += c.r[13];  // 06009A5E add r13,r6
L_06009A60:
    c.r[2] = m.ld32(c.r[4]); c.r[4] += 4;  // 06009A60 mov.l @r4+,r2
    c.r[5] -= 3;  // 06009A62 add #-3,r5
    m.st32(c.r[6], c.r[2]);  // 06009A64 mov.l r2,@r6
    c.t = (c.r[5] & c.r[5]) == 0;  // 06009A66 tst r5,r5
    c.r[2] = m.ld32(c.r[4]); c.r[4] += 4;  // 06009A68 mov.l @r4+,r2
    c.r[6] += 4;  // 06009A6A add #4,r6
    m.st32(c.r[6], c.r[2]);  // 06009A6C mov.l r2,@r6
    c.r[6] += 4;  // 06009A6E add #4,r6
    c.r[2] = m.ld32(c.r[4]); c.r[4] += 4;  // 06009A70 mov.l @r4+,r2
    m.st32(c.r[6], c.r[2]);  // 06009A72 mov.l r2,@r6
    { const bool k = !c.t; c.r[6] += 4; if (k) { poll(); goto L_06009A60; } }  // 06009A74 bf/s 0x06009A60 ; add #4,r6
    c.r[3] = 0x06014798u;  // 06009A78 mov.l 0x06009B48,r3
    c.r[14] = c.r[13];  // 06009A7A mov r13,r14
    { const uint32_t target = c.r[3]; c.pr = 0x06009A80u; c.r[4] = c.r[13]; poll(); call(c, 0x06009A80u, target); }  // 06009A7C jsr @r3 ; mov r13,r4
    c.r[2] = 0x060147CCu;  // 06009A80 mov.l 0x06009B4C,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06009A86u; c.r[4] = c.r[14]; poll(); call(c, 0x06009A86u, target); }  // 06009A82 jsr @r2 ; mov r14,r4
    c.r[0] = 0x7Au;  // 06009A86 mov #122,r0
    c.r[2] = 0x060821ACu;  // 06009A88 mov.l 0x06009B50,r2
    c.r[11] = 0xFFFFFFFFu;  // 06009A8A mov #-1,r11
    c.r[3] = 0x880u;  // 06009A8C mov.w 0x06009B34,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06009A8E mov.w r3,@(r0,r14)
    c.r[4] = 0x100u;  // 06009A90 mov.w 0x06009B36,r4
    c.r[0] += 86;  // 06009A92 add #86,r0
    c.r[3] = 0x0600F73Eu;  // 06009A94 mov.l 0x06009B54,r3
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06009A96 mov.l r2,@(r0,r14)
    c.r[0] = 0x6Cu;  // 06009A98 mov #108,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06009A9A mov.w r4,@(r0,r14)
    c.r[0] = 0x58u;  // 06009A9C mov #88,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06009A9E mov.w r4,@(r0,r14)
    c.r[0] = 0x5Au;  // 06009AA0 mov #90,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06009AA2 mov.w r4,@(r0,r14)
    c.r[0] = 0x4Eu;  // 06009AA4 mov #78,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06009AA6 mov.w r11,@(r0,r14)
    c.r[0] = 0x56u;  // 06009AA8 mov #86,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06009AAA mov.w r11,@(r0,r14)
    { const uint32_t target = c.r[3]; c.pr = 0x06009AB0u; c.r[4] = c.r[14]; poll(); call(c, 0x06009AB0u, target); }  // 06009AAC jsr @r3 ; mov r14,r4
    c.r[4] = 0x228u;  // 06009AB0 mov.w 0x06009B32,r4
    c.r[2] = 0x5u;  // 06009AB2 mov #5,r2
    c.r[5] = 0x06088B01u;  // 06009AB4 mov.l 0x06009B58,r5
    c.r[4] += c.r[13];  // 06009AB6 add r13,r4
    c.r[14] = 0x06088AFEu;  // 06009AB8 mov.l 0x06009B5C,r14
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06009ABA mov.w @r4,r6
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[2];  // 06009ABC cmp/ge r2,r6
    if (!c.t) { goto L_06009AEC; }  // 06009ABE bf 0x06009AEC
    c.r[1] = 0xAu;  // 06009AC0 mov #10,r1
    c.t = (int32_t)c.r[6] > (int32_t)c.r[1];  // 06009AC2 cmp/gt r1,r6
    if (c.t) { goto L_06009AEC; }  // 06009AC4 bt 0x06009AEC
    c.r[3] = 0x1u;  // 06009AC6 mov #1,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06009AC8 mov.w @r4,r2
    c.r[2] -= 4;  // 06009ACA add #-4,r2
    m.st16(c.r[14], c.r[2]);  // 06009ACC mov.w r2,@r14
    c.r[2] = 0x06014798u;  // 06009ACE mov.l 0x06009B48,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06009AD4u; m.st8(c.r[5], c.r[3]); poll(); call(c, 0x06009AD4u, target); }  // 06009AD0 jsr @r2 ; mov.b r3,@r5
    c.r[3] = 0x0606526Cu;  // 06009AD4 mov.l 0x06009B60,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06009ADAu; poll(); call(c, 0x06009ADAu, target); }  // 06009AD6 jsr @r3 ; nop
    c.r[7] = m.ld32(c.r[13] + 24);  // 06009ADA mov.l @(24,r13),r7
    c.r[6] = m.ld32(c.r[13] + 20);  // 06009ADC mov.l @(20,r13),r6
    c.r[5] = m.ld32(c.r[13] + 16);  // 06009ADE mov.l @(16,r13),r5
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06009AE0 mov.w @r14,r4
    c.r[2] = 0x060652E4u;  // 06009AE2 mov.l 0x06009B64,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06009AE8u; c.r[4] -= 1; poll(); call(c, 0x06009AE8u, target); }  // 06009AE4 jsr @r2 ; add #-1,r4
    goto L_06009AF2;  // 06009AE8 bra 0x06009AF2 ; nop
L_06009AEC:
    m.st16(c.r[4], c.r[12]);  // 06009AEC mov.w r12,@r4
    m.st16(c.r[14], c.r[11]);  // 06009AEE mov.w r11,@r14
    m.st8(c.r[5], c.r[12]);  // 06009AF0 mov.b r12,@r5
L_06009AF2:
    c.r[4] = 0x060886ECu;  // 06009AF2 mov.l 0x06009B68,r4
    c.r[3] = 0x06096A48u;  // 06009AF4 mov.l 0x06009B6C,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06009AF6 mov.w @r4,r2
    c.r[1] = 0x06096A4Eu;  // 06009AF8 mov.l 0x06009B70,r1
    m.st16(c.r[3], c.r[2]);  // 06009AFA mov.w r2,@r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06009AFC mov.w @(16,r13),r0
    m.st16(c.r[1], c.r[0]);  // 06009AFE mov.w r0,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06009B00 mov.w @(20,r13),r0
    c.r[1] = 0x1u;  // 06009B02 mov #1,r1
    c.r[2] = 0x06096A50u;  // 06009B04 mov.l 0x06009B74,r2
    m.st16(c.r[2], c.r[0]);  // 06009B06 mov.w r0,@r2
    c.r[3] = 0x06096A44u;  // 06009B08 mov.l 0x06009B78,r3
    m.st8(c.r[3], c.r[12]);  // 06009B0A mov.b r12,@r3
    c.r[0] = 0x06088B0Du;  // 06009B0C mov.l 0x06009B7C,r0
    m.st8(c.r[0], c.r[1]);  // 06009B0E mov.b r1,@r0
    c.r[2] = 0x0600A6FCu;  // 06009B10 mov.l 0x06009B80,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06009B16u; m.st16(c.r[4], c.r[11]); poll(); call(c, 0x06009B16u, target); }  // 06009B12 jsr @r2 ; mov.w r11,@r4
    c.r[3] = 0x060886F3u;  // 06009B16 mov.l 0x06009B84,r3
    c.r[2] = 0x0600A750u;  // 06009B18 mov.l 0x06009B88,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06009B1Eu; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[3]); poll(); call(c, 0x06009B1Eu, target); }  // 06009B1A jsr @r2 ; mov.b @r3,r4
L_06009B1E:
    c.r[2] = 0x06096524u;  // 06009B1E mov.l 0x06009B8C,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06009B20 mov.b @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06009B22 tst r0,r0
    if (!c.t) { poll(); goto L_06009B1E; }  // 06009B24 bf 0x06009B1E
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06009B26 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06009B28 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06009B2A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06009B2C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06009B2E rts ; mov.l @r15+,r14
}

/// @brief Update actor fields from a guest helper result.
/// @param c Master SH-2 state with guest registers, T, PR, stack, and Saturn memory.
/// @return Guest return value and control flow are retained in c.
/// @details Saves r14/r13/PR in guest stack slots, checks helper results in source order,
/// and updates the actor fields at +0x4C, +0x5C, +0x7E, and +0x80. All six helper
/// calls retain their source polls; the final fixed-target jump restores the saved frame first.
/// Canonical source: `p_0th2_007.cpp:7520`; patched NTSC `0TH2.BIN`, entry `0x06024546`.
inline void native_06024546([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06024546 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06024548 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602454A sts.l pr,@-r15
    { const uint32_t target = 0x06024604u; c.pr = 0x06024550u; c.r[14] = c.r[4]; poll(); call(c, 0x06024550u, target); }  // 0602454C bsr 0x06024604 ; mov r4,r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 06024550 tst r0,r0
    if (!c.t) { goto L_060245FC; }  // 06024552 bf 0x060245FC
    { const uint32_t target = 0x060248FCu; c.pr = 0x06024558u; c.r[4] = c.r[14]; poll(); call(c, 0x06024558u, target); }  // 06024554 bsr 0x060248FC ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06024558 tst r0,r0
    if (!c.t) { goto L_060245FC; }  // 0602455A bf 0x060245FC
    { const uint32_t target = 0x0602483Au; c.pr = 0x06024560u; c.r[4] = c.r[14]; poll(); call(c, 0x06024560u, target); }  // 0602455C bsr 0x0602483A ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06024560 tst r0,r0
    if (!c.t) { goto L_060245FC; }  // 06024562 bf 0x060245FC
    c.r[3] = 0x06009F44u;  // 06024564 mov.l 0x06024644,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0602456Au; poll(); call(c, 0x0602456Au, target); }  // 06024566 jsr @r3 ; nop
    c.r[13] = c.r[0];  // 0602456A mov r0,r13
    c.r[2] = 0x1000u;  // 0602456C mov.w 0x06024638,r2
    c.r[5] = 0x1u;  // 0602456E mov #1,r5
    c.r[13] >>= 16;  // 06024570 shlr16 r13
    c.t = c.r[13] >= c.r[2];  // 06024572 cmp/hs r2,r13
    { const bool k = c.t; c.r[4] = 0x2u; if (k) { goto L_06024590; } }  // 06024574 bt/s 0x06024590 ; mov #2,r4
    c.r[3] = 0x06013924u;  // 06024578 mov.l 0x06024648,r3
    c.r[0] = 0x7Eu;  // 0602457A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 0602457C mov.w r4,@(r0,r14)
    c.r[6] = 0x20u;  // 0602457E mov #32,r6
    c.r[0] = 0x4Cu;  // 06024580 mov #76,r0
    c.r[4] = c.r[14];  // 06024582 mov r14,r4
    m.st16(c.r[0] + c.r[14], c.r[5]);  // 06024584 mov.w r5,@(r0,r14)
    c.r[5] = 0x45u;  // 06024586 mov #69,r5
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06024588 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602458A mov.l @r15+,r13
    { const uint32_t target = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; tail(c, target); return; }  // 0602458C jmp @r3 ; mov.l @r15+,r14
L_06024590:
    c.r[2] = 0x2000u;  // 06024590 mov.w 0x0602463A,r2
    c.t = c.r[13] >= c.r[2];  // 06024592 cmp/hs r2,r13
    if (c.t) { goto L_060245A0; }  // 06024594 bt 0x060245A0
    c.r[0] = 0x7Eu;  // 06024596 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06024598 mov.w r4,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602459A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[4]); goto L_060245FC;  // 0602459C bra 0x060245FC ; mov.w r4,@(r0,r14)
L_060245A0:
    c.r[3] = 0x3000u;  // 060245A0 mov.w 0x0602463C,r3
    c.t = c.r[13] >= c.r[3];  // 060245A2 cmp/hs r3,r13
    if (c.t) { goto L_060245B2; }  // 060245A4 bt 0x060245B2
    c.r[0] = 0x7Eu;  // 060245A6 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 060245A8 mov.w r4,@(r0,r14)
    c.r[2] = 0x3u;  // 060245AA mov #3,r2
    c.r[0] = 0x4Cu;  // 060245AC mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]); goto L_060245FC;  // 060245AE bra 0x060245FC ; mov.w r2,@(r0,r14)
L_060245B2:
    c.r[3] = 0x8000u;  // 060245B2 mov.l 0x0602464C,r3
    c.t = c.r[13] >= c.r[3];  // 060245B4 cmp/hs r3,r13
    if (c.t) { goto L_060245CC; }  // 060245B6 bt 0x060245CC
    c.r[0] = 0x7Eu;  // 060245B8 mov #126,r0
    c.r[2] = 0x0u;  // 060245BA mov #0,r2
    m.st16(c.r[0] + c.r[14], c.r[5]);  // 060245BC mov.w r5,@(r0,r14)
    c.r[1] = 0x3Cu;  // 060245BE mov #60,r1
    c.r[0] = 0x4Cu;  // 060245C0 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060245C2 mov.w r2,@(r0,r14)
    c.r[0] += 52;  // 060245C4 add #52,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 060245C6 mov.w r1,@(r0,r14)
    goto L_060245FC;  // 060245C8 bra 0x060245FC ; nop
L_060245CC:
    c.r[3] = 0x06009F44u;  // 060245CC mov.l 0x06024644,r3
    { const uint32_t target = c.r[3]; c.pr = 0x060245D2u; poll(); call(c, 0x060245D2u, target); }  // 060245CE jsr @r3 ; nop
    c.r[0] &= 0x3u;  // 060245D2 and #3,r0
    c.r[5] = 0x00010000u;  // 060245D4 mov.l 0x06024650,r5
    c.r[1] = 0x5Cu;  // 060245D6 mov #92,r1
    c.r[3] = 0x0601980Eu;  // 060245D8 mov.l 0x06024654,r3
    c.r[1] += c.r[14];  // 060245DA add r14,r1
    m.st8(c.r[1], c.r[0]);  // 060245DC mov.b r0,@r1
    { const uint32_t target = c.r[3]; c.pr = 0x060245E2u; c.r[4] = c.r[14]; poll(); call(c, 0x060245E2u, target); }  // 060245DE jsr @r3 ; mov r14,r4
    c.r[3] = 0x4u;  // 060245E2 mov #4,r3
    c.r[2] = 0x00080000u;  // 060245E4 mov.l 0x06024658,r2
    c.r[0] = 0x7Eu;  // 060245E6 mov #126,r0
    m.st32(c.r[14] + 48, c.r[2]);  // 060245E8 mov.l r2,@(48,r14)
    c.r[2] = 0x0u;  // 060245EA mov #0,r2
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060245EC mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 060245EE mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060245F0 mov.w r2,@(r0,r14)
    c.r[3] = 0x1u;  // 060245F2 mov #1,r3
    c.r[13] &= c.r[3];  // 060245F4 and r3,r13
    c.r[13] += 1;  // 060245F6 add #1,r13
    c.r[0] += 52;  // 060245F8 add #52,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 060245FA mov.w r13,@(r0,r14)
L_060245FC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060245FC lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060245FE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06024600 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s70(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06008278u: native_06008278(c, m, call, tail, poll); return true;
        case 0x06009A24u: native_06009A24(c, m, call, tail, poll); return true;
        case 0x06024546u: native_06024546(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
