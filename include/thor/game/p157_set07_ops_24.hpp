#pragma once
/**
 * @file p157_set07_ops_24.hpp
 * @brief Guest operations for SET07 packet-24 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call/tail-call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_24.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E3488: check *(*0x060E763C + 52) != -1, call 0x060DDDF4;
/// store -1 at offset 52, if R0==0 call 0x060E45E2 and return 0, else return -7 or -10.
template<class C, class M, class Call, class Poll>
inline void op_060E3488(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E3488 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[0] = P157_SET07_24_ADDR_CTX_060E763C; // 060E348A mov.l 0x060E34B8,r0
    c.r[0] = m.ld32(c.r[0]); // 060E348C mov.l @r0,r0
    c.r[0] = m.ld32(c.r[0] + 52u); // 060E348E mov.l @(52,r0),r0
    c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u; // 060E3490 cmp/eq #-1,r0
    if (c.t != 0u) { // 060E3492 bf 0x060E349A
        c.pr = m.ld32(c.r[15]); // 060E3494 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E3496 rts ; mov #-7,r0
        c.r[0] = 0xFFFFFFF9u;
        c.pc = ret;
        return;
    }
    c.r[3] = P157_SET07_24_TARGET_060DDDF4; // 060E349A mov.l 0x060E34BC,r3
    const uint32_t target1 = c.r[3]; // 060E349C jsr @r3 ; nop
    c.pr = P157_SET07_24_RET_060E34A0;
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060E34A0 mov r0,r4
    c.r[3] = 0xFFFFFFFFu; // 060E34A2 mov #-1,r3
    c.r[2] = P157_SET07_24_ADDR_CTX_060E763C; // 060E34A4 mov.l 0x060E34B8,r2
    c.r[2] = m.ld32(c.r[2]); // 060E34A6 mov.l @r2,r2
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E34A8 tst r4,r4
    m.st32(c.r[2] + 52u, c.r[3]); // 060E34AA bt/s 0x060E34C0 ; mov.l r3,@(52,r2)
    if (c.t == 0u) {
        c.pr = m.ld32(c.r[15]); // 060E34AE lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E34B0 rts ; mov #-10,r0
        c.r[0] = 0xFFFFFFF6u;
        c.pc = ret;
        return;
    }
    c.r[3] = P157_SET07_24_TARGET_060E45E2; // 060E34C0 mov.l 0x060E3520,r3
    const uint32_t target2 = c.r[3]; // 060E34C2 jsr @r3 ; nop
    c.pr = P157_SET07_24_RET_060E34C6;
    poll();
    call(c, c.pr, target2);
    c.r[0] = 0u; // 060E34C6 mov #0,r0
    c.pr = m.ld32(c.r[15]); // 060E34C8 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E34CA rts ; nop
}

/// @brief Entry 0x060E4B5C: fold signed R4 into [0, 0x005A0000], call 0x060E4BA0, negate R0 if R14!=0.
template<class C, class M, class Call, class Poll>
inline void op_060E4B5C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E4B5C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E4B5E sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060E4B60 cmp/pz r4
    if (c.t == 0u) { // 060E4B62 bt 0x060E4B66
        c.r[4] = 0u - c.r[4]; // 060E4B64 neg r4,r4
    }
    c.r[2] = P157_SET07_24_ANGLE_HALF_TURN; // 060E4B66 mov.l 0x060E4B94,r2
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E4B68 cmp/ge r2,r4
    c.r[14] = 1u; // 060E4B6A bf/s 0x060E4B72 ; mov #1,r14
    if (c.t != 0u) {
        c.r[4] = 0u; // 060E4B6E bra 0x060E4B82 ; mov #0,r4
    } else {
        c.r[2] = P157_SET07_24_ANGLE_QUARTER_TURN; // 060E4B72 mov.l 0x060E4B98,r2
        c.t = (static_cast<int32_t>(c.r[4]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E4B74 cmp/gt r2,r4
        if (c.t != 0u) { // 060E4B76 bf 0x060E4B80
            c.r[2] = P157_SET07_24_ANGLE_HALF_TURN; // 060E4B78 mov.l 0x060E4B94,r2
            c.r[2] -= c.r[4]; // 060E4B7A sub r4,r2
            c.r[4] = c.r[2]; // 060E4B7C bra 0x060E4B82 ; mov r2,r4
        } else {
            c.r[14] = 0u; // 060E4B80 mov #0,r14
        }
    }
    c.r[3] = P157_SET07_24_TARGET_060E4BA0; // 060E4B82 mov.l 0x060E4B9C,r3
    const uint32_t target = c.r[3]; // 060E4B84 jsr @r3 ; nop
    c.pr = P157_SET07_24_RET_060E4B88;
    poll();
    call(c, c.pr, target);
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060E4B88 tst r14,r14
    if (c.t == 0u) { // 060E4B8A bt 0x060E4B8E
        c.r[0] = 0u - c.r[0]; // 060E4B8C neg r0,r0
    }
    c.pr = m.ld32(c.r[15]); // 060E4B8E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E4B90 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E1784: initialize struct fields at R4, call 0x060E17C6(R4,1) and 0x060E17BA(R4,3), return R4.
template<class C, class M, class Call, class Poll>
inline void op_060E1784(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E1784 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[3] = 1u; // 060E1786 mov #1,r3
    c.r[15] -= 4u; // 060E1788 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; // 060E178A mov r4,r14
    c.r[5] = c.r[3]; // 060E178C mov r3,r5
    c.r[13] = 0u; // 060E178E mov #0,r13
    c.r[15] -= 4u; // 060E1790 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    m.st32(c.r[14], c.r[13]); // 060E1792 mov.l r13,@r14
    m.st32(c.r[14] + 4u, c.r[13]); // 060E1794 mov.l r13,@(4,r14)
    m.st32(c.r[14] + 8u, c.r[13]); // 060E1796 mov.l r13,@(8,r14)
    m.st32(c.r[14] + 12u, c.r[13]); // 060E1798 mov.l r13,@(12,r14)
    m.st32(c.r[14] + 16u, c.r[13]); // 060E179A mov.l r13,@(16,r14)
    m.st32(c.r[14] + 20u, c.r[3]); // 060E179C mov.l r3,@(20,r14)
    m.st32(c.r[14] + 24u, c.r[13]); // 060E179E mov.l r13,@(24,r14)
    m.st32(c.r[14] + 28u, c.r[13]); // 060E17A0 mov.l r13,@(28,r14)
    m.st32(c.r[14] + 32u, c.r[13]); // 060E17A2 mov.l r13,@(32,r14)
    c.pr = P157_SET07_24_RET_060E17A8; // 060E17A4 bsr 0x060E17C6 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_24_TARGET_060E17C6);
    m.st32(c.r[14] + 52u, c.r[13]); // 060E17A8 mov.l r13,@(52,r14)
    c.r[5] = 3u; // 060E17AA mov #3,r5
    c.pr = P157_SET07_24_RET_060E17B0; // 060E17AC bsr 0x060E17BA ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_24_TARGET_060E17BA);
    c.r[0] = c.r[14]; // 060E17B0 mov r14,r0
    c.pr = m.ld32(c.r[15]); // 060E17B2 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E17B4 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E17B6 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DE98A: if R4==0 tail-call 0x060DEF96(-11); else clear +4/+8, call 0x060DF040/0x060DEF1A/0x060DE474/0x060DEF96(0), return R0 from 0x060DE474.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DE98A(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE98A mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE98C mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; // 060DE98E mov r4,r14
    c.r[15] -= 4u; // 060DE990 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DE992 add #-4,r15
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DE994 tst r14,r14
    if (c.t != 0u) { // 060DE996 bf 0x060DE9A4
        c.r[4] = 0xFFFFFFF5u; // 060DE998 mov #-11,r4
        c.r[15] += 4u; // 060DE99A add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DE99C lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); // 060DE99E mov.l @r15+,r13
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DE9A0 bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_24_TARGET_060DEF96);
        return;
    }
    c.r[13] = 0u; // 060DE9A4 mov #0,r13
    m.st32(c.r[14] + 4u, c.r[13]); // 060DE9A6 mov.l r13,@(4,r14)
    m.st32(c.r[14] + 8u, c.r[13]); // 060DE9A8 mov.l r13,@(8,r14)
    c.pr = P157_SET07_24_RET_060DE9AE; // 060DE9AA bsr 0x060DF040 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_24_TARGET_060DF040);
    c.pr = P157_SET07_24_RET_060DE9B2; // 060DE9AE bsr 0x060DEF1A ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_24_TARGET_060DEF1A);
    c.pr = P157_SET07_24_RET_060DE9B6; // 060DE9B2 bsr 0x060DE474 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_24_TARGET_060DE474);
    m.st32(c.r[15], c.r[0]); // 060DE9B6 mov.l r0,@r15
    c.pr = P157_SET07_24_RET_060DE9BC; // 060DE9B8 bsr 0x060DEF96 ; mov r13,r4
    c.r[4] = c.r[13];
    poll();
    call(c, c.pr, P157_SET07_24_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15]); // 060DE9BC mov.l @r15,r0
    c.r[15] += 4u; // 060DE9BE add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DE9C0 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DE9C2 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DE9C4 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E1B30: compute clamped R5 via 0x060E2000, call 0x060E2012, store R0 at *(R14+16).
template<class C, class M, class Call, class Poll>
inline void op_060E1B30(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E1B30 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[2] = 1u; // 060E1B32 mov #1,r2
    c.r[15] -= 4u; // 060E1B34 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; // 060E1B36 mov r4,r14
    c.r[15] -= 4u; // 060E1B38 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = m.ld32(c.r[14] + 44u); // 060E1B3A mov.l @(44,r14),r3
    c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E1B3C cmp/gt r2,r3
    if (c.t != 0u) { // 060E1B3E bf 0x060E1B50
        c.r[5] = m.ld32(c.r[14] + 12u); // 060E1B40 mov.l @(12,r14),r5
        c.r[5] = m.ld32(c.r[5] + 8u); // 060E1B42 bra 0x060E1B6A ; mov.l @(8,r5),r5
    } else {
        c.r[13] = m.ld32(c.r[14] + 12u); // 060E1B50 mov.l @(12,r14),r13
        c.r[3] = m.ld32(c.r[14] + 32u); // 060E1B52 mov.l @(32,r14),r3
        c.r[13] = m.ld32(c.r[13] + 8u); // 060E1B54 mov.l @(8,r13),r13
        c.r[13] -= c.r[3]; // 060E1B56 sub r3,r13
        c.pr = P157_SET07_24_RET_060E1B5C; // 060E1B58 bsr 0x060E2000 ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_24_TARGET_060E2000);
        c.t = (static_cast<int32_t>(c.r[13]) >= static_cast<int32_t>(c.r[0])) ? 1u : 0u; // 060E1B5C cmp/ge r0,r13
        if (c.t == 0u) { // 060E1B5E bt 0x060E1B64
            c.r[5] = c.r[13]; // 060E1B60 bra 0x060E1B6A ; mov r13,r5
        } else {
            c.pr = P157_SET07_24_RET_060E1B68; // 060E1B64 bsr 0x060E2000 ; mov r14,r4
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, P157_SET07_24_TARGET_060E2000);
            c.r[5] = c.r[0]; // 060E1B68 mov r0,r5
        }
    }
    c.pr = P157_SET07_24_RET_060E1B6E; // 060E1B6A bsr 0x060E2012 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_24_TARGET_060E2012);
    m.st32(c.r[14] + 16u, c.r[0]); // 060E1B6E mov.l r0,@(16,r14)
    c.pr = m.ld32(c.r[15]); // 060E1B70 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E1B72 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E1B74 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
