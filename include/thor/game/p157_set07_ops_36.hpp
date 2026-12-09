#pragma once
/**
 * @file p157_set07_ops_36.hpp
 * @brief Guest operations for SET07 packet-36 entries (Master SH-2 AOT-verified).
 * Scope: branched and looped guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_36.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DE2BE: validate stream state/index at *0x060E75B8 + 0x98, call 0x060E0F6C, return R0+12.
template<class C, class M, class Call, class Poll>
inline void op_060DE2BE(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE2BE mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE2C0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DE2C2 add #-4,r15
    c.r[14] = P157_SET07_36_ADDR_CTX_060E75B8; // 060DE2C4 mov.l 0x060DE2E8,r14
    c.r[3] = 0x98u; // 060DE2C6 mov.w 0x060DE2E6,r3
    c.r[14] = m.ld32(c.r[14]); // 060DE2C8 mov.l @r14,r14
    c.r[14] += c.r[3]; // 060DE2CA add r3,r14
    c.r[0] = m.ld32(c.r[14] + 8u); // 060DE2CC mov.l @(8,r14),r0
    c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060DE2CE tst r0,r0
    bool bad_state = (c.t != 0u); // 060DE2D0 bt 0x060DE2D8
    if (!bad_state) {
        c.r[0] = m.ld32(c.r[14]); // 060DE2D2 mov.l @r14,r0
        c.t = (c.r[0] == 0x1u) ? 1u : 0u; // 060DE2D4 cmp/eq #1,r0
        bad_state = (c.t == 0u); // 060DE2D6 bt 0x060DE2F0
    }
    if (bad_state) {
        c.pr = P157_SET07_36_RET_060DE2DC; // 060DE2D8 bsr 0x060DEF96 ; mov #-8,r4
        c.r[4] = 0xFFFFFFF8u;
        poll();
        call(c, c.pr, P157_SET07_36_TARGET_060DEF96);
        c.r[0] = 0u; // 060DE2DC mov #0,r0
        c.r[15] += 4u; // 060DE2DE add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DE2E0 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DE2E2 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060DE2F0 cmp/pz r4
    bool bad_index = (c.t == 0u); // 060DE2F2 bf 0x060DE2FA
    if (!bad_index) {
        c.r[3] = m.ld32(c.r[14] + 12u); // 060DE2F4 mov.l @(12,r14),r3
        c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[4])) ? 1u : 0u; // 060DE2F6 cmp/gt r4,r3
        bad_index = (c.t == 0u); // 060DE2F8 bt 0x060DE308
    }
    if (bad_index) {
        c.pr = P157_SET07_36_RET_060DE2FE; // 060DE2FA bsr 0x060DEF96 ; mov #-9,r4
        c.r[4] = 0xFFFFFFF7u;
        poll();
        call(c, c.pr, P157_SET07_36_TARGET_060DEF96);
        c.r[0] = 0u; // 060DE2FE mov #0,r0
        c.r[15] += 4u; // 060DE300 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DE302 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DE304 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[3] = P157_SET07_36_TARGET_060E0F6C; // 060DE308 mov.l 0x060DE368,r3
    const uint32_t target1 = c.r[3]; // 060DE30A jsr @r3 ; mov.l @(8,r14),r5
    c.pr = P157_SET07_36_RET_060DE30E;
    c.r[5] = m.ld32(c.r[14] + 8u);
    poll();
    call(c, c.pr, target1);
    m.st32(c.r[15], c.r[0]); // 060DE30E mov.l r0,@r15
    c.pr = P157_SET07_36_RET_060DE314; // 060DE310 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_36_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15]); // 060DE314 mov.l @r15,r0
    c.r[0] += 12u; // 060DE316 add #12,r0
    c.r[15] += 4u; // 060DE318 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DE31A lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DE31C rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DF040: remove R4 via 0x060DEFD4 and compact array at *0x060E75B8 + 52.
template<class C, class M, class Call, class Poll>
inline void op_060DF040(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF040 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u; // 060DF042 tst r4,r4
    if (c.t != 0u) { // 060DF044 bf 0x060DF04C
        c.pr = m.ld32(c.r[15]); // 060DF046 lds.l @r15+,pr
        c.r[15] += 4u;
        c.pc = c.pr; // 060DF048 rts ; nop
        return;
    }
    c.pr = P157_SET07_36_RET_060DF050; // 060DF04C bsr 0x060DEFD4 ; nop
    poll();
    call(c, c.pr, P157_SET07_36_TARGET_060DEFD4);
    c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u; // 060DF050 cmp/eq #-1,r0
    const bool not_found = (c.t != 0u); // 060DF052 bt/s 0x060DF08E ; mov r0,r4
    c.r[4] = c.r[0];
    if (!not_found) {
        c.r[0] = 0x60u; // 060DF056 mov #96,r0
        c.r[5] = P157_SET07_36_ADDR_CTX_060E75B8; // 060DF058 mov.l 0x060DF0B0,r5
        c.r[5] = m.ld32(c.r[5]); // 060DF05A mov.l @r5,r5
        c.r[5] += 52u; // 060DF05C add #52,r5
        c.r[3] = m.ld32(c.r[0] + c.r[5]); // 060DF05E mov.l @(r0,r5),r3
        c.r[3] -= 1u; // 060DF060 add #-1,r3
        c.r[6] = c.r[3]; // 060DF062 mov r3,r6
        m.st32(c.r[0] + c.r[5], c.r[3]); // 060DF064 mov.l r3,@(r0,r5)
        c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[6])) ? 1u : 0u; // 060DF066 cmp/ge r6,r4
        if (c.t == 0u) { // 060DF068 bt 0x060DF084
            bool loop_back = false;
            do {
                c.r[7] = c.r[5]; // 060DF06A mov r5,r7
                c.r[0] = c.r[4]; // 060DF06C mov r4,r0
                c.r[3] = c.r[4]; // 060DF06E mov r4,r3
                c.r[0] <<= 2u; // 060DF070 shll2 r0
                c.r[3] += 1u; // 060DF072 add #1,r3
                c.r[4] += 1u; // 060DF074 add #1,r4
                c.r[2] = c.r[3]; // 060DF076 mov r3,r2
                c.r[2] <<= 2u; // 060DF078 shll2 r2
                c.r[2] += c.r[7]; // 060DF07A add r7,r2
                c.r[3] = m.ld32(c.r[2]); // 060DF07C mov.l @r2,r3
                c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[6])) ? 1u : 0u; // 060DF07E cmp/ge r6,r4
                loop_back = (c.t == 0u); // 060DF080 bf/s 0x060DF06A ; mov.l r3,@(r0,r7)
                m.st32(c.r[0] + c.r[7], c.r[3]);
                if (loop_back) {
                    poll();
                }
            } while (loop_back);
        }
        c.r[4] <<= 2u; // 060DF084 shll2 r4
        c.r[3] = c.r[5]; // 060DF086 mov r5,r3
        c.r[4] += c.r[3]; // 060DF088 add r3,r4
        c.r[2] = 0u; // 060DF08A mov #0,r2
        m.st32(c.r[4], c.r[2]); // 060DF08C mov.l r2,@r4
    }
    c.pr = m.ld32(c.r[15]); // 060DF08E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DF090 rts ; nop
}

/// @brief Entry 0x060DEB44: probe ctx via 0x060DE5A8 and swap field +88 (12 + 76) with R5.
template<class C, class M, class Call, class Poll>
inline void op_060DEB44(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEB44 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DEB46 mov r4,r14
    c.r[15] -= 4u; // 060DEB48 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060DEB4A add #-12,r15
    m.st32(c.r[15] + 4u, c.r[5]); // 060DEB4C mov.l r5,@(4,r15)
    c.t = ((c.r[14] & c.r[14]) == 0u) ? 1u : 0u; // 060DEB4E tst r14,r14
    if (c.t != 0u) { // 060DEB50 bf 0x060DEB5E
        c.pr = P157_SET07_36_RET_060DEB56; // 060DEB52 bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_36_TARGET_060DEF96);
        c.r[15] += 12u; // 060DEB56 add #12,r15
        c.pr = m.ld32(c.r[15]); // 060DEB58 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEB5A rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[2] = c.r[15]; // 060DEB5E mov r15,r2
    c.r[7] = 0u; // 060DEB60 mov #0,r7
    c.r[15] -= 4u; // 060DEB62 mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[6] = c.r[7]; // 060DEB64 mov r7,r6
    c.r[5] = c.r[7]; // 060DEB66 mov r7,r5
    c.pr = P157_SET07_36_RET_060DEB6C; // 060DEB68 bsr 0x060DE5A8 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_36_TARGET_060DE5A8);
    c.r[15] += 4u; // 060DEB6C add #4,r15
    c.r[0] = m.ld32(c.r[15]); // 060DEB6E mov.l @r15,r0
    c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060DEB70 tst #64,r0
    if (c.t == 0u) { // 060DEB72 bt 0x060DEB7E
        c.r[0] = 0xFFFFFFEFu; // 060DEB74 mov #-17,r0
        c.r[15] += 12u; // 060DEB76 add #12,r15
        c.pr = m.ld32(c.r[15]); // 060DEB78 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEB7A rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[4] = c.r[14]; // 060DEB7E mov r14,r4
    c.r[0] = 0x4Cu; // 060DEB80 mov #76,r0
    c.r[4] += 12u; // 060DEB82 add #12,r4
    c.r[3] = m.ld32(c.r[0] + c.r[4]); // 060DEB84 mov.l @(r0,r4),r3
    c.r[0] = 0x4Cu; // 060DEB86 mov #76,r0
    m.st32(c.r[15] + 8u, c.r[3]); // 060DEB88 mov.l r3,@(8,r15)
    c.r[3] = m.ld32(c.r[15] + 4u); // 060DEB8A mov.l @(4,r15),r3
    m.st32(c.r[0] + c.r[4], c.r[3]); // 060DEB8C mov.l r3,@(r0,r4)
    c.pr = P157_SET07_36_RET_060DEB92; // 060DEB8E bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_36_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15] + 8u); // 060DEB92 mov.l @(8,r15),r0
    c.r[15] += 12u; // 060DEB94 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060DEB96 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEB98 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DEBFA: probe ctx via 0x060DE5A8 and swap field +104 (12 + 92) with R5.
template<class C, class M, class Call, class Poll>
inline void op_060DEBFA(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEBFA mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DEBFC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4]; // 060DEBFE mov r4,r14
    c.r[15] -= 12u; // 060DEC00 add #-12,r15
    m.st32(c.r[15] + 4u, c.r[5]); // 060DEC02 mov.l r5,@(4,r15)
    c.t = ((c.r[14] & c.r[14]) == 0u) ? 1u : 0u; // 060DEC04 tst r14,r14
    if (c.t != 0u) { // 060DEC06 bf 0x060DEC18
        c.pr = P157_SET07_36_RET_060DEC0C; // 060DEC08 bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_36_TARGET_060DEF96);
        c.r[15] += 12u; // 060DEC0C add #12,r15
        c.pr = m.ld32(c.r[15]); // 060DEC0E lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEC10 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[2] = c.r[15]; // 060DEC18 mov r15,r2
    c.r[7] = 0u; // 060DEC1A mov #0,r7
    c.r[15] -= 4u; // 060DEC1C mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[6] = c.r[7]; // 060DEC1E mov r7,r6
    c.r[5] = c.r[7]; // 060DEC20 mov r7,r5
    c.pr = P157_SET07_36_RET_060DEC26; // 060DEC22 bsr 0x060DE5A8 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_36_TARGET_060DE5A8);
    c.r[15] += 4u; // 060DEC26 add #4,r15
    c.r[0] = m.ld32(c.r[15]); // 060DEC28 mov.l @r15,r0
    c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060DEC2A tst #64,r0
    if (c.t == 0u) { // 060DEC2C bt 0x060DEC38
        c.r[0] = 0xFFFFFFEFu; // 060DEC2E mov #-17,r0
        c.r[15] += 12u; // 060DEC30 add #12,r15
        c.pr = m.ld32(c.r[15]); // 060DEC32 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEC34 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[4] = c.r[14]; // 060DEC38 mov r14,r4
    c.r[0] = 0x5Cu; // 060DEC3A mov #92,r0
    c.r[4] += 12u; // 060DEC3C add #12,r4
    c.r[3] = m.ld32(c.r[0] + c.r[4]); // 060DEC3E mov.l @(r0,r4),r3
    c.r[0] = 0x5Cu; // 060DEC40 mov #92,r0
    m.st32(c.r[15] + 8u, c.r[3]); // 060DEC42 mov.l r3,@(8,r15)
    c.r[3] = m.ld32(c.r[15] + 4u); // 060DEC44 mov.l @(4,r15),r3
    m.st32(c.r[0] + c.r[4], c.r[3]); // 060DEC46 mov.l r3,@(r0,r4)
    c.pr = P157_SET07_36_RET_060DEC4C; // 060DEC48 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_36_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15] + 8u); // 060DEC4C mov.l @(8,r15),r0
    c.r[15] += 12u; // 060DEC4E add #12,r15
    c.pr = m.ld32(c.r[15]); // 060DEC50 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEC52 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E3434: register pending slot in *0x060E763C and call 0x060E3ED8(&local).
template<class C, class M, class Call, class Poll>
inline void op_060E3434(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E3434 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E3436 add #-4,r15
    c.r[7] = P157_SET07_36_ADDR_CTX_060E763C; // 060E3438 mov.l 0x060E34B8,r7
    c.r[0] = 0x328u; // 060E343A mov.w 0x060E34B4,r0
    c.r[3] = m.ld32(c.r[7]); // 060E343C mov.l @r7,r3
    c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060E343E mov.l @(r0,r3),r0
    c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060E3440 tst r0,r0
    if (c.t == 0u) { // 060E3442 bt 0x060E344C
        c.r[15] += 4u; // 060E3444 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E3446 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E3448 rts ; mov #-1,r0
        c.r[0] = 0xFFFFFFFFu;
        c.pc = ret;
        return;
    }
    c.r[0] = m.ld32(c.r[7]); // 060E344C mov.l @r7,r0
    c.r[0] = m.ld32(c.r[0] + 52u); // 060E344E mov.l @(52,r0),r0
    c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u; // 060E3450 cmp/eq #-1,r0
    if (c.t == 0u) { // 060E3452 bt 0x060E345C
        c.r[15] += 4u; // 060E3454 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E3456 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E3458 rts ; mov #-5,r0
        c.r[0] = 0xFFFFFFFBu;
        c.pc = ret;
        return;
    }
    c.r[2] = m.ld32(c.r[7]); // 060E345C mov.l @r7,r2
    m.st32(c.r[2] + 52u, c.r[4]); // 060E345E mov.l r4,@(52,r2)
    c.r[3] = m.ld32(c.r[7]); // 060E3460 mov.l @r7,r3
    c.r[2] = 1u; // 060E3462 mov #1,r2
    c.r[0] = 0x328u; // 060E3464 mov.w 0x060E34B4,r0
    m.st32(c.r[0] + c.r[3], c.r[2]); // 060E3466 mov.l r2,@(r0,r3)
    c.r[3] = m.ld32(c.r[7]); // 060E3468 mov.l @r7,r3
    c.r[0] += 4u; // 060E346A add #4,r0
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E346C mov.l r4,@(r0,r3)
    c.r[0] += 4u; // 060E346E add #4,r0
    c.r[3] = m.ld32(c.r[7]); // 060E3470 mov.l @r7,r3
    m.st32(c.r[0] + c.r[3], c.r[5]); // 060E3472 mov.l r5,@(r0,r3)
    c.r[3] = m.ld32(c.r[7]); // 060E3474 mov.l @r7,r3
    c.r[0] += 4u; // 060E3476 add #4,r0
    m.st32(c.r[0] + c.r[3], c.r[6]); // 060E3478 mov.l r6,@(r0,r3)
    c.pr = P157_SET07_36_RET_060E347E; // 060E347A bsr 0x060E3ED8 ; mov r15,r4
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, P157_SET07_36_TARGET_060E3ED8);
    c.r[0] = 0u; // 060E347E mov #0,r0
    c.r[15] += 4u; // 060E3480 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E3482 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E3484 rts ; nop
}

} // namespace thor::game::set07
