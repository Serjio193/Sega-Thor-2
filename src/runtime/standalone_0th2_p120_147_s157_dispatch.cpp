/// @file standalone_0th2_p120_147_s157_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 157.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0607DF7A.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0607DF7A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607DF7A mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607DF7C mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0607DF7E mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607DF80 mov.l r12,@-r15
    c.r[14] += 108;  // 0607DF82 add #108,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607DF84 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0607DF86 sts.l macl,@-r15
    c.r[15] -= 4;  // 0607DF88 add #-4,r15
    m.st32(c.r[15], c.r[4]);  // 0607DF8A mov.l r4,@r15
    c.r[13] = m.ld32(c.r[14] + 12);  // 0607DF8C mov.l @(12,r14),r13
    c.r[4] = m.ld32(c.r[14] + 56);  // 0607DF8E mov.l @(56,r14),r4
    c.r[0] = c.r[4];  // 0607DF90 mov r4,r0
    c.t = c.r[0] == 0x4u;  // 0607DF92 cmp/eq #4,r0
    { const bool k = !c.t; c.r[12] = m.ld32(c.r[14] + 16); if (k) { goto L_0607DFBE; } }  // 0607DF94 bf/s 0x0607DFBE ; mov.l @(16,r14),r12
    c.r[2] = m.ld32(c.r[14] + 40);  // 0607DF98 mov.l @(40,r14),r2
    c.r[5] = m.ld32(c.r[13] + 12);  // 0607DF9A mov.l @(12,r13),r5
    { const uint32_t x = c.r[2]; c.pr = 0x0607DFA0u; c.r[4] = m.ld32(c.r[14] + 36); poll(); call(c, c.pr, x); }  // 0607DF9C jsr @r2 ; mov.l @(36,r14),r4
    c.r[4] = c.r[0];  // 0607DFA0 mov r0,r4
    c.t = (int32_t)c.r[4] >= 0;  // 0607DFA2 cmp/pz r4
    if (!c.t) { goto L_0607DFB8; }  // 0607DFA4 bf 0x0607DFB8
    m.st32(c.r[13] + 12, c.r[4]);  // 0607DFA6 mov.l r4,@(12,r13)
    m.st32(c.r[12] + 12, c.r[4]);  // 0607DFA8 mov.l r4,@(12,r12)
    c.r[2] = m.ld32(c.r[14] + 44);  // 0607DFAA mov.l @(44,r14),r2
    c.macl = c.r[4] * c.r[2];  // 0607DFAC mul.l r2,r4
    c.r[4] = c.macl;  // 0607DFAE sts macl,r4
    m.st32(c.r[13] + 8, c.r[4]);  // 0607DFB0 mov.l r4,@(8,r13)
    m.st32(c.r[12] + 8, c.r[4]);  // 0607DFB2 mov.l r4,@(8,r12)
    m.st32(c.r[14] + 32, c.r[4]); goto L_0607E04C;  // 0607DFB4 bra 0x0607E04C ; mov.l r4,@(32,r14)
L_0607DFB8:
    m.st32(c.r[13] + 8, c.r[4]);  // 0607DFB8 mov.l r4,@(8,r13)
    c.r[0] = 0x0u; goto L_0607E04E;  // 0607DFBA bra 0x0607E04E ; mov #0,r0
L_0607DFBE:
    c.r[0] = m.ld32(c.r[14] + 32);  // 0607DFBE mov.l @(32,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607DFC0 tst r0,r0
    if (!c.t) { goto L_0607DFF8; }  // 0607DFC2 bf 0x0607DFF8
    c.r[5] = m.ld32(c.r[15]);  // 0607DFC4 mov.l @r15,r5
    c.r[3] = 0x0607D850u;  // 0607DFC6 mov.l 0x0607DFF4,r3
    c.r[5] += 12;  // 0607DFC8 add #12,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0607DFCEu; c.r[4] = c.r[13]; poll(); if (x == 0x0607D850u) call(c, c.pr, 0x0607D850u); else call(c, c.pr, x); }  // 0607DFCA jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607DFCE tst r0,r0
    if (!c.t) { goto L_0607DFF8; }  // 0607DFD0 bf 0x0607DFF8
    c.r[0] = 0x0u; goto L_0607E04E;  // 0607DFD2 bra 0x0607E04E ; mov #0,r0
L_0607DFF8:
    c.r[7] = m.ld32(c.r[13] + 4);  // 0607DFF8 mov.l @(4,r13),r7
    c.r[6] = m.ld32(c.r[14] + 32);  // 0607DFFA mov.l @(32,r14),r6
    c.r[3] = m.ld32(c.r[13]);  // 0607DFFC mov.l @r13,r3
    c.r[5] = m.ld32(c.r[12] + 4);  // 0607DFFE mov.l @(4,r12),r5
    c.r[4] = m.ld32(c.r[12]);  // 0607E000 mov.l @r12,r4
    c.r[2] = 0x00200000u;  // 0607E002 mov.l 0x0607E080,r2
    c.macl = c.r[7] * c.r[6];  // 0607E004 mul.l r6,r7
    c.r[13] = 0x0FFFFFFFu;  // 0607E006 mov.l 0x0607E07C,r13
    c.r[6] = c.macl;  // 0607E008 sts macl,r6
    c.r[13] &= c.r[4];  // 0607E00A and r4,r13
    c.r[6] += c.r[3];  // 0607E00C add r3,r6
    c.t = c.r[13] >= c.r[2];  // 0607E00E cmp/hs r2,r13
    { const bool k = !c.t; c.r[12] = m.ld32(c.r[12] + 8); if (k) { goto L_0607E01A; } }  // 0607E010 bf/s 0x0607E01A ; mov.l @(8,r12),r12
    c.r[2] = 0x00300000u;  // 0607E014 mov.l 0x0607E084,r2
    c.t = c.r[13] >= c.r[2];  // 0607E016 cmp/hs r2,r13
    if (!c.t) { goto L_0607E026; }  // 0607E018 bf 0x0607E026
L_0607E01A:
    c.r[2] = 0x02000000u;  // 0607E01A mov.l 0x0607E088,r2
    c.t = c.r[13] >= c.r[2];  // 0607E01C cmp/hs r2,r13
    if (!c.t) { goto L_0607E02A; }  // 0607E01E bf 0x0607E02A
    c.r[2] = 0x05900000u;  // 0607E020 mov.l 0x0607E08C,r2
    c.t = c.r[13] >= c.r[2];  // 0607E022 cmp/hs r2,r13
    if (c.t) { goto L_0607E02A; }  // 0607E024 bt 0x0607E02A
L_0607E026:
    c.r[13] = 0x3u; goto L_0607E02C;  // 0607E026 bra 0x0607E02C ; mov #3,r13
L_0607E02A:
    c.r[13] = m.ld32(c.r[14] + 56);  // 0607E02A mov.l @(56,r14),r13
L_0607E02C:
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 0607E02C exts.b r13,r13
    c.r[3] = 0x06082CACu;  // 0607E02E mov.l 0x0607E090,r3
    c.r[2] = c.r[13];  // 0607E030 mov r13,r2
    c.r[13] <<= 2;  // 0607E032 shll2 r13
    c.r[2] <<= 2;  // 0607E034 shll2 r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0607E036 shll r2
    c.r[13] += c.r[2];  // 0607E038 add r2,r13
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 0607E03A exts.b r13,r13
    c.r[13] += c.r[3];  // 0607E03C add r3,r13
    c.r[2] = m.ld32(c.r[13] + 4);  // 0607E03E mov.l @(4,r13),r2
    { const uint32_t x = c.r[2]; c.pr = 0x0607E044u; c.r[15] -= 4; m.st32(c.r[15], c.r[12]); poll(); call(c, c.pr, x); }  // 0607E040 jsr @r2 ; mov.l r12,@-r15
    c.r[15] += 4;  // 0607E044 add #4,r15
    c.r[3] = m.ld32(c.r[14] + 32);  // 0607E046 mov.l @(32,r14),r3
    c.r[3] += c.r[12];  // 0607E048 add r12,r3
    m.st32(c.r[14] + 32, c.r[3]);  // 0607E04A mov.l r3,@(32,r14)
L_0607E04C:
    c.r[0] = 0x1u;  // 0607E04C mov #1,r0
L_0607E04E:
    c.r[15] += 4;  // 0607E04E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0607E050 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607E052 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E054 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E056 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607E058 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s157(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607DF7Au: native_0607DF7A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
