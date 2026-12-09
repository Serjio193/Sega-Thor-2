#pragma once
/**
 * @file p157_set07_ops_20.hpp
 * @brief Guest operations for SET07 packet-20 entries (Master SH-2 AOT-verified).
 * Scope: stack-frame forwarding, counter check, lazy-init, and call sequencing.
 */
#include <cstdint>
#include "thor/game/p157_set07_20.hpp"

namespace thor::game::set07 {

namespace detail {

/// @brief Shared 6-argument stack-frame trampoline to 0x060E1C38 with R4=flag.
template<class C, class M, class Call, class Poll>
inline void dispatch_060E1C38(C& c, M& m, Call&& call, Poll&& poll,
                              uint32_t r4_flag, uint32_t ret_pc) {
    c.r[15] -= 4u; // sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // add #-16,r15
    m.st32(c.r[15], c.r[4]); // mov.l r4,@r15
    m.st32(c.r[15] + 4u, c.r[5]); // mov.l r5,@(4,r15)
    m.st32(c.r[15] + 8u, c.r[6]); // mov.l r6,@(8,r15)
    m.st32(c.r[15] + 12u, c.r[7]); // mov.l r7,@(12,r15)
    c.r[3] = m.ld32(c.r[15] + 20u); // mov.l @(20,r15),r3 (caller stack arg0)
    c.r[15] -= 4u; // mov.l r3,@-r15
    m.st32(c.r[15], c.r[3]);
    c.r[3] = m.ld32(c.r[15] + 16u); // mov.l @(16,r15),r3 (saved R7, at SP+16 after push)
    c.r[15] -= 4u; // mov.l r3,@-r15
    m.st32(c.r[15], c.r[3]);
    c.r[7] = m.ld32(c.r[15] + 16u); // mov.l @(16,r15),r7 (saved R6)
    c.r[6] = m.ld32(c.r[15] + 12u); // mov.l @(12,r15),r6 (saved R5)
    c.r[5] = m.ld32(c.r[15] + 8u); // mov.l @(8,r15),r5 (saved R4)
    c.pr = ret_pc; // bsr 0x060E1C38 ; mov #<flag>,r4
    c.r[4] = r4_flag;
    poll();
    call(c, c.pr, P157_SET07_20_TARGET_060E1C38);
    c.r[15] += 24u; // add #24,r15
    c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // rts ; nop
}

} // namespace detail

/// @brief Entry 0x060E1D64: forward args R4..R7 + caller stack arg0 to 0x060E1C38 with R4=0.
template<class C, class M, class Call, class Poll>
inline void op_060E1D64(C& c, M& m, Call&& call, Poll&& poll) {
    detail::dispatch_060E1C38(c, m, call, poll, 0u, P157_SET07_20_RET_060E1D82);
}

/// @brief Entry 0x060E1D92: forward args R4..R7 + caller stack arg0 to 0x060E1C38 with R4=1.
template<class C, class M, class Call, class Poll>
inline void op_060E1D92(C& c, M& m, Call&& call, Poll&& poll) {
    detail::dispatch_060E1C38(c, m, call, poll, 1u, P157_SET07_20_RET_060E1DB0);
}

/// @brief Entry 0x060DD8CC: if *(u16*)0x060E5FD4 == 1, increment *(0x060E5FE0); return if limit > count, else tail-jump 0x060DB8CE.
template<class C, class M, class TailCall>
inline void op_060DD8CC(C& c, M& m, TailCall&& tail_call) {
    c.r[0] = P157_SET07_20_ADDR_STATE_060E5FD4; // 060DD8CC mov.l 0x060DD950,r0
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0]))); // 060DD8CE mov.w @r0,r0
    c.r[0] &= 0xFFFFu; // 060DD8D0 extu.w r0,r0
    c.t = (c.r[0] == 1u) ? 1u : 0u; // 060DD8D2 cmp/eq #1,r0
    if (c.t != 0u) { // 060DD8D4 bf 0x060DD8EC
        c.r[4] = P157_SET07_20_ADDR_COUNT_060E5FE0; // 060DD8D6 mov.l 0x060DD954,r4
        c.r[2] = m.ld32(c.r[4]); // 060DD8D8 mov.l @r4,r2
        c.r[2] += 1u; // 060DD8DA add #1,r2
        m.st32(c.r[4], c.r[2]); // 060DD8DC mov.l r2,@r4
        c.r[3] = P157_SET07_20_ADDR_LIMIT_060E5FDC; // 060DD8DE mov.l 0x060DD958,r3
        c.r[3] = m.ld32(c.r[3]); // 060DD8E0 mov.l @r3,r3
        c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DD8E2 cmp/gt r2,r3
        if (c.t != 0u) { // 060DD8E4 bt 0x060DD8F2
            c.pc = c.pr; // 060DD8F2 rts ; nop
            return;
        }
    }
    c.r[3] = P157_SET07_20_TARGET_060DB8CE; // 060DD8E6 / 060DD8EC mov.l 0x060DD95C,r3
    const uint32_t target = c.r[3]; // 060DD8E8 / 060DD8EE jmp @r3 ; nop
    tail_call(c, target);
}

/// @brief Entry 0x060DEA30: if *(R4+40)==0 call 0x060E2484 with R4+12; if R0==2 store 1 at *(R4+8); return *(R4+8).
template<class C, class M, class Call, class Poll>
inline void op_060DEA30(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEA30 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DEA32 mov r4,r14
    c.r[15] -= 4u; // 060DEA34 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[4] += 12u; // 060DEA36 add #12,r4
    c.r[5] = c.r[4]; // 060DEA38 mov r4,r5
    c.r[5] += 28u; // 060DEA3A add #28,r5
    c.r[0] = m.ld32(c.r[5]); // 060DEA3C mov.l @r5,r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DEA3E tst r0,r0
    if (c.t != 0u) { // 060DEA40 bf 0x060DEA52
        c.r[3] = P157_SET07_20_TARGET_060E2484; // 060DEA42 mov.l 0x060DEA94,r3
        const uint32_t target = c.r[3]; // 060DEA44 jsr @r3 ; nop
        c.pr = P157_SET07_20_RET_060DEA48;
        poll();
        call(c, c.pr, target);
        c.t = (c.r[0] == 2u) ? 1u : 0u; // 060DEA48 cmp/eq #2,r0
        c.r[4] = c.r[0]; // 060DEA4A bf/s 0x060DEA52 ; mov r0,r4
        if (c.t != 0u) {
            c.r[3] = 1u; // 060DEA4E mov #1,r3
            m.st32(c.r[14] + 8u, c.r[3]); // 060DEA50 mov.l r3,@(8,r14)
        }
    }
    c.r[0] = m.ld32(c.r[14] + 8u); // 060DEA52 mov.l @(8,r14),r0
    c.pr = m.ld32(c.r[15]); // 060DEA54 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEA56 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060D912C: call 0x060DE270, call 0x060D9194 if R0<0, call 0x060DE320(R14), call 0x060D9194 if R0==0, return R0.
template<class C, class M, class Call, class Poll>
inline void op_060D912C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060D912C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060D912E sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = P157_SET07_20_TARGET_060DE270; // 060D9130 mov.l 0x060D9188,r3
    c.r[15] -= 4u; // 060D9132 add #-4,r15
    const uint32_t target1 = c.r[3]; // 060D9134 jsr @r3 ; nop
    c.pr = P157_SET07_20_RET_060D9138;
    poll();
    call(c, c.pr, target1);
    c.r[14] = c.r[0]; // 060D9138 mov r0,r14
    c.t = (static_cast<int32_t>(c.r[14]) >= 0) ? 1u : 0u; // 060D913A cmp/pz r14
    if (c.t == 0u) { // 060D913C bt 0x060D9142
        c.pr = P157_SET07_20_RET_060D9142; // 060D913E bsr 0x060D9194 ; nop
        poll();
        call(c, c.pr, P157_SET07_20_TARGET_060D9194);
    }
    c.r[2] = P157_SET07_20_TARGET_060DE320; // 060D9142 mov.l 0x060D918C,r2
    const uint32_t target2 = c.r[2]; // 060D9144 jsr @r2 ; mov r14,r4
    c.pr = P157_SET07_20_RET_060D9148;
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, target2);
    m.st32(c.r[15], c.r[0]); // 060D9148 mov.l r0,@r15
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060D914A tst r0,r0
    if (c.t != 0u) { // 060D914C bf 0x060D9152
        c.pr = P157_SET07_20_RET_060D9152; // 060D914E bsr 0x060D9194 ; nop
        poll();
        call(c, c.pr, P157_SET07_20_TARGET_060D9194);
    }
    c.r[0] = m.ld32(c.r[15]); // 060D9152 mov.l @r15,r0
    c.r[15] += 4u; // 060D9154 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060D9156 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060D9158 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
