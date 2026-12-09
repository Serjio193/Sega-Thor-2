#pragma once
/**
 * @file p157_set07_ops_43.hpp
 * @brief Guest operations for SET07 packet-43 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched/looped guest register/memory/call/tail-call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_43.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DE8DE: guard R4==0 (-11) or *(R4+4)!=0 (-16) via tail-call 0x060DEF96;
/// else compute clamped length via 0x060DE474, call 0x060DF4A2, set *(R4+4)=2, *(R4+8)=1, call 0x060DF008, tail-call 0x060DEF96(0).
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DE8DE(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE8DE mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE8E0 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; // 060DE8E2 mov r4,r14
    c.r[15] -= 4u; // 060DE8E4 mov.l r8,@-r15
    m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; // 060DE8E6 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DE8E8 add #-8,r15
    m.st32(c.r[15], c.r[5]); // 060DE8EA mov.l r5,@r15
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DE8EC tst r14,r14
    if (c.t != 0u) { // 060DE8EE bf 0x060DE8FE
        c.r[4] = 0xFFFFFFF5u; // 060DE8F0 mov #-11,r4
        c.r[15] += 8u; // 060DE8F2 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DE8F4 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[8] = m.ld32(c.r[15]); // 060DE8F6 mov.l @r15+,r8
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); // 060DE8F8 mov.l @r15+,r13
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DE8FA bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_43_TARGET_060DEF96);
        return;
    }
    c.r[13] = c.r[14]; // 060DE8FE mov r14,r13
    c.r[13] += 12u; // 060DE900 add #12,r13
    m.st32(c.r[15] + 4u, c.r[13]); // 060DE902 mov.l r13,@(4,r15)
    c.r[0] = m.ld32(c.r[14] + 4u); // 060DE904 mov.l @(4,r14),r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE906 tst r0,r0
    if (c.t == 0u) { // 060DE908 bt 0x060DE918
        c.r[4] = 0xFFFFFFF0u; // 060DE90A mov #-16,r4
        c.r[15] += 8u; // 060DE90C add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DE90E lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[8] = m.ld32(c.r[15]); // 060DE910 mov.l @r15+,r8
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); // 060DE912 mov.l @r15+,r13
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DE914 bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_43_TARGET_060DEF96);
        return;
    }
    c.r[2] = m.ld32(c.r[15] + 4u); // 060DE918 mov.l @(4,r15),r2
    c.r[8] = m.ld32(c.r[2] + 20u); // 060DE91A mov.l @(20,r2),r8
    c.pr = P157_SET07_43_RET_060DE920; // 060DE91C bsr 0x060DE474 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_43_TARGET_060DE474);
    c.r[4] = c.r[8]; // 060DE920 mov r8,r4
    c.r[3] = m.ld32(c.r[15]); // 060DE922 mov.l @r15,r3
    c.r[4] -= c.r[0]; // 060DE924 sub r0,r4
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060DE926 cmp/ge r3,r4
    if (c.t != 0u) { // 060DE928 bt 0x060DE93C
        c.r[5] = m.ld32(c.r[15]); // 060DE93C mov.l @r15,r5
    } else {
        c.r[5] = c.r[4]; // 060DE92A bra 0x060DE93E ; mov r4,r5
    }
    c.pr = P157_SET07_43_RET_060DE942; // 060DE93E bsr 0x060DF4A2 ; mov r13,r4
    c.r[4] = c.r[13];
    poll();
    call(c, c.pr, P157_SET07_43_TARGET_060DF4A2);
    c.r[2] = 2u; // 060DE942 mov #2,r2
    c.r[3] = 1u; // 060DE944 mov #1,r3
    m.st32(c.r[14] + 4u, c.r[2]); // 060DE946 mov.l r2,@(4,r14)
    m.st32(c.r[14] + 8u, c.r[3]); // 060DE948 mov.l r3,@(8,r14)
    c.pr = P157_SET07_43_RET_060DE94E; // 060DE94A bsr 0x060DF008 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_43_TARGET_060DF008);
    c.r[4] = 0u; // 060DE94E mov #0,r4
    c.r[15] += 8u; // 060DE950 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DE952 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[8] = m.ld32(c.r[15]); // 060DE954 mov.l @r15+,r8
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DE956 mov.l @r15+,r13
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // 060DE958 bra 0x060DEF96 ; mov.l @r15+,r14
    c.r[15] += 4u;
    tail_call(c, P157_SET07_43_TARGET_060DEF96);
}

/// @brief Entry 0x060DEAD2: scan active slot array at *0x060E75B8+52 using 0x060DEA5A;
/// write 0 or first slot handle to *R4 and return status (promoting -20 to 1 when index > 0).
template<class C, class M, class Call, class Poll>
inline void op_060DEAD2(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DEAD2 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DEAD4 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DEAD6 mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; // 060DEAD8 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DEADA add #-4,r15
    c.r[12] = 0u; // 060DEADC mov #0,r12
    m.st32(c.r[15], c.r[4]); // 060DEADE mov.l r4,@r15
    c.r[13] = P157_SET07_43_ADDR_CTX_060E75B8; // 060DEAE0 mov.l 0x060DEB20,r13
    c.r[13] = m.ld32(c.r[13]); // 060DEAE2 mov.l @r13,r13
    c.r[13] += 52u; // 060DEAE4 add #52,r13
    c.r[14] = c.r[12]; // 060DEAE6 bra 0x060DEB08 ; mov r12,r14
    for (;;) {
        c.r[0] = 0x60u; // 060DEB08 mov #96,r0
        c.r[3] = m.ld32(c.r[0] + c.r[13]); // 060DEB0A mov.l @(r0,r13),r3
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060DEB0C cmp/ge r3,r14
        if (c.t != 0u) { // 060DEB0E bf 0x060DEAEA
            break;
        }
        poll();
        c.r[4] = c.r[14]; // 060DEAEA mov r14,r4
        c.r[3] = c.r[13]; // 060DEAEC mov r13,r3
        c.r[4] <<= 2; // 060DEAEE shll2 r4
        c.r[4] += c.r[3]; // 060DEAF0 add r3,r4
        c.pr = P157_SET07_43_RET_060DEAF6; // 060DEAF2 bsr 0x060DEA5A ; mov.l @r4,r4
        c.r[4] = m.ld32(c.r[4]);
        poll();
        call(c, c.pr, P157_SET07_43_TARGET_060DEA5A);
        c.r[4] = c.r[0]; // 060DEAF6 mov r0,r4
        c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060DEAF8 cmp/pz r4
        if (c.t == 0u) { // 060DEAFA bt 0x060DEB00 ; 060DEAFC bra 0x060DEB10
            break;
        }
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DEB00 tst r4,r4
        if (c.t != 0u) { // 060DEB02 bf 0x060DEB06
            c.r[14] -= 1u; // 060DEB04 add #-1,r14
        }
        c.r[14] += 1u; // 060DEB06 add #1,r14
    }
    c.r[0] = 0x60u; // 060DEB10 mov #96,r0
    c.r[0] = m.ld32(c.r[0] + c.r[13]); // 060DEB12 mov.l @(r0,r13),r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DEB14 tst r0,r0
    if (c.t != 0u) { // 060DEB16 bf 0x060DEB24
        c.r[3] = m.ld32(c.r[15]); // 060DEB18 mov.l @r15,r3
        m.st32(c.r[3], c.r[12]); // 060DEB1A mov.l r12,@r3
        c.r[4] = c.r[12]; // 060DEB1C bra 0x060DEB36 ; mov r12,r4
    } else {
        c.r[2] = m.ld32(c.r[15]); // 060DEB24 mov.l @r15,r2
        c.r[0] = c.r[4]; // 060DEB26 mov r4,r0
        c.r[3] = m.ld32(c.r[13]); // 060DEB28 mov.l @r13,r3
        m.st32(c.r[2], c.r[3]); // 060DEB2A mov.l r3,@r2
        c.t = (c.r[0] == 0xFFFFFFECu) ? 1u : 0u; // 060DEB2C cmp/eq #-20,r0
        if (c.t != 0u) { // 060DEB2E bf 0x060DEB36
            c.t = (static_cast<int32_t>(c.r[14]) > 0) ? 1u : 0u; // 060DEB30 cmp/pl r14
            if (c.t != 0u) { // 060DEB32 bf 0x060DEB36
                c.r[4] = 1u; // 060DEB34 mov #1,r4
            }
        }
    }
    c.r[0] = c.r[4]; // 060DEB36 mov r4,r0
    c.r[15] += 4u; // 060DEB38 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DEB3A lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060DEB3C mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DEB3E mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DEB40 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060DF944: fixed-point sine; wrap angle via 0x060D9674(0x01680000, |R4|),
/// fold quadrant into [0,90) deg, sample 0x060E4BA6, clamp 0xFFFF->0x10000, and apply sign.
template<class C, class Call, class Poll>
inline void op_060DF944(C& c, auto& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF944 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DF946 mov r4,r14
    c.r[15] -= 4u; // 060DF948 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DF94A mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; // 060DF94C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = 0x80000000u; // 060DF94E mov.l 0x060DF9B8,r3
    c.r[3] &= c.r[14]; // 060DF950 and r14,r3
    c.t = (c.r[3] == 0u) ? 1u : 0u; // 060DF952 tst r3,r3
    const bool non_neg = (c.t != 0u); // 060DF954 bt/s 0x060DF95C ; mov #0,r12
    c.r[12] = 0u;
    if (!non_neg) {
        c.r[12] = 1u; // 060DF958 mov #1,r12
        c.r[14] = 0u - c.r[14]; // 060DF95A neg r14,r14
    }
    c.r[0] = 0x01680000u; // 060DF95C mov.l 0x060DF9BC,r0
    c.r[3] = P157_SET07_43_TARGET_060D9674; // 060DF95E mov.l 0x060DF9C0,r3
    const uint32_t mod_target = c.r[3]; // 060DF960 jsr @r3 ; mov r14,r1
    c.pr = P157_SET07_43_RET_060DF964;
    c.r[1] = c.r[14];
    poll();
    call(c, c.pr, mod_target);
    c.r[14] = c.r[0]; // 060DF964 mov r0,r14
    c.r[13] = P157_SET07_43_TARGET_060E4BA6; // 060DF966 mov.l 0x060DF9C4,r13
    c.r[2] = 0x010E0000u; // 060DF968 mov.l 0x060DF9C8,r2
    c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DF96A cmp/ge r2,r14
    if (c.t != 0u) { // 060DF96C bf 0x060DF978
        c.r[4] = 0x01680000u; // 060DF96E mov.l 0x060DF9BC,r4
        const uint32_t sin_target = c.r[13]; // 060DF970 jsr @r13 ; sub r14,r4
        c.pr = P157_SET07_43_RET_060DF974;
        c.r[4] -= c.r[14];
        poll();
        call(c, c.pr, sin_target);
        c.r[4] = 0u - c.r[0]; // 060DF974 bra 0x060DF99C ; neg r0,r4
    } else {
        c.r[2] = 0x00B40000u; // 060DF978 mov.l 0x060DF9CC,r2
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DF97A cmp/ge r2,r14
        if (c.t != 0u) { // 060DF97C bf 0x060DF988
            c.r[4] = 0xFF4C0000u; // 060DF97E mov.l 0x060DF9D0,r4
            const uint32_t sin_target = c.r[13]; // 060DF980 jsr @r13 ; add r14,r4
            c.pr = P157_SET07_43_RET_060DF984;
            c.r[4] += c.r[14];
            poll();
            call(c, c.pr, sin_target);
            c.r[4] = 0u - c.r[0]; // 060DF984 bra 0x060DF99C ; neg r0,r4
        } else {
            c.r[2] = 0x005A0000u; // 060DF988 mov.l 0x060DF9D4,r2
            c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060DF98A cmp/ge r2,r14
            if (c.t != 0u) { // 060DF98C bf 0x060DF994
                c.r[4] = 0x00B40000u; // 060DF98E mov.l 0x060DF9CC,r4
                c.r[4] -= c.r[14]; // 060DF990 bra 0x060DF996 ; sub r14,r4
            } else {
                c.r[4] = c.r[14]; // 060DF994 mov r14,r4
            }
            const uint32_t sin_target = c.r[13]; // 060DF996 jsr @r13 ; nop
            c.pr = P157_SET07_43_RET_060DF99A;
            poll();
            call(c, c.pr, sin_target);
            c.r[4] = c.r[0]; // 060DF99A mov r0,r4
        }
    }
    c.r[2] = 0xFFFFu; // 060DF99C mov.l 0x060DF9D8,r2
    c.t = (c.r[4] == c.r[2]) ? 1u : 0u; // 060DF99E cmp/eq r2,r4
    if (c.t != 0u) { // 060DF9A0 bf 0x060DF9A4
        c.r[4] = 0x00010000u; // 060DF9A2 mov.l 0x060DF9DC,r4
    }
    c.r[12] &= 0xFFFFu; // 060DF9A4 extu.w r12,r12
    c.t = (c.r[12] == 0u) ? 1u : 0u; // 060DF9A6 tst r12,r12
    if (c.t == 0u) { // 060DF9A8 bt 0x060DF9AC
        c.r[4] = 0u - c.r[4]; // 060DF9AA neg r4,r4
    }
    c.r[0] = c.r[4]; // 060DF9AC mov r4,r0
    c.pr = m.ld32(c.r[15]); // 060DF9AE lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060DF9B0 mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DF9B2 mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DF9B4 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E30E8: validate slot R4 in [0,24) (-6) and byte *(*0x060E763C+R4)==1 (-7),
/// call 0x060E34CE/0x060E3B4A(0x30000), poll 0x060E3984/0x060E3528 until done, then clear slot byte.
template<class C, class M, class Call, class Poll>
inline void op_060E30E8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E30E8 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060E30EA mov r4,r14
    c.r[15] -= 4u; // 060E30EC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    bool in_range = false;
    c.t = (static_cast<int32_t>(c.r[14]) >= 0) ? 1u : 0u; // 060E30EE cmp/pz r14
    if (c.t != 0u) { // 060E30F0 bf 0x060E30F8
        c.r[2] = 0x18u; // 060E30F2 mov #24,r2
        c.t = (static_cast<int32_t>(c.r[14]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E30F4 cmp/ge r2,r14
        if (c.t == 0u) { // 060E30F6 bf 0x060E3100
            in_range = true;
        }
    }
    if (!in_range) {
        c.r[0] = 0xFFFFFFFAu; // 060E30F8 mov #-6,r0
        c.pr = m.ld32(c.r[15]); // 060E30FA lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E30FC rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[0] = P157_SET07_43_ADDR_CTX_060E763C; // 060E3100 mov.l 0x060E3164,r0
    c.r[0] = m.ld32(c.r[0]); // 060E3102 mov.l @r0,r0
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14])))); // 060E3104 mov.b @(r0,r14),r0
    c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E3106 cmp/eq #1,r0
    if (c.t == 0u) { // 060E3108 bt 0x060E3112
        c.r[0] = 0xFFFFFFF9u; // 060E310A mov #-7,r0
        c.pr = m.ld32(c.r[15]); // 060E310C lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E310E rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[5] = 0u; // 060E3112 mov #0,r5
    c.r[6] = 0xFFFFu; // 060E3114 mov.l 0x060E3168,r6
    c.pr = P157_SET07_43_RET_060E311A; // 060E3116 bsr 0x060E34CE ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_43_TARGET_060E34CE);
    c.r[4] = 0x00030000u; // 060E311A mov.l 0x060E316C,r4
    c.pr = P157_SET07_43_RET_060E3120; // 060E311C bsr 0x060E3B4A ; nop
    poll();
    call(c, c.pr, P157_SET07_43_TARGET_060E3B4A);
    for (;;) {
        c.pr = P157_SET07_43_RET_060E3124; // 060E3120 bsr 0x060E3984 ; nop
        poll();
        call(c, c.pr, P157_SET07_43_TARGET_060E3984);
        c.t = (c.r[0] == 3u) ? 1u : 0u; // 060E3124 cmp/eq #3,r0
        c.r[4] = c.r[0]; // 060E3126 bf/s 0x060E3132 ; mov r0,r4
        if (c.t != 0u) {
            c.r[0] = 0xFFFFFFF4u; // 060E312A mov #-12,r0
            c.pr = m.ld32(c.r[15]); // 060E312C lds.l @r15+,pr
            c.r[15] += 4u;
            const uint32_t ret = c.pr; // 060E312E rts ; mov.l @r15+,r14
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = ret;
            return;
        }
        c.r[0] = c.r[4]; // 060E3132 mov r4,r0
        c.t = (c.r[0] == 2u) ? 1u : 0u; // 060E3134 cmp/eq #2,r0
        if (c.t != 0u) { // 060E3136 bf 0x060E3140
            c.r[0] = 0xFFFFFFF0u; // 060E3138 mov #-16,r0
            c.pr = m.ld32(c.r[15]); // 060E313A lds.l @r15+,pr
            c.r[15] += 4u;
            const uint32_t ret = c.pr; // 060E313C rts ; mov.l @r15+,r14
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = ret;
            return;
        }
        c.pr = P157_SET07_43_RET_060E3144; // 060E3140 bsr 0x060E3528 ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_43_TARGET_060E3528);
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E3144 cmp/eq #1,r0
        if (c.t != 0u) { // 060E3146 bf 0x060E314C ; 060E3148 bra 0x060E3150
            break;
        }
        poll(); // 060E314C bra 0x060E3120 ; nop
    }
    c.pr = P157_SET07_43_RET_060E3154; // 060E3150 bsr 0x060E3B4A ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_43_TARGET_060E3B4A);
    c.r[0] = P157_SET07_43_ADDR_CTX_060E763C; // 060E3154 mov.l 0x060E3164,r0
    c.r[0] = m.ld32(c.r[0]); // 060E3156 mov.l @r0,r0
    c.r[3] = 0u; // 060E3158 mov #0,r3
    m.st8(c.r[0] + c.r[14], c.r[3]); // 060E315A mov.b r3,@(r0,r14)
    c.r[0] = c.r[3]; // 060E315C mov r3,r0
    c.pr = m.ld32(c.r[15]); // 060E315E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E3160 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E5ACC: build 8-byte packet (cmd=0x42, +1..+7 from R4[7:0] and R5[0..5]) via 0x060E0DA2(0x40).
template<class C, class M, class Call, class Poll>
inline void op_060E5ACC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5ACC mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[5]; // 060E5ACE mov r5,r14
    c.r[15] -= 4u; // 060E5AD0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E5AD2 add #-12,r15
    m.st32(c.r[15], c.r[4]); // 060E5AD4 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E5AD6 mov r15,r4
    c.r[3] = P157_SET07_43_TARGET_060E0D8C; // 060E5AD8 mov.l 0x060E5B34,r3
    const uint32_t init_target = c.r[3]; // 060E5ADA jsr @r3 ; add #4,r4
    c.pr = P157_SET07_43_RET_060E5ADE;
    c.r[4] += 4u;
    poll();
    call(c, c.pr, init_target);
    c.r[2] = c.r[15]; // 060E5ADE mov r15,r2
    c.r[2] += 4u; // 060E5AE0 add #4,r2
    c.r[3] = 0x42u; // 060E5AE2 mov #66,r3
    m.st8(c.r[2], c.r[3]); // 060E5AE4 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5AE6 mov r15,r2
    c.r[2] += 4u; // 060E5AE8 add #4,r2
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 1u)))); // 060E5AEA mov.b @(1,r14),r0
    c.r[3] = c.r[0]; // 060E5AEC mov r0,r3
    m.st8(c.r[2] + 1u, c.r[0]); // 060E5AEE mov.b r0,@(1,r2)
    c.r[3] = c.r[15]; // 060E5AF0 mov r15,r3
    c.r[3] += 4u; // 060E5AF2 add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 2u)))); // 060E5AF4 mov.b @(2,r14),r0
    m.st8(c.r[3] + 2u, c.r[0]); // 060E5AF6 mov.b r0,@(2,r3)
    c.r[3] = c.r[15]; // 060E5AF8 mov r15,r3
    c.r[3] += 4u; // 060E5AFA add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 4u)))); // 060E5AFC mov.b @(4,r14),r0
    m.st8(c.r[3] + 3u, c.r[0]); // 060E5AFE mov.b r0,@(3,r3)
    c.r[3] = c.r[15]; // 060E5B00 mov r15,r3
    c.r[3] += 4u; // 060E5B02 add #4,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5B04 mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E5B06 extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5B08 mov.b r0,@(4,r3)
    c.r[3] = c.r[15]; // 060E5B0A mov r15,r3
    c.r[3] += 4u; // 060E5B0C add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14])))); // 060E5B0E mov.b @r14,r0
    m.st8(c.r[3] + 5u, c.r[0]); // 060E5B10 mov.b r0,@(5,r3)
    c.r[3] = c.r[15]; // 060E5B12 mov r15,r3
    c.r[3] += 4u; // 060E5B14 add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 3u)))); // 060E5B16 mov.b @(3,r14),r0
    m.st8(c.r[3] + 6u, c.r[0]); // 060E5B18 mov.b r0,@(6,r3)
    c.r[3] = c.r[15]; // 060E5B1A mov r15,r3
    c.r[3] += 4u; // 060E5B1C add #4,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[14] + 5u)))); // 060E5B1E mov.b @(5,r14),r0
    c.r[5] = c.r[15]; // 060E5B20 mov r15,r5
    m.st8(c.r[3] + 7u, c.r[0]); // 060E5B22 mov.b r0,@(7,r3)
    c.r[5] += 4u; // 060E5B24 add #4,r5
    c.r[3] = P157_SET07_43_TARGET_060E0DA2; // 060E5B26 mov.l 0x060E5B38,r3
    const uint32_t send_target = c.r[3]; // 060E5B28 jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_43_RET_060E5B2C;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, send_target);
    c.r[15] += 12u; // 060E5B2C add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E5B2E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5B30 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
