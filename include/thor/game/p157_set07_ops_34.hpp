#pragma once
/**
 * @file p157_set07_ops_34.hpp
 * @brief Guest operations for SET07 packet-34 entries (Master SH-2 AOT-verified).
 * Scope: straight-line and branched guest register/memory/call/tail-call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_34.hpp"

namespace thor::game::set07 {

/// @brief Entry 0x060DECAA: if R4==0 tail-call 0x060DEF96(-11); else if *(R4+40)==0 call 0x060DE474 and 0x060E24FC,
/// store R4 at *(*0x060E75B8 + 0xA8) when 0x060E24FC returns 0, and tail-call 0x060DEF96(R4).
template<class C, class M, class Call, class TailCall, class Poll>
inline void op_060DECAA(C& c, M& m, Call&& call, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060DECAA mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DECAC mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; // 060DECAE mov r4,r14
    c.r[15] -= 4u; // 060DECB0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DECB2 tst r14,r14
    if (c.t != 0u) { // 060DECB4 bf 0x060DECC0
        c.r[4] = 0xFFFFFFF5u; // 060DECB6 mov #-11,r4
        c.pr = m.ld32(c.r[15]); // 060DECB8 lds.l @r15+,pr
        c.r[15] += 4u;
        c.r[13] = m.ld32(c.r[15]); // 060DECBA mov.l @r15+,r13
        c.r[15] += 4u;
        c.r[14] = m.ld32(c.r[15]); // 060DECBC bra 0x060DEF96 ; mov.l @r15+,r14
        c.r[15] += 4u;
        tail_call(c, P157_SET07_34_TARGET_060DEF96);
        return;
    }
    c.r[13] = c.r[14]; // 060DECC0 mov r14,r13
    c.r[13] += 12u; // 060DECC2 add #12,r13
    c.r[4] = c.r[13]; // 060DECC4 mov r13,r4
    c.r[4] += 28u; // 060DECC6 add #28,r4
    c.r[0] = m.ld32(c.r[4]); // 060DECC8 mov.l @r4,r0
    c.t = (c.r[0] == 0u) ? 1u : 0u; // 060DECCA tst r0,r0
    if (c.t != 0u) { // 060DECCC bf 0x060DECF0
        c.pr = P157_SET07_34_RET_060DECD2; // 060DECCE bsr 0x060DE474 ; mov r14,r4
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, P157_SET07_34_TARGET_060DE474);
        c.r[5] = c.r[0]; // 060DECD2 mov r0,r5
        c.r[3] = P157_SET07_34_TARGET_060E24FC; // 060DECD4 mov.l 0x060DED14,r3
        const uint32_t target2 = c.r[3]; // 060DECD6 jsr @r3 ; mov r13,r4
        c.pr = P157_SET07_34_RET_060DECDA;
        c.r[4] = c.r[13];
        poll();
        call(c, c.pr, target2);
        c.r[4] = c.r[0]; // 060DECDA mov r0,r4
        c.t = (c.r[4] == 0u) ? 1u : 0u; // 060DECDC tst r4,r4
        if (c.t == 0u) { // 060DECDE bt 0x060DECE8
            c.pr = m.ld32(c.r[15]); // 060DECE0 lds.l @r15+,pr
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]); // 060DECE2 mov.l @r15+,r13
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]); // 060DECE4 bra 0x060DEF96 ; mov.l @r15+,r14
            c.r[15] += 4u;
            tail_call(c, P157_SET07_34_TARGET_060DEF96);
            return;
        }
        c.r[2] = P157_SET07_34_ADDR_CTX_060E75B8; // 060DECE8 mov.l 0x060DED18,r2
        c.r[2] = m.ld32(c.r[2]); // 060DECEA mov.l @r2,r2
        c.r[0] = 0xA8u; // 060DECEC mov.w 0x060DED0C,r0
        m.st32(c.r[0] + c.r[2], c.r[14]); // 060DECEE mov.l r14,@(r0,r2)
    }
    c.r[4] = 0u; // 060DECF0 mov #0,r4
    c.pr = m.ld32(c.r[15]); // 060DECF2 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DECF4 mov.l @r15+,r13
    c.r[15] += 4u;
    c.r[14] = m.ld32(c.r[15]); // 060DECF6 bra 0x060DEF96 ; mov.l @r15+,r14
    c.r[15] += 4u;
    tail_call(c, P157_SET07_34_TARGET_060DEF96);
}

/// @brief Entry 0x060E1E0C: if *(R4+56)==4 return 1; else range-check *( *(R4+16) ) & 0x0FFFFFFF
/// and tail-jump to *0x060E5F48 or table 0x060E5F24[12 * int8(*(R4+56))].
template<class C, class M, class TailCall, class Poll>
inline void op_060E1E0C(C& c, M& m, TailCall&& tail_call, Poll&& poll) {
    c.r[15] -= 4u; // 060E1E0C mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = m.ld32(c.r[4] + 56u); // 060E1E0E mov.l @(56,r4),r14
    c.r[4] = m.ld32(c.r[4] + 16u); // 060E1E10 mov.l @(16,r4),r4
    c.r[0] = c.r[14]; // 060E1E12 mov r14,r0
    c.t = (c.r[0] == 4u) ? 1u : 0u; // 060E1E14 cmp/eq #4,r0
    c.r[5] = m.ld32(c.r[4]); // 060E1E16 bf/s 0x060E1E20 ; mov.l @r4,r5
    if (c.t != 0u) {
        c.r[0] = 1u; // 060E1E1A mov #1,r0
        const uint32_t ret = c.pr; // 060E1E1C rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
    c.r[4] = 0x0FFFFFFFu; // 060E1E20 mov.l 0x060E1EBC,r4
    c.r[2] = 0x00200000u; // 060E1E22 mov.l 0x060E1EC0,r2
    c.r[4] &= c.r[5]; // 060E1E24 and r5,r4
    c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1E26 cmp/hs r2,r4
    bool in_range = false;
    if (c.t != 0u) { // 060E1E28 bf 0x060E1E30
        c.r[2] = 0x00300000u; // 060E1E2A mov.l 0x060E1EC4,r2
        c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1E2C cmp/hs r2,r4
        if (c.t == 0u) { // 060E1E2E bf 0x060E1E3C
            in_range = true;
        }
    }
    if (!in_range) {
        c.r[2] = 0x02000000u; // 060E1E30 mov.l 0x060E1EC8,r2
        c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1E32 cmp/hs r2,r4
        if (c.t != 0u) { // 060E1E34 bf 0x060E1E44
            c.r[2] = 0x05900000u; // 060E1E36 mov.l 0x060E1ECC,r2
            c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1E38 cmp/hs r2,r4
            if (c.t == 0u) { // 060E1E3A bt 0x060E1E44
                in_range = true;
            }
        }
    }
    if (in_range) {
        c.r[0] = P157_SET07_34_ADDR_RANGE_HANDLER_060E5F48; // 060E1E3C mov.l 0x060E1ED0,r0
        c.r[0] = m.ld32(c.r[0]); // 060E1E3E mov.l @r0,r0
        const uint32_t target = c.r[0]; // 060E1E40 jmp @r0 ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail_call(c, target);
        return;
    }
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[14]))); // 060E1E44 exts.b r14,r0
    c.r[3] = c.r[0]; // 060E1E46 mov r0,r3
    c.r[0] <<= 2; // 060E1E48 shll2 r0
    c.r[3] <<= 2; // 060E1E4A shll2 r3
    c.t = ((c.r[3] >> 31) != 0u) ? 1u : 0u; // 060E1E4C shll r3
    c.r[3] <<= 1;
    c.r[0] += c.r[3]; // 060E1E4E add r3,r0
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0]))); // 060E1E50 exts.b r0,r0
    c.r[2] = P157_SET07_34_ADDR_DISPATCH_TABLE_060E5F24; // 060E1E52 mov.l 0x060E1ED4,r2
    c.r[0] = m.ld32(c.r[0] + c.r[2]); // 060E1E54 mov.l @(r0,r2),r0
    const uint32_t target = c.r[0]; // 060E1E56 jmp @r0 ; mov.l @r15+,r14
    c.r[14] = m.ld32(c.r[15]);
    c.r[15] += 4u;
    poll();
    tail_call(c, target);
}

/// @brief Entry 0x060E519C: build 8-byte packet (cmd=0x52, +2=R5[15:0], +4=R4[7:0], +6=R6[15:0]) via 0x060E0DA2(0x40).
template<class C, class M, class Call, class Poll>
inline void op_060E519C(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E519C sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E519E add #-20,r15
    m.st32(c.r[15], c.r[4]); // 060E51A0 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E51A2 mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E51A4 mov.l r5,@(8,r15)
    m.st32(c.r[15] + 4u, c.r[6]); // 060E51A6 mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_34_TARGET_060E0D8C; // 060E51A8 mov.l 0x060E5228,r3
    const uint32_t target1 = c.r[3]; // 060E51AA jsr @r3 ; add #12,r4
    c.pr = P157_SET07_34_RET_060E51AE;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E51AE mov r15,r2
    c.r[3] = 0x52u; // 060E51B0 mov #82,r3
    c.r[5] = c.r[15]; // 060E51B2 mov r15,r5
    c.r[2] += 12u; // 060E51B4 add #12,r2
    c.r[5] += 12u; // 060E51B6 add #12,r5
    m.st8(c.r[2], c.r[3]); // 060E51B8 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E51BA mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E51BC mov.l @(8,r15),r3
    c.r[2] += 12u; // 060E51BE add #12,r2
    c.r[3] &= 0xFFFFu; // 060E51C0 extu.w r3,r3
    c.r[0] = c.r[3]; // 060E51C2 mov r3,r0
    m.st16(c.r[2] + 2u, c.r[0]); // 060E51C4 mov.w r0,@(2,r2)
    c.r[3] = c.r[15]; // 060E51C6 mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // 060E51C8 mov.l @r15,r2
    c.r[3] += 12u; // 060E51CA add #12,r3
    c.r[0] = c.r[2] & 0xFFu; // 060E51CC extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E51CE mov.b r0,@(4,r3)
    c.r[3] = c.r[15]; // 060E51D0 mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E51D2 mov.l @(4,r15),r2
    c.r[3] += 12u; // 060E51D4 add #12,r3
    c.r[0] = c.r[2] & 0xFFFFu; // 060E51D6 extu.w r2,r0
    m.st16(c.r[3] + 6u, c.r[0]); // 060E51D8 mov.w r0,@(6,r3)
    c.r[3] = P157_SET07_34_TARGET_060E0DA2; // 060E51DA mov.l 0x060E522C,r3
    const uint32_t target2 = c.r[3]; // 060E51DC jsr @r3 ; mov #64,r4
    c.pr = P157_SET07_34_RET_060E51E0;
    c.r[4] = 0x40u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 20u; // 060E51E0 add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E51E2 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E51E4 rts ; nop
}

/// @brief Entry 0x060E53F0: build 8-byte packet (cmd=0x61, +2=R5[15:0], +4=R4[7:0], +6=R6[15:0]) via 0x060E0DA2(0x80).
template<class C, class M, class Call, class Poll>
inline void op_060E53F0(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E53F0 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E53F2 add #-20,r15
    m.st32(c.r[15], c.r[4]); // 060E53F4 mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E53F6 mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E53F8 mov.l r5,@(8,r15)
    m.st32(c.r[15] + 4u, c.r[6]); // 060E53FA mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_34_TARGET_060E0D8C; // 060E53FC mov.l 0x060E5440,r3
    const uint32_t target1 = c.r[3]; // 060E53FE jsr @r3 ; add #12,r4
    c.pr = P157_SET07_34_RET_060E5402;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E5402 mov r15,r2
    c.r[3] = 0x61u; // 060E5404 mov #97,r3
    c.r[5] = c.r[15]; // 060E5406 mov r15,r5
    c.r[2] += 12u; // 060E5408 add #12,r2
    m.st8(c.r[2], c.r[3]); // 060E540A mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E540C mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E540E mov.l @(8,r15),r3
    c.r[2] += 12u; // 060E5410 add #12,r2
    c.r[3] &= 0xFFFFu; // 060E5412 extu.w r3,r3
    c.r[0] = c.r[3]; // 060E5414 mov r3,r0
    c.r[3] = c.r[15]; // 060E5416 mov r15,r3
    m.st16(c.r[2] + 2u, c.r[0]); // 060E5418 mov.w r0,@(2,r2)
    c.r[3] += 12u; // 060E541A add #12,r3
    c.r[2] = m.ld32(c.r[15]); // 060E541C mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E541E extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5420 mov.b r0,@(4,r3)
    c.r[3] = c.r[15]; // 060E5422 mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E5424 mov.l @(4,r15),r2
    c.r[3] += 12u; // 060E5426 add #12,r3
    c.r[0] = c.r[2] & 0xFFFFu; // 060E5428 extu.w r2,r0
    m.st16(c.r[3] + 6u, c.r[0]); // 060E542A mov.w r0,@(6,r3)
    c.r[4] = 0x80u; // 060E542C mov.w 0x060E543C,r4
    c.r[3] = P157_SET07_34_TARGET_060E0DA2; // 060E542E mov.l 0x060E5444,r3
    const uint32_t target2 = c.r[3]; // 060E5430 jsr @r3 ; add #12,r5
    c.pr = P157_SET07_34_RET_060E5434;
    c.r[5] += 12u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 20u; // 060E5434 add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E5436 lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5438 rts ; nop
}

/// @brief Entry 0x060E5448: build 8-byte packet (cmd=0x62, +2=R5[15:0], +4=R4[7:0], +6=R6[15:0]) via 0x060E0DA2(0x80).
template<class C, class M, class Call, class Poll>
inline void op_060E5448(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060E5448 sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 20u; // 060E544A add #-20,r15
    m.st32(c.r[15], c.r[4]); // 060E544C mov.l r4,@r15
    c.r[4] = c.r[15]; // 060E544E mov r15,r4
    m.st32(c.r[15] + 8u, c.r[5]); // 060E5450 mov.l r5,@(8,r15)
    m.st32(c.r[15] + 4u, c.r[6]); // 060E5452 mov.l r6,@(4,r15)
    c.r[3] = P157_SET07_34_TARGET_060E0D8C; // 060E5454 mov.l 0x060E54E4,r3
    const uint32_t target1 = c.r[3]; // 060E5456 jsr @r3 ; add #12,r4
    c.pr = P157_SET07_34_RET_060E545A;
    c.r[4] += 12u;
    poll();
    call(c, c.pr, target1);
    c.r[2] = c.r[15]; // 060E545A mov r15,r2
    c.r[3] = 0x62u; // 060E545C mov #98,r3
    c.r[5] = c.r[15]; // 060E545E mov r15,r5
    c.r[2] += 12u; // 060E5460 add #12,r2
    m.st8(c.r[2], c.r[3]); // 060E5462 mov.b r3,@r2
    c.r[2] = c.r[15]; // 060E5464 mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 8u); // 060E5466 mov.l @(8,r15),r3
    c.r[2] += 12u; // 060E5468 add #12,r2
    c.r[3] &= 0xFFFFu; // 060E546A extu.w r3,r3
    c.r[0] = c.r[3]; // 060E546C mov r3,r0
    c.r[3] = c.r[15]; // 060E546E mov r15,r3
    m.st16(c.r[2] + 2u, c.r[0]); // 060E5470 mov.w r0,@(2,r2)
    c.r[3] += 12u; // 060E5472 add #12,r3
    c.r[2] = m.ld32(c.r[15]); // 060E5474 mov.l @r15,r2
    c.r[0] = c.r[2] & 0xFFu; // 060E5476 extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // 060E5478 mov.b r0,@(4,r3)
    c.r[3] = c.r[15]; // 060E547A mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // 060E547C mov.l @(4,r15),r2
    c.r[3] += 12u; // 060E547E add #12,r3
    c.r[0] = c.r[2] & 0xFFFFu; // 060E5480 extu.w r2,r0
    m.st16(c.r[3] + 6u, c.r[0]); // 060E5482 mov.w r0,@(6,r3)
    c.r[4] = 0x80u; // 060E5484 mov.w 0x060E54E0,r4
    c.r[3] = P157_SET07_34_TARGET_060E0DA2; // 060E5486 mov.l 0x060E54E8,r3
    const uint32_t target2 = c.r[3]; // 060E5488 jsr @r3 ; add #12,r5
    c.pr = P157_SET07_34_RET_060E548C;
    c.r[5] += 12u;
    poll();
    call(c, c.pr, target2);
    c.r[15] += 20u; // 060E548C add #20,r15
    c.pr = m.ld32(c.r[15]); // 060E548E lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // 060E5490 rts ; nop
}

} // namespace thor::game::set07
