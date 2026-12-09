#pragma once
/** @file p157_set07_ops_23.hpp Guest operations for SET07 packet-23 entries. */
#include <cstdint>
#include "thor/game/p157_set07_23.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E4B1C: fold signed R4 into [0, 0x005A0000], call 0x060E4BA6, negate R0 if R4 was <0.
template<class C, class M, class Call, class Poll>
inline void op_060E4B1C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E4B1C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060E4B1E sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060E4B20 cmp/pz r4
    const uint32_t was_nonneg = c.t; // 060E4B22 bt/s 0x060E4B2A ; mov #0,r14
    c.r[14] = 0u;
    if (was_nonneg == 0u) {
        c.r[14] = 1u; // 060E4B26 mov #1,r14
        c.r[4] = 0u - c.r[4]; // 060E4B28 neg r4,r4
    }
    c.r[2] = 0x00B40000u; // 060E4B2A mov.l 0x060E4B50,r2
    c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E4B2C cmp/ge r2,r4
    if (c.t != 0u) { // 060E4B2E bf 0x060E4B34
        c.r[4] = 0u; // 060E4B30 bra 0x060E4B3E ; mov #0,r4
    } else {
        c.r[3] = 0x005A0000u; // 060E4B34 mov.l 0x060E4B54,r3
        c.t = (static_cast<int32_t>(c.r[4]) > static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060E4B36 cmp/gt r3,r4
        if (c.t != 0u) { // 060E4B38 bf 0x060E4B3E
            c.r[2] -= c.r[4]; // 060E4B3A sub r4,r2
            c.r[4] = c.r[2]; // 060E4B3C mov r2,r4
        }
    }
    c.r[3] = P157_SET07_23_TARGET_060E4BA6; // 060E4B3E mov.l 0x060E4B58,r3
    const uint32_t target = c.r[3]; // 060E4B40 jsr @r3 ; nop
    c.pr = P157_SET07_23_RET_060E4B44;
    poll();
    call(c, c.pr, target);
    c.t = ((c.r[14] & c.r[14]) == 0u) ? 1u : 0u; // 060E4B44 tst r14,r14
    if (c.t == 0u) { // 060E4B46 bt 0x060E4B4A
        c.r[0] = 0u - c.r[0]; // 060E4B48 neg r0,r0
    }
    c.pr = m.ld32(c.r[15]); // 060E4B4A lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E4B4C rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E5818: init stack slot at R15+4 via 0x060E0D8C, set bytes 0x30 and R4&0xFF, call 0x060E0DA2(0x40).
template<class C, class M, class Call, class Poll>
inline void op_060E5818(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5818 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E581A add #-12,r15
    m.st32(c.r[15], c.r[4]); // 060E581C mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E581E mov r15,r4
    c.r[3] = P157_SET07_23_TARGET_060E0D8C; // 060E5820 mov.l 0x060E5888,r3
    const uint32_t target1 = c.r[3]; // 060E5822 jsr @r3 ; add #4,r4
    c.pr = P157_SET07_23_RET_060E5826;
    c.r[4] += 4u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5826 mov r15,r2
    c.r[3] = 0x30u; // 060E5828 mov #48,r3
    c.r[5] = c.r[15]; // 060E582A mov r15,r5
    c.r[2] += 4u; // 060E582C add #4,r2
    c.r[5] += 4u; // 060E582E add #4,r5
    m.st8(c.r[2], c.r[3]); // 060E5830 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5832 mov r15,r2
    c.r[3] = m.ld32(c.r[15]); // 060E5834 mov.l @r15,r3
    c.r[2] += 4u; // 060E5836 add #4,r2
    c.r[0] = c.r[3] & 0xFFu; // 060E5838 extu.b r3,r0
    m.st8(c.r[2] + 4u, c.r[0]); // 060E583A mov.b r0,@(4,r2)
    c.r[3] = P157_SET07_23_TARGET_060E0DA2; // 060E583C mov.l 0x060E588C,r3
    const uint32_t target2 = c.r[3]; // 060E583E jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_23_RET_060E5842;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 12u; // 060E5842 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E5844 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5846 rts ; nop
}

/// @brief Entry 0x060E59D0: init stack slot at R15+4 via 0x060E0D8C, set bytes 0x12 and R4&0xFF, call 0x060E0DA2(0).
template<class C, class M, class Call, class Poll>
inline void op_060E59D0(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E59D0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E59D2 add #-12,r15
    m.st32(c.r[15], c.r[4]); // 060E59D4 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E59D6 mov r15,r4
    c.r[3] = P157_SET07_23_TARGET_060E0D8C; // 060E59D8 mov.l 0x060E5A04,r3
    const uint32_t target1 = c.r[3]; // 060E59DA jsr @r3 ; add #4,r4
    c.pr = P157_SET07_23_RET_060E59DE;
    c.r[4] += 4u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E59DE mov r15,r2
    c.r[3] = 0x12u; // 060E59E0 mov #18,r3
    c.r[5] = c.r[15]; // 060E59E2 mov r15,r5
    c.r[2] += 4u; // 060E59E4 add #4,r2
    c.r[5] += 4u; // 060E59E6 add #4,r5
    m.st8(c.r[2], c.r[3]); // 060E59E8 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E59EA mov r15,r2
    c.r[3] = m.ld32(c.r[15]); // 060E59EC mov.l @r15,r3
    c.r[2] += 4u; // 060E59EE add #4,r2
    c.r[0] = c.r[3] & 0xFFu; // 060E59F0 extu.b r3,r0
    m.st8(c.r[2] + 1u, c.r[0]); // 060E59F2 mov.b r0,@(1,r2)
    c.r[3] = P157_SET07_23_TARGET_060E0DA2; // 060E59F4 mov.l 0x060E5A08,r3
    const uint32_t target2 = c.r[3]; // 060E59F6 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_23_RET_060E59FA;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 12u; // 060E59FA add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E59FC lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E59FE rts ; nop
}

/// @brief Entry 0x060E2D18: call 0x060E3488(R15+8), select R14 or *(R5+12), call 0x060E2AF0, clear *(R5+16).
template<class C, class M, class Call, class Poll>
inline void op_060E2D18(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2D18 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[6]; // 060E2D1A mov r6,r14
    c.r[15] -= 4u; // 060E2D1C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 12u; // 060E2D1E add #-12,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E2D20 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E2D22 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E2D24 mov.l r5,@r15
    c.r[3] = P157_SET07_23_TARGET_060E3488; // 060E2D26 mov.l 0x060E2D50,r3
    const uint32_t target1 = c.r[3]; // 060E2D28 jsr @r3 ; add #8,r4
    c.pr = P157_SET07_23_RET_060E2D2C;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target1);
    c.r[0] = c.r[14]; // 060E2D2C mov r14,r0
    c.t = (c.r[0] == 0xFFFFFFFFu) ? 1u : 0u; // 060E2D2E cmp/eq #-1,r0
    if (c.t != 0u) { // 060E2D30 bf 0x060E2D36
        c.r[14] = m.ld32(c.r[15]); // 060E2D32 mov.l @r15,r14
        c.r[14] = m.ld32(c.r[14] + 12u); // 060E2D34 mov.l @(12,r14),r14
    }
    c.r[6] = 1u; // 060E2D36 mov #1,r6
    c.r[5] = c.r[14]; // 060E2D38 mov r14,r5
    c.pr = P157_SET07_23_RET_060E2D3E; // 060E2D3A bsr 0x060E2AF0 ; mov.l @(4,r15),r4
    c.r[4] = m.ld32(c.r[15] + 4u);
    poll();
    call(c, c.pr, P157_SET07_23_TARGET_060E2AF0);
    c.r[3] = 0u; // 060E2D3E mov #0,r3
    c.r[2] = m.ld32(c.r[15]); // 060E2D40 mov.l @r15,r2
    m.st32(c.r[2] + 16u, c.r[3]); // 060E2D42 mov.l r3,@(16,r2)
    c.r[15] += 12u; // 060E2D44 add #12,r15
    c.pr = m.ld32(c.r[15]); // 060E2D46 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E2D48 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
