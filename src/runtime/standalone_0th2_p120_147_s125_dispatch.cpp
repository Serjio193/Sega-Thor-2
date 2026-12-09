/// @file standalone_0th2_p120_147_s125_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 125.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p140_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact translated guest body at PC 0x0603ECCE.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_014.cpp; every operation retains its source PC.
inline void native_0603ECCE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0603ECCE mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0603ECD0 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0603ECD2 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603ECD4 sts.l pr,@-r15
    c.r[15] -= 4;  // 0603ECD6 add #-4,r15
    c.r[3] = 0x0601C084u;  // 0603ECD8 mov.l 0x0603ED3C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603ECDEu; c.r[14] = c.r[4]; poll(); if (x == 0x0601C084u) call(c, c.pr, 0x0601C084u); else call(c, c.pr, x); }  // 0603ECDA jsr @r3 ; mov r4,r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603ECDE tst r0,r0
    if (c.t) { goto L_0603ECF0; }  // 0603ECE0 bt 0x0603ECF0
    c.r[5] = 0x11u;  // 0603ECE2 mov #17,r5
    c.r[3] = 0x0601BF98u;  // 0603ECE4 mov.l 0x0603ED38,r3
    c.r[6] = 0x060859F0u;  // 0603ECE6 mov.l 0x0603ED34,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0603ECECu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0603ECE8 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0603EDFE;  // 0603ECEC bra 0x0603EDFE ; mov #1,r0
L_0603ECF0:
    c.r[3] = 0x06018754u;  // 0603ECF0 mov.l 0x0603ED40,r3
    c.r[0] = 0x68u;  // 0603ECF2 mov #104,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603ECF4 mov.w @(r0,r14),r2
    m.st32(c.r[15], c.r[2]);  // 0603ECF6 mov.l r2,@r15
    { const uint32_t x = c.r[3]; c.pr = 0x0603ECFCu; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 0603ECF8 jsr @r3 ; mov r14,r4
    c.r[13] = c.r[0];  // 0603ECFC mov r0,r13
    c.t = c.r[0] == 0x0u;  // 0603ECFE cmp/eq #0,r0
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_0603ED26; } }  // 0603ED00 bt/s 0x0603ED26 ; mov #0,r12
    c.t = c.r[0] == 0x1u;  // 0603ED04 cmp/eq #1,r0
    if (c.t) { goto L_0603ED2C; }  // 0603ED06 bt 0x0603ED2C
    c.t = c.r[0] == 0x5u;  // 0603ED08 cmp/eq #5,r0
    if (c.t) { goto L_0603ED18; }  // 0603ED0A bt 0x0603ED18
    c.t = c.r[0] == 0x6u;  // 0603ED0C cmp/eq #6,r0
    if (c.t) { goto L_0603ED26; }  // 0603ED0E bt 0x0603ED26
    c.t = c.r[0] == 0x8u;  // 0603ED10 cmp/eq #8,r0
    if (c.t) { goto L_0603ED26; }  // 0603ED12 bt 0x0603ED26
    goto L_0603ED44;  // 0603ED14 bra 0x0603ED44 ; nop
L_0603ED18:
    c.r[0] = 0x8Au;  // 0603ED18 mov.w 0x0603ED30,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0603ED1A mov.w r12,@(r0,r14)
    c.r[0] = 0x6Au;  // 0603ED1C mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0603ED1E mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0603ED20 mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0603ED22 and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 0603ED24 mov.b r0,@(5,r14)
L_0603ED26:
    m.st32(c.r[14] + 48, c.r[12]);  // 0603ED26 mov.l r12,@(48,r14)
    c.r[0] = c.r[12]; goto L_0603EDFE;  // 0603ED28 bra 0x0603EDFE ; mov r12,r0
L_0603ED2C:
    c.r[0] = 0xFFFFFFFFu; goto L_0603EDFE;  // 0603ED2C bra 0x0603EDFE ; mov #-1,r0
L_0603ED44:
    c.pr = 0x0603ED48u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0603EB5Eu);   // 0603ED44 bsr 0x0603EB5E ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 0603ED48 cmp/eq #0,r0
    if (c.t) { goto L_0603ED58; }  // 0603ED4A bt 0x0603ED58
    c.t = c.r[0] == 0x1u;  // 0603ED4C cmp/eq #1,r0
    if (c.t) { goto L_0603EDA2; }  // 0603ED4E bt 0x0603EDA2
    c.t = c.r[0] == 0x2u;  // 0603ED50 cmp/eq #2,r0
    if (c.t) { goto L_0603EDD0; }  // 0603ED52 bt 0x0603EDD0
    goto L_0603EDF0;  // 0603ED54 bra 0x0603EDF0 ; nop
L_0603ED58:
    c.r[0] = c.r[13];  // 0603ED58 mov r13,r0
    c.r[0] -= 2;  // 0603ED5A add #-2,r0
    c.r[1] = 0x10u;  // 0603ED5C mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 0603ED5E cmp/hs r1,r0
    if (c.t) { goto L_0603ED9E; }  // 0603ED60 bt 0x0603ED9E
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0603ED62 shll r0
    c.r[1] = c.r[0];  // 0603ED64 mov r0,r1
    c.r[0] = 0x0603ED70u;  // 0603ED66 mova 0x0603ED70,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 0603ED68 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0603ED6Eu + c.r[0]; switch (x) { case 0x0603ED94u: goto L_0603ED94; case 0x0603ED90u: goto L_0603ED90; case 0x0603ED98u: goto L_0603ED98; case 0x0603ED9Eu: goto L_0603ED9E; case 0x0603ED9Cu: goto L_0603ED9C; default: tail(c, x); return; } }  // 0603ED6A braf r0 ; nop
L_0603ED90:
    c.r[13] = 0xEu; goto L_0603EDF0;  // 0603ED90 bra 0x0603EDF0 ; mov #14,r13
L_0603ED94:
    c.r[13] = 0xDu; goto L_0603EDF0;  // 0603ED94 bra 0x0603EDF0 ; mov #13,r13
L_0603ED98:
    c.r[13] = 0x10u; goto L_0603EDF0;  // 0603ED98 bra 0x0603EDF0 ; mov #16,r13
L_0603ED9C:
    c.r[13] = 0x9u;  // 0603ED9C mov #9,r13
L_0603ED9E:
    goto L_0603EDF0;  // 0603ED9E bra 0x0603EDF0 ; nop
L_0603EDA2:
    c.r[0] = 0x61u;  // 0603EDA2 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603EDA4 mov.b @(r0,r14),r3
    c.r[2] = 0x7u;  // 0603EDA6 mov #7,r2
    c.r[3] = c.r[3] & 0xFFu;  // 0603EDA8 extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0603EDAA cmp/ge r2,r3
    if (!c.t) { goto L_0603EDCC; }  // 0603EDAC bf 0x0603EDCC
    c.r[0] = 0x72u;  // 0603EDAE mov #114,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EDB0 mov.w @(r0,r14),r1
    c.r[3] = 0x1u;  // 0603EDB2 mov #1,r3
    c.t = (int32_t)c.r[1] > (int32_t)c.r[3];  // 0603EDB4 cmp/gt r3,r1
    if (!c.t) { goto L_0603EDCC; }  // 0603EDB6 bf 0x0603EDCC
    c.r[13] = 0xEu;  // 0603EDB8 mov #14,r13
    c.r[3] = 0x1u;  // 0603EDBA mov #1,r3
    c.r[0] = 0x72u;  // 0603EDBC mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0603EDBE mov.w r3,@(r0,r14)
    c.r[0] = 0x61u;  // 0603EDC0 mov #97,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 0603EDC2 mov.b r12,@(r0,r14)
    c.pr = 0x0603EDC8u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0603EA96u);   // 0603EDC4 bsr 0x0603EA96 ; mov r14,r4
    goto L_0603EDF0;  // 0603EDC8 bra 0x0603EDF0 ; nop
L_0603EDCC:
    c.r[13] = 0x10u; goto L_0603EDF0;  // 0603EDCC bra 0x0603EDF0 ; mov #16,r13
L_0603EDD0:
    c.r[2] = m.ld32(c.r[15]);  // 0603EDD0 mov.l @r15,r2
    c.r[0] = 0x72u;  // 0603EDD2 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EDD4 mov.w @(r0,r14),r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0603EDD6 shll r2
    c.r[3] += c.r[2];  // 0603EDD8 add r2,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0603EDDA mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EDDC mov.w @(r0,r14),r2
    c.r[0] = 0x74u;  // 0603EDDE mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EDE0 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0603EDE2 cmp/gt r3,r2
    { const bool k = !c.t; c.r[13] = 0x12u; if (k) { goto L_0603EDF0; } }  // 0603EDE4 bf/s 0x0603EDF0 ; mov #18,r13
    c.r[0] = 0x74u;  // 0603EDE8 mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EDEA mov.w @(r0,r14),r2
    c.r[0] = 0x72u;  // 0603EDEC mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0603EDEE mov.w r2,@(r0,r14)
L_0603EDF0:
    c.r[6] = 0x060859F0u;  // 0603EDF0 mov.l 0x0603EE84,r6
    c.r[5] = c.r[13];  // 0603EDF2 mov r13,r5
    c.r[2] = 0x0601BF98u;  // 0603EDF4 mov.l 0x0603EE88,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0603EDFAu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0603EDF6 jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u;  // 0603EDFA mov #1,r0
    m.st32(c.r[14] + 48, c.r[12]);  // 0603EDFC mov.l r12,@(48,r14)
L_0603EDFE:
    c.r[15] += 4;  // 0603EDFE add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603EE00 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603EE02 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603EE04 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603EE06 rts ; mov.l @r15+,r14
}

/// @brief Execute the exact translated guest body at PC 0x0603EB7C.
/// @param c Master SH-2 state including Saturn guest memory accessors and poll budget.
/// @return Updates architectural state and memory, then follows the source return or fallback edge.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_014.cpp; every operation retains its source PC.
inline void native_0603EB7C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0603EB7C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0603EB7E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0603EB80 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0603EB82 sts.l pr,@-r15
    c.r[3] = 0x0601C084u;  // 0603EB84 mov.l 0x0603EC08,r3
    c.r[15] -= 4;  // 0603EB86 add #-4,r15
    { const uint32_t x = c.r[3]; c.pr = 0x0603EB8Cu; c.r[14] = c.r[4]; poll(); if (x == 0x0601C084u) call(c, c.pr, 0x0601C084u); else call(c, c.pr, x); }  // 0603EB88 jsr @r3 ; mov r4,r14
    c.t = (c.r[0] & c.r[0]) == 0;  // 0603EB8C tst r0,r0
    if (c.t) { goto L_0603EB9E; }  // 0603EB8E bt 0x0603EB9E
    c.r[6] = 0x060859F0u;  // 0603EB90 mov.l 0x0603EC0C,r6
    c.r[5] = 0x11u;  // 0603EB92 mov #17,r5
    c.r[3] = 0x0601BF98u;  // 0603EB94 mov.l 0x0603EC10,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603EB9Au; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0603EB96 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0603ECC2;  // 0603EB9A bra 0x0603ECC2 ; mov #1,r0
L_0603EB9E:
    c.r[0] = 0x68u;  // 0603EB9E mov #104,r0
    c.r[3] = 0x06018754u;  // 0603EBA0 mov.l 0x0603EC14,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EBA2 mov.w @(r0,r14),r2
    m.st32(c.r[15], c.r[2]);  // 0603EBA4 mov.l r2,@r15
    { const uint32_t x = c.r[3]; c.pr = 0x0603EBAAu; c.r[4] = c.r[14]; poll(); if (x == 0x06018754u) call(c, c.pr, 0x06018754u); else call(c, c.pr, x); }  // 0603EBA6 jsr @r3 ; mov r14,r4
    c.r[12] = c.r[0];  // 0603EBAA mov r0,r12
    c.t = c.r[0] == 0x0u;  // 0603EBAC cmp/eq #0,r0
    { const bool k = c.t; c.r[13] = 0x0u; if (k) { goto L_0603EBD4; } }  // 0603EBAE bt/s 0x0603EBD4 ; mov #0,r13
    c.t = c.r[0] == 0x1u;  // 0603EBB2 cmp/eq #1,r0
    if (c.t) { goto L_0603EBDA; }  // 0603EBB4 bt 0x0603EBDA
    c.t = c.r[0] == 0x5u;  // 0603EBB6 cmp/eq #5,r0
    if (c.t) { goto L_0603EBC6; }  // 0603EBB8 bt 0x0603EBC6
    c.t = c.r[0] == 0x6u;  // 0603EBBA cmp/eq #6,r0
    if (c.t) { goto L_0603EBD4; }  // 0603EBBC bt 0x0603EBD4
    c.t = c.r[0] == 0x8u;  // 0603EBBE cmp/eq #8,r0
    if (c.t) { goto L_0603EBD4; }  // 0603EBC0 bt 0x0603EBD4
    goto L_0603EBDE;  // 0603EBC2 bra 0x0603EBDE ; nop
L_0603EBC6:
    c.r[0] = 0x8Au;  // 0603EBC6 mov.w 0x0603EBF4,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0603EBC8 mov.w r13,@(r0,r14)
    c.r[0] = 0x6Au;  // 0603EBCA mov #106,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0603EBCC mov.w r13,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 5);  // 0603EBCE mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0603EBD0 and #247,r0
    m.st8(c.r[14] + 5, c.r[0]);  // 0603EBD2 mov.b r0,@(5,r14)
L_0603EBD4:
    m.st32(c.r[14] + 48, c.r[13]);  // 0603EBD4 mov.l r13,@(48,r14)
    c.r[0] = c.r[13]; goto L_0603ECC2;  // 0603EBD6 bra 0x0603ECC2 ; mov r13,r0
L_0603EBDA:
    c.r[0] = 0xFFFFFFFFu; goto L_0603ECC2;  // 0603EBDA bra 0x0603ECC2 ; mov #-1,r0
L_0603EBDE:
    m.st32(c.r[14] + 48, c.r[13]);  // 0603EBDE mov.l r13,@(48,r14)
    c.pr = 0x0603EBE4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0603EB5Eu);   // 0603EBE0 bsr 0x0603EB5E ; mov r14,r4
    c.t = c.r[0] == 0x0u;  // 0603EBE4 cmp/eq #0,r0
    if (c.t) { goto L_0603EC18; }  // 0603EBE6 bt 0x0603EC18
    c.t = c.r[0] == 0x1u;  // 0603EBE8 cmp/eq #1,r0
    if (c.t) { goto L_0603EC68; }  // 0603EBEA bt 0x0603EC68
    c.t = c.r[0] == 0x2u;  // 0603EBEC cmp/eq #2,r0
    if (c.t) { goto L_0603EC96; }  // 0603EBEE bt 0x0603EC96
    goto L_0603ECB6;  // 0603EBF0 bra 0x0603ECB6 ; nop
L_0603EC18:
    c.r[0] = c.r[12];  // 0603EC18 mov r12,r0
    c.r[0] -= 2;  // 0603EC1A add #-2,r0
    c.r[1] = 0x10u;  // 0603EC1C mov #16,r1
    c.t = c.r[0] >= c.r[1];  // 0603EC1E cmp/hs r1,r0
    if (c.t) { goto L_0603EC64; }  // 0603EC20 bt 0x0603EC64
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0603EC22 shll r0
    c.r[1] = c.r[0];  // 0603EC24 mov r0,r1
    c.r[0] = 0x0603EC30u;  // 0603EC26 mova 0x0603EC30,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[1]);  // 0603EC28 mov.w @(r0,r1),r0
    { const uint32_t x = 0x0603EC2Eu + c.r[0]; switch (x) { case 0x0603EC54u: goto L_0603EC54; case 0x0603EC50u: goto L_0603EC50; case 0x0603EC58u: goto L_0603EC58; case 0x0603EC64u: goto L_0603EC64; case 0x0603EC5Cu: goto L_0603EC5C; default: tail(c, x); return; } }  // 0603EC2A braf r0 ; nop
L_0603EC50:
    c.r[12] = 0xEu; goto L_0603ECB6;  // 0603EC50 bra 0x0603ECB6 ; mov #14,r12
L_0603EC54:
    c.r[12] = 0xDu; goto L_0603ECB6;  // 0603EC54 bra 0x0603ECB6 ; mov #13,r12
L_0603EC58:
    c.r[12] = 0x10u; goto L_0603ECB6;  // 0603EC58 bra 0x0603ECB6 ; mov #16,r12
L_0603EC5C:
    c.r[0] = 0x8Au;  // 0603EC5C mov.w 0x0603ED30,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);  // 0603EC5E mov.w r13,@(r0,r14)
    c.r[0] = 0x0u; goto L_0603ECC2;  // 0603EC60 bra 0x0603ECC2 ; mov #0,r0
L_0603EC64:
    goto L_0603ECB6;  // 0603EC64 bra 0x0603ECB6 ; nop
L_0603EC68:
    c.r[0] = 0x61u;  // 0603EC68 mov #97,r0
    c.r[3] = 0x7u;  // 0603EC6A mov #7,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0603EC6C mov.b @(r0,r14),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0603EC6E extu.b r2,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0603EC70 cmp/ge r3,r2
    if (!c.t) { goto L_0603EC92; }  // 0603EC72 bf 0x0603EC92
    c.r[0] = 0x72u;  // 0603EC74 mov #114,r0
    c.r[2] = 0x1u;  // 0603EC76 mov #1,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EC78 mov.w @(r0,r14),r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[2];  // 0603EC7A cmp/gt r2,r1
    if (!c.t) { goto L_0603EC92; }  // 0603EC7C bf 0x0603EC92
    c.r[12] = 0xEu;  // 0603EC7E mov #14,r12
    c.r[2] = 0x1u;  // 0603EC80 mov #1,r2
    c.r[0] = 0x72u;  // 0603EC82 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0603EC84 mov.w r2,@(r0,r14)
    c.r[0] = 0x61u;  // 0603EC86 mov #97,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);  // 0603EC88 mov.b r13,@(r0,r14)
    c.pr = 0x0603EC8Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0603EA96u);   // 0603EC8A bsr 0x0603EA96 ; mov r14,r4
    goto L_0603ECB6;  // 0603EC8E bra 0x0603ECB6 ; nop
L_0603EC92:
    c.r[12] = 0x10u; goto L_0603ECB6;  // 0603EC92 bra 0x0603ECB6 ; mov #16,r12
L_0603EC96:
    c.r[0] = 0x72u;  // 0603EC96 mov #114,r0
    c.r[2] = m.ld32(c.r[15]);  // 0603EC98 mov.l @r15,r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0603EC9A shll r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603EC9C mov.w @(r0,r14),r3
    c.r[3] += c.r[2];  // 0603EC9E add r2,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0603ECA0 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603ECA2 mov.w @(r0,r14),r2
    c.r[0] = 0x74u;  // 0603ECA4 mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603ECA6 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0603ECA8 cmp/gt r3,r2
    { const bool k = !c.t; c.r[12] = 0x12u; if (k) { goto L_0603ECB6; } }  // 0603ECAA bf/s 0x0603ECB6 ; mov #18,r12
    c.r[0] = 0x74u;  // 0603ECAE mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0603ECB0 mov.w @(r0,r14),r2
    c.r[0] = 0x72u;  // 0603ECB2 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0603ECB4 mov.w r2,@(r0,r14)
L_0603ECB6:
    c.r[5] = c.r[12];  // 0603ECB6 mov r12,r5
    c.r[2] = 0x0601BF98u;  // 0603ECB8 mov.l 0x0603ED38,r2
    c.r[6] = 0x060859F0u;  // 0603ECBA mov.l 0x0603ED34,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0603ECC0u; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0603ECBC jsr @r2 ; mov r14,r4
    c.r[0] = 0x1u;  // 0603ECC0 mov #1,r0
L_0603ECC2:
    c.r[15] += 4;  // 0603ECC2 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603ECC4 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603ECC6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0603ECC8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603ECCA rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s125(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0603ECCEu: native_0603ECCE(c, m, call, tail, poll); return true;
        case 0x0603EB7Cu: native_0603EB7C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
