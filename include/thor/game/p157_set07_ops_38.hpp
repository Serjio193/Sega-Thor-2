#pragma once
/**
 * @file p157_set07_ops_38.hpp
 * @brief Guest operations for SET07 packet-38 entries (Master SH-2 AOT-verified).
 * Scope: straight-line, branched, and tail-dispatched guest register/memory/call semantics;
 * no Saturn MMIO, SR, MAC, or DIVU instructions are executed directly here.
 */
#include <cstdint>
#include "thor/game/p157_set07_38.hpp"

namespace thor::game::set07 {

namespace detail {

/// @brief Shared 8-byte packet builder for 0x060E552C (cmd=0x65) and 0x060E5590 (cmd=0x66).
template<class C, class M, class Call, class Poll>
inline void op_packet_65_66(C& c, M& m, Call&& call, Poll&& poll,
                            uint32_t cmd, uint32_t ret1, uint32_t ret2) {
    c.r[15] -= 4u; // sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 24u; // add #-24,r15
    m.st32(c.r[15] + 8u, c.r[4]); // mov.l r4,@(8,r15)
    c.r[4] = c.r[15]; // mov r15,r4
    m.st32(c.r[15], c.r[5]); // mov.l r5,@r15
    m.st32(c.r[15] + 4u, c.r[6]); // mov.l r6,@(4,r15)
    m.st32(c.r[15] + 12u, c.r[7]); // mov.l r7,@(12,r15)
    c.r[3] = P157_SET07_38_TARGET_060E0D8C;
    {
        const uint32_t target1 = c.r[3]; // jsr @r3 ; add #16,r4
        c.pr = ret1;
        c.r[4] += 16u;
        poll();
        call(c, c.pr, target1);
    }
    c.r[2] = c.r[15]; // mov r15,r2
    c.r[3] = cmd; // mov #(101|102),r3
    c.r[5] = c.r[15]; // mov r15,r5
    c.r[2] += 16u; // add #16,r2
    m.st8(c.r[2], c.r[3]); // mov.b r3,@r2
    c.r[2] = c.r[15]; // mov r15,r2
    c.r[3] = m.ld32(c.r[15] + 12u); // mov.l @(12,r15),r3
    c.r[2] += 16u; // add #16,r2
    c.r[3] &= 0xFFu; // extu.b r3,r3
    c.r[0] = c.r[3]; // mov r3,r0
    m.st8(c.r[2] + 1u, c.r[0]); // mov.b r0,@(1,r2)
    c.r[3] = c.r[15]; // mov r15,r3
    c.r[2] = m.ld32(c.r[15]); // mov.l @r15,r2
    c.r[3] += 16u; // add #16,r3
    c.r[0] = c.r[2] & 0xFFFFu; // extu.w r2,r0
    m.st16(c.r[3] + 2u, c.r[0]); // mov.w r0,@(2,r3)
    c.r[3] = c.r[15]; // mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 8u); // mov.l @(8,r15),r2
    c.r[3] += 16u; // add #16,r3
    c.r[0] = c.r[2] & 0xFFu; // extu.b r2,r0
    m.st8(c.r[3] + 4u, c.r[0]); // mov.b r0,@(4,r3)
    c.r[3] = c.r[15]; // mov r15,r3
    c.r[2] = m.ld32(c.r[15] + 4u); // mov.l @(4,r15),r2
    c.r[3] += 16u; // add #16,r3
    c.r[0] = c.r[2] & 0xFFFFu; // extu.w r2,r0
    m.st16(c.r[3] + 6u, c.r[0]); // mov.w r0,@(6,r3)
    c.r[4] = 0x100u; // mov.w ...,r4
    c.r[3] = P157_SET07_38_TARGET_060E0DA2;
    {
        const uint32_t target2 = c.r[3]; // jsr @r3 ; add #16,r5
        c.pr = ret2;
        c.r[5] += 16u;
        poll();
        call(c, c.pr, target2);
    }
    c.r[15] += 24u; // add #24,r15
    c.pr = m.ld32(c.r[15]); // lds.l @r15+,pr
    c.r[15] += 4u;
    c.pc = c.pr; // rts ; nop
}

} // namespace detail

/// @brief Entry 0x060DE9C8: query handle R4, store type to *R5 and status/size to *R6.
template<class C, class M, class Call, class Poll>
inline void op_060DE9C8(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DE9C8 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4]; // 060DE9CA mov r4,r14
    c.r[15] -= 4u; // 060DE9CC mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DE9CE sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 8u; // 060DE9D0 add #-8,r15
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DE9D2 tst r14,r14
    {
        const bool branch = (c.t == 0u); // 060DE9D4 bf/s 0x060DE9E0 ; mov r6,r13
        c.r[13] = c.r[6];
        if (branch) { goto L_060DE9E0; }
    }
    c.pr = P157_SET07_38_RET_060DE9DC; // 060DE9D8 bsr 0x060DEF96 ; mov #-11,r4
    c.r[4] = 0xFFFFFFF5u;
    poll();
    call(c, c.pr, P157_SET07_38_TARGET_060DEF96);
    goto L_060DEA1E; // 060DE9DC bra 0x060DEA1E ; nop
L_060DE9E0:
    c.r[2] = c.r[14]; // 060DE9E0 mov r14,r2
    c.r[7] = 0u; // 060DE9E2 mov #0,r7
    c.r[2] += 108u; // 060DE9E4 add #108,r2
    c.r[6] = c.r[7]; // 060DE9E6 mov r7,r6
    m.st32(c.r[15] + 4u, c.r[2]); // 060DE9E8 mov.l r2,@(4,r15)
    c.r[2] = c.r[15]; // 060DE9EA mov r15,r2
    c.r[3] = m.ld32(c.r[14] + 4u); // 060DE9EC mov.l @(4,r14),r3
    m.st32(c.r[5], c.r[3]); // 060DE9EE mov.l r3,@r5
    c.r[15] -= 4u; // 060DE9F0 mov.l r2,@-r15
    m.st32(c.r[15], c.r[2]);
    c.r[5] = c.r[7]; // 060DE9F2 mov r7,r5
    c.pr = P157_SET07_38_RET_060DE9F8; // 060DE9F4 bsr 0x060DE5A8 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_38_TARGET_060DE5A8);
    c.r[15] += 4u; // 060DE9F8 add #4,r15
    c.r[0] = m.ld32(c.r[15]); // 060DE9FA mov.l @r15,r0
    c.t = ((c.r[0] & 0x40u) == 0u) ? 1u : 0u; // 060DE9FC tst #64,r0
    if (c.t != 0u) { goto L_060DEA08; } // 060DE9FE bt 0x060DEA08
    c.r[3] = 0u; // 060DEA00 mov #0,r3
    m.st32(c.r[13], c.r[3]); // 060DEA02 mov.l r3,@r13
    goto L_060DEA1E; // 060DEA04 bra 0x060DEA1E ; nop
L_060DEA08:
    c.r[0] = m.ld32(c.r[14] + 4u); // 060DEA08 mov.l @(4,r14),r0
    c.t = (c.r[0] == 2u) ? 1u : 0u; // 060DEA0A cmp/eq #2,r0
    if (c.t == 0u) { goto L_060DEA18; } // 060DEA0C bf 0x060DEA18
    c.r[3] = P157_SET07_38_TARGET_060E16FA; // 060DEA0E mov.l 0x060DEA2C,r3
    {
        const uint32_t target = c.r[3]; // 060DEA10 jsr @r3 ; mov r14,r4
        c.pr = P157_SET07_38_RET_060DEA14;
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, target);
    }
    m.st32(c.r[13], c.r[0]); // 060DEA14 bra 0x060DEA1E ; mov.l r0,@r13
    goto L_060DEA1E;
L_060DEA18:
    c.r[2] = m.ld32(c.r[15] + 4u); // 060DEA18 mov.l @(4,r15),r2
    c.r[3] = m.ld32(c.r[2] + 8u); // 060DEA1A mov.l @(8,r2),r3
    m.st32(c.r[13], c.r[3]); // 060DEA1C mov.l r3,@r13
L_060DEA1E:
    c.pr = P157_SET07_38_RET_060DEA22; // 060DEA1E bsr 0x060DEF96 ; mov #0,r4
    c.r[4] = 0u;
    poll();
    call(c, c.pr, P157_SET07_38_TARGET_060DEF96);
    c.r[15] += 8u; // 060DEA22 add #8,r15
    c.pr = m.ld32(c.r[15]); // 060DEA24 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DEA26 mov.l @r15+,r13
    c.r[15] += 4u;
    {
        const uint32_t ret = c.pr; // 060DEA28 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
    }
}

/// @brief Entry 0x060DF286: allocate/open descriptor and invoke 0x060E0E8C / 0x060DE3B0.
template<class C, class M, class Call, class Poll>
inline void op_060DF286(C& c, M& m, Call&& call, Poll&& poll) {
    c.r[15] -= 4u; // 060DF286 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; // 060DF288 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; // 060DF28A sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[15] -= 16u; // 060DF28C add #-16,r15
    m.st32(c.r[15], c.r[4]); // 060DF28E mov.l r4,@r15
    c.r[4] = c.r[15]; // 060DF290 mov r15,r4
    c.pr = P157_SET07_38_RET_060DF296; // 060DF292 bsr 0x060DF1CC ; add #4,r4
    c.r[4] += 4u;
    poll();
    call(c, c.pr, P157_SET07_38_TARGET_060DF1CC);
    c.r[13] = c.r[0]; // 060DF296 mov r0,r13
    c.t = (c.r[13] == 0u) ? 1u : 0u; // 060DF298 tst r13,r13
    if (c.t != 0u) { goto L_060DF2A0; } // 060DF29A bt 0x060DF2A0
    c.r[14] = 0u; // 060DF29C bra 0x060DF2B0 ; mov #0,r14
    goto L_060DF2B0;
L_060DF2A0:
    c.pr = P157_SET07_38_RET_060DF2A4; // 060DF2A0 bsr 0x060DEECA ; nop
    poll();
    call(c, c.pr, P157_SET07_38_TARGET_060DEECA);
    c.r[4] = c.r[0]; // 060DF2A4 mov r0,r4
    c.r[6] = 0u; // 060DF2A6 mov #0,r6
    c.r[5] = c.r[15]; // 060DF2A8 mov r15,r5
    c.pr = P157_SET07_38_RET_060DF2AE; // 060DF2AA bsr 0x060DF094 ; add #4,r5
    c.r[5] += 4u;
    poll();
    call(c, c.pr, P157_SET07_38_TARGET_060DF094);
    c.r[14] = c.r[0]; // 060DF2AE mov r0,r14
L_060DF2B0:
    c.r[0] = P157_SET07_38_ADDR_STATE_060E75B8; // 060DF2B0 mov.l 0x060DF2F4,r0
    c.r[1] = 0xC4u; // 060DF2B2 mov.w 0x060DF2EC,r1
    c.r[0] = m.ld32(c.r[0]); // 060DF2B4 mov.l @r0,r0
    c.r[0] = m.ld32(c.r[0] + c.r[1]); // 060DF2B6 mov.l @(r0,r1),r0
    c.t = ((c.r[0] & 0x1u) == 0u) ? 1u : 0u; // 060DF2B8 tst #1,r0
    if (c.t != 0u) { goto L_060DF2C4; } // 060DF2BA bt 0x060DF2C4
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DF2BC tst r14,r14
    if (c.t == 0u) { goto L_060DF2C4; } // 060DF2BE bf 0x060DF2C4
    c.r[0] = c.r[13]; // 060DF2C0 bra 0x060DF2DE ; mov r13,r0
    goto L_060DF2DE;
L_060DF2C4:
    c.r[6] = c.r[15]; // 060DF2C4 mov r15,r6
    c.r[5] = m.ld32(c.r[15]); // 060DF2C6 mov.l @r15,r5
    c.r[3] = P157_SET07_38_TARGET_060E0E8C; // 060DF2C8 mov.l 0x060DF2F8,r3
    c.r[6] += 4u; // 060DF2CA add #4,r6
    c.r[6] = m.ld32(c.r[6] + 4u); // 060DF2CC mov.l @(4,r6),r6
    {
        const uint32_t target = c.r[3]; // 060DF2CE jsr @r3 ; mov r14,r4
        c.pr = P157_SET07_38_RET_060DF2D2;
        c.r[4] = c.r[14];
        poll();
        call(c, c.pr, target);
    }
    m.st32(c.r[15], c.r[0]); // 060DF2D2 mov.l r0,@r15
    c.t = (c.r[14] == 0u) ? 1u : 0u; // 060DF2D4 tst r14,r14
    if (c.t != 0u) { goto L_060DF2DC; } // 060DF2D6 bt 0x060DF2DC
    c.pr = P157_SET07_38_RET_060DF2DC; // 060DF2D8 bsr 0x060DE3B0 ; mov r14,r4
    c.r[4] = c.r[14];
    poll();
    call(c, c.pr, P157_SET07_38_TARGET_060DE3B0);
L_060DF2DC:
    c.r[0] = m.ld32(c.r[15]); // 060DF2DC mov.l @r15,r0
L_060DF2DE:
    c.r[15] += 16u; // 060DF2DE add #16,r15
    c.pr = m.ld32(c.r[15]); // 060DF2E0 lds.l @r15+,pr
    c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); // 060DF2E2 mov.l @r15+,r13
    c.r[15] += 4u;
    {
        const uint32_t ret = c.pr; // 060DF2E4 rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
    }
}

/// @brief Entry 0x060E1F40: inspect type==4 status or tail-jump via vtable 0x060E5F48 / 0x060E5F24.
template<class C, class M, class TailCall, class Poll>
inline void op_060E1F40(C& c, M& m, TailCall&& tail_call, Poll&& poll) {
L_060E1F40:
    c.r[15] -= 4u; // 060E1F40 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
L_060E1F42:
    c.r[14] = m.ld32(c.r[4] + 56u); // 060E1F42 mov.l @(56,r4),r14
L_060E1F44:
    c.r[5] = m.ld32(c.r[4] + 16u); // 060E1F44 mov.l @(16,r4),r5
L_060E1F46:
    c.r[0] = c.r[14]; // 060E1F46 mov r14,r0
L_060E1F48:
    c.t = (c.r[0] == 4u) ? 1u : 0u; // 060E1F48 cmp/eq #4,r0
L_060E1F4A:
    {
        const bool branch = (c.t == 0u); // 060E1F4A bf/s 0x060E1F78 ; mov.l @r5,r5
        c.r[5] = m.ld32(c.r[5]);
        if (branch) { goto L_060E1F78; }
    }
L_060E1F4E:
    c.r[0] = m.ld32(c.r[4] + 16u); // 060E1F4E mov.l @(16,r4),r0
L_060E1F50:
    c.r[3] = m.ld32(c.r[0] + 12u); // 060E1F50 mov.l @(12,r0),r3
L_060E1F52:
    c.t = (static_cast<int32_t>(c.r[3]) >= 0) ? 1u : 0u; // 060E1F52 cmp/pz r3
L_060E1F54:
    if (c.t == 0u) { goto L_060E1F5A; } // 060E1F54 bf 0x060E1F5A
L_060E1F56:
    c.r[0] = 0u; // 060E1F56 bra 0x060E1F5C ; mov #0,r0
    goto L_060E1F5C;
L_060E1F5A:
    c.r[0] = 1u; // 060E1F5A mov #1,r0
L_060E1F5C:
    {
        const uint32_t ret = c.pr; // 060E1F5C rts ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        c.pc = ret;
        return;
    }
L_060E1F78:
    c.r[4] = 0x0FFFFFFFu; // 060E1F78 mov.l 0x060E1FE0,r4
L_060E1F7A:
    c.r[2] = 0x00200000u; // 060E1F7A mov.l 0x060E1FE4,r2
L_060E1F7C:
    c.r[4] &= c.r[5]; // 060E1F7C and r5,r4
L_060E1F7E:
    c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1F7E cmp/hs r2,r4
L_060E1F80:
    if (c.t == 0u) { goto L_060E1F88; } // 060E1F80 bf 0x060E1F88
L_060E1F82:
    c.r[2] = 0x00300000u; // 060E1F82 mov.l 0x060E1FE8,r2
L_060E1F84:
    c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1F84 cmp/hs r2,r4
L_060E1F86:
    if (c.t == 0u) { goto L_060E1F94; } // 060E1F86 bf 0x060E1F94
L_060E1F88:
    c.r[2] = 0x02000000u; // 060E1F88 mov.l 0x060E1FEC,r2
L_060E1F8A:
    c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1F8A cmp/hs r2,r4
L_060E1F8C:
    if (c.t == 0u) { goto L_060E1F9C; } // 060E1F8C bf 0x060E1F9C
L_060E1F8E:
    c.r[2] = 0x05900000u; // 060E1F8E mov.l 0x060E1FF0,r2
L_060E1F90:
    c.t = (c.r[4] >= c.r[2]) ? 1u : 0u; // 060E1F90 cmp/hs r2,r4
L_060E1F92:
    if (c.t != 0u) { goto L_060E1F9C; } // 060E1F92 bt 0x060E1F9C
L_060E1F94:
    c.r[0] = P157_SET07_38_ADDR_VTABLE_060E5F48; // 060E1F94 mov.l 0x060E1FF4,r0
L_060E1F96:
    c.r[0] = m.ld32(c.r[0] + 8u); // 060E1F96 mov.l @(8,r0),r0
L_060E1F98:
    {
        const uint32_t target = c.r[0]; // 060E1F98 jmp @r0 ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        tail_call(c, target);
        return;
    }
L_060E1F9C:
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[14]))); // 060E1F9C exts.b r14,r0
L_060E1F9E:
    c.r[3] = c.r[0]; // 060E1F9E mov r0,r3
L_060E1FA0:
    c.r[0] <<= 2; // 060E1FA0 shll2 r0
L_060E1FA2:
    c.r[3] <<= 2; // 060E1FA2 shll2 r3
L_060E1FA4:
    c.t = (c.r[3] >> 31) & 1u; // 060E1FA4 shll r3
    c.r[3] <<= 1;
L_060E1FA6:
    c.r[0] += c.r[3]; // 060E1FA6 add r3,r0
L_060E1FA8:
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0]))); // 060E1FA8 exts.b r0,r0
L_060E1FAA:
    c.r[2] = P157_SET07_38_ADDR_VTABLE_060E5F24; // 060E1FAA mov.l 0x060E1FF8,r2
L_060E1FAC:
    c.r[0] += c.r[2]; // 060E1FAC add r2,r0
L_060E1FAE:
    c.r[0] = m.ld32(c.r[0] + 8u); // 060E1FAE mov.l @(8,r0),r0
L_060E1FB0:
    {
        const uint32_t target = c.r[0]; // 060E1FB0 jmp @r0 ; mov.l @r15+,r14
        c.r[14] = m.ld32(c.r[15]);
        c.r[15] += 4u;
        poll();
        switch (target) {
            case 0x060E1F40u: goto L_060E1F40; case 0x060E1F42u: goto L_060E1F42;
            case 0x060E1F44u: goto L_060E1F44; case 0x060E1F46u: goto L_060E1F46;
            case 0x060E1F48u: goto L_060E1F48; case 0x060E1F4Au: goto L_060E1F4A;
            case 0x060E1F4Eu: goto L_060E1F4E; case 0x060E1F50u: goto L_060E1F50;
            case 0x060E1F52u: goto L_060E1F52; case 0x060E1F54u: goto L_060E1F54;
            case 0x060E1F56u: goto L_060E1F56; case 0x060E1F5Au: goto L_060E1F5A;
            case 0x060E1F5Cu: goto L_060E1F5C; case 0x060E1F78u: goto L_060E1F78;
            case 0x060E1F7Au: goto L_060E1F7A; case 0x060E1F7Cu: goto L_060E1F7C;
            case 0x060E1F7Eu: goto L_060E1F7E; case 0x060E1F80u: goto L_060E1F80;
            case 0x060E1F82u: goto L_060E1F82; case 0x060E1F84u: goto L_060E1F84;
            case 0x060E1F86u: goto L_060E1F86; case 0x060E1F88u: goto L_060E1F88;
            case 0x060E1F8Au: goto L_060E1F8A; case 0x060E1F8Cu: goto L_060E1F8C;
            case 0x060E1F8Eu: goto L_060E1F8E; case 0x060E1F90u: goto L_060E1F90;
            case 0x060E1F92u: goto L_060E1F92; case 0x060E1F94u: goto L_060E1F94;
            case 0x060E1F96u: goto L_060E1F96; case 0x060E1F98u: goto L_060E1F98;
            case 0x060E1F9Cu: goto L_060E1F9C; case 0x060E1F9Eu: goto L_060E1F9E;
            case 0x060E1FA0u: goto L_060E1FA0; case 0x060E1FA2u: goto L_060E1FA2;
            case 0x060E1FA4u: goto L_060E1FA4; case 0x060E1FA6u: goto L_060E1FA6;
            case 0x060E1FA8u: goto L_060E1FA8; case 0x060E1FAAu: goto L_060E1FAA;
            case 0x060E1FACu: goto L_060E1FAC; case 0x060E1FAEu: goto L_060E1FAE;
            case 0x060E1FB0u: goto L_060E1FB0;
            default: tail_call(c, target); return;
        }
    }
}

/// @brief Entry 0x060E552C: build 8-byte packet (cmd=0x65) and send via 0x060E0DA2(0x100).
template<class C, class M, class Call, class Poll>
inline void op_060E552C(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_packet_65_66(c, m, call, poll, 0x65u,
                            P157_SET07_38_RET_060E5540, P157_SET07_38_RET_060E557C);
}

/// @brief Entry 0x060E5590: build 8-byte packet (cmd=0x66) and send via 0x060E0DA2(0x100).
template<class C, class M, class Call, class Poll>
inline void op_060E5590(C& c, M& m, Call&& call, Poll&& poll) {
    detail::op_packet_65_66(c, m, call, poll, 0x66u,
                            P157_SET07_38_RET_060E55A4, P157_SET07_38_RET_060E55E0);
}

} // namespace thor::game::set07
