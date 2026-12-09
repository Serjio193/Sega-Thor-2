/// @file standalone_0th2_p120_147_s114_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 114.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x06077210.
/// @param c Master SH-2 registers, T flag, PC, PR, and guest-memory accessors.
/// @return Applies the routine guest memory effects and returns through its source PR.
/// @details Source: p_0th2_029.cpp:196. Each operation comment records its guest PC.
/// Polls, branches, delay slots and stack order are retained; helpers own MMIO effects.
inline void native_06077210([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06077210 mov.l r14,@-r15
    c.r[6] = 0x1u;  // 06077212 mov #1,r6
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06077214 mov.l r13,@-r15
    c.r[14] = 0x2u;  // 06077216 mov #2,r14
    c.r[0] = c.r[6];  // 06077218 mov r6,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607721A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607721C sts.l pr,@-r15
    c.r[12] = 0xFFFEu;  // 0607721E mov.l 0x06077328,r12
    c.r[7] = 0x06087EA4u;  // 06077220 mov.l 0x0607732C,r7
    c.r[5] = 0x06087E64u;  // 06077222 mov.l 0x06077330,r5
    c.r[3] = 0x0606EC54u;  // 06077224 mov.l 0x06077334,r3
    c.r[13] = c.r[12];  // 06077226 mov r12,r13
    c.r[2] = c.r[7];  // 06077228 mov r7,r2
    c.r[13] -= 1;  // 0607722A add #-1,r13
    { const uint32_t x = c.r[3]; c.pr = 0x06077230u; c.r[1] = c.r[6]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0607722C jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077230 mov.w @(2,r5),r0
    c.r[3] = 0xFEFFu;  // 06077232 mov.l 0x06077338,r3
    c.r[2] = c.r[0];  // 06077234 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077236 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077238 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607723A extu.w r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 0607723C mov.w r0,@(2,r5)
    c.r[2] = c.r[7];  // 0607723E mov r7,r2
    c.r[0] = c.r[6];  // 06077240 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06077242 mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077248u; c.r[1] = c.r[6]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06077244 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077248 mov.w @(2,r5),r0
    c.r[2] = c.r[0];  // 0607724A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607724C extu.w r2,r2
    c.r[2] &= c.r[12];  // 0607724E and r12,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077250 extu.w r2,r0
    c.r[2] = c.r[7];  // 06077252 mov r7,r2
    m.st16(c.r[5] + 2, c.r[0]);  // 06077254 mov.w r0,@(2,r5)
    c.r[0] = c.r[6];  // 06077256 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06077258 mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607725Eu; c.r[1] = c.r[6]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0607725A jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 0607725E mov.w @(2,r5),r0
    c.r[2] = c.r[0];  // 06077260 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077262 extu.w r2,r2
    c.r[2] &= c.r[13];  // 06077264 and r13,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077266 extu.w r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077268 mov.w r0,@(2,r5)
    c.r[2] = c.r[7];  // 0607726A mov r7,r2
    c.r[0] = c.r[6];  // 0607726C mov r6,r0
    c.r[3] = 0x0606EC54u;  // 0607726E mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077274u; c.r[1] = c.r[6]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06077270 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077274 mov.w @(2,r5),r0
    c.r[3] = 0xFFFBu;  // 06077276 mov.l 0x0607733C,r3
    c.r[2] = c.r[0];  // 06077278 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607727A extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607727C and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607727E extu.w r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077280 mov.w r0,@(2,r5)
    c.r[2] = c.r[7];  // 06077282 mov r7,r2
    c.r[0] = c.r[6];  // 06077284 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 06077286 mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607728Cu; c.r[1] = c.r[6]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06077288 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 0607728C mov.w @(2,r5),r0
    c.r[3] = 0xFFF7u;  // 0607728E mov.l 0x06077340,r3
    c.r[2] = c.r[0];  // 06077290 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077292 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077294 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077296 extu.w r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077298 mov.w r0,@(2,r5)
    c.r[2] = c.r[7];  // 0607729A mov r7,r2
    c.r[0] = c.r[6];  // 0607729C mov r6,r0
    c.r[3] = 0x0606EC54u;  // 0607729E mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060772A4u; c.r[1] = c.r[6]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060772A0 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 060772A4 mov.w @(2,r5),r0
    c.r[3] = 0xFFEFu;  // 060772A6 mov.l 0x06077344,r3
    c.r[2] = c.r[0];  // 060772A8 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060772AA extu.w r2,r2
    c.r[2] &= c.r[3];  // 060772AC and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060772AE extu.w r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 060772B0 mov.w r0,@(2,r5)
    c.r[2] = c.r[7];  // 060772B2 mov r7,r2
    c.r[0] = c.r[6];  // 060772B4 mov r6,r0
    c.r[3] = 0x0606EC54u;  // 060772B6 mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060772BCu; c.r[1] = c.r[6]; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060772B8 jsr @r3 ; mov r6,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 060772BC mov.w @(2,r5),r0
    c.r[3] = 0xFFDFu;  // 060772BE mov.l 0x06077348,r3
    c.r[2] = c.r[0];  // 060772C0 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060772C2 extu.w r2,r2
    c.r[2] &= c.r[3];  // 060772C4 and r3,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060772C6 extu.w r2,r2
    c.r[0] = c.r[2];  // 060772C8 mov r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 060772CA mov.w r0,@(2,r5)
    c.t = (c.r[4] & c.r[4]) == 0;  // 060772CC tst r4,r4
    if (!c.t) { goto L_060772D4; }  // 060772CE bf 0x060772D4
    goto L_06077426;  // 060772D0 bra 0x06077426 ; nop
L_060772D4:
    c.r[0] = c.r[6];  // 060772D4 mov r6,r0
    c.r[2] = c.r[7];  // 060772D6 mov r7,r2
    c.r[3] = 0x0606EC54u;  // 060772D8 mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060772DEu; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060772DA jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 060772DE mov.w @(2,r5),r0
    c.r[3] = 0xFEFFu;  // 060772E0 mov.l 0x06077338,r3
    c.r[1] = 0x100u;  // 060772E2 mov.w 0x06077324,r1
    c.r[2] = c.r[0];  // 060772E4 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060772E6 extu.w r2,r2
    c.r[2] &= c.r[3];  // 060772E8 and r3,r2
    c.r[2] |= c.r[1];  // 060772EA or r1,r2
    c.r[3] = 0x4u;  // 060772EC mov #4,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 060772EE extu.w r2,r2
    c.r[3] &= c.r[4];  // 060772F0 and r4,r3
    c.r[0] = c.r[2];  // 060772F2 mov r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 060772F4 mov.w r0,@(2,r5)
    c.t = (c.r[3] & c.r[3]) == 0;  // 060772F6 tst r3,r3
    if (c.t) { goto L_06077314; }  // 060772F8 bt 0x06077314
    c.r[0] = c.r[6];  // 060772FA mov r6,r0
    c.r[2] = c.r[7];  // 060772FC mov r7,r2
    c.r[3] = 0x0606EC54u;  // 060772FE mov.l 0x06077334,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077304u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06077300 jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077304 mov.w @(2,r5),r0
    c.r[2] = c.r[0];  // 06077306 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077308 extu.w r2,r2
    c.r[2] &= c.r[12];  // 0607730A and r12,r2
    c.r[2] |= c.r[6];  // 0607730C or r6,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607730E extu.w r2,r2
    c.r[0] = c.r[2];  // 06077310 mov r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077312 mov.w r0,@(2,r5)
L_06077314:
    c.r[3] = c.r[4];  // 06077314 mov r4,r3
    c.r[3] &= c.r[14];  // 06077316 and r14,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06077318 tst r3,r3
    if (c.t) { goto L_06077362; }  // 0607731A bt 0x06077362
    c.r[0] = c.r[6];  // 0607731C mov r6,r0
    c.r[2] = c.r[7];  // 0607731E mov r7,r2
    c.r[1] = 0x1u; goto L_0607734C;  // 06077320 bra 0x0607734C ; mov #1,r1
L_0607734C:
    c.r[3] = 0x0606EC54u;  // 0607734C mov.l 0x06077434,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077352u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0607734E jsr @r3 ; nop
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077352 mov.w @(2,r5),r0
    c.r[2] = c.r[0];  // 06077354 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077356 extu.w r2,r2
    c.r[2] &= c.r[12];  // 06077358 and r12,r2
    c.r[2] |= c.r[6];  // 0607735A or r6,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607735C extu.w r2,r2
    c.r[0] = c.r[2];  // 0607735E mov r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077360 mov.w r0,@(2,r5)
L_06077362:
    c.r[3] = 0x8u;  // 06077362 mov #8,r3
    c.r[3] &= c.r[4];  // 06077364 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06077366 tst r3,r3
    if (c.t) { goto L_06077384; }  // 06077368 bt 0x06077384
    c.r[0] = c.r[6];  // 0607736A mov r6,r0
    c.r[2] = c.r[7];  // 0607736C mov r7,r2
    c.r[3] = 0x0606EC54u;  // 0607736E mov.l 0x06077434,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077374u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06077370 jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077374 mov.w @(2,r5),r0
    c.r[2] = c.r[0];  // 06077376 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077378 extu.w r2,r2
    c.r[2] &= c.r[13];  // 0607737A and r13,r2
    c.r[2] |= c.r[14];  // 0607737C or r14,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607737E extu.w r2,r2
    c.r[0] = c.r[2];  // 06077380 mov r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077382 mov.w r0,@(2,r5)
L_06077384:
    c.r[3] = 0x80u;  // 06077384 mov.w 0x06077430,r3
    c.r[3] &= c.r[4];  // 06077386 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06077388 tst r3,r3
    if (c.t) { goto L_060773A6; }  // 0607738A bt 0x060773A6
    c.r[0] = c.r[6];  // 0607738C mov r6,r0
    c.r[2] = c.r[7];  // 0607738E mov r7,r2
    c.r[3] = 0x0606EC54u;  // 06077390 mov.l 0x06077434,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077396u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06077392 jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077396 mov.w @(2,r5),r0
    c.r[2] = c.r[0];  // 06077398 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607739A extu.w r2,r2
    c.r[2] &= c.r[13];  // 0607739C and r13,r2
    c.r[2] |= c.r[14];  // 0607739E or r14,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060773A0 extu.w r2,r2
    c.r[0] = c.r[2];  // 060773A2 mov r2,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 060773A4 mov.w r0,@(2,r5)
L_060773A6:
    c.r[3] = 0x10u;  // 060773A6 mov #16,r3
    c.r[3] &= c.r[4];  // 060773A8 and r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060773AA tst r3,r3
    if (c.t) { goto L_060773C6; }  // 060773AC bt 0x060773C6
    c.r[0] = c.r[6];  // 060773AE mov r6,r0
    c.r[2] = c.r[7];  // 060773B0 mov r7,r2
    c.r[3] = 0x0606EC54u;  // 060773B2 mov.l 0x06077434,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060773B8u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060773B4 jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 060773B8 mov.w @(2,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060773BA extu.w r0,r0
    c.r[3] = 0xFFFBu;  // 060773BC mov.l 0x06077438,r3
    c.r[0] &= c.r[3];  // 060773BE and r3,r0
    c.r[0] |= 0x4u;  // 060773C0 or #4,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060773C2 extu.w r0,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 060773C4 mov.w r0,@(2,r5)
L_060773C6:
    c.r[2] = 0x20u;  // 060773C6 mov #32,r2
    c.r[2] &= c.r[4];  // 060773C8 and r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060773CA tst r2,r2
    if (c.t) { goto L_060773E6; }  // 060773CC bt 0x060773E6
    c.r[0] = c.r[6];  // 060773CE mov r6,r0
    c.r[2] = c.r[7];  // 060773D0 mov r7,r2
    c.r[3] = 0x0606EC54u;  // 060773D2 mov.l 0x06077434,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060773D8u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060773D4 jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 060773D8 mov.w @(2,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060773DA extu.w r0,r0
    c.r[3] = 0xFFF7u;  // 060773DC mov.l 0x0607743C,r3
    c.r[0] &= c.r[3];  // 060773DE and r3,r0
    c.r[0] |= 0x8u;  // 060773E0 or #8,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060773E2 extu.w r0,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 060773E4 mov.w r0,@(2,r5)
L_060773E6:
    c.r[2] = c.r[4];  // 060773E6 mov r4,r2
    c.r[2] &= c.r[6];  // 060773E8 and r6,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060773EA tst r2,r2
    if (c.t) { goto L_06077406; }  // 060773EC bt 0x06077406
    c.r[0] = c.r[6];  // 060773EE mov r6,r0
    c.r[2] = c.r[7];  // 060773F0 mov r7,r2
    c.r[3] = 0x0606EC54u;  // 060773F2 mov.l 0x06077434,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060773F8u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060773F4 jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 060773F8 mov.w @(2,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 060773FA extu.w r0,r0
    c.r[3] = 0xFFEFu;  // 060773FC mov.l 0x06077440,r3
    c.r[0] &= c.r[3];  // 060773FE and r3,r0
    c.r[0] |= 0x10u;  // 06077400 or #16,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06077402 extu.w r0,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077404 mov.w r0,@(2,r5)
L_06077406:
    c.r[2] = 0x00080000u;  // 06077406 mov.l 0x06077444,r2
    c.r[4] &= c.r[2];  // 06077408 and r2,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0607740A tst r4,r4
    if (c.t) { goto L_06077426; }  // 0607740C bt 0x06077426
    c.r[0] = c.r[6];  // 0607740E mov r6,r0
    c.r[2] = c.r[7];  // 06077410 mov r7,r2
    c.r[3] = 0x0606EC54u;  // 06077412 mov.l 0x06077434,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077418u; c.r[1] = 0x1u; poll(); if (x == 0x0606EC54u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06077414 jsr @r3 ; mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06077418 mov.w @(2,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607741A extu.w r0,r0
    c.r[3] = 0xFFDFu;  // 0607741C mov.l 0x06077448,r3
    c.r[0] &= c.r[3];  // 0607741E and r3,r0
    c.r[0] |= 0x20u;  // 06077420 or #32,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06077422 extu.w r0,r0
    m.st16(c.r[5] + 2, c.r[0]);  // 06077424 mov.w r0,@(2,r5)
L_06077426:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06077426 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06077428 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607742A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607742C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s114(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06077210u: native_06077210(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
