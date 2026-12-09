#pragma once
/** @file p157_set07_ops_15.hpp Guest operations for SET07 packet-15 entries. */
#include <cstdint>
#include "thor/game/p157_set07_15.hpp"

namespace thor::game::set07 {

/// @brief Save R4 to stack, advance R4 by 28, restore SP, and tail-jump to 0x060E2AD4.
template<class C, class M, class TailCall>
inline void op_060E24D6(C& c, M& m, TailCall&& tail_call) {
    c.r[15] -= 4u; // 060E24D6 add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060E24D8 mov.l r4,@r15
    c.r[4] += 28u; // 060E24DA add #28,r4
    c.r[3] = P157_SET07_15_TARGET_060E2AD4; // 060E24DC mov.l 0x060E24F4,r3
    const uint32_t target = c.r[3]; // 060E24DE jmp @r3 samples R3 before slot
    c.r[15] += 4u; // 060E24DE delay slot: add #4,r15
    tail_call(c, target); // Tail jump without source poll
}

/// @brief Call 0x060DDE74 with R4=0xBE1, then clear HWRAM word 0x060E75B4 in RTS slot.
template<class C, class M, class Call, class Poll>
inline void op_060DDE88(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDE88 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[4] = 0xBE1u; // 060DDE8A mov.w 0x060DDEAC,r4
    c.pr = P157_SET07_15_RET_060DDE90; // 060DDE8C bsr 0x060DDE74 ; nop
    poll(); // Source poll precedes BSR
    call(c, c.pr, P157_SET07_15_TARGET_060DDE74);
    c.r[2] = 0u; // 060DDE90 mov #0,r2
    c.r[3] = P157_SET07_15_ADDR_060E75B4; // 060DDE92 mov.l 0x060DDEB0,r3
    c.pr = m.ld32(c.r[15]); // 060DDE94 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t return_pc = c.pr; // 060DDE96 rts ; mov.w r2,@r3
    m.st16(c.r[3], c.r[2]); // RTS delay slot stores 16-bit zero
    c.pc = return_pc;
}

/// @brief Call 0x060D8E58 with R4>>16, restore R4 and PR, then tail-branch to 0x060D8E58.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060D8F48(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060D8F48 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060D8F4A add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060D8F4C mov.l r4,@r15
    c.pr = P157_SET07_15_RET_060D8F52; // 060D8F4E bsr 0x060D8E58 ; shlr16 r4
    c.r[4] >>= 16u;
    poll(); // Source poll precedes BSR
    call(c, c.pr, P157_SET07_15_TARGET_060D8E58);
    c.r[4] = m.ld32(c.r[15]); // 060D8F52 mov.l @r15,r4
    c.r[15] += 4u; // 060D8F54 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060D8F56 bra 0x060D8E58 ; lds.l @r15+,pr
    c.r[15] += 4u;
    tail_call(c, P157_SET07_15_TARGET_060D8E58); // Tail branch without source poll
}

/// @brief Save PR, set R1=R4, R2=0x060E5EE4, R3=0x060D947C, R0=8, poll/call, return.
template<class C, class M, class Call, class Poll>
inline void op_060E0D8C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E0D8C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[1] = c.r[4]; // 060E0D8E mov r4,r1
    c.r[2] = P157_SET07_15_ADDR_060E5EE4; // 060E0D90 mov.l 0x060E0DD0,r2
    c.r[3] = P157_SET07_15_TARGET_060D947C; // 060E0D92 mov.l 0x060E0DD4,r3
    const uint32_t target = c.r[3]; // 060E0D94 jsr @r3 ; mov #8,r0
    c.pr = P157_SET07_15_RET_060E0D98;
    c.r[0] = 8u;
    poll(); // Source poll precedes JSR
    call(c, c.pr, target);
    c.pr = m.ld32(c.r[15]); // 060E0D98 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E0D9A rts ; nop
}

/// @brief Set R7=1, allocate 8-byte stack frame in R6, poll/call 0x060E0DB4, return.
template<class C, class M, class Call, class Poll>
inline void op_060E0DA2(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[7] = 1u; // 060E0DA2 mov #1,r7
    c.r[15] -= 4u; // 060E0DA4 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E0DA6 add #-8,r15
    c.pr = P157_SET07_15_RET_060E0DAC; // 060E0DA8 bsr 0x060E0DB4 ; mov r15,r6
    c.r[6] = c.r[15];
    poll(); // Source poll precedes BSR
    call(c, c.pr, P157_SET07_15_TARGET_060E0DB4);
    c.r[15] += 8u; // 060E0DAC add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E0DAE lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E0DB0 rts ; nop
}

} // namespace thor::game::set07
