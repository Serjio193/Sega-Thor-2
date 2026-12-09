#pragma once
/**
 * @file p157_set07_ops_30.hpp
 * @brief Guest operations for SET07 packet-30 entries (Master SH-2 AOT-verified).
 * Scope: guest register, stack, branch, loop, call, and tail-call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here
 * (callees that touch MMIO or SR remain on authoritative fallback).
 */
#include <cstdint>
#include "thor/game/p157_set07_30.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060D8E10: format signed 16-bit R4 via 0x060D8C20 and tail-jump to 0x060D8E58.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060D8E10(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060D8E10 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060D8E12 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060D8E14 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060D8E16 add #-8,r15
    c.r[3] = P157_SET07_30_ADDR_060EBA1C; // 060D8E18 mov.l 0x060D8F34,r3
    m.st16(c.r[15], c.r[4]); // 060D8E1A mov.w r4,@r15
    m.st32(c.r[15] + 4u, c.r[3]); // 060D8E1C mov.l r3,@(4,r15)
    c.r[4] = P157_SET07_30_ADDR_060EBA20; // 060D8E1E mov.l 0x060D8F38,r4
    c.r[14] = P157_SET07_30_MASK_U16; // 060D8E20 mov.l 0x060D8F3C,r14
    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15])))); // 060D8E22 mov.w @r15,r13
    c.t = (static_cast<int32_t>(c.r[13]) > 0) ? 1u : 0u; // 060D8E24 cmp/pl r13
    if (c.t != 0u) { // 060D8E26 bf 0x060D8E3E
        c.r[2] = 0u; // 060D8E28 mov #0,r2
        c.r[7] = 7u; // 060D8E2A mov #7,r7
        c.r[15] -= 4u; // 060D8E2C mov.l r2,@-r15
        m.st32(c.r[15], c.r[2]);
        c.r[6] = c.r[14]; // 060D8E2E mov r14,r6
        c.r[4] = m.ld32(c.r[15] + 8u); // 060D8E30 mov.l @(8,r15),r4
        c.pr = P157_SET07_30_RET_060D8E36; // 060D8E32 bsr 0x060D8C20 ; mov r14,r5
        c.r[5] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_30_TARGET_060D8C20);
        c.r[15] += 4u; // 060D8E36 add #4,r15
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15])))); // 060D8E38 mov.w @r15,r4
    } else { // 060D8E3E
        c.r[3] = 0u; // 060D8E3E mov #0,r3
        c.r[15] -= 4u; // 060D8E40 mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[7] = 7u; // 060D8E42 mov #7,r7
        c.r[6] = c.r[14]; // 060D8E44 mov r14,r6
        c.pr = P157_SET07_30_RET_060D8E4A; // 060D8E46 bsr 0x060D8C20 ; mov r14,r5
        c.r[5] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_30_TARGET_060D8C20);
        c.r[15] += 4u; // 060D8E4A add #4,r15
        c.r[4] = 0u - c.r[13]; // 060D8E4C neg r13,r4
    }
    c.r[15] += 8u; // 060D8E4E add #8,r15
    c.pr = m.ld32(c.r[15]); // 060D8E50 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060D8E52 mov.l @r15+,r13
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // 060D8E54 bra 0x060D8E58 ; mov.l @r15+,r14
    c.r[15] += 4u;
    tail_call(c, P157_SET07_30_TARGET_060D8E58);
}

/// @brief Entry 0x060D9048: format signed 16-bit R4 via 0x060D8C20 and tail-jump to 0x060D8FB6.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060D9048(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060D9048 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060D904A mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060D904C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060D904E add #-8,r15
    c.r[3] = P157_SET07_30_ADDR_060EBA1C; // 060D9050 mov.l 0x060D9094,r3
    m.st16(c.r[15], c.r[4]); // 060D9052 mov.w r4,@r15
    m.st32(c.r[15] + 4u, c.r[3]); // 060D9054 mov.l r3,@(4,r15)
    c.r[4] = P157_SET07_30_ADDR_060EBA20; // 060D9056 mov.l 0x060D9098,r4
    c.r[14] = P157_SET07_30_MASK_U16; // 060D9058 mov.l 0x060D9090,r14
    c.r[13] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15])))); // 060D905A mov.w @r15,r13
    c.t = (static_cast<int32_t>(c.r[13]) > 0) ? 1u : 0u; // 060D905C cmp/pl r13
    if (c.t != 0u) { // 060D905E bf 0x060D909C
        c.r[2] = 0u; // 060D9060 mov #0,r2
        c.r[7] = 7u; // 060D9062 mov #7,r7
        c.r[15] -= 4u; // 060D9064 mov.l r2,@-r15
        m.st32(c.r[15], c.r[2]);
        c.r[6] = c.r[14]; // 060D9066 mov r14,r6
        c.r[4] = m.ld32(c.r[15] + 8u); // 060D9068 mov.l @(8,r15),r4
        c.pr = P157_SET07_30_RET_060D906E; // 060D906A bsr 0x060D8C20 ; mov r14,r5
        c.r[5] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_30_TARGET_060D8C20);
        c.r[15] += 4u; // 060D906E add #4,r15
        c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[15])))); // 060D9070 mov.w @r15,r4
    } else { // 060D909C
        c.r[3] = 0u; // 060D909C mov #0,r3
        c.r[7] = 7u; // 060D909E mov #7,r7
        c.r[15] -= 4u; // 060D90A0 mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[6] = c.r[14]; // 060D90A2 mov r14,r6
        c.pr = P157_SET07_30_RET_060D90A8; // 060D90A4 bsr 0x060D8C20 ; mov r14,r5
        c.r[5] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_30_TARGET_060D8C20);
        c.r[15] += 4u; // 060D90A8 add #4,r15
        c.r[4] = 0u - c.r[13]; // 060D90AA neg r13,r4
    }
    c.r[15] += 8u; // 060D90AC add #8,r15
    c.pr = m.ld32(c.r[15]); // 060D90AE lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060D90B0 mov.l @r15+,r13
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // 060D90B2 bra 0x060D8FB6 ; mov.l @r15+,r14
    c.r[15] += 4u;
    tail_call(c, P157_SET07_30_TARGET_060D8FB6);
}

/// @brief Entry 0x060DDAE6: probe via 0x060DDB3E; if R0==0 call 0x060E0E68 and validate byte flags at *R4.
template<class C, class M, class Call, class Poll>
inline void op_060DDAE6(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDAE6 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DDAE8 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060DDAEA add #-12,r15
    m.st32(c.r[15], c.r[4]); // 060DDAEC mov.l r4,@r15
    c.r[4] = c.r[15]; // 060DDAEE mov r15,r4
    c.pr = P157_SET07_30_RET_060DDAF4; // 060DDAF0 bsr 0x060DDB3E ; add #4,r4
    c.r[4] += 4u;
    poll();
    call(c, c.pr, P157_SET07_30_TARGET_060DDB3E);
    c.r[14] = c.r[0]; // 060DDAF4 mov r0,r14
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DDAF6 tst r14,r14
    if (c.t == 0u) { // 060DDAF8 bt 0x060DDB14
        c.r[0] = c.r[14]; // 060DDAFA mov r14,r0
        c.r[15] += 12u; // 060DDAFC add #12,r15
        c.pr = m.ld32(c.r[15]); // 060DDAFE lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DDB00 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[5] = m.ld32(c.r[15]); // 060DDB14 mov.l @r15,r5
    c.r[4] = c.r[15]; // 060DDB16 mov r15,r4
    c.r[3] = P157_SET07_30_TARGET_060E0E68; // 060DDB18 mov.l 0x060DDBC4,r3
    const uint32_t target = c.r[3]; // 060DDB1A jsr @r3 ; add #4,r4
    c.pr = P157_SET07_30_RET_060DDB1E;
    c.r[4] += 4u;
    poll();
    call(c, c.pr, target);
    c.r[4] = m.ld32(c.r[15]); // 060DDB1E mov.l @r15,r4
    c.r[3] = 0xFFu; // 060DDB20 mov.w 0x060DDBC0,r3
    c.r[4] = m.ld8(c.r[4]) & 0xFFu; // 060DDB22 mov.b @r4,r4 ; 060DDB24 extu.b r4,r4
    c.t = (c.r[4] == c.r[3]) ? 1u : 0u; // 060DDB26 cmp/eq r3,r4
    if (c.t != 0u) { // 060DDB28 bt 0x060DDB32
        c.r[14] = 0xFFFFFFF8u; // 060DDB32 mov #-8,r14
    } else {
        c.r[3] = 0x20u; // 060DDB2A mov #32,r3
        c.r[3] &= c.r[4]; // 060DDB2C and r4,r3
        c.t = (c.r[3] == 0u) ? 1u : 0u; // 060DDB2E tst r3,r3
        if (c.t != 0u) { // 060DDB30 bf 0x060DDB34
            c.r[14] = 0xFFFFFFF8u; // 060DDB32 mov #-8,r14
        }
    }
    c.r[0] = c.r[14]; // 060DDB34 mov r14,r0
    c.r[15] += 12u; // 060DDB36 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060DDB38 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DDB3A rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DDD94: issue 0x82 or 2 to 0x060DE010, call 0x060DDDF4 on error, reset via 0x060DDE74.
template<class C, class M, class Call, class Poll>
inline void op_060DDD94(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDD94 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DDD96 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060DDD98 add #-12,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060DDD9A mov.l r4,@(4,r15)
    c.r[0] = m.ld32(c.r[15] + 4u); // 060DDD9C mov.l @(4,r15),r0
    c.t = (c.r[0] == 1u) ? 1u : 0u; // 060DDD9E cmp/eq #1,r0
    c.r[4] = 2u; // 060DDDA0 bf/s 0x060DDDA6 ; mov #2,r4
    if (c.t != 0u) {
        c.r[4] = 0x82u; // 060DDDA4 mov.w 0x060DDDDE,r4
    }
    c.r[3] = P157_SET07_30_TARGET_060DE010; // 060DDDA6 mov.l 0x060DDDE8,r3
    const uint32_t target1 = c.r[3]; // 060DDDA8 jsr @r3 ; mov r15,r5
    c.pr = P157_SET07_30_RET_060DDDAC;
    c.r[5] = c.r[15];
    poll();
    call(c, c.pr, target1);
    c.r[14] = c.r[0]; // 060DDDAC mov r0,r14
    c.r[0] = m.ld32(c.r[15] + 4u); // 060DDDAE mov.l @(4,r15),r0
    c.t = (c.r[0] == 1u) ? 1u : 0u; // 060DDDB0 cmp/eq #1,r0
    if (c.t != 0u) { // 060DDDB2 bf 0x060DDDC2
        c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DDDB4 tst r14,r14
        if (c.t != 0u) { // 060DDDB6 bf 0x060DDDC2
            c.r[0] = m.ld16(c.r[15]) & 0xFFFFu; // 060DDDB8 mov.w @r15,r0 ; 060DDDBA extu.w r0,r0
            c.t = ((c.r[0] & 0x80u) == 0u) ? 1u : 0u; // 060DDDBC tst #128,r0
            if (c.t == 0u) { // 060DDDBE bt 0x060DDDC2
                c.r[14] = 0xFFFFFFFCu; // 060DDDC0 mov #-4,r14
            }
        }
    }
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DDDC2 tst r14,r14
    if (c.t == 0u) { // 060DDDC4 bt 0x060DDDCC
        c.r[4] = c.r[15]; // 060DDDC6 mov r15,r4
        c.pr = P157_SET07_30_RET_060DDDCC; // 060DDDC8 bsr 0x060DDDF4 ; add #8,r4
        c.r[4] += 8u;
        poll();
        call(c, c.pr, P157_SET07_30_TARGET_060DDDF4);
    }
    c.r[4] = P157_SET07_30_CMD_RESET; // 060DDDCC mov.l 0x060DDDEC,r4
    c.r[3] = P157_SET07_30_TARGET_060DDE74; // 060DDDCE mov.l 0x060DDDF0,r3
    const uint32_t target2 = c.r[3]; // 060DDDD0 jsr @r3 ; nop
    c.pr = P157_SET07_30_RET_060DDDD4;
    poll();
    call(c, c.pr, target2);
    c.r[0] = c.r[14]; // 060DDDD4 mov r14,r0
    c.r[15] += 12u; // 060DDDD6 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060DDDD8 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DDDDA rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E461C: poll 0x060DDE5A up to 0x5F34 times for bit 0x400; call 0x060DDE60(0xFBFF) and return 0, or return 1.
template<class C, class M, class Call, class Poll>
inline void op_060E461C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E461C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E461E mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060E4620 mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; // 060E4622 mov.l r11,@-r15
    m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; // 060E4624 mov.l r10,@-r15
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; // 060E4626 mov.l r9,@-r15
    m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; // 060E4628 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[9] = P157_SET07_30_TARGET_060DDE60; // 060E462A mov.l 0x060E466C,r9
    c.r[10] = P157_SET07_30_TARGET_060DDE5A; // 060E462C mov.l 0x060E4670,r10
    c.r[11] = P157_SET07_30_POLL_ARG_R11; // 060E462E mov.l 0x060E4674,r11
    c.r[12] = P157_SET07_30_POLL_LIMIT; // 060E4630 mov.w 0x060E4662,r12
    c.r[13] = P157_SET07_30_POLL_MASK; // 060E4632 mov.w 0x060E4664,r13
    c.r[14] = 0u; // 060E4634 mov #0,r14
    for (;;) { // 060E4636
        const uint32_t target1 = c.r[10]; // 060E4636 jsr @r10 ; nop
        c.pr = P157_SET07_30_RET_060E463A;
        poll();
        call(c, c.pr, target1);
        c.r[0] &= P157_SET07_30_MASK_U16; // 060E463A extu.w r0,r0
        c.r[0] &= c.r[13]; // 060E463C and r13,r0
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E463E tst r0,r0
        if (c.t == 0u) { // 060E4640 bt 0x060E464A
            const uint32_t target2 = c.r[9]; // 060E4642 jsr @r9 ; extu.w r11,r4
            c.pr = P157_SET07_30_RET_060E4646;
            c.r[4] = c.r[11] & 0xFFFFu;
            poll();
            call(c, c.pr, target2);
            c.r[0] = 0u; // 060E4646 bra 0x060E4652 ; mov #0,r0
            break;
        }
        c.r[14] += 1u; // 060E464A add #1,r14
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[12])) ? 1u : 0u; // 060E464C cmp/ge r12,r14
        if (c.t == 0u) { // 060E464E bf 0x060E4636
            poll();
            continue;
        }
        c.r[0] = 1u; // 060E4650 mov #1,r0
        break;
    }
    c.pr = m.ld32(c.r[15]); // 060E4652 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); // 060E4654 mov.l @r15+,r9
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); // 060E4656 mov.l @r15+,r10
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); // 060E4658 mov.l @r15+,r11
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060E465A mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E465C mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E465E rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
