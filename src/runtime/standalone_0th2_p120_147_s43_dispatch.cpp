/// @file standalone_0th2_p120_147_s43_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 43.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p129_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Update the guest actor through four fixed helper calls and return zero or one in r0.
/// @param c Master SH-2 state; `r4` is the actor pointer, with scratch at actor+0xD4.
/// @details Saves r10..r14/PR and reserves four guest bytes. The local is first a long helper
/// argument and later a signed halfword flag; keep the big-endian alias and call/store order.
/// Each JSR/BSR slot installs r4 before its poll. No loop or external tail-jump is introduced.
inline void native_0603111E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0603111E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06031120 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06031122 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06031124 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06031126 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06031128 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603112A sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 0603112C mov.w 0x060311D4,r12
    c.r[15] -= 4;  // 0603112E add #-4,r15
    c.r[12] += c.r[14];  // 06031130 add r14,r12
    c.r[13] = m.ld32(c.r[12] + 12);  // 06031132 mov.l @(12,r12),r13
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 06031134 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 06031136 cmp/pl r3
    if (!c.t) { goto L_06031142; }  // 06031138 bf 0x06031142
    c.r[0] = 0x72u;  // 0603113A mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0603113C mov.w @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0603113E tst r3,r3
    if (!c.t) { goto L_06031146; }  // 06031140 bf 0x06031146
L_06031142:
    c.r[0] = 0x0u; goto L_060311C2;  // 06031142 bra 0x060311C2 ; mov #0,r0
L_06031146:
    c.r[10] = 0x0u;  // 06031146 mov #0,r10
    c.r[5] = c.r[13];  // 06031148 mov r13,r5
    c.pr = 0x0603114Eu; c.r[4] = c.r[14]; poll(); call(c, 0x0603114Eu, 0x06030D58u);  // 0603114A bsr 0x06030D58 ; mov r14,r4
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0603114E cmp/eq #-1,r0
    if (c.t) { goto L_06031162; }  // 06031150 bt 0x06031162
    c.t = c.r[0] == 0x0u;  // 06031152 cmp/eq #0,r0
    if (c.t) { goto L_06031166; }  // 06031154 bt 0x06031166
    c.t = c.r[0] == 0x1u;  // 06031156 cmp/eq #1,r0
    if (c.t) { goto L_06031184; }  // 06031158 bt 0x06031184
    c.t = c.r[0] == 0x2u;  // 0603115A cmp/eq #2,r0
    if (c.t) { goto L_06031188; }  // 0603115C bt 0x06031188
    goto L_0603118A;  // 0603115E bra 0x0603118A ; nop
L_06031162:
    c.r[0] = 0x0u; goto L_060311C2;  // 06031162 bra 0x060311C2 ; mov #0,r0
L_06031166:
    c.r[4] = 0x2u;  // 06031166 mov #2,r4
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[12]);  // 06031168 mov.b @r12,r5
    c.r[3] = c.r[5];  // 0603116A mov r5,r3
    c.t = (c.r[3] & c.r[4]) == 0;  // 0603116C tst r4,r3
    if (c.t) { goto L_0603117E; }  // 0603116E bt 0x0603117E
    c.r[2] = 0x4u;  // 06031170 mov #4,r2
    c.t = (c.r[2] & c.r[5]) == 0;  // 06031172 tst r5,r2
    if (c.t) { goto L_0603117A; }  // 06031174 bt 0x0603117A
    c.r[12] = c.r[4]; goto L_06031180;  // 06031176 bra 0x06031180 ; mov r4,r12
L_0603117A:
    c.r[12] = 0x3u; goto L_06031180;  // 0603117A bra 0x06031180 ; mov #3,r12
L_0603117E:
    c.r[12] = 0x1u;  // 0603117E mov #1,r12
L_06031180:
    c.r[10] = 0x41u; goto L_0603118A;  // 06031180 bra 0x0603118A ; mov #65,r10
L_06031184:
    c.r[12] = 0xCu; goto L_0603118A;  // 06031184 bra 0x0603118A ; mov #12,r12
L_06031188:
    c.r[12] = 0x14u;  // 06031188 mov #20,r12
L_0603118A:
    c.r[0] = 0x61u;  // 0603118A mov #97,r0
    c.r[3] = 0x0001A000u;  // 0603118C mov.l 0x060311E4,r3
    c.r[11] = c.r[14];  // 0603118E mov r14,r11
    c.r[1] = 0x0601B488u;  // 06031190 mov.l 0x060311E8,r1
    c.r[5] = c.r[13];  // 06031192 mov r13,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06031194 mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 06031196 extu.b r2,r2
    c.r[2] <<= 8;  // 06031198 shll8 r2
    c.r[2] <<= 2;  // 0603119A shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0603119C shll r2
    c.r[2] += c.r[3];  // 0603119E add r3,r2
    m.st32(c.r[15], c.r[2]);  // 060311A0 mov.l r2,@r15
    { const uint32_t x = c.r[1]; c.pr = 0x060311A6u; c.r[4] = c.r[14]; poll(); call(c, 0x060311A6u, x); }  // 060311A2 jsr @r1 ; mov r14,r4
    c.r[5] = c.r[0];  // 060311A6 mov r0,r5
    c.r[6] = m.ld32(c.r[15]);  // 060311A8 mov.l @r15,r6
    c.pr = 0x060311AEu; c.r[4] = c.r[11]; poll(); call(c, 0x060311AEu, 0x06030B58u);  // 060311AA bsr 0x06030B58 ; mov r11,r4
    c.r[5] = c.r[12];  // 060311AE mov r12,r5
    c.r[6] = 0x060856ECu;  // 060311B0 mov.l 0x060311DC,r6
    m.st16(c.r[15], c.r[10]);  // 060311B2 mov.w r10,@r15
    c.r[3] = 0x0601BF98u;  // 060311B4 mov.l 0x060311E0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060311BAu; c.r[4] = c.r[11]; poll(); call(c, 0x060311BAu, x); }  // 060311B6 jsr @r3 ; mov r11,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060311BA mov.w @r15,r2
    c.r[0] = 0x80u;  // 060311BC mov.w 0x060311D2,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060311BE mov.w r2,@(r0,r14)
    c.r[0] = 0x1u;  // 060311C0 mov #1,r0
L_060311C2:
    c.r[15] += 4;  // 060311C2 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060311C4 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060311C6 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060311C8 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060311CA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060311CC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060311CE rts ; mov.l @r15+,r14
}

/// @brief Query and update the guest actor, returning the original -1/0/1/2 status in r0.
/// @param c Master SH-2 state; `r4` is the actor pointer.
/// @details Saves r14/PR plus a four-byte guest local containing actor+0xD4. The local pointer
/// survives helper calls and is reloaded before the +15 byte query. All four calls poll after
/// their argument delay slots; each early return releases the same guest frame.
inline void native_06035C4C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06035C4C mov.l r14,@-r15
    c.r[5] = 0x7u;  // 06035C4E mov #7,r5
    c.r[3] = 0xD4u;  // 06035C50 mov.w 0x06035C72,r3
    c.r[14] = c.r[4];  // 06035C52 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06035C54 sts.l pr,@-r15
    c.r[3] += c.r[14];  // 06035C56 add r14,r3
    c.r[15] -= 4;  // 06035C58 add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 06035C5A mov.l r3,@r15
    c.pr = 0x06035C60u; c.r[4] = c.r[14]; poll(); call(c, 0x06035C60u, 0x0603528Au);  // 06035C5C bsr 0x0603528A ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06035C60 tst r0,r0
    if (c.t) { goto L_06035C84; }  // 06035C62 bt 0x06035C84
    c.r[0] = 0x1u;  // 06035C64 mov #1,r0
    c.r[15] += 4;  // 06035C66 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06035C68 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06035C6A rts ; mov.l @r15+,r14
L_06035C84:
    c.r[3] = 0x06018754u;  // 06035C84 mov.l 0x06035D4C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06035C8Au; c.r[4] = c.r[14]; poll(); call(c, 0x06035C8Au, x); }  // 06035C86 jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06035C8A mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06035C8C cmp/eq #0,r0
    if (c.t) { goto L_06035CA8; }  // 06035C8E bt 0x06035CA8
    c.t = c.r[0] == 0x1u;  // 06035C90 cmp/eq #1,r0
    if (c.t) { goto L_06035CB2; }  // 06035C92 bt 0x06035CB2
    c.t = c.r[0] == 0x5u;  // 06035C94 cmp/eq #5,r0
    if (c.t) { goto L_06035CB2; }  // 06035C96 bt 0x06035CB2
    c.t = c.r[0] == 0x6u;  // 06035C98 cmp/eq #6,r0
    if (c.t) { goto L_06035CA8; }  // 06035C9A bt 0x06035CA8
    c.t = c.r[0] == 0x8u;  // 06035C9C cmp/eq #8,r0
    if (c.t) { goto L_06035CA8; }  // 06035C9E bt 0x06035CA8
    c.t = c.r[0] == 0xBu;  // 06035CA0 cmp/eq #11,r0
    if (c.t) { goto L_06035CA8; }  // 06035CA2 bt 0x06035CA8
    goto L_06035CBC;  // 06035CA4 bra 0x06035CBC ; nop
L_06035CA8:
    c.r[0] = 0x0u;  // 06035CA8 mov #0,r0
    c.r[15] += 4;  // 06035CAA add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06035CAC lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06035CAE rts ; mov.l @r15+,r14
L_06035CB2:
    c.r[0] = 0xFFFFFFFFu;  // 06035CB2 mov #-1,r0
    c.r[15] += 4;  // 06035CB4 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06035CB6 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06035CB8 rts ; mov.l @r15+,r14
L_06035CBC:
    c.r[0] = 0x8Au;  // 06035CBC mov.w 0x06035D46,r0
    c.r[4] = 0x0u;  // 06035CBE mov #0,r4
    m.st32(c.r[14] + 48, c.r[4]);  // 06035CC0 mov.l r4,@(48,r14)
    c.r[5] = c.r[14];  // 06035CC2 mov r14,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06035CC4 mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06035CC6 tst #4,r0
    if (c.t) { goto L_06035CCE; }  // 06035CC8 bt 0x06035CCE
    c.r[5] = 0x1u; goto L_06035CD0;  // 06035CCA bra 0x06035CD0 ; mov #1,r5
L_06035CCE:
    c.r[5] = c.r[4];  // 06035CCE mov r4,r5
L_06035CD0:
    c.r[0] = c.r[5];  // 06035CD0 mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06035CD2 cmp/eq #0,r0
    if (c.t) { goto L_06035CDE; }  // 06035CD4 bt 0x06035CDE
    c.t = c.r[0] == 0x1u;  // 06035CD6 cmp/eq #1,r0
    if (c.t) { goto L_06035D00; }  // 06035CD8 bt 0x06035D00
    goto L_06035D14;  // 06035CDA bra 0x06035D14 ; nop
L_06035CDE:
    m.st32(c.r[14] + 48, c.r[4]);  // 06035CDE mov.l r4,@(48,r14)
    c.r[3] = m.ld32(c.r[15]);  // 06035CE0 mov.l @r15,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 15);  // 06035CE2 mov.b @(15,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06035CE4 tst r0,r0
    if (c.t) { goto L_06035CF6; }  // 06035CE6 bt 0x06035CF6
    c.r[0] = 0x8Au;  // 06035CE8 mov.w 0x06035D46,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06035CEA mov.w r4,@(r0,r14)
    c.r[0] = 0x0u;  // 06035CEC mov #0,r0
    c.r[15] += 4;  // 06035CEE add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06035CF0 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06035CF2 rts ; mov.l @r15+,r14
L_06035CF6:
    c.r[0] = 0x2u;  // 06035CF6 mov #2,r0
    c.r[15] += 4;  // 06035CF8 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06035CFA lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06035CFC rts ; mov.l @r15+,r14
L_06035D00:
    c.r[2] = 0x0600B1E6u;  // 06035D00 mov.l 0x06035D50,r2
    c.r[5] = 0x8u;  // 06035D02 mov #8,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06035D08u; c.r[4] = c.r[14]; poll(); call(c, 0x06035D08u, x); }  // 06035D04 jsr @r2 ; mov r14,r4
    c.r[6] = 0x060857BCu;  // 06035D08 mov.l 0x06035D54,r6
    c.r[5] = 0x27u;  // 06035D0A mov #39,r5
    c.r[3] = 0x0601BF98u;  // 06035D0C mov.l 0x06035D58,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06035D12u; c.r[4] = c.r[14]; poll(); call(c, 0x06035D12u, x); }  // 06035D0E jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 06035D12 mov #1,r0
L_06035D14:
    c.r[15] += 4;  // 06035D14 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06035D16 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06035D18 rts ; mov.l @r15+,r14
}

/// @brief Apply signed guest fixed-point thresholds and return state zero, one or two in r0.
/// @param c Master SH-2 state; `r4` points to the actor, with scratch at actor+0xD4.
/// @details Saves r10..r14/PR. The negative thresholds are 32-bit guest values; twelve SHAR
/// operations preserve T. The signed halfword at actor+0x70 is sign-extended before logical
/// right shift by eight, so replacing it with an unsigned halfword read changes the result.
/// One helper call polls after its r4 delay slot; writes affect only guest actor fields.
inline void native_06066832([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[5] = 0x1u;  // 06066832 mov #1,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06066834 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06066836 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06066838 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0606683A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0606683C mov.l r11,@-r15
    c.r[11] = 0x0u;  // 0606683E mov #0,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06066840 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06066842 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 06066844 mov.w 0x0606686C,r13
    c.r[13] += c.r[14];  // 06066846 add r14,r13
    c.r[3] = m.ld32(c.r[14] + 8);  // 06066848 mov.l @(8,r14),r3
    c.t = (c.r[3] & c.r[5]) == 0;  // 0606684A tst r5,r3
    { const bool k = c.t; c.r[12] = c.r[11]; if (k) { goto L_060668EC; } }  // 0606684C bt/s 0x060668EC ; mov r11,r12
    c.r[3] = 0xFFFAC000u;  // 06066850 mov.l 0x06066880,r3
    c.r[0] = c.r[5];  // 06066852 mov r5,r0
    m.st8(c.r[13] + 10, c.r[0]);  // 06066854 mov.b r0,@(10,r13)
    c.r[2] = m.ld32(c.r[13] + 12);  // 06066856 mov.l @(12,r13),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 06066858 cmp/ge r3,r2
    if (!c.t) { goto L_06066860; }  // 0606685A bf 0x06066860
    c.r[0] = 0x0u; goto L_060668EE;  // 0606685C bra 0x060668EE ; mov #0,r0
L_06066860:
    c.r[4] = 0xFFF60000u;  // 06066860 mov.l 0x06066884,r4
    c.r[3] = m.ld32(c.r[13] + 12);  // 06066862 mov.l @(12,r13),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[4];  // 06066864 cmp/gt r4,r3
    if (c.t) { goto L_06066888; }  // 06066866 bt 0x06066888
    c.r[12] = 0x2u; goto L_0606688A;  // 06066868 bra 0x0606688A ; mov #2,r12
L_06066888:
    c.r[12] = 0x1u;  // 06066888 mov #1,r12
L_0606688A:
    c.r[0] = 0xC8u;  // 0606688A mov.w 0x0606695A,r0
    c.r[0] = m.ld32(c.r[0] + c.r[14]);  // 0606688C mov.l @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606688E tst r0,r0
    if (c.t) { goto L_060668EC; }  // 06066890 bt 0x060668EC
    c.r[0] = c.r[12];  // 06066892 mov r12,r0
    c.t = c.r[0] == 0x2u;  // 06066894 cmp/eq #2,r0
    if (!c.t) { goto L_060668BE; }  // 06066896 bf 0x060668BE
    c.r[2] = m.ld32(c.r[13] + 12);  // 06066898 mov.l @(12,r13),r2
    c.r[2] = 0u - c.r[2];  // 0606689A neg r2,r2
    c.r[6] = 0x060666B0u;  // 0606689C mov.l 0x06066964,r6
    c.r[2] += c.r[4];  // 0606689E add r4,r2
    c.r[4] = c.r[2];  // 060668A0 mov r2,r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668A2 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668A4 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668A6 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668A8 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668AA shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668AC shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668AE shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668B0 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668B2 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668B4 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668B6 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 060668B8 shar r4
    c.r[10] = c.r[11]; goto L_060668C4;  // 060668BA bra 0x060668C4 ; mov r11,r10
L_060668BE:
    c.r[4] = c.r[11];  // 060668BE mov r11,r4
    c.r[6] = 0x06066706u;  // 060668C0 mov.l 0x06066968,r6
    c.r[10] = c.r[5];  // 060668C2 mov r5,r10
L_060668C4:
    c.r[2] = 0x100u;  // 060668C4 mov.w 0x0606695C,r2
    c.r[0] = 0x70u;  // 060668C6 mov #112,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060668C8 mov.w @(r0,r14),r3
    c.r[5] = c.r[10];  // 060668CA mov r10,r5
    c.r[4] += c.r[2];  // 060668CC add r2,r4
    c.r[3] >>= 8;  // 060668CE shlr8 r3
    c.r[4] += c.r[3];  // 060668D0 add r3,r4
    c.r[0] = 0x6Cu;  // 060668D2 mov #108,r0
    c.r[3] = 0x0600E384u;  // 060668D4 mov.l 0x0606696C,r3
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 060668D6 mov.w r4,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x060668DCu; c.r[4] = c.r[14]; poll(); call(c, 0x060668DCu, x); }  // 060668D8 jsr @r3 ; mov r14,r4
    c.t = (int32_t)c.r[0] > 0;  // 060668DC cmp/pl r0
    if (!c.t) { goto L_060668E8; }  // 060668DE bf 0x060668E8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 060668E0 mov.b @(5,r14),r0
    c.r[0] &= 0xEFu;  // 060668E2 and #239,r0
    m.st8(c.r[14] + 5, c.r[0]); goto L_060668EC;  // 060668E4 bra 0x060668EC ; mov.b r0,@(5,r14)
L_060668E8:
    c.r[0] = c.r[11];  // 060668E8 mov r11,r0
    m.st8(c.r[13] + 10, c.r[0]);  // 060668EA mov.b r0,@(10,r13)
L_060668EC:
    c.r[0] = c.r[12];  // 060668EC mov r12,r0
L_060668EE:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060668EE lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060668F0 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060668F2 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060668F4 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060668F6 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060668F8 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s43(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0603111Eu: native_0603111E(c, m, call, tail, poll); return true;
        case 0x06035C4Cu: native_06035C4C(c, m, call, tail, poll); return true;
        case 0x06066832u: native_06066832(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
