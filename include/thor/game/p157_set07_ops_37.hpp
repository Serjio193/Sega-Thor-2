#pragma once
/**
 * @file p157_set07_ops_37.hpp
 * @brief Guest operations for SET07 packet-37 entries (Master SH-2 AOT-verified).
 * Scope: straight-line, branched, and looped guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_37.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DEB9C: validate R4, probe via 0x060DE5A8, store R5 to *(R4+164), call 0x060E17BA.
template<class C, class M, class Call, class Poll>
inline void op_060DEB9C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEB9C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DEB9E mov r4,r14
    c.r[15] -= 4u; // 060DEBA0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DEBA2 add #-8,r15
    m.st32(c.r[15], c.r[5]); // 060DEBA4 mov.l r5,@r15
    c.t = ((c.r[14] & c.r[14]) == 0u) ? 1u : 0u; // 060DEBA6 tst r14,r14
    if (c.t != 0u) { // 060DEBA8 bf 0x060DEBB6
        c.pr = P157_SET07_37_RET_060DEBAE; // 060DEBAA bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_37_TARGET_060DEF96);
        c.r[15] += 8u; // 060DEBAE add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DEBB0 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEBB2 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[2] = c.r[15]; // 060DEBB6 mov r15,r2
    c.r[7] = 0u; // 060DEBB8 mov #0,r7
    c.r[2] += 4u; // 060DEBBA add #4,r2
    c.r[6] = c.r[7]; // 060DEBBC mov r7,r6
    c.r[5] = c.r[7]; // 060DEBBE mov r7,r5
    c.r[15] -= 4u; // 060DEBC0 mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.pr = P157_SET07_37_RET_060DEBC6; // 060DEBC2 bsr 0x060DE5A8 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_37_TARGET_060DE5A8);
    c.r[15] += 4u; // 060DEBC6 add #4,r15
    c.r[0] = m.ld32(c.r[15] + 4u); // 060DEBC8 mov.l @(4,r15),r0
    c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060DEBCA tst #64,r0
    if (c.t == 0u) { // 060DEBCC bt 0x060DEBD8
        c.r[0] = 0xFFFFFFEFu; // 060DEBCE mov #-17,r0
        c.r[15] += 8u; // 060DEBD0 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DEBD2 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DEBD4 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[4] = c.r[14]; // 060DEBD8 mov r14,r4
    c.r[3] = m.ld32(c.r[15]); // 060DEBDA mov.l @r15,r3
    c.r[4] += 12u; // 060DEBDC add #12,r4
    c.r[4] = c.r[14]; // 060DEBDE mov r14,r4
    c.r[4] += 108u; // 060DEBE0 add #108,r4
    m.st32(c.r[4] + 56u, c.r[3]); // 060DEBE2 mov.l r3,@(56,r4)
    c.r[3] = P157_SET07_37_TARGET_060E17BA; // 060DEBE4 mov.l 0x060DEC14,r3
    const uint32_t target = c.r[3]; // 060DEBE6 jsr @r3 ; mov.l @r15,r5
    c.pr = P157_SET07_37_RET_060DEBEA;
    c.r[5] = m.ld32(c.r[15]);
    poll();
    call(c, c.pr, target);
    m.st32(c.r[15], c.r[0]); // 060DEBEA mov.l r0,@r15
    c.pr = P157_SET07_37_RET_060DEBF0; // 060DEBEC bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_37_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[15]); // 060DEBF0 mov.l @r15,r0
    c.r[15] += 8u; // 060DEBF2 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DEBF4 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEBF6 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DED34: validate handle R4 against *(0x060E75B8)+0x98, copy 12-byte name via 0x060D9630.
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DED34(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DED34 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DED36 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DED38 add #-4,r15
    m.st32(c.r[15], c.r[5]); // 060DED3A mov.l r5,@r15
    c.r[14] = P157_SET07_37_ADDR_060E75B8; // 060DED3C mov.l 0x060DED98,r14
    c.r[3] = 0x98u; // 060DED3E mov.w 0x060DED94,r3
    c.r[14] = m.ld32(c.r[14]); // 060DED40 mov.l @r14,r14
    c.r[14] += c.r[3]; // 060DED42 add r3,r14
    c.r[0] = m.ld32(c.r[14] + 8u); // 060DED44 mov.l @(8,r14),r0
    c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060DED46 tst r0,r0
    bool valid = (c.t == 0u); // 060DED48 bt 0x060DED54
    if (valid) {
        c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060DED4A cmp/pz r4
        valid = (c.t != 0u); // 060DED4C bf 0x060DED54
    }
    if (valid) {
        c.r[2] = m.ld32(c.r[14] + 12u); // 060DED4E mov.l @(12,r14),r2
        c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DED50 cmp/ge r2,r4
        valid = (c.t == 0u); // 060DED52 bf 0x060DED5E
    }
    if (!valid) {
        c.r[4] = 0xFFFFFFF6u; // 060DED54 mov #-10,r4
        c.r[15] += 4u; // 060DED56 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DED58 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DED5A bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_37_TARGET_060DEF96);
        return;
    }
    c.r[0] = m.ld32(c.r[14]); // 060DED5E mov.l @r14,r0
    c.t = (c.r[0] == 1u) ? 1u : 0u; // 060DED60 cmp/eq #1,r0
    if (c.t != 0u) { // 060DED62 bf 0x060DED78
        c.r[3] = P157_SET07_37_TARGET_060E0F6C; // 060DED64 mov.l 0x060DEDA0,r3
        const uint32_t target1 = c.r[3]; // 060DED66 jsr @r3 ; mov.l @(8,r14),r5
        c.pr = P157_SET07_37_RET_060DED6A;
        c.r[5] = m.ld32(c.r[14] + 8u);
        poll();
        call(c, c.pr, target1);
        c.r[5] = c.r[0]; // 060DED6A mov r0,r5
        c.r[6] = 12u; // 060DED6C mov #12,r6
        c.r[3] = P157_SET07_37_TARGET_060D9630; // 060DED6E mov.l 0x060DEDA4,r3
        const uint32_t target2 = c.r[3]; // 060DED70 jsr @r3 ; mov.l @r15,r4
        c.pr = P157_SET07_37_RET_060DED74;
        c.r[4] = m.ld32(c.r[15]);
        poll();
        call(c, c.pr, target2);
        // 060DED74 bra 0x060DED88 ; nop
    } else {
        c.r[3] = P157_SET07_37_TARGET_060E0F58; // 060DED78 mov.l 0x060DEDA8,r3
        const uint32_t target1 = c.r[3]; // 060DED7A jsr @r3 ; mov.l @(8,r14),r5
        c.pr = P157_SET07_37_RET_060DED7E;
        c.r[5] = m.ld32(c.r[14] + 8u);
        poll();
        call(c, c.pr, target1);
        c.r[5] = c.r[0]; // 060DED7E mov r0,r5
        c.r[6] = 12u; // 060DED80 mov #12,r6
        c.r[3] = P157_SET07_37_TARGET_060D9630; // 060DED82 mov.l 0x060DEDA4,r3
        const uint32_t target2 = c.r[3]; // 060DED84 jsr @r3 ; mov.l @r15,r4
        c.pr = P157_SET07_37_RET_060DED88;
        c.r[4] = m.ld32(c.r[15]);
        poll();
        call(c, c.pr, target2);
    }
    c.r[4] = 0u; // 060DED88 mov #0,r4
    c.r[15] += 4u; // 060DED8A add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DED8C lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // 060DED8E bra 0x060DEF96 ; mov.l @r15+,r14
    c.r[15] += 4u;
    tail_call(c, P157_SET07_37_TARGET_060DEF96);
}

/// @brief Entry 0x060E0EFC: scan 24-byte entry table R4 (count R6) for 12-byte match with R5 via 0x060D9AD0.
template<class C, class M, class Call, class Poll>
inline void op_060E0EFC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E0EFC mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E0EFE mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060E0F00 mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4]; // 060E0F02 mov r4,r13
    c.r[15] -= 4u; // 060E0F04 mov.l r11,@-r15
    m.st32(c.r[15], c.r[11]);
    c.r[12] = 1u; // 060E0F06 mov #1,r12
    c.r[4] = 0u; // 060E0F08 mov #0,r4
    c.r[11] = c.r[6]; // 060E0F0A mov r6,r11
    c.r[15] -= 4u; // 060E0F0C mov.l r10,@-r15
    m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; // 060E0F0E sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E0F10 add #-4,r15
    c.r[10] = P157_SET07_37_TARGET_060D9AD0; // 060E0F12 mov.l 0x060E0F68,r10
    m.st32(c.r[15], c.r[5]); // 060E0F14 mov.l r5,@r15
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[11])) ? 1u : 0u; // 060E0F16 cmp/ge r11,r4
    c.r[14] = c.r[4]; // 060E0F18 bt/s 0x060E0F46 ; mov r4,r14
    bool found = false;
    if (c.t == 0u) {
        for (;;) {
            c.r[6] = 12u; // 060E0F1C mov #12,r6
            c.r[5] = c.r[13]; // 060E0F1E mov r13,r5
            c.r[5] += 12u; // 060E0F20 add #12,r5
            const uint32_t target = c.r[10]; // 060E0F22 jsr @r10 ; mov.l @r15,r4
            c.pr = P157_SET07_37_RET_060E0F26;
            c.r[4] = m.ld32(c.r[15]);
            poll();
            call(c, c.pr, target);
            c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060E0F26 tst r0,r0
            if (c.t != 0u) { // 060E0F28 bf 0x060E0F2E
                c.r[0] = c.r[14]; // 060E0F2A bra 0x060E0F48 ; mov r14,r0
                found = true;
                break;
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13] + 11u))); // 060E0F2E mov.b @(11,r13),r0
            c.r[3] = c.r[0]; // 060E0F30 mov r0,r3
            c.r[3] &= 0xFFu; // 060E0F32 extu.b r3,r3
            c.r[3] &= c.r[12]; // 060E0F34 and r12,r3
            c.t = ((c.r[3] & c.r[3]) == 0u) ? 1u : 0u; // 060E0F36 tst r3,r3
            if (c.t == 0u) { // 060E0F38 bt 0x060E0F3E
                break; // 060E0F3A bra 0x060E0F46 ; nop
            }
            c.r[14] += 1u; // 060E0F3E add #1,r14
            c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[11])) ? 1u : 0u; // 060E0F40 cmp/ge r11,r14
            c.r[13] += 24u; // 060E0F42 bf/s 0x060E0F1C ; add #24,r13
            if (c.t != 0u) {
                break;
            }
            poll();
        }
    }
    if (!found) {
        c.r[0] = 0xFFFFFFFFu; // 060E0F46 mov #-1,r0
    }
    c.r[15] += 4u; // 060E0F48 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E0F4A lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); // 060E0F4C mov.l @r15+,r10
    c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); // 060E0F4E mov.l @r15+,r11
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060E0F50 mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E0F52 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E0F54 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E33C6: enqueue 7-word request at *(0x060E763C)+0x30C if idle, then call 0x060E3D88.
template<class C, class M, class Call, class Poll>
inline void op_060E33C6(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E33C6 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E33C8 add #-4,r15
    c.r[1] = P157_SET07_37_ADDR_060E763C; // 060E33CA mov.l 0x060E3430,r1
    c.r[0] = 0x30Cu; // 060E33CC mov.w 0x060E341C,r0
    c.r[3] = m.ld32(c.r[1]); // 060E33CE mov.l @r1,r3
    c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060E33D0 mov.l @(r0,r3),r0
    c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060E33D2 tst r0,r0
    if (c.t == 0u) { // 060E33D4 bt 0x060E33DE
        c.r[15] += 4u; // 060E33D6 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E33D8 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E33DA rts ; mov #-1,r0
        c.r[0] = 0xFFFFFFFFu;
        c.pc = ret;
        return;
    }
    c.r[2] = 1u; // 060E33DE mov #1,r2
    c.r[0] = 0x30Cu; // 060E33E0 mov.w 0x060E341C,r0
    c.r[3] = m.ld32(c.r[1]); // 060E33E2 mov.l @r1,r3
    m.st32(c.r[0] + c.r[3], c.r[2]); // 060E33E4 mov.l r2,@(r0,r3)
    c.r[0] += 4u; // 060E33E6 add #4,r0
    c.r[2] = 0u; // 060E33E8 mov #0,r2
    c.r[3] = m.ld32(c.r[1]); // 060E33EA mov.l @r1,r3
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E33EC mov.l r4,@(r0,r3)
    c.r[0] += 4u; // 060E33EE add #4,r0
    c.r[3] = m.ld32(c.r[1]); // 060E33F0 mov.l @r1,r3
    m.st32(c.r[0] + c.r[3], c.r[5]); // 060E33F2 mov.l r5,@(r0,r3)
    c.r[3] = m.ld32(c.r[1]); // 060E33F4 mov.l @r1,r3
    c.r[0] += 4u; // 060E33F6 add #4,r0
    m.st32(c.r[0] + c.r[3], c.r[6]); // 060E33F8 mov.l r6,@(r0,r3)
    c.r[0] += 4u; // 060E33FA add #4,r0
    c.r[3] = m.ld32(c.r[1]); // 060E33FC mov.l @r1,r3
    m.st32(c.r[0] + c.r[3], c.r[2]); // 060E33FE mov.l r2,@(r0,r3)
    c.r[3] = m.ld32(c.r[1]); // 060E3400 mov.l @r1,r3
    c.r[0] += 4u; // 060E3402 add #4,r0
    m.st32(c.r[0] + c.r[3], c.r[7]); // 060E3404 mov.l r7,@(r0,r3)
    c.r[3] = m.ld32(c.r[1]); // 060E3406 mov.l @r1,r3
    c.r[2] = m.ld32(c.r[15] + 8u); // 060E3408 mov.l @(8,r15),r2
    c.r[0] = 0x324u; // 060E340A mov.w 0x060E341E,r0
    m.st32(c.r[0] + c.r[3], c.r[2]); // 060E340C mov.l r2,@(r0,r3)
    c.pr = P157_SET07_37_RET_060E3412; // 060E340E bsr 0x060E3D88 ; mov r15,r4
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, P157_SET07_37_TARGET_060E3D88);
    c.r[0] = 0u; // 060E3412 mov #0,r0
    c.r[15] += 4u; // 060E3414 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E3416 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E3418 rts ; nop
}

/// @brief Entry 0x060DE544: probe stream R4 via 0x060DF4DA and clear *R5 when bits 3 and 4 of local flags are set.
template<class C, class M, class Call, class Poll>
inline void op_060DE544(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE544 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE546 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060DE548 add #-20,r15
    m.st32(c.r[15] + 4u, c.r[5]); // 060DE54A mov.l r5,@(4,r15)
    m.st32(c.r[15] + 12u, c.r[6]); // 060DE54C mov.l r6,@(12,r15)
    m.st32(c.r[15] + 8u, c.r[7]); // 060DE54E mov.l r7,@(8,r15)
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u; // 060DE550 tst r4,r4
    if (c.t != 0u) { // 060DE552 bf 0x060DE55C
        c.pr = P157_SET07_37_RET_060DE558; // 060DE554 bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_37_TARGET_060DEF96);
        // 060DE558 bra 0x060DE598 ; nop
    } else {
        c.r[2] = c.r[4]; // 060DE55C mov r4,r2
        c.r[14] = 0u; // 060DE55E mov #0,r14
        c.r[3] = c.r[15]; // 060DE560 mov r15,r3
        c.r[2] += 12u; // 060DE562 add #12,r2
        c.r[6] = c.r[14]; // 060DE564 mov r14,r6
        c.r[5] = c.r[14]; // 060DE566 mov r14,r5
        m.st32(c.r[15] + 16u, c.r[2]); // 060DE568 mov.l r2,@(16,r15)
        c.r[15] -= 4u; // 060DE56A mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[15] -= 4u; // 060DE56C mov.l r14,@-r15
        m.st32(c.r[15], c.r[14]);
        c.r[1] = m.ld32(c.r[15] + 16u); // 060DE56E mov.l @(16,r15),r1
        c.r[15] -= 4u; // 060DE570 mov.l r1,@-r15
        m.st32(c.r[15], c.r[1]);
        c.r[3] = m.ld32(c.r[15] + 24u); // 060DE572 mov.l @(24,r15),r3
        c.r[15] -= 4u; // 060DE574 mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[7] = m.ld32(c.r[15] + 20u); // 060DE576 mov.l @(20,r15),r7
        c.r[3] = P157_SET07_37_TARGET_060DF4DA; // 060DE578 mov.l 0x060DE5A4,r3
        const uint32_t target = c.r[3]; // 060DE57A jsr @r3 ; mov.l @(32,r15),r4
        c.pr = P157_SET07_37_RET_060DE57E;
        c.r[4] = m.ld32(c.r[15] + 32u);
        poll();
        call(c, c.pr, target);
        c.r[15] += 16u; // 060DE57E add #16,r15
        c.r[0] = m.ld32(c.r[15]); // 060DE580 mov.l @r15,r0
        c.t = ((c.r[0] & 0x8u) == 0u) ? 1u : 0u; // 060DE582 tst #8,r0
        if (c.t == 0u) { // 060DE584 bt 0x060DE598 / 060DE586 bra 0x060DE58A
            c.r[0] = m.ld32(c.r[15]); // 060DE58A mov.l @r15,r0
            c.t = ((c.r[0] & 0x10u) == 0u) ? 1u : 0u; // 060DE58C tst #16,r0
            if (c.t == 0u) { // 060DE58E bt 0x060DE598 / 060DE590 bra 0x060DE594
                c.r[2] = m.ld32(c.r[15] + 4u); // 060DE594 mov.l @(4,r15),r2
                m.st32(c.r[2], c.r[14]); // 060DE596 mov.l r14,@r2
            }
        }
    }
    c.pr = P157_SET07_37_RET_060DE59C; // 060DE598 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_37_TARGET_060DEF96);
    c.r[15] += 20u; // 060DE59C add #20,r15
    c.pr = m.ld32(c.r[15]); // 060DE59E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DE5A0 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
