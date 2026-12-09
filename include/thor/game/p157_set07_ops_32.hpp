#pragma once
/**
 * @file p157_set07_ops_32.hpp
 * @brief Guest operations for SET07 packet-32 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call/tail-call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_32.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060E514C: prepare command 0x51 packet in 24-byte stack frame,
/// call 0x060E0D8C and 0x060E0D9E, write zero-extended 16-bit reply to *R5, return R0 from 0x060E0D9E.
template<class C, class M, class Call, class Poll>
inline void op_060E514C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E514C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060E514E add #-24,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E5150 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E5152 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E5154 mov.l r5,@r15
    c.r[3] = P157_SET07_32_TARGET_060E0D8C; // 060E5156 mov.l 0x060E5194,r3
    const uint32_t target1 = c.r[3]; // 060E5158 jsr @r3 ; add #16,r4
    c.pr = P157_SET07_32_RET_060E515C;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E515C mov r15,r2
    c.r[3] = 0x51u; // 060E515E mov #81,r3
    c.r[6] = c.r[15]; // 060E5160 mov r15,r6
    c.r[5] = c.r[15]; // 060E5162 mov r15,r5
    c.r[2] += 16u; // 060E5164 add #16,r2
    c.r[6] += 8u; // 060E5166 add #8,r6
    c.r[5] += 16u; // 060E5168 add #16,r5
    m.st8(c.r[2], c.r[3]); // 060E516A mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E516C mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E516E mov.l @(4,r15),r3
    c.r[2] += 16u; // 060E5170 add #16,r2
    c.r[0] = c.r[3] & 0xFFu; // 060E5172 extu.b r3,r0
    m.st8(c.r[2] + 4u, c.r[0]); // 060E5174 mov.b r0,@(4,r2)
    c.r[3] = P157_SET07_32_TARGET_060E0D9E; // 060E5176 mov.l 0x060E5198,r3
    const uint32_t target2 = c.r[3]; // 060E5178 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_32_RET_060E517C;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E517C mov r0,r4
    c.r[3] = c.r[15]; // 060E517E mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5180 mov.l @r15,r2
    c.r[3] += 8u; // 060E5182 add #8,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[3] + 6u)))); // 060E5184 mov.w @(6,r3),r0
    c.r[1] = c.r[0]; // 060E5186 mov r0,r1
    c.r[1] = c.r[1] & 0xFFFFu; // 060E5188 extu.w r1,r1
    m.st32(c.r[2], c.r[1]); // 060E518A mov.l r1,@r2
    c.r[15] += 24u; // 060E518C add #24,r15
    c.pr = m.ld32(c.r[15]); // 060E518E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5190 rts ; mov r4,r0
    c.r[0] = c.r[4];
    c.pc = ret;
}

/// @brief Entry 0x060E5BFC: prepare command 0x45 packet in 24-byte stack frame,
/// call 0x060E0D8C and 0x060E0D9E, write zero-extended 8-bit reply to *R5, return R0 from 0x060E0D9E.
template<class C, class M, class Call, class Poll>
inline void op_060E5BFC(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5BFC sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060E5BFE add #-24,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060E5C00 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060E5C02 mov r15,r4
    m.st32(c.r[15], c.r[5]); // 060E5C04 mov.l r5,@r15
    c.r[3] = P157_SET07_32_TARGET_060E0D8C; // 060E5C06 mov.l 0x060E5C44,r3
    const uint32_t target1 = c.r[3]; // 060E5C08 jsr @r3 ; add #16,r4
    c.pr = P157_SET07_32_RET_060E5C0C;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5C0C mov r15,r2
    c.r[3] = 0x45u; // 060E5C0E mov #69,r3
    c.r[6] = c.r[15]; // 060E5C10 mov r15,r6
    c.r[5] = c.r[15]; // 060E5C12 mov r15,r5
    c.r[2] += 16u; // 060E5C14 add #16,r2
    c.r[6] += 8u; // 060E5C16 add #8,r6
    c.r[5] += 16u; // 060E5C18 add #16,r5
    m.st8(c.r[2], c.r[3]); // 060E5C1A mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5C1C mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 4u); // 060E5C1E mov.l @(4,r15),r3
    c.r[2] += 16u; // 060E5C20 add #16,r2
    c.r[0] = c.r[3] & 0xFFu; // 060E5C22 extu.b r3,r0
    m.st8(c.r[2] + 4u, c.r[0]); // 060E5C24 mov.b r0,@(4,r2)
    c.r[3] = P157_SET07_32_TARGET_060E0D9E; // 060E5C26 mov.l 0x060E5C48,r3
    const uint32_t target2 = c.r[3]; // 060E5C28 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_32_RET_060E5C2C;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060E5C2C mov r0,r4
    c.r[3] = c.r[15]; // 060E5C2E mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5C30 mov.l @r15,r2
    c.r[3] += 8u; // 060E5C32 add #8,r3
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(m.ld8(c.r[3] + 1u)))); // 060E5C34 mov.b @(1,r3),r0
    c.r[1] = c.r[0]; // 060E5C36 mov r0,r1
    c.r[1] = c.r[1] & 0xFFu; // 060E5C38 extu.b r1,r1
    m.st32(c.r[2], c.r[1]); // 060E5C3A mov.l r1,@r2
    c.r[15] += 24u; // 060E5C3C add #24,r15
    c.pr = m.ld32(c.r[15]); // 060E5C3E lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060E5C40 rts ; mov r4,r0
    c.r[0] = c.r[4];
    c.pc = ret;
}

/// @brief Entry 0x060DDC1C: send command 0x02 via 0x060E0D8C/0x060E0D9E;
/// if R0!=0 return R0, else mask 24-bit reply, call 0x060DDEC4(masked, saved_R4), and return.
template<class C, class M, class Call, class Poll>
inline void op_060DDC1C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDC1C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060DDC1E add #-24,r15
    m.st32(c.r[15] + 4u, c.r[4]); // 060DDC20 mov.l r4,@(4,r15)
    c.r[4] = c.r[15]; // 060DDC22 mov r15,r4
    c.r[3] = P157_SET07_32_TARGET_060E0D8C; // 060DDC24 mov.l 0x060DDC50,r3
    const uint32_t target1 = c.r[3]; // 060DDC26 jsr @r3 ; add #16,r4
    c.pr = P157_SET07_32_RET_060DDC2A;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060DDC2A mov r15,r2
    c.r[3] = 2u; // 060DDC2C mov #2,r3
    c.r[6] = c.r[15]; // 060DDC2E mov r15,r6
    c.r[5] = c.r[15]; // 060DDC30 mov r15,r5
    c.r[2] += 16u; // 060DDC32 add #16,r2
    c.r[6] += 8u; // 060DDC34 add #8,r6
    c.r[5] += 16u; // 060DDC36 add #16,r5
    m.st8(c.r[2], c.r[3]); // 060DDC38 mov.b r3,@r2
    c.r[3] = P157_SET07_32_TARGET_060E0D9E; // 060DDC3A mov.l 0x060DDC54,r3
    const uint32_t target2 = c.r[3]; // 060DDC3C jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_32_RET_060DDC40;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    c.r[4] = c.r[0]; // 060DDC40 mov r0,r4
    c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DDC42 tst r4,r4
    if (c.t == 0u) { // 060DDC44 bt 0x060DDC58
        c.r[15] += 24u; // 060DDC46 add #24,r15
        c.pr = m.ld32(c.r[15]); // 060DDC48 lds.l @r15+,pr
        c.r[15] += 4u;
        const uint32_t ret = c.pr; // 060DDC4A rts ; mov r4,r0
        c.r[0] = c.r[4];
        c.pc = ret;
        return;
    }
    c.r[3] = c.r[15]; // 060DDC58 mov r15,r3
    c.r[3] += 8u; // 060DDC5A add #8,r3
    c.r[2] = m.ld32(c.r[3]); // 060DDC5C mov.l @r3,r2
    c.r[3] = P157_SET07_32_MASK_24BIT; // 060DDC5E mov.l 0x060DDCB8,r3
    c.r[2] &= c.r[3]; // 060DDC60 and r3,r2
    m.st32(c.r[15], c.r[2]); // 060DDC62 mov.l r2,@r15
    c.r[5] = m.ld32(c.r[15] + 4u); // 060DDC64 mov.l @(4,r15),r5
    c.r[3] = P157_SET07_32_TARGET_060DDEC4; // 060DDC66 mov.l 0x060DDCBC,r3
    const uint32_t target3 = c.r[3]; // 060DDC68 jsr @r3 ; mov r2,r4
    c.pr = P157_SET07_32_RET_060DDC6C;
    c.r[4] = c.r[2];
    poll();
    call(c, c.pr, target3);
    c.r[15] += 24u; // 060DDC6C add #24,r15
    c.pr = m.ld32(c.r[15]); // 060DDC6E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DDC70 rts ; nop
}

/// @brief Entry 0x060DDDF4: send command 0x06 via 0x060E0D8C/0x060E0D9E,
/// copy/mask 24-bit reply into *R4, call 0x060DDE74(0xFFFD), and return R0 from 0x060E0D9E.
template<class C, class M, class Call, class Poll>
inline void op_060DDDF4(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DDDF4 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // 060DDDF6 add #-24,r15
    m.st32(c.r[15], c.r[4]); // 060DDDF8 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060DDDFA mov r15,r4
    c.r[3] = P157_SET07_32_TARGET_060E0D8C; // 060DDDFC mov.l 0x060DDE40,r3
    const uint32_t target1 = c.r[3]; // 060DDDFE jsr @r3 ; add #16,r4
    c.pr = P157_SET07_32_RET_060DDE02;
    c.r[4] += 16u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060DDE02 mov r15,r2
    c.r[3] = 6u; // 060DDE04 mov #6,r3
    c.r[6] = c.r[15]; // 060DDE06 mov r15,r6
    c.r[5] = c.r[15]; // 060DDE08 mov r15,r5
    c.r[2] += 16u; // 060DDE0A add #16,r2
    c.r[6] += 8u; // 060DDE0C add #8,r6
    c.r[5] += 16u; // 060DDE0E add #16,r5
    m.st8(c.r[2], c.r[3]); // 060DDE10 mov.b r3,@r2
    c.r[3] = P157_SET07_32_TARGET_060E0D9E; // 060DDE12 mov.l 0x060DDE44,r3
    const uint32_t target2 = c.r[3]; // 060DDE14 jsr @r3 ; mov #0,r4
    c.pr = P157_SET07_32_RET_060DDE18;
    c.r[4] = 0u;
    poll();
    call(c, c.pr, target2);
    m.st32(c.r[15] + 4u, c.r[0]); // 060DDE18 mov.l r0,@(4,r15)
    c.r[2] = c.r[15]; // 060DDE1A mov r15,r2
    c.r[3] = m.ld32(c.r[15]); // 060DDE1C mov.l @r15,r3
    c.r[2] += 8u; // 060DDE1E add #8,r2
    c.r[1] = m.ld32(c.r[2]); // 060DDE20 mov.l @r2,r1
    m.st32(c.r[3], c.r[1]); // 060DDE22 mov.l r1,@r3
    c.r[3] = m.ld32(c.r[15]); // 060DDE24 mov.l @r15,r3
    c.r[2] = P157_SET07_32_MASK_24BIT; // 060DDE26 mov.l 0x060DDE48,r2
    c.r[1] = m.ld32(c.r[3]); // 060DDE28 mov.l @r3,r1
    c.r[1] &= c.r[2]; // 060DDE2A and r2,r1
    m.st32(c.r[3], c.r[1]); // 060DDE2C mov.l r1,@r3
    c.r[4] = 0xFFFDu; // 060DDE2E mov.l 0x060DDE4C,r4
    c.r[3] = P157_SET07_32_TARGET_060DDE74; // 060DDE30 mov.l 0x060DDE50,r3
    const uint32_t target3 = c.r[3]; // 060DDE32 jsr @r3 ; nop
    c.pr = P157_SET07_32_RET_060DDE36;
    poll();
    call(c, c.pr, target3);
    c.r[0] = m.ld32(c.r[15] + 4u); // 060DDE36 mov.l @(4,r15),r0
    c.r[15] += 24u; // 060DDE38 add #24,r15
    c.pr = m.ld32(c.r[15]); // 060DDE3A lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060DDE3C rts ; nop
}

/// @brief Entry 0x060DE270: check stream block at *(0x060E75B8)+0x98;
/// tail-call 0x060DEF96(-8) if invalid, call 0x060E0EFC, tail-call 0x060DEF96(-9) if <0, else call 0x060DEF96(0).
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DE270(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE270 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DE272 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 4u; // 060DE274 add #-4,r15
    m.st32(c.r[15], c.r[4]); // 060DE276 mov.l r4,@r15
    c.r[14] = P157_SET07_32_ADDR_CTX_060E75B8; // 060DE278 mov.l 0x060DE2E8,r14
    c.r[3] = P157_SET07_32_STREAM_OFFSET; // 060DE27A mov.w 0x060DE2E6,r3
    c.r[14] = m.ld32(c.r[14]); // 060DE27C mov.l @r14,r14
    c.r[14] += c.r[3]; // 060DE27E add r3,r14
    bool ready = false;
    c.r[0] = m.ld32(c.r[14] + 8u); // 060DE280 mov.l @(8,r14),r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DE282 tst r0,r0
    if (c.t == 0u) { // 060DE284 bt 0x060DE28C
        c.r[0] = m.ld32(c.r[14]); // 060DE286 mov.l @r14,r0
        c.t = (c.r[0] == 1u) ? 1u : 0u; // 060DE288 cmp/eq #1,r0
        ready = (c.t != 0u); // 060DE28A bt 0x060DE296
    }
    if (!ready) {
        c.r[4] = 0xFFFFFFF8u; // 060DE28C mov #-8,r4
        c.r[15] += 4u; // 060DE28E add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DE290 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DE292 bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_32_TARGET_060DEF96);
        return;
    }
    c.r[6] = m.ld32(c.r[14] + 4u); // 060DE296 mov.l @(4,r14),r6
    c.r[5] = m.ld32(c.r[15]); // 060DE298 mov.l @r15,r5
    c.r[3] = P157_SET07_32_TARGET_060E0EFC; // 060DE29A mov.l 0x060DE2EC,r3
    const uint32_t target1 = c.r[3]; // 060DE29C jsr @r3 ; mov.l @(8,r14),r4
    c.pr = P157_SET07_32_RET_060DE2A0;
    c.r[4] = m.ld32(c.r[14] + 8u);
    poll();
    call(c, c.pr, target1);
    c.r[14] = c.r[0]; // 060DE2A0 mov r0,r14
    c.t = (static_cast<int32_t>(c.r[14]) >= 0) ? 1u : 0u; // 060DE2A2 cmp/pz r14
    if (c.t == 0u) { // 060DE2A4 bt 0x060DE2B0
        c.r[4] = 0xFFFFFFF7u; // 060DE2A6 mov #-9,r4
        c.r[15] += 4u; // 060DE2A8 add #4,r15
        c.pr = m.ld32(c.r[15]); // 060DE2AA lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DE2AC bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_32_TARGET_060DEF96);
        return;
    }
    c.pr = P157_SET07_32_RET_060DE2B4; // 060DE2B0 bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_32_TARGET_060DEF96);
    c.r[0] = c.r[14]; // 060DE2B4 mov r14,r0
    c.r[15] += 4u; // 060DE2B6 add #4,r15
    c.pr = m.ld32(c.r[15]); // 060DE2B8 lds.l @r15+,pr
    c.r[15] += 4u;
    const uint32_t ret = c.pr; // 060DE2BA rts ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    c.pc = ret;
}

} // namespace thor::game::set07
