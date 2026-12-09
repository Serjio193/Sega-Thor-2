#pragma once
/** @file p157_set07_ops_16.hpp Guest operations for SET07 packet-16 entries. */
#include <cstdint>
#include "thor/game/p157_set07_16.hpp"

namespace thor::game::set07 {
namespace detail {

/// @brief Shared 1/2/4-byte stack-buffered read wrapper around fallback 0x060E116C.
template<uint8_t Width, class C, class M, class Call, class Poll>
inline void op_060E116C_read(C& c, M& m, Call&& call, Poll&& poll, uint32_t ret_pc) {
    c.r[15] -= 4u; // mov.l r8,@-r15
    m.st32(c.r[15], c.r[8]);
    c.r[6] = Width; // mov #Width,r6
    c.r[15] -= 4u; // sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[8] = c.r[5]; // mov r5,r8
    c.r[15] -= 8u; // add #-8,r15
    m.st32(c.r[15] + 4u, c.r[5]); // mov.l r5,@(4,r15)
    c.pr = ret_pc; // bsr 0x060E116C ; mov r15,r5
    c.r[5] = c.r[15];
    poll();
    call(c, c.pr, P157_SET07_16_TARGET_060E116C);
    m.st32(c.r[8], c.r[0]); // mov.l r0,@r8
    if constexpr (Width == 1u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[15]))); // mov.b @r15,r0
    } else if constexpr (Width == 2u) {
        c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15]))); // mov.w @r15,r0
    } else {
        c.r[0] = m.ld32(c.r[15]); // mov.l @r15,r0
    }
    c.r[15] += 8u; // add #8,r15
    c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t return_pc = c.pr; // rts ; mov.l @r15+,r8
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = return_pc;
}

} // namespace detail

/// @brief Save PR, compute R2 = *(0x060E75B8) + 0xB8, R0 = 12, poll/call 0x060D947C, return.
template<class C, class M, class Call, class Poll>
inline void op_060DED1C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DED1C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[1] = c.r[4]; // 060DED1E mov r4,r1
    c.r[2] = P157_SET07_16_PTR_060E75B8; // 060DED20 mov.l 0x060DED98,r2
    c.r[3] = 0xB8u; // 060DED22 mov.w 0x060DED92,r3
    c.r[2] = m.ld32(c.r[2]); // 060DED24 mov.l @r2,r2
    c.r[2] += c.r[3]; // 060DED26 add r3,r2
    c.r[3] = P157_SET07_16_TARGET_060D947C; // 060DED28 mov.l 0x060DED9C,r3
    const uint32_t target = c.r[3]; // 060DED2A jsr @r3 ; mov #12,r0
    c.pr = P157_SET07_16_RET_060DED2E;
    c.r[0] = 0xCu;
    poll();
    call(c, c.pr, target);
    c.pr = m.ld32(c.r[15]); // 060DED2E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DED30 rts ; nop
}

/// @brief Save PR/R4, call 0x060E34CE with R4=*(R4+4), R5=0, R6=0xFFFF, tail-jump 0x060E3B52.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060E2ABC(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2ABC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[5] = 0u; // 060E2ABE mov #0,r5
    c.r[15] -= 4u; // 060E2AC0 add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060E2AC2 mov.l r4,@r15
    c.r[6] = 0xFFFFu; // 060E2AC4 mov.l 0x060E2AE8,r6
    c.r[3] = P157_SET07_16_TARGET_060E34CE; // 060E2AC6 mov.l 0x060E2AEC,r3
    const uint32_t call_target = c.r[3]; // 060E2AC8 jsr @r3 ; mov.l @(4,r4),r4
    c.pr = P157_SET07_16_RET_060E2ACC;
    c.r[4] = m.ld32(c.r[4] + 4u);
    poll();
    call(c, c.pr, call_target);
    c.r[15] += 4u; // 060E2ACC add #4,r15
    c.r[3] = P157_SET07_16_TARGET_060E3B52; // 060E2ACE mov.l 0x060E2AE4,r3
    const uint32_t tail_target = c.r[3]; // 060E2AD0 jmp @r3 ; lds.l @r15+,pr
    c.pr = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail_call(c, tail_target); // Tail jump without source poll
}

/// @brief Entry 0x060E1240: 1-byte sign-extended stack-buffer read via 0x060E116C.
template<class C, class M, class Call, class Poll>
inline void op_060E1240(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_060E116C_read<1u>(c, m, call, poll, P157_SET07_16_RET_060E1250);
}

/// @brief Entry 0x060E125C: 2-byte sign-extended stack-buffer read via 0x060E116C.
template<class C, class M, class Call, class Poll>
inline void op_060E125C(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_060E116C_read<2u>(c, m, call, poll, P157_SET07_16_RET_060E126C);
}

/// @brief Entry 0x060E1304: 4-byte stack-buffer read via 0x060E116C.
template<class C, class M, class Call, class Poll>
inline void op_060E1304(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_060E116C_read<4u>(c, m, call, poll, P157_SET07_16_RET_060E1314);
}

} // namespace thor::game::set07
