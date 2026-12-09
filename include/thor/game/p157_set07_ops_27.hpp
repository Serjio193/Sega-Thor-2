#pragma once
/** @file p157_set07_ops_27.hpp Guest operations for SET07 packet-27 entries. */
#include <cstdint>
#include "thor/game/p157_set07_27.hpp"

namespace thor::game::set07 {

namespace detail {

/// @brief Shared 20-byte stack query flow used by 0x060E55E8, 0x060E584A, and 0x060E5894.
/// @param c Guest SH-2 context; updates R0-R6, R15, PR, and PC.
/// @param m Big-endian guest memory interface.
/// @param call Sub-call dispatcher invoked as call(c, ret_pc, target).
/// @param poll SH-2 interrupt/poll hook invoked before each JSR.
/// @param tag_byte Command byte written at R15+12.
/// @param reply_offset Byte offset from R15+4 read after 0x060E0D9E returns.
/// @param ret1 Return PC for the 0x060E0D8C call.
/// @param ret2 Return PC for the 0x060E0D9E call.
template<class C, class M, class Call, class Poll>
inline void op_p157_27_query(
    C& c, M& m, Call&& call, Poll&& poll,
    uint32_t tag_byte, uint32_t reply_offset, uint32_t ret1, uint32_t ret2) {
    c.r[15] -= 4u; // sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // add #-20,r15
    m.st32(c.r[15], c.r[4]); // mov.l r4,@r15
    c.r[4] = c.r[15]; // mov r15,r4
    c.r[3] = P157_SET07_27_TARGET_060E0D8C; // mov.l ...,r3
    const uint32_t target1 = c.r[3]; // jsr @r3 ; add #12,r4
    c.pr = ret1;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // mov r15,r2
    c.r[3] = tag_byte; // mov #<tag>,r3
    c.r[6] = c.r[15]; // mov r15,r6
    c.r[5] = c.r[15]; // mov r15,r5
    c.r[2] += 12u; // add #12,r2
    c.r[6] += 4u; // add #4,r6
    c.r[5] += 12u; // add #12,r5
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3])); // mov.b r3,@r2
    c.r[3] = P157_SET07_27_TARGET_060E0D9E; // mov.l ...,r3
    const uint32_t target2 = c.r[3]; // jsr @r3 ; mov #0,r4
    c.pr = ret2;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // mov r0,r4
    c.r[3] = c.r[15]; // mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // mov.l @r15,r2
    c.r[3] += 4u; // add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + reply_offset))); // mov.b @(off,r3),r0
    c.r[1] = c.r[0]; // mov r0,r1
    c.r[1] &= 0xFFu; // extu.b r1,r1
    m.st32(c.r[2], c.r[1]); // mov.l r1,@r2
    c.r[15] += 20u; // add #20,r15
    c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // rts ; mov r4,r0
    c.r[0] = c.r[4];
    c.pc = ret;
}

/// @brief Shared 16-byte stack send flow used by 0x060E5634 and 0x060E5670.
/// @param c Guest SH-2 context; updates R0, R2-R5, R15, PR, and PC.
/// @param m Big-endian guest memory interface.
/// @param call Sub-call dispatcher invoked as call(c, ret_pc, target).
/// @param poll SH-2 interrupt/poll hook invoked before each JSR.
/// @param tag_byte Command byte written at R15+8.
/// @param ret1 Return PC for the 0x060E0D8C call.
/// @param ret2 Return PC for the 0x060E0DA2 call.
template<class C, class M, class Call, class Poll>
inline void op_p157_27_send(
    C& c, M& m, Call&& call, Poll&& poll,
    uint32_t tag_byte, uint32_t ret1, uint32_t ret2) {
    c.r[15] -= 4u; // sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // add #-16,r15
    m.st32(c.r[15], c.r[4]); // mov.l r4,@r15
    c.r[4] = c.r[15]; // mov r15,r4
    m.st32(c.r[15] + 4u, c.r[5]); // mov.l r5,@(4,r15)
    c.r[3] = P157_SET07_27_TARGET_060E0D8C; // mov.l ...,r3
    const uint32_t target1 = c.r[3]; // jsr @r3 ; add #8,r4
    c.pr = ret1;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // mov r15,r2
    c.r[3] = tag_byte; // mov #<tag>,r3
    c.r[5] = c.r[15]; // mov r15,r5
    c.r[2] += 8u; // add #8,r2
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3])); // mov.b r3,@r2
    c.r[2] = c.r[15]; // mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // mov.l @(4,r15),r3
    c.r[2] += 8u; // add #8,r2
    m.st32(c.r[2] + 4u, c.r[3]); // mov.l r3,@(4,r2)
    c.r[3] = c.r[15]; // mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // mov.l @r15,r2
    c.r[3] += 8u; // add #8,r3
    c.r[0] = c.r[2] & 0xFFu; // extu.b r2,r0
    m.st8(c.r[3] + 4u, static_cast<uint8_t>(c.r[0])); // mov.b r0,@(4,r3)
    c.r[4] = 0x200u; // mov.w ...,r4
    c.r[3] = P157_SET07_27_TARGET_060E0DA2; // mov.l ...,r3
    const uint32_t target2 = c.r[3]; // jsr @r3 ; add #8,r5
    c.pr = ret2;
    c.r[5] += 8u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 16u; // add #16,r15
    c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // rts ; nop
}

} // namespace detail

/// @brief Entry 0x060E55E8: tag 0x67 query via 0x060E0D8C & 0x060E0D9E; stores *(R15+5) byte to *R4.
template<class C, class M, class Call, class Poll>
inline void op_060E55E8(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_p157_27_query(
        c, m, call, poll, 0x67u, 1u, P157_SET07_27_RET_060E55F6, P157_SET07_27_RET_060E560C);
}

/// @brief Entry 0x060E5634: tag 0x70 send via 0x060E0D8C & 0x060E0DA2 with R4 byte and R5 long.
template<class C, class M, class Call, class Poll>
inline void op_060E5634(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_p157_27_send(
        c, m, call, poll, 0x70u, P157_SET07_27_RET_060E5644, P157_SET07_27_RET_060E5668);
}

/// @brief Entry 0x060E5670: tag 0x71 send via 0x060E0D8C & 0x060E0DA2 with R4 byte and R5 long.
template<class C, class M, class Call, class Poll>
inline void op_060E5670(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_p157_27_send(
        c, m, call, poll, 0x71u, P157_SET07_27_RET_060E5680, P157_SET07_27_RET_060E56A4);
}

/// @brief Entry 0x060E584A: tag 0x31 query via 0x060E0D8C & 0x060E0D9E; stores *(R15+8) byte to *R4.
template<class C, class M, class Call, class Poll>
inline void op_060E584A(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_p157_27_query(
        c, m, call, poll, 0x31u, 4u, P157_SET07_27_RET_060E5858, P157_SET07_27_RET_060E586E);
}

/// @brief Entry 0x060E5894: tag 0x32 query via 0x060E0D8C & 0x060E0D9E; stores *(R15+8) byte to *R4.
template<class C, class M, class Call, class Poll>
inline void op_060E5894(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_p157_27_query(
        c, m, call, poll, 0x32u, 4u, P157_SET07_27_RET_060E58A2, P157_SET07_27_RET_060E58B8);
}

} // namespace thor::game::set07
