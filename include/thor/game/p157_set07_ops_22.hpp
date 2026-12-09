#pragma once
/** @file p157_set07_ops_22.hpp Guest operations for SET07 packet-22 entries. */
#include <cstdint>
#include "thor/game/p157_set07_22.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E220A: store R5 at @(84,R4), call 0x060E29C4, clamp >=0, store (R4 - @(64,R14)) at @(88,R14).
template<class C, class M, class Call, class Poll>
inline void op_060E220A(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[0] = 0x54u; // 060E220A mov #84,r0
    c.r[6] = 0u; // 060E220C mov #0,r6
    c.r[15] -= 4u; // 060E220E mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E2210 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4]; // 060E2212 mov r4,r14
    m.st32(c.r[0] + c.r[14], c.r[5]); // 060E2214 mov.l r5,@(r0,r14)
    c.r[5] = 0x7FFFFFFFu; // 060E2216 mov.l 0x060E2238,r5
    c.r[3] = P157_SET07_22_TARGET_060E29C4; // 060E2218 mov.l 0x060E223C,r3
    const uint32_t target = c.r[3]; // 060E221A jsr @r3 ; mov r14,r4
    c.pr = P157_SET07_22_RET_060E221E;
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, target);
    c.r[4] = c.r[0]; // 060E221E mov r0,r4
    c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060E2220 cmp/pz r4
    if (c.t == 0u) { // 060E2222 bt 0x060E2226
        c.r[4] = 0u; // 060E2224 mov #0,r4
    }
    c.r[0] = 0x40u; // 060E2226 mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]); // 060E2228 mov.l @(r0,r14),r3
    c.r[0] = 0x58u; // 060E222A mov #88,r0
    c.r[4] -= c.r[3]; // 060E222C sub r3,r4
    m.st32(c.r[0] + c.r[14], c.r[4]); // 060E222E mov.l r4,@(r0,r14)
    c.pr = m.ld32(c.r[15]); // 060E2230 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t return_pc = c.pr; // 060E2232 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = return_pc;
}

/// @brief Entry 0x060E5996: init 8-byte stack slot via 0x060E0D8C, tag byte 0x11, call 0x060E5916 and 0x060E0DA2.
template<class C, class M, class Call, class Poll>
inline void op_060E5996(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5996 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E5998 add #-12,r15
    m.st32(c.r[15], c.r[4]); // 060E599A mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E599C mov r15,r4
    c.r[3] = P157_SET07_22_TARGET_060E0D8C; // 060E599E mov.l 0x060E59C8,r3
    const uint32_t target1 = c.r[3]; // 060E59A0 jsr @r3 ; add #4,r4
    c.pr = P157_SET07_22_RET_060E59A4;
    c.r[4] += 4u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E59A4 mov r15,r2
    c.r[3] = 0x11u; // 060E59A6 mov #17,r3
    c.r[5] = c.r[15]; // 060E59A8 mov r15,r5
    c.r[2] += 4u; // 060E59AA add #4,r2
    c.r[5] += 4u; // 060E59AC add #4,r5
    m.st8(c.r[2], c.r[3]); // 060E59AE mov.b r3,@r2
    c.r[5] += 1u; // 060E59B0 add #1,r5
    c.pr = P157_SET07_22_RET_060E59B6; // 060E59B2 bsr 0x060E5916 ; mov.l @r15,r4
    c.r[4] = m.ld32(c.r[15]);
    poll();
    call(c, c.pr, P157_SET07_22_TARGET_060E5916);
    c.r[5] = c.r[15]; // 060E59B6 mov r15,r5
    c.r[3] = P157_SET07_22_TARGET_060E0DA2; // 060E59B8 mov.l 0x060E59CC,r3
    c.r[5] += 4u; // 060E59BA add #4,r5
    const uint32_t target3 = c.r[3]; // 060E59BC jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_22_RET_060E59C0;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target3);
    c.r[15] += 12u; // 060E59C0 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E59C2 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E59C4 rts ; nop
}

/// @brief Entry 0x060D9B10: bounded NUL-padded copy from R5 to R4 up to R6 bytes, returning R4.
template<class C, class M, class Poll>
inline void op_060D9B10(C& c, M& m, Poll&& poll) {
    c.r[15] -= 4u; // 060D9B10 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[7] = c.r[4]; // 060D9B12 mov r4,r7
    c.r[1] = c.r[5]; // 060D9B14 mov r5,r1
    c.r[13] = 0u; // 060D9B16 mov #0,r13
    c.r[5] = c.r[13]; // 060D9B18 bra 0x060D9B24 ; mov r13,r5
    for (;;) {
        c.t = (c.r[5] >= c.r[6]) ? 1u : 0u; // 060D9B24 cmp/hs r6,r5
        if (c.t != 0u) { // 060D9B26 bt 0x060D9B2E
            break;
        }
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1]))); // 060D9B28 mov.b @r1,r3
        c.t = ((c.r[3] & c.r[3]) == 0u) ? 1u : 0u; // 060D9B2A tst r3,r3
        if (c.t != 0u) { // 060D9B2C bf 0x060D9B1C
            break;
        }
        poll();
        c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1]))); // 060D9B1C mov.b @r1+,r3
        c.r[1] += 1u;
        c.r[5] += 1u; // 060D9B1E add #1,r5
        m.st8(c.r[7], c.r[3]); // 060D9B20 mov.b r3,@r7
        c.r[7] += 1u; // 060D9B22 add #1,r7
    }
    c.t = (c.r[5] >= c.r[6]) ? 1u : 0u; // 060D9B2E cmp/hs r6,r5
    if (c.t == 0u) { // 060D9B30 bt 0x060D9B3C
        for (;;) {
            c.r[5] += 1u; // 060D9B32 add #1,r5
            m.st8(c.r[7], c.r[13]); // 060D9B34 mov.b r13,@r7
            c.t = (c.r[5] >= c.r[6]) ? 1u : 0u; // 060D9B36 cmp/hs r6,r5
            const bool k = (c.t == 0u); // 060D9B38 bf/s 0x060D9B32 ; add #1,r7
            c.r[7] += 1u;
            if (!k) {
                break;
            }
            poll();
        }
    }
    c.r[0] = c.r[4]; // 060D9B3C mov r4,r0
    const uint32_t return_pc = c.pr; // 060D9B3E rts ; mov.l @r15+,r13
    c.r[13] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = return_pc;
}

/// @brief Entry 0x060DF008: call 0x060DEFD4; if R0==-1 append R4 to *(*0x060E75B8+52) array and increment count.
template<class C, class M, class Call, class Poll>
inline void op_060DF008(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF008 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DF00A add #-4,r15
    c.pr = P157_SET07_22_RET_060DF010; // 060DF00C bsr 0x060DEFD4 ; mov.l r4,@r15
    m.st32(c.r[15], c.r[4]);
    poll();
    call(c, c.pr, P157_SET07_22_TARGET_060DEFD4);
    c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u; // 060DF010 cmp/eq #-1,r0
    const bool skip = (c.t == 0u); // 060DF012 bf/s 0x060DF032 ; mov r0,r4
    c.r[4] = c.r[0];
    if (!skip) {
        c.r[4] = P157_SET07_22_PTR_060E75B8; // 060DF016 mov.l 0x060DF03C,r4
        c.r[4] = m.ld32(c.r[4]); // 060DF018 mov.l @r4,r4
        c.r[4] += 52u; // 060DF01A add #52,r4
        c.r[0] = 0x60u; // 060DF01C mov #96,r0
        c.r[3] = m.ld32(c.r[0] + c.r[4]); // 060DF01E mov.l @(r0,r4),r3
        c.r[3] <<= 2u; // 060DF020 shll2 r3
        c.r[2] = c.r[4]; // 060DF022 mov r4,r2
        c.r[3] += c.r[2]; // 060DF024 add r2,r3
        c.r[1] = m.ld32(c.r[15]); // 060DF026 mov.l @r15,r1
        m.st32(c.r[3], c.r[1]); // 060DF028 mov.l r1,@r3
        c.r[0] = 0x60u; // 060DF02A mov #96,r0
        c.r[3] = m.ld32(c.r[0] + c.r[4]); // 060DF02C mov.l @(r0,r4),r3
        c.r[3] += 1u; // 060DF02E add #1,r3
        m.st32(c.r[0] + c.r[4], c.r[3]); // 060DF030 mov.l r3,@(r0,r4)
    }
    c.r[15] += 4u; // 060DF032 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DF034 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DF036 rts ; nop
}

/// @brief Entry 0x060E2A80: store R5 at @(24,R4), call 0x060D973C and 0x060E3220; tail-jump 0x060E3B52 if R0==0.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060E2A80(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2A80 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[2] = c.r[6]; // 060E2A82 mov r6,r2
    c.r[15] -= 4u; // 060E2A84 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4]; // 060E2A86 mov r4,r14
    m.st32(c.r[14] + 24u, c.r[5]); // 060E2A88 mov.l r5,@(24,r14)
    c.r[1] = c.r[14]; // 060E2A8A mov r14,r1
    c.r[3] = P157_SET07_22_TARGET_060D973C; // 060E2A8C mov.l 0x060E2ADC,r3
    c.r[1] += 16u; // 060E2A8E add #16,r1
    const uint32_t target1 = c.r[3]; // 060E2A90 jsr @r3 ; mov #6,r0
    c.pr = P157_SET07_22_RET_060E2A94;
    c.r[0] = 6u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = 0u; // 060E2A94 mov #0,r2
    c.r[7] = c.r[2]; // 060E2A96 mov r2,r7
    c.r[15] -= 4u; // 060E2A98 mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[3] = P157_SET07_22_TARGET_060E3220; // 060E2A9A mov.l 0x060E2AE0,r3
    const uint32_t target2 = c.r[3]; // 060E2A9C jsr @r3 ; mov.l @(12,r14),r4
    c.pr = P157_SET07_22_RET_060E2AA0;
    c.r[4] = m.ld32(c.r[14] + 12u);
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E2AA0 mov r0,r4
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u; // 060E2AA2 tst r4,r4
    const bool tail_zero = (c.t != 0u); // 060E2AA4 bt/s 0x060E2AAE ; add #4,r15
    c.r[15] += 4u;
    if (!tail_zero) {
        c.pr = m.ld32(c.r[15]); // 060E2AA8 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t return_pc = c.pr; // 060E2AAA rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = return_pc;
        return;
    }
    c.pr = m.ld32(c.r[15]); // 060E2AAE lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[3] = P157_SET07_22_TARGET_060E3B52; // 060E2AB0 mov.l 0x060E2AE4,r3
    const uint32_t tail_target = c.r[3]; // 060E2AB2 jmp @r3 ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    tail_call(c, tail_target); // Tail jump without source poll
}

} // namespace thor::game::set07
