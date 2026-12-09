#pragma once
/** @file p157_set07_ops_18.hpp Guest operations for SET07 packet-18 entries. */
#include <cstdint>
#include "thor/game/p157_set07_18.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E1BF4: call 0x060E48B4 with R4=R15, R5=0; return R0=(*(R15)==1) and T.
template<class C, class M, class Call, class Poll>
inline void op_060E1BF4(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E1BF4 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[5] = 0u; // 060E1BF6 mov #0,r5
    c.r[15] -= 4u; // 060E1BF8 add #-4,r15
    c.r[3] = P157_SET07_18_TARGET_060E48B4; // 060E1BFA mov.l 0x060E1C30,r3
    const uint32_t target = c.r[3]; // 060E1BFC jsr @r3 ; mov r15,r4
    c.pr = P157_SET07_18_RET_060E1C00;
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, target);
    c.r[0] = m.ld32(c.r[15]); // 060E1C00 mov.l @r15,r0
    c.t = (c.r[0] == 1u); // 060E1C02 cmp/eq #1,r0
    if (c.t) { // 060E1C04 bf 0x060E1C0E
        c.r[15] += 4u; // 060E1C06 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E1C08 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E1C0A rts ; mov #1,r0
        c.r[0] = 1u;
        c.pc = ret;
        return;
    }
    c.r[0] = 0u; // 060E1C0E mov #0,r0
    c.r[15] += 4u; // 060E1C10 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E1C12 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E1C14 rts ; nop
}

/// @brief Entry 0x060E2DA2: save R4 on stack, call 0x060E3196; if R0>=0 store at *(R4+28) and return 1, else 0.
template<class C, class M, class Call, class Poll>
inline void op_060E2DA2(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E2DA2 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E2DA4 add #-4,r15
    c.r[3] = P157_SET07_18_TARGET_060E3196; // 060E2DA6 mov.l 0x060E2DC8,r3
    const uint32_t target = c.r[3]; // 060E2DA8 jsr @r3 ; mov.l r4,@r15
    c.pr = P157_SET07_18_RET_060E2DAC;
    m.st32(c.r[15], c.r[4]);
    poll();
    call(c, c.pr, target);
    c.r[4] = c.r[0]; // 060E2DAC mov r0,r4
    c.t = (static_cast<int32_t>(c.r[4]) >= 0); // 060E2DAE cmp/pz r4
    if (!c.t) { // 060E2DB0 bt 0x060E2DCC
        c.r[15] += 4u; // 060E2DB2 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060E2DB4 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060E2DB6 rts ; mov #0,r0
        c.r[0] = 0u;
        c.pc = ret;
        return;
    }
    c.r[3] = m.ld32(c.r[15]); // 060E2DCC mov.l @r15,r3
    m.st32(c.r[3] + 28u, c.r[4]); // 060E2DCE mov.l r4,@(28,r3)
    c.r[0] = 1u; // 060E2DD0 mov #1,r0
    c.r[15] += 4u; // 060E2DD2 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E2DD4 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E2DD6 rts ; nop
}

/// @brief Entry 0x060E4538: save low 16 bits of R4 on stack, call 0x060DDE5A; return ((R0 & R4) & 0xFFFF) != 0.
template<class C, class M, class Call, class Poll>
inline void op_060E4538(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E4538 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E453A add #-4,r15
    c.r[3] = P157_SET07_18_TARGET_060DDE5A; // 060E453C mov.l 0x060E4564,r3
    const uint32_t target = c.r[3]; // 060E453E jsr @r3 ; mov.w r4,@r15
    c.pr = P157_SET07_18_RET_060E4542;
    m.st16(c.r[15], static_cast<uint16_t>(c.r[4]));
    poll();
    call(c, c.pr, target);
    c.r[4] = c.r[0]; // 060E4542 mov r0,r4
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[15]))); // 060E4544 mov.w @r15,r0
    c.r[3] = c.r[4] & 0xFFFFu; // 060E4546 extu.w r4,r3
    c.r[0] &= 0xFFFFu; // 060E4548 extu.w r0,r0
    c.r[0] &= c.r[3]; // 060E454A and r3,r0
    c.t = (c.r[0] == 0u); // 060E454C tst r0,r0
    c.r[0] = c.t ? 0u : 1u; // 060E454E-060E4554 bt/bra/mov #0|#1,r0
    c.r[15] += 4u; // 060E4556 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E4558 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E455A rts ; nop
}

/// @brief Entry 0x060E3170: call 0x060DDC74 twice with stack slot R5=R15; return *(R15) & 0x00FFFFFF.
template<class C, class M, class Call, class Poll>
inline void op_060E3170(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E3170 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060E3172 add #-4,r15
    c.r[5] = c.r[15]; // 060E3174 mov r15,r5
    c.r[3] = P157_SET07_18_TARGET_060DDC74; // 060E3176 mov.l 0x060E31C8,r3
    const uint32_t target1 = c.r[3]; // 060E3178 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_18_RET_060E317C;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target1);
    c.r[5] = c.r[15]; // 060E317C mov r15,r5
    c.r[4] = c.r[15]; // 060E317E mov r15,r4
    c.r[3] = P157_SET07_18_TARGET_060DDC74; // 060E3180 mov.l 0x060E31C8,r3
    c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[4]))); // 060E3182 mov.b @r4,r4
    const uint32_t target2 = c.r[3]; // 060E3184 jsr @r3 ; extu.b r4,r4
    c.pr = P157_SET07_18_RET_060E3188;
    c.r[4] &= 0xFFu;
    poll();
    call(c, c.pr, target2);
    c.r[0] = c.r[15]; // 060E3188 mov r15,r0
    c.r[3] = 0x00FFFFFFu; // 060E318A mov.l 0x060E31CC,r3
    c.r[0] = m.ld32(c.r[0]); // 060E318C mov.l @r0,r0
    c.r[15] += 4u; // 060E318E add #4,r15
    c.pr = m.ld32(c.r[15]); // 060E3190 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E3192 rts ; and r3,r0
    c.r[0] &= c.r[3];
    c.pc = ret;
}

/// @brief Entry 0x060E57E0: init 8-byte stack slot via 0x060E0D8C, tag byte 0x75, call 0x060DDE9A & 0x060E0DA2.
template<class C, class M, class Call, class Poll>
inline void op_060E57E0(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E57E0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060E57E2 add #-8,r15
    c.r[3] = P157_SET07_18_TARGET_060E0D8C; // 060E57E4 mov.l 0x060E580C,r3
    const uint32_t target1 = c.r[3]; // 060E57E6 jsr @r3 ; mov r15,r4
    c.pr = P157_SET07_18_RET_060E57EA;
    c.r[4] = c.r[15];
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E57EA mov r15,r2
    c.r[3] = 0x75u; // 060E57EC mov #117,r3
    m.st8(c.r[2], static_cast<uint8_t>(c.r[3])); // 060E57EE mov.b r3,@r2
    c.r[4] = 0x200u; // 060E57F0 mov.w 0x060E5808,r4
    c.r[3] = P157_SET07_18_TARGET_060DDE9A; // 060E57F2 mov.l 0x060E5810,r3
    const uint32_t target2 = c.r[3]; // 060E57F4 jsr @r3 ; nop
    c.pr = P157_SET07_18_RET_060E57F8;
    poll();
    call(c, c.pr, target2);
    c.r[4] = 0x200u; // 060E57F8 mov.w 0x060E5808,r4
    c.r[3] = P157_SET07_18_TARGET_060E0DA2; // 060E57FA mov.l 0x060E5814,r3
    const uint32_t target3 = c.r[3]; // 060E57FC jsr @r3 ; mov r15,r5
    c.pr = P157_SET07_18_RET_060E5800;
    c.r[5] = c.r[15];
    poll();
    call(c, c.pr, target3);
    c.r[15] += 8u; // 060E5800 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060E5802 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5804 rts ; nop
}

} // namespace thor::game::set07
