#pragma once
/**
 * @file p157_set07_ops_31.hpp
 * @brief Guest operations for SET07 packet-31 entries (Master SH-2 AOT-verified).
 * Scope: Master SH-2 registers, PR/PC, MACL (for 0x060E17CA and 0x060E2598), and explicit guest bus accesses.
 * No Saturn MMIO, SR, MAC.L, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_31.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E5788: populate stack-local 0x74 message and call 0x060E0D8C and 0x060E0DA2(0x200).
template<class C, class M, class Call, class Poll>
inline void op_060E5788(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5788 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E578A add #-20,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E578C mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E578E mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E5790 mov.l r5,@r15
    m.st32(c.r[15] + 8u, c.r[6]); // 060E5792 mov.l r6,@(8,r15)
    c.r[3] = P157_SET07_31_TARGET_060E0D8C; // 060E5794 mov.l 0x060E57D8,r3
    const uint32_t target1 = c.r[3]; // 060E5796 jsr @r3 ; add #12,r4
    c.pr = P157_SET07_31_RET_060E579A;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E579A mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E579C mov.l @(8,r15),r3
    c.r[5] = c.r[15]; // 060E579E mov r15,r5
    c.r[2] += 12u; // 060E57A0 add #12,r2
    m.st32(c.r[2], c.r[3]); // 060E57A2 mov.l r3,@r2
    c.r[3] = c.r[15]; // 060E57A4 mov r15,r3
    c.r[2] = 0x74u; // 060E57A6 mov #116,r2
    c.r[3] += 12u; // 060E57A8 add #12,r3
    m.st8(c.r[3], c.r[2]); // 060E57AA mov.b r2,@r3
    c.r[3] = c.r[15]; // 060E57AC mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E57AE mov.l @r15,r2
    c.r[3] += 12u; // 060E57B0 add #12,r3
    m.st32(c.r[3] + 4u, c.r[2]); // 060E57B2 mov.l r2,@(4,r3)
    c.r[3] = c.r[15]; // 060E57B4 mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E57B6 mov.l @(4,r15),r2
    c.r[3] += 12u; // 060E57B8 add #12,r3
    c.r[0] = c.r[2] & 0xFFu; // 060E57BA extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E57BC mov.b r0,@(4,r3)
    c.r[4] = 0x200u; // 060E57BE mov.w 0x060E57CE,r4
    c.r[3] = P157_SET07_31_TARGET_060E0DA2; // 060E57C0 mov.l 0x060E57DC,r3
    const uint32_t target2 = c.r[3]; // 060E57C2 jsr @r3 ; add #12,r5
    c.pr = P157_SET07_31_RET_060E57C6;
    c.r[5] += 12u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 20u; // 060E57C6 add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E57C8 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E57CA rts ; nop
}

/// @brief Entry 0x060E5A0C: populate stack-local 0x40 message and call 0x060E0D8C and 0x060E0DA2(0x40).
template<class C, class M, class Call, class Poll>
inline void op_060E5A0C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5A0C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E5A0E add #-20,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E5A10 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E5A12 mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E5A14 mov.l r5,@(8,r15)
    m.st32(c.r[15], c.r[6]); // 060E5A16 mov.l r6,@r15
    c.r[3] = P157_SET07_31_TARGET_060E0D8C; // 060E5A18 mov.l 0x060E5A54,r3
    const uint32_t target1 = c.r[3]; // 060E5A1A jsr @r3 ; add #12,r4
    c.pr = P157_SET07_31_RET_060E5A1E;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5A1E mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E5A20 mov.l @(8,r15),r3
    c.r[5] = c.r[15]; // 060E5A22 mov r15,r5
    c.r[2] += 12u; // 060E5A24 add #12,r2
    c.r[5] += 12u; // 060E5A26 add #12,r5
    m.st32(c.r[2], c.r[3]); // 060E5A28 mov.l r3,@r2
    c.r[3] = c.r[15]; // 060E5A2A mov r15,r3
    c.r[2] = 0x40u; // 060E5A2C mov #64,r2
    c.r[3] += 12u; // 060E5A2E add #12,r3
    m.st8(c.r[3], c.r[2]); // 060E5A30 mov.b r2,@r3
    c.r[3] = c.r[15]; // 060E5A32 mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5A34 mov.l @r15,r2
    c.r[3] += 12u; // 060E5A36 add #12,r3
    m.st32(c.r[3] + 4u, c.r[2]); // 060E5A38 mov.l r2,@(4,r3)
    c.r[3] = c.r[15]; // 060E5A3A mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E5A3C mov.l @(4,r15),r2
    c.r[3] += 12u; // 060E5A3E add #12,r3
    c.r[0] = c.r[2] & 0xFFu; // 060E5A40 extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5A42 mov.b r0,@(4,r3)
    c.r[3] = P157_SET07_31_TARGET_060E0DA2; // 060E5A44 mov.l 0x060E5A58,r3
    const uint32_t target2 = c.r[3]; // 060E5A46 jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_31_RET_060E5A4A;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 20u; // 060E5A4A add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E5A4C lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5A4E rts ; nop
}

/// @brief Entry 0x060DBE40: dispatch 6 init calls, clear 8 dwords at 0x060E6F60, and zero 0x060E6F80/0x060E6FAC.
template<class C, class M, class Call, class Poll>
inline void op_060DBE40(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DBE40 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DBE42 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DBE44 mov.l r12,@-r15
    m.st32(c.r[15], c.r[12]);
    c.r[13] = 8u; // 060DBE46 mov #8,r13
    c.r[15] -= 4u; // 060DBE48 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[12] = P157_SET07_31_ADDR_060E6F60; // 060DBE4A mov.l 0x060DBEB8,r12
    c.pr = P157_SET07_31_RET_060DBE50; // 060DBE4C bsr 0x060DCB0C ; mov #0,r14
    c.r[14] = 0u;
    poll();
    call(c, c.pr, P157_SET07_31_TARGET_060DCB0C);
    c.r[3] = P157_SET07_31_TARGET_060DD07C; // 060DBE50 mov.l 0x060DBEBC,r3
    { const uint32_t t = c.r[3]; c.pr = P157_SET07_31_RET_060DBE56; poll(); call(c, c.pr, t); } // 060DBE52 jsr @r3 ; nop
    c.r[3] = P157_SET07_31_TARGET_060DD158; // 060DBE56 mov.l 0x060DBEC0,r3
    { const uint32_t t = c.r[3]; c.pr = P157_SET07_31_RET_060DBE5C; poll(); call(c, c.pr, t); } // 060DBE58 jsr @r3 ; nop
    c.r[3] = P157_SET07_31_TARGET_060DD1E8; // 060DBE5C mov.l 0x060DBEC4,r3
    { const uint32_t t = c.r[3]; c.pr = P157_SET07_31_RET_060DBE62; poll(); call(c, c.pr, t); } // 060DBE5E jsr @r3 ; nop
    c.r[3] = P157_SET07_31_TARGET_060DD2C4; // 060DBE62 mov.l 0x060DBEC8,r3
    { const uint32_t t = c.r[3]; c.pr = P157_SET07_31_RET_060DBE68; poll(); call(c, c.pr, t); } // 060DBE64 jsr @r3 ; nop
    c.r[3] = P157_SET07_31_TARGET_060DD380; // 060DBE68 mov.l 0x060DBECC,r3
    { const uint32_t t = c.r[3]; c.pr = P157_SET07_31_RET_060DBE6E; poll(); call(c, c.pr, t); } // 060DBE6A jsr @r3 ; nop
    c.r[4] = c.r[14] & 0xFFu; // 060DBE6E extu.b r14,r4
    for (;;) {
        c.r[0] = c.r[4] & 0xFFu; // 060DBE70 extu.b r4,r0
        c.r[0] <<= 2u; // 060DBE72 shll2 r0
        c.r[4] += 1u; // 060DBE74 add #1,r4
        c.r[3] = c.r[4] & 0xFFu; // 060DBE76 extu.b r4,r3
        c.t = (static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[13])) ? 1u : 0u; // 060DBE78 cmp/ge r13,r3
        m.st32(c.r[0] + c.r[12], c.r[14]); // 060DBE7A bf/s 0x060DBE70 ; mov.l r14,@(r0,r12)
        if (c.t != 0u) {
            break;
        }
        poll();
    }
    c.r[2] = 0u; // 060DBE7E mov #0,r2
    c.r[3] = P157_SET07_31_ADDR_060E6F80; // 060DBE80 mov.l 0x060DBED0,r3
    m.st32(c.r[3], c.r[2]); // 060DBE82 mov.l r2,@r3
    c.r[2] = P157_SET07_31_ADDR_060E6FAC; // 060DBE84 mov.l 0x060DBED4,r2
    m.st8(c.r[2], c.r[14]); // 060DBE86 mov.b r14,@r2
    c.pr = m.ld32(c.r[15]); // 060DBE88 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); // 060DBE8A mov.l @r15+,r12
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DBE8C mov.l @r15+,r13
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DBE8E rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E17CA: store R5 at *(R4+24), zero *(R4+28), and if *(R4+52)==6 && *(R4+56) in {1,2,3},
/// round *(R4+8) via 0x060D93D4((*(R4+8)+3), 4) * 4, preserving MACL.
template<class C, class M, class Call, class Poll>
inline void op_060E17CA(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E17CA sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E17CC sts.l macl,@-r15
    m.st32(c.r[15], c.macl);
    m.st32(c.r[4] + 24u, c.r[5]); // 060E17CE mov.l r5,@(24,r4)
    c.r[5] = 0u; // 060E17D0 mov #0,r5
    m.st32(c.r[4] + 28u, c.r[5]); // 060E17D2 mov.l r5,@(28,r4)
    c.r[0] = m.ld32(c.r[4] + 52u); // 060E17D4 mov.l @(52,r4),r0
    c.t = (c.r[0] == 6u) ? 1u : 0u; // 060E17D6 cmp/eq #6,r0
    if (c.t != 0u) { // 060E17D8 bf 0x060E1808
        m.st32(c.r[4] + 52u, c.r[5]); // 060E17DA mov.l r5,@(52,r4)
        c.r[5] = m.ld32(c.r[4] + 56u); // 060E17DC mov.l @(56,r4),r5
        bool matched = false;
        c.r[0] = c.r[5]; // 060E17DE mov r5,r0
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060E17E0 cmp/eq #1,r0
        if (c.t != 0u) { // 060E17E2 bt 0x060E17F0
            matched = true;
        } else {
            c.r[0] = c.r[5]; // 060E17E4 mov r5,r0
            c.t = (c.r[0] == 2u) ? 1u : 0u; // 060E17E6 cmp/eq #2,r0
            if (c.t != 0u) { // 060E17E8 bt 0x060E17F0
                matched = true;
            } else {
                c.r[0] = c.r[5]; // 060E17EA mov r5,r0
                c.t = (c.r[0] == 3u) ? 1u : 0u; // 060E17EC cmp/eq #3,r0
                matched = (c.t != 0u); // 060E17EE bf 0x060E1808
            }
        }
        if (matched) {
            c.r[3] = m.ld32(c.r[4] + 8u); // 060E17F0 mov.l @(8,r4),r3
            c.r[5] = 4u; // 060E17F2 mov #4,r5
            c.r[3] += 3u; // 060E17F4 add #3,r3
            c.r[0] = c.r[5]; // 060E17F6 mov r5,r0
            m.st32(c.r[4] + 8u, c.r[3]); // 060E17F8 mov.l r3,@(8,r4)
            c.r[2] = P157_SET07_31_TARGET_060D93D4; // 060E17FA mov.l 0x060E1818,r2
            const uint32_t target = c.r[2]; // 060E17FC jsr @r2 ; mov r3,r1
            c.pr = P157_SET07_31_RET_060E1800;
            c.r[1] = c.r[3];
            poll();
            call(c, c.pr, target);
            c.r[3] = c.r[0]; // 060E1800 mov r0,r3
            c.macl = c.r[3] * c.r[5]; // 060E1802 mul.l r5,r3
            c.r[3] = c.macl; // 060E1804 sts macl,r3
            m.st32(c.r[4] + 8u, c.r[3]); // 060E1806 mov.l r3,@(8,r4)
        }
    }
    c.macl = m.ld32(c.r[15]); // 060E1808 lds.l @r15+,macl
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); // 060E180A lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E180C rts ; nop
}

/// @brief Entry 0x060E2598: if byte *(R4+12)==0 return R5; else call 0x060D92B8 and 0x060D9674,
/// returning R0(0x060D9674) + R0(0x060D92B8) * (u8*(R4+12) + u8*(R4+13)), preserving MACL.
template<class C, class M, class Call, class Poll>
inline void op_060E2598(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2598 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E259A sts.l macl,@-r15
    m.st32(c.r[15], c.macl);
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 12u))); // 060E259C mov.b @(12,r4),r0
    c.r[3] = c.r[0]; // 060E259E mov r0,r3
    c.r[3] &= 0xFFu; // 060E25A0 extu.b r3,r3
    c.t = (c.r[3] == 0u) ? 1u : 0u; // 060E25A2 tst r3,r3
    if (c.t != 0u) { // 060E25A4 bf 0x060E25B0
        c.r[0] = c.r[5]; // 060E25A6 mov r5,r0
        c.macl = m.ld32(c.r[15]); // 060E25A8 lds.l @r15+,macl
        c.r[15] += 4u;
        c.pr = m.ld32(c.r[15]); // 060E25AA lds.l @r15+,pr
        c.r[15] += 4u;
        c.pc = c.pr; // 060E25AC rts ; nop
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4] + 12u))); // 060E25B0 mov.b @(12,r4),r0
    c.r[1] = c.r[5]; // 060E25B2 mov r5,r1
    c.r[3] = P157_SET07_31_TARGET_060D92B8; // 060E25B4 mov.l 0x060E2628,r3
    c.r[6] = c.r[0]; // 060E25B6 mov r0,r6
    c.r[6] &= 0xFFu; // 060E25B8 extu.b r6,r6
    const uint32_t target1 = c.r[3]; // 060E25BA jsr @r3 ; mov r6,r0
    c.pr = P157_SET07_31_RET_060E25BE;
    c.r[0] = c.r[6];
    poll();
    call(c, c.pr, target1);
    c.r[2] = 13u; // 060E25BE mov #13,r2
    c.r[3] = c.r[6]; // 060E25C0 mov r6,r3
    c.r[1] = c.r[5]; // 060E25C2 mov r5,r1
    c.r[2] += c.r[4]; // 060E25C4 add r4,r2
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[2]))); // 060E25C6 mov.b @r2,r2
    c.r[2] &= 0xFFu; // 060E25C8 extu.b r2,r2
    c.r[3] += c.r[2]; // 060E25CA add r2,r3
    c.macl = c.r[0] * c.r[3]; // 060E25CC mul.l r3,r0
    c.r[2] = P157_SET07_31_TARGET_060D9674; // 060E25CE mov.l 0x060E262C,r2
    c.r[0] = c.macl; // 060E25D0 sts macl,r0
    c.r[3] = c.r[0]; // 060E25D2 mov r0,r3
    const uint32_t target2 = c.r[2]; // 060E25D4 jsr @r2 ; mov r6,r0
    c.pr = P157_SET07_31_RET_060E25D8;
    c.r[0] = c.r[6];
    poll();
    call(c, c.pr, target2);
    c.r[0] += c.r[3]; // 060E25D8 add r3,r0
    c.macl = m.ld32(c.r[15]); // 060E25DA lds.l @r15+,macl
    c.r[15] += 4u;
    c.pr = m.ld32(c.r[15]); // 060E25DC lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E25DE rts ; nop
}

} // namespace thor::game::set07
