#pragma once
/**
 * @file p157_set07_ops_35.hpp
 * @brief Guest operations for SET07 packet-35 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_35.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E5494: build 8-byte packet (cmd=0x63, +2=R5[15:0], +4=R4[7:0], +6=R6[15:0]) and send via 0x060E0DA2(0x80).
template<class C, class M, class Call, class Poll>
inline void op_060E5494(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5494 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E5496 add #-20,r15
    m.st32(c.r[15], c.r[4]); // 060E5498 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E549A mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E549C mov.l r5,@(8,r15)
    m.st32(c.r[15] + 4u, c.r[6]); // 060E549E mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_35_TARGET_060E0D8C; // 060E54A0 mov.l 0x060E54E4,r3
    const uint32_t target1 = c.r[3]; // 060E54A2 jsr @r3 ; add #12,r4
    c.pr = P157_SET07_35_RET_060E54A6;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E54A6 mov r15,r2
    c.r[3] = 0x63u; // 060E54A8 mov #99,r3
    c.r[5] = c.r[15]; // 060E54AA mov r15,r5
    c.r[2] += 12u; // 060E54AC add #12,r2
    m.st8(c.r[2], c.r[3]); // 060E54AE mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E54B0 mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E54B2 mov.l @(8,r15),r3
    c.r[2] += 12u; // 060E54B4 add #12,r2
    c.r[3] &= 0xFFFFu; // 060E54B6 extu.w r3,r3 (AOT-verified 16-bit mask)
    c.r[0] = c.r[3]; // 060E54B8 mov r3,r0
    c.r[3] = c.r[15]; // 060E54BA mov r15,r3
    m.st16(c.r[2] + 2u, c.r[0]); // 060E54BC mov.w r0,@(2,r2)
    c.r[3] += 12u; // 060E54BE add #12,r3
    c.r[2] = m.ld32(c.r[15]); // 060E54C0 mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E54C2 extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E54C4 mov.b r0,@(4,r3)
    c.r[3] = c.r[15]; // 060E54C6 mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E54C8 mov.l @(4,r15),r2
    c.r[3] += 12u; // 060E54CA add #12,r3
    c.r[0] = c.r[2] & 0xFFFFu; // 060E54CC extu.w r2,r0
    m.st16(c.r[3] + 6u, c.r[0]); // 060E54CE mov.w r0,@(6,r3)
    c.r[4] = 0x80u; // 060E54D0 mov.w 0x060E54E0,r4
    c.r[3] = P157_SET07_35_TARGET_060E0DA2; // 060E54D2 mov.l 0x060E54E8,r3
    const uint32_t target2 = c.r[3]; // 060E54D4 jsr @r3 ; add #12,r5
    c.pr = P157_SET07_35_RET_060E54D8;
    c.r[5] += 12u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 20u; // 060E54D8 add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E54DA lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E54DC rts ; nop
}

/// @brief Entry 0x060D9868: convert signed R0 to IEEE-754 double stored at *(R15+12) and pop 4-byte stack arg.
template<class C, class M, class Poll>
inline void op_060D9868(C& c, M& m, Poll&& poll) {
    c.r[15] -= 4u; // 060D9868 mov.l r1,@-r15
    m.st32(c.r[15], c.r[1]);
    c.r[15] -= 4u; // 060D986A mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[15] -= 4u; // 060D986C mov.l r3,@-r15
    m.st32(c.r[15], c.r[3]);
    c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060D986E tst r0,r0
    if (c.t != 0u) {
        goto L_060D98B0; // 060D9870 bt 0x060D98B0
    }
    c.r[3] = 0u; // 060D9872 mov #0,r3
    c.t = (static_cast<int32_t>(c.r[0]) >= 0) ? 1u : 0u; // 060D9874 cmp/pz r0
    if (c.t != 0u) {
        goto L_060D987C; // 060D9876 bt 0x060D987C
    }
    c.r[3] = 1u; // 060D9878 mov #1,r3
    c.r[0] = 0u - c.r[0]; // 060D987A neg r0,r0
L_060D987C:
    c.r[1] = 0x41Fu; // 060D987C mov.l 0x060D98B8,r1
L_060D987E:
    c.t = c.r[0] >> 31; // 060D987E shll r0
    c.r[0] <<= 1;
    {
        const bool loop_next = (c.t == 0u); // 060D9880 bf/s 0x060D987E ; add #-1,r1
        c.r[1] -= 1u;
        if (loop_next) {
            poll();
            goto L_060D987E;
        }
    }
    c.r[2] = c.r[0]; // 060D9884 mov r0,r2
    c.r[2] <<= 16; // 060D9886 shll16 r2
    c.r[2] <<= 2; // 060D9888 shll2 r2
    c.r[2] <<= 2; // 060D988A shll2 r2
    c.r[0] >>= 8; // 060D988C shlr8 r0
    c.r[0] >>= 2; // 060D988E shlr2 r0
    c.r[0] >>= 2; // 060D9890 shlr2 r0
    c.r[1] <<= 16; // 060D9892 shll16 r1
    c.r[1] <<= 2; // 060D9894 shll2 r1
    c.r[1] <<= 2; // 060D9896 shll2 r1
    c.r[0] |= c.r[1]; // 060D9898 or r1,r0
    c.t = c.r[0] >> 31; // 060D989A shll r0
    c.r[0] <<= 1;
    c.t = c.r[3] & 1u; // 060D989C shlr r3
    c.r[3] >>= 1;
    {
        const uint32_t t = c.r[0] & 1u; // 060D989E rotcr r0
        c.r[0] = (c.r[0] >> 1) | (c.t << 31);
        c.t = t;
    }
L_060D98A0:
    c.r[1] = m.ld32(c.r[15] + 12u); // 060D98A0 mov.l @(12,r15),r1
    m.st32(c.r[1], c.r[0]); // 060D98A2 mov.l r0,@r1
    m.st32(c.r[1] + 4u, c.r[2]); // 060D98A4 mov.l r2,@(4,r1)
    c.r[3] = m.ld32(c.r[15]); // 060D98A6 mov.l @r15+,r3
    c.r[15] += 4u;
    c.r[2] = m.ld32(c.r[15]); // 060D98A8 mov.l @r15+,r2
    c.r[15] += 4u;
    c.r[1] = m.ld32(c.r[15]); // 060D98AA mov.l @r15+,r1
    c.r[15] += 4u;
    c.r[15] += 4u; // 060D98AC rts ; add #4,r15
    c.pc = c.pr;
    return;
L_060D98B0:
    c.r[2] = 0u; // 060D98B0 mov #0,r2
    c.r[0] = 0u; // 060D98B2 bra 0x060D98A0 ; mov #0,r0
    poll();
    goto L_060D98A0;
}

/// @brief Entry 0x060E2484: validate R4+28 via 0x060E2DDA and conditionally call 0x060E335E(stack_buf, *(R4+56)).
template<class C, class M, class Call, class Poll>
inline void op_060E2484(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2484 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060E2486 mov r4,r14
    c.r[15] -= 4u; // 060E2488 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] += 28u; // 060E248A add #28,r14
    c.r[15] -= 20u; // 060E248C add #-20,r15
    c.r[3] = P157_SET07_35_TARGET_060E2DDA; // 060E248E mov.l 0x060E24EC,r3
    const uint32_t target1 = c.r[3]; // 060E2490 jsr @r3 ; mov r14,r4
    c.pr = P157_SET07_35_RET_060E2494;
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, target1);
    c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060E2494 tst r0,r0
    if (c.t != 0u) {
        c.r[0] = 8u; // 060E24C2 mov #8,r0
        c.r[15] += 20u; // 060E24C4 add #20,r15
        c.pr = m.ld32(c.r[15]); // 060E24C6 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E24C8 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[4] = 3u; // 060E2498 mov #3,r4
    c.r[3] = c.r[15]; // 060E249A mov r15,r3
    c.r[2] = c.r[15]; // 060E249C mov r15,r2
    c.r[0] = 0x10u; // 060E249E mov #16,r0
    m.st32(c.r[3], c.r[4]); // 060E24A0 mov.l r4,@r3
    m.st32(c.r[2] + 8u, c.r[4]); // 060E24A2 mov.l r4,@(8,r2)
    c.r[3] = c.r[15]; // 060E24A4 mov r15,r3
    c.r[2] = 0xFFu; // 060E24A6 mov.w 0x060E24E8,r2
    m.st8(c.r[0] + c.r[3], c.r[2]); // 060E24A8 mov.b r2,@(r0,r3)
    c.r[5] = m.ld32(c.r[14] + 28u); // 060E24AA mov.l @(28,r14),r5
    c.r[3] = P157_SET07_35_TARGET_060E335E; // 060E24AC mov.l 0x060E24F0,r3
    const uint32_t target2 = c.r[3]; // 060E24AE jsr @r3 ; mov r15,r4
    c.pr = P157_SET07_35_RET_060E24B2;
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E24B2 mov r0,r4
    c.t = ((c.r[4] & c.r[4]) == 0u) ? 1u : 0u; // 060E24B4 tst r4,r4
    if (c.t != 0u) {
        c.r[0] = 2u; // 060E24CC mov #2,r0
        c.r[15] += 20u; // 060E24CE add #20,r15
        c.pr = m.ld32(c.r[15]); // 060E24D0 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E24D2 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[0] = 8u; // 060E24B8 mov #8,r0
    c.r[15] += 20u; // 060E24BA add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E24BC lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E24BE rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E34CE: claim slot at *0x060E763C + 0x338 if idle and R4 != *(base+52), then call 0x060E3F68.
template<class C, class M, class Call, class Poll>
inline void op_060E34CE(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E34CE sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E34D0 add #-4,r15
    c.r[7] = P157_SET07_35_ADDR_PTR_060E763C; // 060E34D2 mov.l 0x060E3524,r7
    c.r[0] = 0x338u; // 060E34D4 mov.w 0x060E351E,r0
    c.r[3] = m.ld32(c.r[7]); // 060E34D6 mov.l @r7,r3
    c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060E34D8 mov.l @(r0,r3),r0
    c.t = ((c.r[0] & c.r[0]) == 0u) ? 1u : 0u; // 060E34DA tst r0,r0
    if (c.t == 0u) {
        c.r[15] += 4u; // 060E34DE add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E34E0 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[0] = 0xFFFFFFFFu; // 060E34E2 rts ; mov #-1,r0
        c.pc = c.pr;
        return;
    }
    c.r[3] = m.ld32(c.r[7]); // 060E34E6 mov.l @r7,r3
    c.r[2] = m.ld32(c.r[3] + 52u); // 060E34E8 mov.l @(52,r3),r2
    c.t = (c.r[2] == c.r[4]) ? 1u : 0u; // 060E34EA cmp/eq r4,r2
    if (c.t != 0u) {
        c.r[15] += 4u; // 060E34EE add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E34F0 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[0] = 0xFFFFFFFBu; // 060E34F2 rts ; mov #-5,r0
        c.pc = c.pr;
        return;
    }
    c.r[3] = 1u; // 060E34F6 mov #1,r3
    c.r[0] = 0x338u; // 060E34F8 mov.w 0x060E351E,r0
    c.r[2] = m.ld32(c.r[7]); // 060E34FA mov.l @r7,r2
    m.st32(c.r[0] + c.r[2], c.r[3]); // 060E34FC mov.l r3,@(r0,r2)
    c.r[0] += 4u; // 060E34FE add #4,r0
    c.r[3] = m.ld32(c.r[7]); // 060E3500 mov.l @r7,r3
    m.st32(c.r[0] + c.r[3], c.r[4]); // 060E3502 mov.l r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[7]); // 060E3504 mov.l @r7,r3
    c.r[0] += 4u; // 060E3506 add #4,r0
    m.st32(c.r[0] + c.r[3], c.r[5]); // 060E3508 mov.l r5,@(r0,r3)
    c.r[0] += 4u; // 060E350A add #4,r0
    c.r[3] = m.ld32(c.r[7]); // 060E350C mov.l @r7,r3
    m.st32(c.r[0] + c.r[3], c.r[6]); // 060E350E mov.l r6,@(r0,r3)
    c.pr = P157_SET07_35_RET_060E3514; // 060E3510 bsr 0x060E3F68 ; mov r15,r4
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, P157_SET07_35_TARGET_060E3F68);
    c.r[0] = 0u; // 060E3514 mov #0,r0
    c.r[15] += 4u; // 060E3516 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E3518 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E351A rts ; nop
}

/// @brief Entry 0x060DDBCC: query cmd=1 via 0x060E0D8C / 0x060E0D9E(0) and copy reply bytes +2,+3,+5,+6,+7 to R4[0..4].
template<class C, class M, class Call, class Poll>
inline void op_060DDBCC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDBCC mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DDBCE mov r4,r14
    c.r[15] -= 4u; // 060DDBD0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // 060DDBD2 add #-16,r15
    c.r[4] = c.r[15]; // 060DDBD4 mov r15,r4
    c.r[3] = P157_SET07_35_TARGET_060E0D8C; // 060DDBD6 mov.l 0x060DDC50,r3
    const uint32_t target1 = c.r[3]; // 060DDBD8 jsr @r3 ; add #8,r4
    c.pr = P157_SET07_35_RET_060DDBDC;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060DDBDC mov r15,r2
    c.r[3] = 1u; // 060DDBDE mov #1,r3
    c.r[6] = c.r[15]; // 060DDBE0 mov r15,r6
    c.r[5] = c.r[15]; // 060DDBE2 mov r15,r5
    c.r[2] += 8u; // 060DDBE4 add #8,r2
    c.r[5] += 8u; // 060DDBE6 add #8,r5
    m.st8(c.r[2], c.r[3]); // 060DDBE8 mov.b r3,@r2
    c.r[3] = P157_SET07_35_TARGET_060E0D9E; // 060DDBEA mov.l 0x060DDC54,r3
    const uint32_t target2 = c.r[3]; // 060DDBEC jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_35_RET_060DDBF0;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060DDBF0 mov r0,r4
    c.r[2] = c.r[15]; // 060DDBF2 mov r15,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 2u))); // 060DDBF4 mov.b @(2,r2),r0
    c.r[3] = c.r[0]; // 060DDBF6 mov r0,r3
    m.st8(c.r[14], c.r[3]); // 060DDBF8 mov.b r3,@r14
    c.r[3] = c.r[15]; // 060DDBFA mov r15,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 3u))); // 060DDBFC mov.b @(3,r3),r0
    c.r[3] = c.r[15]; // 060DDBFE mov r15,r3
    m.st8(c.r[14] + 1u, c.r[0]); // 060DDC00 mov.b r0,@(1,r14)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 5u))); // 060DDC02 mov.b @(5,r3),r0
    c.r[3] = c.r[15]; // 060DDC04 mov r15,r3
    m.st8(c.r[14] + 2u, c.r[0]); // 060DDC06 mov.b r0,@(2,r14)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 6u))); // 060DDC08 mov.b @(6,r3),r0
    c.r[3] = c.r[15]; // 060DDC0A mov r15,r3
    m.st8(c.r[14] + 3u, c.r[0]); // 060DDC0C mov.b r0,@(3,r14)
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 7u))); // 060DDC0E mov.b @(7,r3),r0
    m.st8(c.r[14] + 4u, c.r[0]); // 060DDC10 mov.b r0,@(4,r14)
    c.r[0] = c.r[4]; // 060DDC12 mov r4,r0
    c.r[15] += 16u; // 060DDC14 add #16,r15
    c.pr = m.ld32(c.r[15]); // 060DDC16 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DDC18 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
