#pragma once
/**
 * @file p157_set07_ops_28.hpp
 * @brief Guest operations for SET07 packet-28 entries (Master SH-2 AOT-verified).
 * Scope: stack-framed calls, 24-bit masking, and command-slot packing; no Saturn MMIO.
 */
#include <cstdint>
#include "thor/game/p157_set07_28.hpp"

namespace thor::game::set07 {

namespace detail {

/// @brief Shared two-stage 0x060E116C read helper for 0x060E127C (16-bit) and 0x060E12C0 (32-bit).
template<class C, class M, class Call, class Poll>
inline void op_060E116C_pair(C& c, M& m, Call&& call, Poll&& poll, uint32_t r6_count,
                             uint32_t ret_pc1, uint32_t ret_pc2, bool read_32) {
    c.r[15] -= 4u; // mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[6] = r6_count; // mov #<count>,r6
    c.r[15] -= 4u; // sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[5]; // mov r5,r14 (status out-pointer)
    c.r[15] -= 12u; // add #-12,r15
    c.r[5] = c.r[15]; // mov r15,r5
    m.st32(c.r[15] + 4u, c.r[4]); // mov.l r4,@(4,r15)
    c.pr = ret_pc1; // bsr 0x060E116C ; add #8,r5
    c.r[5] += 8u;
    poll();
    call(c, c.pr, P157_SET07_28_TARGET_060E116C);
    m.st32(c.r[14], c.r[0]); // mov.l r0,@r14
    c.t = (c.r[0] == 0u) ? 1u : 0u; // tst r0,r0
    if (c.t == 0u) { // bt <second_stage>
        c.r[0] = 0u; // mov #0,r0
        c.r[15] += 12u; // add #12,r15
        c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[6] = r6_count; // mov #<count>,r6
    c.r[5] = c.r[15]; // mov r15,r5
    c.pr = ret_pc2; // bsr 0x060E116C ; mov.l @(4,r15),r4
    c.r[4] = m.ld32(c.r[15] + 4u);
    poll();
    call(c, c.pr, P157_SET07_28_TARGET_060E116C);
    m.st32(c.r[14], c.r[0]); // mov.l r0,@r14
    c.t = (c.r[0] == 0u) ? 1u : 0u; // tst r0,r0
    if (c.t == 0u) { // bt <load_result>
        c.r[0] = 0u; // mov #0,r0
        c.r[15] += 12u; // add #12,r15
        c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[0] = read_32 ? m.ld32(c.r[15])
                     : static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15])));
    c.r[15] += 12u; // add #12,r15
    c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace detail

/// @brief Entry 0x060DE4FA: validate R4, query 0x060DE544 into stack slot, and dispatch 0x060D93D4.
template<class C, class M, class Call, class Poll>
inline void op_060DE4FA(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE4FA sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DE4FC add #-8,r15
    m.st32(c.r[15] + 4u, c.r[5]); // 060DE4FE mov.l r5,@(4,r15)
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DE500 tst r4,r4
    if (c.t != 0u) { // 060DE502 bf 0x060DE510
        c.pr = P157_SET07_28_RET_060DE508; // 060DE504 bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_28_TARGET_060DEF96);
        c.r[15] += 8u; // 060DE508 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DE50A lds.l @r15+,pr
        c.r[15] += 4u;
        c.pc = c.pr; // 060DE50C rts ; nop
        return;
    }
    c.r[7] = 0u; // 060DE510 mov #0,r7
    c.r[6] = c.r[7]; // 060DE512 mov r7,r6
    c.pr = P157_SET07_28_RET_060DE518; // 060DE514 bsr 0x060DE544 ; mov r15,r5
    c.r[5] = c.r[15];
    poll();
    call(c, c.pr, P157_SET07_28_TARGET_060DE544);
    c.r[0] = m.ld32(c.r[15]); // 060DE518 mov.l @r15,r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE51A tst r0,r0
    if (c.t != 0u) { // 060DE51C bf 0x060DE526
        c.r[15] += 8u; // 060DE51E add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DE520 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DE522 rts ; mov #0,r0
        c.r[0] = 0u;
        c.pc = ret;
        return;
    }
    c.pr = P157_SET07_28_RET_060DE52A; // 060DE526 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_28_TARGET_060DEF96);
    c.r[1] = m.ld32(c.r[15] + 4u); // 060DE52A mov.l @(4,r15),r1
    c.r[3] = m.ld32(c.r[15]); // 060DE52C mov.l @r15,r3
    c.r[1] += c.r[3]; // 060DE52E add r3,r1
    c.r[0] = c.r[3]; // 060DE530 mov r3,r0
    c.r[3] = P157_SET07_28_TARGET_060D93D4; // 060DE532 mov.l 0x060DE540,r3
    const uint32_t target = c.r[3]; // 060DE534 jsr @r3 ; add #-1,r1
    c.pr = P157_SET07_28_RET_060DE538;
    c.r[1] -= 1u;
    poll();
    call(c, c.pr, target);
    c.r[15] += 8u; // 060DE538 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DE53A lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DE53C rts ; nop
}

/// @brief Entry 0x060E51E8: init slot at R15+12 via 0x060E0D8C, tag 0x53, call 0x060E5234, store 24-bit masked *R4.
template<class C, class M, class Call, class Poll>
inline void op_060E51E8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E51E8 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E51EA add #-20,r15
    m.st32(c.r[15], c.r[4]); // 060E51EC mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E51EE mov r15,r4
    c.r[3] = P157_SET07_28_TARGET_060E0D8C; // 060E51F0 mov.l 0x060E5228,r3
    const uint32_t target1 = c.r[3]; // 060E51F2 jsr @r3 ; add #12,r4
    c.pr = P157_SET07_28_RET_060E51F6;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E51F6 mov r15,r2
    c.r[3] = 0x53u; // 060E51F8 mov #83,r3
    c.r[5] = c.r[15]; // 060E51FA mov r15,r5
    c.r[4] = c.r[15]; // 060E51FC mov r15,r4
    c.r[2] += 12u; // 060E51FE add #12,r2
    c.r[5] += 4u; // 060E5200 add #4,r5
    m.st8(c.r[2], c.r[3]); // 060E5202 mov.b r3,@r2
    c.pr = P157_SET07_28_RET_060E5208; // 060E5204 bsr 0x060E5234 ; add #12,r4
    c.r[4] += 12u;
    poll();
    call(c, c.pr, P157_SET07_28_TARGET_060E5234);
    c.r[4] = c.r[0]; // 060E5208 mov r0,r4
    c.r[3] = c.r[15]; // 060E520A mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E520C mov.l @r15,r2
    c.r[3] += 4u; // 060E520E add #4,r3
    c.r[1] = m.ld32(c.r[3]); // 060E5210 mov.l @r3,r1
    m.st32(c.r[2], c.r[1]); // 060E5212 mov.l r1,@r2
    c.r[3] = m.ld32(c.r[15]); // 060E5214 mov.l @r15,r3
    c.r[2] = 0x00FFFFFFu; // 060E5216 mov.l 0x060E5230,r2
    c.r[1] = m.ld32(c.r[3]); // 060E5218 mov.l @r3,r1
    c.r[1] &= c.r[2]; // 060E521A and r2,r1
    m.st32(c.r[3], c.r[1]); // 060E521C mov.l r1,@r3
    c.r[15] += 20u; // 060E521E add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E5220 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5222 rts ; mov r4,r0
    c.r[0] = c.r[4];
    c.pc = ret;
}

/// @brief Entry 0x060E127C: two-stage 2-byte read via 0x060E116C returning sign-extended 16-bit value.
template<class C, class M, class Call, class Poll>
inline void op_060E127C(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_060E116C_pair(c, m, call, poll, 2u,
                             P157_SET07_28_RET_060E128E, P157_SET07_28_RET_060E12A6, false);
}

/// @brief Entry 0x060E12C0: two-stage 4-byte read via 0x060E116C returning 32-bit value.
template<class C, class M, class Call, class Poll>
inline void op_060E12C0(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_060E116C_pair(c, m, call, poll, 4u,
                             P157_SET07_28_RET_060E12D2, P157_SET07_28_RET_060E12EA, true);
}

/// @brief Entry 0x060E53B0: init 8-byte slot at R15+8 via 0x060E0D8C, pack tag 0x60 + R4/R5 bytes, call 0x060E0DA2.
template<class C, class M, class Call, class Poll>
inline void op_060E53B0(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E53B0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // 060E53B2 add #-16,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E53B4 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E53B6 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E53B8 mov.l r5,@r15
    c.r[3] = P157_SET07_28_TARGET_060E0D8C; // 060E53BA mov.l 0x060E5440,r3
    const uint32_t target1 = c.r[3]; // 060E53BC jsr @r3 ; add #8,r4
    c.pr = P157_SET07_28_RET_060E53C0;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E53C0 mov r15,r2
    c.r[3] = 0x60u; // 060E53C2 mov #96,r3
    c.r[5] = c.r[15]; // 060E53C4 mov r15,r5
    c.r[2] += 8u; // 060E53C6 add #8,r2
    c.r[5] += 8u; // 060E53C8 add #8,r5
    m.st8(c.r[2], c.r[3]); // 060E53CA mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E53CC mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E53CE mov.l @(4,r15),r3
    c.r[2] += 8u; // 060E53D0 add #8,r2
    c.r[3] &= 0xFFu; // 060E53D2 extu.b r3,r3
    c.r[0] = c.r[3]; // 060E53D4 mov r3,r0
    c.r[3] = c.r[15]; // 060E53D6 mov r15,r3
    m.st8(c.r[2] + 1u, c.r[0]); // 060E53D8 mov.b r0,@(1,r2)
    c.r[3] += 8u; // 060E53DA add #8,r3
    c.r[2] = m.ld32(c.r[15]); // 060E53DC mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E53DE extu.b r2,r0
    m.st8(c.r[3] + 2u, c.r[0]); // 060E53E0 mov.b r0,@(2,r3)
    c.r[3] = P157_SET07_28_TARGET_060E0DA2; // 060E53E2 mov.l 0x060E5444,r3
    const uint32_t target2 = c.r[3]; // 060E53E4 jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_28_RET_060E53E8;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 16u; // 060E53E8 add #16,r15
    c.pr = m.ld32(c.r[15]); // 060E53EA lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E53EC rts ; nop
}

} // namespace thor::game::set07
