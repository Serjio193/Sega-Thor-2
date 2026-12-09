#pragma once
/**
 * @file p157_set07_ops_47.hpp
 * @brief Guest operations for SET07 packet-47 entries (Master SH-2 AOT-verified).
 * Scope: Master SH-2 registers, PR/PC, and guest bus reads/writes;
 * no Saturn MMIO, SR, MAC.L, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_47.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DE180: open/init stream handle (R5==0 -> 0x060E0FB4 / 0x060DEF96;
/// else 0x060DE320, 0x060DE544, 0x060E0E8C, 0x060DE3B0).
template<class C, class M, class Call, class Poll>
inline void op_060DE180(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE180 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5]; // 060DE182 mov r5,r0
    c.r[15] -= 4u; // 060DE184 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DE186 add #-8,r15
    m.st32(c.r[15], c.r[5]); // 060DE188 mov.l r5,@r15
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE18A tst r0,r0
    if (c.t != 0u) { // 060DE18C bf 0x060DE1DE
        c.r[3] = m.ld32(P157_SET07_47_ADDR_STATE_060E75B8); // 060DE18E..060DE192
        c.r[0] = 0xA0u; // 060DE190 mov.w 0x060DE1C0,r0
        c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060DE194 mov.l @(r0,r3),r0
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE196 tst r0,r0
        if (c.t == 0u) { // 060DE198 bt 0x060DE1A6
            c.pr = P157_SET07_47_RET_060DE19E; // 060DE19A bsr 0x060DEF96 ; mov #-7,r4
            c.r[4] = 0xFFFFFFF9u;
            poll();
            call(c, c.pr, P157_SET07_47_TARGET_060DEF96);
            c.r[15] += 8u; // 060DE19E add #8,r15
            c.pr = m.ld32(c.r[15]); // 060DE1A0 lds.l @r15+,pr
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // 060DE1A2 rts ; mov.l @r15+,r14
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
        c.r[3] = P157_SET07_47_TARGET_060E0FB4; // 060DE1A6 mov.l 0x060DE1D0,r3
        const uint32_t target1 = c.r[3]; // 060DE1A8 jsr @r3 ; nop
        c.pr = P157_SET07_47_RET_060DE1AC;
        poll();
        call(c, c.pr, target1);
        c.r[4] = c.r[0]; // 060DE1AC mov r0,r4
        c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060DE1AE cmp/pz r4
        if (c.t == 0u) { // 060DE1B0 bt 0x060DE1D4
            c.pr = P157_SET07_47_RET_060DE1B6; // 060DE1B2 bsr 0x060DEF96 ; nop
            poll();
            call(c, c.pr, P157_SET07_47_TARGET_060DEF96);
            c.r[15] += 8u; // 060DE1B6 add #8,r15
            c.pr = m.ld32(c.r[15]); // 060DE1B8 lds.l @r15+,pr
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // 060DE1BA rts ; mov.l @r15+,r14
            c.r[15] += 4u;
            c.pc = c.pr;
            return;
        }
        c.r[0] = c.r[4]; // 060DE1D4 mov r4,r0
        c.r[15] += 8u; // 060DE1D6 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DE1D8 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DE1DA rts ; mov.l @r15+,r14
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }
    c.pr = P157_SET07_47_RET_060DE1E2; // 060DE1DE bsr 0x060DE320 ; nop
    poll();
    call(c, c.pr, P157_SET07_47_TARGET_060DE320);
    c.r[14] = c.r[0]; // 060DE1E2 mov r0,r14
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DE1E4 tst r14,r14
    if (c.t != 0u) { // 060DE1E6 bf 0x060DE1F8
        c.r[0] = m.ld32(P157_SET07_47_ADDR_STATE_060E75B8); // 060DE1E8..060DE1EC
        c.r[1] = 0xC0u; // 060DE1EA mov.w 0x060DE260,r1
        c.r[0] = m.ld32(c.r[0] + c.r[1]); // 060DE1EE mov.l @(r0,r1),r0
        c.r[15] += 8u; // 060DE1F0 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DE1F2 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DE1F4 rts ; mov.l @r15+,r14
        c.r[15] += 4u;
        c.pc = c.pr;
        return;
    }
    c.r[7] = 0u; // 060DE1F8 mov #0,r7
    c.r[6] = c.r[15] + 4u; // 060DE1FA mov r15,r6 ; 060DE1FE add #4,r6
    c.r[5] = c.r[7]; // 060DE1FC mov r7,r5
    c.pr = P157_SET07_47_RET_060DE204; // 060DE200 bsr 0x060DE544 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_47_TARGET_060DE544);
    c.r[6] = m.ld32(c.r[15] + 4u); // 060DE204 mov.l @(4,r15),r6
    c.r[5] = m.ld32(c.r[15]); // 060DE206 mov.l @r15,r5
    c.r[3] = P157_SET07_47_TARGET_060E0E8C; // 060DE208 mov.l 0x060DE268,r3
    const uint32_t target2 = c.r[3]; // 060DE20A jsr @r3 ; mov r14,r4
    c.pr = P157_SET07_47_RET_060DE20E;
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, target2);
    m.st32(c.r[15], c.r[0]); // 060DE20E mov.l r0,@r15
    c.pr = P157_SET07_47_RET_060DE214; // 060DE210 bsr 0x060DE3B0 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_47_TARGET_060DE3B0);
    c.r[0] = m.ld32(c.r[15]); // 060DE214 mov.l @r15,r0
    c.r[15] += 8u; // 060DE216 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DE218 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // 060DE21A rts ; mov.l @r15+,r14
    c.r[15] += 4u;
    c.pc = c.pr;
}

/// @brief Entry 0x060DE3CC: seek stream R4 to offset R5 with origin R6 (0=set, 1=cur, 2=end);
/// dispatches vtable (+12/+8) on stream entry and reports status via 0x060DEF96.
template<class C, class M, class Call, class Poll>
inline void op_060DE3CC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE3CC mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5]; // 060DE3CE mov r5,r14
    c.r[15] -= 4u; // 060DE3D0 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DE3D2 mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; // 060DE3D4 mov.l r11,@-r15
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; // 060DE3D6 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DE3D8 add #-8,r15
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DE3DA tst r4,r4
    c.r[12] = c.r[6]; // 060DE3DC bf/s 0x060DE3F4 ; mov r6,r12
    if (c.t != 0u) {
        c.pr = P157_SET07_47_RET_060DE3E4; // 060DE3E0 bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_47_TARGET_060DEF96);
    } else {
        c.r[13] = c.r[4] + 12u; // 060DE3F4 mov r4,r13 ; 060DE3FC add #12,r13
        c.r[7] = 0u; // 060DE3F6 mov #0,r7
        c.r[6] = c.r[15]; // 060DE3F8 mov r15,r6
        c.r[11] = m.ld32(P157_SET07_47_ADDR_STATE_060E75B8) + 4u; // 060DE3FA..060DE402
        c.r[5] = c.r[13]; // 060DE400 mov r13,r5
        c.r[3] = m.ld32(c.r[5] + 28u) << 4u; // 060DE404..060DE408
        c.r[11] += c.r[3]; // 060DE40A add r3,r11
        c.pr = P157_SET07_47_RET_060DE410; // 060DE40C bsr 0x060DE544 ; mov r7,r5
        c.r[5] = c.r[7];
        poll();
        call(c, c.pr, P157_SET07_47_TARGET_060DE544);
        bool valid_mode = true;
        c.r[0] = c.r[12]; // 060DE410 mov r12,r0
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060DE412 cmp/eq #1,r0
        if (c.t != 0u) { // 060DE414 bf 0x060DE420
            c.r[3] = m.ld32(c.r[11] + 12u); // 060DE416 mov.l @(12,r11),r3
            const uint32_t cur_fn = c.r[3]; // 060DE418 jsr @r3 ; mov r13,r4
            c.pr = P157_SET07_47_RET_060DE41C;
            c.r[4] = c.r[13];
            poll();
            call(c, c.pr, cur_fn);
            c.r[14] += c.r[0]; // 060DE41C bra 0x060DE438 ; add r0,r14
        } else {
            c.r[0] = c.r[12]; // 060DE420 mov r12,r0
            c.t = (c.r[0] == 2u) ? 1u : 0u; // 060DE422 cmp/eq #2,r0
            if (c.t != 0u) { // 060DE424 bf 0x060DE42C
                c.r[3] = m.ld32(c.r[15]); // 060DE426 mov.l @r15,r3
                c.r[14] += c.r[3]; // 060DE428 bra 0x060DE438 ; add r3,r14
            } else {
                c.t = (c.r[12] == 0u) ? 1u : 0u; // 060DE42C tst r12,r12
                if (c.t == 0u) { // 060DE42E bt 0x060DE438
                    c.pr = P157_SET07_47_RET_060DE434; // 060DE430 bsr 0x060DEF96 ; mov #-13,r4
                    c.r[4] = 0xFFFFFFF3u;
                    poll();
                    call(c, c.pr, P157_SET07_47_TARGET_060DEF96);
                    valid_mode = false;
                }
            }
        }
        if (valid_mode) {
            c.t = (static_cast<int32_t>(c.r[14]) >= 0) ? 1u : 0u; // 060DE438 cmp/pz r14
            if (c.t == 0u) { // 060DE43A bt 0x060DE444
                c.pr = P157_SET07_47_RET_060DE440; // 060DE43C bsr 0x060DEF96 ; mov #-12,r4
                c.r[4] = 0xFFFFFFF4u;
                poll();
                call(c, c.pr, P157_SET07_47_TARGET_060DEF96);
            } else {
                c.r[2] = m.ld32(c.r[15]); // 060DE444 mov.l @r15,r2
                c.t = (static_cast<int32_t>(c.r[14]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DE446 cmp/gt r2,r14
                if (c.t != 0u) { // 060DE448 bf 0x060DE452
                    c.pr = P157_SET07_47_RET_060DE44E; // 060DE44A bsr 0x060DEF96 ; mov #-12,r4
                    c.r[4] = 0xFFFFFFF4u;
                    poll();
                    call(c, c.pr, P157_SET07_47_TARGET_060DEF96);
                } else {
                    c.r[5] = c.r[14]; // 060DE452 mov r14,r5
                    c.r[2] = m.ld32(c.r[11] + 8u); // 060DE454 mov.l @(8,r11),r2
                    const uint32_t seek_fn = c.r[2]; // 060DE456 jsr @r2 ; mov r13,r4
                    c.pr = P157_SET07_47_RET_060DE45A;
                    c.r[4] = c.r[13];
                    poll();
                    call(c, c.pr, seek_fn);
                    m.st32(c.r[15] + 4u, c.r[0]); // 060DE45A mov.l r0,@(4,r15)
                    c.pr = P157_SET07_47_RET_060DE460; // 060DE45C bsr 0x060DEF96 ; mov #0,r4
                    c.r[4] = 0u;
                    poll();
                    call(c, c.pr, P157_SET07_47_TARGET_060DEF96);
                    c.r[0] = m.ld32(c.r[15] + 4u); // 060DE460 mov.l @(4,r15),r0
                }
            }
        }
    }
    c.r[15] += 8u; // 060DE462 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DE464 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); // 060DE466 mov.l @r15+,r11
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060DE468 mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DE46A mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DE46C rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E24FC: seek secondary stream R4 by R5 via 0x060E25E2, 0x060E2DA2,
/// 0x060E2598, 0x060E2D54, and 0x060E2DE6; maps return codes (-13/-9/0/other).
template<class C, class M, class Call, class Poll>
inline void op_060E24FC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E24FC mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060E24FE mov r4,r14
    c.r[15] -= 4u; // 060E2500 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[13] = c.r[14]; // 060E2502 mov r14,r13
    c.r[15] -= 4u; // 060E2504 mov.l r8,@-r15
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; // 060E2506 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E2508 add #-12,r15
    m.st32(c.r[15], c.r[5]); // 060E250A mov.l r5,@r15
    c.r[5] = 0u; // 060E250C mov #0,r5
    c.pr = P157_SET07_47_RET_060E2512; // 060E250E bsr 0x060E25E2 ; mov r5,r4
    c.r[4] = c.r[5];
    poll();
    call(c, c.pr, P157_SET07_47_TARGET_060E25E2);
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E2512 tst r0,r0
    if (c.t == 0u) { // 060E2514 bt 0x060E251A
        c.r[0] = 0xFFFFFFECu; // 060E2516 bra 0x060E2580 ; mov #-20,r0
    } else {
        c.r[4] = c.r[14]; // 060E251A mov r14,r4
        c.r[3] = P157_SET07_47_TARGET_060E2DA2; // 060E251C mov.l 0x060E258C,r3
        const uint32_t target1 = c.r[3]; // 060E251E jsr @r3 ; add #28,r4
        c.pr = P157_SET07_47_RET_060E2522;
        c.r[4] += 28u;
        poll();
        call(c, c.pr, target1);
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E2522 tst r0,r0
        if (c.t != 0u) { // 060E2524 bf 0x060E252A
            c.r[0] = 0xFFFFFFECu; // 060E2526 bra 0x060E2580 ; mov #-20,r0
        } else {
            c.r[3] = c.r[15] + 4u; // 060E252A mov r15,r3 ; 060E252E add #4,r3
            c.r[2] = 1u; // 060E252C mov #1,r2
            m.st32(c.r[3], c.r[2]); // 060E2530 mov.l r2,@r3
            c.r[3] = c.r[15] + 4u; // 060E2532 mov r15,r3 ; 060E2536 add #4,r3
            c.r[5] = m.ld32(c.r[15]); // 060E2534 mov.l @r15,r5
            c.r[8] = c.r[3] + 4u; // 060E2538 mov r3,r8 ; 060E253A add #4,r8
            c.pr = P157_SET07_47_RET_060E2540; // 060E253C bsr 0x060E2598 ; mov r13,r4
            c.r[4] = c.r[13];
            poll();
            call(c, c.pr, P157_SET07_47_TARGET_060E2598);
            c.r[2] = m.ld32(c.r[13] + 4u); // 060E2540 mov.l @(4,r13),r2
            c.r[5] = c.r[15] + 4u; // 060E2542 mov r15,r5 ; 060E2548 add #4,r5
            c.r[4] = c.r[14]; // 060E2544 mov r14,r4
            c.r[0] += c.r[2]; // 060E2546 add r2,r0
            m.st32(c.r[8], c.r[0]); // 060E254A mov.l r0,@r8
            c.r[3] = P157_SET07_47_TARGET_060E2D54; // 060E254C mov.l 0x060E2590,r3
            const uint32_t target2 = c.r[3]; // 060E254E jsr @r3 ; add #28,r4
            c.pr = P157_SET07_47_RET_060E2552;
            c.r[4] += 28u;
            poll();
            call(c, c.pr, target2);
            c.t = (c.r[0] == 0xFFFFFFF3u) ? 1u : 0u; // 060E2566 cmp/eq #-13,r0
            if (c.t != 0u) { // 060E2568 bt 0x060E255E
                poll();
                c.r[13] = 0xFFFFFFE9u; // 060E255E bra 0x060E2576 ; mov #-23,r13
            } else {
                c.t = (c.r[0] == 0xFFFFFFF7u) ? 1u : 0u; // 060E256A cmp/eq #-9,r0
                if (c.t != 0u) { // 060E256C bt 0x060E255A
                    poll();
                    c.r[13] = 0xFFFFFFECu; // 060E255A bra 0x060E2576 ; mov #-20,r13
                } else {
                    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E256E cmp/eq #0,r0
                    poll();
                    if (c.t != 0u) { // 060E2570 bt 0x060E2556
                        c.r[13] = 0u; // 060E2556 bra 0x060E2576 ; mov #0,r13
                    } else {
                        c.r[13] = 0xFFFFFFFFu; // 060E2562 bra 0x060E2576 ; mov #-1,r13
                    }
                }
            }
            c.r[4] = c.r[14]; // 060E2576 mov r14,r4
            c.r[3] = P157_SET07_47_TARGET_060E2DE6; // 060E2578 mov.l 0x060E2594,r3
            const uint32_t target3 = c.r[3]; // 060E257A jsr @r3 ; add #28,r4
            c.pr = P157_SET07_47_RET_060E257E;
            c.r[4] += 28u;
            poll();
            call(c, c.pr, target3);
            c.r[0] = c.r[13]; // 060E257E mov r13,r0
        }
    }
    c.r[15] += 12u; // 060E2580 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E2582 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]); // 060E2584 mov.l @r15+,r8
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E2586 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E2588 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E526C: send cmd=0x54 (u8 R4 at tx+4, u16 R5 at tx+2) via 0x060E0D8C / 0x060E0D9E(0)
/// and unpack rx[0]&0x00FFFFFF to *(u32*)R6 and rx[4..7] bytes to R6+4..R6+7; returns R0.
template<class C, class M, class Call, class Poll>
inline void op_060E526C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E526C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6]; // 060E526E mov r6,r14
    c.r[15] -= 4u; // 060E5270 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060E5272 add #-24,r15
    m.st32(c.r[15], c.r[4]); // 060E5274 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E5276 mov r15,r4
    m.st32(c.r[15] + 4u, c.r[5]); // 060E5278 mov.l r5,@(4,r15)
    c.r[3] = P157_SET07_47_TARGET_060E0D8C; // 060E527A mov.l 0x060E52E8,r3
    const uint32_t target1 = c.r[3]; // 060E527C jsr @r3 ; add #16,r4
    c.pr = P157_SET07_47_RET_060E5280;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15] + 16u; // 060E5280 mov r15,r2 ; 060E5288 add #16,r2
    c.r[3] = 0x54u; // 060E5282 mov #84,r3
    c.r[6] = c.r[15] + 8u; // 060E5284 mov r15,r6 ; 060E528A add #8,r6
    c.r[5] = c.r[15] + 16u; // 060E5286 mov r15,r5 ; 060E528C add #16,r5
    m.st8(c.r[2], c.r[3]); // 060E528E mov.b r3,@r2
    c.r[2] = c.r[15] + 16u; // 060E5290 mov r15,r2 ; 060E5294 add #16,r2
    c.r[3] = m.ld32(c.r[15] + 4u) & 0xFFFFu; // 060E5292 mov.l @(4,r15),r3 ; 060E5296 extu.w r3,r3
    c.r[0] = c.r[3]; // 060E5298 mov r3,r0
    c.r[3] = c.r[15] + 16u; // 060E529A mov r15,r3 ; 060E529E add #16,r3
    m.st16(c.r[2] + 2u, c.r[0]); // 060E529C mov.w r0,@(2,r2)
    c.r[2] = m.ld32(c.r[15]); // 060E52A0 mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E52A2 extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E52A4 mov.b r0,@(4,r3)
    c.r[3] = P157_SET07_47_TARGET_060E0D9E; // 060E52A6 mov.l 0x060E52EC,r3
    const uint32_t target2 = c.r[3]; // 060E52A8 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_47_RET_060E52AC;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E52AC mov r0,r4
    c.r[2] = c.r[15] + 8u; // 060E52AE mov r15,r2 ; 060E52B0 add #8,r2
    c.r[3] = m.ld32(c.r[2]); // 060E52B2 mov.l @r2,r3
    c.r[2] = 0x00FFFFFFu; // 060E52B4 mov.l 0x060E52F0,r2
    c.r[3] &= c.r[2]; // 060E52B6 and r2,r3
    m.st32(c.r[14], c.r[3]); // 060E52B8 mov.l r3,@r14
    c.r[2] = c.r[15] + 8u; // 060E52BA mov r15,r2 ; 060E52BC add #8,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 4u)))); // 060E52BE mov.b @(4,r2),r0
    c.r[3] = c.r[0]; // 060E52C0 mov r0,r3
    m.st8(c.r[14] + 4u, c.r[0]); // 060E52C2 mov.b r0,@(4,r14)
    c.r[3] = c.r[15] + 8u; // 060E52C4 mov r15,r3 ; 060E52C6 add #8,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 5u)))); // 060E52C8 mov.b @(5,r3),r0
    m.st8(c.r[14] + 5u, c.r[0]); // 060E52CC mov.b r0,@(5,r14)
    c.r[3] = c.r[15] + 8u; // 060E52CA mov r15,r3 ; 060E52CE add #8,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 6u)))); // 060E52D0 mov.b @(6,r3),r0
    m.st8(c.r[14] + 6u, c.r[0]); // 060E52D4 mov.b r0,@(6,r14)
    c.r[3] = c.r[15] + 8u; // 060E52D2 mov r15,r3 ; 060E52D6 add #8,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 7u)))); // 060E52D8 mov.b @(7,r3),r0
    m.st8(c.r[14] + 7u, c.r[0]); // 060E52DA mov.b r0,@(7,r14)
    c.r[0] = c.r[4]; // 060E52DC mov r4,r0
    c.r[15] += 24u; // 060E52DE add #24,r15
    c.pr = m.ld32(c.r[15]); // 060E52E0 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E52E2 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
