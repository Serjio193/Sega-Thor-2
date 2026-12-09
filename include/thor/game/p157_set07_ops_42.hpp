#pragma once
/**
 * @file p157_set07_ops_42.hpp
 * @brief Guest operations for SET07 packet-42 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_42.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DBAF4: pack R4[3:0], R5[0]<<5, and R6[3:0]<<4 into 16-bit flags at 0x060E6F18,
/// calling 0x060D936C(R0=1, R1=1, R2=0x060E6F58) before each field update.
template<class C, class M, class Call, class Poll>
inline void op_060DBAF4(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DBAF4 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = 1u; // 060DBAF6 mov #1,r14
    c.r[15] -= 4u; // 060DBAF8 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[0] = c.r[14]; // 060DBAFA mov r14,r0
    c.r[15] -= 4u; // 060DBAFC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[13] = P157_SET07_42_ADDR_STATE_060E6F58; // 060DBAFE mov.l 0x060DBB5C,r13
    c.r[7] = P157_SET07_42_ADDR_FLAGS_060E6F18; // 060DBB00 mov.l 0x060DBB60,r7
    c.r[3] = P157_SET07_42_TARGET_060D936C; // 060DBB02 mov.l 0x060DBB64,r3
    c.r[2] = c.r[13]; // 060DBB04 mov r13,r2
    {
        const uint32_t target = c.r[3]; // 060DBB06 jsr @r3 ; mov r14,r1
        c.pr = P157_SET07_42_RET_060DBB0A;
        c.r[1] = c.r[14];
        poll();
        call(c, c.pr, target);
    }
    c.r[4] &= 0xFFu; // 060DBB0A extu.b r4,r4
    c.r[0] = c.r[14]; // 060DBB0C mov r14,r0
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7]))); // 060DBB0E mov.w @r7,r2
    c.r[3] = 0xFFF0u; // 060DBB10 mov.l 0x060DBB68,r3
    c.r[2] &= 0xFFFFu; // 060DBB12 extu.w r2,r2
    c.r[2] &= c.r[3]; // 060DBB14 and r3,r2
    c.r[2] |= c.r[4]; // 060DBB16 or r4,r2
    m.st16(c.r[7], c.r[2]); // 060DBB18 mov.w r2,@r7
    c.r[2] = c.r[13]; // 060DBB1A mov r13,r2
    c.r[3] = P157_SET07_42_TARGET_060D936C; // 060DBB1C mov.l 0x060DBB64,r3
    {
        const uint32_t target = c.r[3]; // 060DBB1E jsr @r3 ; mov r14,r1
        c.pr = P157_SET07_42_RET_060DBB22;
        c.r[1] = c.r[14];
        poll();
        call(c, c.pr, target);
    }
    c.r[5] &= 0xFFu; // 060DBB22 extu.b r5,r5
    c.r[0] = c.r[14]; // 060DBB24 mov r14,r0
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7]))); // 060DBB26 mov.w @r7,r2
    c.r[3] = 0xFFDFu; // 060DBB28 mov.l 0x060DBB6C,r3
    c.r[5] <<= 2; // 060DBB2A shll2 r5
    c.r[2] &= 0xFFFFu; // 060DBB2C extu.w r2,r2
    c.r[5] <<= 2; // 060DBB2E shll2 r5
    c.r[2] &= c.r[3]; // 060DBB30 and r3,r2
    c.t = ((c.r[5] >> 31) != 0u) ? 1u : 0u; // 060DBB32 shll r5
    c.r[5] <<= 1;
    c.r[2] |= c.r[5]; // 060DBB34 or r5,r2
    m.st16(c.r[7], c.r[2]); // 060DBB36 mov.w r2,@r7
    c.r[2] = c.r[13]; // 060DBB38 mov r13,r2
    c.r[3] = P157_SET07_42_TARGET_060D936C; // 060DBB3A mov.l 0x060DBB64,r3
    {
        const uint32_t target = c.r[3]; // 060DBB3C jsr @r3 ; mov r14,r1
        c.pr = P157_SET07_42_RET_060DBB40;
        c.r[1] = c.r[14];
        poll();
        call(c, c.pr, target);
    }
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[7]))); // 060DBB40 mov.w @r7,r2
    c.r[6] &= 0xFFu; // 060DBB42 extu.b r6,r6
    c.r[3] = 0xFFEFu; // 060DBB44 mov.l 0x060DBB70,r3
    c.r[2] &= 0xFFFFu; // 060DBB46 extu.w r2,r2
    c.r[6] <<= 2; // 060DBB48 shll2 r6
    c.r[2] &= c.r[3]; // 060DBB4A and r3,r2
    c.r[6] <<= 2; // 060DBB4C shll2 r6
    c.r[2] |= c.r[6]; // 060DBB4E or r6,r2
    m.st16(c.r[7], c.r[2]); // 060DBB50 mov.w r2,@r7
    c.pr = m.ld32(c.r[15]); // 060DBB52 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DBB54 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DBB56 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DE5A8: if R4==0 call 0x060DEF96(-11) then 0x060DEF96(0); else probe stream via 0x060DF4DA,
/// clear bits 1..2 of *R14 if non-null, compute *(R7) = ((pos-1)<<11) + offset if R7!=0, and call 0x060DEF96(0).
template<class C, class M, class Call, class Poll>
inline void op_060DE5A8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE5A8 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE5AA sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060DE5AC add #-20,r15
    m.st32(c.r[15] + 12u, c.r[6]); // 060DE5AE mov.l r6,@(12,r15)
    m.st32(c.r[15] + 8u, c.r[7]); // 060DE5B0 mov.l r7,@(8,r15)
    c.r[14] = m.ld32(c.r[15] + 28u); // 060DE5B2 mov.l @(28,r15),r14
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DE5B4 tst r4,r4
    if (c.t != 0u) { // 060DE5B6 bf 0x060DE5C0
        c.pr = P157_SET07_42_RET_060DE5BC; // 060DE5B8 bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_42_TARGET_060DEF96);
    } else {
        c.r[2] = c.r[4]; // 060DE5C0 mov r4,r2
        c.r[7] = 0u; // 060DE5C2 mov #0,r7
        c.r[2] += 12u; // 060DE5C4 add #12,r2
        c.r[6] = c.r[7]; // 060DE5C6 mov r7,r6
        m.st32(c.r[15] + 16u, c.r[2]); // 060DE5C8 mov.l r2,@(16,r15)
        c.r[15] -= 4u; // 060DE5CA mov.l r14,@-r15
        m.st32(c.r[15], c.r[14]);
        c.r[3] = m.ld32(c.r[15] + 16u); // 060DE5CC mov.l @(16,r15),r3
        c.r[15] -= 4u; // 060DE5CE mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[3] = c.r[15]; // 060DE5D0 mov r15,r3
        c.r[3] += 12u; // 060DE5D2 add #12,r3
        c.r[15] -= 4u; // 060DE5D4 mov.l r3,@-r15
        m.st32(c.r[15], c.r[3]);
        c.r[1] = c.r[15]; // 060DE5D6 mov r15,r1
        c.r[1] += 12u; // 060DE5D8 add #12,r1
        c.r[15] -= 4u; // 060DE5DA mov.l r1,@-r15
        m.st32(c.r[15], c.r[1]);
        c.pr = P157_SET07_42_RET_060DE5E0; // 060DE5DC bsr 0x060DF4DA ; mov.l @(32,r15),r4
        c.r[4] = m.ld32(c.r[15] + 32u);
        poll();
        call(c, c.pr, P157_SET07_42_TARGET_060DF4DA);
        c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DE5E0 tst r14,r14
        const bool skip_mask = (c.t != 0u); // 060DE5E2 bt/s 0x060DE5EE ; add #16,r15
        c.r[15] += 16u;
        if (!skip_mask) {
            c.r[3] = 0xFFFFFFF9u; // 060DE5E6 mov #-7,r3
            c.r[2] = m.ld32(c.r[14]); // 060DE5E8 mov.l @r14,r2
            c.r[2] &= c.r[3]; // 060DE5EA and r3,r2
            m.st32(c.r[14], c.r[2]); // 060DE5EC mov.l r2,@r14
        }
        c.r[0] = m.ld32(c.r[15] + 8u); // 060DE5EE mov.l @(8,r15),r0
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE5F0 tst r0,r0
        if (c.t == 0u) { // 060DE5F2 bt 0x060DE606
            c.r[3] = m.ld32(c.r[15] + 8u); // 060DE5F4 mov.l @(8,r15),r3
            c.r[2] = m.ld32(c.r[15]); // 060DE5F6 mov.l @r15,r2
            c.r[2] -= 1u; // 060DE5F8 add #-1,r2
            c.r[2] <<= 8; // 060DE5FA shll8 r2
            c.r[2] <<= 2; // 060DE5FC shll2 r2
            c.t = ((c.r[2] >> 31) != 0u) ? 1u : 0u; // 060DE5FE shll r2
            c.r[2] <<= 1;
            c.r[1] = m.ld32(c.r[15] + 4u); // 060DE600 mov.l @(4,r15),r1
            c.r[2] += c.r[1]; // 060DE602 add r1,r2
            m.st32(c.r[3], c.r[2]); // 060DE604 mov.l r2,@r3
        }
    }
    c.pr = P157_SET07_42_RET_060DE60A; // 060DE606 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_42_TARGET_060DEF96);
    c.r[15] += 20u; // 060DE60A add #20,r15
    c.pr = m.ld32(c.r[15]); // 060DE60C lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DE60E rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DF9E0: take abs(R4) mod 360deg via 0x060D9674, fold into [0, 90deg],
/// and evaluate 0x060E4BA0 across quadrants (returning fixed-point cosine-like value in R0).
template<class C, class M, class Call, class Poll>
inline void op_060DF9E0(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF9E0 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DF9E2 mov r4,r14
    c.r[15] -= 4u; // 060DF9E4 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DF9E6 mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; // 060DF9E8 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = 0x80000000u; // 060DF9EA mov.l 0x060DFA58,r3
    c.r[3] &= c.r[14]; // 060DF9EC and r14,r3
    c.t = (c.r[3] == 0u) ? 1u : 0u; // 060DF9EE tst r3,r3
    if (c.t == 0u) { // 060DF9F0 bt 0x060DF9F4
        c.r[14] = 0u - c.r[14]; // 060DF9F2 neg r14,r14
    }
    c.r[0] = 0x01680000u; // 060DF9F4 mov.l 0x060DFA5C,r0
    c.r[3] = P157_SET07_42_TARGET_060D9674; // 060DF9F6 mov.l 0x060DFA60,r3
    {
        const uint32_t target = c.r[3]; // 060DF9F8 jsr @r3 ; mov r14,r1
        c.pr = P157_SET07_42_RET_060DF9FC;
        c.r[1] = c.r[14];
        poll();
        call(c, c.pr, target);
    }
    c.r[14] = c.r[0]; // 060DF9FC mov r0,r14
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DF9FE tst r14,r14
    if (c.t != 0u) { // 060DFA00 bf 0x060DFA08
        c.r[0] = 0x00010000u; // 060DFA02 mov.l 0x060DFA64,r0
    } else {
        c.r[13] = P157_SET07_42_TARGET_060E4BA0; // 060DFA08 mov.l 0x060DFA68,r13
        c.r[3] = 0x010E0000u; // 060DFA0A mov.l 0x060DFA6C,r3
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060DFA0C cmp/ge r3,r14
        if (c.t != 0u) { // 060DFA0E bf 0x060DFA1A
            c.r[4] = 0x01680000u; // 060DFA10 mov.l 0x060DFA5C,r4
            const uint32_t target = c.r[13]; // 060DFA12 jsr @r13 ; sub r14,r4
            c.pr = P157_SET07_42_RET_060DFA16;
            c.r[4] -= c.r[14];
            poll();
            call(c, c.pr, target);
            c.r[4] = c.r[0]; // 060DFA16 bra 0x060DFA4A ; mov r0,r4
        } else {
            c.r[12] = 0x00B40000u; // 060DFA1A mov.l 0x060DFA70,r12
            c.t = (static_cast<int32_t>(c.r[14]) > static_cast<int32_t>(c.r[12])) ? 1u : 0u; // 060DFA1C cmp/gt r12,r14
            if (c.t != 0u) { // 060DFA1E bf 0x060DFA2A
                c.r[4] = 0xFF4C0000u; // 060DFA20 mov.l 0x060DFA74,r4
                const uint32_t target = c.r[13]; // 060DFA22 jsr @r13 ; add r14,r4
                c.pr = P157_SET07_42_RET_060DFA26;
                c.r[4] += c.r[14];
                poll();
                call(c, c.pr, target);
                c.r[4] = 0u - c.r[0]; // 060DFA26 bra 0x060DFA4A ; neg r0,r4
            } else {
                c.t = (c.r[14] == c.r[12]) ? 1u : 0u; // 060DFA2A cmp/eq r12,r14
                if (c.t != 0u) { // 060DFA2C bf 0x060DFA34
                    c.r[4] = 0xFFFF0000u; // 060DFA2E mov.l 0x060DFA78,r4
                } else {
                    c.r[2] = 0x005A0000u; // 060DFA34 mov.l 0x060DFA7C,r2
                    c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DFA36 cmp/ge r2,r14
                    if (c.t != 0u) { // 060DFA38 bf 0x060DFA44
                        c.r[4] = c.r[12]; // 060DFA3A mov r12,r4
                        const uint32_t target = c.r[13]; // 060DFA3C jsr @r13 ; sub r14,r4
                        c.pr = P157_SET07_42_RET_060DFA40;
                        c.r[4] -= c.r[14];
                        poll();
                        call(c, c.pr, target);
                        c.r[4] = 0u - c.r[0]; // 060DFA40 bra 0x060DFA4A ; neg r0,r4
                    } else {
                        const uint32_t target = c.r[13]; // 060DFA44 jsr @r13 ; mov r14,r4
                        c.pr = P157_SET07_42_RET_060DFA48;
                        c.r[4] = c.r[14];
                        poll();
                        call(c, c.pr, target);
                        c.r[4] = c.r[0]; // 060DFA48 mov r0,r4
                    }
                }
            }
        }
        c.r[0] = c.r[4]; // 060DFA4A mov r4,r0
    }
    c.pr = m.ld32(c.r[15]); // 060DFA4C lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060DFA4E mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DFA50 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DFA52 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E1030: iterate up to R6 records via 0x060E1144, 0x060E1398, and 0x060E16BE,
/// setting bit 0 at *(R14-1) on completion or returning early on non-zero 0x060E1398 status.
template<class C, class M, class Call, class Poll>
inline void op_060E1030(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E1030 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5]; // 060E1032 mov r5,r14
    c.r[15] -= 4u; // 060E1034 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[5] = c.r[4]; // 060E1036 mov r4,r5
    c.r[15] -= 4u; // 060E1038 mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[6]; // 060E103A mov r6,r13
    c.r[15] -= 4u; // 060E103C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 52u; // 060E103E add #-52,r15
    m.st32(c.r[15], c.r[4]); // 060E1040 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E1042 mov r15,r4
    c.pr = P157_SET07_42_RET_060E1048; // 060E1044 bsr 0x060E1144 ; add #32,r4
    c.r[4] += 32u;
    poll();
    call(c, c.pr, P157_SET07_42_TARGET_060E1144);
    c.r[4] = 0u; // 060E1048 mov #0,r4
    c.t = (static_cast<int32_t>(c.r[13]) > static_cast<int32_t>(c.r[4])) ? 1u : 0u; // 060E104A cmp/gt r4,r13
    bool loop_active = (c.t != 0u); // 060E104C bf/s 0x060E1088 ; mov r4,r12
    c.r[12] = c.r[4];
    bool early_exit = false;
    while (loop_active) {
        c.r[5] = c.r[15]; // 060E1050 mov r15,r5
        c.r[4] = c.r[15]; // 060E1052 mov r15,r4
        c.r[5] += 4u; // 060E1054 add #4,r5
        c.pr = P157_SET07_42_RET_060E105A; // 060E1056 bsr 0x060E1398 ; add #32,r4
        c.r[4] += 32u;
        poll();
        call(c, c.pr, P157_SET07_42_TARGET_060E1398);
        c.r[4] = c.r[0]; // 060E105A mov r0,r4
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E105C tst r4,r4
        if (c.t == 0u) { // 060E105E bt 0x060E1064
            c.r[0] = c.r[4]; // 060E1060 bra 0x060E1092 ; mov r4,r0
            early_exit = true;
            break;
        }
        c.r[3] = c.r[15]; // 060E1064 mov r15,r3
        c.r[3] += 4u; // 060E1066 add #4,r3
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 8u))); // 060E1068 mov.b @(8,r3),r0
        c.r[2] = c.r[0]; // 060E106A mov r0,r2
        c.r[2] &= 0xFFu; // 060E106C extu.b r2,r2
        c.t = (c.r[2] == 0u) ? 1u : 0u; // 060E106E tst r2,r2
        if (c.t != 0u) { // 060E1070 bf 0x060E1076
            break; // 060E1072 bra 0x060E1088 ; nop
        }
        c.r[5] = c.r[15]; // 060E1076 mov r15,r5
        c.r[5] += 4u; // 060E1078 add #4,r5
        c.pr = P157_SET07_42_RET_060E107E; // 060E107A bsr 0x060E16BE ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_42_TARGET_060E16BE);
        c.r[14] += 12u; // 060E107E add #12,r14
        c.r[13] -= 1u; // 060E1080 add #-1,r13
        c.t = (static_cast<int32_t>(c.r[13]) > 0) ? 1u : 0u; // 060E1082 cmp/pl r13
        loop_active = (c.t != 0u); // 060E1084 bt/s 0x060E1050 ; add #1,r12
        c.r[12] += 1u;
        if (loop_active) {
            poll();
        }
    }
    if (!early_exit) {
        c.r[14] -= 12u; // 060E1088 add #-12,r14
        c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 11u))); // 060E108A mov.b @(11,r14),r0
        c.r[0] |= 1u; // 060E108C or #1,r0
        m.st8(c.r[14] + 11u, c.r[0]); // 060E108E mov.b r0,@(11,r14)
        c.r[0] = c.r[12]; // 060E1090 mov r12,r0
    }
    c.r[15] += 52u; // 060E1092 add #52,r15
    c.pr = m.ld32(c.r[15]); // 060E1094 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060E1096 mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E1098 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E109A rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E1946: advance stream state machine at R4+108 (states 0 and 5) via 0x060E1AB8
/// and 0x060E175C, returning state in R0 (or 6 if target size <= 0).
template<class C, class M, class Call, class Poll>
inline void op_060E1946(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E1946 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E1948 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; // 060E194A mov r4,r14
    c.r[15] -= 4u; // 060E194C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] += 108u; // 060E194E add #108,r14
    c.r[3] = m.ld32(c.r[14] + 24u); // 060E1950 mov.l @(24,r14),r3
    c.t = (static_cast<int32_t>(c.r[3]) > 0) ? 1u : 0u; // 060E1952 cmp/pl r3
    const bool has_size = (c.t != 0u); // 060E1954 bt/s 0x060E195C ; mov r4,r13
    c.r[13] = c.r[4];
    if (!has_size) {
        c.r[0] = 6u; // 060E1958 bra 0x060E19B2 ; mov #6,r0
    } else {
        c.r[0] = m.ld32(c.r[14] + 48u); // 060E195C mov.l @(48,r14),r0
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E195E tst r0,r0
        if (c.t != 0u) { // 060E1960 bf 0x060E1966
            c.r[0] = m.ld32(c.r[14] + 52u); // 060E1962 bra 0x060E19B2 ; mov.l @(52,r14),r0
        } else {
            c.r[0] = m.ld32(c.r[14] + 52u); // 060E1966 bra 0x060E19A8 ; mov.l @(52,r14),r0
            c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E19A8 cmp/eq #0,r0
            bool run_consume = false;
            if (c.t != 0u) { // 060E19AA bt 0x060E196A
                poll();
                c.pr = P157_SET07_42_RET_060E196E; // 060E196A bsr 0x060E1AB8 ; mov r13,r4
                c.r[4] = c.r[13];
                poll();
                call(c, c.pr, P157_SET07_42_TARGET_060E1AB8);
                c.r[0] = m.ld32(c.r[14] + 12u); // 060E196E mov.l @(12,r14),r0
                c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E1970 tst r0,r0
                if (c.t == 0u) { // 060E1972 bf 0x060E1978
                    c.r[2] = 5u; // 060E1978 mov #5,r2
                    m.st32(c.r[14] + 52u, c.r[2]); // 060E197A mov.l r2,@(52,r14)
                    run_consume = true;
                }
            } else {
                c.t = (c.r[0] == 5u) ? 1u : 0u; // 060E19AC cmp/eq #5,r0
                if (c.t != 0u) { // 060E19AE bt 0x060E197C
                    poll();
                    run_consume = true;
                }
            }
            if (run_consume) {
                c.r[6] = 0xFFFFFFFFu; // 060E197C mov #-1,r6
                c.r[5] = m.ld32(c.r[14] + 12u); // 060E197E mov.l @(12,r14),r5
                c.r[3] = P157_SET07_42_TARGET_060E175C; // 060E1980 mov.l 0x060E1A10,r3
                {
                    const uint32_t target = c.r[3]; // 060E1982 jsr @r3 ; mov r13,r4
                    c.pr = P157_SET07_42_RET_060E1986;
                    c.r[4] = c.r[13];
                    poll();
                    call(c, c.pr, target);
                }
                c.r[4] = 0u; // 060E1986 mov #0,r4
                c.r[2] = m.ld32(c.r[14] + 12u); // 060E1988 mov.l @(12,r14),r2
                c.r[3] = m.ld32(c.r[2] + 12u); // 060E198A mov.l @(12,r2),r3
                c.r[2] = m.ld32(c.r[14] + 28u); // 060E198C mov.l @(28,r14),r2
                c.r[2] += c.r[3]; // 060E198E add r3,r2
                m.st32(c.r[14] + 28u, c.r[2]); // 060E1990 mov.l r2,@(28,r14)
                m.st32(c.r[14] + 12u, c.r[4]); // 060E1992 mov.l r4,@(12,r14)
                c.r[3] = m.ld32(c.r[14] + 28u); // 060E1994 mov.l @(28,r14),r3
                c.r[2] = m.ld32(c.r[14] + 24u); // 060E1996 mov.l @(24,r14),r2
                c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E1998 cmp/ge r2,r3
                if (c.t != 0u) { // 060E199A bf 0x060E19A2
                    c.r[2] = 6u; // 060E199C mov #6,r2
                    m.st32(c.r[14] + 52u, c.r[2]); // 060E199E bra 0x060E19A4 ; mov.l r2,@(52,r14)
                } else {
                    m.st32(c.r[14] + 52u, c.r[4]); // 060E19A2 mov.l r4,@(52,r14)
                }
            }
            c.r[0] = m.ld32(c.r[14] + 52u); // 060E19B0 mov.l @(52,r14),r0
        }
    }
    c.pr = m.ld32(c.r[15]); // 060E19B2 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060E19B4 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E19B6 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
