/// @file standalone_0th2_p120_147_s65_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 65.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p133_0th2_4.hpp"
#include "thor/game/p133_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Copy and prepare a guest object descriptor, preserving optional-source reads and helper side effects.
/// @param c Master SH-2 state; r4 is destination, r5 optional source, and r6 is the guest handle.
/// @return r0 is the canonical success/error code; guest memory and MACL match source order.
/// @details Canonical source p_0th2_030.cpp:3249. The post-helper byte read at r13+11 remains even when incoming r5 is zero; no host null guard is valid.
inline void native_0607E234([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607E234 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607E236 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607E238 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 0607E23A mov r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607E23C mov.l r11,@-r15
    c.r[12] = c.r[4];  // 0607E23E mov r4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607E240 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607E242 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607E244 mov.l r8,@-r15
    c.r[9] = 0x0u;  // 0607E246 mov #0,r9
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607E248 sts.l pr,@-r15
    c.r[8] = c.r[6];  // 0607E24A mov r6,r8
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0607E24C sts.l macl,@-r15
    c.r[10] = 0x800u;  // 0607E24E mov.w 0x0607E2E2,r10
    c.t = (c.r[13] & c.r[13]) == 0;  // 0607E250 tst r13,r13
    { const bool k = !c.t; c.r[14] = c.r[4]; if (k) { goto L_0607E26E; } }  // 0607E252 bf/s 0x0607E26E ; mov r4,r14
    c.r[5] = c.r[14];  // 0607E256 mov r14,r5
    m.st32(c.r[14], c.r[8]);  // 0607E258 mov.l r8,@r14
    c.r[5] += 4;  // 0607E25A add #4,r5
    c.r[3] = 0x0607F9A0u;  // 0607E25C mov.l 0x0607E2E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E262u; c.r[4] = c.r[8]; poll(); call(c, 0x0607E262u, x);  }  // 0607E25E jsr @r3 ; mov r8,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E262 tst r0,r0
    if (c.t) { goto L_0607E26A; }  // 0607E264 bt 0x0607E26A
    c.r[0] = 0x0u; goto L_0607E312;  // 0607E266 bra 0x0607E312 ; mov #0,r0
L_0607E26A:
    c.r[11] = m.ld32(c.r[14] + 8); goto L_0607E2A0;  // 0607E26A bra 0x0607E2A0 ; mov.l @(8,r14),r11
L_0607E26E:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 11);  // 0607E26E mov.b @(11,r13),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607E270 extu.b r0,r0
    c.t = (c.r[0] & 0x80u) == 0;  // 0607E272 tst #128,r0
    { const bool k = c.t; c.r[11] = m.ld32(c.r[13] + 4); if (k) { goto L_0607E286; } }  // 0607E274 bt/s 0x0607E286 ; mov.l @(4,r13),r11
    c.r[1] = 0x7FFu;  // 0607E278 mov.w 0x0607E2E4,r1
    c.r[3] = 0x0606DD04u;  // 0607E27A mov.l 0x0607E2EC,r3
    c.r[1] += c.r[11];  // 0607E27C add r11,r1
    { const uint32_t x = c.r[3]; c.pr = 0x0607E282u; c.r[0] = c.r[10]; poll(); call(c, 0x0607E282u, x);  }  // 0607E27E jsr @r3 ; mov r10,r0
    c.macl = c.r[0] * c.r[10];  // 0607E282 mul.l r10,r0
    c.r[11] = c.macl;  // 0607E284 sts macl,r11
L_0607E286:
    m.st32(c.r[14], c.r[8]);  // 0607E286 mov.l r8,@r14
    c.r[2] = m.ld32(c.r[13]);  // 0607E288 mov.l @r13,r2
    m.st32(c.r[14] + 4, c.r[2]);  // 0607E28A mov.l r2,@(4,r14)
    m.st32(c.r[14] + 8, c.r[11]);  // 0607E28C mov.l r11,@(8,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 8);  // 0607E28E mov.b @(8,r13),r0
    m.st8(c.r[14] + 12, c.r[0]);  // 0607E290 mov.b r0,@(12,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 9);  // 0607E292 mov.b @(9,r13),r0
    m.st8(c.r[14] + 13, c.r[0]);  // 0607E294 mov.b r0,@(13,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 10);  // 0607E296 mov.b @(10,r13),r0
    m.st8(c.r[14] + 14, c.r[0]);  // 0607E298 mov.b r0,@(14,r14)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 11);  // 0607E29A mov.b @(11,r13),r0
    c.r[3] = c.r[0];  // 0607E29C mov r0,r3
    m.st8(c.r[14] + 15, c.r[0]);  // 0607E29E mov.b r0,@(15,r14)
L_0607E2A0:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 11);  // 0607E2A0 mov.b @(11,r13),r0
    c.r[4] = c.r[0];  // 0607E2A2 mov r0,r4
    c.pr = 0x0607E2A8u; c.r[4] = c.r[4] & 0xFFu; poll(); call(c, 0x0607E2A8u, 0x0607E7D0u);   // 0607E2A4 bsr 0x0607E7D0 ; extu.b r4,r4
    m.st32(c.r[14] + 16, c.r[0]);  // 0607E2A8 mov.l r0,@(16,r14)
    c.r[2] = 0x7FFu;  // 0607E2AA mov.w 0x0607E2E4,r2
    c.r[2] += c.r[11];  // 0607E2AC add r11,r2
    c.r[2] >>= 8;  // 0607E2AE shlr8 r2
    c.r[2] >>= 2;  // 0607E2B0 shlr2 r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0607E2B2 shlr r2
    m.st32(c.r[14] + 20, c.r[2]);  // 0607E2B4 mov.l r2,@(20,r14)
    c.r[0] = m.ld32(c.r[14] + 16);  // 0607E2B6 mov.l @(16,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E2B8 tst r0,r0
    if (!c.t) { goto L_0607E2C0; }  // 0607E2BA bf 0x0607E2C0
    m.st32(c.r[14] + 24, c.r[9]); goto L_0607E2D4;  // 0607E2BC bra 0x0607E2D4 ; mov.l r9,@(24,r14)
L_0607E2C0:
    c.r[1] = c.r[11];  // 0607E2C0 mov r11,r1
    c.r[2] = 0x0606DE60u;  // 0607E2C2 mov.l 0x0607E2F0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0607E2C8u; c.r[0] = c.r[10]; poll(); call(c, 0x0607E2C8u, x);  }  // 0607E2C4 jsr @r2 ; mov r10,r0
    c.r[1] = c.r[10];  // 0607E2C8 mov r10,r1
    c.r[3] = 0x0606DE60u;  // 0607E2CA mov.l 0x0607E2F0,r3
    c.r[1] -= c.r[0];  // 0607E2CC sub r0,r1
    { const uint32_t x = c.r[3]; c.pr = 0x0607E2D2u; c.r[0] = c.r[10]; poll(); call(c, 0x0607E2D2u, x);  }  // 0607E2CE jsr @r3 ; mov r10,r0
    m.st32(c.r[14] + 24, c.r[0]);  // 0607E2D2 mov.l r0,@(24,r14)
L_0607E2D4:
    c.r[3] = 0x0607E9DCu;  // 0607E2D4 mov.l 0x0607E2F4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607E2DAu; c.r[4] = c.r[12]; poll(); call(c, 0x0607E2DAu, x);  }  // 0607E2D6 jsr @r3 ; mov r12,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607E2DA tst r0,r0
    if (!c.t) { goto L_0607E2F8; }  // 0607E2DC bf 0x0607E2F8
    c.r[0] = 0x0u; goto L_0607E312;  // 0607E2DE bra 0x0607E312 ; mov #0,r0
L_0607E2F8:
    c.r[0] = 0x4Cu;  // 0607E2F8 mov #76,r0
    m.st32(c.r[0] + c.r[12], c.r[9]);  // 0607E2FA mov.l r9,@(r0,r12)
    c.r[0] = 0x50u;  // 0607E2FC mov #80,r0
    m.st32(c.r[0] + c.r[12], c.r[9]);  // 0607E2FE mov.l r9,@(r0,r12)
    c.r[0] = 0x58u;  // 0607E300 mov #88,r0
    m.st32(c.r[0] + c.r[12], c.r[9]);  // 0607E302 mov.l r9,@(r0,r12)
    c.r[3] = c.r[9];  // 0607E304 mov r9,r3
    c.r[0] = 0x54u;  // 0607E306 mov #84,r0
    m.st32(c.r[0] + c.r[12], c.r[9]);  // 0607E308 mov.l r9,@(r0,r12)
    c.r[3] = 0x7FFFFFFFu;  // 0607E30A mov.l 0x0607E354,r3
    c.r[0] = 0x5Cu;  // 0607E30C mov #92,r0
    m.st32(c.r[0] + c.r[12], c.r[3]);  // 0607E30E mov.l r3,@(r0,r12)
    c.r[0] = 0x1u;  // 0607E310 mov #1,r0
L_0607E312:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0607E312 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607E314 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E316 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E318 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E31A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E31C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E31E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607E320 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607E322 rts ; mov.l @r15+,r14
}

/// @brief Initialize four guest pointer tables through a wrapper and shared body.
/// @param c Master SH-2 state; r4 is a guest handle pointer and r5 is a table selector.
/// @return Guest state and stack are restored as the shared routine returns.
/// @details Canonical source p_0th2_026.cpp:7969. The wrapper's local-entry poll and the loop store-before-poll backedge are preserved.
inline void native_060701E6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_060701E6;
L_0606FE06:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606FE06 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606FE08 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0606FE0A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606FE0C sts.l pr,@-r15
    c.r[12] = 0x300u;  // 0606FE0E mov.w 0x0606FEC8,r12
    c.r[7] = 0x100u;  // 0606FE10 mov.w 0x0606FECA,r7
    c.r[6] = 0x200u;  // 0606FE12 mov.w 0x0606FECC,r6
    c.r[4] = m.ld32(c.r[4]);  // 0606FE14 mov.l @r4,r4
    c.r[3] = 0x184u;  // 0606FE16 mov.w 0x0606FECE,r3
    c.r[0] = 0x174u;  // 0606FE18 mov.w 0x0606FED0,r0
    c.r[3] += c.r[4];  // 0606FE1A add r4,r3
    c.r[3] += c.r[6];  // 0606FE1C add r6,r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE1E mov.l r3,@(r0,r4)
    c.r[3] = 0x584u;  // 0606FE20 mov.w 0x0606FED2,r3
    c.r[0] = 0x178u;  // 0606FE22 mov.w 0x0606FED4,r0
    c.r[3] += c.r[4];  // 0606FE24 add r4,r3
    c.r[3] += c.r[6];  // 0606FE26 add r6,r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE28 mov.l r3,@(r0,r4)
    c.r[3] = 0x984u;  // 0606FE2A mov.w 0x0606FED6,r3
    c.r[0] = 0x17Cu;  // 0606FE2C mov.w 0x0606FED8,r0
    c.r[3] += c.r[4];  // 0606FE2E add r4,r3
    c.r[3] += c.r[6];  // 0606FE30 add r6,r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE32 mov.l r3,@(r0,r4)
    c.r[3] = 0xD84u;  // 0606FE34 mov.w 0x0606FEDA,r3
    c.r[0] = 0x180u;  // 0606FE36 mov.w 0x0606FEDC,r0
    c.r[3] += c.r[4];  // 0606FE38 add r4,r3
    c.r[3] += c.r[6];  // 0606FE3A add r6,r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606FE3C mov.l r3,@(r0,r4)
    c.r[0] = c.r[5];  // 0606FE3E mov r5,r0
    c.t = c.r[0] == 0x18u;  // 0606FE40 cmp/eq #24,r0
    if (!c.t) { goto L_0606FE48; }  // 0606FE42 bf 0x0606FE48
    c.r[14] = 0x2u; goto L_0606FE4A;  // 0606FE44 bra 0x0606FE4A ; mov #2,r14
L_0606FE48:
    c.r[14] = 0x1u;  // 0606FE48 mov #1,r14
L_0606FE4A:
    c.r[5] = 0x0u;  // 0606FE4A mov #0,r5
L_0606FE4C:
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[5];  // 0606FE4C exts.b r5,r13
    c.r[0] = 0x174u;  // 0606FE4E mov.w 0x0606FED0,r0
    c.r[2] = 0x0606E008u;  // 0606FE50 mov.l 0x0606FEE0,r2
    c.r[13] = (uint32_t)(int32_t)(int8_t)c.r[13];  // 0606FE52 exts.b r13,r13
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0606FE54 mov.l @(r0,r4),r3
    c.r[13] <<= 2;  // 0606FE56 shll2 r13
    c.r[0] = c.r[5];  // 0606FE58 mov r5,r0
    c.r[3] += c.r[13];  // 0606FE5A add r13,r3
    { const uint32_t x = c.r[2]; c.pr = 0x0606FE60u; c.r[1] = c.r[14]; poll(); call(c, 0x0606FE60u, x);  }  // 0606FE5C jsr @r2 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FE60 shll2 r0
    c.r[1] = 0x1184u;  // 0606FE62 mov.w 0x0606FEDE,r1
    c.r[1] += c.r[4];  // 0606FE64 add r4,r1
    c.r[0] += c.r[1];  // 0606FE66 add r1,r0
    m.st32(c.r[3], c.r[0]);  // 0606FE68 mov.l r0,@r3
    c.r[0] = 0x178u;  // 0606FE6A mov.w 0x0606FED4,r0
    c.r[2] = 0x0606E008u;  // 0606FE6C mov.l 0x0606FEE0,r2
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0606FE6E mov.l @(r0,r4),r3
    c.r[0] = c.r[5];  // 0606FE70 mov r5,r0
    c.r[3] += c.r[13];  // 0606FE72 add r13,r3
    c.r[0] += c.r[7];  // 0606FE74 add r7,r0
    { const uint32_t x = c.r[2]; c.pr = 0x0606FE7Au; c.r[1] = c.r[14]; poll(); call(c, 0x0606FE7Au, x);  }  // 0606FE76 jsr @r2 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FE7A shll2 r0
    c.r[1] = 0x1184u;  // 0606FE7C mov.w 0x0606FEDE,r1
    c.r[1] += c.r[4];  // 0606FE7E add r4,r1
    c.r[0] += c.r[1];  // 0606FE80 add r1,r0
    m.st32(c.r[3], c.r[0]);  // 0606FE82 mov.l r0,@r3
    c.r[0] = 0x17Cu;  // 0606FE84 mov.w 0x0606FED8,r0
    c.r[2] = 0x0606E008u;  // 0606FE86 mov.l 0x0606FEE0,r2
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0606FE88 mov.l @(r0,r4),r3
    c.r[0] = c.r[5];  // 0606FE8A mov r5,r0
    c.r[3] += c.r[13];  // 0606FE8C add r13,r3
    c.r[0] += c.r[6];  // 0606FE8E add r6,r0
    { const uint32_t x = c.r[2]; c.pr = 0x0606FE94u; c.r[1] = c.r[14]; poll(); call(c, 0x0606FE94u, x);  }  // 0606FE90 jsr @r2 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FE94 shll2 r0
    c.r[1] = 0x1184u;  // 0606FE96 mov.w 0x0606FEDE,r1
    c.r[1] += c.r[4];  // 0606FE98 add r4,r1
    c.r[0] += c.r[1];  // 0606FE9A add r1,r0
    m.st32(c.r[3], c.r[0]);  // 0606FE9C mov.l r0,@r3
    c.r[0] = 0x180u;  // 0606FE9E mov.w 0x0606FEDC,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0606FEA0 mov.l @(r0,r4),r3
    c.r[0] = c.r[5];  // 0606FEA2 mov r5,r0
    c.r[13] += c.r[3];  // 0606FEA4 add r3,r13
    c.r[0] += c.r[12];  // 0606FEA6 add r12,r0
    c.r[3] = 0x0606E008u;  // 0606FEA8 mov.l 0x0606FEE0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606FEAEu; c.r[1] = c.r[14]; poll(); call(c, 0x0606FEAEu, x);  }  // 0606FEAA jsr @r3 ; mov r14,r1
    c.r[0] <<= 2;  // 0606FEAE shll2 r0
    c.r[2] = 0x1184u;  // 0606FEB0 mov.w 0x0606FEDE,r2
    c.r[5] += 1;  // 0606FEB2 add #1,r5
    c.r[2] += c.r[4];  // 0606FEB4 add r4,r2
    c.r[0] += c.r[2];  // 0606FEB6 add r2,r0
    c.t = c.r[5] >= c.r[7];  // 0606FEB8 cmp/hs r7,r5
    { const bool k = !c.t; m.st32(c.r[13], c.r[0]); if (k) { poll(); goto L_0606FE4C; } }  // 0606FEBA bf/s 0x0606FE4C ; mov.l r0,@r13
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606FEBE lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606FEC0 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606FEC2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606FEC4 rts ; mov.l @r15+,r14
L_060701E6:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060701E6 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060701E8 sts.l pr,@-r15
    c.r[6] = m.ld32(c.r[4]);  // 060701EA mov.l @r4,r6
    c.r[14] = c.r[6];  // 060701EC mov r6,r14
    c.r[14] += 52;  // 060701EE add #52,r14
    m.st32(c.r[14] + 52, c.r[5]);  // 060701F0 mov.l r5,@(52,r14)
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060701F2 lds.l @r15+,pr
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_0606FE06;  // 060701F4 bra 0x0606FE06 ; mov.l @r15+,r14
}

/// @brief Update the record's mode-dependent range using the source offset in r5.
/// @param c Master SH-2 state; r4 is the guest record, r5 signed requested offset, r6 mode.
/// @return Original status or -1 in r0; guest descriptor and helper effects remain visible.
/// @details Source p_0th2_030.cpp:4525. The extra zero argument points at a guest local; the
/// BT/S slot restores SP on either edge. Keep repeated helper reads and poll-before-call order.
inline void native_0607EC0C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607EC0C mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0607EC0E mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607EC10 mov.l r13,@-r15
    c.r[13] = c.r[5];  // 0607EC12 mov r5,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607EC14 mov.l r12,@-r15
    c.r[12] = 0x0u;  // 0607EC16 mov #0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607EC18 mov.l r11,@-r15
    c.r[11] = c.r[4];  // 0607EC1A mov r4,r11
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607EC1C sts.l pr,@-r15
    c.r[15] -= 4;  // 0607EC1E add #-4,r15
    c.t = (int32_t)c.r[13] >= 0;  // 0607EC20 cmp/pz r13
    { const bool k = c.t; c.r[14] += 28; if (k) { goto L_0607EC28; } }  // 0607EC22 bt/s 0x0607EC28 ; add #28,r14
    c.r[13] = c.r[12];  // 0607EC26 mov r12,r13
L_0607EC28:
    c.r[0] = c.r[6];  // 0607EC28 mov r6,r0
    c.t = c.r[0] == 0x1u;  // 0607EC2A cmp/eq #1,r0
    if (!c.t) { goto L_0607EC3A; }  // 0607EC2C bf 0x0607EC3A
    m.st32(c.r[15], c.r[13]);  // 0607EC2E mov.l r13,@r15
    c.pr = 0x0607EC34u; c.r[4] = c.r[14]; poll(); call(c, 0x0607EC34u, 0x0607EBF0u);  // 0607EC30 bsr 0x0607EBF0 ; mov r14,r4
    c.r[13] = m.ld32(c.r[15]);  // 0607EC34 mov.l @r15,r13
    c.r[13] += c.r[0]; goto L_0607EC84;  // 0607EC36 bra 0x0607EC84 ; add r0,r13
L_0607EC3A:
    c.pr = 0x0607EC3Eu; c.r[4] = c.r[14]; poll(); call(c, 0x0607EC3Eu, 0x0607EBF0u);  // 0607EC3A bsr 0x0607EBF0 ; mov r14,r4
    c.t = c.r[0] == c.r[13];  // 0607EC3E cmp/eq r13,r0
    if (!c.t) { goto L_0607EC46; }  // 0607EC40 bf 0x0607EC46
    c.r[0] = c.r[13]; goto L_0607ECF6;  // 0607EC42 bra 0x0607ECF6 ; mov r13,r0
L_0607EC46:
    c.r[5] = 0x0u;  // 0607EC46 mov #0,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607EC48 mov.l r12,@-r15
    c.r[7] = c.r[15];  // 0607EC4A mov r15,r7
    c.r[6] = 0xFFFFu;  // 0607EC4C mov.l 0x0607EC70,r6
    c.r[3] = 0x0607F4E2u;  // 0607EC4E mov.l 0x0607EC74,r3
    c.r[7] += 4;  // 0607EC50 add #4,r7
    { const uint32_t x = c.r[3]; c.pr = 0x0607EC56u; c.r[4] = m.ld32(c.r[14] + 4); poll(); call(c, 0x0607EC56u, x); }  // 0607EC52 jsr @r3 ; mov.l @(4,r14),r4
    c.r[4] = c.r[0];  // 0607EC56 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0607EC58 tst r4,r4
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0607EC62; } }  // 0607EC5A bt/s 0x0607EC62 ; add #4,r15
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607EC5E bra 0x0607ECF6 ; mov #-1,r0
L_0607EC62:
    c.r[3] = 0x0607FC6Eu;  // 0607EC62 mov.l 0x0607EC78,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607EC68u; poll(); call(c, 0x0607EC68u, x); }  // 0607EC64 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EC68 tst r0,r0
    if (c.t) { goto L_0607EC7C; }  // 0607EC6A bt 0x0607EC7C
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607EC6C bra 0x0607ECF6 ; mov #-1,r0
L_0607EC7C:
    c.r[3] = m.ld32(c.r[15]);  // 0607EC7C mov.l @r15,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0607EC7E cmp/pz r3
    if (c.t) { goto L_0607EC84; }  // 0607EC80 bt 0x0607EC84
    m.st32(c.r[15], c.r[12]);  // 0607EC82 mov.l r12,@r15
L_0607EC84:
    c.r[0] = 0x4Cu;  // 0607EC84 mov #76,r0
    c.r[0] = m.ld32(c.r[0] + c.r[11]);  // 0607EC86 mov.l @(r0,r11),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607EC88 tst r0,r0
    if (!c.t) { goto L_0607ECC6; }  // 0607EC8A bf 0x0607ECC6
    c.r[3] = m.ld32(c.r[14] + 32);  // 0607EC8C mov.l @(32,r14),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[13];  // 0607EC8E cmp/gt r13,r3
    if (c.t) { goto L_0607ECA2; }  // 0607EC90 bt 0x0607ECA2
    c.pr = 0x0607EC96u; c.r[4] = c.r[14]; poll(); call(c, 0x0607EC96u, 0x0607EBF0u);  // 0607EC92 bsr 0x0607EBF0 ; mov r14,r4
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[0];  // 0607EC96 cmp/ge r0,r13
    if (c.t) { goto L_0607ECA2; }  // 0607EC98 bt 0x0607ECA2
    c.r[3] = m.ld32(c.r[14] + 32);  // 0607EC9A mov.l @(32,r14),r3
    c.r[2] = c.r[13];  // 0607EC9C mov r13,r2
    c.r[2] -= c.r[3];  // 0607EC9E sub r3,r2
    m.st32(c.r[15], c.r[2]);  // 0607ECA0 mov.l r2,@r15
L_0607ECA2:
    c.r[3] = m.ld32(c.r[15]);  // 0607ECA2 mov.l @r15,r3
    c.t = (int32_t)c.r[3] > 0;  // 0607ECA4 cmp/pl r3
    if (!c.t) { goto L_0607ECC0; }  // 0607ECA6 bf 0x0607ECC0
    c.r[5] = 0x0u;  // 0607ECA8 mov #0,r5
    c.r[3] = 0x0607F5EAu;  // 0607ECAA mov.l 0x0607ED04,r3
    c.r[6] = m.ld32(c.r[15]);  // 0607ECAC mov.l @r15,r6
    { const uint32_t x = c.r[3]; c.pr = 0x0607ECB2u; c.r[4] = m.ld32(c.r[14] + 4); poll(); call(c, 0x0607ECB2u, x); }  // 0607ECAE jsr @r3 ; mov.l @(4,r14),r4
    c.r[3] = 0x0607FC6Eu;  // 0607ECB2 mov.l 0x0607ED08,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607ECB8u; poll(); call(c, 0x0607ECB8u, x); }  // 0607ECB4 jsr @r3 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607ECB8 tst r0,r0
    if (c.t) { goto L_0607ECC0; }  // 0607ECBA bt 0x0607ECC0
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607ECBC bra 0x0607ECF6 ; mov #-1,r0
L_0607ECC0:
    m.st32(c.r[14] + 32, c.r[13]);  // 0607ECC0 mov.l r13,@(32,r14)
    m.st32(c.r[14] + 36, c.r[12]); goto L_0607ECF2;  // 0607ECC2 bra 0x0607ECF2 ; mov.l r12,@(36,r14)
L_0607ECC6:
    c.r[0] = 0x4Cu;  // 0607ECC6 mov #76,r0
    c.r[0] = m.ld32(c.r[0] + c.r[11]);  // 0607ECC8 mov.l @(r0,r11),r0
    c.t = c.r[0] == 0x1u;  // 0607ECCA cmp/eq #1,r0
    if (!c.t) { goto L_0607ECF2; }  // 0607ECCC bf 0x0607ECF2
    c.r[2] = m.ld32(c.r[14] + 32);  // 0607ECCE mov.l @(32,r14),r2
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[2];  // 0607ECD0 cmp/ge r2,r13
    if (!c.t) { goto L_0607ECDE; }  // 0607ECD2 bf 0x0607ECDE
    c.pr = 0x0607ECD8u; c.r[4] = c.r[14]; poll(); call(c, 0x0607ECD8u, 0x0607EBF0u);  // 0607ECD4 bsr 0x0607EBF0 ; mov r14,r4
    c.r[0] += 1;  // 0607ECD8 add #1,r0
    c.t = (int32_t)c.r[13] > (int32_t)c.r[0];  // 0607ECDA cmp/gt r0,r13
    if (!c.t) { goto L_0607ECEC; }  // 0607ECDC bf 0x0607ECEC
L_0607ECDE:
    c.pr = 0x0607ECE2u; c.r[4] = c.r[14]; poll(); call(c, 0x0607ECE2u, 0x0607EBD8u);  // 0607ECDE bsr 0x0607EBD8 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607ECE2 tst r0,r0
    if (!c.t) { goto L_0607ECEA; }  // 0607ECE4 bf 0x0607ECEA
    c.r[0] = 0xFFFFFFFFu; goto L_0607ECF6;  // 0607ECE6 bra 0x0607ECF6 ; mov #-1,r0
L_0607ECEA:
    m.st32(c.r[14] + 32, c.r[13]);  // 0607ECEA mov.l r13,@(32,r14)
L_0607ECEC:
    c.r[3] = m.ld32(c.r[14] + 32);  // 0607ECEC mov.l @(32,r14),r3
    c.r[13] -= c.r[3];  // 0607ECEE sub r3,r13
    m.st32(c.r[14] + 36, c.r[13]);  // 0607ECF0 mov.l r13,@(36,r14)
L_0607ECF2:
    c.pr = 0x0607ECF6u; c.r[4] = c.r[14]; poll(); call(c, 0x0607ECF6u, 0x0607EBF0u);  // 0607ECF2 bsr 0x0607EBF0 ; mov r14,r4
L_0607ECF6:
    c.r[15] += 4;  // 0607ECF6 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607ECF8 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607ECFA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607ECFC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607ECFE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607ED00 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s65(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607E234u: native_0607E234(c, m, call, tail, poll); return true;
        case 0x060701E6u: native_060701E6(c, m, call, tail, poll); return true;
        case 0x0607EC0Cu: native_0607EC0C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
