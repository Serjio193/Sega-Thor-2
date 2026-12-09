#pragma once
/**
 * @file p157_set07_ops_45.hpp
 * @brief Guest operations for SET07 packet-45 entries (Master SH-2 AOT-verified).
 * Scope: Master SH-2 registers, PR/PC, and guest bus reads/writes;
 * no Saturn MMIO, SR, MAC.L, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_45.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060D936C: bitfield insert R0 into *(u32*)R2 using width R1&0xFF and shift (R1>>8)&0xFF.
template<class C, class M, class Poll>
inline void op_060D936C(C& c, M& m, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[1]); // 060D936C
    c.r[15] -= 4u; m.st32(c.r[15], c.r[3]); // 060D936E
    c.r[3] = (c.r[1] & 0xFFFF0000u) | ((c.r[1] & 0xFFu) << 8u) | ((c.r[1] >> 8u) & 0xFFu); // 060D9370
    c.r[1] &= 0xFFu; // 060D9372
    c.r[15] -= 4u; m.st32(c.r[15], c.r[4]); // 060D9374
    c.r[3] &= 0xFFu; // 060D9376
    c.r[15] -= 4u; m.st32(c.r[15], c.r[5]); // 060D9378
    c.r[4] = c.r[1]; // 060D937A
    c.r[15] -= 4u; m.st32(c.r[15], c.r[6]); // 060D937C
    c.r[5] = 0u; // 060D937E
    c.r[6] = 0xFFFFFFFFu; // 060D9380
    for (;;) { // 060D9382..060D9398
        c.t = c.r[5] >> 31u; c.r[5] <<= 1u; // 060D9382
        c.t = c.r[6] >> 31u; c.r[6] <<= 1u; // 060D9384
        c.r[4] -= 1u; // 060D9386
        c.r[5] += 1u; // 060D9388
        c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u; // 060D938A
        if (c.t == 0u) { break; } // 060D938C
        c.t = c.r[5] >> 31u; c.r[5] <<= 1u; // 060D938E
        c.t = c.r[6] >> 31u; c.r[6] <<= 1u; // 060D9390
        c.r[4] -= 1u; // 060D9392
        c.r[5] += 1u; // 060D9394
        c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u; // 060D9396
        if (c.t == 0u) { break; } // 060D9398
        poll();
    }
    c.r[0] &= c.r[5]; // 060D939A
    c.r[4] = 0x20u - c.r[1] - c.r[3]; // 060D939C..060D93A0
    c.r[5] = c.r[0]; // 060D93A2
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060D93A4
    if (c.t == 0u) { // 060D93A6 bt 0x060D93C0
        for (;;) { // 060D93A8..060D93BE
            c.t = c.r[6] >> 31u; c.r[6] <<= 1u; // 060D93A8
            c.t = c.r[5] >> 31u; c.r[5] <<= 1u; // 060D93AA
            c.r[4] -= 1u; // 060D93AC
            c.r[6] += 1u; // 060D93AE
            c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u; // 060D93B0
            if (c.t == 0u) { break; } // 060D93B2
            c.t = c.r[6] >> 31u; c.r[6] <<= 1u; // 060D93B4
            c.t = c.r[5] >> 31u; c.r[5] <<= 1u; // 060D93B6
            c.r[4] -= 1u; // 060D93B8
            c.r[6] += 1u; // 060D93BA
            c.t = (static_cast<int32_t>(c.r[4]) > 0) ? 1u : 0u; // 060D93BC
            if (c.t == 0u) { break; } // 060D93BE
            poll();
        }
    }
    c.r[4] = m.ld32(c.r[2]); // 060D93C0
    c.r[6] &= c.r[4]; // 060D93C2
    c.r[5] |= c.r[6]; // 060D93C4
    m.st32(c.r[2], c.r[5]); // 060D93C6
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D93C8
    c.r[5] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D93CA
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D93CC
    c.r[3] = m.ld32(c.r[15]); c.r[15] += 4u; // 060D93CE
    const uint32_t ret = c.pr; // 060D93D0 rts ; mov.l @r15+,r1
    c.r[1] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E18C4: retry 0x060E19BA (1 or 2 attempts based on stream+108+56/52) while status in {0,6}.
template<class C, class M, class Call, class Poll>
inline void op_060E18C4(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E18C4
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); // 060E18C6
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]); // 060E18C8
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E18CA
    c.r[15] -= 4u; // 060E18CC
    c.r[12] = c.r[4]; // 060E18CE
    m.st32(c.r[15], c.r[5]); // 060E18D0
    c.r[4] = c.r[12] + 108u; // 060E18D2..060E18D4
    c.r[5] = m.ld32(c.r[4] + 56u); // 060E18D6
    c.r[6] = 1u; // 060E18D8
    c.r[0] = c.r[5]; // 060E18DA
    poll(); // 060E18FA..060E190C
    if (c.r[0] <= 2u) {
        c.t = (c.r[0] == c.r[0]) ? 1u : 0u; // matched cmp/eq #0/#1/#2
        c.r[0] = m.ld32(c.r[4] + 52u); // 060E18DE
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E18E0
        c.r[14] = (c.t != 0u) ? c.r[6] : 2u; // 060E18E2..060E18E8
    } else {
        c.t = (c.r[0] == 3u || c.r[0] == 4u) ? 1u : 0u;
        c.r[14] = c.r[6]; // 060E18EC
    }
    c.r[4] = 0u; // 060E1910
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[14])) ? 1u : 0u; // 060E1912
    c.r[13] = c.r[4]; // 060E1914 bt/s 0x060E1938 ; mov r4,r13
    if (c.t == 0u) {
        for (;;) { // 060E1918..060E1936
            c.r[5] = m.ld32(c.r[15]); // 060E1918
            c.pr = P157_SET07_45_RET_060E191E; // 060E191A bsr 0x060E19BA ; mov r12,r4
            c.r[4] = c.r[12];
            poll();
            call(c, c.pr, P157_SET07_45_TARGET_060E19BA);
            c.t = (c.r[0] == 7u) ? 1u : 0u; // 060E191E
            c.r[4] = c.r[0]; // 060E1920 bt/s 0x060E1938 ; mov r0,r4
            if (c.t != 0u) { break; }
            c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E1924
            if (c.t == 0u) { // 060E1926
                c.r[0] = c.r[4]; // 060E1928
                c.t = (c.r[0] == 6u) ? 1u : 0u; // 060E192A
                if (c.t == 0u) { break; } // 060E192C..060E192E
            }
            c.r[13] += 1u; // 060E1932
            c.t = (static_cast<int32_t>(c.r[13]) >= static_cast<int32_t>(c.r[14])) ? 1u : 0u; // 060E1934
            if (c.t != 0u) { break; } // 060E1936
            poll();
        }
    }
    c.r[0] = c.r[4]; // 060E1938
    c.r[15] += 4u; // 060E193A
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E193C
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; // 060E193E
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // 060E1940
    const uint32_t ret = c.pr; // 060E1942 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DE320: open/probe stream slot R4 via 0x060DEECA, 0x060E0F58/F6C, 0x060DF094, 0x060DEF96.
template<class C, class M, class Call, class Poll>
inline void op_060DE320(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060DE320
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); // 060DE322
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]); // 060DE324
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060DE326
    c.r[14] = P157_SET07_45_ADDR_STATE_060E75B8; // 060DE328
    c.r[3] = 0x98u; // 060DE32A
    c.r[14] = m.ld32(c.r[14]) + c.r[3]; // 060DE32C..060DE32E
    c.r[0] = m.ld32(c.r[14] + 8u); // 060DE330
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE332
    const bool skip_bounds = (c.t != 0u); // 060DE334 bt/s 0x060DE34A ; mov r4,r13
    c.r[13] = c.r[4];
    bool bounds_ok = true;
    if (!skip_bounds) {
        c.t = (static_cast<int32_t>(c.r[13]) >= 0) ? 1u : 0u; // 060DE338
        if (c.t == 0u) {
            bounds_ok = false;
        } else {
            c.r[2] = m.ld32(c.r[14] + 12u); // 060DE33C
            c.t = (static_cast<int32_t>(c.r[13]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DE33E
            if (c.t != 0u) { bounds_ok = false; } // 060DE340
        }
    }
    if (!bounds_ok) {
        c.pr = P157_SET07_45_RET_060DE346; // 060DE342 bsr 0x060DEF96 ; mov #-10,r4
        c.r[4] = 0xFFFFFFF6u;
        poll();
        call(c, c.pr, P157_SET07_45_TARGET_060DEF96);
        c.r[0] = 0u; // 060DE346
    } else {
        c.pr = P157_SET07_45_RET_060DE34E; // 060DE34A bsr 0x060DEECA ; nop
        poll();
        call(c, c.pr, P157_SET07_45_TARGET_060DEECA);
        c.r[12] = c.r[0]; // 060DE34E
        c.t = (c.r[12] == 0u) ? 1u : 0u; // 060DE350
        if (c.t != 0u) { // 060DE352 bf 0x060DE35C
            c.pr = P157_SET07_45_RET_060DE358; // 060DE354 bsr 0x060DEF96 ; mov #-19,r4
            c.r[4] = 0xFFFFFFEDu;
            poll();
            call(c, c.pr, P157_SET07_45_TARGET_060DEF96);
            c.r[0] = 0u; // 060DE358
        } else {
            c.r[0] = m.ld32(c.r[14] + 8u); // 060DE35C
            c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE35E
            if (c.t != 0u) { // 060DE360 bf 0x060DE370
                c.r[5] = 0u; // 060DE362
            } else {
                c.r[0] = m.ld32(c.r[14]); // 060DE370
                c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE372
                c.r[5] = m.ld32(c.r[14] + 8u); // 060DE376 / 060DE382
                if (c.t != 0u) { // 060DE374
                    c.r[3] = P157_SET07_45_TARGET_060E0F58; // 060DE378
                    const uint32_t t1 = c.r[3]; // 060DE37A jsr @r3 ; mov r13,r4
                    c.pr = P157_SET07_45_RET_060DE37E;
                    c.r[4] = c.r[13];
                    poll();
                    call(c, c.pr, t1);
                } else {
                    c.r[3] = P157_SET07_45_TARGET_060E0F6C; // 060DE384
                    const uint32_t t2 = c.r[3]; // 060DE386 jsr @r3 ; mov r13,r4
                    c.pr = P157_SET07_45_RET_060DE38A;
                    c.r[4] = c.r[13];
                    poll();
                    call(c, c.pr, t2);
                }
                c.r[5] = c.r[0]; // 060DE38A
            }
            c.r[6] = c.r[13]; // 060DE38C
            c.pr = P157_SET07_45_RET_060DE392; // 060DE38E bsr 0x060DF094 ; mov r12,r4
            c.r[4] = c.r[12];
            poll();
            call(c, c.pr, P157_SET07_45_TARGET_060DF094);
            c.r[14] = c.r[0]; // 060DE392
            c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DE394
            if (c.t != 0u) { // 060DE396 bf 0x060DE3A0
                c.pr = P157_SET07_45_RET_060DE39C; // 060DE398 bsr 0x060DEF96 ; mov #-10,r4
                c.r[4] = 0xFFFFFFF6u;
                poll();
                call(c, c.pr, P157_SET07_45_TARGET_060DEF96);
            } else {
                c.pr = P157_SET07_45_RET_060DE3A4; // 060DE3A0 bsr 0x060DEF96 ; mov #0,r4
                c.r[4] = 0u;
                poll();
                call(c, c.pr, P157_SET07_45_TARGET_060DEF96);
            }
            c.r[0] = c.r[14]; // 060DE3A4
        }
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060DE3A6
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; // 060DE3A8
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; // 060DE3AA
    const uint32_t ret = c.pr; // 060DE3AC rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E26F2: map secondary stream state R5 to status code stored at *R6 (calls 0x060E3952 for R5==0).
template<class C, class M, class Call, class Poll>
inline void op_060E26F2(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); // 060E26F2
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); // 060E26F4
    c.r[14] = c.r[6]; // 060E26F6
    c.r[0] = c.r[5]; // 060E26F8
    uint32_t mapped = 1u; // default 0x060E2768 (1, 2, or 0-nonzero)
    bool store_zero_ret = false;
    if (c.r[0] == 0u) { // 060E274C..060E274E
        poll();
        c.r[3] = P157_SET07_45_TARGET_060E3952; // 060E2706
        const uint32_t t1 = c.r[3]; // 060E2708 jsr @r3 ; nop
        c.pr = P157_SET07_45_RET_060E270C;
        poll();
        call(c, c.pr, t1);
        c.t = (c.r[0] == 0u) ? 1u : 0u; // 060E270C
        if (c.t != 0u) { mapped = 3u; store_zero_ret = true; } // 060E270E..060E2718
    } else if (c.r[0] == 1u) { // 060E2750..060E2752
        c.t = 1u;
    } else if (c.r[0] == 2u) { // 060E2754..060E2756
        c.t = 1u;
        poll(); // 060E2756 bt 0x060E26FC
    } else if (c.r[0] == 3u) { // 060E2758..060E275A
        c.t = 1u;
        poll();
        mapped = 5u; store_zero_ret = true;
    } else if (c.r[0] == 4u) { // 060E275C..060E275E
        c.t = 1u;
        poll();
        mapped = 6u; store_zero_ret = true;
    } else if (c.r[0] == 6u) { // 060E2760..060E2762
        c.t = 1u;
        poll();
        mapped = 9u; store_zero_ret = true;
    } else { // 060E2764
        c.t = 0u;
        poll();
        mapped = 8u; store_zero_ret = true;
    }
    if (store_zero_ret) {
        c.r[0] = 0u; // 060E2712 / 271E / 272A / 2736 / 2742
        m.st32(c.r[14], mapped);
    } else {
        c.r[4] = 1u; // 060E2768
        m.st32(c.r[14], c.r[4]); // 060E276A
        c.r[0] = c.r[4]; // 060E276C
    }
    c.pr = m.ld32(c.r[15]); c.r[15] += 4u; // 060E2716..060E2770
    const uint32_t ret = c.pr;
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
