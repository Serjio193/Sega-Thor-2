#pragma once
/**
 * @file p157_set07_ops_26.hpp
 * @brief Guest operations for SET07 packet-26 entries (Master SH-2 AOT-verified).
 * Scope: byte copy loop, state-table dispatch, and multi-call validation helpers.
 */
#include <cstdint>
#include "thor/game/p157_set07_26.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060D973C: copy R0 bytes from R2 to R1 in 4-byte unrolled iterations, preserving R2..R4.
template<class C, class M, class Poll>
inline void op_060D973C(C& c, M& m, Poll&& poll) {
    c.r[15] -= 4u; // 060D973C mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[15] -= 4u; // 060D973E mov.l r3,@-r15
    m.st32(c.r[15], c.r[3]);
    c.r[15] -= 4u; // 060D9740 mov.l r4,@-r15
    m.st32(c.r[15], c.r[4]);
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060D9742 cmp/eq #0,r0
    if (c.t == 0u) { // 060D9744 bt 0x060D976C
        c.r[4] = c.r[2]; // 060D9746 mov r2,r4
        c.r[4] += c.r[0]; // 060D9748 add r0,r4
        for (;;) {
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2]))); // 060D974A mov.b @r2+,r0
            c.r[2] += 1u;
            m.st8(c.r[1], c.r[0]); // 060D974C mov.b r0,@r1
            c.t = (c.r[4] > c.r[2]) ? 1u : 0u; // 060D974E cmp/hi r2,r4
            if (c.t == 0u) { break; } // 060D9750 bf 0x060D976C
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2]))); // 060D9752 mov.b @r2+,r0
            c.r[2] += 1u;
            m.st8(c.r[1] + 1u, c.r[0]); // 060D9754 mov.b r0,@(1,r1)
            c.t = (c.r[4] > c.r[2]) ? 1u : 0u; // 060D9756 cmp/hi r2,r4
            if (c.t == 0u) { break; } // 060D9758 bf 0x060D976C
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2]))); // 060D975A mov.b @r2+,r0
            c.r[2] += 1u;
            m.st8(c.r[1] + 2u, c.r[0]); // 060D975C mov.b r0,@(2,r1)
            c.t = (c.r[4] > c.r[2]) ? 1u : 0u; // 060D975E cmp/hi r2,r4
            if (c.t == 0u) { break; } // 060D9760 bf 0x060D976C
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2]))); // 060D9762 mov.b @r2+,r0
            c.r[2] += 1u;
            m.st8(c.r[1] + 3u, c.r[0]); // 060D9764 mov.b r0,@(3,r1)
            c.t = (c.r[4] > c.r[2]) ? 1u : 0u; // 060D9766 cmp/hi r2,r4
            c.r[1] += 4u; // 060D9768 add #4,r1
            if (c.t == 0u) { break; } // 060D976A bt 0x060D974A
            poll();
        }
    }
    c.r[4] = m.ld32(c.r[15]); // 060D976C mov.l @r15+,r4
    c.r[15] += 4u;
    c.r[3] = m.ld32(c.r[15]); // 060D976E mov.l @r15+,r3
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060D9770 rts ; mov.l @r15+,r2
    c.r[2] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DE21E: clear or populate *(0x060E75B8)+0x98 slot and tail-call 0x060DEF96.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DE21E(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE21E mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE220 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = m.ld32(P157_SET07_26_ADDR_STATE_060E75B8); // 060DE222..060DE226 mov.l @(060E75B8),r14
    c.r[3] = 0x98u; // 060DE224 mov.w 0x060DE262,r3
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DE228 tst r4,r4
    const bool r4_nonzero = (c.t == 0u);
    c.r[14] += c.r[3]; // 060DE22A bf/s 0x060DE248 ; add r3,r14
    if (!r4_nonzero) {
        c.r[0] = m.ld32(c.r[14] + 8u); // 060DE22E mov.l @(8,r14),r0
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE230 tst r0,r0
        if (c.t == 0u) { // 060DE232 bt 0x060DE23C
            c.r[4] = 0xFFFFFFF9u; // 060DE234 mov #-7,r4
            c.pr = m.ld32(c.r[15]); // 060DE236 lds.l @r15+,pr
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // 060DE238 bra 0x060DEF96 ; mov.l @r15+,r14
            c.r[15] += 4u;
            tail_call(c, P157_SET07_26_TARGET_060DEF96);
            return;
        }
        c.r[4] = 0u; // 060DE23C mov #0,r4
        m.st32(c.r[14] + 8u, c.r[4]); // 060DE23E mov.l r4,@(8,r14)
        m.st32(c.r[14] + 12u, c.r[4]); // 060DE240 mov.l r4,@(12,r14)
        c.r[2] = c.r[4]; // 060DE242 mov r4,r2
        m.st32(c.r[14] + 4u, c.r[4]); // 060DE244 bra 0x060DE258 ; mov.l r4,@(4,r14)
    } else {
        c.r[1] = c.r[14]; // 060DE248 mov r14,r1
        c.r[2] = c.r[4]; // 060DE24A mov r4,r2
        c.r[3] = P157_SET07_26_TARGET_060D947C; // 060DE24C mov.l 0x060DE26C,r3
        const uint32_t target = c.r[3]; // 060DE24E jsr @r3 ; mov #12,r0
        c.pr = P157_SET07_26_RET_060DE252;
        c.r[0] = 12u;
        poll();
        call(c, c.pr, target);
        c.pr = P157_SET07_26_RET_060DE256; // 060DE252 bsr 0x060DEE68 ; nop
        poll();
        call(c, c.pr, P157_SET07_26_TARGET_060DEE68);
        m.st32(c.r[14] + 12u, c.r[0]); // 060DE256 mov.l r0,@(12,r14)
    }
    c.r[4] = 0u; // 060DE258 mov #0,r4
    c.pr = m.ld32(c.r[15]); // 060DE25A lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // 060DE25C bra 0x060DEF96 ; mov.l @r15+,r14
    c.r[15] += 4u;
    tail_call(c, P157_SET07_26_TARGET_060DEF96);
}

/// @brief Entry 0x060DE474: invoke table callback *(entry+12) indexed by *(R4+40), then call 0x060DEF96(0).
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DE474(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE474 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DE476 add #-4,r15
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DE478 tst r4,r4
    if (c.t != 0u) { // 060DE47A bf 0x060DE484
        c.r[4] = 0xFFFFFFF5u; // 060DE47C mov #-11,r4
        c.r[15] += 4u; // 060DE47E add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DE480 bra 0x060DEF96 ; lds.l @r15+,pr
        c.r[15] += 4u;
        tail_call(c, P157_SET07_26_TARGET_060DEF96);
        return;
    }
    c.r[4] += 12u; // 060DE484 add #12,r4
    c.r[2] = P157_SET07_26_ADDR_STATE_060E75B8; // 060DE486 mov.l 0x060DE4EC,r2
    c.r[5] = c.r[4]; // 060DE488 mov r4,r5
    c.r[2] = m.ld32(c.r[2]); // 060DE48A mov.l @r2,r2
    c.r[5] += 28u; // 060DE48C add #28,r5
    c.r[2] += 4u; // 060DE48E add #4,r2
    c.r[3] = m.ld32(c.r[5]); // 060DE490 mov.l @r5,r3
    c.r[3] <<= 2; // 060DE492 shll2 r3
    c.r[3] <<= 2; // 060DE494 shll2 r3
    c.r[3] += c.r[2]; // 060DE496 add r2,r3
    m.st32(c.r[15], c.r[3]); // 060DE498 mov.l r3,@r15
    c.r[2] = c.r[3]; // 060DE49A mov r3,r2
    c.r[3] = m.ld32(c.r[2] + 12u); // 060DE49C mov.l @(12,r2),r3
    const uint32_t target = c.r[3]; // 060DE49E jsr @r3 ; nop
    c.pr = P157_SET07_26_RET_060DE4A2;
    poll();
    call(c, c.pr, target);
    m.st32(c.r[15], c.r[0]); // 060DE4A2 mov.l r0,@r15
    c.pr = P157_SET07_26_RET_060DE4A8; // 060DE4A4 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_26_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15]); // 060DE4A8 mov.l @r15,r0
    c.r[15] += 4u; // 060DE4AA add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DE4AC lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DE4AE rts ; nop
}

/// @brief Entry 0x060E2CC6: call 0x060E3434 and 0x060E3B52; return 1 if both return 0, else 0.
template<class C, class M, class Call, class Poll>
inline void op_060E2CC6(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2CC6 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E2CC8 add #-8,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E2CCA mov.l r4,@(4,r15)
    m.st32(c.r[15], c.r[5]); // 060E2CCC mov.l r5,@r15
    c.r[6] = m.ld32(c.r[15] + 4u); // 060E2CCE mov.l @(4,r15),r6
    c.r[5] = m.ld32(c.r[5] + 36u); // 060E2CD0 mov.l @(36,r5),r5
    c.r[4] = m.ld32(c.r[15]); // 060E2CD2 mov.l @r15,r4
    c.r[3] = P157_SET07_26_TARGET_060E3434; // 060E2CD4 mov.l 0x060E2CF4,r3
    c.r[6] = m.ld32(c.r[6] + 12u); // 060E2CD6 mov.l @(12,r6),r6
    const uint32_t target1 = c.r[3]; // 060E2CD8 jsr @r3 ; mov.l @(4,r4),r4
    c.pr = P157_SET07_26_RET_060E2CDC;
    c.r[4] = m.ld32(c.r[4] + 4u);
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060E2CDC mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E2CDE tst r4,r4
    if (c.t == 0u) { // 060E2CE0 bt 0x060E2CF8
        c.r[15] += 8u; // 060E2CE2 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060E2CE4 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E2CE6 rts ; mov #0,r0
        c.r[0] = 0u;
        c.pc = ret;
        return;
    }
    c.r[3] = P157_SET07_26_TARGET_060E3B52; // 060E2CF8 mov.l 0x060E2D4C,r3
    const uint32_t target2 = c.r[3]; // 060E2CFA jsr @r3 ; nop
    c.pr = P157_SET07_26_RET_060E2CFE;
    poll();
    call(c, c.pr, target2);
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E2CFE tst r0,r0
    if (c.t == 0u) { // 060E2D00 bt 0x060E2D0A
        c.r[15] += 8u; // 060E2D02 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060E2D04 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E2D06 rts ; mov #0,r0
        c.r[0] = 0u;
        c.pc = ret;
        return;
    }
    c.r[0] = 1u; // 060E2D0A mov #1,r0
    c.r[15] += 8u; // 060E2D0C add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E2D0E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E2D10 rts ; nop
}

/// @brief Entry 0x060E32BC: call 0x060E5BFC, 0x060E5B3C, and 0x060E45E2; return 0 or -10 on non-zero.
template<class C, class M, class Call, class Poll>
inline void op_060E32BC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E32BC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E32BE add #-8,r15
    m.st32(c.r[15], c.r[4]); // 060E32C0 mov.l r4,@r15
    m.st32(c.r[15] + 4u, c.r[6]); // 060E32C2 mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_26_TARGET_060E5BFC; // 060E32C4 mov.l 0x060E3320,r3
    const uint32_t target1 = c.r[3]; // 060E32C6 jsr @r3 ; mov.l @r15,r4
    c.pr = P157_SET07_26_RET_060E32CA;
    c.r[4] = m.ld32(c.r[15]);
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060E32CA mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E32CC tst r4,r4
    if (c.t == 0u) { // 060E32CE bt 0x060E32D8
        c.r[15] += 8u; // 060E32D0 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060E32D2 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E32D4 rts ; mov #-10,r0
        c.r[0] = 0xFFFFFFF6u;
        c.pc = ret;
        return;
    }
    c.r[5] = m.ld32(c.r[15] + 4u); // 060E32D8 mov.l @(4,r15),r5
    c.r[3] = P157_SET07_26_TARGET_060E5B3C; // 060E32DA mov.l 0x060E3324,r3
    const uint32_t target2 = c.r[3]; // 060E32DC jsr @r3 ; mov.l @r15,r4
    c.pr = P157_SET07_26_RET_060E32E0;
    c.r[4] = m.ld32(c.r[15]);
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E32E0 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E32E2 tst r4,r4
    if (c.t == 0u) { // 060E32E4 bt 0x060E32EE
        c.r[15] += 8u; // 060E32E6 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060E32E8 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E32EA rts ; mov #-10,r0
        c.r[0] = 0xFFFFFFF6u;
        c.pc = ret;
        return;
    }
    c.r[3] = P157_SET07_26_TARGET_060E45E2; // 060E32EE mov.l 0x060E3328,r3
    const uint32_t target3 = c.r[3]; // 060E32F0 jsr @r3 ; nop
    c.pr = P157_SET07_26_RET_060E32F4;
    poll();
    call(c, c.pr, target3);
    c.r[0] = 0u; // 060E32F4 mov #0,r0
    c.r[15] += 8u; // 060E32F6 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E32F8 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E32FA rts ; nop
}

} // namespace thor::game::set07
