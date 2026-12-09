#pragma once
/**
 * @file p157_set07_ops_29.hpp
 * @brief Guest operations for SET07 packet-29 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_29.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E54EC: build 8-byte packet (cmd=0x64, +4=R4[7:0], +6=R5[15:0]) and send via 0x060E0DA2(0x80).
template<class C, class M, class Call, class Poll>
inline void op_060E54EC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E54EC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // 060E54EE add #-16,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E54F0 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E54F2 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E54F4 mov.l r5,@r15
    c.r[3] = P157_SET07_29_TARGET_060E0D8C; // 060E54F6 mov.l 0x060E5588,r3
    const uint32_t target1 = c.r[3]; // 060E54F8 jsr @r3 ; add #8,r4
    c.pr = P157_SET07_29_RET_060E54FC;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E54FC mov r15,r2
    c.r[3] = 0x64u; // 060E54FE mov #100,r3
    c.r[5] = c.r[15]; // 060E5500 mov r15,r5
    c.r[2] += 8u; // 060E5502 add #8,r2
    m.st8(c.r[2], c.r[3]); // 060E5504 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5506 mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E5508 mov.l @(4,r15),r3
    c.r[2] += 8u; // 060E550A add #8,r2
    c.r[3] &= 0xFFu; // 060E550C extu.b r3,r3
    c.r[0] = c.r[3]; // 060E550E mov r3,r0
    m.st8(c.r[2] + 4u, c.r[0]); // 060E5510 mov.b r0,@(4,r2)
    c.r[3] = c.r[15]; // 060E5512 mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5514 mov.l @r15,r2
    c.r[3] += 8u; // 060E5516 add #8,r3
    c.r[0] = c.r[2] & 0xFFFFu; // 060E5518 extu.w r2,r0
    m.st16(c.r[3] + 6u, c.r[0]); // 060E551A mov.w r0,@(6,r3)
    c.r[4] = 0x80u; // 060E551C mov.w 0x060E5584,r4
    c.r[3] = P157_SET07_29_TARGET_060E0DA2; // 060E551E mov.l 0x060E558C,r3
    const uint32_t target2 = c.r[3]; // 060E5520 jsr @r3 ; add #8,r5
    c.pr = P157_SET07_29_RET_060E5524;
    c.r[5] += 8u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 16u; // 060E5524 add #16,r15
    c.pr = m.ld32(c.r[15]); // 060E5526 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5528 rts ; nop
}

/// @brief Entry 0x060E5BAE: build 8-byte packet (cmd=0x44, +1=R5[7:0], +4=R4[7:0]) and send via 0x060E0DA2(0x40).
template<class C, class M, class Call, class Poll>
inline void op_060E5BAE(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5BAE sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // 060E5BB0 add #-16,r15
    m.st32(c.r[15], c.r[4]); // 060E5BB2 mov.l r4,@r15
    m.st32(c.r[15] + 4u, c.r[5]); // 060E5BB4 mov.l r5,@(4,r15)
    c.r[4] = c.r[15]; // 060E5BB6 mov r15,r4
    c.r[3] = P157_SET07_29_TARGET_060E0D8C; // 060E5BB8 mov.l 0x060E5BF0,r3
    const uint32_t target1 = c.r[3]; // 060E5BBA jsr @r3 ; add #8,r4
    c.pr = P157_SET07_29_RET_060E5BBE;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5BBE mov r15,r2
    c.r[3] = 0x44u; // 060E5BC0 mov #68,r3
    c.r[5] = c.r[15]; // 060E5BC2 mov r15,r5
    c.r[2] += 8u; // 060E5BC4 add #8,r2
    c.r[5] += 8u; // 060E5BC6 add #8,r5
    m.st8(c.r[2], c.r[3]); // 060E5BC8 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5BCA mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E5BCC mov.l @(4,r15),r3
    c.r[2] += 8u; // 060E5BCE add #8,r2
    c.r[3] &= 0xFFu; // 060E5BD0 extu.b r3,r3
    c.r[0] = c.r[3]; // 060E5BD2 mov r3,r0
    m.st8(c.r[2] + 1u, c.r[0]); // 060E5BD4 mov.b r0,@(1,r2)
    c.r[3] = c.r[15]; // 060E5BD6 mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5BD8 mov.l @r15,r2
    c.r[3] += 8u; // 060E5BDA add #8,r3
    c.r[0] = c.r[2] & 0xFFu; // 060E5BDC extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5BDE mov.b r0,@(4,r3)
    c.r[3] = P157_SET07_29_TARGET_060E0DA2; // 060E5BE0 mov.l 0x060E5BF8,r3
    const uint32_t target2 = c.r[3]; // 060E5BE2 jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_29_RET_060E5BE6;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 16u; // 060E5BE6 add #16,r15
    c.pr = m.ld32(c.r[15]); // 060E5BE8 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5BEA rts ; nop
}

/// @brief Entry 0x060E5D04: build 8-byte packet (cmd=0x48, +1=R4[7:0], +4=R5[7:0]) and send via 0x060E0DA2(0x40).
template<class C, class M, class Call, class Poll>
inline void op_060E5D04(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5D04 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // 060E5D06 add #-16,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E5D08 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E5D0A mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E5D0C mov.l r5,@r15
    c.r[3] = P157_SET07_29_TARGET_060E0D8C; // 060E5D0E mov.l 0x060E5D44,r3
    const uint32_t target1 = c.r[3]; // 060E5D10 jsr @r3 ; add #8,r4
    c.pr = P157_SET07_29_RET_060E5D14;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5D14 mov r15,r2
    c.r[3] = 0x48u; // 060E5D16 mov #72,r3
    c.r[5] = c.r[15]; // 060E5D18 mov r15,r5
    c.r[2] += 8u; // 060E5D1A add #8,r2
    c.r[5] += 8u; // 060E5D1C add #8,r5
    m.st8(c.r[2], c.r[3]); // 060E5D1E mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5D20 mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E5D22 mov.l @(4,r15),r3
    c.r[2] += 8u; // 060E5D24 add #8,r2
    c.r[3] &= 0xFFu; // 060E5D26 extu.b r3,r3
    c.r[0] = c.r[3]; // 060E5D28 mov r3,r0
    c.r[3] = c.r[15]; // 060E5D2A mov r15,r3
    m.st8(c.r[2] + 1u, c.r[0]); // 060E5D2C mov.b r0,@(1,r2)
    c.r[3] += 8u; // 060E5D2E add #8,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5D30 mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E5D32 extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5D34 mov.b r0,@(4,r3)
    c.r[3] = P157_SET07_29_TARGET_060E0DA2; // 060E5D36 mov.l 0x060E5D4C,r3
    const uint32_t target2 = c.r[3]; // 060E5D38 jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_29_RET_060E5D3C;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 16u; // 060E5D3C add #16,r15
    c.pr = m.ld32(c.r[15]); // 060E5D3E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5D40 rts ; nop
}

/// @brief Entry 0x060D90E4: call 0x060DE2BE, 0x060D8C20, 0x060DE612; store result at 0x060EB204, call 0x060D9194 if < 0.
template<class C, class M, class Call, class Poll>
inline void op_060D90E4(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060D90E4 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060D90E6 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = P157_SET07_29_TARGET_060DE2BE; // 060D90E8 mov.l 0x060D917C,r3
    c.r[15] -= 8u; // 060D90EA add #-8,r15
    m.st32(c.r[15], c.r[4]); // 060D90EC mov.l r4,@r15
    m.st32(c.r[15] + 4u, c.r[5]); // 060D90EE mov.l r5,@(4,r15)
    c.r[4] = m.ld32(c.r[15]); // 060D90F0 mov.l @r15,r4
    const uint32_t target1 = c.r[3]; // 060D90F2 jsr @r3 ; nop
    c.pr = P157_SET07_29_RET_060D90F6;
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060D90F6 mov r0,r4
    c.r[3] = P157_SET07_29_TARGET_060D8C20; // 060D90F8 mov.l 0x060D9180,r3
    c.r[2] = 0u; // 060D90FA mov #0,r2
    c.r[15] -= 4u; // 060D90FC mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[7] = 7u; // 060D90FE mov #7,r7
    c.r[6] = 0x6Eu; // 060D9100 mov #110,r6
    const uint32_t target2 = c.r[3]; // 060D9102 jsr @r3 ; mov #104,r5
    c.pr = P157_SET07_29_RET_060D9106;
    c.r[5] = 0x68u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 4u; // 060D9106 add #4,r15
    c.r[14] = P157_SET07_29_ADDR_STATUS_060EB204; // 060D9108 mov.l 0x060D9164,r14
    c.r[7] = 0xFFFFFFFFu; // 060D910A mov #-1,r7
    c.r[3] = P157_SET07_29_TARGET_060DE612; // 060D910C mov.l 0x060D9184,r3
    c.r[6] = m.ld32(c.r[15] + 4u); // 060D910E mov.l @(4,r15),r6
    c.r[4] = m.ld32(c.r[15]); // 060D9110 mov.l @r15,r4
    const uint32_t target3 = c.r[3]; // 060D9112 jsr @r3 ; mov #0,r5
    c.pr = P157_SET07_29_RET_060D9116;
    c.r[5] = 0u;
    poll();
    call(c, c.pr, target3);
    c.r[2] = c.r[0]; // 060D9116 mov r0,r2
    c.t = (static_cast<int32_t>(c.r[2]) >= 0) ? 1u : 0u; // 060D9118 cmp/pz r2
    m.st32(c.r[14], c.r[0]); // 060D911A bt/s 0x060D9122 ; mov.l r0,@r14
    if (c.t == 0u) {
        c.pr = P157_SET07_29_RET_060D9122; // 060D911E bsr 0x060D9194 ; nop
        poll();
        call(c, c.pr, P157_SET07_29_TARGET_060D9194);
    }
    c.r[0] = m.ld32(c.r[14]); // 060D9122 mov.l @r14,r0
    c.r[15] += 8u; // 060D9124 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060D9126 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060D9128 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DDC74: query cmd=3 for R4[7:0] via 0x060E0D9E(0), store *(buf+4) to *R5, return R0.
template<class C, class M, class Call, class Poll>
inline void op_060DDC74(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDC74 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060DDC76 add #-24,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060DDC78 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060DDC7A mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060DDC7C mov.l r5,@r15
    c.r[3] = P157_SET07_29_TARGET_060E0D8C; // 060DDC7E mov.l 0x060DDCC0,r3
    const uint32_t target1 = c.r[3]; // 060DDC80 jsr @r3 ; add #16,r4
    c.pr = P157_SET07_29_RET_060DDC84;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060DDC84 mov r15,r2
    c.r[3] = 3u; // 060DDC86 mov #3,r3
    c.r[6] = c.r[15]; // 060DDC88 mov r15,r6
    c.r[5] = c.r[15]; // 060DDC8A mov r15,r5
    c.r[2] += 16u; // 060DDC8C add #16,r2
    c.r[6] += 8u; // 060DDC8E add #8,r6
    c.r[5] += 16u; // 060DDC90 add #16,r5
    m.st8(c.r[2], c.r[3]); // 060DDC92 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060DDC94 mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060DDC96 mov.l @(4,r15),r3
    c.r[2] += 16u; // 060DDC98 add #16,r2
    c.r[0] = c.r[3] & 0xFFu; // 060DDC9A extu.b r3,r0
    m.st8(c.r[2] + 1u, c.r[0]); // 060DDC9C mov.b r0,@(1,r2)
    c.r[3] = P157_SET07_29_TARGET_060E0D9E; // 060DDC9E mov.l 0x060DDCC4,r3
    const uint32_t target2 = c.r[3]; // 060DDCA0 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_29_RET_060DDCA4;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060DDCA4 mov r0,r4
    c.r[3] = c.r[15]; // 060DDCA6 mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060DDCA8 mov.l @r15,r2
    c.r[3] += 8u; // 060DDCAA add #8,r3
    c.r[1] = m.ld32(c.r[3] + 4u); // 060DDCAC mov.l @(4,r3),r1
    m.st32(c.r[2], c.r[1]); // 060DDCAE mov.l r1,@r2
    c.r[15] += 24u; // 060DDCB0 add #24,r15
    c.pr = m.ld32(c.r[15]); // 060DDCB2 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DDCB4 rts ; mov r4,r0
    c.r[0] = c.r[4];
    c.pc = ret;
}

} // namespace thor::game::set07
