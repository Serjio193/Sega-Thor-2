#pragma once
/**
 * @file p157_set07_ops_33.hpp
 * @brief Guest operations for SET07 packet-33 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_33.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DF094: if R4==0 return 0; else init ctx+108 via 0x060E1784 and ctx+12 via 0x060E2118(R4+12, R5, R6), clear +4/+8 on non-zero R0 and return R4.
template<class C, class M, class Call, class Poll>
inline void op_060DF094(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF094 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DF096 mov r4,r14
    c.r[15] -= 4u; // 060DF098 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DF09A add #-8,r15
    m.st32(c.r[15], c.r[5]); // 060DF09C mov.l r5,@r15
    m.st32(c.r[15] + 4u, c.r[6]); // 060DF09E mov.l r6,@(4,r15)
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DF0A0 tst r14,r14
    if (c.t != 0u) { // 060DF0A2 bf 0x060DF0B4
        c.r[0] = 0u; // 060DF0A4 mov #0,r0
        c.r[15] += 8u; // 060DF0A6 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DF0A8 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DF0AA rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[4] = c.r[14]; // 060DF0B4 mov r14,r4
    c.r[3] = P157_SET07_33_TARGET_060E1784; // 060DF0B6 mov.l 0x060DF10C,r3
    const uint32_t target1 = c.r[3]; // 060DF0B8 jsr @r3 ; add #108,r4
    c.pr = P157_SET07_33_RET_060DF0BC;
    c.r[4] += 108u;
    poll();
    call(c, c.pr, target1);
    c.r[6] = m.ld32(c.r[15] + 4u); // 060DF0BC mov.l @(4,r15),r6
    c.r[4] = c.r[14]; // 060DF0BE mov r14,r4
    c.r[3] = P157_SET07_33_TARGET_060E2118; // 060DF0C0 mov.l 0x060DF110,r3
    c.r[5] = m.ld32(c.r[15]); // 060DF0C2 mov.l @r15,r5
    const uint32_t target2 = c.r[3]; // 060DF0C4 jsr @r3 ; add #12,r4
    c.pr = P157_SET07_33_RET_060DF0C8;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060DF0C8 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DF0CA tst r4,r4
    if (c.t != 0u) { // 060DF0CC bf 0x060DF0D8
        c.r[0] = 0u; // 060DF0CE mov #0,r0
        c.r[15] += 8u; // 060DF0D0 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DF0D2 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DF0D4 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[4] = 0u; // 060DF0D8 mov #0,r4
    m.st32(c.r[14] + 4u, c.r[4]); // 060DF0DA mov.l r4,@(4,r14)
    m.st32(c.r[14] + 8u, c.r[4]); // 060DF0DC mov.l r4,@(8,r14)
    c.r[0] = c.r[14]; // 060DF0DE mov r14,r0
    c.r[15] += 8u; // 060DF0E0 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DF0E2 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DF0E4 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DF578: call 0x060DE5A8(R4,0,0,0,&local), check *(R4+12+80)==4 and 0x060E16FA/flag bit 6, return 1 or 0.
template<class C, class M, class Call, class Poll>
inline void op_060DF578(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF578 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[3] = c.r[4]; // 060DF57A mov r4,r3
    c.r[7] = 0u; // 060DF57C mov #0,r7
    c.r[14] = c.r[4]; // 060DF57E mov r4,r14
    c.r[15] -= 4u; // 060DF580 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] += 12u; // 060DF582 add #12,r3
    c.r[6] = c.r[7]; // 060DF584 mov r7,r6
    c.r[5] = c.r[7]; // 060DF586 mov r7,r5
    c.r[15] -= 8u; // 060DF588 add #-8,r15
    c.r[2] = c.r[15]; // 060DF58A mov r15,r2
    m.st32(c.r[15] + 4u, c.r[3]); // 060DF58C mov.l r3,@(4,r15)
    c.r[15] -= 4u; // 060DF58E mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.pr = P157_SET07_33_RET_060DF594; // 060DF590 bsr 0x060DE5A8 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_33_TARGET_060DE5A8);
    c.r[15] += 4u; // 060DF594 add #4,r15
    c.r[1] = 0x50u; // 060DF596 mov #80,r1
    c.r[0] = m.ld32(c.r[15] + 4u); // 060DF598 mov.l @(4,r15),r0
    c.r[0] = m.ld32(c.r[0] + c.r[1]); // 060DF59A mov.l @(r0,r1),r0
    c.t = (c.r[0] == 4u) ? 1u : 0u; // 060DF59C cmp/eq #4,r0
    bool return_one = false;
    if (c.t != 0u) { // 060DF59E bf 0x060DF5BA
        c.r[3] = P157_SET07_33_TARGET_060E16FA; // 060DF5A0 mov.l 0x060DF60C,r3
        const uint32_t target2 = c.r[3]; // 060DF5A2 jsr @r3 ; mov r14,r4
        c.pr = P157_SET07_33_RET_060DF5A6;
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, target2);
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DF5A6 tst r0,r0
        if (c.t != 0u) { // 060DF5A8 bt 0x060DF5B0
            return_one = true;
        } else {
            c.r[0] = m.ld32(c.r[15]); // 060DF5AA mov.l @r15,r0
            c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060DF5AC tst #64,r0
            if (c.t == 0u) { // 060DF5AE bt 0x060DF5BA
                return_one = true;
            }
        }
    }
    c.r[0] = return_one ? 1u : 0u; // 060DF5B0 mov #1,r0 / 060DF5BA mov #0,r0
    c.r[15] += 8u; // 060DF5B2 / 060DF5BC add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DF5B4 / 060DF5BE lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DF5B6 / 060DF5C0 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E32FE: validate R4==0xFF or *(*0x060E763C+24+R4)==1 (else -7) and *(*0x060E763C+56)==R5 (else -9), write +0x304/+0x308 and call 0x060E3D1C.
template<class C, class M, class Call, class Poll>
inline void op_060E32FE(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E32FE sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E3300 add #-4,r15
    c.r[3] = 0xFFu; // 060E3302 mov.w 0x060E331C,r3
    c.t = (c.r[4] == c.r[3]) ? 1u : 0u; // 060E3304 cmp/eq r3,r4
    if (c.t == 0u) { // 060E3306 bt 0x060E3330
        c.r[0] = P157_SET07_33_ADDR_CTX_060E763C; // 060E3308 mov.l 0x060E332C,r0
        c.r[0] = m.ld32(c.r[0]); // 060E330A mov.l @r0,r0
        c.r[0] += 24u; // 060E330C add #24,r0
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[4])))); // 060E330E mov.b @(r0,r4),r0
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E3310 cmp/eq #1,r0
        if (c.t == 0u) { // 060E3312 bt 0x060E3330
            c.r[15] += 4u; // 060E3314 add #4,r15
            c.pr = m.ld32(c.r[15]); // 060E3316 lds.l @r15+,pr
            c.r[15] += 4u;
            const uint32_t ret = c.pr; // 060E3318 rts ; mov #-7,r0
            c.r[0] = 0xFFFFFFF9u;
            c.pc = ret;
            return;
        }
    }
    c.r[6] = P157_SET07_33_ADDR_CTX_060E763C; // 060E3330 mov.l 0x060E33A4,r6
    c.r[2] = m.ld32(c.r[6]); // 060E3332 mov.l @r6,r2
    c.r[3] = m.ld32(c.r[2] + 56u); // 060E3334 mov.l @(56,r2),r3
    c.t = (c.r[3] == c.r[5]) ? 1u : 0u; // 060E3336 cmp/eq r5,r3
    if (c.t == 0u) { // 060E3338 bt 0x060E3342
        c.r[15] += 4u; // 060E333A add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E333C lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E333E rts ; mov #-9,r0
        c.r[0] = 0xFFFFFFF7u;
        c.pc = ret;
        return;
    }
    c.r[2] = 1u; // 060E3342 mov #1,r2
    c.r[0] = 0x304u; // 060E3344 mov.w 0x060E33A2,r0
    c.r[3] = m.ld32(c.r[6]); // 060E3346 mov.l @r6,r3
    m.st32(c.r[0] + c.r[3], c.r[2]); // 060E3348 mov.l r2,@(r0,r3)
    c.r[0] += 4u; // 060E334A add #4,r0
    c.r[3] = m.ld32(c.r[6]); // 060E334C mov.l @r6,r3
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E334E mov.l r4,@(r0,r3)
    c.pr = P157_SET07_33_RET_060E3354; // 060E3350 bsr 0x060E3D1C ; mov r15,r4
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, P157_SET07_33_TARGET_060E3D1C);
    c.r[0] = 0u; // 060E3354 mov #0,r0
    c.r[15] += 4u; // 060E3356 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E3358 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E335A rts ; nop
}

/// @brief Entry 0x060E52F4: clear 8-byte stack packet via 0x060E0D8C, encode opcode 0x55/R5/R6/R4, and call 0x060E0DA2(0x40, pkt).
template<class C, class M, class Call, class Poll>
inline void op_060E52F4(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E52F4 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E52F6 add #-20,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E52F8 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E52FA mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E52FC mov.l r5,@(8,r15)
    m.st32(c.r[15], c.r[6]); // 060E52FE mov.l r6,@r15
    c.r[3] = P157_SET07_33_TARGET_060E0D8C; // 060E5300 mov.l 0x060E5340,r3
    const uint32_t target1 = c.r[3]; // 060E5302 jsr @r3 ; add #12,r4
    c.pr = P157_SET07_33_RET_060E5306;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5306 mov r15,r2
    c.r[3] = 0x55u; // 060E5308 mov #85,r3
    c.r[5] = c.r[15]; // 060E530A mov r15,r5
    c.r[2] += 12u; // 060E530C add #12,r2
    c.r[5] += 12u; // 060E530E add #12,r5
    m.st8(c.r[2], c.r[3]); // 060E5310 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5312 mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E5314 mov.l @(8,r15),r3
    c.r[2] += 12u; // 060E5316 add #12,r2
    c.r[3] &= 0xFFFFu; // 060E5318 extu.w r3,r3
    c.r[0] = c.r[3]; // 060E531A mov r3,r0
    m.st16(c.r[2] + 2u, c.r[0]); // 060E531C mov.w r0,@(2,r2)
    c.r[3] = c.r[15]; // 060E531E mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5320 mov.l @r15,r2
    c.r[3] += 12u; // 060E5322 add #12,r3
    m.st32(c.r[3] + 4u, c.r[2]); // 060E5324 mov.l r2,@(4,r3)
    c.r[3] = c.r[15]; // 060E5326 mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E5328 mov.l @(4,r15),r2
    c.r[3] += 12u; // 060E532A add #12,r3
    c.r[0] = c.r[2] & 0xFFu; // 060E532C extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E532E mov.b r0,@(4,r3)
    c.r[3] = P157_SET07_33_TARGET_060E0DA2; // 060E5330 mov.l 0x060E5344,r3
    const uint32_t target2 = c.r[3]; // 060E5332 jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_33_RET_060E5336;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 20u; // 060E5336 add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E5338 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E533A rts ; nop
}

/// @brief Entry 0x060DEC56: if R4==0 call 0x060DEF96(-11); else probe via 0x060DE5A8, return -17 if bit 6 set, else call 0x060E181C(R4+108, R5) and 0x060DEF96(0).
template<class C, class M, class Call, class Poll>
inline void op_060DEC56(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEC56 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DEC58 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4]; // 060DEC5A mov r4,r14
    c.r[15] -= 8u; // 060DEC5C add #-8,r15
    m.st32(c.r[15] + 4u, c.r[5]); // 060DEC5E mov.l r5,@(4,r15)
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DEC60 tst r14,r14
    if (c.t != 0u) { // 060DEC62 bf 0x060DEC70
        c.pr = P157_SET07_33_RET_060DEC68; // 060DEC64 bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_33_TARGET_060DEF96);
        c.r[15] += 8u; // 060DEC68 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DEC6A lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEC6C rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[2] = c.r[15]; // 060DEC70 mov r15,r2
    c.r[7] = 0u; // 060DEC72 mov #0,r7
    c.r[15] -= 4u; // 060DEC74 mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[6] = c.r[7]; // 060DEC76 mov r7,r6
    c.r[5] = c.r[7]; // 060DEC78 mov r7,r5
    c.pr = P157_SET07_33_RET_060DEC7E; // 060DEC7A bsr 0x060DE5A8 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_33_TARGET_060DE5A8);
    c.r[15] += 4u; // 060DEC7E add #4,r15
    c.r[0] = m.ld32(c.r[15]); // 060DEC80 mov.l @r15,r0
    c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060DEC82 tst #64,r0
    if (c.t == 0u) { // 060DEC84 bt 0x060DEC90
        c.r[0] = 0xFFFFFFEFu; // 060DEC86 mov #-17,r0
        c.r[15] += 8u; // 060DEC88 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DEC8A lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEC8C rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[5] = m.ld32(c.r[15] + 4u); // 060DEC90 mov.l @(4,r15),r5
    c.r[4] = c.r[14]; // 060DEC92 mov r14,r4
    c.r[3] = P157_SET07_33_TARGET_060E181C; // 060DEC94 mov.l 0x060DED10,r3
    const uint32_t target3 = c.r[3]; // 060DEC96 jsr @r3 ; add #108,r4
    c.pr = P157_SET07_33_RET_060DEC9A;
    c.r[4] += 108u;
    poll();
    call(c, c.pr, target3);
    m.st32(c.r[15] + 4u, c.r[0]); // 060DEC9A mov.l r0,@(4,r15)
    c.pr = P157_SET07_33_RET_060DECA0; // 060DEC9C bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_33_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15] + 4u); // 060DECA0 mov.l @(4,r15),r0
    c.r[15] += 8u; // 060DECA2 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DECA4 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DECA6 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
