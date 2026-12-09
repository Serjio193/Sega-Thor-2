/// @file standalone_0th2_p120_147_s128_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 128.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p140_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact translated guest body at PC 0x06037DD0.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_012.cpp; every operation retains its source PC.
inline void native_06037DD0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06037DD0 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06037DD2 mov r4,r14
    c.r[3] = 0x0601C084u;  // 06037DD4 mov.l 0x06037E78,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06037DD6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06037DD8 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06037DDA mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06037DDC mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06037DDE mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06037DE0 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06037DE2 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 06037DE4 mov.w 0x06037E64,r12
    c.r[15] -= 4;  // 06037DE6 add #-4,r15
    c.r[9] = 0x0601BF98u;  // 06037DE8 mov.l 0x06037E70,r9
    c.r[11] = 0x0608585Cu;  // 06037DEA mov.l 0x06037E74,r11
    { const uint32_t x = c.r[3]; c.pr = 0x06037DF0u; c.r[12] += c.r[14]; poll(); if (x == 0x0601C084u) call(c, c.pr, 0x0601C084u); else call(c, c.pr, x); }  // 06037DEC jsr @r3 ; add r14,r12
    c.t = (c.r[0] & c.r[0]) == 0;  // 06037DF0 tst r0,r0
    if (c.t) { goto L_06037E00; }  // 06037DF2 bt 0x06037E00
    c.r[6] = c.r[11];  // 06037DF4 mov r11,r6
    c.r[5] = 0x18u;  // 06037DF6 mov #24,r5
    { const uint32_t x = c.r[9]; c.pr = 0x06037DFCu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06037DF8 jsr @r9 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06037F64;  // 06037DFC bra 0x06037F64 ; mov #1,r0
L_06037E00:
    c.r[2] = 0x06018754u;  // 06037E00 mov.l 0x06037E7C,r2
    c.r[0] = 0x68u;  // 06037E02 mov #104,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06037E04 mov.w @(r0,r14),r3
    c.r[13] = 0x0u;  // 06037E06 mov #0,r13
    m.st32(c.r[15], c.r[3]);  // 06037E08 mov.l r3,@r15
    { const uint32_t x = c.r[2]; c.pr = 0x06037E0Eu; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 06037E0A jsr @r2 ; mov r14,r4
    c.r[5] = c.r[0];  // 06037E0E mov r0,r5
    c.t = c.r[0] == 0x0u;  // 06037E10 cmp/eq #0,r0
    if (c.t) { goto L_06037E60; }  // 06037E12 bt 0x06037E60
    c.t = c.r[0] == 0x1u;  // 06037E14 cmp/eq #1,r0
    if (c.t) { goto L_06037E88; }  // 06037E16 bt 0x06037E88
    c.t = c.r[0] == 0x5u;  // 06037E18 cmp/eq #5,r0
    if (c.t) { goto L_06037E24; }  // 06037E1A bt 0x06037E24
    c.t = c.r[0] == 0x6u;  // 06037E1C cmp/eq #6,r0
    if (c.t) { goto L_06037E60; }  // 06037E1E bt 0x06037E60
    goto L_06037E8C;  // 06037E20 bra 0x06037E8C ; nop
L_06037E24:
    c.r[3] = 0x06018C30u;  // 06037E24 mov.l 0x06037E80,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06037E2Au; c.r[4] = c.r[14]; poll(); if (x == 0x06018C30u) call(c, c.pr, 0x06018C30u); else call(c, c.pr, x); }  // 06037E26 jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 06037E2A cmp/eq #0,r0
    if (c.t) { goto L_06037E5C; }  // 06037E2C bt 0x06037E5C
    c.t = c.r[0] == 0x1u;  // 06037E2E cmp/eq #1,r0
    if (c.t) { goto L_06037E5C; }  // 06037E30 bt 0x06037E5C
    c.t = c.r[0] == 0x2u;  // 06037E32 cmp/eq #2,r0
    if (c.t) { goto L_06037E5C; }  // 06037E34 bt 0x06037E5C
    c.t = c.r[0] == 0x3u;  // 06037E36 cmp/eq #3,r0
    if (c.t) { goto L_06037E56; }  // 06037E38 bt 0x06037E56
    c.t = c.r[0] == 0x4u;  // 06037E3A cmp/eq #4,r0
    if (c.t) { goto L_06037E46; }  // 06037E3C bt 0x06037E46
    c.t = c.r[0] == 0x6u;  // 06037E3E cmp/eq #6,r0
    if (c.t) { goto L_06037E5C; }  // 06037E40 bt 0x06037E5C
    goto L_06037E5C;  // 06037E42 bra 0x06037E5C ; nop
L_06037E46:
    c.r[0] = 0x6Au;  // 06037E46 mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06037E48 mov.w r13,@(r0,r14)
    c.r[6] = c.r[11];  // 06037E4A mov r11,r6
    c.r[5] = 0x16u;  // 06037E4C mov #22,r5
    { const uint32_t x = c.r[9]; c.pr = 0x06037E52u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06037E4E jsr @r9 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06037F64;  // 06037E52 bra 0x06037F64 ; mov #1,r0
L_06037E56:
    c.r[3] = 0x06018AE8u;  // 06037E56 mov.l 0x06037E84,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06037E5Cu; c.r[4] = c.r[14]; poll(); if (x == 0x06018AE8u) call(c, c.pr, 0x06018AE8u); else call(c, c.pr, x); }  // 06037E58 jsr @r3 ; mov r14,r4
L_06037E5C:
    c.r[0] = 0xFFFFFFFEu; goto L_06037F64;  // 06037E5C bra 0x06037F64 ; mov #-2,r0
L_06037E60:
    c.r[0] = 0x0u; goto L_06037F64;  // 06037E60 bra 0x06037F64 ; mov #0,r0
L_06037E88:
    c.r[0] = 0xFFFFFFFFu; goto L_06037F64;  // 06037E88 bra 0x06037F64 ; mov #-1,r0
L_06037E8C:
    c.r[0] = 0x8Au;  // 06037E8C mov.w 0x06037EAA,r0
    c.r[4] = c.r[14];  // 06037E8E mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06037E90 mov.w @(r0,r4),r0
    c.t = (c.r[0] & 0x40u) == 0;  // 06037E92 tst #64,r0
    if (c.t) { goto L_06037E9A; }  // 06037E94 bt 0x06037E9A
    c.r[4] = 0x1u; goto L_06037E9C;  // 06037E96 bra 0x06037E9C ; mov #1,r4
L_06037E9A:
    c.r[4] = c.r[13];  // 06037E9A mov r13,r4
L_06037E9C:
    c.r[0] = c.r[4];  // 06037E9C mov r4,r0
    c.t = c.r[0] == 0x0u;  // 06037E9E cmp/eq #0,r0
    if (c.t) { goto L_06037EAC; }  // 06037EA0 bt 0x06037EAC
    c.t = c.r[0] == 0x1u;  // 06037EA2 cmp/eq #1,r0
    if (c.t) { goto L_06037F58; }  // 06037EA4 bt 0x06037F58
    goto L_06037F5A;  // 06037EA6 bra 0x06037F5A ; nop
L_06037EAC:
    c.r[10] = 0x13u;  // 06037EAC mov #19,r10
    c.r[0] = c.r[5];  // 06037EAE mov r5,r0
    c.r[0] -= 2;  // 06037EB0 add #-2,r0
    c.r[1] = 0x10u;  // 06037EB2 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 06037EB4 cmp/hs r1,r0
    if (c.t) { goto L_06037F54; }  // 06037EB6 bt 0x06037F54
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06037EB8 shll r0
    c.r[1] = c.r[0];  // 06037EBA mov r0,r1
    c.r[0] = 0x06037EC4u;  // 06037EBC mova 0x06037EC4,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06037EBE mov.w @(r0,r1),r0
    { const uint32_t x = 0x06037EC4u + c.r[0]; switch (x) { case 0x06037EF2u: goto L_06037EF2; case 0x06037EEEu: goto L_06037EEE; case 0x06037EF6u: goto L_06037EF6; case 0x06037F54u: goto L_06037F54; case 0x06037F0Eu: goto L_06037F0E; case 0x06037F12u: goto L_06037F12; case 0x06037EE4u: goto L_06037EE4; default: tail(c, x); return; } }  // 06037EC0 braf r0 ; nop
L_06037EE4:
    c.r[0] = 0x40u;  // 06037EE4 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06037EE6 mov.l r13,@(r0,r14)
    c.r[0] = 0x44u;  // 06037EE8 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[13]); goto L_06037F0A;  // 06037EEA bra 0x06037F0A ; mov.l r13,@(r0,r14)
L_06037EEE:
    goto L_06037F0A;  // 06037EEE bra 0x06037F0A ; nop
L_06037EF2:
    c.r[13] = 0x12u; goto L_06037F5A;  // 06037EF2 bra 0x06037F5A ; mov #18,r13
L_06037EF6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 6);  // 06037EF6 mov.w @(6,r12),r0
    c.r[4] = 0x00090000u;  // 06037EF8 mov.l 0x06037FE4,r4
    c.r[3] = 0x06004076u;  // 06037EFA mov.l 0x06037FE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06037F00u; c.r[5] = c.r[0]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06037EFC jsr @r3 ; mov r0,r5
    c.r[2] = m.ld32(c.r[14] + 48);  // 06037F00 mov.l @(48,r14),r2
    c.r[4] = c.r[0];  // 06037F02 mov r0,r4
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 06037F04 cmp/gt r4,r2
    if (c.t) { goto L_06037F0A; }  // 06037F06 bt 0x06037F0A
    m.st32(c.r[14] + 48, c.r[4]);  // 06037F08 mov.l r4,@(48,r14)
L_06037F0A:
    c.r[13] = c.r[10]; goto L_06037F5A;  // 06037F0A bra 0x06037F5A ; mov r10,r13
L_06037F0E:
    c.r[13] = 0x24u; goto L_06037F5A;  // 06037F0E bra 0x06037F5A ; mov #36,r13
L_06037F12:
    c.r[0] = 0x6Au;  // 06037F12 mov #106,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06037F14 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06037F16 tst r0,r0
    if (c.t) { goto L_06037F32; }  // 06037F18 bt 0x06037F32
    c.r[0] = 0x5Cu;  // 06037F1A mov #92,r0
    c.r[3] = 0x0601B23Au;  // 06037F1C mov.l 0x06037FEC,r3
    c.r[8] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06037F1E mov.b @(r0,r14),r8
    c.r[0] += 100;  // 06037F20 add #100,r0
    c.r[5] = m.ld32(c.r[0] + c.r[14]);  // 06037F22 mov.l @(r0,r14),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06037F28u; c.r[4] = c.r[14]; poll(); if (x == 0x0601B23Au) call(c, c.pr, 0x0601B23Au); else call(c, c.pr, x); }  // 06037F24 jsr @r3 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06037F28 exts.b r0,r0
    c.t = c.r[8] == c.r[0];  // 06037F2A cmp/eq r0,r8
    if (c.t) { goto L_06037F32; }  // 06037F2C bt 0x06037F32
    c.r[0] = 0xFFFFFFFEu; goto L_06037F64;  // 06037F2E bra 0x06037F64 ; mov #-2,r0
L_06037F32:
    c.r[0] = 0x8Au;  // 06037F32 mov.w 0x06037FE0,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06037F34 mov.w r13,@(r0,r14)
    c.r[0] = 0x6Au;  // 06037F36 mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06037F38 mov.w r13,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06037F3A mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 06037F3C and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 06037F3E mov.b r0,@(5,r14)
    c.r[3] = m.ld32(c.r[15]);  // 06037F40 mov.l @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06037F42 mov.w @(20,r12),r0
    c.r[0] -= c.r[3];  // 06037F44 sub r3,r0
    m.st16(c.r[12] + 20, c.r[0]);  // 06037F46 mov.w r0,@(20,r12)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06037F48 mov.w @(20,r12),r0
    c.t = (int32_t)c.r[0] > 0;  // 06037F4A cmp/pl r0
    if (c.t) { goto L_06037F52; }  // 06037F4C bt 0x06037F52
    c.r[13] = 0x1Du; goto L_06037F5A;  // 06037F4E bra 0x06037F5A ; mov #29,r13
L_06037F52:
    c.r[13] = 0x1Cu;  // 06037F52 mov #28,r13
L_06037F54:
    goto L_06037F5A;  // 06037F54 bra 0x06037F5A ; nop
L_06037F58:
    c.r[13] = 0x17u;  // 06037F58 mov #23,r13
L_06037F5A:
    c.r[6] = c.r[11];  // 06037F5A mov r11,r6
    c.r[5] = c.r[13];  // 06037F5C mov r13,r5
    { const uint32_t x = c.r[9]; c.pr = 0x06037F62u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06037F5E jsr @r9 ; mov r14,r4
    c.r[0] = 0x1u;  // 06037F62 mov #1,r0
L_06037F64:
    c.r[15] += 4;  // 06037F64 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06037F66 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037F68 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037F6A mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037F6C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037F6E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037F70 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037F72 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06037F74 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x06041904.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_014.cpp; every operation retains its source PC.
inline void native_06041904([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06041904 mov.l r14,@-r15
    c.r[0] = 0x68u;  // 06041906 mov #104,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06041908 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0604190A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0604190C mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0604190E mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06041910 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06041912 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 06041914 mov.w 0x06041992,r13
    c.r[15] -= 4;  // 06041916 add #-4,r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06041918 mov.w @(r0,r14),r3
    c.r[13] += c.r[14];  // 0604191A add r14,r13
    m.st32(c.r[15], c.r[3]);  // 0604191C mov.l r3,@r15
    c.pr = 0x06041922u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0604168Au);   // 0604191E bsr 0x0604168A ; mov r14,r4
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06041922 exts.w r0,r11
    c.r[3] = 0x06018754u;  // 06041924 mov.l 0x0604199C,r3
    c.r[12] = 0x0u;  // 06041926 mov #0,r12
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 06041928 mov.b @(4,r13),r0
    c.r[0] &= 0xFBu;  // 0604192A and #251,r0
    m.st8(c.r[13] + 4, c.r[0]);  // 0604192C mov.b r0,@(4,r13)
    { const uint32_t x = c.r[3]; c.pr = 0x06041932u; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 0604192E jsr @r3 ; mov r14,r4
    c.r[5] = c.r[0];  // 06041932 mov r0,r5
    c.t = c.r[0] == 0x0u;  // 06041934 cmp/eq #0,r0
    if (c.t) { goto L_060419B8; }  // 06041936 bt 0x060419B8
    c.t = c.r[0] == 0x1u;  // 06041938 cmp/eq #1,r0
    if (c.t) { goto L_060419BC; }  // 0604193A bt 0x060419BC
    c.t = c.r[0] == 0x5u;  // 0604193C cmp/eq #5,r0
    if (c.t) { goto L_0604194C; }  // 0604193E bt 0x0604194C
    c.t = c.r[0] == 0x6u;  // 06041940 cmp/eq #6,r0
    if (c.t) { goto L_060419B8; }  // 06041942 bt 0x060419B8
    c.t = c.r[0] == 0x8u;  // 06041944 cmp/eq #8,r0
    if (c.t) { goto L_060419AC; }  // 06041946 bt 0x060419AC
    goto L_060419C0;  // 06041948 bra 0x060419C0 ; nop
L_0604194C:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0604194C mov.b @(4,r13),r0
    c.r[0] &= 0xF7u;  // 0604194E and #247,r0
    m.st8(c.r[13] + 4, c.r[0]);  // 06041950 mov.b r0,@(4,r13)
    c.r[3] = 0x06018C30u;  // 06041952 mov.l 0x060419A0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06041958u; c.r[4] = c.r[14]; poll(); if (x == 0x06018C30u) call(c, c.pr, 0x06018C30u); else call(c, c.pr, x); }  // 06041954 jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 06041958 cmp/eq #0,r0
    if (c.t) { goto L_060419A8; }  // 0604195A bt 0x060419A8
    c.t = c.r[0] == 0x1u;  // 0604195C cmp/eq #1,r0
    if (c.t) { goto L_060419A8; }  // 0604195E bt 0x060419A8
    c.t = c.r[0] == 0x2u;  // 06041960 cmp/eq #2,r0
    if (c.t) { goto L_060419A8; }  // 06041962 bt 0x060419A8
    c.t = c.r[0] == 0x3u;  // 06041964 cmp/eq #3,r0
    if (c.t) { goto L_06041978; }  // 06041966 bt 0x06041978
    c.t = c.r[0] == 0x4u;  // 06041968 cmp/eq #4,r0
    if (c.t) { goto L_06041982; }  // 0604196A bt 0x06041982
    c.t = c.r[0] == 0x5u;  // 0604196C cmp/eq #5,r0
    if (c.t) { goto L_060419A8; }  // 0604196E bt 0x060419A8
    c.t = c.r[0] == 0x6u;  // 06041970 cmp/eq #6,r0
    if (c.t) { goto L_060419A8; }  // 06041972 bt 0x060419A8
    goto L_060419A8;  // 06041974 bra 0x060419A8 ; nop
L_06041978:
    c.r[2] = 0x06018AE8u;  // 06041978 mov.l 0x060419A4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0604197Eu; c.r[4] = c.r[14]; poll(); if (x == 0x06018AE8u) call(c, c.pr, 0x06018AE8u); else call(c, c.pr, x); }  // 0604197A jsr @r2 ; mov r14,r4
    goto L_060419A8;  // 0604197E bra 0x060419A8 ; nop
L_06041982:
    c.r[5] = 0x7u;  // 06041982 mov #7,r5
    c.r[2] = 0x0601BF98u;  // 06041984 mov.l 0x06041998,r2
    c.r[6] = 0x06085A70u;  // 06041986 mov.l 0x06041994,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0604198Cu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06041988 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06041A96;  // 0604198C bra 0x06041A96 ; mov #1,r0
L_060419A8:
    c.r[0] = 0xFFFFFFFEu; goto L_06041A96;  // 060419A8 bra 0x06041A96 ; mov #-2,r0
L_060419AC:
    c.r[3] = m.ld32(c.r[14] + 48);  // 060419AC mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 060419AE cmp/pl r3
    if (!c.t) { goto L_060419B4; }  // 060419B0 bf 0x060419B4
    m.st32(c.r[14] + 48, c.r[12]);  // 060419B2 mov.l r12,@(48,r14)
L_060419B4:
    c.r[0] = 0x8Au;  // 060419B4 mov.w 0x060419DE,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 060419B6 mov.w r12,@(r0,r14)
L_060419B8:
    c.r[0] = 0x0u; goto L_06041A96;  // 060419B8 bra 0x06041A96 ; mov #0,r0
L_060419BC:
    c.r[0] = 0xFFFFFFFFu; goto L_06041A96;  // 060419BC bra 0x06041A96 ; mov #-1,r0
L_060419C0:
    c.r[0] = 0x8Au;  // 060419C0 mov.w 0x060419DE,r0
    c.r[4] = c.r[14];  // 060419C2 mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 060419C4 mov.w @(r0,r4),r0
    c.t = (c.r[0] & 0x20u) == 0;  // 060419C6 tst #32,r0
    if (c.t) { goto L_060419CE; }  // 060419C8 bt 0x060419CE
    c.r[4] = 0x1u; goto L_060419D0;  // 060419CA bra 0x060419D0 ; mov #1,r4
L_060419CE:
    c.r[4] = c.r[12];  // 060419CE mov r12,r4
L_060419D0:
    c.r[0] = c.r[4];  // 060419D0 mov r4,r0
    c.t = c.r[0] == 0x0u;  // 060419D2 cmp/eq #0,r0
    if (c.t) { goto L_060419E0; }  // 060419D4 bt 0x060419E0
    c.t = c.r[0] == 0x1u;  // 060419D6 cmp/eq #1,r0
    if (c.t) { goto L_06041A82; }  // 060419D8 bt 0x06041A82
    goto L_06041A8A;  // 060419DA bra 0x06041A8A ; nop
L_060419E0:
    c.r[0] = c.r[5];  // 060419E0 mov r5,r0
    c.r[0] -= 2;  // 060419E2 add #-2,r0
    c.r[1] = 0x10u;  // 060419E4 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 060419E6 cmp/hs r1,r0
    if (c.t) { goto L_06041A7E; }  // 060419E8 bt 0x06041A7E
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 060419EA shll r0
    c.r[1] = c.r[0];  // 060419EC mov r0,r1
    c.r[0] = 0x060419F8u;  // 060419EE mova 0x060419F8,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 060419F0 mov.w @(r0,r1),r0
    { const uint32_t x = 0x060419F6u + c.r[0]; switch (x) { case 0x06041A18u: goto L_06041A18; case 0x06041A28u: goto L_06041A28; case 0x06041A7Eu: goto L_06041A7E; case 0x06041A2Cu: goto L_06041A2C; default: tail(c, x); return; } }  // 060419F2 braf r0 ; nop
L_06041A18:
    c.r[6] = m.ld32(c.r[15]);  // 06041A18 mov.l @r15,r6
    c.r[5] = c.r[11];  // 06041A1A mov r11,r5
    c.pr = 0x06041A20u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0604172Eu);   // 06041A1C bsr 0x0604172E ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06041A20 tst r0,r0
    if (c.t) { goto L_06041A28; }  // 06041A22 bt 0x06041A28
    c.r[0] = 0x0u; goto L_06041A96;  // 06041A24 bra 0x06041A96 ; mov #0,r0
L_06041A28:
    c.r[13] = 0x2u; goto L_06041A84;  // 06041A28 bra 0x06041A84 ; mov #2,r13
L_06041A2C:
    c.r[0] = 0x6Au;  // 06041A2C mov #106,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06041A2E mov.w @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06041A30 tst r1,r1
    if (c.t) { goto L_06041A4C; }  // 06041A32 bt 0x06041A4C
    c.r[3] = 0x0601B23Au;  // 06041A34 mov.l 0x06041AE0,r3
    c.r[0] = 0x5Cu;  // 06041A36 mov #92,r0
    c.r[8] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06041A38 mov.b @(r0,r14),r8
    c.r[0] += 100;  // 06041A3A add #100,r0
    c.r[5] = m.ld32(c.r[0] + c.r[14]);  // 06041A3C mov.l @(r0,r14),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06041A42u; c.r[4] = c.r[14]; poll(); if (x == 0x0601B23Au) call(c, c.pr, 0x0601B23Au); else call(c, c.pr, x); }  // 06041A3E jsr @r3 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06041A42 exts.b r0,r0
    c.t = c.r[8] == c.r[0];  // 06041A44 cmp/eq r0,r8
    if (c.t) { goto L_06041A4C; }  // 06041A46 bt 0x06041A4C
    c.r[0] = 0xFFFFFFFEu; goto L_06041A96;  // 06041A48 bra 0x06041A96 ; mov #-2,r0
L_06041A4C:
    c.r[5] = 0x4Eu;  // 06041A4C mov #78,r5
    c.pr = 0x06041A52u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0604171Au);   // 06041A4E bsr 0x0604171A ; mov r14,r4
    c.r[0] = 0x8Au;  // 06041A52 mov.w 0x06041ADE,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06041A54 mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 06041A56 mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 06041A58 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 06041A5A mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 06041A5C and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 06041A5E mov.b r0,@(5,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 26);  // 06041A60 mov.w @(26,r13),r0
    c.r[0] -= c.r[11];  // 06041A62 sub r11,r0
    m.st16(c.r[13] + 26, c.r[0]);  // 06041A64 mov.w r0,@(26,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 26);  // 06041A66 mov.w @(26,r13),r0
    c.t = (int32_t)c.r[0] > 0;  // 06041A68 cmp/pl r0
    if (c.t) { goto L_06041A70; }  // 06041A6A bt 0x06041A70
    c.r[13] = 0x12u; goto L_06041A8A;  // 06041A6C bra 0x06041A8A ; mov #18,r13
L_06041A70:
    c.r[0] = 0x7Eu;  // 06041A70 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06041A72 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x14u;  // 06041A74 cmp/eq #20,r0
    if (!c.t) { goto L_06041A7C; }  // 06041A76 bf 0x06041A7C
    c.r[0] = 0x0u; goto L_06041A96;  // 06041A78 bra 0x06041A96 ; mov #0,r0
L_06041A7C:
    c.r[13] = 0x11u;  // 06041A7C mov #17,r13
L_06041A7E:
    goto L_06041A8A;  // 06041A7E bra 0x06041A8A ; nop
L_06041A82:
    c.r[13] = 0x8u;  // 06041A82 mov #8,r13
L_06041A84:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06041A84 mov.b @(7,r14),r0
    c.r[0] &= 0xDFu;  // 06041A86 and #223,r0
    m.st8(c.r[14] + 7, c.r[0]);  // 06041A88 mov.b r0,@(7,r14)
L_06041A8A:
    c.r[5] = c.r[13];  // 06041A8A mov r13,r5
    c.r[2] = 0x0601BF98u;  // 06041A8C mov.l 0x06041AE8,r2
    c.r[6] = 0x06085A70u;  // 06041A8E mov.l 0x06041AE4,r6
    { const uint32_t x = c.r[2]; c.pr = 0x06041A94u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06041A90 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u;  // 06041A94 mov #1,r0
L_06041A96:
    c.r[15] += 4;  // 06041A96 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06041A98 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06041A9A mov.l @r15+,r8
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06041A9C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06041A9E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06041AA0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06041AA2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s128(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06037DD0u: native_06037DD0(c, m, call, tail, poll); return true;
        case 0x06041904u: native_06041904(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
