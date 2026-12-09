/// @file standalone_0th2_p120_147_s54_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 54.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p131_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Process descriptor records and update lookup structures.
/// @param c Master SH-2 state; entry arguments remain in guest registers.
/// @return Guest result and control flow are preserved in c.r[0], c.pc, and c.pr.
/// @details r4 is a guest descriptor-record cursor. Each 20-byte record supplies signed byte/halfword fields; helper calls construct and publish the corresponding guest record and lookup state. Returns 0 after the sentinel or 1 on lookup failure. The original poll remains on the taken 20-byte backedge.
/// Canonical source: `p_0th2_005.cpp:3903`, entry `0x0601A6BA`; annotated guest instructions: 88, polls: 7, calls routed through native_jsr: 6.
inline void native_0601A6BA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601A6BA mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601A6BC mov.l r13,@-r15
    c.r[13] = c.r[4];  // 0601A6BE mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601A6C0 mov.l r12,@-r15
    c.r[12] = 0x22u;  // 0601A6C2 mov #34,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601A6C4 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601A6C6 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601A6C8 mov.l r9,@-r15
    c.r[10] = 0x1u;  // 0601A6CA mov #1,r10
    c.r[11] = 0x4880u;  // 0601A6CC mov.w 0x0601A782,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601A6CE mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601A6D0 sts.l pr,@-r15
    c.r[8] = 0x002C2ED0u;  // 0601A6D2 mov.l 0x0601A78C,r8
    c.r[9] = 0x80u;  // 0601A6D4 mov.w 0x0601A780,r9
L_0601A6D6:
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 0601A6D6 mov.b @r13,r3
    c.t = (c.r[3] & c.r[10]) == 0;  // 0601A6D8 tst r10,r3
    if (c.t) { goto L_0601A6E8; }  // 0601A6DA bt 0x0601A6E8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 0601A6DC mov.w @(2,r13),r0
    c.r[3] = 0x06018250u;  // 0601A6DE mov.l 0x0601A790,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601A6E4u; c.r[4] = c.r[0]; poll(); call(c, 0x0601A6E4u, target); }  // 0601A6E0 jsr @r3 ; mov r0,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601A6E4 tst r0,r0
    if (!c.t) { goto L_0601A762; }  // 0601A6E6 bf 0x0601A762
L_0601A6E8:
    c.r[3] = 0x060138C0u;  // 0601A6E8 mov.l 0x0601A794,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601A6EEu; poll(); call(c, 0x0601A6EEu, target); }  // 0601A6EA jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601A6EE tst r0,r0
    { const bool k = !c.t; c.r[14] = c.r[0]; if (k) { goto L_0601A6F8; } }  // 0601A6F0 bf/s 0x0601A6F8 ; mov r0,r14
    c.r[0] = 0x1u; goto L_0601A76C;  // 0601A6F4 bra 0x0601A76C ; mov #1,r0
L_0601A6F8:
    m.st16(c.r[14], c.r[12]);  // 0601A6F8 mov.w r12,@r14
    c.r[5] = c.r[12];  // 0601A6FA mov r12,r5
    c.r[3] = 0x060146A0u;  // 0601A6FC mov.l 0x0601A784,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601A702u; c.r[4] = c.r[14]; poll(); call(c, 0x0601A702u, target); }  // 0601A6FE jsr @r3 ; mov r14,r4
    c.r[0] = 0x7Au;  // 0601A702 mov #122,r0
    c.r[3] = 0x060147D4u;  // 0601A704 mov.l 0x0601A798,r3
    c.r[5] = c.r[8];  // 0601A706 mov r8,r5
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0601A708 mov.w r11,@(r0,r14)
    { const uint32_t target = c.r[3]; c.pr = 0x0601A70Eu; c.r[4] = c.r[14]; poll(); call(c, 0x0601A70Eu, target); }  // 0601A70A jsr @r3 ; mov r14,r4
    c.r[1] = 0x1Eu;  // 0601A70E mov #30,r1
    c.r[4] = 0xD4u;  // 0601A710 mov.w 0x0601A77E,r4
    c.r[2] = 0x7Cu;  // 0601A712 mov #124,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 1);  // 0601A714 mov.b @(1,r13),r0
    c.r[1] += c.r[14];  // 0601A716 add r14,r1
    m.st8(c.r[1], c.r[0]);  // 0601A718 mov.b r0,@r1
    c.r[2] += c.r[14];  // 0601A71A add r14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 4);  // 0601A71C mov.w @(4,r13),r0
    c.r[1] = 0x2Au;  // 0601A71E mov #42,r1
    m.st16(c.r[2], c.r[0]);  // 0601A720 mov.w r0,@r2
    c.r[4] += c.r[14];  // 0601A722 add r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 6);  // 0601A724 mov.w @(6,r13),r0
    c.r[1] += c.r[14];  // 0601A726 add r14,r1
    c.r[0] <<= 2;  // 0601A728 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601A72A shll r0
    m.st16(c.r[14] + 16, c.r[0]);  // 0601A72C mov.w r0,@(16,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 0601A72E mov.w @(8,r13),r0
    c.r[0] <<= 2;  // 0601A730 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601A732 shll r0
    m.st16(c.r[14] + 20, c.r[0]);  // 0601A734 mov.w r0,@(20,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 0601A736 mov.w @(10,r13),r0
    c.r[0] <<= 2;  // 0601A738 shll2 r0
    c.r[0] <<= 2;  // 0601A73A shll2 r0
    m.st16(c.r[14] + 24, c.r[0]);  // 0601A73C mov.w r0,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0601A73E mov.w @(24,r14),r0
    m.st16(c.r[1], c.r[0]);  // 0601A740 mov.w r0,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 0601A742 mov.w @(2,r13),r0
    m.st16(c.r[4] + 8, c.r[0]);  // 0601A744 mov.w r0,@(8,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 0601A746 mov.w @(12,r13),r0
    m.st16(c.r[4], c.r[0]);  // 0601A748 mov.w r0,@r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 0601A74A mov.w @(14,r13),r0
    m.st16(c.r[4] + 2, c.r[0]);  // 0601A74C mov.w r0,@(2,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601A74E mov.w @(16,r13),r0
    c.r[3] = 0x0600DF24u;  // 0601A750 mov.l 0x0601A79C,r3
    m.st16(c.r[4] + 4, c.r[0]);  // 0601A752 mov.w r0,@(4,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 18);  // 0601A754 mov.w @(18,r13),r0
    m.st16(c.r[4] + 6, c.r[0]);  // 0601A756 mov.w r0,@(6,r4)
    { const uint32_t target = c.r[3]; c.pr = 0x0601A75Cu; c.r[4] = c.r[14]; poll(); call(c, 0x0601A75Cu, target); }  // 0601A758 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060138ACu;  // 0601A75C mov.l 0x0601A7A0,r2
    { const uint32_t target = c.r[2]; c.pr = 0x0601A762u; c.r[4] = c.r[14]; poll(); call(c, 0x0601A762u, target); }  // 0601A75E jsr @r2 ; mov r14,r4
L_0601A762:
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 0601A762 mov.b @r13,r2
    c.t = (c.r[2] & c.r[9]) == 0;  // 0601A764 tst r9,r2
    { const bool k = c.t; c.r[13] += 20; if (k) { poll(); goto L_0601A6D6; } }  // 0601A766 bt/s 0x0601A6D6 ; add #20,r13
    c.r[0] = 0x0u;  // 0601A76A mov #0,r0
L_0601A76C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601A76C lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A76E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A770 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A772 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A774 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A776 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601A778 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601A77A rts ; mov.l @r15+,r14
}

/// @brief Compare and transfer fields between guest entity records.
/// @param c Master SH-2 state; entry arguments remain in guest registers.
/// @return Guest result and control flow are preserved in c.r[0], c.pc, and c.pr.
/// @details r4 points to the source entity and r5 supplies a signed candidate value. The routine compares linked guest records, updates descriptor fields and stack-local saved halfwords, and calls update helpers in order. The callback at 0x060661EE remains guest-dispatched.
/// Canonical source: `p_0th2_024.cpp:912`, entry `0x06066130`; annotated guest instructions: 88, polls: 3, calls routed through native_jsr: 3.
inline void native_06066130([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06066130 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06066132 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06066134 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 06066136 mov r4,r13
    c.r[14] = 0xD4u;  // 06066138 mov.w 0x06066284,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0606613A mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606613C sts.l pr,@-r15
    c.r[15] -= 4;  // 0606613E add #-4,r15
    c.r[0] = 0xC8u;  // 06066140 mov.w 0x06066286,r0
    m.st16(c.r[15], c.r[5]);  // 06066142 mov.w r5,@r15
    c.r[12] = m.ld32(c.r[0] + c.r[13]);  // 06066144 mov.l @(r0,r13),r12
    c.t = (c.r[12] & c.r[12]) == 0;  // 06066146 tst r12,r12
    { const bool k = c.t; c.r[14] += c.r[13]; if (k) { goto L_06066188; } }  // 06066148 bt/s 0x06066188 ; add r13,r14
    c.r[3] = m.ld32(c.r[14] + 32);  // 0606614C mov.l @(32,r14),r3
    c.t = c.r[12] == c.r[3];  // 0606614E cmp/eq r3,r12
    if (!c.t) { goto L_06066168; }  // 06066150 bf 0x06066168
    c.r[0] = 0x24u;  // 06066152 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06066154 mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06066156 mov.w @(16,r12),r0
    c.r[0] += c.r[3];  // 06066158 add r3,r0
    m.st16(c.r[14] + 24, c.r[0]);  // 0606615A mov.w r0,@(24,r14)
    c.r[0] = 0x26u;  // 0606615C mov #38,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0606615E mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06066160 mov.w @(20,r12),r0
    c.r[0] += c.r[3];  // 06066162 add r3,r0
    m.st16(c.r[14] + 28, c.r[0]); goto L_0606618C;  // 06066164 bra 0x0606618C ; mov.w r0,@(28,r14)
L_06066168:
    m.st32(c.r[14] + 32, c.r[12]);  // 06066168 mov.l r12,@(32,r14)
    c.r[1] = 0x24u;  // 0606616A mov #36,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0606616C mov.w @(16,r12),r0
    c.r[1] += c.r[14];  // 0606616E add r14,r1
    c.r[3] = c.r[0];  // 06066170 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06066172 mov.w @(16,r13),r0
    c.r[0] -= c.r[3];  // 06066174 sub r3,r0
    m.st16(c.r[1], c.r[0]);  // 06066176 mov.w r0,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06066178 mov.w @(20,r12),r0
    c.r[1] = 0x26u;  // 0606617A mov #38,r1
    c.r[3] = c.r[0];  // 0606617C mov r0,r3
    c.r[1] += c.r[14];  // 0606617E add r14,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06066180 mov.w @(20,r13),r0
    c.r[0] -= c.r[3];  // 06066182 sub r3,r0
    m.st16(c.r[1], c.r[0]); goto L_0606618C;  // 06066184 bra 0x0606618C ; mov.w r0,@r1
L_06066188:
    c.r[2] = 0x0u;  // 06066188 mov #0,r2
    m.st32(c.r[14] + 32, c.r[2]);  // 0606618A mov.l r2,@(32,r14)
L_0606618C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 28);  // 0606618C mov.w @(28,r14),r0
    c.r[7] = c.r[0];  // 0606618E mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06066190 mov.w @(24,r14),r0
    c.r[6] = c.r[0];  // 06066192 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06066194 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 06066196 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06066198 mov.w @(16,r13),r0
    c.r[3] = 0x0606BEACu;  // 0606619A mov.l 0x0606628C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x060661A0u; c.r[4] = c.r[0]; poll(); call(c, 0x060661A0u, target); }  // 0606619C jsr @r3 ; mov r0,r4
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060661A0 mov.w @r15,r4
    c.r[8] = c.r[0];  // 060661A2 mov r0,r8
    c.r[3] = 0x0600406Cu;  // 060661A4 mov.l 0x06066290,r3
    c.r[0] = 0x5Au;  // 060661A6 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 060661A8 mov.w @(r0,r13),r5
    { const uint32_t target = c.r[3]; c.pr = 0x060661AEu; poll(); call(c, 0x060661AEu, target); }  // 060661AA jsr @r3 ; nop
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060661AE exts.w r0,r0
    c.t = (int32_t)c.r[8] >= (int32_t)c.r[0];  // 060661B0 cmp/ge r0,r8
    if (!c.t) { goto L_060661E0; }  // 060661B2 bf 0x060661E0
    c.pr = 0x060661B8u; c.r[4] = c.r[13]; poll(); call(c, 0x060661B8u, 0x060661EEu);  // 060661B4 bsr 0x060661EE ; mov r13,r4
    c.t = (c.r[12] & c.r[12]) == 0;  // 060661B8 tst r12,r12
    if (c.t) { goto L_060661D8; }  // 060661BA bt 0x060661D8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 060661BC mov.w @(16,r12),r0
    c.r[1] = 0x24u;  // 060661BE mov #36,r1
    c.r[3] = c.r[0];  // 060661C0 mov r0,r3
    c.r[1] += c.r[14];  // 060661C2 add r14,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060661C4 mov.w @(16,r13),r0
    c.r[0] -= c.r[3];  // 060661C6 sub r3,r0
    m.st16(c.r[1], c.r[0]);  // 060661C8 mov.w r0,@r1
    c.r[1] = 0x26u;  // 060661CA mov #38,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 060661CC mov.w @(20,r12),r0
    c.r[1] += c.r[14];  // 060661CE add r14,r1
    c.r[3] = c.r[0];  // 060661D0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060661D2 mov.w @(20,r13),r0
    c.r[0] -= c.r[3];  // 060661D4 sub r3,r0
    m.st16(c.r[1], c.r[0]);  // 060661D6 mov.w r0,@r1
L_060661D8:
    c.r[3] = m.ld32(c.r[13] + 16);  // 060661D8 mov.l @(16,r13),r3
    m.st32(c.r[14] + 24, c.r[3]);  // 060661DA mov.l r3,@(24,r14)
    c.r[2] = m.ld32(c.r[13] + 20);  // 060661DC mov.l @(20,r13),r2
    m.st32(c.r[14] + 28, c.r[2]);  // 060661DE mov.l r2,@(28,r14)
L_060661E0:
    c.r[15] += 4;  // 060661E0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060661E2 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060661E4 mov.l @r15+,r8
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060661E6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060661E8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060661EA rts ; mov.l @r15+,r14
}

/// @brief Apply nine ordered masked updates through the guest descriptor helper.
/// @param c Master SH-2 state; entry arguments remain in guest registers.
/// @return Guest result and control flow are preserved in c.r[0], c.pc, and c.pr.
/// @details Uses fixed guest descriptor 0x06087E74 and helper/table 0x0606EC54 with selector 0x101. It performs nine ordered calls and progressive masked halfword updates at offsets 0, 2, 4, and 6; each helper call and subsequent read-modify-write stays in guest order.
/// Canonical source: `p_0th2_028.cpp:7598`, entry `0x06076D2C`; annotated guest instructions: 89, polls: 9, calls routed through native_jsr: 9.
inline void native_06076D2C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06076D2C mov.l r14,@-r15
    c.r[6] = 0x1u;  // 06076D2E mov #1,r6
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06076D30 sts.l pr,@-r15
    c.r[0] = c.r[6];  // 06076D32 mov r6,r0
    c.r[7] = 0xFFF0u;  // 06076D34 mov.l 0x06076DF4,r7
    c.r[5] = 0x06087EA4u;  // 06076D36 mov.l 0x06076DF8,r5
    c.r[4] = 0x06087E74u;  // 06076D38 mov.l 0x06076DFC,r4
    c.r[1] = 0x101u;  // 06076D3A mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076D3C mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076D42u; c.r[2] = c.r[5]; poll(); call(c, 0x06076D42u, target); }  // 06076D3E jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06076D42 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06076D44 mov.w @r4,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076D46 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076D48 and r7,r2
    m.st16(c.r[4], c.r[2]);  // 06076D4A mov.w r2,@r4
    c.r[14] = 0xF0FFu;  // 06076D4C mov.l 0x06076E04,r14
    c.r[1] = 0x101u;  // 06076D4E mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076D50 mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076D56u; c.r[2] = c.r[5]; poll(); call(c, 0x06076D56u, target); }  // 06076D52 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06076D56 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06076D58 mov.w @r4,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076D5A extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076D5C and r14,r2
    m.st16(c.r[4], c.r[2]);  // 06076D5E mov.w r2,@r4
    c.r[1] = 0x101u;  // 06076D60 mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076D62 mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076D68u; c.r[2] = c.r[5]; poll(); call(c, 0x06076D68u, target); }  // 06076D64 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06076D68 mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076D6A mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076D6C extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076D6E and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076D70 extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 06076D72 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076D74 mov r6,r0
    c.r[1] = 0x101u;  // 06076D76 mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076D78 mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076D7Eu; c.r[2] = c.r[5]; poll(); call(c, 0x06076D7Eu, target); }  // 06076D7A jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06076D7E mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076D80 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076D82 extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076D84 and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076D86 extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 06076D88 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076D8A mov r6,r0
    c.r[1] = 0x101u;  // 06076D8C mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076D8E mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076D94u; c.r[2] = c.r[5]; poll(); call(c, 0x06076D94u, target); }  // 06076D90 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);  // 06076D94 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076D96 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076D98 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076D9A and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076D9C extu.w r2,r0
    m.st16(c.r[4] + 4, c.r[0]);  // 06076D9E mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076DA0 mov r6,r0
    c.r[1] = 0x101u;  // 06076DA2 mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076DA4 mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076DAAu; c.r[2] = c.r[5]; poll(); call(c, 0x06076DAAu, target); }  // 06076DA6 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);  // 06076DAA mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076DAC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076DAE extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076DB0 and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076DB2 extu.w r2,r0
    m.st16(c.r[4] + 4, c.r[0]);  // 06076DB4 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076DB6 mov r6,r0
    c.r[1] = 0x101u;  // 06076DB8 mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076DBA mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076DC0u; c.r[2] = c.r[5]; poll(); call(c, 0x06076DC0u, target); }  // 06076DBC jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 6);  // 06076DC0 mov.w @(6,r4),r0
    c.r[2] = c.r[0];  // 06076DC2 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076DC4 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076DC6 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076DC8 extu.w r2,r0
    m.st16(c.r[4] + 6, c.r[0]);  // 06076DCA mov.w r0,@(6,r4)
    c.r[0] = c.r[6];  // 06076DCC mov r6,r0
    c.r[1] = 0x101u;  // 06076DCE mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076DD0 mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076DD6u; c.r[2] = c.r[5]; poll(); call(c, 0x06076DD6u, target); }  // 06076DD2 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 6);  // 06076DD6 mov.w @(6,r4),r0
    c.r[2] = c.r[0];  // 06076DD8 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076DDA extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076DDC and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076DDE extu.w r2,r0
    m.st16(c.r[4] + 6, c.r[0]);  // 06076DE0 mov.w r0,@(6,r4)
    c.r[0] = c.r[6];  // 06076DE2 mov r6,r0
    c.r[1] = 0x101u;  // 06076DE4 mov.w 0x06076DF2,r1
    c.r[3] = 0x0606EC54u;  // 06076DE6 mov.l 0x06076E00,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076DECu; c.r[2] = c.r[5]; poll(); call(c, 0x06076DECu, target); }  // 06076DE8 jsr @r3 ; mov r5,r2
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06076DEC lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06076DEE rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s54(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601A6BAu: native_0601A6BA(c, m, call, tail, poll); return true;
        case 0x06066130u: native_06066130(c, m, call, tail, poll); return true;
        case 0x06076D2Cu: native_06076D2C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
