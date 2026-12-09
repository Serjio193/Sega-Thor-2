#pragma once
/**
 * @file p157_set07_ops_40.hpp
 * @brief Guest operations for SET07 packet-40 entries (Master SH-2 AOT-verified).
 * Scope: Master SH-2 registers, PR/PC, MACL (MUL.L), and guest bus reads/writes;
 * no Saturn MMIO, SR, MAC.L, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_40.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060D8D94: format low byte of R4 as 2-char uppercase ASCII hex + NUL at 0x060E5F66,
/// then call 0x060D8C20(0x060E5F66, 0xFFFF, 0, 0) with R7=7 and *(R15)=0.
template<class C, class M, class Call, class Poll>
inline void op_060D8D94(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060D8D94 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[0] = c.r[4] & 0xFFu; // 060D8D96 extu.b r4,r0
    c.r[5] = P157_SET07_40_ADDR_HEXBUF_060E5F66; // 060D8D98 mov.l 0x060D8E08,r5
    c.r[3] = 0xAu; // 060D8D9A mov #10,r3
    c.r[15] -= 4u; // 060D8D9C add #-4,r15
    c.r[0] &= 0xF0u; // 060D8D9E and #240,r0
    for (int i = 0; i < 4; ++i) { // 060D8DA0..060D8DA6 shar r0 (x4)
        c.t = c.r[0] & 1u;
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) >> 1);
    }
    m.st8(c.r[15], c.r[0]); // 060D8DA8 mov.b r0,@r15
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[15])))); // 060D8DAA mov.b @r15,r6
    c.r[6] &= 0xFFu; // 060D8DAC extu.b r6,r6
    c.t = (static_cast<int32_t>(c.r[6]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060D8DAE cmp/ge r3,r6
    if (c.t != 0u) { // 060D8DB0 bt 0x060D8DB8
        c.r[7] = c.r[6]; // 060D8DB8 mov r6,r7
        c.r[7] += 55u; // 060D8DBA add #55,r7
    } else {
        c.r[7] = c.r[6]; // 060D8DB2 mov r6,r7
        c.r[7] += 48u; // 060D8DB4 bra 0x060D8DBC ; add #48,r7
    }
    m.st8(c.r[5], c.r[7]); // 060D8DBC mov.b r7,@r5
    c.r[6] = 0xFu; // 060D8DBE mov #15,r6
    c.r[6] &= c.r[4]; // 060D8DC0 and r4,r6
    c.r[4] = c.r[6] & 0xFFu; // 060D8DC2 extu.b r6,r4
    c.r[2] = 0xAu; // 060D8DC4 mov #10,r2
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060D8DC6 cmp/ge r2,r4
    c.r[5] += 1u; // 060D8DC8 bt/s 0x060D8DD2 ; add #1,r5
    if (c.t != 0u) {
        c.r[7] = c.r[4]; // 060D8DD2 mov r4,r7
        c.r[7] += 55u; // 060D8DD4 add #55,r7
    } else {
        c.r[7] = c.r[4]; // 060D8DCC mov r4,r7
        c.r[7] += 48u; // 060D8DCE bra 0x060D8DD6 ; add #48,r7
    }
    c.r[2] = 0u; // 060D8DD6 mov #0,r2
    c.r[6] = 0xFFFFu; // 060D8DD8 mov.l 0x060D8E0C,r6
    c.r[3] = c.r[2]; // 060D8DDA mov r2,r3
    c.r[4] = P157_SET07_40_ADDR_HEXBUF_060E5F66; // 060D8DDC mov.l 0x060D8E08,r4
    m.st8(c.r[5], c.r[7]); // 060D8DDE mov.b r7,@r5
    c.r[5] += 1u; // 060D8DE0 add #1,r5
    c.r[7] = 7u; // 060D8DE2 mov #7,r7
    m.st8(c.r[5], c.r[2]); // 060D8DE4 mov.b r2,@r5
    c.r[15] -= 4u; // 060D8DE6 mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.pr = P157_SET07_40_RET_060D8DEC; // 060D8DE8 bsr 0x060D8C20 ; mov r6,r5
    c.r[5] = c.r[6];
    poll();
    call(c, c.pr, P157_SET07_40_TARGET_060D8C20);
    c.r[15] += 8u; // 060D8DEC add #8,r15
    c.pr = m.ld32(c.r[15]); // 060D8DEE lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060D8DF0 rts ; nop
}

/// @brief Entry 0x060DF440: resolve entry via 0x060DED34(R4, R15+4); if < 0 return R0;
/// else if track == 0 return base + R5; else return base + 0x060D92B8(track) * (track + flags).
template<class C, class M, class Call, class Poll>
inline void op_060DF440(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF440 mov.l r8,@-r15
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; // 060DF442 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DF444 sts.l macl,@-r15
    m.st32(c.r[15], c.macl);
    c.r[15] -= 16u; // 060DF446 add #-16,r15
    m.st32(c.r[15], c.r[5]); // 060DF448 mov.l r5,@r15
    c.r[5] = c.r[15]; // 060DF44A mov r15,r5
    c.pr = P157_SET07_40_RET_060DF450; // 060DF44C bsr 0x060DED34 ; add #4,r5
    c.r[5] += 4u;
    poll();
    call(c, c.pr, P157_SET07_40_TARGET_060DED34);
    c.r[4] = c.r[0]; // 060DF450 mov r0,r4
    c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060DF452 cmp/pz r4
    if (c.t == 0u) { // 060DF454 bt 0x060DF45A
        c.r[0] = c.r[4]; // 060DF456 bra 0x060DF498 ; mov r4,r0
    } else {
        c.r[4] = c.r[15]; // 060DF45A mov r15,r4
        c.r[4] += 4u; // 060DF45C add #4,r4
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 8u)))); // 060DF45E mov.b @(8,r4),r0
        c.r[4] = c.r[0]; // 060DF460 mov r0,r4
        c.r[4] &= 0xFFu; // 060DF462 extu.b r4,r4
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DF464 tst r4,r4
        if (c.t != 0u) { // 060DF466 bf 0x060DF474
            c.r[0] = c.r[15]; // 060DF468 mov r15,r0
            c.r[0] += 4u; // 060DF46A add #4,r0
            c.r[0] = m.ld32(c.r[0]); // 060DF46C mov.l @r0,r0
            c.r[3] = m.ld32(c.r[15]); // 060DF46E mov.l @r15,r3
            c.r[0] += c.r[3]; // 060DF470 bra 0x060DF498 ; add r3,r0
        } else {
            c.r[0] = c.r[15]; // 060DF474 mov r15,r0
            c.r[1] = m.ld32(c.r[15]); // 060DF476 mov.l @r15,r1
            c.r[3] = P157_SET07_40_TARGET_060D92B8; // 060DF478 mov.l 0x060DF4BC,r3
            c.r[0] += 4u; // 060DF47A add #4,r0
            c.r[8] = m.ld32(c.r[0]); // 060DF47C mov.l @r0,r8
            const uint32_t target2 = c.r[3]; // 060DF47E jsr @r3 ; mov r4,r0
            c.pr = P157_SET07_40_RET_060DF482;
            c.r[0] = c.r[4];
            poll();
            call(c, c.pr, target2);
            c.r[3] = c.r[15]; // 060DF482 mov r15,r3
            c.r[3] += 4u; // 060DF484 add #4,r3
            c.r[2] = 9u; // 060DF486 mov #9,r2
            c.r[2] += c.r[3]; // 060DF488 add r3,r2
            c.r[2] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2])))); // 060DF48A mov.b @r2,r2
            c.r[2] &= 0xFFu; // 060DF48C extu.b r2,r2
            c.r[3] = c.r[4]; // 060DF48E mov r4,r3
            c.r[3] += c.r[2]; // 060DF490 add r2,r3
            c.macl = c.r[0] * c.r[3]; // 060DF492 mul.l r3,r0
            c.r[0] = c.macl; // 060DF494 sts macl,r0
            c.r[0] += c.r[8]; // 060DF496 add r8,r0
        }
    }
    c.r[15] += 16u; // 060DF498 add #16,r15
    c.macl = m.ld32(c.r[15]); // 060DF49A lds.l @r15+,macl
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); // 060DF49C lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DF49E rts ; mov.l @r15+,r8
    c.r[8] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E50F0: query cmd=0x50 via 0x060E0D8C / 0x060E0D9E(0) and unpack
/// *(R6)=u16(rx+2), *(R5)=u8(rx+4), *(R4)=u16(rx+6); returns status R0.
template<class C, class M, class Call, class Poll>
inline void op_060E50F0(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E50F0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 28u; // 060E50F2 add #-28,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E50F4 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E50F6 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E50F8 mov.l r5,@r15
    m.st32(c.r[15] + 8u, c.r[6]); // 060E50FA mov.l r6,@(8,r15)
    c.r[3] = P157_SET07_40_TARGET_060E0D8C; // 060E50FC mov.l 0x060E5194,r3
    const uint32_t target1 = c.r[3]; // 060E50FE jsr @r3 ; add #20,r4
    c.pr = P157_SET07_40_RET_060E5102;
    c.r[4] += 20u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5102 mov r15,r2
    c.r[3] = 0x50u; // 060E5104 mov #80,r3
    c.r[6] = c.r[15]; // 060E5106 mov r15,r6
    c.r[5] = c.r[15]; // 060E5108 mov r15,r5
    c.r[2] += 20u; // 060E510A add #20,r2
    c.r[6] += 12u; // 060E510C add #12,r6
    c.r[5] += 20u; // 060E510E add #20,r5
    m.st8(c.r[2], c.r[3]); // 060E5110 mov.b r3,@r2
    c.r[3] = P157_SET07_40_TARGET_060E0D9E; // 060E5112 mov.l 0x060E5198,r3
    const uint32_t target2 = c.r[3]; // 060E5114 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_40_RET_060E5118;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E5118 mov r0,r4
    c.r[3] = c.r[15]; // 060E511A mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 8u); // 060E511C mov.l @(8,r15),r2
    c.r[3] += 12u; // 060E511E add #12,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[3] + 2u)))); // 060E5120 mov.w @(2,r3),r0
    c.r[1] = c.r[0] & 0xFFFFu; // 060E5122 mov r0,r1 ; 060E5124 extu.w r1,r1
    m.st32(c.r[2], c.r[1]); // 060E5126 mov.l r1,@r2
    c.r[3] = m.ld32(c.r[15]); // 060E5128 mov.l @r15,r3
    c.r[2] = c.r[15]; // 060E512A mov r15,r2
    c.r[2] += 12u; // 060E512C add #12,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 4u)))); // 060E512E mov.b @(4,r2),r0
    c.r[2] = c.r[15]; // 060E5130 mov r15,r2
    c.r[1] = c.r[0]; // 060E5132 mov r0,r1
    c.r[2] += 12u; // 060E5134 add #12,r2
    c.r[1] &= 0xFFu; // 060E5136 extu.b r1,r1
    m.st32(c.r[3], c.r[1]); // 060E5138 mov.l r1,@r3
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E513A mov.l @(4,r15),r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[2] + 6u)))); // 060E513C mov.w @(6,r2),r0
    c.r[1] = c.r[0] & 0xFFFFu; // 060E513E mov r0,r1 ; 060E5140 extu.w r1,r1
    m.st32(c.r[3], c.r[1]); // 060E5142 mov.l r1,@r3
    c.r[15] += 28u; // 060E5144 add #28,r15
    c.pr = m.ld32(c.r[15]); // 060E5146 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // 060E5148 rts ; mov r4,r0
    c.pc = c.pr;
}

/// @brief Entry 0x060E5348: query cmd=0x56 via 0x060E0D8C / 0x060E5234 and unpack
/// *(R5)=u16(rx+2), *(R4)=u8(rx+4), *(R6)=u32(rx+4)&0x00FFFFFF; returns status R0.
template<class C, class M, class Call, class Poll>
inline void op_060E5348(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5348 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 28u; // 060E534A add #-28,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E534C mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E534E mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E5350 mov.l r5,@(8,r15)
    m.st32(c.r[15], c.r[6]); // 060E5352 mov.l r6,@r15
    c.r[3] = P157_SET07_40_TARGET_060E0D8C; // 060E5354 mov.l 0x060E53A8,r3
    const uint32_t target1 = c.r[3]; // 060E5356 jsr @r3 ; add #20,r4
    c.pr = P157_SET07_40_RET_060E535A;
    c.r[4] += 20u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E535A mov r15,r2
    c.r[3] = 0x56u; // 060E535C mov #86,r3
    c.r[5] = c.r[15]; // 060E535E mov r15,r5
    c.r[4] = c.r[15]; // 060E5360 mov r15,r4
    c.r[2] += 20u; // 060E5362 add #20,r2
    c.r[5] += 12u; // 060E5364 add #12,r5
    m.st8(c.r[2], c.r[3]); // 060E5366 mov.b r3,@r2
    c.pr = P157_SET07_40_RET_060E536C; // 060E5368 bsr 0x060E5234 ; add #20,r4
    c.r[4] += 20u;
    poll();
    call(c, c.pr, P157_SET07_40_TARGET_060E5234);
    c.r[4] = c.r[0]; // 060E536C mov r0,r4
    c.r[3] = c.r[15]; // 060E536E mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 8u); // 060E5370 mov.l @(8,r15),r2
    c.r[3] += 12u; // 060E5372 add #12,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[3] + 2u)))); // 060E5374 mov.w @(2,r3),r0
    c.r[1] = c.r[0] & 0xFFFFu; // 060E5376 mov r0,r1 ; 060E5378 extu.w r1,r1
    m.st32(c.r[2], c.r[1]); // 060E537A mov.l r1,@r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E537C mov.l @(4,r15),r3
    c.r[2] = c.r[15]; // 060E537E mov r15,r2
    c.r[2] += 12u; // 060E5380 add #12,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 4u)))); // 060E5382 mov.b @(4,r2),r0
    c.r[2] = c.r[15]; // 060E5384 mov r15,r2
    c.r[1] = c.r[0]; // 060E5386 mov r0,r1
    c.r[2] += 12u; // 060E5388 add #12,r2
    c.r[1] &= 0xFFu; // 060E538A extu.b r1,r1
    m.st32(c.r[3], c.r[1]); // 060E538C mov.l r1,@r3
    c.r[3] = m.ld32(c.r[15]); // 060E538E mov.l @r15,r3
    c.r[1] = m.ld32(c.r[2] + 4u); // 060E5390 mov.l @(4,r2),r1
    m.st32(c.r[3], c.r[1]); // 060E5392 mov.l r1,@r3
    c.r[3] = m.ld32(c.r[15]); // 060E5394 mov.l @r15,r3
    c.r[2] = 0x00FFFFFFu; // 060E5396 mov.l 0x060E53AC,r2
    c.r[1] = m.ld32(c.r[3]); // 060E5398 mov.l @r3,r1
    c.r[1] &= c.r[2]; // 060E539A and r2,r1
    m.st32(c.r[3], c.r[1]); // 060E539C mov.l r1,@r3
    c.r[15] += 28u; // 060E539E add #28,r15
    c.pr = m.ld32(c.r[15]); // 060E53A0 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[0] = c.r[4]; // 060E53A2 rts ; mov r4,r0
    c.pc = c.pr;
}

/// @brief Entry 0x060E571A: query cmd=0x73 with R4 in +4 via 0x060E0D8C / 0x060E0D9E(0);
/// if non-zero return R0, else call 0x060DDEC4(rx[0] & 0x00FFFFFF, R5).
template<class C, class M, class Call, class Poll>
inline void op_060E571A(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E571A sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 28u; // 060E571C add #-28,r15
    m.st32(c.r[15] + 8u, c.r[4]); // 060E571E mov.l r4,@(8,r15)
    m.st32(c.r[15] + 4u, c.r[5]); // 060E5720 mov.l r5,@(4,r15)
    c.r[4] = c.r[15]; // 060E5722 mov r15,r4
    c.r[3] = P157_SET07_40_TARGET_060E0D8C; // 060E5724 mov.l 0x060E5760,r3
    const uint32_t target1 = c.r[3]; // 060E5726 jsr @r3 ; add #20,r4
    c.pr = P157_SET07_40_RET_060E572A;
    c.r[4] += 20u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E572A mov r15,r2
    c.r[3] = 0x73u; // 060E572C mov #115,r3
    c.r[0] = 0u; // 060E572E mov #0,r0
    c.r[6] = c.r[15]; // 060E5730 mov r15,r6
    c.r[5] = c.r[15]; // 060E5732 mov r15,r5
    c.r[2] += 20u; // 060E5734 add #20,r2
    c.r[6] += 12u; // 060E5736 add #12,r6
    c.r[5] += 20u; // 060E5738 add #20,r5
    m.st8(c.r[2], c.r[3]); // 060E573A mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E573C mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E573E mov.l @(8,r15),r3
    c.r[2] += 20u; // 060E5740 add #20,r2
    m.st32(c.r[2] + 4u, c.r[3]); // 060E5742 mov.l r3,@(4,r2)
    c.r[3] = c.r[15]; // 060E5744 mov r15,r3
    c.r[3] += 20u; // 060E5746 add #20,r3
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5748 mov.b r0,@(4,r3)
    c.r[3] = P157_SET07_40_TARGET_060E0D9E; // 060E574A mov.l 0x060E5764,r3
    const uint32_t target2 = c.r[3]; // 060E574C jsr @r3 ; mov r0,r4
    c.pr = P157_SET07_40_RET_060E5750;
    c.r[4] = c.r[0];
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E5750 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E5752 tst r4,r4
    if (c.t == 0u) { // 060E5754 bt 0x060E576C
        c.r[15] += 28u; // 060E5756 add #28,r15
        c.pr = m.ld32(c.r[15]); // 060E5758 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[0] = c.r[4]; // 060E575A rts ; mov r4,r0
        c.pc = c.pr;
        return;
    }
    c.r[3] = c.r[15]; // 060E576C mov r15,r3
    c.r[3] += 12u; // 060E576E add #12,r3
    c.r[2] = m.ld32(c.r[3]); // 060E5770 mov.l @r3,r2
    c.r[3] = 0x00FFFFFFu; // 060E5772 mov.l 0x060E57D0,r3
    c.r[2] &= c.r[3]; // 060E5774 and r3,r2
    m.st32(c.r[15], c.r[2]); // 060E5776 mov.l r2,@r15
    c.r[5] = m.ld32(c.r[15] + 4u); // 060E5778 mov.l @(4,r15),r5
    c.r[3] = P157_SET07_40_TARGET_060DDEC4; // 060E577A mov.l 0x060E57D4,r3
    const uint32_t target3 = c.r[3]; // 060E577C jsr @r3 ; mov r2,r4
    c.pr = P157_SET07_40_RET_060E5780;
    c.r[4] = c.r[2];
    poll();
    call(c, c.pr, target3);
    c.r[15] += 28u; // 060E5780 add #28,r15
    c.pr = m.ld32(c.r[15]); // 060E5782 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5784 rts ; nop
}

} // namespace thor::game::set07
