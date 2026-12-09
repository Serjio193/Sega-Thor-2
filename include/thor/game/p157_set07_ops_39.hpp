#pragma once
/**
 * @file p157_set07_ops_39.hpp
 * @brief Guest operations for SET07 packet-39 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_39.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DEE68: loop i=0..*(R4+4)-1 calling 0x060E0F7E/0x060E0F92(i, *(R4+8));
/// return i+1 on first odd result (bit 0 set), count+1 if exhausted, or 0 if count < 0.
template<class C, class M, class Call, class Poll>
inline void op_060DEE68(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEE68 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DEE6A mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DEE6C mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; // 060DEE6E mov.l r11,@-r15
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; // 060DEE70 mov.l r10,@-r15
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; // 060DEE72 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[10] = P157_SET07_39_TARGET_060E0F92; // 060DEE74 mov.l 0x060DEEE4,r10
    c.r[11] = P157_SET07_39_TARGET_060E0F7E; // 060DEE76 mov.l 0x060DEEE8,r11
    c.r[12] = 1u; // 060DEE78 mov #1,r12
    c.r[13] = c.r[4]; // 060DEE7A mov r4,r13
    c.r[14] = 0u; // 060DEE7C bra 0x060DEEA8 ; mov #0,r14
    for (;;) {
        c.r[2] = m.ld32(c.r[13] + 4u); // 060DEEA8 mov.l @(4,r13),r2
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DEEAA cmp/ge r2,r14
        if (c.t != 0u) { // 060DEEAC bf 0x060DEE80
            break;
        }
        poll();
        c.r[0] = m.ld32(c.r[13]); // 060DEE80 mov.l @r13,r0
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DEE82 tst r0,r0
        if (c.t != 0u) { // 060DEE84 bf 0x060DEE90
            c.r[5] = m.ld32(c.r[13] + 8u); // 060DEE86 mov.l @(8,r13),r5
            const uint32_t target = c.r[11]; // 060DEE88 jsr @r11 ; mov r14,r4
            c.pr = P157_SET07_39_RET_060DEE8C;
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, target);
            // 060DEE8C bra 0x060DEE96 ; nop
        } else {
            c.r[5] = m.ld32(c.r[13] + 8u); // 060DEE90 mov.l @(8,r13),r5
            const uint32_t target = c.r[10]; // 060DEE92 jsr @r10 ; mov r14,r4
            c.pr = P157_SET07_39_RET_060DEE96;
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, target);
        }
        c.r[4] = c.r[0]; // 060DEE96 mov r0,r4
        c.r[4] &= c.r[12]; // 060DEE98 and r12,r4
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DEE9A tst r4,r4
        if (c.t == 0u) { // 060DEE9C bt 0x060DEEA6
            c.t = (c.r[12] == 0u) ? 1u : 0u; // 060DEE9E tst r12,r12
            if (c.t == 0u) { // 060DEEA0 bt 0x060DEEA6
                break; // 060DEEA2 bra 0x060DEEAE ; nop
            }
        }
        c.r[14] += 1u; // 060DEEA6 add #1,r14
    }
    c.r[2] = m.ld32(c.r[13] + 4u); // 060DEEAE mov.l @(4,r13),r2
    c.t = (static_cast<int32_t>(c.r[14]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DEEB0 cmp/gt r2,r14
    if (c.t != 0u) { // 060DEEB2 bf 0x060DEEB8
        c.r[0] = 0u; // 060DEEB4 bra 0x060DEEBC ; mov #0,r0
    } else {
        c.r[0] = c.r[14]; // 060DEEB8 mov r14,r0
        c.r[0] += 1u; // 060DEEBA add #1,r0
    }
    c.pr = m.ld32(c.r[15]); // 060DEEBC lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); // 060DEEBE mov.l @r15+,r10
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); // 060DEEC0 mov.l @r15+,r11
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060DEEC2 mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DEEC4 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEEC6 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E0E8C: if R4!=0 validate via 0x060DE5A8 and 0x060DE8DE, then dispatch
/// 0x060E1030 (*R5==0) or 0x060E109E (*R5!=0) with R4=saved_R4, R5=*(R5+8), R6=*(R5+4).
template<class C, class M, class Call, class Poll>
inline void op_060E0E8C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E0E8C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060E0E8E mov r4,r14
    c.r[15] -= 4u; // 060E0E90 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060E0E92 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E0E94 add #-8,r15
    m.st32(c.r[15] + 4u, c.r[6]); // 060E0E96 mov.l r6,@(4,r15)
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060E0E98 tst r14,r14
    c.r[13] = c.r[5]; // 060E0E9A bt/s 0x060E0ECC ; mov r5,r13
    bool skip_validate = (c.t != 0u);
    if (!skip_validate) {
        c.r[3] = c.r[15]; // 060E0E9E mov r15,r3
        c.r[7] = 0u; // 060E0EA0 mov #0,r7
        c.r[15] -= 4u; // 060E0EA2 mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[6] = c.r[7]; // 060E0EA4 mov r7,r6
        c.r[5] = c.r[7]; // 060E0EA6 mov r7,r5
        c.r[3] = P157_SET07_39_TARGET_060DE5A8; // 060E0EA8 mov.l 0x060E0EF4,r3
        const uint32_t target1 = c.r[3]; // 060E0EAA jsr @r3 ; mov r14,r4
        c.pr = P157_SET07_39_RET_060E0EAE;
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, target1);
        c.r[15] += 4u; // 060E0EAE add #4,r15
        c.r[0] = m.ld32(c.r[15]); // 060E0EB0 mov.l @r15,r0
        c.t = ((c.r[0] & 0x80u) == 0u) ? 1u : 0u; // 060E0EB2 tst #128,r0
        if (c.t != 0u) { // 060E0EB4 bf 0x060E0EBA
            c.r[0] = 0xFFFFFFFAu; // 060E0EB6 bra 0x060E0EE8 ; mov #-6,r0
            c.r[15] += 8u; // 060E0EE8 add #8,r15
            c.pr = m.ld32(c.r[15]); // 060E0EEA lds.l @r15+,pr
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]); // 060E0EEC mov.l @r15+,r13
            c.r[15] += 4u;
            const uint32_t ret = c.pr; // 060E0EEE rts ; mov.l @r15+,r14
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = ret;
            return;
        }
        c.r[5] = m.ld32(c.r[15] + 4u); // 060E0EBA mov.l @(4,r15),r5
        c.r[3] = P157_SET07_39_TARGET_060DE8DE; // 060E0EBC mov.l 0x060E0EF8,r3
        const uint32_t target2 = c.r[3]; // 060E0EBE jsr @r3 ; mov r14,r4
        c.pr = P157_SET07_39_RET_060E0EC2;
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, target2);
        c.r[4] = c.r[0]; // 060E0EC2 mov r0,r4
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E0EC4 tst r4,r4
        if (c.t == 0u) { // 060E0EC6 bt 0x060E0ECC
            c.r[0] = c.r[4]; // 060E0EC8 bra 0x060E0EE8 ; mov r4,r0
            c.r[15] += 8u; // 060E0EE8 add #8,r15
            c.pr = m.ld32(c.r[15]); // 060E0EEA lds.l @r15+,pr
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]); // 060E0EEC mov.l @r15+,r13
            c.r[15] += 4u;
            const uint32_t ret = c.pr; // 060E0EEE rts ; mov.l @r15+,r14
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = ret;
            return;
        }
    }
    c.r[0] = m.ld32(c.r[13]); // 060E0ECC mov.l @r13,r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E0ECE tst r0,r0
    if (c.t != 0u) { // 060E0ED0 bf 0x060E0EDE
        c.r[6] = m.ld32(c.r[13] + 4u); // 060E0ED2 mov.l @(4,r13),r6
        c.r[5] = m.ld32(c.r[13] + 8u); // 060E0ED4 mov.l @(8,r13),r5
        c.pr = P157_SET07_39_RET_060E0EDA; // 060E0ED6 bsr 0x060E1030 ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_39_TARGET_060E1030);
        // 060E0EDA bra 0x060E0EE6 ; nop
    } else {
        c.r[6] = m.ld32(c.r[13] + 4u); // 060E0EDE mov.l @(4,r13),r6
        c.r[5] = m.ld32(c.r[13] + 8u); // 060E0EE0 mov.l @(8,r13),r5
        c.pr = P157_SET07_39_RET_060E0EE6; // 060E0EE2 bsr 0x060E109E ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_39_TARGET_060E109E);
    }
    c.r[4] = c.r[0]; // 060E0EE6 mov r0,r4
    c.r[15] += 8u; // 060E0EE8 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E0EEA lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E0EEC mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E0EEE rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E335E: check *(*0x060E763C+56)==R5 (-9), 0x060E3548 bit 5 (-13), byte@buf&0xF==7 (-14),
/// then call 0x060DDE60(0xFFEB) and 0x060E58D8(saved_R4), set *0x060E7640=1, and return 0.
template<class C, class M, class Call, class Poll>
inline void op_060E335E(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E335E sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // 060E3360 add #-16,r15
    m.st32(c.r[15], c.r[4]); // 060E3362 mov.l r4,@r15
    c.r[3] = P157_SET07_39_ADDR_CTX_060E763C; // 060E3364 mov.l 0x060E33A4,r3
    c.r[3] = m.ld32(c.r[3]); // 060E3366 mov.l @r3,r3
    c.r[2] = m.ld32(c.r[3] + 56u); // 060E3368 mov.l @(56,r3),r2
    c.t = (c.r[2] == c.r[5]) ? 1u : 0u; // 060E336A cmp/eq r5,r2
    if (c.t == 0u) { // 060E336C bt 0x060E3376
        c.r[15] += 16u; // 060E336E add #16,r15
        c.pr = m.ld32(c.r[15]); // 060E3370 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E3372 rts ; mov #-9,r0
        c.r[0] = 0xFFFFFFF7u;
        c.pc = ret;
        return;
    }
    c.r[4] = c.r[15]; // 060E3376 mov r15,r4
    c.pr = P157_SET07_39_RET_060E337C; // 060E3378 bsr 0x060E3548 ; add #4,r4
    c.r[4] += 4u;
    poll();
    call(c, c.pr, P157_SET07_39_TARGET_060E3548);
    c.r[4] = c.r[0]; // 060E337C mov r0,r4
    c.r[0] = c.r[4] & 0xFFFFu; // 060E337E extu.w r4,r0
    c.t = ((c.r[0] & 0x20u) == 0u) ? 1u : 0u; // 060E3380 tst #32,r0
    if (c.t == 0u) { // 060E3382 bt 0x060E338C
        c.r[15] += 16u; // 060E3384 add #16,r15
        c.pr = m.ld32(c.r[15]); // 060E3386 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E3388 rts ; mov #-13,r0
        c.r[0] = 0xFFFFFFF3u;
        c.pc = ret;
        return;
    }
    c.r[0] = c.r[15]; // 060E338C mov r15,r0
    c.r[0] += 4u; // 060E338E add #4,r0
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0])))); // 060E3390 mov.b @r0,r0
    c.r[0] &= 0xFFu; // 060E3392 extu.b r0,r0
    c.r[0] &= 0xFu; // 060E3394 and #15,r0
    c.t = (c.r[0] == 7u) ? 1u : 0u; // 060E3396 cmp/eq #7,r0
    if (c.t != 0u) { // 060E3398 bf 0x060E33A8
        c.r[15] += 16u; // 060E339A add #16,r15
        c.pr = m.ld32(c.r[15]); // 060E339C lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E339E rts ; mov #-14,r0
        c.r[0] = 0xFFFFFFF2u;
        c.pc = ret;
        return;
    }
    c.r[4] = 0xFFEBu; // 060E33A8 mov.l 0x060E3420,r4
    c.r[3] = P157_SET07_39_TARGET_060DDE60; // 060E33AA mov.l 0x060E3424,r3
    const uint32_t target1 = c.r[3]; // 060E33AC jsr @r3 ; nop
    c.pr = P157_SET07_39_RET_060E33B0;
    poll();
    call(c, c.pr, target1);
    c.r[3] = P157_SET07_39_TARGET_060E58D8; // 060E33B0 mov.l 0x060E3428,r3
    const uint32_t target2 = c.r[3]; // 060E33B2 jsr @r3 ; mov.l @r15,r4
    c.pr = P157_SET07_39_RET_060E33B6;
    c.r[4] = m.ld32(c.r[15]);
    poll();
    call(c, c.pr, target2);
    c.r[2] = 1u; // 060E33B6 mov #1,r2
    c.r[3] = P157_SET07_39_ADDR_FLAG_060E7640; // 060E33B8 mov.l 0x060E342C,r3
    m.st32(c.r[3], c.r[2]); // 060E33BA mov.l r2,@r3
    c.r[0] = 0u; // 060E33BC mov #0,r0
    c.r[15] += 16u; // 060E33BE add #16,r15
    c.pr = m.ld32(c.r[15]); // 060E33C0 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E33C2 rts ; nop
}

/// @brief Entry 0x060E5C4C: build packet (cmd=0x46, +1=R5[7:0], +2=R6[7:0], +3=R7[7:0], +4=R4[7:0]) via 0x060E0DA2(0x40).
template<class C, class M, class Call, class Poll>
inline void op_060E5C4C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5C4C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060E5C4E add #-24,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E5C50 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E5C52 mov r15,r4
    m.st32(c.r[15] + 12u, c.r[5]); // 060E5C54 mov.l r5,@(12,r15)
    m.st32(c.r[15], c.r[6]); // 060E5C56 mov.l r6,@r15
    m.st32(c.r[15] + 8u, c.r[7]); // 060E5C58 mov.l r7,@(8,r15)
    c.r[3] = P157_SET07_39_TARGET_060E0D8C; // 060E5C5A mov.l 0x060E5CA4,r3
    const uint32_t target1 = c.r[3]; // 060E5C5C jsr @r3 ; add #16,r4
    c.pr = P157_SET07_39_RET_060E5C60;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5C60 mov r15,r2
    c.r[3] = 0x46u; // 060E5C62 mov #70,r3
    c.r[5] = c.r[15]; // 060E5C64 mov r15,r5
    c.r[2] += 16u; // 060E5C66 add #16,r2
    c.r[5] += 16u; // 060E5C68 add #16,r5
    m.st8(c.r[2], c.r[3]); // 060E5C6A mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5C6C mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 12u); // 060E5C6E mov.l @(12,r15),r3
    c.r[2] += 16u; // 060E5C70 add #16,r2
    c.r[3] &= 0xFFu; // 060E5C72 extu.b r3,r3
    c.r[0] = c.r[3]; // 060E5C74 mov r3,r0
    c.r[3] = c.r[15]; // 060E5C76 mov r15,r3
    m.st8(c.r[2] + 1u, c.r[0]); // 060E5C78 mov.b r0,@(1,r2)
    c.r[3] += 16u; // 060E5C7A add #16,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5C7C mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E5C7E extu.b r2,r0
    m.st8(c.r[3] + 2u, c.r[0]); // 060E5C80 mov.b r0,@(2,r3)
    c.r[3] = c.r[15]; // 060E5C82 mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 8u); // 060E5C84 mov.l @(8,r15),r2
    c.r[3] += 16u; // 060E5C86 add #16,r3
    c.r[0] = c.r[2] & 0xFFu; // 060E5C88 extu.b r2,r0
    m.st8(c.r[3] + 3u, c.r[0]); // 060E5C8A mov.b r0,@(3,r3)
    c.r[3] = c.r[15]; // 060E5C8C mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E5C8E mov.l @(4,r15),r2
    c.r[3] += 16u; // 060E5C90 add #16,r3
    c.r[0] = c.r[2] & 0xFFu; // 060E5C92 extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5C94 mov.b r0,@(4,r3)
    c.r[3] = P157_SET07_39_TARGET_060E0DA2; // 060E5C96 mov.l 0x060E5CA8,r3
    const uint32_t target2 = c.r[3]; // 060E5C98 jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_39_RET_060E5C9C;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 24u; // 060E5C9C add #24,r15
    c.pr = m.ld32(c.r[15]); // 060E5C9E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5CA0 rts ; nop
}

/// @brief Entry 0x060E5CAC: build packet (cmd=0x47, +4=R4[7:0]) via 0x060E0D9E(0, req, resp),
/// then store uint8_t(resp[2]) at *R5 and uint8_t(resp[3]) at *R6, returning R0 from 0x060E0D9E.
template<class C, class M, class Call, class Poll>
inline void op_060E5CAC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5CAC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 28u; // 060E5CAE add #-28,r15
    m.st32(c.r[15] + 8u, c.r[4]); // 060E5CB0 mov.l r4,@(8,r15)
    c.r[4] = c.r[15]; // 060E5CB2 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E5CB4 mov.l r5,@r15
    m.st32(c.r[15] + 4u, c.r[6]); // 060E5CB6 mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_39_TARGET_060E0D8C; // 060E5CB8 mov.l 0x060E5D44,r3
    const uint32_t target1 = c.r[3]; // 060E5CBA jsr @r3 ; add #20,r4
    c.pr = P157_SET07_39_RET_060E5CBE;
    c.r[4] += 20u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5CBE mov r15,r2
    c.r[3] = 0x47u; // 060E5CC0 mov #71,r3
    c.r[6] = c.r[15]; // 060E5CC2 mov r15,r6
    c.r[5] = c.r[15]; // 060E5CC4 mov r15,r5
    c.r[2] += 20u; // 060E5CC6 add #20,r2
    c.r[6] += 12u; // 060E5CC8 add #12,r6
    c.r[5] += 20u; // 060E5CCA add #20,r5
    m.st8(c.r[2], c.r[3]); // 060E5CCC mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5CCE mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E5CD0 mov.l @(8,r15),r3
    c.r[2] += 20u; // 060E5CD2 add #20,r2
    c.r[0] = c.r[3] & 0xFFu; // 060E5CD4 extu.b r3,r0
    m.st8(c.r[2] + 4u, c.r[0]); // 060E5CD6 mov.b r0,@(4,r2)
    c.r[3] = P157_SET07_39_TARGET_060E0D9E; // 060E5CD8 mov.l 0x060E5D48,r3
    const uint32_t target2 = c.r[3]; // 060E5CDA jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_39_RET_060E5CDE;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E5CDE mov r0,r4
    c.r[2] = m.ld32(c.r[15]); // 060E5CE0 mov.l @r15,r2
    c.r[3] = c.r[15]; // 060E5CE2 mov r15,r3
    c.r[3] += 12u; // 060E5CE4 add #12,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 2u)))); // 060E5CE6 mov.b @(2,r3),r0
    c.r[1] = c.r[0]; // 060E5CE8 mov r0,r1
    c.r[1] &= 0xFFu; // 060E5CEA extu.b r1,r1
    m.st32(c.r[2], c.r[1]); // 060E5CEC mov.l r1,@r2
    c.r[2] = c.r[15]; // 060E5CEE mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E5CF0 mov.l @(4,r15),r3
    c.r[2] += 12u; // 060E5CF2 add #12,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 3u)))); // 060E5CF4 mov.b @(3,r2),r0
    c.r[1] = c.r[0]; // 060E5CF6 mov r0,r1
    c.r[1] &= 0xFFu; // 060E5CF8 extu.b r1,r1
    m.st32(c.r[3], c.r[1]); // 060E5CFA mov.l r1,@r3
    c.r[15] += 28u; // 060E5CFC add #28,r15
    c.pr = m.ld32(c.r[15]); // 060E5CFE lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5D00 rts ; mov r4,r0
    c.r[0] = c.r[4];
    c.pc = ret;
}

} // namespace thor::game::set07
