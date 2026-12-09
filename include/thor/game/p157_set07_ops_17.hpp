#pragma once
/** @file p157_set07_ops_17.hpp Guest operations for SET07 packet-17 entries. */
#include <cstdint>
#include "thor/game/p157_set07_17.hpp"

namespace thor::game::set07 {
namespace detail {

/// @brief Load indirect tail-jump target from 16-byte-strided table at 0x060E5EF4.
template<class M>
inline uint32_t load_060E5EF4_target(M& m, uint32_t index) {
    return m.ld32((index << 4u) + P157_SET07_17_TABLE_060E5EF4);
}

} // namespace detail

/// @brief Entry 0x060E16FA: advance R4+=12, lookup table target from @(28,R4), set R6=0/R5=0xFFFF, tail-jump.
template<class C, class M, class TailCall, class Poll>
inline void op_060E16FA(C& c, M& m, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060E16FA add #-4,r15
    c.r[4] += 12u; // 060E16FC add #12,r4
    c.r[3] = m.ld32(c.r[4] + 28u); // 060E16FE mov.l @(28,r4),r3
    m.st32(c.r[15], c.r[3]); // 060E1700 mov.l r3,@r15
    c.r[0] = c.r[3]; // 060E1702 mov r3,r0
    c.r[0] <<= 2u; // 060E1704 shll2 r0
    c.r[0] <<= 2u; // 060E1706 shll2 r0
    c.r[3] = P157_SET07_17_TABLE_060E5EF4; // 060E1708 mov.l 0x060E1754,r3
    c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060E170A mov.l @(r0,r3),r0
    c.r[6] = 0u; // 060E170C mov #0,r6
    c.r[5] = 0xFFFFu; // 060E170E mov.l 0x060E1758,r5
    const uint32_t target = c.r[0]; // 060E1710 jmp @r0 ; add #4,r15
    c.r[15] += 4u;
    poll();
    tail_call(c, target);
}

/// @brief Entry 0x060E45E2: call 0x060DDAD8 with 12-byte stack buffer, write byte to *(0x060E763C)+0x40.
template<class C, class M, class Call, class Poll>
inline void op_060E45E2(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E45E2 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E45E4 add #-12,r15
    c.r[3] = P157_SET07_17_TARGET_060DDAD8; // 060E45E6 mov.l 0x060E4608,r3
    const uint32_t target = c.r[3]; // 060E45E8 jsr @r3 ; mov r15,r4
    c.pr = P157_SET07_17_RET_060E45EC;
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, target);
    c.r[2] = P157_SET07_17_PTR_060E763C; // 060E45EC mov.l 0x060E4604,r2
    c.r[3] = c.r[15]; // 060E45EE mov r15,r3
    c.r[0] = 0x40u; // 060E45F0 mov #64,r0
    c.r[2] = m.ld32(c.r[2]); // 060E45F2 mov.l @r2,r2
    c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3]))); // 060E45F4 mov.b @r3,r1
    c.r[15] += 12u; // 060E45F6 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E45F8 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t return_pc = c.pr; // 060E45FA rts ; mov.b r1,@(r0,r2)
    m.st8(c.r[0] + c.r[2], c.r[1]);
    c.pc = return_pc;
}

/// @brief Entry 0x060DDD74: call 0x060E0D8C with @R15, store byte 5, call 0x060E0DA2 with R4=0, R5=R15.
template<class C, class M, class Call, class Poll>
inline void op_060DDD74(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDD74 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DDD76 add #-8,r15
    c.r[3] = P157_SET07_17_TARGET_060E0D8C; // 060DDD78 mov.l 0x060DDDE0,r3
    const uint32_t target1 = c.r[3]; // 060DDD7A jsr @r3 ; mov r15,r4
    c.pr = P157_SET07_17_RET_060DDD7E;
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060DDD7E mov r15,r2
    c.r[3] = 5u; // 060DDD80 mov #5,r3
    c.r[5] = c.r[15]; // 060DDD82 mov r15,r5
    m.st8(c.r[2], c.r[3]); // 060DDD84 mov.b r3,@r2
    c.r[3] = P157_SET07_17_TARGET_060E0DA2; // 060DDD86 mov.l 0x060DDDE4,r3
    const uint32_t target2 = c.r[3]; // 060DDD88 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_17_RET_060DDD8C;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 8u; // 060DDD8C add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DDD8E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DDD90 rts ; nop
}

/// @brief Entry 0x060E3B52: bracket loop polling 0x060E3984 while R0==1 between 0x060E3B4A calls.
template<class C, class M, class Call, class Poll>
inline void op_060E3B52(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E3B52 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E3B54 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[4] = 0x00030000u; // 060E3B56 mov.l 0x060E3B74,r4
    c.pr = P157_SET07_17_RET_060E3B5C; // 060E3B58 bsr 0x060E3B4A ; nop
    poll();
    call(c, c.pr, P157_SET07_17_TARGET_060E3B4A);
    for (;;) {
        c.pr = P157_SET07_17_RET_060E3B60; // 060E3B5C bsr 0x060E3984 ; nop
        poll();
        call(c, c.pr, P157_SET07_17_TARGET_060E3984);
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E3B60 cmp/eq #1,r0
        const bool taken = (c.t != 0u); // 060E3B62 bt/s 0x060E3B6A ; mov r0,r14
        c.r[14] = c.r[0];
        if (!taken) {
            break; // 060E3B66 bra 0x060E3B78 ; nop
        }
        poll(); // 060E3B6A bra 0x060E3B5C ; nop
    }
    c.pr = P157_SET07_17_RET_060E3B7C; // 060E3B78 bsr 0x060E3B4A ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_17_TARGET_060E3B4A);
    c.r[0] = c.r[14]; // 060E3B7C mov r14,r0
    c.pr = m.ld32(c.r[15]); // 060E3B7E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t return_pc = c.pr; // 060E3B80 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = return_pc;
}

/// @brief Entry 0x060E16DC: save R14, set R4=R14=R4+12, lookup table target from @(28,R14), restore R14, tail-jump.
template<class C, class M, class TailCall, class Poll>
inline void op_060E16DC(C& c, M& m, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060E16DC mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E16DE add #-4,r15
    c.r[14] = c.r[4]; // 060E16E0 mov r4,r14
    c.r[14] += 12u; // 060E16E2 add #12,r14
    c.r[3] = m.ld32(c.r[14] + 28u); // 060E16E4 mov.l @(28,r14),r3
    m.st32(c.r[15], c.r[3]); // 060E16E6 mov.l r3,@r15
    c.r[0] = c.r[3]; // 060E16E8 mov r3,r0
    c.r[0] <<= 2u; // 060E16EA shll2 r0
    c.r[0] <<= 2u; // 060E16EC shll2 r0
    c.r[3] = P157_SET07_17_TABLE_060E5EF4; // 060E16EE mov.l 0x060E1754,r3
    c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060E16F0 mov.l @(r0,r3),r0
    c.r[4] = c.r[14]; // 060E16F2 mov r14,r4
    c.r[15] += 4u; // 060E16F4 add #4,r15
    const uint32_t target = c.r[0]; // 060E16F6 jmp @r0 ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    poll();
    tail_call(c, target);
}

} // namespace thor::game::set07
