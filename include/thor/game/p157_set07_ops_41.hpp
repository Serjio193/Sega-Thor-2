#pragma once
/**
 * @file p157_set07_ops_41.hpp
 * @brief Guest operations for SET07 packet-41 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call/tail-call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_41.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E5916: format 3-byte descriptor at *R5 from *R4 (cases 1, 2) or call 0x060D973C (cases 0, 3, default).
template<class C, class M, class Call, class Poll>
inline void op_060E5916(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5916 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[0] = m.ld32(c.r[4]); // 060E5918 bra 0x060E597C ; mov.l @r4,r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E597C cmp/eq #0,r0
    if (c.t != 0u) { // 060E597E bt 0x060E5958
        poll();
        c.r[1] = c.r[5]; // 060E5958 mov r5,r1
        c.r[2] = P157_SET07_41_ADDR_CONST_060E5F54; // 060E595A mov.l 0x060E5978,r2
        c.r[3] = P157_SET07_41_TARGET_060D973C; // 060E595C mov.l 0x060E5974,r3
        const uint32_t target = c.r[3]; // 060E595E jsr @r3 ; mov #3,r0
        c.pr = P157_SET07_41_RET_060E5962;
        c.r[0] = 3u;
        poll();
        call(c, c.pr, target);
    } else {
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E5980 cmp/eq #1,r0
        if (c.t != 0u) { // 060E5982 bt 0x060E5928
            poll();
            c.r[0] = c.r[4]; // 060E5928 mov r4,r0
            c.r[0] += 4u; // 060E592A add #4,r0
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + 1u)))); // 060E592C mov.b @(1,r0),r0
            c.r[0] &= 0xFFu; // 060E592E extu.b r0,r0
            c.r[0] |= 0x80u; // 060E5930 or #128,r0
            c.r[0] &= 0xFFu; // 060E5932 extu.b r0,r0
            m.st8(c.r[5], c.r[0]); // 060E5934 mov.b r0,@r5
            c.r[3] = c.r[4]; // 060E5936 mov r4,r3
            c.r[3] += 4u; // 060E5938 add #4,r3
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 2u)))); // 060E593A mov.b @(2,r3),r0
            m.st8(c.r[5] + 1u, c.r[0]); // 060E593C mov.b r0,@(1,r5)
            c.r[3] = c.r[4]; // 060E593E mov r4,r3
            c.r[3] += 4u; // 060E5940 add #4,r3
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 3u)))); // 060E5942 mov.b @(3,r3),r0
            c.r[2] = c.r[0]; // 060E5944 mov r0,r2
            m.st8(c.r[5] + 2u, c.r[0]); // 060E5946 bra 0x060E5990 ; mov.b r0,@(2,r5)
        } else {
            c.t = (c.r[0] == 2u) ? 1u : 0u; // 060E5984 cmp/eq #2,r0
            if (c.t != 0u) { // 060E5986 bt 0x060E591C
                poll();
                c.r[2] = 0u; // 060E591C mov #0,r2
                m.st8(c.r[5], c.r[2]); // 060E591E mov.b r2,@r5
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 4u)))); // 060E5920 mov.b @(4,r4),r0
                m.st8(c.r[5] + 1u, c.r[0]); // 060E5922 mov.b r0,@(1,r5)
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 5u)))); // 060E5924 bra 0x060E5946 ; mov.b @(5,r4),r0
                m.st8(c.r[5] + 2u, c.r[0]); // 060E5946 bra 0x060E5990 ; mov.b r0,@(2,r5)
            } else {
                c.t = (c.r[0] == 3u) ? 1u : 0u; // 060E5988 cmp/eq #3,r0
                if (c.t != 0u) { // 060E598A bt 0x060E594A
                    poll();
                    c.r[1] = c.r[5]; // 060E594A mov r5,r1
                    c.r[2] = P157_SET07_41_ADDR_CONST_060E5F57; // 060E594C mov.l 0x060E5970,r2
                    c.r[3] = P157_SET07_41_TARGET_060D973C; // 060E594E mov.l 0x060E5974,r3
                    const uint32_t target = c.r[3]; // 060E5950 jsr @r3 ; mov #3,r0
                    c.pr = P157_SET07_41_RET_060E5954;
                    c.r[0] = 3u;
                    poll();
                    call(c, c.pr, target);
                } else {
                    poll(); // 060E598C bra 0x060E5958 ; nop
                    c.r[1] = c.r[5]; // 060E5958 mov r5,r1
                    c.r[2] = P157_SET07_41_ADDR_CONST_060E5F54; // 060E595A mov.l 0x060E5978,r2
                    c.r[3] = P157_SET07_41_TARGET_060D973C; // 060E595C mov.l 0x060E5974,r3
                    const uint32_t target = c.r[3]; // 060E595E jsr @r3 ; mov #3,r0
                    c.pr = P157_SET07_41_RET_060E5962;
                    c.r[0] = 3u;
                    poll();
                    call(c, c.pr, target);
                }
            }
        }
    }
    c.pr = m.ld32(c.r[15]); // 060E5990 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5992 rts ; nop
}

/// @brief Entry 0x060DEA5A: if R4==0 tail-call 0x060DEF96(-11); else flush/close handle via
/// 0x060DEA30 / 0x060DF2FC / 0x060DF39C / 0x060DF578 / 0x060DF040 and unlock via 0x060DEF96(0).
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DEA5A(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEA5A mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DEA5C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4]; // 060DEA5E mov r4,r14
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DEA60 tst r14,r14
    if (c.t != 0u) { // 060DEA62 bf 0x060DEA6C
        c.r[4] = 0xFFFFFFF5u; // 060DEA64 mov #-11,r4
        c.pr = m.ld32(c.r[15]); // 060DEA66 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DEA68 bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_41_TARGET_060DEF96);
        return;
    }
    c.r[0] = m.ld32(c.r[14] + 8u); // 060DEA6C mov.l @(8,r14),r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DEA6E tst r0,r0
    if (c.t == 0u) { // 060DEA70 bt 0x060DEAC6
        c.r[0] = m.ld32(c.r[14] + 8u); // 060DEA72 mov.l @(8,r14),r0
        c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u; // 060DEA74 cmp/eq #-1,r0
        if (c.t != 0u) { // 060DEA76 bf 0x060DEA82
            c.pr = P157_SET07_41_RET_060DEA7C; // 060DEA78 bsr 0x060DEA30 ; mov r14,r4
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, P157_SET07_41_TARGET_060DEA30);
            c.pr = m.ld32(c.r[15]); // 060DEA7C lds.l @r15+,pr
            c.r[15] += 4u;
            const uint32_t ret = c.pr; // 060DEA7E rts ; mov.l @r15+,r14
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = ret;
            return;
        }
        c.pr = P157_SET07_41_RET_060DEA86; // 060DEA82 bsr 0x060DF2FC ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_41_TARGET_060DF2FC);
        c.r[4] = c.r[0]; // 060DEA86 mov r0,r4
        c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060DEA88 cmp/pz r4
        if (c.t == 0u) { // 060DEA8A bt 0x060DEA98
            c.r[0] = c.r[4]; // 060DEA8C mov r4,r0
            c.pr = m.ld32(c.r[15]); // 060DEA8E lds.l @r15+,pr
            c.r[15] += 4u;
            const uint32_t ret = c.pr; // 060DEA90 rts ; mov.l @r15+,r14
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = ret;
            return;
        }
        c.pr = P157_SET07_41_RET_060DEA9C; // 060DEA98 bsr 0x060DF39C ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_41_TARGET_060DF39C);
        c.t = (c.r[0] == 6u) ? 1u : 0u; // 060DEA9C cmp/eq #6,r0
        c.r[4] = c.r[0]; // 060DEA9E bf/s 0x060DEAC6 ; mov r0,r4
        if (c.t != 0u) {
            c.pr = P157_SET07_41_RET_060DEAA6; // 060DEAA2 bsr 0x060DF2FC ; mov r14,r4
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, P157_SET07_41_TARGET_060DF2FC);
            c.r[4] = c.r[0]; // 060DEAA6 mov r0,r4
            c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060DEAA8 cmp/pz r4
            if (c.t == 0u) { // 060DEAAA bt 0x060DEAB4
                c.r[0] = c.r[4]; // 060DEAAC mov r4,r0
                c.pr = m.ld32(c.r[15]); // 060DEAAE lds.l @r15+,pr
                c.r[15] += 4u;
                const uint32_t ret = c.pr; // 060DEAB0 rts ; mov.l @r15+,r14
                c.r[14] = m.ld32(c.r[15]);
                c.r[15] += 4u;
                c.pc = ret;
                return;
            }
            c.pr = P157_SET07_41_RET_060DEAB8; // 060DEAB4 bsr 0x060DF578 ; mov r14,r4
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, P157_SET07_41_TARGET_060DF578);
            c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DEAB8 tst r0,r0
            if (c.t == 0u) { // 060DEABA bt 0x060DEAC6
                c.r[4] = 0u; // 060DEABC mov #0,r4
                m.st32(c.r[14] + 4u, c.r[4]); // 060DEABE mov.l r4,@(4,r14)
                m.st32(c.r[14] + 8u, c.r[4]); // 060DEAC0 mov.l r4,@(8,r14)
                c.pr = P157_SET07_41_RET_060DEAC6; // 060DEAC2 bsr 0x060DF040 ; mov r14,r4
                c.r[4] = c.r[14];
                poll();
                call(c, c.pr, P157_SET07_41_TARGET_060DF040);
            }
        }
    }
    c.pr = P157_SET07_41_RET_060DEACA; // 060DEAC6 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_41_TARGET_060DEF96);
    c.r[0] = m.ld32(c.r[14] + 8u); // 060DEACA mov.l @(8,r14),r0
    c.pr = m.ld32(c.r[15]); // 060DEACC lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEACE rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E3548: check *0x060E7640 / call 0x060DDAE6 & 0x060DDA9C when R4!=0,
/// poll status via 0x060DDE5A, and send 0x11 packet via 0x060E5996 + two 0x060E461C calls if type==0xA & !(status&0x20).
template<class C, class M, class Call, class Poll>
inline void op_060E3548(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E3548 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060E354A mov r4,r14
    c.r[15] -= 4u; // 060E354C mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060E354E sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E3550 add #-8,r15
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060E3552 tst r14,r14
    if (c.t == 0u) { // 060E3554 bt 0x060E3586
        c.r[5] = P157_SET07_41_ADDR_FLAG_060E7640; // 060E3556 mov.l 0x060E3570,r5
        c.r[0] = m.ld32(c.r[5]); // 060E3558 mov.l @r5,r0
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E355A cmp/eq #1,r0
        if (c.t != 0u) { // 060E355C bf 0x060E3574
            c.r[4] = 0xFFFFFFF8u; // 060E355E mov #-8,r4
            c.r[2] = 0u; // 060E3560 mov #0,r2
            m.st32(c.r[5], c.r[2]); // 060E3562 bra 0x060E357C ; mov.l r2,@r5
        } else {
            c.r[3] = P157_SET07_41_TARGET_060DDAE6; // 060E3574 mov.l 0x060E3608,r3
            const uint32_t target = c.r[3]; // 060E3576 jsr @r3 ; mov r14,r4
            c.pr = P157_SET07_41_RET_060E357A;
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, target);
            c.r[4] = c.r[0]; // 060E357A mov r0,r4
        }
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E357C tst r4,r4
        if (c.t == 0u) { // 060E357E bt 0x060E3586
            c.r[3] = P157_SET07_41_TARGET_060DDA9C; // 060E3580 mov.l 0x060E360C,r3
            const uint32_t target = c.r[3]; // 060E3582 jsr @r3 ; mov r14,r4
            c.pr = P157_SET07_41_RET_060E3586;
            c.r[4] = c.r[14];
            poll();
            call(c, c.pr, target);
        }
    }
    c.r[3] = P157_SET07_41_TARGET_060DDE5A; // 060E3586 mov.l 0x060E3610,r3
    {
        const uint32_t target = c.r[3]; // 060E3588 jsr @r3 ; nop
        c.pr = P157_SET07_41_RET_060E358C;
        poll();
        call(c, c.pr, target);
    }
    c.r[13] = c.r[0]; // 060E358C mov r0,r13
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14])))); // 060E358E mov.b @r14,r0
    c.r[0] &= 0xFFu; // 060E3590 extu.b r0,r0
    c.r[0] &= 0xFu; // 060E3592 and #15,r0
    c.t = (c.r[0] == 10u) ? 1u : 0u; // 060E3594 cmp/eq #10,r0
    if (c.t != 0u) { // 060E3596 bf 0x060E35B6
        c.r[0] = c.r[13] & 0xFFFFu; // 060E3598 extu.w r13,r0
        c.t = ((c.r[0] & 0x20u) == 0u) ? 1u : 0u; // 060E359A tst #32,r0
        if (c.t != 0u) { // 060E359C bf 0x060E35B6
            c.r[3] = c.r[15]; // 060E359E mov r15,r3
            c.r[2] = 0u; // 060E35A0 mov #0,r2
            m.st32(c.r[3], c.r[2]); // 060E35A2 mov.l r2,@r3
            c.r[3] = P157_SET07_41_TARGET_060E5996; // 060E35A4 mov.l 0x060E3614,r3
            const uint32_t target1 = c.r[3]; // 060E35A6 jsr @r3 ; mov r15,r4
            c.pr = P157_SET07_41_RET_060E35AA;
            c.r[4] = c.r[15];
            poll();
            call(c, c.pr, target1);
            c.r[3] = P157_SET07_41_TARGET_060E461C; // 060E35AA mov.l 0x060E3618,r3
            const uint32_t target2 = c.r[3]; // 060E35AC jsr @r3 ; nop
            c.pr = P157_SET07_41_RET_060E35B0;
            poll();
            call(c, c.pr, target2);
            c.r[3] = P157_SET07_41_TARGET_060E461C; // 060E35B0 mov.l 0x060E3618,r3
            const uint32_t target3 = c.r[3]; // 060E35B2 jsr @r3 ; nop
            c.pr = P157_SET07_41_RET_060E35B6;
            poll();
            call(c, c.pr, target3);
        }
    }
    c.r[0] = c.r[13]; // 060E35B6 mov r13,r0
    c.r[15] += 8u; // 060E35B8 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E35BA lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E35BC mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E35BE rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E56B8: clear 8-byte cmd buffer via 0x060E0D8C, issue cmd 0x72 via 0x060E0D9E(0),
/// and store response fields *(rsp+2)->*R5, *(rsp+4)->*R6, (*(rsp+4)32 & 0x00FFFFFF)->*R4; returns 0x060E0D9E status.
template<class C, class M, class Call, class Poll>
inline void op_060E56B8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E56B8 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 28u; // 060E56BA add #-28,r15
    m.st32(c.r[15], c.r[4]); // 060E56BC mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E56BE mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E56C0 mov.l r5,@(8,r15)
    m.st32(c.r[15] + 4u, c.r[6]); // 060E56C2 mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_41_TARGET_060E0D8C; // 060E56C4 mov.l 0x060E5760,r3
    const uint32_t target1 = c.r[3]; // 060E56C6 jsr @r3 ; add #20,r4
    c.pr = P157_SET07_41_RET_060E56CA;
    c.r[4] += 20u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E56CA mov r15,r2
    c.r[3] = 0x72u; // 060E56CC mov #114,r3
    c.r[6] = c.r[15]; // 060E56CE mov r15,r6
    c.r[5] = c.r[15]; // 060E56D0 mov r15,r5
    c.r[2] += 20u; // 060E56D2 add #20,r2
    c.r[6] += 12u; // 060E56D4 add #12,r6
    c.r[5] += 20u; // 060E56D6 add #20,r5
    m.st8(c.r[2], c.r[3]); // 060E56D8 mov.b r3,@r2
    c.r[3] = P157_SET07_41_TARGET_060E0D9E; // 060E56DA mov.l 0x060E5764,r3
    const uint32_t target2 = c.r[3]; // 060E56DC jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_41_RET_060E56E0;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E56E0 mov r0,r4
    c.r[3] = c.r[15]; // 060E56E2 mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 8u); // 060E56E4 mov.l @(8,r15),r2
    c.r[3] += 12u; // 060E56E6 add #12,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[3] + 2u)))); // 060E56E8 mov.w @(2,r3),r0
    c.r[1] = c.r[0]; // 060E56EA mov r0,r1
    c.r[1] &= 0xFFFFu; // 060E56EC extu.w r1,r1
    m.st32(c.r[2], c.r[1]); // 060E56EE mov.l r1,@r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E56F0 mov.l @(4,r15),r3
    c.r[2] = c.r[15]; // 060E56F2 mov r15,r2
    c.r[2] += 12u; // 060E56F4 add #12,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 4u)))); // 060E56F6 mov.b @(4,r2),r0
    c.r[2] = c.r[15]; // 060E56F8 mov r15,r2
    c.r[1] = c.r[0]; // 060E56FA mov r0,r1
    c.r[2] += 12u; // 060E56FC add #12,r2
    c.r[1] &= 0xFFu; // 060E56FE extu.b r1,r1
    m.st32(c.r[3], c.r[1]); // 060E5700 mov.l r1,@r3
    c.r[3] = m.ld32(c.r[15]); // 060E5702 mov.l @r15,r3
    c.r[1] = m.ld32(c.r[2] + 4u); // 060E5704 mov.l @(4,r2),r1
    m.st32(c.r[3], c.r[1]); // 060E5706 mov.l r1,@r3
    c.r[3] = m.ld32(c.r[15]); // 060E5708 mov.l @r15,r3
    c.r[2] = 0x00FFFFFFu; // 060E570A mov.l 0x060E5768,r2
    c.r[1] = m.ld32(c.r[3]); // 060E570C mov.l @r3,r1
    c.r[1] &= c.r[2]; // 060E570E and r2,r1
    m.st32(c.r[3], c.r[1]); // 060E5710 mov.l r1,@r3
    c.r[15] += 28u; // 060E5712 add #28,r15
    c.pr = m.ld32(c.r[15]); // 060E5714 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5716 rts ; mov r4,r0
    c.r[0] = c.r[4];
    c.pc = ret;
}

/// @brief Entry 0x060E5A5C: clear 8-byte cmd buffer via 0x060E0D8C, issue cmd 0x41(R4[7:0]) via 0x060E0D9E(0),
/// and store 24-bit masked response words *rsp->*R5 and *(rsp+4)->*R6; returns 0x060E0D9E status.
template<class C, class M, class Call, class Poll>
inline void op_060E5A5C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5A5C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 28u; // 060E5A5E add #-28,r15
    m.st32(c.r[15] + 8u, c.r[4]); // 060E5A60 mov.l r4,@(8,r15)
    c.r[4] = c.r[15]; // 060E5A62 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E5A64 mov.l r5,@r15
    m.st32(c.r[15] + 4u, c.r[6]); // 060E5A66 mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_41_TARGET_060E0D8C; // 060E5A68 mov.l 0x060E5AC0,r3
    const uint32_t target1 = c.r[3]; // 060E5A6A jsr @r3 ; add #20,r4
    c.pr = P157_SET07_41_RET_060E5A6E;
    c.r[4] += 20u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5A6E mov r15,r2
    c.r[3] = 0x41u; // 060E5A70 mov #65,r3
    c.r[6] = c.r[15]; // 060E5A72 mov r15,r6
    c.r[5] = c.r[15]; // 060E5A74 mov r15,r5
    c.r[2] += 20u; // 060E5A76 add #20,r2
    c.r[6] += 12u; // 060E5A78 add #12,r6
    c.r[5] += 20u; // 060E5A7A add #20,r5
    m.st8(c.r[2], c.r[3]); // 060E5A7C mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5A7E mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E5A80 mov.l @(8,r15),r3
    c.r[2] += 20u; // 060E5A82 add #20,r2
    c.r[0] = c.r[3] & 0xFFu; // 060E5A84 extu.b r3,r0
    m.st8(c.r[2] + 4u, c.r[0]); // 060E5A86 mov.b r0,@(4,r2)
    c.r[3] = P157_SET07_41_TARGET_060E0D9E; // 060E5A88 mov.l 0x060E5AC4,r3
    const uint32_t target2 = c.r[3]; // 060E5A8A jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_41_RET_060E5A8E;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[5] = c.r[0]; // 060E5A8E mov r0,r5
    c.r[2] = m.ld32(c.r[15]); // 060E5A90 mov.l @r15,r2
    c.r[3] = c.r[15]; // 060E5A92 mov r15,r3
    c.r[3] += 12u; // 060E5A94 add #12,r3
    c.r[1] = m.ld32(c.r[3]); // 060E5A96 mov.l @r3,r1
    m.st32(c.r[2], c.r[1]); // 060E5A98 mov.l r1,@r2
    c.r[4] = 0x00FFFFFFu; // 060E5A9A mov.l 0x060E5AC8,r4
    c.r[3] = m.ld32(c.r[15]); // 060E5A9C mov.l @r15,r3
    c.r[2] = m.ld32(c.r[3]); // 060E5A9E mov.l @r3,r2
    c.r[2] &= c.r[4]; // 060E5AA0 and r4,r2
    m.st32(c.r[3], c.r[2]); // 060E5AA2 mov.l r2,@r3
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E5AA4 mov.l @(4,r15),r3
    c.r[2] = c.r[15]; // 060E5AA6 mov r15,r2
    c.r[2] += 12u; // 060E5AA8 add #12,r2
    c.r[1] = m.ld32(c.r[2] + 4u); // 060E5AAA mov.l @(4,r2),r1
    m.st32(c.r[3], c.r[1]); // 060E5AAC mov.l r1,@r3
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E5AAE mov.l @(4,r15),r3
    c.r[2] = m.ld32(c.r[3]); // 060E5AB0 mov.l @r3,r2
    c.r[2] &= c.r[4]; // 060E5AB2 and r4,r2
    m.st32(c.r[3], c.r[2]); // 060E5AB4 mov.l r2,@r3
    c.r[15] += 28u; // 060E5AB6 add #28,r15
    c.pr = m.ld32(c.r[15]); // 060E5AB8 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5ABA rts ; mov r5,r0
    c.r[0] = c.r[5];
    c.pc = ret;
}

} // namespace thor::game::set07
