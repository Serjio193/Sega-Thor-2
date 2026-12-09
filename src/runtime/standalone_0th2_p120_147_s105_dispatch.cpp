/// @file standalone_0th2_p120_147_s105_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 105.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest path/position update at 0x0606932C.
/// @param c Master SH-2 state; r4 addresses a guest record and r15 the guest stack.
/// @return Writes guest fields and restores saved r11-r14, PR, MACL and stack state.
/// @details Source p_0th2_024.cpp:7584. Seven calls and the 0x06069402 backedge
/// retain eight polls. Stack arguments are removed in the 0x06069364 delay slot;
/// signed shifts update T independently through c.t. Hardware behavior stays in helpers.
inline void native_0606932C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606932C mov.l r14,@-r15
    c.r[0] = 0x20u;  // 0606932E mov #32,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06069330 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06069332 mov r4,r13
    c.r[14] = 0xD4u;  // 06069334 mov.w 0x060693E4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06069336 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06069338 mov.l r11,@-r15
    c.r[14] += c.r[13];  // 0606933A add r13,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606933C sts.l pr,@-r15
    c.r[11] = 0x0u;  // 0606933E mov #0,r11
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 06069340 sts.l macl,@-r15
    c.r[15] -= 8;  // 06069342 add #-8,r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06069344 mov.w @(r0,r14),r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06069346 mov.l r3,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 30);  // 06069348 mov.w @(30,r14),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0606934A mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 0606934C mov.w @(28,r14),r0
    c.r[7] = c.r[0];  // 0606934E mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06069350 mov.w @(24,r13),r0
    c.r[6] = c.r[0];  // 06069352 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06069354 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06069356 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06069358 mov.w @(16,r13),r0
    c.r[3] = 0x0606BEC4u;  // 0606935A mov.l 0x060693F0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06069360u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEC4u) call(c, 0x06069360u, x); else call(c, c.pr, x); }  // 0606935C jsr @r3 ; mov r0,r4
    c.r[2] = 0x2u;  // 06069360 mov #2,r2
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 06069362 cmp/ge r2,r0
    { const bool k = c.t; c.r[15] += 8; if (k) { goto L_06069420; } }  // 06069364 bt/s 0x06069420 ; add #8,r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06069368 mov.w @(16,r13),r0
    c.r[1] = 0x38u;  // 0606936A mov #56,r1
    c.r[1] += c.r[13];  // 0606936C add r13,r1
    c.r[3] = c.r[0];  // 0606936E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 06069370 mov.w @(28,r14),r0
    c.r[0] -= c.r[3];  // 06069372 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06069374 mov.w @r1,r3
    c.r[3] += c.r[0];  // 06069376 add r0,r3
    m.st16(c.r[1], c.r[3]);  // 06069378 mov.w r3,@r1
    c.r[1] = 0x3Cu;  // 0606937A mov #60,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0606937C mov.w @(20,r13),r0
    c.r[1] += c.r[13];  // 0606937E add r13,r1
    c.r[3] = c.r[0];  // 06069380 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 30);  // 06069382 mov.w @(30,r14),r0
    c.r[0] -= c.r[3];  // 06069384 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06069386 mov.w @r1,r3
    c.r[3] += c.r[0];  // 06069388 add r0,r3
    c.r[0] = 0x18u;  // 0606938A mov #24,r0
    m.st16(c.r[1], c.r[3]);  // 0606938C mov.w r3,@r1
    c.r[1] = 0x34u;  // 0606938E mov #52,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06069390 mov.w @(r0,r13),r0
    c.r[3] = 0x20u;  // 06069392 mov #32,r3
    c.r[1] += c.r[13];  // 06069394 add r13,r1
    c.r[3] += c.r[14];  // 06069396 add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06069398 mov.w @r3,r3
    c.r[3] -= c.r[0];  // 0606939A sub r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0606939C mov.w @r1,r0
    c.r[0] += c.r[3];  // 0606939E add r3,r0
    m.st16(c.r[1], c.r[0]);  // 060693A0 mov.w r0,@r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 6);  // 060693A2 mov.b @(6,r14),r0
    c.t = (c.r[0] & c.r[2]) == 0;  // 060693A4 tst r2,r0
    { const bool k = c.t; c.r[4] = m.ld32(c.r[14]); if (k) { goto L_06069406; } }  // 060693A6 bt/s 0x06069406 ; mov.l @r14,r4
    c.r[0] = 0x76u;  // 060693AA mov #118,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 060693AC mov.w @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060693AE tst r3,r3
    { const bool k = !c.t; c.r[5] = c.r[11]; if (k) { goto L_060693C6; } }  // 060693B0 bf/s 0x060693C6 ; mov r11,r5
L_060693B4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060693B4 mov.w @r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 060693B6 cmp/eq #-1,r0
    if (!c.t) { goto L_0606940E; }  // 060693B8 bf 0x0606940E
    c.r[1] = 0x1u;  // 060693BA mov #1,r1
    c.r[0] = 0x76u;  // 060693BC mov #118,r0
    c.r[4] -= 6;  // 060693BE add #-6,r4
    m.st16(c.r[0] + c.r[13], c.r[1]);  // 060693C0 mov.w r1,@(r0,r13)
    c.r[5] += 1; goto L_060693C6;  // 060693C2 bra 0x060693C6 ; add #1,r5
L_060693C6:
    c.r[3] = m.ld32(c.r[14] + 8);  // 060693C6 mov.l @(8,r14),r3
    c.t = c.r[4] == c.r[3];  // 060693C8 cmp/eq r3,r4
    if (c.t) { goto L_060693F4; }  // 060693CA bt 0x060693F4
    c.r[4] -= 2;  // 060693CC add #-2,r4
    c.r[0] = 0x20u;  // 060693CE mov #32,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060693D0 mov.w @r4,r3
    c.r[4] -= 2;  // 060693D2 add #-2,r4
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060693D4 mov.w r3,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060693D6 mov.w @r4,r0
    m.st16(c.r[14] + 30, c.r[0]);  // 060693D8 mov.w r0,@(30,r14)
    c.r[4] -= 2;  // 060693DA add #-2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060693DC mov.w @r4,r0
    m.st16(c.r[14] + 28, c.r[0]); goto L_0606941C;  // 060693DE bra 0x0606941C ; mov.w r0,@(28,r14)
L_060693F4:
    c.t = (c.r[5] & c.r[5]) == 0;  // 060693F4 tst r5,r5
    if (c.t) { goto L_060693FE; }  // 060693F6 bt 0x060693FE
    c.r[0] = 0x76u;  // 060693F8 mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[11]); goto L_060694C6;  // 060693FA bra 0x060694C6 ; mov.w r11,@(r0,r13)
L_060693FE:
    c.r[0] = 0x76u;  // 060693FE mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[11]);  // 06069400 mov.w r11,@(r0,r13)
    c.r[4] += 6; poll(); goto L_060693B4;  // 06069402 bra 0x060693B4 ; add #6,r4
L_06069406:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06069406 mov.w @r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06069408 cmp/eq #-1,r0
    if (!c.t) { goto L_0606940E; }  // 0606940A bf 0x0606940E
    c.r[4] = m.ld32(c.r[14] + 8);  // 0606940C mov.l @(8,r14),r4
L_0606940E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 0606940E mov.w @r4+,r0
    m.st16(c.r[14] + 28, c.r[0]);  // 06069410 mov.w r0,@(28,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 06069412 mov.w @r4+,r0
    m.st16(c.r[14] + 30, c.r[0]);  // 06069414 mov.w r0,@(30,r14)
    c.r[0] = 0x20u;  // 06069416 mov #32,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 06069418 mov.w @r4+,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0606941A mov.w r3,@(r0,r14)
L_0606941C:
    m.st32(c.r[14], c.r[4]); goto L_060694C6;  // 0606941C bra 0x060694C6 ; mov.l r4,@r14
L_06069420:
    c.r[3] = 0x0606BEACu;  // 06069420 mov.l 0x060694D8,r3
    c.r[12] = c.r[15];  // 06069422 mov r15,r12
    c.r[12] += 4;  // 06069424 add #4,r12
    m.st32(c.r[12], c.r[11]);  // 06069426 mov.l r11,@r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 30);  // 06069428 mov.w @(30,r14),r0
    c.r[7] = c.r[0];  // 0606942A mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 0606942C mov.w @(28,r14),r0
    c.r[6] = c.r[0];  // 0606942E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06069430 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06069432 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06069434 mov.w @(16,r13),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0606943Au; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, 0x0606943Au, x); else call(c, c.pr, x); }  // 06069436 jsr @r3 ; mov r0,r4
    c.r[6] = c.r[0];  // 0606943A mov r0,r6
    c.r[3] = 0x0601B44Cu;  // 0606943C mov.l 0x060694DC,r3
    c.r[0] = 0x20u;  // 0606943E mov #32,r0
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06069440 mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06069442 mov.w @(24,r13),r0
    c.r[5] = c.r[0];  // 06069444 mov r0,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606944Au; c.r[4] = 0x0u; poll(); if (x == 0x0601B44Cu) call(c, 0x0606944Au, x); else call(c, c.pr, x); }  // 06069446 jsr @r3 ; mov #0,r4
    m.st16(c.r[12], c.r[0]);  // 0606944A mov.w r0,@r12
    c.r[11] = m.ld32(c.r[14] + 12);  // 0606944C mov.l @(12,r14),r11
    c.r[11] >>= 8;  // 0606944E shlr8 r11
    c.r[2] = 0x06077948u;  // 06069450 mov.l 0x060694E0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06069456u; c.r[4] = m.ld32(c.r[12]); poll(); if (x == 0x06077948u) call(c, 0x06069456u, x); else call(c, c.pr, x); }  // 06069452 jsr @r2 ; mov.l @r12,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06069456 exts.w r11,r3
    c.r[2] = m.ld32(c.r[13] + 52);  // 06069458 mov.l @(52,r13),r2
    c.macl = c.r[0] * c.r[3];  // 0606945A mul.l r3,r0
    c.r[3] = 0x06077988u;  // 0606945C mov.l 0x060694E4,r3
    c.r[0] = c.macl;  // 0606945E sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069460 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069462 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069464 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069466 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069468 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0606946A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0606946C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0606946E shar r0
    c.r[2] += c.r[0];  // 06069470 add r0,r2
    m.st32(c.r[13] + 52, c.r[2]);  // 06069472 mov.l r2,@(52,r13)
    { const uint32_t x = c.r[3]; c.pr = 0x06069478u; c.r[4] = m.ld32(c.r[12]); poll(); if (x == 0x06077988u) call(c, 0x06069478u, x); else call(c, c.pr, x); }  // 06069474 jsr @r3 ; mov.l @r12,r4
    c.r[3] = 0x0601B44Cu;  // 06069478 mov.l 0x060694DC,r3
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0606947A exts.w r11,r11
    c.macl = c.r[0] * c.r[11];  // 0606947C mul.l r11,r0
    c.r[0] = c.macl;  // 0606947E sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069480 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069482 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069484 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069486 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06069488 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0606948A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0606948C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0606948E shar r0
    m.st32(c.r[15], c.r[0]);  // 06069490 mov.l r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 30);  // 06069492 mov.w @(30,r14),r0
    c.r[7] = c.r[0];  // 06069494 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 06069496 mov.w @(28,r14),r0
    c.r[6] = c.r[0];  // 06069498 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0606949A mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 0606949C mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0606949E mov.w @(16,r13),r0
    { const uint32_t x = c.r[3]; c.pr = 0x060694A4u; c.r[4] = c.r[0]; poll(); if (x == 0x0601B44Cu) call(c, 0x060694A4u, x); else call(c, c.pr, x); }  // 060694A0 jsr @r3 ; mov r0,r4
    c.r[3] = 0x0601B6E2u;  // 060694A4 mov.l 0x060694E8,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060694A6 exts.w r0,r0
    m.st32(c.r[12], c.r[0]);  // 060694A8 mov.l r0,@r12
    c.r[6] = m.ld32(c.r[15]);  // 060694AA mov.l @r15,r6
    c.r[5] = m.ld32(c.r[12]);  // 060694AC mov.l @r12,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060694B2u; c.r[4] = c.r[13]; poll(); if (x == 0x0601B6E2u) call(c, 0x060694B2u, x); else call(c, c.pr, x); }  // 060694AE jsr @r3 ; mov r13,r4
    c.r[0] = 0x40u;  // 060694B2 mov #64,r0
    c.r[2] = m.ld32(c.r[13] + 56);  // 060694B4 mov.l @(56,r13),r2
    c.r[3] = m.ld32(c.r[0] + c.r[13]);  // 060694B6 mov.l @(r0,r13),r3
    c.r[2] += c.r[3];  // 060694B8 add r3,r2
    c.r[0] = 0x44u;  // 060694BA mov #68,r0
    m.st32(c.r[13] + 56, c.r[2]);  // 060694BC mov.l r2,@(56,r13)
    c.r[3] = m.ld32(c.r[0] + c.r[13]);  // 060694BE mov.l @(r0,r13),r3
    c.r[1] = m.ld32(c.r[13] + 60);  // 060694C0 mov.l @(60,r13),r1
    c.r[1] += c.r[3];  // 060694C2 add r3,r1
    m.st32(c.r[13] + 60, c.r[1]);  // 060694C4 mov.l r1,@(60,r13)
L_060694C6:
    c.r[15] += 8;  // 060694C6 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 060694C8 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060694CA lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060694CC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060694CE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060694D0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060694D2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s105(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0606932Cu: native_0606932C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
