#pragma once
/**
 * @file p157_set07_ops_46.hpp
 * @brief Guest operations for SET07 packet-46 entries (Master SH-2 AOT-verified).
 * Scope: Master SH-2 registers, PR/PC, and guest bus reads/writes;
 * no Saturn MMIO, SR, MAC.L, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_46.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060D97DC: convert 64-bit IEEE-754 double at *(R15+0..7) to signed 32-bit int in R0,
/// popping 8 bytes of stack arguments on return (net R15 += 8).
template<class C, class M, class Poll>
inline void op_060D97DC(C& c, M& m, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[1]); // 060D97DC mov.l r1,@-r15
    c.r[15] -= 4u; m.st32(c.r[15], c.r[2]); // 060D97DE mov.l r2,@-r15
    c.r[15] -= 4u; m.st32(c.r[15], c.r[3]); // 060D97E0 mov.l r3,@-r15
    c.r[15] -= 4u; m.st32(c.r[15], c.r[4]); // 060D97E2 mov.l r4,@-r15
    c.r[15] -= 4u; m.st32(c.r[15], c.r[5]); // 060D97E4 mov.l r5,@-r15
    c.r[0] = m.ld32(c.r[15] + 20u); // 060D97E6 mov.l @(20,r15),r0
    c.r[1] = m.ld32(c.r[15] + 24u); // 060D97E8 mov.l @(24,r15),r1
    c.r[4] = 0x7FFu; // 060D97EA mov.l 0x060D9858,r4
    c.r[5] = 0x000FFFFFu; // 060D97EC mov.l 0x060D985C,r5
    c.r[3] = c.r[0]; // 060D97EE mov r0,r3
    c.r[2] = c.r[0]; // 060D97F0 mov r0,r2
    c.r[2] >>= 16u; // 060D97F2 shlr16 r2
    c.r[2] >>= 2u; // 060D97F4 shlr2 r2
    c.r[2] >>= 2u; // 060D97F6 shlr2 r2
    c.r[2] &= c.r[4]; // 060D97F8 and r4,r2
    c.r[0] &= c.r[5]; // 060D97FA and r5,r0
    c.r[4] = 0x3FFu; // 060D97FC mov.l 0x060D9864,r4
    c.r[2] -= c.r[4]; // 060D97FE sub r4,r2
    c.t = (static_cast<int32_t>(c.r[2]) >= 0) ? 1u : 0u; // 060D9800 cmp/pz r2
    if (c.t == 0u) { // 060D9802 bf 0x060D9854
        c.r[0] = 0u; // 060D9854 bra 0x060D9846 ; mov #0,r0
    } else {
        c.r[4] = 0x53u; // 060D9804 mov #83,r4
        c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[4])) ? 1u : 0u; // 060D9806 cmp/gt r4,r2
        if (c.t != 0u) { // 060D9808 bt 0x060D9854
            c.r[0] = 0u; // 060D9854 bra 0x060D9846 ; mov #0,r0
        } else {
            c.r[4] = 0x00100000u; // 060D980A mov.l 0x060D9860,r4
            c.r[0] |= c.r[4]; // 060D980C or r4,r0
            c.r[2] -= 20u; // 060D980E add #-20,r2
            c.t = (static_cast<int32_t>(c.r[2]) >= 0) ? 1u : 0u; // 060D9810 cmp/pz r2
            if (c.t == 0u) { // 060D9812 bf 0x060D9838
                c.r[2] = 0u - c.r[2]; // 060D9838 neg r2,r2
                for (;;) {
                    c.r[2] -= 1u; // 060D983A dt r2
                    c.t = (c.r[2] == 0u) ? 1u : 0u;
                    const bool k = (c.t == 0u); // 060D983C bf/s 0x060D983A ; shlr r0
                    c.t = (c.r[0] & 1u) ? 1u : 0u;
                    c.r[0] >>= 1u;
                    if (!k) break;
                    poll();
                }
            } else {
                c.r[4] = 0x20u; // 060D9814 mov #32,r4
                c.t = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[4])) ? 1u : 0u; // 060D9816 cmp/ge r4,r2
                if (c.t != 0u) { // 060D9818 bt 0x060D9826
                    c.r[0] = c.r[1]; // 060D9826 mov r1,r0
                    c.r[2] -= 32u; // 060D9828 add #-32,r2
                    c.t = (c.r[2] == 0u) ? 1u : 0u; // 060D982A tst r2,r2
                    if (c.t == 0u) { // 060D982C bt 0x060D9840
                        for (;;) {
                            c.r[2] -= 1u; // 060D982E dt r2
                            c.t = (c.r[2] == 0u) ? 1u : 0u;
                            const bool k = (c.t == 0u); // 060D9830 bf/s 0x060D982E ; shll r0
                            c.t = (c.r[0] >> 31u) ? 1u : 0u;
                            c.r[0] <<= 1u;
                            if (!k) break;
                            poll();
                        }
                    } // 060D9834 bra 0x060D9840 ; nop
                } else {
                    c.r[2] += 1u; // 060D981A add #1,r2
                    for (;;) {
                        c.r[2] -= 1u; // 060D981C dt r2
                        c.t = (c.r[2] == 0u) ? 1u : 0u;
                        if (c.t != 0u) break; // 060D981E bt 0x060D9840
                        c.t = (c.r[1] >> 31u) ? 1u : 0u; // 060D9820 shll r1
                        c.r[1] <<= 1u;
                        const uint32_t t = (c.r[0] >> 31u) ? 1u : 0u; // 060D9822 bra 0x060D981C ; rotcl r0
                        c.r[0] = (c.r[0] << 1u) | c.t;
                        c.t = t;
                        poll();
                    }
                }
            }
            c.t = (c.r[3] >> 31u) ? 1u : 0u; // 060D9840 shll r3
            c.r[3] <<= 1u;
            if (c.t != 0u) { // 060D9842 bf 0x060D9846
                c.r[0] = 0u - c.r[0]; // 060D9844 neg r0,r0
            }
        }
    }
    c.r[5] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D9846 mov.l @r15+,r5
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D9848 mov.l @r15+,r4
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D984A mov.l @r15+,r3
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D984C mov.l @r15+,r2
    c.r[1] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D984E mov.l @r15+,r1
    const uint32_t ret = c.pr; // 060D9850 rts ; add #8,r15
    c.r[15] += 8u;
    c.pc = ret;
}

/// @brief Entry 0x060E1AB8: compute stream allocation size for struct R4+108 and allocate via
/// 0x060D92B8, 0x060E2000, and 0x060E1714 if buffer pointer *(R4+120) is null.
template<class C, class M, class Call, class Poll>
inline void op_060E1AB8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E1AB8 mov.l r14,@-r15
    c.r[14] = c.r[4]; // 060E1ABA mov r4,r14
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); // 060E1ABC mov.l r13,@-r15
    c.r[14] += 108u; // 060E1ABE add #108,r14
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E1AC0 sts.l pr,@-r15
    c.r[15] -= 4u; // 060E1AC2 add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060E1AC4 mov.l r4,@r15
    c.r[4] = m.ld32(c.r[14] + 24u); // 060E1AC6 mov.l @(24,r14),r4
    c.r[3] = m.ld32(c.r[14] + 28u); // 060E1AC8 mov.l @(28,r14),r3
    c.r[5] = m.ld32(c.r[14] + 20u); // 060E1ACA mov.l @(20,r14),r5
    c.r[4] -= c.r[3]; // 060E1ACC sub r3,r4
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[5])) ? 1u : 0u; // 060E1ACE cmp/ge r5,r4
    if (c.t != 0u) { // 060E1AD0 bt 0x060E1AD6
        c.r[13] = c.r[5]; // 060E1AD6 mov r5,r13
    } else {
        c.r[13] = c.r[4]; // 060E1AD2 bra 0x060E1AD8 ; mov r4,r13
    }
    c.r[2] = m.ld32(c.r[14] + 44u); // 060E1AD8 mov.l @(44,r14),r2
    c.r[3] = 1u; // 060E1ADA mov #1,r3
    c.t = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060E1ADC cmp/gt r3,r2
    if (c.t != 0u) { // 060E1ADE bf 0x060E1B0E
        c.r[0] = m.ld32(c.r[14] + 12u); // 060E1AE0 mov.l @(12,r14),r0
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E1AE2 tst r0,r0
        if (c.t == 0u) { // 060E1AE4 bt 0x060E1AF6
            c.r[1] = m.ld32(c.r[14] + 12u); // 060E1AE6 mov.l @(12,r14),r1
            c.r[3] = m.ld32(c.r[14] + 32u); // 060E1AE8 mov.l @(32,r14),r3
            c.r[2] = P157_SET07_46_TARGET_060D92B8; // 060E1AEA mov.l 0x060E1B48,r2
            c.r[1] = m.ld32(c.r[1] + 8u); // 060E1AEC mov.l @(8,r1),r1
            c.r[1] -= c.r[3]; // 060E1AEE sub r3,r1
            const uint32_t target1 = c.r[2]; // 060E1AF0 jsr @r2 ; mov.l @(44,r14),r0
            c.pr = P157_SET07_46_RET_060E1AF4;
            c.r[0] = m.ld32(c.r[14] + 44u);
            poll();
            call(c, c.pr, target1);
            c.r[13] = c.r[0]; // 060E1AF4 mov r0,r13
        }
        c.pr = P157_SET07_46_RET_060E1AFA; // 060E1AF6 bsr 0x060E2000 ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_46_TARGET_060E2000);
        c.r[1] = c.r[0]; // 060E1AFA mov r0,r1
        c.r[2] = P157_SET07_46_TARGET_060D92B8; // 060E1AFC mov.l 0x060E1B48,r2
        const uint32_t target2 = c.r[2]; // 060E1AFE jsr @r2 ; mov.l @(44,r14),r0
        c.pr = P157_SET07_46_RET_060E1B02;
        c.r[0] = m.ld32(c.r[14] + 44u);
        poll();
        call(c, c.pr, target2);
        c.r[4] = c.r[0]; // 060E1B02 mov r0,r4
        c.t = (static_cast<int32_t>(c.r[13]) >= static_cast<int32_t>(c.r[4])) ? 1u : 0u; // 060E1B04 cmp/ge r4,r13
        if (c.t != 0u) { // 060E1B06 bt 0x060E1B0C ; 060E1B08 bra 0x060E1B0E ; nop
            c.r[13] = c.r[4]; // 060E1B0C mov r4,r13
        }
    }
    c.r[0] = m.ld32(c.r[14] + 12u); // 060E1B0E mov.l @(12,r14),r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E1B10 tst r0,r0
    if (c.t != 0u) { // 060E1B12 bf 0x060E1B26
        c.r[5] = c.r[13]; // 060E1B14 mov r13,r5
        c.r[3] = P157_SET07_46_TARGET_060E1714; // 060E1B16 mov.l 0x060E1B4C,r3
        const uint32_t target3 = c.r[3]; // 060E1B18 jsr @r3 ; mov.l @r15,r4
        c.pr = P157_SET07_46_RET_060E1B1C;
        c.r[4] = m.ld32(c.r[15]);
        poll();
        call(c, c.pr, target3);
        m.st32(c.r[14] + 12u, c.r[0]); // 060E1B1C mov.l r0,@(12,r14)
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E1B1E tst r0,r0
        if (c.t == 0u) { // 060E1B20 bt 0x060E1B26
            c.r[3] = 0u; // 060E1B22 mov #0,r3
            m.st32(c.r[14] + 32u, c.r[3]); // 060E1B24 mov.l r3,@(32,r14)
        }
    }
    c.r[15] += 4u; // 060E1B26 add #4,r15
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E1B28 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // 060E1B2A mov.l @r15+,r13
    const uint32_t ret = c.pr; // 060E1B2C rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E3708: validate channel flags in state struct *(0x060E763C),
/// enqueue command (3 if R4==0x00FFFFFF else 1) with (R4, R5, R6), and call 0x060E41C0(R15).
template<class C, class M, class Call, class Poll>
inline void op_060E3708(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E3708 mov.l r14,@-r15
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E370A sts.l pr,@-r15
    c.r[15] -= 4u; // 060E370C add #-4,r15
    c.r[14] = P157_SET07_46_ADDR_STATE_PTR_060E763C; // 060E370E mov.l 0x060E3784,r14
    c.r[0] = m.ld32(c.r[14]); // 060E3710 mov.l @r14,r0
    c.r[0] += 24u; // 060E3712 add #24,r0
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[5])))); // 060E3714 mov.b @(r0,r5),r0
    c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E3716 cmp/eq #1,r0
    bool valid = (c.t != 0u); // 060E3718 bf 0x060E3722
    if (valid) {
        c.r[0] = m.ld32(c.r[14]); // 060E371A mov.l @r14,r0
        c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[5])))); // 060E371C mov.b @(r0,r5),r0
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E371E cmp/eq #1,r0
        valid = (c.t != 0u); // 060E3720 bt 0x060E372C
    }
    if (!valid) {
        c.r[0] = 0xFFFFFFFBu; // 060E3722 mov #-5,r0
        c.r[15] += 4u; // 060E3724 add #4,r15
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E3726 lds.l @r15+,pr
        const uint32_t ret = c.pr; // 060E3728 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[2] = m.ld32(c.r[14]); // 060E372C mov.l @r14,r2
    c.r[0] = 0x360u; // 060E372E mov.w 0x060E377E,r0
    c.r[0] = m.ld32(c.r[0] + c.r[2]); // 060E3730 mov.l @(r0,r2),r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E3732 tst r0,r0
    if (c.t == 0u) { // 060E3734 bt 0x060E3740
        c.r[0] = 0xFFFFFFFFu; // 060E3736 mov #-1,r0
        c.r[15] += 4u; // 060E3738 add #4,r15
        c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E373A lds.l @r15+,pr
        const uint32_t ret = c.pr; // 060E373C rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[3] = 0x00FFFFFFu; // 060E3740 mov.l 0x060E3788,r3
    c.t = (c.r[4] == c.r[3]) ? 1u : 0u; // 060E3742 cmp/eq r3,r4
    if (c.t != 0u) { // 060E3744 bf 0x060E3752
        c.r[3] = m.ld32(c.r[14]); // 060E3746 mov.l @r14,r3
        c.r[2] = 3u; // 060E3748 mov #3,r2
        c.r[0] = 0x360u; // 060E374A mov.w 0x060E377E,r0
        m.st32(c.r[0] + c.r[3], c.r[2]); // 060E374C mov.l r2,@(r0,r3) ; 060E374E bra 0x060E375A ; nop
    } else {
        c.r[2] = m.ld32(c.r[14]); // 060E3752 mov.l @r14,r2
        c.r[3] = 1u; // 060E3754 mov #1,r3
        c.r[0] = 0x360u; // 060E3756 mov.w 0x060E377E,r0
        m.st32(c.r[0] + c.r[2], c.r[3]); // 060E3758 mov.l r3,@(r0,r2)
    }
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[4] & 0xFFFFu))); // 060E375A exts.w r4,r4
    c.r[0] = 0x364u; // 060E375C mov.w 0x060E3780,r0
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[5] & 0xFFFFu))); // 060E375E exts.w r5,r5
    c.r[3] = m.ld32(c.r[14]); // 060E3760 mov.l @r14,r3
    m.st16(c.r[0] + c.r[3], c.r[4]); // 060E3762 mov.w r4,@(r0,r3)
    c.r[3] = m.ld32(c.r[14]); // 060E3764 mov.l @r14,r3
    c.r[0] += 2u; // 060E3766 add #2,r0
    m.st16(c.r[0] + c.r[3], c.r[5]); // 060E3768 mov.w r5,@(r0,r3)
    c.r[0] += 2u; // 060E376A add #2,r0
    c.r[3] = m.ld32(c.r[14]); // 060E376C mov.l @r14,r3
    m.st32(c.r[0] + c.r[3], c.r[6]); // 060E376E mov.l r6,@(r0,r3)
    c.pr = P157_SET07_46_RET_060E3774; // 060E3770 bsr 0x060E41C0 ; mov r15,r4
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, P157_SET07_46_TARGET_060E41C0);
    c.r[0] = 0u; // 060E3774 mov #0,r0
    c.r[15] += 4u; // 060E3776 add #4,r15
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E3778 lds.l @r15+,pr
    const uint32_t ret = c.pr; // 060E377A rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E5B3C: query cmd=0x43 (arg u8(R4) at tx+4) via 0x060E0D8C / 0x060E0D9E(0)
/// and unpack 6 bytes rx[1,2,3,5,6,7] -> out[1,2,4,0,3,5] at R5; returns status R0.
template<class C, class M, class Call, class Poll>
inline void op_060E5B3C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E5B3C mov.l r14,@-r15
    c.r[14] = c.r[5]; // 060E5B3E mov r5,r14
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E5B40 sts.l pr,@-r15
    c.r[15] -= 20u; // 060E5B42 add #-20,r15
    m.st32(c.r[15], c.r[4]); // 060E5B44 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E5B46 mov r15,r4
    c.r[3] = P157_SET07_46_TARGET_060E0D8C; // 060E5B48 mov.l 0x060E5BF0,r3
    const uint32_t target1 = c.r[3]; // 060E5B4A jsr @r3 ; add #12,r4
    c.pr = P157_SET07_46_RET_060E5B4E;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5B4E mov r15,r2
    c.r[3] = 0x43u; // 060E5B50 mov #67,r3
    c.r[6] = c.r[15]; // 060E5B52 mov r15,r6
    c.r[5] = c.r[15]; // 060E5B54 mov r15,r5
    c.r[2] += 12u; // 060E5B56 add #12,r2
    c.r[6] += 4u; // 060E5B58 add #4,r6
    c.r[5] += 12u; // 060E5B5A add #12,r5
    m.st8(c.r[2], c.r[3]); // 060E5B5C mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5B5E mov r15,r2
    c.r[3] = m.ld32(c.r[15]); // 060E5B60 mov.l @r15,r3
    c.r[2] += 12u; // 060E5B62 add #12,r2
    c.r[0] = c.r[3] & 0xFFu; // 060E5B64 extu.b r3,r0
    m.st8(c.r[2] + 4u, c.r[0]); // 060E5B66 mov.b r0,@(4,r2)
    c.r[3] = P157_SET07_46_TARGET_060E0D9E; // 060E5B68 mov.l 0x060E5BF4,r3
    const uint32_t target2 = c.r[3]; // 060E5B6A jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_46_RET_060E5B6E;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E5B6E mov r0,r4
    c.r[2] = c.r[15]; // 060E5B70 mov r15,r2
    c.r[2] += 4u; // 060E5B72 add #4,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[2] + 1u)))); // 060E5B74 mov.b @(1,r2),r0
    c.r[3] = c.r[0]; // 060E5B76 mov r0,r3
    m.st8(c.r[14] + 1u, c.r[0]); // 060E5B78 mov.b r0,@(1,r14)
    c.r[3] = c.r[15]; // 060E5B7A mov r15,r3
    c.r[3] += 4u; // 060E5B7C add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 2u)))); // 060E5B7E mov.b @(2,r3),r0
    c.r[3] = c.r[15]; // 060E5B80 mov r15,r3
    m.st8(c.r[14] + 2u, c.r[0]); // 060E5B82 mov.b r0,@(2,r14)
    c.r[3] += 4u; // 060E5B84 add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 3u)))); // 060E5B86 mov.b @(3,r3),r0
    c.r[3] = c.r[15]; // 060E5B88 mov r15,r3
    m.st8(c.r[14] + 4u, c.r[0]); // 060E5B8A mov.b r0,@(4,r14)
    c.r[3] += 4u; // 060E5B8C add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 5u)))); // 060E5B8E mov.b @(5,r3),r0
    c.r[3] = c.r[15]; // 060E5B90 mov r15,r3
    c.r[2] = c.r[0]; // 060E5B92 mov r0,r2
    c.r[3] += 4u; // 060E5B94 add #4,r3
    m.st8(c.r[14], c.r[2]); // 060E5B96 mov.b r2,@r14
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 6u)))); // 060E5B98 mov.b @(6,r3),r0
    c.r[3] = c.r[15]; // 060E5B9A mov r15,r3
    m.st8(c.r[14] + 3u, c.r[0]); // 060E5B9C mov.b r0,@(3,r14)
    c.r[3] += 4u; // 060E5B9E add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 7u)))); // 060E5BA0 mov.b @(7,r3),r0
    m.st8(c.r[14] + 5u, c.r[0]); // 060E5BA2 mov.b r0,@(5,r14)
    c.r[0] = c.r[4]; // 060E5BA4 mov r4,r0
    c.r[15] += 20u; // 060E5BA6 add #20,r15
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E5BA8 lds.l @r15+,pr
    const uint32_t ret = c.pr; // 060E5BAA rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
