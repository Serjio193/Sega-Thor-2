#pragma once
/**
 * @file p157_set07_ops_25.hpp
 * @brief Guest operations for SET07 packet-25 entries (Master SH-2 AOT-verified).
 * Scope: straight-line/branched guest register, stack, and WRAM-H bus operations; no MMIO/SR/MAC/DIVU.
 */
#include <cstdint>
#include "thor/game/p157_set07_25.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E2D66: call 0x060E32FE(*(R4+12), *(R4+28)) and 0x060E3B52; return 1 iff both return 0.
template<class C, class M, class Call, class Poll>
inline void op_060E2D66(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[5] = c.r[4]; // 060E2D66 mov r4,r5
    c.r[15] -= 4u; // 060E2D68 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E2D6A add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060E2D6C mov.l r4,@r15
    c.r[5] = m.ld32(c.r[5] + 28u); // 060E2D6E mov.l @(28,r5),r5
    c.r[3] = P157_SET07_25_TARGET_060E32FE; // 060E2D70 mov.l 0x060E2DC0,r3
    const uint32_t target1 = c.r[3]; // 060E2D72 jsr @r3 ; mov.l @(12,r4),r4
    c.pr = P157_SET07_25_RET_060E2D76;
    c.r[4] = m.ld32(c.r[4] + 12u);
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060E2D76 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E2D78 tst r4,r4
    if (c.t == 0u) { // 060E2D7A bt 0x060E2D84
        c.r[15] += 4u; // 060E2D7C add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E2D7E lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E2D80 rts ; mov #0,r0
        c.r[0] = 0u;
        c.pc = ret;
        return;
    }
    c.r[3] = P157_SET07_25_TARGET_060E3B52; // 060E2D84 mov.l 0x060E2DC4,r3
    const uint32_t target2 = c.r[3]; // 060E2D86 jsr @r3 ; nop
    c.pr = P157_SET07_25_RET_060E2D8A;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E2D8A mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E2D8C tst r4,r4
    if (c.t == 0u) { // 060E2D8E bt 0x060E2D98
        c.r[15] += 4u; // 060E2D90 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E2D92 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E2D94 rts ; mov #0,r0
        c.r[0] = 0u;
        c.pc = ret;
        return;
    }
    c.r[0] = 1u; // 060E2D98 mov #1,r0
    c.r[15] += 4u; // 060E2D9A add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E2D9C lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E2D9E rts ; nop
}

/// @brief Entry 0x060DDA9C: build 24-byte stack frame, call 0x060E0D8C, 0x060E0DB4, 0x060E0E68; return R0 from 0x060E0DB4.
template<class C, class M, class Call, class Poll>
inline void op_060DDA9C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDA9C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060DDA9E add #-24,r15
    m.st32(c.r[15], c.r[4]); // 060DDAA0 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060DDAA2 mov r15,r4
    c.r[3] = P157_SET07_25_TARGET_060E0D8C; // 060DDAA4 mov.l 0x060DDB04,r3
    const uint32_t target1 = c.r[3]; // 060DDAA6 jsr @r3 ; add #16,r4
    c.pr = P157_SET07_25_RET_060DDAAA;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060DDAAA mov r15,r2
    c.r[3] = 0u; // 060DDAAC mov #0,r3
    c.r[7] = 1u; // 060DDAAE mov #1,r7
    c.r[6] = c.r[15]; // 060DDAB0 mov r15,r6
    c.r[5] = c.r[15]; // 060DDAB2 mov r15,r5
    c.r[2] += 16u; // 060DDAB4 add #16,r2
    c.r[4] = c.r[3]; // 060DDAB6 mov r3,r4
    c.r[6] += 8u; // 060DDAB8 add #8,r6
    m.st8(c.r[2], c.r[3]); // 060DDABA mov.b r3,@r2
    c.r[3] = P157_SET07_25_TARGET_060E0DB4; // 060DDABC mov.l 0x060DDB08,r3
    const uint32_t target2 = c.r[3]; // 060DDABE jsr @r3 ; add #16,r5
    c.pr = P157_SET07_25_RET_060DDAC2;
    c.r[5] += 16u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[15]; // 060DDAC2 mov r15,r4
    m.st32(c.r[15] + 4u, c.r[0]); // 060DDAC4 mov.l r0,@(4,r15)
    c.r[5] = m.ld32(c.r[15]); // 060DDAC6 mov.l @r15,r5
    c.r[3] = P157_SET07_25_TARGET_060E0E68; // 060DDAC8 mov.l 0x060DDB0C,r3
    const uint32_t target3 = c.r[3]; // 060DDACA jsr @r3 ; add #8,r4
    c.pr = P157_SET07_25_RET_060DDACE;
    c.r[4] += 8u;
    poll();
    call(c, c.pr, target3);
    c.r[0] = m.ld32(c.r[15] + 4u); // 060DDACE mov.l @(4,r15),r0
    c.r[15] += 24u; // 060DDAD0 add #24,r15
    c.pr = m.ld32(c.r[15]); // 060DDAD2 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DDAD4 rts ; nop
}

/// @brief Entry 0x060DE4B2: if R4==0 call 0x060DEF96(-11); else call 0x060DE474, 0x060DE544, 0x060DEF96(0) and return (r2 >= r3).
template<class C, class M, class Call, class Poll>
inline void op_060DE4B2(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE4B2 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE4B4 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[14] = c.r[4]; // 060DE4B6 mov r4,r14
    c.r[15] -= 8u; // 060DE4B8 add #-8,r15
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DE4BA tst r14,r14
    if (c.t != 0u) { // 060DE4BC bf 0x060DE4CA
        c.pr = P157_SET07_25_RET_060DE4C2; // 060DE4BE bsr 0x060DEF96 ; mov #-11,r4
        c.r[4] = 0xFFFFFFF5u;
        poll();
        call(c, c.pr, P157_SET07_25_TARGET_060DEF96);
        c.r[15] += 8u; // 060DE4C2 add #8,r15
        c.pr = m.ld32(c.r[15]); // 060DE4C4 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DE4C6 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.pr = P157_SET07_25_RET_060DE4CE; // 060DE4CA bsr 0x060DE474 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_25_TARGET_060DE474);
    c.r[7] = 0u; // 060DE4CE mov #0,r7
    c.r[6] = c.r[15]; // 060DE4D0 mov r15,r6
    m.st32(c.r[15] + 4u, c.r[0]); // 060DE4D2 mov.l r0,@(4,r15)
    c.r[5] = c.r[7]; // 060DE4D4 mov r7,r5
    c.pr = P157_SET07_25_RET_060DE4DA; // 060DE4D6 bsr 0x060DE544 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_25_TARGET_060DE544);
    c.pr = P157_SET07_25_RET_060DE4DE; // 060DE4DA bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_25_TARGET_060DEF96);
    c.r[2] = m.ld32(c.r[15] + 4u); // 060DE4DE mov.l @(4,r15),r2
    c.r[3] = m.ld32(c.r[15]); // 060DE4E0 mov.l @r15,r3
    c.t = (static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[3])) ? 1u : 0u; // 060DE4E2 cmp/ge r3,r2
    c.r[0] = (c.t != 0u) ? 1u : 0u; // 060DE4E4-060DE4F0 bf/bra/mov #1|#0,r0
    c.r[15] += 8u; // 060DE4F2 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DE4F4 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DE4F6 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

/// @brief Entry 0x060E36BE: validate R4 in [0,24) and active byte at *(0x060E763C)+R4; call 0x060E526C and 0x060E45E2.
template<class C, class M, class Call, class Poll>
inline void op_060E36BE(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E36BE sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.t = (static_cast<int32_t>(c.r[4]) >= 0) ? 1u : 0u; // 060E36C0 cmp/pz r4
    bool in_range = (c.t != 0u);
    if (in_range) { // 060E36C2 bf 0x060E36CA
        c.r[2] = 0x18u; // 060E36C4 mov #24,r2
        c.t = (static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[2])) ? 1u : 0u; // 060E36C6 cmp/ge r2,r4
        in_range = (c.t == 0u); // 060E36C8 bf 0x060E36D0
    }
    if (!in_range) {
        c.pr = m.ld32(c.r[15]); // 060E36CA lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E36CC rts ; mov #-6,r0
        c.r[0] = 0xFFFFFFFAu;
        c.pc = ret;
        return;
    }
    c.r[0] = P157_SET07_25_ADDR_060E763C; // 060E36D0 mov.l 0x060E36F4,r0
    c.r[0] = m.ld32(c.r[0]); // 060E36D2 mov.l @r0,r0
    c.r[3] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[4]))); // 060E36D4 mov.b @(r0,r4),r3
    c.t = (c.r[3] == 0u) ? 1u : 0u; // 060E36D6 tst r3,r3
    if (c.t != 0u) { // 060E36D8 bf 0x060E36E0
        c.pr = m.ld32(c.r[15]); // 060E36DA lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E36DC rts ; mov #-7,r0
        c.r[0] = 0xFFFFFFF9u;
        c.pc = ret;
        return;
    }
    c.r[3] = P157_SET07_25_TARGET_060E526C; // 060E36E0 mov.l 0x060E36F8,r3
    const uint32_t target1 = c.r[3]; // 060E36E2 jsr @r3 ; nop
    c.pr = P157_SET07_25_RET_060E36E6;
    poll();
    call(c, c.pr, target1);
    c.r[4] = c.r[0]; // 060E36E6 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060E36E8 tst r4,r4
    if (c.t == 0u) { // 060E36EA bt 0x060E36FC
        c.pr = m.ld32(c.r[15]); // 060E36EC lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E36EE rts ; mov #-10,r0
        c.r[0] = 0xFFFFFFF6u;
        c.pc = ret;
        return;
    }
    c.pr = P157_SET07_25_RET_060E3700; // 060E36FC bsr 0x060E45E2 ; nop
    poll();
    call(c, c.pr, P157_SET07_25_TARGET_060E45E2);
    c.r[0] = 0u; // 060E3700 mov #0,r0
    c.pr = m.ld32(c.r[15]); // 060E3702 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E3704 rts ; nop
}

/// @brief Entry 0x060E58D8: init 8-byte stack slot via 0x060E0D8C, encode two items via 0x060E5916, call 0x060E0DA2.
template<class C, class M, class Call, class Poll>
inline void op_060E58D8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E58D8 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060E58DA mov r4,r14
    c.r[15] -= 4u; // 060E58DC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E58DE add #-8,r15
    c.r[3] = P157_SET07_25_TARGET_060E0D8C; // 060E58E0 mov.l 0x060E5968,r3
    const uint32_t target1 = c.r[3]; // 060E58E2 jsr @r3 ; mov r15,r4
    c.pr = P157_SET07_25_RET_060E58E6;
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E58E6 mov r15,r2
    c.r[3] = 0x10u; // 060E58E8 mov #16,r3
    c.r[5] = c.r[15]; // 060E58EA mov r15,r5
    m.st8(c.r[2], c.r[3]); // 060E58EC mov.b r3,@r2
    c.r[5] += 1u; // 060E58EE add #1,r5
    c.pr = P157_SET07_25_RET_060E58F4; // 060E58F0 bsr 0x060E5916 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_25_TARGET_060E5916);
    c.r[2] = c.r[15]; // 060E58F4 mov r15,r2
    c.r[0] = 0x10u; // 060E58F6 mov #16,r0
    c.r[5] = c.r[15]; // 060E58F8 mov r15,r5
    c.r[4] = c.r[14]; // 060E58FA mov r14,r4
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[0] + c.r[14]))); // 060E58FC mov.b @(r0,r14),r0
    c.r[5] += 5u; // 060E58FE add #5,r5
    m.st8(c.r[2] + 4u, c.r[0]); // 060E5900 mov.b r0,@(4,r2)
    c.pr = P157_SET07_25_RET_060E5906; // 060E5902 bsr 0x060E5916 ; add #8,r4
    c.r[4] += 8u;
    poll();
    call(c, c.pr, P157_SET07_25_TARGET_060E5916);
    c.r[5] = c.r[15]; // 060E5906 mov r15,r5
    c.r[3] = P157_SET07_25_TARGET_060E0DA2; // 060E5908 mov.l 0x060E596C,r3
    const uint32_t target4 = c.r[3]; // 060E590A jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_25_RET_060E590E;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target4);
    c.r[15] += 8u; // 060E590E add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E5910 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5912 rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
