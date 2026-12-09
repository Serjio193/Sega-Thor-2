#pragma once
/** @file p157_set07_ops_19.hpp Guest operations for SET07 packet-19 entries. */
#include <cstdint>
#include "thor/game/p157_set07_19.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E1734: lookup table[index*16 + 8] at 0x060E5EF4 using @(28,R5), advance R5+=28, tail-jump.
template<class C, class M, class TailCall, class Poll>
inline void op_060E1734(C& c, M& m, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 8u; // 060E1734 add #-8,r15
    m.st32(c.r[15], c.r[5]); // 060E1736 mov.l r5,@r15
    c.r[3] = c.r[5]; // 060E1738 mov r5,r3
    c.r[2] = m.ld32(c.r[3] + 28u); // 060E173A mov.l @(28,r3),r2
    m.st32(c.r[15] + 4u, c.r[2]); // 060E173C mov.l r2,@(4,r15)
    c.r[0] = c.r[2]; // 060E173E mov r2,r0
    c.r[0] <<= 2u; // 060E1740 shll2 r0
    c.r[0] <<= 2u; // 060E1742 shll2 r0
    c.r[3] = P157_SET07_19_TABLE_060E5EF4; // 060E1744 mov.l 0x060E1754,r3
    c.r[0] += c.r[3]; // 060E1746 add r3,r0
    c.r[0] = m.ld32(c.r[0] + 8u); // 060E1748 mov.l @(8,r0),r0
    c.r[5] = m.ld32(c.r[15]); // 060E174A mov.l @r15,r5
    c.r[5] += 28u; // 060E174C add #28,r5
    const uint32_t target = c.r[0]; // 060E174E jmp @r0 ; add #8,r15
    c.r[15] += 8u;
    poll();
    tail_call(c, target);
}

/// @brief Entry 0x060E175C: save R14, set R4=R14=R4+12, lookup table[index*16 + 12] from @(28,R14), restore R14, tail-jump.
template<class C, class M, class TailCall, class Poll>
inline void op_060E175C(C& c, M& m, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060E175C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E175E add #-4,r15
    c.r[14] = c.r[4]; // 060E1760 mov r4,r14
    c.r[14] += 12u; // 060E1762 add #12,r14
    c.r[3] = m.ld32(c.r[14] + 28u); // 060E1764 mov.l @(28,r14),r3
    m.st32(c.r[15], c.r[3]); // 060E1766 mov.l r3,@r15
    c.r[3] <<= 2u; // 060E1768 shll2 r3
    c.r[3] <<= 2u; // 060E176A shll2 r3
    c.r[2] = P157_SET07_19_TABLE_060E5EF4; // 060E176C mov.l 0x060E1780,r2
    c.r[3] += c.r[2]; // 060E176E add r2,r3
    c.r[3] = m.ld32(c.r[3] + 12u); // 060E1770 mov.l @(12,r3),r3
    c.r[4] = c.r[14]; // 060E1772 mov r14,r4
    c.r[15] += 4u; // 060E1774 add #4,r15
    const uint32_t target = c.r[3]; // 060E1776 jmp @r3 ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    poll();
    tail_call(c, target);
}

/// @brief Entry 0x060E1714: save R14, set R4=R14=R4+12, lookup table[index*16 + 4] from @(28,R14), restore R14, tail-jump.
template<class C, class M, class TailCall, class Poll>
inline void op_060E1714(C& c, M& m, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060E1714 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E1716 add #-4,r15
    c.r[14] = c.r[4]; // 060E1718 mov r4,r14
    c.r[14] += 12u; // 060E171A add #12,r14
    c.r[3] = m.ld32(c.r[14] + 28u); // 060E171C mov.l @(28,r14),r3
    m.st32(c.r[15], c.r[3]); // 060E171E mov.l r3,@r15
    c.r[0] = c.r[3]; // 060E1720 mov r3,r0
    c.r[0] <<= 2u; // 060E1722 shll2 r0
    c.r[0] <<= 2u; // 060E1724 shll2 r0
    c.r[3] = P157_SET07_19_TABLE_060E5EF4; // 060E1726 mov.l 0x060E1754,r3
    c.r[0] += c.r[3]; // 060E1728 add r3,r0
    c.r[0] = m.ld32(c.r[0] + 4u); // 060E172A mov.l @(4,r0),r0
    c.r[4] = c.r[14]; // 060E172C mov r14,r4
    c.r[15] += 4u; // 060E172E add #4,r15
    const uint32_t target = c.r[0]; // 060E1730 jmp @r0 ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    poll();
    tail_call(c, target);
}

/// @brief Entry 0x060D8D70: write " \0" at 0x060E5F66, push 0, call 0x060D8C20 with R4=0x060E5F66, R5=R6=0xFFFF, R7=7.
template<class C, class M, class Call, class Poll>
inline void op_060D8D70(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060D8D70 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[3] = 0x20u; // 060D8D72 mov #32,r3
    c.r[6] = 0xFFFFu; // 060D8D74 mov.l 0x060D8E0C,r6
    c.r[0] = 0u; // 060D8D76 mov #0,r0
    c.r[15] -= 4u; // 060D8D78 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[7] = 7u; // 060D8D7A mov #7,r7
    c.r[14] = P157_SET07_19_BUF_060E5F66; // 060D8D7C mov.l 0x060D8E08,r14
    c.r[5] = c.r[6]; // 060D8D7E mov r6,r5
    m.st8(c.r[14], c.r[3]); // 060D8D80 mov.b r3,@r14
    c.r[3] = c.r[0]; // 060D8D82 mov r0,r3
    m.st8(c.r[14] + 1u, c.r[0]); // 060D8D84 mov.b r0,@(1,r14)
    c.r[15] -= 4u; // 060D8D86 mov.l r0,@-r15
    m.st32(c.r[15], c.r[0]);
    c.pr = P157_SET07_19_RET_060D8D8C; // 060D8D88 bsr 0x060D8C20 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_19_TARGET_060D8C20);
    c.r[15] += 4u; // 060D8D8C add #4,r15
    c.pr = m.ld32(c.r[15]); // 060D8D8E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060D8D90 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060D8404: call 0x060D9CF8(0x060EB214) and 0x060D9E82(0,0,0,0x13F,stack:0xDF), clear 0x060EB265.
template<class C, class M, class Call, class Poll>
inline void op_060D8404(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060D8404 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[4] = P157_SET07_19_PTR_060EB214; // 060D8406 mov.l 0x060D8438,r4
    c.r[3] = P157_SET07_19_TARGET_060D9CF8; // 060D8408 mov.l 0x060D846C,r3
    const uint32_t target1 = c.r[3]; // 060D840A jsr @r3 ; nop
    c.pr = P157_SET07_19_RET_060D840E;
    poll();
    call(c, c.pr, target1);
    c.r[6] = 0u; // 060D840E mov #0,r6
    c.r[3] = P157_SET07_19_TARGET_060D9E82; // 060D8410 mov.l 0x060D8470,r3
    c.r[5] = c.r[6]; // 060D8412 mov r6,r5
    c.r[2] = 0xDFu; // 060D8414 mov.w 0x060D8430,r2
    c.r[15] -= 4u; // 060D8416 mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[7] = 0x13Fu; // 060D8418 mov.w 0x060D8432,r7
    const uint32_t target2 = c.r[3]; // 060D841A jsr @r3 ; mov r6,r4
    c.pr = P157_SET07_19_RET_060D841E;
    c.r[4] = c.r[6];
    poll();
    call(c, c.pr, target2);
    c.r[2] = 0u; // 060D841E mov #0,r2
    c.r[3] = P157_SET07_19_FLAG_060EB265; // 060D8420 mov.l 0x060D8474,r3
    m.st8(c.r[3], c.r[2]); // 060D8422 mov.b r2,@r3
    c.r[15] += 4u; // 060D8424 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060D8426 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060D8428 rts ; nop
}

} // namespace thor::game::set07
