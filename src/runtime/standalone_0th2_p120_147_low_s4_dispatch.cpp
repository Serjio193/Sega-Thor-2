/// @file standalone_0th2_p120_147_low_s4_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch for P120..P147, shard 4.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x002E33A0.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_th2_low_000.cpp:1786; per-operation guest PCs and source order are retained.
inline void native_002E33A0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 002E33A0 mov.l r14,@-r15
    c.r[3] = 0x3u;  // 002E33A2 mov #3,r3
    c.r[2] = 0x06096523u;  // 002E33A4 mov.l 0x002E3414,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 002E33A6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 002E33A8 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 002E33AA mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 002E33AC mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 002E33AE mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 002E33B0 sts.l pr,@-r15
    c.r[15] -= 4;  // 002E33B2 add #-4,r15
    c.r[10] = 0x060886F3u;  // 002E33B4 mov.l 0x002E3418,r10
    m.st8(c.r[2], c.r[3]);  // 002E33B6 mov.b r3,@r2
    c.r[14] = 0x002FDF33u;  // 002E33B8 mov.l 0x002E33F4,r14
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 002E33BA mov.b @r10,r3
    c.pr = 0x002E33C0u; m.st8(c.r[14], c.r[3]); poll(); call(c, c.pr, 0x002E32F4u);   // 002E33BC bsr 0x002E32F4 ; mov.b r3,@r14
L_002E33C0:
    c.r[2] = 0x06096A30u;  // 002E33C0 mov.l 0x002E341C,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E33C2 mov.w @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E33C4 tst r0,r0
    if (!c.t) { poll(); goto L_002E33C0; }  // 002E33C6 bf 0x002E33C0
    goto L_002E3536;  // 002E33C8 bra 0x002E3536 ; nop
L_002E33CC:
    c.r[1] = 0x06096514u;  // 002E33CC mov.l 0x002E3420,r1
    c.r[2] = m.ld32(c.r[1]);  // 002E33CE mov.l @r1,r2
    m.st32(c.r[15], c.r[2]);  // 002E33D0 mov.l r2,@r15
    c.r[2] = 0x06096A2Eu;  // 002E33D2 mov.l 0x002E3424,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E33D4 mov.w @r2,r3
    c.t = c.r[3] == c.r[11];  // 002E33D6 cmp/eq r11,r3
    if (!c.t) { goto L_002E33DE; }  // 002E33D8 bf 0x002E33DE
    goto L_002E3558;  // 002E33DA bra 0x002E3558 ; nop
L_002E33DE:
    c.r[13] = 0x06014CA2u;  // 002E33DE mov.l 0x002E3428,r13
    c.r[3] = 0x06096A30u;  // 002E33E0 mov.l 0x002E341C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E33E2 mov.w @r3,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 002E33E4 tst #16,r0
    if (c.t) { goto L_002E342C; }  // 002E33E6 bt 0x002E342C
    c.r[7] = 0x40u;  // 002E33E8 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E33EA mov #127,r6
    c.r[5] = 0x20u;  // 002E33EC mov #32,r5
    c.r[4] = 0x64u; goto L_002E349E;  // 002E33EE bra 0x002E349E ; mov #100,r4
L_002E342C:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E342C mov.w @r3,r1
    c.r[2] = 0x160u;  // 002E342E mov.w 0x002E34E8,r2
    c.t = (c.r[1] & c.r[2]) == 0;  // 002E3430 tst r2,r1
    if (c.t) { goto L_002E3470; }  // 002E3432 bt 0x002E3470
    c.pr = 0x002E3438u; poll(); call(c, c.pr, 0x002E3360u);   // 002E3434 bsr 0x002E3360 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E3438 tst r0,r0
    if (!c.t) { goto L_002E344A; }  // 002E343A bf 0x002E344A
    c.r[7] = 0x40u;  // 002E343C mov #64,r7
    c.r[6] = 0x7Fu;  // 002E343E mov #127,r6
    c.r[5] = 0x20u;  // 002E3440 mov #32,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E3446u; c.r[4] = c.r[5]; poll(); call(c, c.pr, x); }  // 002E3442 jsr @r13 ; mov r5,r4
    goto L_002E3536;  // 002E3446 bra 0x002E3536 ; nop
L_002E344A:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 002E344A mov.b @r10,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E344C mov.b @r14,r2
    c.t = c.r[3] == c.r[2];  // 002E344E cmp/eq r2,r3
    if (c.t) { goto L_002E353E; }  // 002E3450 bt 0x002E353E
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E3452 mov.b @r14,r2
    c.r[3] = 0x0600A7F0u;  // 002E3454 mov.l 0x002E34F0,r3
    m.st8(c.r[10], c.r[2]);  // 002E3456 mov.b r2,@r10
    { const uint32_t x = c.r[3]; c.pr = 0x002E345Cu; c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[10]); poll(); call(c, c.pr, x); }  // 002E3458 jsr @r3 ; mov.b @r10,r4
    c.r[3] = 0x06088B05u;  // 002E345C mov.l 0x002E34F4,r3
    c.r[7] = 0x40u;  // 002E345E mov #64,r7
    c.r[2] = 0x0u;  // 002E3460 mov #0,r2
    c.r[6] = 0x7Fu;  // 002E3462 mov #127,r6
    m.st8(c.r[3], c.r[2]);  // 002E3464 mov.b r2,@r3
    c.r[5] = 0x20u;  // 002E3466 mov #32,r5
    { const uint32_t x = c.r[13]; c.pr = 0x002E346Cu; c.r[4] = 0x4Cu; poll(); call(c, c.pr, x); }  // 002E3468 jsr @r13 ; mov #76,r4
    goto L_002E353E;  // 002E346C bra 0x002E353E ; nop
L_002E3470:
    c.r[4] = 0x1400u;  // 002E3470 mov.w 0x002E34EA,r4
    c.r[1] = 0x06096A2Eu;  // 002E3472 mov.l 0x002E34F8,r1
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 002E3474 mov.w @r1,r2
    c.t = c.r[2] == c.r[4];  // 002E3476 cmp/eq r4,r2
    if (!c.t) { goto L_002E34A6; }  // 002E3478 bf 0x002E34A6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E347A mov.w @r3,r0
    c.t = (c.r[0] & c.r[4]) == 0;  // 002E347C tst r4,r0
    if (c.t) { goto L_002E34A6; }  // 002E347E bt 0x002E34A6
    c.r[2] = 0x06088E28u;  // 002E3480 mov.l 0x002E34FC,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E3482 mov.w @r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 002E3484 tst r3,r3
    if (!c.t) { goto L_002E3492; }  // 002E3486 bf 0x002E3492
    c.r[3] = 0x06009B90u;  // 002E3488 mov.l 0x002E3500,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E348Eu; poll(); call(c, c.pr, x); }  // 002E348A jsr @r3 ; nop
    goto L_002E3496;  // 002E348E bra 0x002E3496 ; nop
L_002E3492:
    c.r[0] = 0x060917B9u;  // 002E3492 mov.l 0x002E3504,r0
    m.st8(c.r[0], c.r[12]);  // 002E3494 mov.b r12,@r0
L_002E3496:
    c.r[7] = 0x40u;  // 002E3496 mov #64,r7
    c.r[6] = 0x7Fu;  // 002E3498 mov #127,r6
    c.r[5] = 0x20u;  // 002E349A mov #32,r5
    c.r[4] = 0x20u;  // 002E349C mov #32,r4
L_002E349E:
    { const uint32_t x = c.r[13]; c.pr = 0x002E34A2u; poll(); call(c, c.pr, x); }  // 002E349E jsr @r13 ; nop
    goto L_002E353E;  // 002E34A2 bra 0x002E353E ; nop
L_002E34A6:
    c.r[3] = 0x06096A30u;  // 002E34A6 mov.l 0x002E3508,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E34A8 mov.w @r3,r0
    c.t = (c.r[0] & 0xAu) == 0;  // 002E34AA tst #10,r0
    if (c.t) { goto L_002E34D8; }  // 002E34AC bt 0x002E34D8
L_002E34AE:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E34AE mov.b @r14,r0
    c.t = c.r[0] == 0x3u;  // 002E34B0 cmp/eq #3,r0
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_002E34BA; } }  // 002E34B2 bf/s 0x002E34BA ; mov r0,r4
    c.r[3] = 0x0u; goto L_002E34BE;  // 002E34B6 bra 0x002E34BE ; mov #0,r3
L_002E34BA:
    c.r[3] = c.r[4];  // 002E34BA mov r4,r3
    c.r[3] += 1;  // 002E34BC add #1,r3
L_002E34BE:
    c.pr = 0x002E34C2u; m.st8(c.r[14], c.r[3]); poll(); call(c, c.pr, 0x002E3360u);   // 002E34BE bsr 0x002E3360 ; mov.b r3,@r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E34C2 tst r0,r0
    if (c.t) { poll(); goto L_002E34AE; }  // 002E34C4 bt 0x002E34AE
    c.pr = 0x002E34CAu; poll(); call(c, c.pr, 0x002E32F4u);   // 002E34C6 bsr 0x002E32F4 ; nop
    c.r[7] = 0x40u;  // 002E34CA mov #64,r7
    c.r[4] = 0x84u;  // 002E34CC mov.w 0x002E34EC,r4
    c.r[6] = 0x7Fu;  // 002E34CE mov #127,r6
    { const uint32_t x = c.r[13]; c.pr = 0x002E34D4u; c.r[5] = 0x20u; poll(); call(c, c.pr, x); }  // 002E34D0 jsr @r13 ; mov #32,r5
    goto L_002E3526;  // 002E34D4 bra 0x002E3526 ; nop
L_002E34D8:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E34D8 mov.w @r3,r0
    c.t = (c.r[0] & 0x5u) == 0;  // 002E34DA tst #5,r0
    if (c.t) { goto L_002E3526; }  // 002E34DC bt 0x002E3526
L_002E34DE:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[14]);  // 002E34DE mov.b @r14,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 002E34E0 tst r4,r4
    if (!c.t) { goto L_002E350C; }  // 002E34E2 bf 0x002E350C
    c.r[3] = 0x3u; goto L_002E3510;  // 002E34E4 bra 0x002E3510 ; mov #3,r3
L_002E350C:
    c.r[3] = c.r[4];  // 002E350C mov r4,r3
    c.r[3] -= 1;  // 002E350E add #-1,r3
L_002E3510:
    c.pr = 0x002E3514u; m.st8(c.r[14], c.r[3]); poll(); call(c, c.pr, 0x002E3360u);   // 002E3510 bsr 0x002E3360 ; mov.b r3,@r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E3514 tst r0,r0
    if (c.t) { poll(); goto L_002E34DE; }  // 002E3516 bt 0x002E34DE
    c.pr = 0x002E351Cu; poll(); call(c, c.pr, 0x002E32F4u);   // 002E3518 bsr 0x002E32F4 ; nop
    c.r[4] = 0x84u;  // 002E351C mov.w 0x002E360E,r4
    c.r[7] = 0x40u;  // 002E351E mov #64,r7
    c.r[6] = 0x7Fu;  // 002E3520 mov #127,r6
    { const uint32_t x = c.r[13]; c.pr = 0x002E3526u; c.r[5] = 0x20u; poll(); call(c, c.pr, x); }  // 002E3522 jsr @r13 ; mov #32,r5
L_002E3526:
    c.r[3] = 0x06014D08u;  // 002E3526 mov.l 0x002E3614,r3
    { const uint32_t x = c.r[3]; c.pr = 0x002E352Cu; c.r[4] = 0x1u; poll(); call(c, c.pr, x); }  // 002E3528 jsr @r3 ; mov #1,r4
L_002E352C:
    c.r[1] = 0x06096514u;  // 002E352C mov.l 0x002E3618,r1
    c.r[3] = m.ld32(c.r[1]);  // 002E352E mov.l @r1,r3
    c.r[2] = m.ld32(c.r[15]);  // 002E3530 mov.l @r15,r2
    c.t = c.r[2] == c.r[3];  // 002E3532 cmp/eq r3,r2
    if (c.t) { poll(); goto L_002E352C; }  // 002E3534 bt 0x002E352C
L_002E3536:
    c.r[9] = 0x06088B07u;  // 002E3536 mov.l 0x002E361C,r9
    c.r[11] = 0xF0u;  // 002E3538 mov.w 0x002E3610,r11
    c.r[12] = 0x1u; poll(); goto L_002E33CC;  // 002E353A bra 0x002E33CC ; mov #1,r12
L_002E353E:
    c.r[7] = 0x26u;  // 002E353E mov #38,r7
    c.r[3] = 0x06004ECAu;  // 002E3540 mov.l 0x002E3620,r3
    c.r[6] = 0xCu;  // 002E3542 mov #12,r6
    c.r[5] = 0x67u;  // 002E3544 mov #103,r5
    c.r[4] = c.r[7];  // 002E3546 mov r7,r4
    { const uint32_t x = c.r[3]; c.pr = 0x002E354Cu; c.r[4] += 102; poll(); call(c, c.pr, x); }  // 002E3548 jsr @r3 ; add #102,r4
    goto L_002E355C;  // 002E354C bra 0x002E355C ; nop
L_002E3550:
    c.r[2] = 0x06096A2Eu;  // 002E3550 mov.l 0x002E3624,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 002E3552 mov.w @r2,r3
    c.t = c.r[3] == c.r[11];  // 002E3554 cmp/eq r11,r3
    if (!c.t) { goto L_002E355C; }  // 002E3556 bf 0x002E355C
L_002E3558:
    m.st8(c.r[9], c.r[12]); goto L_002E3564;  // 002E3558 bra 0x002E3564 ; mov.b r12,@r9
L_002E355C:
    c.r[3] = 0x06096A2Eu;  // 002E355C mov.l 0x002E3624,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 002E355E mov.w @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 002E3560 tst r0,r0
    if (!c.t) { poll(); goto L_002E3550; }  // 002E3562 bf 0x002E3550
L_002E3564:
    c.r[3] = 0x06096523u;  // 002E3564 mov.l 0x002E3628,r3
    c.r[2] = 0x2u;  // 002E3566 mov #2,r2
    m.st8(c.r[3], c.r[2]);  // 002E3568 mov.b r2,@r3
    c.r[15] += 4;  // 002E356A add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 002E356C lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E356E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E3570 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E3572 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E3574 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 002E3576 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E3578 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_low_s4(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x002E33A0u: native_002E33A0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
