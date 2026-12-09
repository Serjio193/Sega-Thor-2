/// @file standalone_0th2_p120_147_s126_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 126.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p140_0th2_3.hpp"
#include "thor/game/p140_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact translated guest body at PC 0x06037C6E.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_012.cpp; every operation retains its source PC.
inline void native_06037C6E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06037C6E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06037C70 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06037C72 mov r4,r14
    c.r[3] = 0xD4u;  // 06037C74 mov.w 0x06037CC2,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06037C76 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06037C78 mov.l r11,@-r15
    c.r[3] += c.r[14];  // 06037C7A add r14,r3
    c.r[12] = 0x0601BF98u;  // 06037C7C mov.l 0x06037CD0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06037C7E sts.l pr,@-r15
    c.r[11] = 0x0608585Cu;  // 06037C80 mov.l 0x06037CC8,r11
    c.r[15] -= 4;  // 06037C82 add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 06037C84 mov.l r3,@r15
    c.r[3] = 0x0601C084u;  // 06037C86 mov.l 0x06037CD4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06037C8Cu; c.r[4] = c.r[14]; poll(); if (x == 0x0601C084u) call(c, c.pr, 0x0601C084u); else call(c, c.pr, x); }  // 06037C88 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06037C8C tst r0,r0
    if (c.t) { goto L_06037C9C; }  // 06037C8E bt 0x06037C9C
    c.r[6] = c.r[11];  // 06037C90 mov r11,r6
    c.r[5] = 0x18u;  // 06037C92 mov #24,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06037C98u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06037C94 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06037DC2;  // 06037C98 bra 0x06037DC2 ; mov #1,r0
L_06037C9C:
    c.r[3] = 0x06018754u;  // 06037C9C mov.l 0x06037CD8,r3
    c.r[13] = 0x0u;  // 06037C9E mov #0,r13
    { const uint32_t x = c.r[3]; c.pr = 0x06037CA4u; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 06037CA0 jsr @r3 ; mov r14,r4
    c.r[5] = c.r[0];  // 06037CA4 mov r0,r5
    c.t = c.r[0] == 0x0u;  // 06037CA6 cmp/eq #0,r0
    if (c.t) { goto L_06037D18; }  // 06037CA8 bt 0x06037D18
    c.t = c.r[0] == 0x1u;  // 06037CAA cmp/eq #1,r0
    if (c.t) { goto L_06037D1C; }  // 06037CAC bt 0x06037D1C
    c.t = c.r[0] == 0x5u;  // 06037CAE cmp/eq #5,r0
    if (c.t) { goto L_06037CDC; }  // 06037CB0 bt 0x06037CDC
    c.t = c.r[0] == 0x6u;  // 06037CB2 cmp/eq #6,r0
    if (c.t) { goto L_06037D18; }  // 06037CB4 bt 0x06037D18
    goto L_06037D20;  // 06037CB6 bra 0x06037D20 ; nop
L_06037CDC:
    c.r[2] = 0x06018C30u;  // 06037CDC mov.l 0x06037D40,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06037CE2u; c.r[4] = c.r[14]; poll(); if (x == 0x06018C30u) call(c, c.pr, 0x06018C30u); else call(c, c.pr, x); }  // 06037CDE jsr @r2 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 06037CE2 cmp/eq #0,r0
    if (c.t) { goto L_06037D14; }  // 06037CE4 bt 0x06037D14
    c.t = c.r[0] == 0x1u;  // 06037CE6 cmp/eq #1,r0
    if (c.t) { goto L_06037D14; }  // 06037CE8 bt 0x06037D14
    c.t = c.r[0] == 0x2u;  // 06037CEA cmp/eq #2,r0
    if (c.t) { goto L_06037D14; }  // 06037CEC bt 0x06037D14
    c.t = c.r[0] == 0x3u;  // 06037CEE cmp/eq #3,r0
    if (c.t) { goto L_06037D0E; }  // 06037CF0 bt 0x06037D0E
    c.t = c.r[0] == 0x4u;  // 06037CF2 cmp/eq #4,r0
    if (c.t) { goto L_06037CFE; }  // 06037CF4 bt 0x06037CFE
    c.t = c.r[0] == 0x6u;  // 06037CF6 cmp/eq #6,r0
    if (c.t) { goto L_06037D14; }  // 06037CF8 bt 0x06037D14
    goto L_06037D14;  // 06037CFA bra 0x06037D14 ; nop
L_06037CFE:
    c.r[0] = 0x6Au;  // 06037CFE mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 06037D00 mov.w r13,@(r0,r14)
    c.r[6] = c.r[11];  // 06037D02 mov r11,r6
    c.r[5] = 0x16u;  // 06037D04 mov #22,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06037D0Au; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06037D06 jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06037DC2;  // 06037D0A bra 0x06037DC2 ; mov #1,r0
L_06037D0E:
    c.r[3] = 0x06018AE8u;  // 06037D0E mov.l 0x06037D44,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06037D14u; c.r[4] = c.r[14]; poll(); if (x == 0x06018AE8u) call(c, c.pr, 0x06018AE8u); else call(c, c.pr, x); }  // 06037D10 jsr @r3 ; mov r14,r4
L_06037D14:
    c.r[0] = 0xFFFFFFFEu; goto L_06037DC2;  // 06037D14 bra 0x06037DC2 ; mov #-2,r0
L_06037D18:
    c.r[0] = 0x0u; goto L_06037DC2;  // 06037D18 bra 0x06037DC2 ; mov #0,r0
L_06037D1C:
    c.r[0] = 0xFFFFFFFFu; goto L_06037DC2;  // 06037D1C bra 0x06037DC2 ; mov #-1,r0
L_06037D20:
    c.r[0] = 0x8Au;  // 06037D20 mov.w 0x06037D3E,r0
    c.r[4] = c.r[14];  // 06037D22 mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06037D24 mov.w @(r0,r4),r0
    c.t = (c.r[0] & 0x40u) == 0;  // 06037D26 tst #64,r0
    if (c.t) { goto L_06037D2E; }  // 06037D28 bt 0x06037D2E
    c.r[4] = 0x1u; goto L_06037D30;  // 06037D2A bra 0x06037D30 ; mov #1,r4
L_06037D2E:
    c.r[4] = c.r[13];  // 06037D2E mov r13,r4
L_06037D30:
    c.r[0] = c.r[4];  // 06037D30 mov r4,r0
    c.t = c.r[0] == 0x0u;  // 06037D32 cmp/eq #0,r0
    if (c.t) { goto L_06037D48; }  // 06037D34 bt 0x06037D48
    c.t = c.r[0] == 0x1u;  // 06037D36 cmp/eq #1,r0
    if (c.t) { goto L_06037DB6; }  // 06037D38 bt 0x06037DB6
    goto L_06037DB8;  // 06037D3A bra 0x06037DB8 ; nop
L_06037D48:
    c.r[0] = c.r[5];  // 06037D48 mov r5,r0
    c.r[0] -= 2;  // 06037D4A add #-2,r0
    c.r[1] = 0x10u;  // 06037D4C mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 06037D4E cmp/hs r1,r0
    if (c.t) { goto L_06037DB2; }  // 06037D50 bt 0x06037DB2
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06037D52 shll r0
    c.r[1] = c.r[0];  // 06037D54 mov r0,r1
    c.r[0] = 0x06037D60u;  // 06037D56 mova 0x06037D60,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06037D58 mov.w @(r0,r1),r0
    { const uint32_t x = 0x06037D5Eu + c.r[0]; switch (x) { case 0x06037D8Cu: goto L_06037D8C; case 0x06037D88u: goto L_06037D88; case 0x06037D90u: goto L_06037D90; case 0x06037DB2u: goto L_06037DB2; case 0x06037DAAu: goto L_06037DAA; case 0x06037DAEu: goto L_06037DAE; case 0x06037D80u: goto L_06037D80; default: tail(c, x); return; } }  // 06037D5A braf r0 ; nop
L_06037D80:
    c.r[0] = 0x40u;  // 06037D80 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06037D82 mov.l r13,@(r0,r14)
    c.r[0] = 0x44u;  // 06037D84 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06037D86 mov.l r13,@(r0,r14)
L_06037D88:
    goto L_06037DA6;  // 06037D88 bra 0x06037DA6 ; nop
L_06037D8C:
    c.r[13] = 0x12u; goto L_06037DB8;  // 06037D8C bra 0x06037DB8 ; mov #18,r13
L_06037D90:
    c.r[5] = m.ld32(c.r[15]);  // 06037D90 mov.l @r15,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 06037D92 mov.w @(6,r5),r0
    c.r[4] = 0x00090000u;  // 06037D94 mov.l 0x06037E68,r4
    c.r[3] = 0x06004076u;  // 06037D96 mov.l 0x06037E6C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06037D9Cu; c.r[5] = c.r[0]; poll(); if (x == 0x06004076u) call(c, c.pr, 0x06004076u); else call(c, c.pr, x); }  // 06037D98 jsr @r3 ; mov r0,r5
    c.r[2] = m.ld32(c.r[14] + 48);  // 06037D9C mov.l @(48,r14),r2
    c.r[4] = c.r[0];  // 06037D9E mov r0,r4
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 06037DA0 cmp/gt r4,r2
    if (c.t) { goto L_06037DA6; }  // 06037DA2 bt 0x06037DA6
    m.st32(c.r[14] + 48, c.r[4]);  // 06037DA4 mov.l r4,@(48,r14)
L_06037DA6:
    c.r[13] = 0x13u; goto L_06037DB8;  // 06037DA6 bra 0x06037DB8 ; mov #19,r13
L_06037DAA:
    c.r[13] = 0x24u; goto L_06037DB8;  // 06037DAA bra 0x06037DB8 ; mov #36,r13
L_06037DAE:
    c.r[0] = 0x0u; goto L_06037DC2;  // 06037DAE bra 0x06037DC2 ; mov #0,r0
L_06037DB2:
    goto L_06037DB8;  // 06037DB2 bra 0x06037DB8 ; nop
L_06037DB6:
    c.r[13] = 0x17u;  // 06037DB6 mov #23,r13
L_06037DB8:
    c.r[6] = c.r[11];  // 06037DB8 mov r11,r6
    c.r[5] = c.r[13];  // 06037DBA mov r13,r5
    { const uint32_t x = c.r[12]; c.pr = 0x06037DC0u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 06037DBC jsr @r12 ; mov r14,r4
    c.r[0] = 0x1u;  // 06037DC0 mov #1,r0
L_06037DC2:
    c.r[15] += 4;  // 06037DC2 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06037DC4 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037DC6 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037DC8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06037DCA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06037DCC rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x060417AC.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_014.cpp; every operation retains its source PC.
inline void native_060417AC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060417AC mov.l r14,@-r15
    c.r[0] = 0x68u;  // 060417AE mov #104,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060417B0 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 060417B2 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060417B4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060417B6 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 060417B8 mov.w 0x0604183A,r12
    c.r[15] -= 8;  // 060417BA add #-8,r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060417BC mov.w @(r0,r14),r3
    c.r[12] += c.r[14];  // 060417BE add r14,r12
    m.st32(c.r[15] + 4, c.r[3]);  // 060417C0 mov.l r3,@(4,r15)
    c.pr = 0x060417C6u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0604168Au);   // 060417C2 bsr 0x0604168A ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060417C6 exts.w r0,r0
    c.r[3] = 0x06018754u;  // 060417C8 mov.l 0x0604183C,r3
    c.r[13] = 0x0u;  // 060417CA mov #0,r13
    m.st32(c.r[15], c.r[0]);  // 060417CC mov.l r0,@r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 4);  // 060417CE mov.b @(4,r12),r0
    c.r[0] &= 0xFBu;  // 060417D0 and #251,r0
    m.st8(c.r[12] + 4, c.r[0]);  // 060417D2 mov.b r0,@(4,r12)
    { const uint32_t x = c.r[3]; c.pr = 0x060417D8u; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 060417D4 jsr @r3 ; mov r14,r4
    c.r[5] = c.r[0];  // 060417D8 mov r0,r5
    c.t = c.r[0] == 0x0u;  // 060417DA cmp/eq #0,r0
    if (c.t) { goto L_0604185C; }  // 060417DC bt 0x0604185C
    c.t = c.r[0] == 0x1u;  // 060417DE cmp/eq #1,r0
    if (c.t) { goto L_06041860; }  // 060417E0 bt 0x06041860
    c.t = c.r[0] == 0x5u;  // 060417E2 cmp/eq #5,r0
    if (c.t) { goto L_060417F2; }  // 060417E4 bt 0x060417F2
    c.t = c.r[0] == 0x6u;  // 060417E6 cmp/eq #6,r0
    if (c.t) { goto L_0604185C; }  // 060417E8 bt 0x0604185C
    c.t = c.r[0] == 0x8u;  // 060417EA cmp/eq #8,r0
    if (c.t) { goto L_06041850; }  // 060417EC bt 0x06041850
    goto L_06041864;  // 060417EE bra 0x06041864 ; nop
L_060417F2:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 4);  // 060417F2 mov.b @(4,r12),r0
    c.r[3] = 0x06018C30u;  // 060417F4 mov.l 0x06041840,r3
    c.r[0] &= 0xF7u;  // 060417F6 and #247,r0
    m.st8(c.r[12] + 4, c.r[0]);  // 060417F8 mov.b r0,@(4,r12)
    { const uint32_t x = c.r[3]; c.pr = 0x060417FEu; c.r[4] = c.r[14]; poll(); if (x == 0x06018C30u) call(c, c.pr, 0x06018C30u); else call(c, c.pr, x); }  // 060417FA jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 060417FE cmp/eq #0,r0
    if (c.t) { goto L_06041836; }  // 06041800 bt 0x06041836
    c.t = c.r[0] == 0x1u;  // 06041802 cmp/eq #1,r0
    if (c.t) { goto L_06041836; }  // 06041804 bt 0x06041836
    c.t = c.r[0] == 0x2u;  // 06041806 cmp/eq #2,r0
    if (c.t) { goto L_06041836; }  // 06041808 bt 0x06041836
    c.t = c.r[0] == 0x3u;  // 0604180A cmp/eq #3,r0
    if (c.t) { goto L_0604181E; }  // 0604180C bt 0x0604181E
    c.t = c.r[0] == 0x4u;  // 0604180E cmp/eq #4,r0
    if (c.t) { goto L_06041828; }  // 06041810 bt 0x06041828
    c.t = c.r[0] == 0x5u;  // 06041812 cmp/eq #5,r0
    if (c.t) { goto L_06041836; }  // 06041814 bt 0x06041836
    c.t = c.r[0] == 0x6u;  // 06041816 cmp/eq #6,r0
    if (c.t) { goto L_06041836; }  // 06041818 bt 0x06041836
    goto L_06041836;  // 0604181A bra 0x06041836 ; nop
L_0604181E:
    c.r[2] = 0x06018AE8u;  // 0604181E mov.l 0x06041844,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06041824u; c.r[4] = c.r[14]; poll(); if (x == 0x06018AE8u) call(c, c.pr, 0x06018AE8u); else call(c, c.pr, x); }  // 06041820 jsr @r2 ; mov r14,r4
    goto L_06041836;  // 06041824 bra 0x06041836 ; nop
L_06041828:
    c.r[6] = 0x06085A70u;  // 06041828 mov.l 0x06041848,r6
    c.r[5] = 0x7u;  // 0604182A mov #7,r5
    c.r[2] = 0x0601BF98u;  // 0604182C mov.l 0x0604184C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06041832u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0604182E jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u; goto L_060418F8;  // 06041832 bra 0x060418F8 ; mov #1,r0
L_06041836:
    c.r[0] = 0xFFFFFFFEu; goto L_060418F8;  // 06041836 bra 0x060418F8 ; mov #-2,r0
L_06041850:
    c.r[3] = m.ld32(c.r[14] + 48);  // 06041850 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;  // 06041852 cmp/pl r3
    if (!c.t) { goto L_06041858; }  // 06041854 bf 0x06041858
    m.st32(c.r[14] + 48, c.r[13]);  // 06041856 mov.l r13,@(48,r14)
L_06041858:
    c.r[0] = 0x8Au;  // 06041858 mov.w 0x06041882,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0604185A mov.w r13,@(r0,r14)
L_0604185C:
    c.r[0] = 0x0u; goto L_060418F8;  // 0604185C bra 0x060418F8 ; mov #0,r0
L_06041860:
    c.r[0] = 0xFFFFFFFFu; goto L_060418F8;  // 06041860 bra 0x060418F8 ; mov #-1,r0
L_06041864:
    c.r[0] = 0x8Au;  // 06041864 mov.w 0x06041882,r0
    c.r[4] = c.r[14];  // 06041866 mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06041868 mov.w @(r0,r4),r0
    c.t = (c.r[0] & 0x20u) == 0;  // 0604186A tst #32,r0
    if (c.t) { goto L_06041872; }  // 0604186C bt 0x06041872
    c.r[4] = 0x1u; goto L_06041874;  // 0604186E bra 0x06041874 ; mov #1,r4
L_06041872:
    c.r[4] = c.r[13];  // 06041872 mov r13,r4
L_06041874:
    c.r[0] = c.r[4];  // 06041874 mov r4,r0
    c.t = c.r[0] == 0x0u;  // 06041876 cmp/eq #0,r0
    if (c.t) { goto L_06041884; }  // 06041878 bt 0x06041884
    c.t = c.r[0] == 0x1u;  // 0604187A cmp/eq #1,r0
    if (c.t) { goto L_060418EA; }  // 0604187C bt 0x060418EA
    goto L_060418EC;  // 0604187E bra 0x060418EC ; nop
L_06041884:
    c.r[0] = c.r[5];  // 06041884 mov r5,r0
    c.r[0] -= 2;  // 06041886 add #-2,r0
    c.r[1] = 0x10u;  // 06041888 mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 0604188A cmp/hs r1,r0
    if (c.t) { goto L_060418E6; }  // 0604188C bt 0x060418E6
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0604188E shll r0
    c.r[1] = c.r[0];  // 06041890 mov r0,r1
    c.r[0] = 0x0604189Cu;  // 06041892 mova 0x0604189C,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 06041894 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0604189Au + c.r[0]; switch (x) { case 0x060418BCu: goto L_060418BC; case 0x060418CCu: goto L_060418CC; case 0x060418E6u: goto L_060418E6; case 0x060418D0u: goto L_060418D0; default: tail(c, x); return; } }  // 06041896 braf r0 ; nop
L_060418BC:
    c.r[6] = m.ld32(c.r[15] + 4);  // 060418BC mov.l @(4,r15),r6
    c.r[5] = m.ld32(c.r[15]);  // 060418BE mov.l @r15,r5
    c.pr = 0x060418C4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0604172Eu);   // 060418C0 bsr 0x0604172E ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060418C4 tst r0,r0
    if (c.t) { goto L_060418CC; }  // 060418C6 bt 0x060418CC
    c.r[0] = 0x0u; goto L_060418F8;  // 060418C8 bra 0x060418F8 ; mov #0,r0
L_060418CC:
    c.r[13] = 0x2u; goto L_060418EC;  // 060418CC bra 0x060418EC ; mov #2,r13
L_060418D0:
    c.r[5] = 0x4Eu;  // 060418D0 mov #78,r5
    c.pr = 0x060418D6u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0604171Au);   // 060418D2 bsr 0x0604171A ; mov r14,r4
    c.r[0] = 0x6Au;  // 060418D6 mov #106,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060418D8 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060418DA tst r3,r3
    if (!c.t) { goto L_060418E2; }  // 060418DC bf 0x060418E2
    c.r[0] = 0x8Au;  // 060418DE mov.w 0x06041990,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 060418E0 mov.w r13,@(r0,r14)
L_060418E2:
    c.r[0] = 0x0u; goto L_060418F8;  // 060418E2 bra 0x060418F8 ; mov #0,r0
L_060418E6:
    goto L_060418EC;  // 060418E6 bra 0x060418EC ; nop
L_060418EA:
    c.r[13] = 0x8u;  // 060418EA mov #8,r13
L_060418EC:
    c.r[6] = 0x06085A70u;  // 060418EC mov.l 0x06041994,r6
    c.r[5] = c.r[13];  // 060418EE mov r13,r5
    c.r[3] = 0x0601BF98u;  // 060418F0 mov.l 0x06041998,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060418F6u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 060418F2 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 060418F6 mov #1,r0
L_060418F8:
    c.r[15] += 8;  // 060418F8 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060418FA lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060418FC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060418FE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06041900 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s126(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06037C6Eu: native_06037C6E(c, m, call, tail, poll); return true;
        case 0x060417ACu: native_060417AC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
