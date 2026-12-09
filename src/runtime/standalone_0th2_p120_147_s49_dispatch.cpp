/// @file standalone_0th2_p120_147_s49_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 49.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p130_0th2_3.hpp"
#include "thor/game/p130_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Update an actor record and invoke its four fixed guest helpers.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4 is the actor pointer; fields and local stack aliases are read and written in AOT order, and all four JSR slot assignments precede the matching scheduler poll.
/// Canonical source: `p_0th2_012.cpp:4579`, entry `0x06036C34`; call sites translated: 4.
inline void native_06036C34([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06036C34 mov.l r14,@-r15
    c.r[5] = 0x22u;  // 06036C36 mov #34,r5
    c.r[3] = 0xD4u;  // 06036C38 mov.w 0x06036CD4,r3
    c.r[14] = c.r[4];  // 06036C3A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06036C3C sts.l pr,@-r15
    c.r[3] += c.r[14];  // 06036C3E add r14,r3
    c.r[15] -= 4;  // 06036C40 add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 06036C42 mov.l r3,@r15
    c.r[3] = 0x0603528Au;  // 06036C44 mov.l 0x06036CE8,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036C4Au; c.r[4] = c.r[14]; poll(); call(c, 0x06036C4Au, target); }  // 06036C46 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036C4A tst r0,r0
    if (c.t) { goto L_06036C58; }  // 06036C4C bt 0x06036C58
    c.r[0] = 0x1u;  // 06036C4E mov #1,r0
    c.r[15] += 4;  // 06036C50 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036C52 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036C54 rts ; mov.l @r15+,r14
L_06036C58:
    c.r[3] = 0x06018754u;  // 06036C58 mov.l 0x06036CEC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036C5Eu; c.r[4] = c.r[14]; poll(); call(c, 0x06036C5Eu, target); }  // 06036C5A jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06036C5E mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06036C60 cmp/eq #0,r0
    if (c.t) { goto L_06036C7C; }  // 06036C62 bt 0x06036C7C
    c.t = c.r[0] == 0x1u;  // 06036C64 cmp/eq #1,r0
    if (c.t) { goto L_06036C86; }  // 06036C66 bt 0x06036C86
    c.t = c.r[0] == 0x5u;  // 06036C68 cmp/eq #5,r0
    if (c.t) { goto L_06036C86; }  // 06036C6A bt 0x06036C86
    c.t = c.r[0] == 0x6u;  // 06036C6C cmp/eq #6,r0
    if (c.t) { goto L_06036C7C; }  // 06036C6E bt 0x06036C7C
    c.t = c.r[0] == 0x8u;  // 06036C70 cmp/eq #8,r0
    if (c.t) { goto L_06036C7C; }  // 06036C72 bt 0x06036C7C
    c.t = c.r[0] == 0xBu;  // 06036C74 cmp/eq #11,r0
    if (c.t) { goto L_06036C7C; }  // 06036C76 bt 0x06036C7C
    goto L_06036C90;  // 06036C78 bra 0x06036C90 ; nop
L_06036C7C:
    c.r[0] = 0x0u;  // 06036C7C mov #0,r0
    c.r[15] += 4;  // 06036C7E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036C80 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036C82 rts ; mov.l @r15+,r14
L_06036C86:
    c.r[0] = 0xFFFFFFFFu;  // 06036C86 mov #-1,r0
    c.r[15] += 4;  // 06036C88 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036C8A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036C8C rts ; mov.l @r15+,r14
L_06036C90:
    c.r[0] = 0x8Au;  // 06036C90 mov.w 0x06036CD6,r0
    c.r[4] = 0x0u;  // 06036C92 mov #0,r4
    m.st32(c.r[14] + 48, c.r[4]);  // 06036C94 mov.l r4,@(48,r14)
    c.r[5] = c.r[14];  // 06036C96 mov r14,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06036C98 mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06036C9A tst #4,r0
    if (c.t) { goto L_06036CA2; }  // 06036C9C bt 0x06036CA2
    c.r[5] = 0x1u; goto L_06036CA4;  // 06036C9E bra 0x06036CA4 ; mov #1,r5
L_06036CA2:
    c.r[5] = c.r[4];  // 06036CA2 mov r4,r5
L_06036CA4:
    c.r[0] = c.r[5];  // 06036CA4 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06036CA6 cmp/eq #0,r0
    if (c.t) { goto L_06036CB2; }  // 06036CA8 bt 0x06036CB2
    c.t = c.r[0] == 0x1u;  // 06036CAA cmp/eq #1,r0
    if (c.t) { goto L_06036CF0; }  // 06036CAC bt 0x06036CF0
    goto L_06036D04;  // 06036CAE bra 0x06036D04 ; nop
L_06036CB2:
    c.r[3] = m.ld32(c.r[15]);  // 06036CB2 mov.l @r15,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 15);  // 06036CB4 mov.b @(15,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036CB6 tst r0,r0
    if (c.t) { goto L_06036CC8; }  // 06036CB8 bt 0x06036CC8
    c.r[0] = 0x8Au;  // 06036CBA mov.w 0x06036CD6,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06036CBC mov.w r4,@(r0,r14)
    c.r[0] = 0x0u;  // 06036CBE mov #0,r0
    c.r[15] += 4;  // 06036CC0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036CC2 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036CC4 rts ; mov.l @r15+,r14
L_06036CC8:
    m.st32(c.r[14] + 48, c.r[4]);  // 06036CC8 mov.l r4,@(48,r14)
    c.r[0] = 0x2u;  // 06036CCA mov #2,r0
    c.r[15] += 4;  // 06036CCC add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036CCE lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036CD0 rts ; mov.l @r15+,r14
L_06036CF0:
    c.r[2] = 0x0600B1E6u;  // 06036CF0 mov.l 0x06036D98,r2
    c.r[5] = 0x21u;  // 06036CF2 mov #33,r5
    { const uint32_t target = c.r[2]; c.pr = 0x06036CF8u; c.r[4] = c.r[14]; poll(); call(c, 0x06036CF8u, target); }  // 06036CF4 jsr @r2 ; mov r14,r4
    c.r[6] = 0x060857BCu;  // 06036CF8 mov.l 0x06036D9C,r6
    c.r[5] = 0x27u;  // 06036CFA mov #39,r5
    c.r[3] = 0x0601BF98u;  // 06036CFC mov.l 0x06036DA0,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06036D02u; c.r[4] = c.r[14]; poll(); call(c, 0x06036D02u, target); }  // 06036CFE jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 06036D02 mov #1,r0
L_06036D04:
    c.r[15] += 4;  // 06036D04 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036D06 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036D08 rts ; mov.l @r15+,r14
}

/// @brief Decode one bounded rectangle of packed graphics tokens.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details The routine consumes guest bytes from r4, writes paired output buffers using stack-provided row pitches, and preserves token-width, endian-swap, signed-count, and taken-backedge poll behavior.
/// Canonical source: `p_0th2_027.cpp:5915`, entry `0x06073648`; call sites translated: 0.
inline void native_06073648([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06073648 mov.l r14,@-r15
    c.r[2] = c.r[6];  // 0607364A mov r6,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607364C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607364E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06073650 mov.l r11,@-r15
    c.r[12] = c.r[4];  // 06073652 mov r4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06073654 mov.l r10,@-r15
    c.r[12] += c.r[5];  // 06073656 add r5,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06073658 mov.l r9,@-r15
    c.r[13] = c.r[12];  // 0607365A mov r12,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607365C mov.l r8,@-r15
    c.r[13] += c.r[5];  // 0607365E add r5,r13
    c.r[15] -= 16;  // 06073660 add #-16,r15
    c.r[11] = c.r[13];  // 06073662 mov r13,r11
    c.r[10] = m.ld32(c.r[15] + 48);  // 06073664 mov.l @(48,r15),r10
    c.r[14] = m.ld32(c.r[15] + 44);  // 06073666 mov.l @(44,r15),r14
    c.r[11] += c.r[5];  // 06073668 add r5,r11
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0607366A shlr r2
    c.r[5] -= c.r[2];  // 0607366C sub r2,r5
    c.r[7] >>= 2;  // 0607366E shlr2 r7
    c.r[6] >>= 2;  // 06073670 shlr2 r6
    c.r[3] = m.ld32(c.r[15] + 56);  // 06073672 mov.l @(56,r15),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06073674 tst r3,r3
    if (c.t) { goto L_0607367C; }  // 06073676 bt 0x0607367C
    c.r[3] = 0x0u; goto L_06073680;  // 06073678 bra 0x06073680 ; mov #0,r3
L_0607367C:
    c.r[3] = 0xFFFFFFFFu;  // 0607367C mov #-1,r3
    c.r[2] = 0x0u;  // 0607367E mov #0,r2
L_06073680:
    c.r[9] = c.r[5];  // 06073680 mov r5,r9
    c.r[9] <<= 2; goto L_0607374E;  // 06073682 bra 0x0607374E ; shll2 r9
L_06073686:
    c.r[8] = c.r[6];  // 06073686 mov r6,r8
    c.t = (int32_t)c.r[8] > 0;  // 06073688 cmp/pl r8
    if (c.t) { goto L_06073690; }  // 0607368A bt 0x06073690
    goto L_06073744;  // 0607368C bra 0x06073744 ; nop
L_06073690:
    c.t = (c.r[3] & c.r[3]) == 0;  // 06073690 tst r3,r3
    { const bool k = !c.t; c.t = c.r[2] >> 31; c.r[2] <<= 1; if (k) { goto L_060736B4; } }  // 06073692 bf/s 0x060736B4 ; shll r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 06073696 mov.b @r14+,r2
    c.r[2] <<= 8;  // 06073698 shll8 r2
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 0607369A mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 0607369C extu.b r5,r5
    c.r[2] |= c.r[5];  // 0607369E or r5,r2
    c.r[2] <<= 8;  // 060736A0 shll8 r2
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 060736A2 mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060736A4 extu.b r5,r5
    c.r[2] |= c.r[5];  // 060736A6 or r5,r2
    c.r[2] <<= 8;  // 060736A8 shll8 r2
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 060736AA mov.b @r14+,r5
    c.r[5] = c.r[5] & 0xFFu;  // 060736AC extu.b r5,r5
    c.r[2] |= c.r[5];  // 060736AE or r5,r2
    c.r[3] = 0x20u;  // 060736B0 mov #32,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060736B2 shll r2
L_060736B4:
    { const bool k = !c.t; c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1; if (k) { goto L_06073704; } }  // 060736B4 bf/s 0x06073704 ; mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736B8 shll2 r5
    c.r[5] += c.r[10];  // 060736BA add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 060736BC mov.l @r5,r5
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060736BE mov.l @r5+,r1
    m.st32(c.r[4], c.r[1]);  // 060736C0 mov.l r1,@r4
    c.r[0] = m.ld32(c.r[5]);  // 060736C2 mov.l @r5,r0
    m.st32(c.r[12], c.r[0]);  // 060736C4 mov.l r0,@r12
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 060736C6 mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736C8 shll2 r5
    c.r[5] += c.r[10];  // 060736CA add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 060736CC mov.l @r5,r5
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060736CE mov.l @r5+,r1
    m.st32(c.r[4] + 4, c.r[1]);  // 060736D0 mov.l r1,@(4,r4)
    c.r[4] += 8;  // 060736D2 add #8,r4
    c.r[0] = m.ld32(c.r[5]);  // 060736D4 mov.l @r5,r0
    m.st32(c.r[12] + 4, c.r[0]);  // 060736D6 mov.l r0,@(4,r12)
    c.r[12] += 8;  // 060736D8 add #8,r12
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 060736DA mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736DC shll2 r5
    c.r[5] += c.r[10];  // 060736DE add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 060736E0 mov.l @r5,r5
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060736E2 mov.l @r5+,r1
    m.st32(c.r[13], c.r[1]);  // 060736E4 mov.l r1,@r13
    c.r[0] = m.ld32(c.r[5]);  // 060736E6 mov.l @r5,r0
    m.st32(c.r[11], c.r[0]);  // 060736E8 mov.l r0,@r11
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[14]); c.r[14] += 1;  // 060736EA mov.b @r14+,r5
    c.r[5] <<= 2;  // 060736EC shll2 r5
    c.r[5] += c.r[10];  // 060736EE add r10,r5
    c.r[5] = m.ld32(c.r[5]);  // 060736F0 mov.l @r5,r5
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 060736F2 mov.l @r5+,r1
    m.st32(c.r[13] + 4, c.r[1]);  // 060736F4 mov.l r1,@(4,r13)
    c.r[13] += 8;  // 060736F6 add #8,r13
    c.r[0] = m.ld32(c.r[5]);  // 060736F8 mov.l @r5,r0
    c.r[8] -= 1;  // 060736FA add #-1,r8
    c.r[3] -= 1;  // 060736FC add #-1,r3
    m.st32(c.r[11] + 4, c.r[0]);  // 060736FE mov.l r0,@(4,r11)
    c.r[11] += 8; goto L_0607373C;  // 06073700 bra 0x0607373C ; add #8,r11
L_06073704:
    c.r[0] = m.ld32(c.r[15] + 52);  // 06073704 mov.l @(52,r15),r0
    c.r[5] <<= 2;  // 06073706 shll2 r5
    c.r[5] += c.r[0];  // 06073708 add r0,r5
    c.r[5] = m.ld32(c.r[5]);  // 0607370A mov.l @r5,r5
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 0607370C mov.l @r5+,r1
    c.r[0] = c.r[1] << 16 | c.r[1] >> 16;  // 0607370E swap.w r1,r0
    c.r[1] = c.r[0] << 16 | c.r[1] >> 16;  // 06073710 xtrct r0,r1
    m.st32(c.r[4], c.r[1]);  // 06073712 mov.l r1,@r4
    m.st32(c.r[12], c.r[1]);  // 06073714 mov.l r1,@r12
    c.r[1] = c.r[0] << 16 | c.r[0] >> 16;  // 06073716 swap.w r0,r1
    c.r[0] = c.r[1] << 16 | c.r[0] >> 16;  // 06073718 xtrct r1,r0
    m.st32(c.r[4] + 4, c.r[0]);  // 0607371A mov.l r0,@(4,r4)
    m.st32(c.r[12] + 4, c.r[0]);  // 0607371C mov.l r0,@(4,r12)
    c.r[4] += 8;  // 0607371E add #8,r4
    c.r[12] += 8;  // 06073720 add #8,r12
    c.r[1] = m.ld32(c.r[5]); c.r[5] += 4;  // 06073722 mov.l @r5+,r1
    c.r[0] = c.r[1] << 16 | c.r[1] >> 16;  // 06073724 swap.w r1,r0
    c.r[1] = c.r[0] << 16 | c.r[1] >> 16;  // 06073726 xtrct r0,r1
    m.st32(c.r[13], c.r[1]);  // 06073728 mov.l r1,@r13
    m.st32(c.r[11], c.r[1]);  // 0607372A mov.l r1,@r11
    c.r[1] = c.r[0] << 16 | c.r[0] >> 16;  // 0607372C swap.w r0,r1
    c.r[0] = c.r[1] << 16 | c.r[0] >> 16;  // 0607372E xtrct r1,r0
    m.st32(c.r[13] + 4, c.r[0]);  // 06073730 mov.l r0,@(4,r13)
    c.r[8] -= 1;  // 06073732 add #-1,r8
    c.r[13] += 8;  // 06073734 add #8,r13
    c.r[3] -= 1;  // 06073736 add #-1,r3
    m.st32(c.r[11] + 4, c.r[0]);  // 06073738 mov.l r0,@(4,r11)
    c.r[11] += 8;  // 0607373A add #8,r11
L_0607373C:
    c.t = (int32_t)c.r[8] > 0;  // 0607373C cmp/pl r8
    if (!c.t) { goto L_06073744; }  // 0607373E bf 0x06073744
    poll(); goto L_06073690;  // 06073740 bra 0x06073690 ; nop
L_06073744:
    c.r[4] += c.r[9];  // 06073744 add r9,r4
    c.r[12] += c.r[9];  // 06073746 add r9,r12
    c.r[13] += c.r[9];  // 06073748 add r9,r13
    c.r[11] += c.r[9];  // 0607374A add r9,r11
    c.r[7] -= 1;  // 0607374C add #-1,r7
L_0607374E:
    c.t = (int32_t)c.r[7] > 0;  // 0607374E cmp/pl r7
    if (!c.t) { goto L_06073756; }  // 06073750 bf 0x06073756
    poll(); goto L_06073686;  // 06073752 bra 0x06073686 ; nop
L_06073756:
    c.r[15] += 16;  // 06073756 add #16,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06073758 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607375A mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607375C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607375E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06073760 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06073762 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06073764 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s49(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06036C34u: native_06036C34(c, m, call, tail, poll); return true;
        case 0x06073648u: native_06073648(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
