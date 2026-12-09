#pragma once
/**
 * @file p157_set07_ops_48.hpp
 * @brief Guest operations for SET07 packet-48 entries (Master SH-2 AOT-verified).
 * Scope: Master SH-2 registers, PR/PC, and guest bus reads/writes;
 * no Saturn MMIO, SR, MAC.L, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_48.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DEDC4: store R4 at *0x060E75B8, call 0x060DEDAC, and clear stream slots/fields.
template<class C, class M, class Call, class Poll>
inline void op_060DEDC4(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEDC4 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = 0u; // 060DEDC6 mov #0,r14
    c.r[15] -= 4u; // 060DEDC8 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DEDCA mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; // 060DEDCC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[13] = P157_SET07_48_ADDR_STATE_060E75B8; // 060DEDCE mov.l 0x060DEE54,r13
    c.r[3] = m.ld32(c.r[13]); // 060DEDD0 mov.l @r13,r3
    m.st32(c.r[3], c.r[4]); // 060DEDD2 mov.l r4,@r3
    c.pr = P157_SET07_48_RET_060DEDD8; // 060DEDD4 bsr 0x060DEDAC ; mov r4,r12
    c.r[12] = c.r[4];
    poll();
    call(c, c.pr, P157_SET07_48_TARGET_060DEDAC);
    c.r[2] = m.ld32(c.r[13]); // 060DEDD8 mov.l @r13,r2
    c.r[0] = 0x94u; // 060DEDDA mov.w 0x060DEE4A,r0
    m.st32(c.r[0] + c.r[2], c.r[14]); // 060DEDDC mov.l r14,@(r0,r2) (+0x94)
    c.r[0] += 32u; // 060DEDDE add #32,r0 (+0xB4)
    c.r[3] = m.ld32(c.r[13]); // 060DEDE0 mov.l @r13,r3
    c.r[2] = c.r[3]; // 060DEDE2 mov r3,r2
    m.st32(c.r[0] + c.r[2], c.r[14]); // 060DEDE4 mov.l r14,@(r0,r2)
    c.r[0] -= 12u; // 060DEDE6 add #-12,r0 (+0xA8)
    m.st32(c.r[0] + c.r[3], c.r[14]); // 060DEDE8 mov.l r14,@(r0,r3)
    c.r[0] += 8u; // 060DEDEA add #8,r0 (+0xB0)
    c.r[3] = m.ld32(c.r[13]); // 060DEDEC mov.l @r13,r3
    c.r[2] = c.r[3]; // 060DEDEE mov r3,r2
    m.st32(c.r[0] + c.r[2], c.r[14]); // 060DEDF0 mov.l r14,@(r0,r2)
    c.r[0] -= 4u; // 060DEDF2 add #-4,r0 (+0xAC)
    m.st32(c.r[0] + c.r[3], c.r[14]); // 060DEDF4 mov.l r14,@(r0,r3)
    c.r[0] += 12u; // 060DEDF6 add #12,r0 (+0xB8)
    c.r[3] = m.ld32(c.r[13]); // 060DEDF8 mov.l @r13,r3
    m.st32(c.r[0] + c.r[3], c.r[14]); // 060DEDFA mov.l r14,@(r0,r3)
    c.r[3] = m.ld32(c.r[13]); // 060DEDFC mov.l @r13,r3
    c.r[0] += 12u; // 060DEDFE add #12,r0 (+0xC4)
    m.st32(c.r[0] + c.r[3], c.r[14]); // 060DEE00 mov.l r14,@(r0,r3)
    c.r[4] = m.ld32(c.r[13]); // 060DEE02 mov.l @r13,r4
    c.r[3] = 0xC60u; // 060DEE04 mov.w 0x060DEE4C,r3
    c.r[4] += c.r[3]; // 060DEE06 add r3,r4
    c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[12])) ? 1u : 0u; // 060DEE08 cmp/ge r12,r14
    c.r[5] = c.r[14]; // 060DEE0A bt/s 0x060DEE1A ; mov r14,r5
    while (c.t == 0u) {
        c.r[5] += 1u; // 060DEE0E add #1,r5
        m.st32(c.r[4], c.r[14]); // 060DEE10 mov.l r14,@r4
        c.r[3] = 0xA8u; // 060DEE12 mov.w 0x060DEE4E,r3
        c.t = (static_cast<int32_t>(c.r[5]) >= static_cast<int32_t>(c.r[12])) ? 1u : 0u; // 060DEE14 cmp/ge r12,r5
        c.r[4] += c.r[3]; // 060DEE16 bf/s 0x060DEE0E ; add r3,r4
        if (c.t == 0u) {
            poll();
        }
    }
    c.r[2] = c.r[14]; // 060DEE1A mov r14,r2
    c.r[4] = m.ld32(c.r[13]); // 060DEE1C mov.l @r13,r4
    c.r[3] = 0x438u; // 060DEE1E mov.w 0x060DEE50,r3
    c.r[4] += c.r[3]; // 060DEE20 add r3,r4
    c.r[3] = c.r[2]; // 060DEE22 mov r2,r3
    m.st32(c.r[4], c.r[14]); // 060DEE24 mov.l r14,@r4
    m.st32(c.r[4] + 12u, c.r[14]); // 060DEE26 mov.l r14,@(12,r4)
    m.st32(c.r[4] + 8u, c.r[14]); // 060DEE28 mov.l r14,@(8,r4)
    m.st32(c.r[4] + 4u, c.r[2]); // 060DEE2A mov.l r2,@(4,r4)
    m.st32(c.r[4] + 16u, c.r[3]); // 060DEE2C mov.l r3,@(16,r4)
    c.r[4] = m.ld32(c.r[13]); // 060DEE2E mov.l @r13,r4
    c.r[3] = 0x44Cu; // 060DEE30 mov.w 0x060DEE52,r3
    c.r[4] += c.r[3]; // 060DEE32 add r3,r4
    m.st32(c.r[4], c.r[2]); // 060DEE34 mov.l r2,@r4
    c.r[3] = c.r[2]; // 060DEE36 mov r2,r3
    m.st32(c.r[4] + 12u, c.r[2]); // 060DEE38 mov.l r2,@(12,r4)
    m.st32(c.r[4] + 8u, c.r[2]); // 060DEE3A mov.l r2,@(8,r4)
    m.st32(c.r[4] + 4u, c.r[2]); // 060DEE3C mov.l r2,@(4,r4)
    m.st32(c.r[4] + 16u, c.r[3]); // 060DEE3E mov.l r3,@(16,r4)
    c.pr = m.ld32(c.r[15]); // 060DEE40 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060DEE42 mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DEE44 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEE46 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DF39C: check active stream slot (*0x060E75B8+0xB4), probe via 0x060DE5A8,
/// dispatch 0x060E2000 and 0x060E1946/0x060E18C4, and update active stream slot.
template<class C, class M, class Call, class Poll>
inline void op_060DF39C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF39C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DF39E mov r4,r14
    c.r[15] -= 4u; // 060DF3A0 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DF3A2 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DF3A4 add #-8,r15
    c.r[13] = P157_SET07_48_ADDR_STATE_060E75B8; // 060DF3A6 mov.l 0x060DF430,r13
    c.r[0] = 0xB4u; // 060DF3A8 mov.w 0x060DF42E,r0
    c.r[4] = m.ld32(c.r[13]); // 060DF3AA mov.l @r13,r4
    c.r[4] = m.ld32(c.r[0] + c.r[4]); // 060DF3AC mov.l @(r0,r4),r4
    c.t = (c.r[4] == c.r[14]) ? 1u : 0u; // 060DF3AE cmp/eq r14,r4
    bool allow = (c.t != 0u); // 060DF3B0 bt 0x060DF3BA
    if (!allow) {
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DF3B2 tst r4,r4
        allow = (c.t != 0u); // 060DF3B4 bt 0x060DF3BA
    }
    if (!allow) {
        c.r[0] = 1u; // 060DF3B6 bra 0x060DF424 ; mov #1,r0
    } else {
        c.r[3] = c.r[15]; // 060DF3BA mov r15,r3
        c.r[7] = 0u; // 060DF3BC mov #0,r7
        c.r[15] -= 4u; // 060DF3BE mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[6] = c.r[7]; // 060DF3C0 mov r7,r6
        c.r[5] = c.r[7]; // 060DF3C2 mov r7,r5
        c.pr = P157_SET07_48_RET_060DF3C8; // 060DF3C4 bsr 0x060DE5A8 ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_48_TARGET_060DE5A8);
        c.r[15] += 4u; // 060DF3C8 add #4,r15
        c.r[0] = m.ld32(c.r[15]); // 060DF3CA mov.l @r15,r0
        c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060DF3CC tst #64,r0
        if (c.t == 0u) { // 060DF3CE bt 0x060DF3D4
            c.r[0] = 6u; // 060DF3D0 bra 0x060DF424 ; mov #6,r0
        } else {
            c.r[4] = c.r[14]; // 060DF3D4 mov r14,r4
            c.r[3] = P157_SET07_48_TARGET_060E2000; // 060DF3D6 mov.l 0x060DF434,r3
            const uint32_t target1 = c.r[3]; // 060DF3D8 jsr @r3 ; add #108,r4
            c.pr = P157_SET07_48_RET_060DF3DC;
            c.r[4] += 108u;
            poll();
            call(c, c.pr, target1);
            c.r[4] = c.r[0]; // 060DF3DC mov r0,r4
            c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DF3DE tst r4,r4
            if (c.t != 0u) { // 060DF3E0 bf 0x060DF3EC
                c.r[3] = P157_SET07_48_TARGET_060E1946; // 060DF3E2 mov.l 0x060DF438,r3
                const uint32_t target2 = c.r[3]; // 060DF3E4 jsr @r3 ; mov r14,r4
                c.pr = P157_SET07_48_RET_060DF3E8;
                c.r[4] = c.r[14];
                poll();
                call(c, c.pr, target2);
            } else {
                c.r[5] = c.r[15]; // 060DF3EC mov r15,r5
                c.r[3] = P157_SET07_48_TARGET_060E18C4; // 060DF3EE mov.l 0x060DF43C,r3
                c.r[5] += 4u; // 060DF3F0 add #4,r5
                const uint32_t target2 = c.r[3]; // 060DF3F2 jsr @r3 ; mov r14,r4
                c.pr = P157_SET07_48_RET_060DF3F6;
                c.r[4] = c.r[14];
                poll();
                call(c, c.pr, target2);
            }
            c.t = (c.r[0] == 6u) ? 1u : 0u; // 060DF3F6 cmp/eq #6,r0
            c.r[4] = c.r[0]; // 060DF3F8 bf/s 0x060DF412 ; mov r0,r4
            if (c.t != 0u) {
                c.r[3] = m.ld32(c.r[13]); // 060DF3FC mov.l @r13,r3
                c.r[0] = 0xB4u; // 060DF3FE mov.w 0x060DF42E,r0
                c.r[2] = m.ld32(c.r[0] + c.r[3]); // 060DF400 mov.l @(r0,r3),r2
                c.t = (c.r[2] == c.r[14]) ? 1u : 0u; // 060DF402 cmp/eq r14,r2
                if (c.t != 0u) { // 060DF404 bf 0x060DF422
                    c.r[2] = m.ld32(c.r[13]); // 060DF406 mov.l @r13,r2
                    c.r[3] = 0u; // 060DF408 mov #0,r3
                    c.r[0] = 0xB4u; // 060DF40A mov.w 0x060DF42E,r0
                    m.st32(c.r[0] + c.r[2], c.r[3]); // 060DF40C mov.l r3,@(r0,r2)
                }
            } else {
                c.r[2] = m.ld32(c.r[13]); // 060DF412 mov.l @r13,r2
                c.r[0] = 0xB4u; // 060DF414 mov.w 0x060DF42E,r0
                c.r[0] = m.ld32(c.r[0] + c.r[2]); // 060DF416 mov.l @(r0,r2),r0
                c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DF418 tst r0,r0
                if (c.t != 0u) { // 060DF41A bf 0x060DF422
                    c.r[3] = m.ld32(c.r[13]); // 060DF41C mov.l @r13,r3
                    c.r[0] = 0xB4u; // 060DF41E mov.w 0x060DF42E,r0
                    m.st32(c.r[0] + c.r[3], c.r[14]); // 060DF420 mov.l r14,@(r0,r3)
                }
            }
            c.r[0] = c.r[4]; // 060DF422 mov r4,r0
        }
    }
    c.r[15] += 8u; // 060DF424 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DF426 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DF428 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DF42A rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E2074: clear bit0 of *0x060E75B8+0xC4, call 0x060E2DFC(base+0xCC, R4),
/// restore bit0 on 0 return, and translate status codes {-16,-15,-14,-13,0,other}.
template<class C, class M, class Call, class Poll>
inline void op_060E2074(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2074 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[2] = 0xFFFFFFFEu; // 060E2076 mov #-2,r2
    c.r[15] -= 4u; // 060E2078 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E207A add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060E207C mov.l r4,@r15
    c.r[14] = P157_SET07_48_ADDR_STATE_060E75B8; // 060E207E mov.l 0x060E2108,r14
    c.r[0] = 0xC4u; // 060E2080 mov.w 0x060E2102,r0
    c.r[3] = m.ld32(c.r[14]); // 060E2082 mov.l @r14,r3
    c.r[1] = m.ld32(c.r[0] + c.r[3]); // 060E2084 mov.l @(r0,r3),r1
    c.r[1] &= c.r[2]; // 060E2086 and r2,r1
    m.st32(c.r[0] + c.r[3], c.r[1]); // 060E2088 mov.l r1,@(r0,r3)
    c.r[4] = m.ld32(c.r[14]); // 060E208A mov.l @r14,r4
    c.r[3] = 0xCCu; // 060E208C mov.w 0x060E2104,r3
    c.r[4] += c.r[3]; // 060E208E add r3,r4
    c.r[3] = P157_SET07_48_TARGET_060E2DFC; // 060E2090 mov.l 0x060E210C,r3
    const uint32_t target = c.r[3]; // 060E2092 jsr @r3 ; mov.l @r15,r5
    c.pr = P157_SET07_48_RET_060E2096;
    c.r[5] = m.ld32(c.r[15]);
    poll();
    call(c, c.pr, target);
    c.r[4] = c.r[0]; // 060E2096 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E2098 tst r4,r4
    if (c.t != 0u) { // 060E209A bf 0x060E20AA
        c.r[3] = m.ld32(c.r[14]); // 060E209C mov.l @r14,r3
        c.r[0] = 0xC4u; // 060E209E mov.w 0x060E2102,r0
        c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060E20A0 mov.l @(r0,r3),r0
        c.r[0] |= 1u; // 060E20A2 or #1,r0
        c.r[1] = 0xC4u; // 060E20A4 mov.w 0x060E2102,r1
        c.r[1] += c.r[3]; // 060E20A6 add r3,r1
        m.st32(c.r[1], c.r[0]); // 060E20A8 mov.l r0,@r1
    }
    c.r[0] = c.r[4]; // 060E20AA bra 0x060E20EA ; mov r4,r0
    uint32_t mapped = 0xFFFFFFFFu;
    c.t = (c.r[0] == 0xFFFFFFF0u) ? 1u : 0u; // 060E20EA cmp/eq #-16,r0
    if (c.t != 0u) {
        mapped = 0xFFFFFFE7u; // 060E20D6 mov #-25,r0
    } else if ((c.t = (c.r[0] == 0xFFFFFFF1u) ? 1u : 0u) != 0u) { // 060E20EE cmp/eq #-15,r0
        mapped = 0xFFFFFFFDu; // 060E20CC mov #-3,r0
    } else if ((c.t = (c.r[0] == 0xFFFFFFF2u) ? 1u : 0u) != 0u) { // 060E20F2 cmp/eq #-14,r0
        mapped = 0xFFFFFFFEu; // 060E20C2 mov #-2,r0
    } else if ((c.t = (c.r[0] == 0xFFFFFFF3u) ? 1u : 0u) != 0u) { // 060E20F6 cmp/eq #-13,r0
        mapped = 0xFFFFFFE9u; // 060E20B8 mov #-23,r0
    } else if ((c.t = (c.r[0] == 0u) ? 1u : 0u) != 0u) { // 060E20FA cmp/eq #0,r0
        mapped = 0u; // 060E20AE mov #0,r0
    }
    poll();
    c.r[0] = mapped;
    c.r[15] += 4u; // 060E20B0..060E20E2 add #4,r15
    c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E4568: zero 23-byte tables [0..22] and [24..46] and initialize fields in *0x060E763C.
template<class C, class M, class Poll>
inline void op_060E4568(C& c, M& m, Poll&& poll) {
    c.r[7] = 0x17u; // 060E4568 mov #23,r7
    c.r[5] = P157_SET07_48_ADDR_STATE_060E763C; // 060E456A mov.l 0x060E4604,r5
    c.r[4] = 0u; // 060E456C mov #0,r4
    c.r[6] = c.r[4]; // 060E456E mov r4,r6
    do { // 060E4570..060E4584
        c.r[0] = m.ld32(c.r[5]); // 060E4570 mov.l @r5,r0
        c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[4]))); // 060E4572 exts.b r4,r2
        m.st8(c.r[0] + c.r[6], c.r[4]); // 060E4574 mov.b r4,@(r0,r6)
        c.r[0] = m.ld32(c.r[5]); // 060E4576 mov.l @r5,r0
        c.r[3] = c.r[0]; // 060E4578 mov r0,r3
        c.r[3] += 24u; // 060E457A add #24,r3
        c.r[3] += c.r[6]; // 060E457C add r6,r3
        c.r[6] += 1u; // 060E457E add #1,r6
        m.st8(c.r[3], c.r[2]); // 060E4580 mov.b r2,@r3
        c.t = (static_cast<int32_t>(c.r[6]) >= static_cast<int32_t>(c.r[7])) ? 1u : 0u; // 060E4582 cmp/ge r7,r6
        if (c.t == 0u) { // 060E4584 bf 0x060E4570
            poll();
        }
    } while (c.t == 0u);
    c.r[2] = m.ld32(c.r[5]); // 060E4586 mov.l @r5,r2
    m.st32(c.r[2] + 48u, c.r[4]); // 060E4588 mov.l r4,@(48,r2)
    c.r[6] = 0xFFFFFFFFu; // 060E458A mov #-1,r6
    c.r[3] = m.ld32(c.r[5]); // 060E458C mov.l @r5,r3
    m.st32(c.r[3] + 52u, c.r[6]); // 060E458E mov.l r6,@(52,r3)
    c.r[2] = m.ld32(c.r[5]); // 060E4590 mov.l @r5,r2
    m.st32(c.r[2] + 56u, c.r[6]); // 060E4592 mov.l r6,@(56,r2)
    c.r[3] = m.ld32(c.r[5]); // 060E4594 mov.l @r5,r3
    m.st32(c.r[3] + 60u, c.r[4]); // 060E4596 mov.l r4,@(60,r3)
    c.r[2] = m.ld32(c.r[5]); // 060E4598 mov.l @r5,r2
    c.r[0] = 0x4Cu; // 060E459A mov #76,r0
    m.st32(c.r[0] + c.r[2], c.r[4]); // 060E459C mov.l r4,@(r0,r2)
    c.r[3] = m.ld32(c.r[5]); // 060E459E mov.l @r5,r3
    c.r[0] = 0x50u; // 060E45A0 mov #80,r0
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45A2 mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45A4 mov.l @r5,r3
    c.r[0] = 0x54u; // 060E45A6 mov #84,r0
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45A8 mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45AA mov.l @r5,r3
    c.r[0] = 0x58u; // 060E45AC mov #88,r0
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45AE mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45B0 mov.l @r5,r3
    c.r[0] = 0x304u; // 060E45B2 mov.w 0x060E45FE,r0
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45B4 mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45B6 mov.l @r5,r3
    c.r[0] += 8u; // 060E45B8 add #8,r0 (0x30C)
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45BA mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45BC mov.l @r5,r3
    c.r[0] += 28u; // 060E45BE add #28,r0 (0x328)
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45C0 mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45C2 mov.l @r5,r3
    c.r[0] += 16u; // 060E45C4 add #16,r0 (0x338)
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45C6 mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45C8 mov.l @r5,r3
    c.r[0] += 16u; // 060E45CA add #16,r0 (0x348)
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45CC mov.l r4,@(r0,r3)
    c.r[0] += 24u; // 060E45CE add #24,r0 (0x360)
    c.r[3] = m.ld32(c.r[5]); // 060E45D0 mov.l @r5,r3
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45D2 mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[5]); // 060E45D4 mov.l @r5,r3
    c.r[0] = 0x1DCu; // 060E45D6 mov.w 0x060E4600,r0
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E45D8 mov.l r4,@(r0,r3)
    c.r[0] += 4u; // 060E45DA add #4,r0 (0x1E0)
    c.r[3] = m.ld32(c.r[5]); // 060E45DC mov.l @r5,r3
    const uint32_t ret = c.pr; // 060E45DE rts ; mov.l r4,@(r0,r3)
    m.st32(c.r[0] + c.r[3], c.r[4]);
    c.pc = ret;
}

} // namespace thor::game::set07
