#pragma once
/**
 * @file p157_set07_ops_44.hpp
 * @brief Guest operations for SET07 packet-44 entries (Master SH-2 AOT-verified).
 * Scope: Master SH-2 registers, PR/PC, and guest bus reads/writes;
 * no Saturn MMIO, SR, MAC.L, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_44.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E1320: read byte via 0x060E1240; on zero/limit-ok call 0x060DE6BC and retry 0x060E1240.
template<class C, class M, class Call, class Poll>
inline void op_060E1320(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E1320
    c.r[14] = c.r[4]; // 060E1322
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); // 060E1324
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E1326
    c.pr = P157_SET07_44_RET_060E132C; // 060E1328 bsr 0x060E1240 ; mov r5,r13
    c.r[13] = c.r[5];
    poll();
    call(c, c.pr, P157_SET07_44_TARGET_060E1240);
    c.r[4] = c.r[0] & 0xFFu; // 060E132C
    c.r[0] = m.ld32(c.r[13]); // 060E132E
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E1330
    if (c.t == 0u) { // 060E1332 bt 0x060E1338
        c.r[0] = 0u; // 060E1334 bra 0x060E1390 ; mov #0,r0
    } else {
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E1338
        if (c.t == 0u) { // 060E133A bt 0x060E1340
            c.r[0] = c.r[4]; // 060E133C bra 0x060E1390 ; mov r4,r0
        } else {
            c.r[3] = m.ld32(c.r[14] + 12u) + 1u; // 060E1340..060E1342
            m.st32(c.r[14] + 12u, c.r[3]); // 060E1344
            c.r[2] = c.r[3]; // 060E1346
            c.r[3] = m.ld32(c.r[14] + 16u); // 060E1348
            c.t = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060E134A
            if (c.t != 0u) { // 060E134C bf 0x060E1352
                c.r[0] = c.r[4]; // 060E134E bra 0x060E1390 ; mov r4,r0
            } else {
                c.r[5] = 1u; // 060E1352
                c.r[3] = P157_SET07_44_TARGET_060DE6BC; // 060E1354
                c.r[7] = 0x800u; // 060E1356
                c.r[6] = m.ld32(c.r[14] + 4u); // 060E1358
                const uint32_t t1 = c.r[3]; // 060E135A jsr @r3 ; mov.l @r14,r4
                c.pr = P157_SET07_44_RET_060E135E;
                c.r[4] = m.ld32(c.r[14]);
                poll();
                call(c, c.pr, t1);
                c.r[4] = c.r[0]; // 060E135E
                c.r[2] = 0x800u; // 060E1360
                c.t = (c.r[4] == c.r[2]) ? 1u : 0u; // 060E1362
                if (c.t != 0u) { // 060E1364 bt 0x060E1378
                    c.r[2] = 0u; // 060E1378
                    c.r[5] = c.r[13]; // 060E137A
                    m.st32(c.r[14] + 8u, c.r[2]); // 060E137C
                    c.pr = P157_SET07_44_RET_060E1382; // 060E137E bsr 0x060E1240 ; mov r14,r4
                    c.r[4] = c.r[14];
                    poll();
                    call(c, c.pr, P157_SET07_44_TARGET_060E1240);
                    c.r[4] = c.r[0] & 0xFFu; // 060E1382
                    c.r[0] = m.ld32(c.r[13]); // 060E1384
                    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E1386
                    c.r[0] = (c.t != 0u) ? c.r[4] : 0u; // 060E1388..060E138E
                } else {
                    c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u; // 060E1366
                    if (c.t != 0u) { // 060E1368 bf 0x060E1372
                        c.r[3] = 0xFFFFFFFFu; // 060E136A
                        m.st32(c.r[13], c.r[3]); // 060E136C
                    } else {
                        m.st32(c.r[13], c.r[4]); // 060E1372
                    }
                    c.r[0] = 0u; // 060E1374
                }
            }
        }
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E1390
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // 060E1392
    const uint32_t ret = c.pr; // 060E1394 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E1B7C: build 40-byte stack packet for R4!=0 and call 0x060E4784/0x060E47E4/0x060E4758.
template<class C, class M, class Call, class Poll>
inline void op_060E1B7C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E1B7C
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); // 060E1B7E
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E1B80
    c.r[13] = c.r[4]; // 060E1B82
    c.r[15] -= 40u; // 060E1B84
    c.t = (c.r[13] == 0u) ? 1u : 0u; // 060E1B86
    const bool non_zero = (c.t == 0u); // 060E1B88 bf/s 0x060E1B90 ; mov #0,r14
    c.r[14] = 0u;
    if (non_zero) {
        m.st32(c.r[15], c.r[6]); // 060E1B90
        m.st32(c.r[15] + 4u, c.r[13]); // 060E1B92
        c.r[3] = m.ld32(c.r[15] + 52u); // 060E1B94
        m.st32(c.r[15] + 8u, c.r[3]); // 060E1B96
        c.t = (c.r[7] == 0u) ? 1u : 0u; // 060E1B98
        if (c.t != 0u) { // 060E1B9A bf 0x060E1BA0
            m.st32(c.r[15] + 12u, c.r[14]); // 060E1B9C
        } else {
            c.r[2] = 0x100u; // 060E1BA0
            m.st32(c.r[15] + 12u, c.r[2]); // 060E1BA2
        }
        c.t = (c.r[5] == 0u) ? 1u : 0u; // 060E1BA4
        if (c.t != 0u) { // 060E1BA6 bf 0x060E1BAE
            m.st32(c.r[15] + 16u, c.r[14]); // 060E1BA8
        } else {
            c.r[4] = c.r[13] & 0x0FFFFFFFu; // 060E1BAE..060E1BB2
            c.r[2] = 0x05A00000u; // 060E1BB0
            c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1BB4
            if (c.t != 0u) { // 060E1BB6 bf 0x060E1BC2
                c.r[2] = 0x05FE0000u; // 060E1BB8
                c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1BBA
                c.r[2] = (c.t == 0u) ? 1u : 2u; // 060E1BBC..060E1BC2
            } else {
                c.r[2] = 2u; // 060E1BC2
            }
            m.st32(c.r[15] + 16u, c.r[2]); // 060E1BC4
        }
        c.r[3] = 7u; // 060E1BC6
        c.r[5] = c.r[14]; // 060E1BC8
        m.st32(c.r[15] + 20u, c.r[14]); // 060E1BCA
        m.st32(c.r[15] + 24u, c.r[14]); // 060E1BCC
        m.st32(c.r[15] + 28u, c.r[14]); // 060E1BCE
        m.st32(c.r[15] + 32u, c.r[3]); // 060E1BD0
        c.r[3] = 3u; // 060E1BD2
        m.st32(c.r[15] + 36u, c.r[3]); // 060E1BD4
        c.r[3] = P157_SET07_44_TARGET_060E4784; // 060E1BD6
        const uint32_t t1 = c.r[3]; // 060E1BD8 jsr @r3 ; mov r15,r4
        c.pr = P157_SET07_44_RET_060E1BDC;
        c.r[4] = c.r[15];
        poll();
        call(c, c.pr, t1);
        c.r[3] = P157_SET07_44_TARGET_060E47E4; // 060E1BDC
        const uint32_t t2 = c.r[3]; // 060E1BDE jsr @r3 ; mov r14,r4
        c.pr = P157_SET07_44_RET_060E1BE2;
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, t2);
        c.r[5] = m.ld32(c.r[15] + 52u); // 060E1BE2
        c.r[3] = P157_SET07_44_TARGET_060E4758; // 060E1BE4
        const uint32_t t3 = c.r[3]; // 060E1BE6 jsr @r3 ; mov r13,r4
        c.pr = P157_SET07_44_RET_060E1BEA;
        c.r[4] = c.r[13];
        poll();
        call(c, c.pr, t3);
    }
    c.r[15] += 40u; // 060E1BEA
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E1BEC
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // 060E1BEE
    const uint32_t ret = c.pr; // 060E1BF0 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E23FC: update/reset stream state R4 (R5!=0 resets via 0x060E2ABC/2D54), then 0x060E2DDA/2DE6/25E2.
template<class C, class M, class Call, class Poll>
inline void op_060E23FC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E23FC
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); // 060E23FE
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E2400
    c.r[13] = c.r[4]; // 060E2402
    c.r[15] -= 12u; // 060E2404
    c.r[14] = P157_SET07_44_ADDR_STATE_060E75B8; // 060E2406
    c.t = (c.r[5] == 0u) ? 1u : 0u; // 060E2408
    const bool skip_reset = (c.t != 0u); // 060E240A bt/s 0x060E2436 ; add #28,r13
    c.r[13] += 28u;
    if (!skip_reset) {
        c.r[1] = 0u; // 060E240E
        c.r[0] = 0xB0u; // 060E2410
        c.r[3] = m.ld32(c.r[14]); // 060E2412
        c.r[2] = c.r[3]; // 060E2414
        m.st32(c.r[0] + c.r[2], c.r[1]); // 060E2416
        c.r[2] = c.r[1]; // 060E2418
        c.r[0] -= 4u; // 060E241A
        m.st32(c.r[0] + c.r[3], c.r[1]); // 060E241C
        c.r[3] = P157_SET07_44_TARGET_060E2ABC; // 060E241E
        const uint32_t t1 = c.r[3]; // 060E2420 jsr @r3 ; mov r13,r4
        c.pr = P157_SET07_44_RET_060E2424;
        c.r[4] = c.r[13];
        poll();
        call(c, c.pr, t1);
        c.r[2] = c.r[15] + 4u; // 060E2424..060E242A
        c.r[3] = 3u; // 060E2426
        c.r[5] = c.r[15] + 4u; // 060E2428..060E242C
        m.st32(c.r[2], c.r[3]); // 060E242E
        c.r[3] = P157_SET07_44_TARGET_060E2D54; // 060E2430
        const uint32_t t2 = c.r[3]; // 060E2432 jsr @r3 ; mov r13,r4
        c.pr = P157_SET07_44_RET_060E2436;
        c.r[4] = c.r[13];
        poll();
        call(c, c.pr, t2);
    }
    c.r[3] = P157_SET07_44_TARGET_060E2DDA; // 060E2436
    const uint32_t t3 = c.r[3]; // 060E2438 jsr @r3 ; mov r13,r4
    c.pr = P157_SET07_44_RET_060E243C;
    c.r[4] = c.r[13];
    poll();
    call(c, c.pr, t3);
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E243C
    if (c.t == 0u) { // 060E243E bt 0x060E2464
        c.r[3] = P157_SET07_44_TARGET_060E2DE6; // 060E2440
        const uint32_t t4 = c.r[3]; // 060E2442 jsr @r3 ; mov r13,r4
        c.pr = P157_SET07_44_RET_060E2446;
        c.r[4] = c.r[13];
        poll();
        call(c, c.pr, t4);
        c.r[5] = 0u; // 060E2446
        c.pr = P157_SET07_44_RET_060E244C; // 060E2448 bsr 0x060E25E2 ; mov r15,r4
        c.r[4] = c.r[15];
        poll();
        call(c, c.pr, P157_SET07_44_TARGET_060E25E2);
        c.r[2] = m.ld32(c.r[14]); // 060E244C
        c.r[0] = 0xB0u; // 060E244E
        c.r[3] = m.ld32(c.r[0] + c.r[2]); // 060E2450
        c.r[2] = m.ld32(c.r[15]); // 060E2452
        c.t = (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E2454
        if (c.t == 0u) { // 060E2456 bt 0x060E2464
            c.r[2] = m.ld32(c.r[14]); // 060E2458
            c.r[3] = c.r[2]; // 060E245A
            c.r[0] = 0xB0u; // 060E245C
            c.r[1] = m.ld32(c.r[0] + c.r[3]); // 060E245E
            c.r[0] -= 4u; // 060E2460
            m.st32(c.r[0] + c.r[2], c.r[1]); // 060E2462
        }
    }
    c.r[15] += 12u; // 060E2464
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E2466
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // 060E2468
    const uint32_t ret = c.pr; // 060E246A rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E3630: validate R4/R5 slots in *0x060E763C+24, store args at +0x348, call 0x060E4090.
template<class C, class M, class Call, class Poll>
inline void op_060E3630(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E3630
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E3632
    c.r[15] -= 8u; // 060E3634
    c.r[14] = P157_SET07_44_ADDR_STATE_060E763C; // 060E3636
    c.r[3] = m.ld32(c.r[14]) + 24u; // 060E3638..060E363A
    m.st32(c.r[15] + 4u, c.r[3]); // 060E363C
    c.r[3] += c.r[4]; // 060E363E
    c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3])))); // 060E3640
    c.t = (c.r[3] == 0u) ? 1u : 0u; // 060E3642
    bool valid = (c.t == 0u);
    if (valid) { // 060E3644 bt 0x060E3650
        c.r[3] = m.ld32(c.r[15] + 4u) + c.r[5]; // 060E3646..060E3648
        c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3])))); // 060E364A
        c.t = (c.r[3] == 0u) ? 1u : 0u; // 060E364C
        valid = (c.t == 0u); // 060E364E bf 0x060E365A
    }
    if (!valid) {
        c.r[0] = 0xFFFFFFF9u; // 060E3650 mov #-7,r0
    } else {
        c.r[3] = m.ld32(c.r[14]); // 060E365A
        c.r[0] = 0x348u; // 060E365C
        c.r[0] = m.ld32(c.r[0] + c.r[3]); // 060E365E
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E3660
        if (c.t == 0u) { // 060E3662 bt 0x060E366E
            c.r[0] = 0xFFFFFFFFu; // 060E3664 mov #-1,r0
        } else {
            c.r[2] = 1u; // 060E366E
            c.r[0] = 0x348u; // 060E3670
            c.r[3] = m.ld32(c.r[14]); // 060E3672
            m.st32(c.r[0] + c.r[3], c.r[2]); // 060E3674
            c.r[0] += 4u; c.r[3] = m.ld32(c.r[14]); m.st32(c.r[0] + c.r[3], c.r[4]); // 060E3676..060E367A
            c.r[3] = m.ld32(c.r[14]); c.r[0] += 4u; m.st32(c.r[0] + c.r[3], c.r[5]); // 060E367C..060E3680
            c.r[0] += 4u; c.r[3] = m.ld32(c.r[14]); m.st32(c.r[0] + c.r[3], c.r[6]); // 060E3682..060E3686
            c.r[3] = m.ld32(c.r[14]); c.r[0] += 4u; m.st32(c.r[0] + c.r[3], c.r[7]); // 060E3688..060E368C
            c.pr = P157_SET07_44_RET_060E3692; // 060E368E bsr 0x060E4090 ; mov r15,r4
            c.r[4] = c.r[15];
            poll();
            call(c, c.pr, P157_SET07_44_TARGET_060E4090);
            c.r[0] = 0u; // 060E3692
        }
    }
    c.r[15] += 8u; // 060E3652 / 060E3666 / 060E3694
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E3654 / 060E3668 / 060E3696
    const uint32_t ret = c.pr; // 060E3656 / 060E366A / 060E3698
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
