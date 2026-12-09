#pragma once
/** @file p157_set07_ops_21.hpp Guest operations for SET07 packet-21 entries. */
#include <cstdint>
#include "thor/game/p157_set07_21.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DE95C: if R4==0 tail-call 0x060DEF96(-11), else call 0x060DEF96(0) and return (*(R4+8)==0).
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DE95C(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE95C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4]; // 060DE95E mov r4,r0
    c.r[15] -= 4u; // 060DE960 add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060DE962 mov.l r4,@r15
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE964 tst r0,r0
    if (c.t != 0u) { // 060DE966 bf 0x060DE970
        c.r[4] = 0xFFFFFFF5u; // 060DE968 mov #-11,r4
        c.r[15] += 4u; // 060DE96A add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DE96C bra 0x060DEF96 ; lds.l @r15+,pr
        c.r[15] += 4u;
        tail_call(c, P157_SET07_21_TARGET_060DEF96);
        return;
    }
    c.pr = P157_SET07_21_RET_060DE974; // 060DE970 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_21_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15]); // 060DE974 mov.l @r15,r0
    c.r[0] = m.ld32(c.r[0] + 8u); // 060DE976 mov.l @(8,r0),r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE978 tst r0,r0
    c.r[0] = (c.t != 0u) ? 1u : 0u; // 060DE97A-060DE980 bf/bra/mov #1|#0,r0
    c.r[15] += 4u; // 060DE982 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DE984 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DE986 rts ; nop
}

/// @brief Entry 0x060E3952: call 0x060E50F0(R15+4,R15+8,R15); if R0!=0 return -10, else call 0x060E45E2 and return *R15.
template<class C, class M, class Call, class Poll>
inline void op_060E3952(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E3952 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E3954 add #-12,r15
    c.r[6] = c.r[15]; // 060E3956 mov r15,r6
    c.r[5] = c.r[15]; // 060E3958 mov r15,r5
    c.r[4] = c.r[15]; // 060E395A mov r15,r4
    c.r[3] = P157_SET07_21_TARGET_060E50F0; // 060E395C mov.l 0x060E3980,r3
    c.r[5] += 8u; // 060E395E add #8,r5
    const uint32_t target1 = c.r[3]; // 060E3960 jsr @r3 ; add #4,r4
    c.pr = P157_SET07_21_RET_060E3964;
    c.r[4] += 4u;
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060E3964 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E3966 tst r4,r4
    if (c.t == 0u) { // 060E3968 bt 0x060E3972
        c.r[15] += 12u; // 060E396A add #12,r15
        c.pr = m.ld32(c.r[15]); // 060E396C lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E396E rts ; mov #-10,r0
        c.r[0] = 0xFFFFFFF6u;
        c.pc = ret;
        return;
    }
    c.pr = P157_SET07_21_RET_060E3976; // 060E3972 bsr 0x060E45E2 ; nop
    poll();
    call(c, c.pr, P157_SET07_21_TARGET_060E45E2);
    c.r[0] = m.ld32(c.r[15]); // 060E3976 mov.l @r15,r0
    c.r[15] += 12u; // 060E3978 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E397A lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E397C rts ; nop
}

/// @brief Entry 0x060E5234: call 0x060DDE5A; if (R0 & 0x40)==0 return -1, else call 0x060E0D9E(0, R4_in, R5_in).
template<class C, class M, class Call, class Poll>
inline void op_060E5234(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5234 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E5236 add #-8,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E5238 mov.l r4,@(4,r15)
    c.r[3] = P157_SET07_21_TARGET_060DDE5A; // 060E523A mov.l 0x060E5264,r3
    const uint32_t target1 = c.r[3]; // 060E523C jsr @r3 ; mov.l r5,@r15
    c.pr = P157_SET07_21_RET_060E5240;
    m.st32(c.r[15], c.r[5]);
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060E5240 mov r0,r4
    c.r[0] = c.r[4] & 0xFFFFu; // 060E5242 extu.w r4,r0
    c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060E5244 tst #64,r0
    if (c.t != 0u) { // 060E5246 bf 0x060E5250
        c.r[15] += 8u; // 060E5248 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060E524A lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E524C rts ; mov #-1,r0
        c.r[0] = 0xFFFFFFFFu;
        c.pc = ret;
        return;
    }
    c.r[6] = m.ld32(c.r[15]); // 060E5250 mov.l @r15,r6
    c.r[5] = m.ld32(c.r[15] + 4u); // 060E5252 mov.l @(4,r15),r5
    c.r[3] = P157_SET07_21_TARGET_060E0D9E; // 060E5254 mov.l 0x060E5268,r3
    const uint32_t target2 = c.r[3]; // 060E5256 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_21_RET_060E525A;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 8u; // 060E525A add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E525C lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E525E rts ; nop
}

/// @brief Entry 0x060D90B8: init work-RAM globals/descriptor, call 0x060DE094(1), store R0 at 0x060EB1FC.
template<class C, class M, class Call, class Poll>
inline void op_060D90B8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060D90B8 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = 0u; // 060D90BA mov #0,r3
    c.r[2] = P157_SET07_21_GLOBAL_060EB204; // 060D90BC mov.l 0x060D9164,r2
    m.st32(c.r[2], c.r[3]); // 060D90BE mov.l r3,@r2
    c.r[1] = P157_SET07_21_GLOBAL_060EAD70; // 060D90C0 mov.l 0x060D9168,r1
    c.r[3] = 1u; // 060D90C2 mov #1,r3
    c.r[5] = P157_SET07_21_GLOBAL_060EA068; // 060D90C4 mov.l 0x060D9170,r5
    c.r[0] = c.r[1]; // 060D90C6 mov r1,r0
    m.st32(c.r[1], c.r[3]); // 060D90C8 mov.l r3,@r1
    c.r[2] = c.r[0]; // 060D90CA mov r0,r2
    c.r[3] = P157_SET07_21_GLOBAL_060EAEFC; // 060D90CC mov.l 0x060D916C,r3
    c.r[6] = c.r[2]; // 060D90CE mov r2,r6
    c.r[1] = P157_SET07_21_TARGET_060DE094; // 060D90D0 mov.l 0x060D9174,r1
    m.st32(c.r[0] + 8u, c.r[3]); // 060D90D2 mov.l r3,@(8,r0)
    c.r[3] = 0x20u; // 060D90D4 mov #32,r3
    m.st32(c.r[2] + 4u, c.r[3]); // 060D90D6 mov.l r3,@(4,r2)
    const uint32_t target = c.r[1]; // 060D90D8 jsr @r1 ; mov #1,r4
    c.pr = P157_SET07_21_RET_060D90DC;
    c.r[4] = 1u;
    poll();
    call(c, c.pr, target);
    c.r[3] = P157_SET07_21_GLOBAL_060EB1FC; // 060D90DC mov.l 0x060D9178,r3
    c.pr = m.ld32(c.r[15]); // 060D90DE lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060D90E0 rts ; mov.l r0,@r3
    m.st32(c.r[3], c.r[0]);
    c.pc = ret;
}

/// @brief Entry 0x060DF4A2: if *(R4+28)==0 call 0x060E220A(R4), else store R5/0 at +(84/88); clear +80.
template<class C, class M, class Call, class Poll>
inline void op_060DF4A2(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF4A2 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DF4A4 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4]; // 060DF4A6 mov r4,r14
    c.r[4] += 28u; // 060DF4A8 add #28,r4
    c.r[0] = m.ld32(c.r[4]); // 060DF4AA mov.l @r4,r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DF4AC tst r0,r0
    if (c.t != 0u) { // 060DF4AE bf 0x060DF4C4
        c.r[3] = P157_SET07_21_TARGET_060E220A; // 060DF4B0 mov.l 0x060DF4C0,r3
        const uint32_t target = c.r[3]; // 060DF4B2 jsr @r3 ; mov r14,r4
        c.pr = P157_SET07_21_RET_060DF4B6;
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, target);
    } else {
        c.r[0] = 0x54u; // 060DF4C4 mov #84,r0
        m.st32(c.r[0] + c.r[14], c.r[5]); // 060DF4C6 mov.l r5,@(r0,r14)
        c.r[3] = 0u; // 060DF4C8 mov #0,r3
        c.r[0] = 0x58u; // 060DF4CA mov #88,r0
        m.st32(c.r[0] + c.r[14], c.r[3]); // 060DF4CC mov.l r3,@(r0,r14)
    }
    c.r[3] = 0u; // 060DF4CE mov #0,r3
    c.r[0] = 0x50u; // 060DF4D0 mov #80,r0
    m.st32(c.r[0] + c.r[14], c.r[3]); // 060DF4D2 mov.l r3,@(r0,r14)
    c.pr = m.ld32(c.r[15]); // 060DF4D4 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DF4D6 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
