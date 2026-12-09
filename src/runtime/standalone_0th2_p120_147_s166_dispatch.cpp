/// @file standalone_0th2_p120_147_s166_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 166.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x0602F12C.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_0602F12C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[5] = 0xD4u;  // 0602F12C mov.w 0x0602F196,r5
    c.r[0] = 0x1Eu;  // 0602F12E mov #30,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0602F130 mov.b @(r0,r4),r3
    c.r[5] += c.r[4];  // 0602F132 add r4,r5
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602F134 tst r3,r3
    { const bool k = c.t; c.r[6] = 0x0u; if (k) { goto L_0602F188; } }  // 0602F136 bt/s 0x0602F188 ; mov #0,r6
    c.r[0] = 0x1Eu;  // 0602F13A mov #30,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0602F13C mov.b @(r0,r4),r0
    c.r[0] &= 0x7Fu;  // 0602F13E and #127,r0
    m.st16(c.r[5] + 14, c.r[0]);  // 0602F140 mov.w r0,@(14,r5)
    c.r[0] = 0x1Eu;  // 0602F142 mov #30,r0
    m.st8(c.r[0] + c.r[4], c.r[6]);  // 0602F144 mov.b r6,@(r0,r4)
    c.r[6] = m.ld32(c.r[5]);  // 0602F146 mov.l @r5,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 0602F148 mov.w @r6+,r0
    m.st16(c.r[4] + 16, c.r[0]);  // 0602F14A mov.w r0,@(16,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 0602F14C mov.w @r6+,r0
    m.st16(c.r[4] + 20, c.r[0]);  // 0602F14E mov.w r0,@(20,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 0602F150 mov.w @r6+,r0
    m.st16(c.r[4] + 24, c.r[0]);  // 0602F152 mov.w r0,@(24,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0602F154 mov.w @r6,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0602F156 cmp/eq #-1,r0
    { const bool k = c.t; c.r[7] = 0x1u; if (k) { goto L_0602F176; } }  // 0602F158 bt/s 0x0602F176 ; mov #1,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 0602F15C mov.w @r6+,r0
    m.st16(c.r[5] + 16, c.r[0]);  // 0602F15E mov.w r0,@(16,r5)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 0602F160 mov.w @r6+,r0
    m.st16(c.r[5] + 18, c.r[0]);  // 0602F162 mov.w r0,@(18,r5)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6]); c.r[6] += 2;  // 0602F164 mov.w @r6+,r0
    m.st16(c.r[5] + 20, c.r[0]);  // 0602F166 mov.w r0,@(20,r5)
    m.st32(c.r[5], c.r[6]);  // 0602F168 mov.l r6,@r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 14);  // 0602F16A mov.w @(14,r5),r0
    c.t = (c.r[0] & 0x81u) == 0;  // 0602F16C tst #129,r0
    if (c.t) { goto L_0602F182; }  // 0602F16E bt 0x0602F182
    c.r[0] = 0x7Eu;  // 0602F170 mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[7]); goto L_0602F182;  // 0602F172 bra 0x0602F182 ; mov.w r7,@(r0,r4)
L_0602F176:
    c.r[3] = 0x8000u;  // 0602F176 mov.l 0x0602F1A0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 14);  // 0602F178 mov.w @(14,r5),r0
    c.r[0] |= c.r[3];  // 0602F17A or r3,r0
    m.st16(c.r[5] + 14, c.r[0]);  // 0602F17C mov.w r0,@(14,r5)
    c.r[0] = 0x7Eu;  // 0602F17E mov #126,r0
    m.st16(c.r[0] + c.r[4], c.r[7]);  // 0602F180 mov.w r7,@(r0,r4)
L_0602F182:
    c.r[3] = 0x0600DEDCu;  // 0602F182 mov.l 0x0602F1A4,r3
    { const uint32_t x = c.r[3]; switch (x) { case 0x0600DEDCu: tail(c, 0x0600DEDCu); return; default: tail(c, x); return; } }  // 0602F184 jmp @r3 ; nop
L_0602F188:
    m.st32(c.r[4] + 48, c.r[6]);  // 0602F188 mov.l r6,@(48,r4)
    c.r[0] = 0x7Eu;  // 0602F18A mov #126,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602F18C mov.w @(r0,r4),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602F18E tst r3,r3
    if (c.t) { goto L_0602F1A8; }  // 0602F190 bt 0x0602F1A8
    goto L_0602F4B6;  // 0602F192 bra 0x0602F4B6 ; nop
L_0602F1A8:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602F1A8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0602F1AA mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602F1AC mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602F1AE mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602F1B0 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602F1B2 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0602F1B4 sts.l macl,@-r15
    c.r[13] = 0xD4u;  // 0602F1B6 mov.w 0x0602F2BC,r13
    c.r[13] += c.r[14];  // 0602F1B8 add r14,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 0602F1BA mov.w @(14,r13),r0
    c.t = (c.r[0] & 0x81u) == 0;  // 0602F1BC tst #129,r0
    { const bool k = c.t; c.r[12] = 0x1u; if (k) { goto L_0602F1D4; } }  // 0602F1BE bt/s 0x0602F1D4 ; mov #1,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 10);  // 0602F1C2 mov.w @(10,r13),r0
    c.r[3] = 0x06018250u;  // 0602F1C4 mov.l 0x0602F2C0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602F1CAu; c.r[4] = c.r[0]; poll(); if (x == 0x06018250u) call(c, c.pr, 0x06018250u); else call(c, c.pr, x); }  // 0602F1C6 jsr @r3 ; mov r0,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602F1CA tst r0,r0
    if (!c.t) { goto L_0602F1D4; }  // 0602F1CC bf 0x0602F1D4
    c.r[0] = 0x7Eu;  // 0602F1CE mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602F4A8;  // 0602F1D0 bra 0x0602F4A8 ; mov.w r12,@(r0,r14)
L_0602F1D4:
    c.r[0] = 0x80u;  // 0602F1D4 mov.w 0x0602F2BE,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602F1D6 mov.w @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0602F1D8 tst r1,r1
    if (c.t) { goto L_0602F1E6; }  // 0602F1DA bt 0x0602F1E6
    c.r[0] = 0x80u;  // 0602F1DC mov.w 0x0602F2BE,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602F1DE mov.w @(r0,r14),r3
    c.r[3] -= 1;  // 0602F1E0 add #-1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]); goto L_0602F4A8;  // 0602F1E2 bra 0x0602F4A8 ; mov.w r3,@(r0,r14)
L_0602F1E6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602F1E6 mov.w @(20,r13),r0
    c.r[3] = 0x0606BEC4u;  // 0602F1E8 mov.l 0x0602F2C4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0602F1EA mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 18);  // 0602F1EC mov.w @(18,r13),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0602F1EE mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602F1F0 mov.w @(16,r13),r0
    c.r[7] = c.r[0];  // 0602F1F2 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602F1F4 mov.w @(24,r14),r0
    c.r[6] = c.r[0];  // 0602F1F6 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602F1F8 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0602F1FA mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602F1FC mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602F202u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEC4u) call(c, c.pr, 0x0606BEC4u); else call(c, c.pr, x); }  // 0602F1FE jsr @r3 ; mov r0,r4
    c.r[2] = 0x2u;  // 0602F202 mov #2,r2
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 0602F204 cmp/ge r2,r0
    { const bool k = !c.t; c.r[15] += 8; if (k) { goto L_0602F20E; } }  // 0602F206 bf/s 0x0602F20E ; add #8,r15
    goto L_0602F300;  // 0602F20A bra 0x0602F300 ; nop
L_0602F20E:
    c.r[1] = 0x38u;  // 0602F20E mov #56,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602F210 mov.w @(16,r14),r0
    c.r[1] += c.r[14];  // 0602F212 add r14,r1
    c.r[6] = 0x8000u;  // 0602F214 mov.l 0x0602F2C8,r6
    c.r[3] = c.r[0];  // 0602F216 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602F218 mov.w @(16,r13),r0
    c.r[0] -= c.r[3];  // 0602F21A sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0602F21C mov.w @r1,r3
    c.r[3] += c.r[0];  // 0602F21E add r0,r3
    m.st16(c.r[1], c.r[3]);  // 0602F220 mov.w r3,@r1
    c.r[1] = 0x3Cu;  // 0602F222 mov #60,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602F224 mov.w @(20,r14),r0
    c.r[1] += c.r[14];  // 0602F226 add r14,r1
    c.r[3] = c.r[0];  // 0602F228 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 18);  // 0602F22A mov.w @(18,r13),r0
    c.r[0] -= c.r[3];  // 0602F22C sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0602F22E mov.w @r1,r3
    c.r[3] += c.r[0];  // 0602F230 add r0,r3
    m.st16(c.r[1], c.r[3]);  // 0602F232 mov.w r3,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602F234 mov.w @(24,r14),r0
    c.r[1] = 0x34u;  // 0602F236 mov #52,r1
    c.r[1] += c.r[14];  // 0602F238 add r14,r1
    c.r[3] = c.r[0];  // 0602F23A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602F23C mov.w @(20,r13),r0
    c.r[0] -= c.r[3];  // 0602F23E sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0602F240 mov.w @r1,r3
    c.r[3] += c.r[0];  // 0602F242 add r0,r3
    m.st16(c.r[1], c.r[3]);  // 0602F244 mov.w r3,@r1
    c.r[4] = m.ld32(c.r[13]);  // 0602F246 mov.l @r13,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 0602F248 mov.w @(14,r13),r0
    c.t = (c.r[0] & c.r[2]) == 0;  // 0602F24A tst r2,r0
    { const bool k = c.t; c.r[5] = 0x4u; if (k) { goto L_0602F2CC; } }  // 0602F24C bt/s 0x0602F2CC ; mov #4,r5
    c.r[0] = 0x76u;  // 0602F250 mov #118,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602F252 mov.w @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602F254 tst r3,r3
    if (!c.t) { goto L_0602F28A; }  // 0602F256 bf 0x0602F28A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F258 mov.w @r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0602F25A cmp/eq #-1,r0
    if (!c.t) { goto L_0602F2E6; }  // 0602F25C bf 0x0602F2E6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 0602F25E mov.w @(14,r13),r0
    c.t = (c.r[0] & c.r[5]) == 0;  // 0602F260 tst r5,r0
    if (c.t) { goto L_0602F270; }  // 0602F262 bt 0x0602F270
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 0602F264 mov.w @(14,r13),r0
    c.r[0] |= c.r[6];  // 0602F266 or r6,r0
    m.st16(c.r[13] + 14, c.r[0]);  // 0602F268 mov.w r0,@(14,r13)
    c.r[0] = 0x7Eu;  // 0602F26A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602F4A8;  // 0602F26C bra 0x0602F4A8 ; mov.w r12,@(r0,r14)
L_0602F270:
    c.r[0] = 0x76u;  // 0602F270 mov #118,r0
    c.r[4] -= 8;  // 0602F272 add #-8,r4
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602F274 mov.w r12,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F276 mov.w @r4,r0
    c.r[4] -= 2;  // 0602F278 add #-2,r4
    m.st16(c.r[13] + 20, c.r[0]);  // 0602F27A mov.w r0,@(20,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F27C mov.w @r4,r0
    c.r[4] -= 2;  // 0602F27E add #-2,r4
    m.st16(c.r[13] + 18, c.r[0]);  // 0602F280 mov.w r0,@(18,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F282 mov.w @r4,r0
    c.r[4] -= 2;  // 0602F284 add #-2,r4
    m.st16(c.r[13] + 16, c.r[0]); goto L_0602F2F2;  // 0602F286 bra 0x0602F2F2 ; mov.w r0,@(16,r13)
L_0602F28A:
    c.r[1] = m.ld32(c.r[13] + 4);  // 0602F28A mov.l @(4,r13),r1
    c.r[1] -= 2;  // 0602F28C add #-2,r1
    c.t = c.r[4] == c.r[1];  // 0602F28E cmp/eq r1,r4
    if (c.t) { goto L_0602F2A6; }  // 0602F290 bt 0x0602F2A6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F292 mov.w @r4,r0
    c.r[4] -= 2;  // 0602F294 add #-2,r4
    m.st16(c.r[13] + 20, c.r[0]);  // 0602F296 mov.w r0,@(20,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F298 mov.w @r4,r0
    c.r[4] -= 2;  // 0602F29A add #-2,r4
    m.st16(c.r[13] + 18, c.r[0]);  // 0602F29C mov.w r0,@(18,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F29E mov.w @r4,r0
    c.r[4] -= 2;  // 0602F2A0 add #-2,r4
    m.st16(c.r[13] + 16, c.r[0]); goto L_0602F2F2;  // 0602F2A2 bra 0x0602F2F2 ; mov.w r0,@(16,r13)
L_0602F2A6:
    c.r[1] = 0x0u;  // 0602F2A6 mov #0,r1
    c.r[0] = 0x76u;  // 0602F2A8 mov #118,r0
    c.r[4] += 8;  // 0602F2AA add #8,r4
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 0602F2AC mov.w r1,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 0602F2AE mov.w @r4+,r0
    m.st16(c.r[13] + 16, c.r[0]);  // 0602F2B0 mov.w r0,@(16,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 0602F2B2 mov.w @r4+,r0
    m.st16(c.r[13] + 18, c.r[0]);  // 0602F2B4 mov.w r0,@(18,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 0602F2B6 mov.w @r4+,r0
    m.st16(c.r[13] + 20, c.r[0]); goto L_0602F2F2;  // 0602F2B8 bra 0x0602F2F2 ; mov.w r0,@(20,r13)
L_0602F2CC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F2CC mov.w @r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0602F2CE cmp/eq #-1,r0
    if (!c.t) { goto L_0602F2E6; }  // 0602F2D0 bf 0x0602F2E6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 0602F2D2 mov.w @(14,r13),r0
    c.t = (c.r[0] & c.r[5]) == 0;  // 0602F2D4 tst r5,r0
    if (c.t) { goto L_0602F2E4; }  // 0602F2D6 bt 0x0602F2E4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 14);  // 0602F2D8 mov.w @(14,r13),r0
    c.r[0] |= c.r[6];  // 0602F2DA or r6,r0
    m.st16(c.r[13] + 14, c.r[0]);  // 0602F2DC mov.w r0,@(14,r13)
    c.r[0] = 0x7Eu;  // 0602F2DE mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602F4A8;  // 0602F2E0 bra 0x0602F4A8 ; mov.w r12,@(r0,r14)
L_0602F2E4:
    c.r[4] = m.ld32(c.r[13] + 4);  // 0602F2E4 mov.l @(4,r13),r4
L_0602F2E6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 0602F2E6 mov.w @r4+,r0
    m.st16(c.r[13] + 16, c.r[0]);  // 0602F2E8 mov.w r0,@(16,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 0602F2EA mov.w @r4+,r0
    m.st16(c.r[13] + 18, c.r[0]);  // 0602F2EC mov.w r0,@(18,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]); c.r[4] += 2;  // 0602F2EE mov.w @r4+,r0
    m.st16(c.r[13] + 20, c.r[0]);  // 0602F2F0 mov.w r0,@(20,r13)
L_0602F2F2:
    m.st32(c.r[13], c.r[4]);  // 0602F2F2 mov.l r4,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 0602F2F4 mov.w @(12,r13),r0
    c.r[1] = 0x80u;  // 0602F2F6 mov.w 0x0602F38A,r1
    c.r[1] += c.r[14];  // 0602F2F8 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0602F2FA mov.w r0,@r1
    goto L_0602F4A8;  // 0602F2FC bra 0x0602F4A8 ; nop
L_0602F300:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602F300 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602F302 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602F304 mov.w @(16,r13),r0
    c.r[5] = c.r[0];  // 0602F306 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602F308 mov.w @(20,r14),r0
    c.r[5] -= c.r[3];  // 0602F30A sub r3,r5
    c.r[3] = c.r[0];  // 0602F30C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 18);  // 0602F30E mov.w @(18,r13),r0
    c.r[4] = c.r[0];  // 0602F310 mov r0,r4
    c.r[4] -= c.r[3];  // 0602F312 sub r3,r4
    c.r[3] = 0x0606BFBCu;  // 0602F314 mov.l 0x0602F394,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602F31Au; poll(); if (x == 0x0606BFBCu) call(c, c.pr, 0x0606BFBCu); else call(c, c.pr, x); }  // 0602F316 jsr @r3 ; nop
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0602F31A exts.w r0,r12
    c.r[2] = 0xB4u;  // 0602F31C mov.w 0x0602F38C,r2
    c.t = (int32_t)c.r[12] > (int32_t)c.r[2];  // 0602F31E cmp/gt r2,r12
    if (!c.t) { goto L_0602F326; }  // 0602F320 bf 0x0602F326
    c.r[1] = 0x168u;  // 0602F322 mov.w 0x0602F38E,r1
    c.r[12] -= c.r[1];  // 0602F324 sub r1,r12
L_0602F326:
    c.r[12] <<= 16;  // 0602F326 shll16 r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 0602F328 mov.w @(8,r13),r0
    c.r[8] = c.r[0];  // 0602F32A mov r0,r8
    c.r[3] = 0x06077988u;  // 0602F32C mov.l 0x0602F398,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602F332u; c.r[4] = c.r[12]; poll(); if (x == 0x06077988u) call(c, c.pr, 0x06077988u); else call(c, c.pr, x); }  // 0602F32E jsr @r3 ; mov r12,r4
    c.macl = c.r[8] * c.r[0];  // 0602F332 mul.l r0,r8
    c.r[3] = m.ld32(c.r[14] + 56);  // 0602F334 mov.l @(56,r14),r3
    c.r[8] = c.macl;  // 0602F336 sts macl,r8
    c.r[1] = 0xADu;  // 0602F338 mov.w 0x0602F390,r1
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F33A shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F33C shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F33E shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F340 shar r8
    c.r[3] += c.r[8];  // 0602F342 add r8,r3
    m.st32(c.r[14] + 56, c.r[3]);  // 0602F344 mov.l r3,@(56,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 8);  // 0602F346 mov.w @(8,r13),r0
    c.r[3] = 0x0606DD04u;  // 0602F348 mov.l 0x0602F39C,r3
    c.macl = c.r[0] * c.r[1];  // 0602F34A mul.l r1,r0
    c.r[0] = 0xC8u;  // 0602F34C mov.w 0x0602F392,r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602F352u; c.r[1] = c.macl; poll(); if (x == 0x0606DD04u) call(c, c.pr, 0x0606DD04u); else call(c, c.pr, x); }  // 0602F34E jsr @r3 ; sts macl,r1
    c.r[8] = c.r[0];  // 0602F352 mov r0,r8
    c.r[2] = 0x06077948u;  // 0602F354 mov.l 0x0602F3A0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0602F35Au; c.r[4] = c.r[12]; poll(); if (x == 0x06077948u) call(c, c.pr, 0x06077948u); else call(c, c.pr, x); }  // 0602F356 jsr @r2 ; mov r12,r4
    c.macl = c.r[8] * c.r[0];  // 0602F35A mul.l r0,r8
    c.r[3] = m.ld32(c.r[14] + 60);  // 0602F35C mov.l @(60,r14),r3
    c.r[8] = c.macl;  // 0602F35E sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F360 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F362 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F364 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0602F366 shar r8
    c.r[3] += c.r[8];  // 0602F368 add r8,r3
    m.st32(c.r[14] + 60, c.r[3]);  // 0602F36A mov.l r3,@(60,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602F36C mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 0602F36E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602F370 mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 0602F372 cmp/eq r0,r3
    if (c.t) { goto L_0602F3AE; }  // 0602F374 bt 0x0602F3AE
    c.r[4] = 0x00010000u;  // 0602F376 mov.l 0x0602F3A4,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602F378 mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 0602F37A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602F37C mov.w @(24,r14),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602F37E cmp/gt r0,r3
    if (!c.t) { goto L_0602F3A8; }  // 0602F380 bf 0x0602F3A8
    c.r[3] = m.ld32(c.r[14] + 24);  // 0602F382 mov.l @(24,r14),r3
    c.r[3] += c.r[4];  // 0602F384 add r4,r3
    m.st32(c.r[14] + 24, c.r[3]); goto L_0602F3AE;  // 0602F386 bra 0x0602F3AE ; mov.l r3,@(24,r14)
L_0602F3A8:
    c.r[1] = m.ld32(c.r[14] + 52);  // 0602F3A8 mov.l @(52,r14),r1
    c.r[1] -= c.r[4];  // 0602F3AA sub r4,r1
    m.st32(c.r[14] + 52, c.r[1]);  // 0602F3AC mov.l r1,@(52,r14)
L_0602F3AE:
    c.r[5] = 0x30u;  // 0602F3AE mov #48,r5
    c.r[4] = 0x06088D14u;  // 0602F3B0 mov.l 0x0602F4EC,r4
L_0602F3B2:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F3B2 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0602F3B4 cmp/pl r3
    if (!c.t) { goto L_0602F3E4; }  // 0602F3B6 bf 0x0602F3E4
    c.r[0] = 0xC8u;  // 0602F3B8 mov.w 0x0602F4E6,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0602F3BA mov.l @(r0,r4),r3
    c.t = c.r[3] == c.r[14];  // 0602F3BC cmp/eq r14,r3
    if (!c.t) { goto L_0602F3E4; }  // 0602F3BE bf 0x0602F3E4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 18);  // 0602F3C0 mov.w @(18,r4),r0
    c.r[2] = 0x3Au;  // 0602F3C2 mov #58,r2
    c.r[2] += c.r[4];  // 0602F3C4 add r4,r2
    c.r[3] = c.r[0];  // 0602F3C6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 18);  // 0602F3C8 mov.w @(18,r14),r0
    c.r[0] -= c.r[3];  // 0602F3CA sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F3CC mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F3CE add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F3D0 mov.w r3,@r2
    c.r[2] = 0x3Eu;  // 0602F3D2 mov #62,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 22);  // 0602F3D4 mov.w @(22,r4),r0
    c.r[2] += c.r[4];  // 0602F3D6 add r4,r2
    c.r[3] = c.r[0];  // 0602F3D8 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 22);  // 0602F3DA mov.w @(22,r14),r0
    c.r[0] -= c.r[3];  // 0602F3DC sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F3DE mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F3E0 add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F3E2 mov.w r3,@r2
L_0602F3E4:
    c.r[2] = 0x114u;  // 0602F3E4 mov.w 0x0602F4E8,r2
    c.r[4] += c.r[2];  // 0602F3E6 add r2,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F3E8 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0602F3EA cmp/pl r3
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0602F41C; } }  // 0602F3EC bf/s 0x0602F41C ; add #-1,r5
    c.r[0] = 0xC8u;  // 0602F3F0 mov.w 0x0602F4E6,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0602F3F2 mov.l @(r0,r4),r3
    c.t = c.r[3] == c.r[14];  // 0602F3F4 cmp/eq r14,r3
    if (!c.t) { goto L_0602F41C; }  // 0602F3F6 bf 0x0602F41C
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 18);  // 0602F3F8 mov.w @(18,r4),r0
    c.r[2] = 0x3Au;  // 0602F3FA mov #58,r2
    c.r[2] += c.r[4];  // 0602F3FC add r4,r2
    c.r[3] = c.r[0];  // 0602F3FE mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 18);  // 0602F400 mov.w @(18,r14),r0
    c.r[0] -= c.r[3];  // 0602F402 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F404 mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F406 add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F408 mov.w r3,@r2
    c.r[2] = 0x3Eu;  // 0602F40A mov #62,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 22);  // 0602F40C mov.w @(22,r4),r0
    c.r[2] += c.r[4];  // 0602F40E add r4,r2
    c.r[3] = c.r[0];  // 0602F410 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 22);  // 0602F412 mov.w @(22,r14),r0
    c.r[0] -= c.r[3];  // 0602F414 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F416 mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F418 add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F41A mov.w r3,@r2
L_0602F41C:
    c.r[2] = 0x114u;  // 0602F41C mov.w 0x0602F4E8,r2
    c.r[4] += c.r[2];  // 0602F41E add r2,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F420 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0602F422 cmp/pl r3
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0602F454; } }  // 0602F424 bf/s 0x0602F454 ; add #-1,r5
    c.r[0] = 0xC8u;  // 0602F428 mov.w 0x0602F4E6,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0602F42A mov.l @(r0,r4),r3
    c.t = c.r[3] == c.r[14];  // 0602F42C cmp/eq r14,r3
    if (!c.t) { goto L_0602F454; }  // 0602F42E bf 0x0602F454
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 18);  // 0602F430 mov.w @(18,r4),r0
    c.r[2] = 0x3Au;  // 0602F432 mov #58,r2
    c.r[2] += c.r[4];  // 0602F434 add r4,r2
    c.r[3] = c.r[0];  // 0602F436 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 18);  // 0602F438 mov.w @(18,r14),r0
    c.r[0] -= c.r[3];  // 0602F43A sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F43C mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F43E add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F440 mov.w r3,@r2
    c.r[2] = 0x3Eu;  // 0602F442 mov #62,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 22);  // 0602F444 mov.w @(22,r4),r0
    c.r[2] += c.r[4];  // 0602F446 add r4,r2
    c.r[3] = c.r[0];  // 0602F448 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 22);  // 0602F44A mov.w @(22,r14),r0
    c.r[0] -= c.r[3];  // 0602F44C sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F44E mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F450 add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F452 mov.w r3,@r2
L_0602F454:
    c.r[2] = 0x114u;  // 0602F454 mov.w 0x0602F4E8,r2
    c.r[4] += c.r[2];  // 0602F456 add r2,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602F458 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0602F45A cmp/pl r3
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0602F48C; } }  // 0602F45C bf/s 0x0602F48C ; add #-1,r5
    c.r[0] = 0xC8u;  // 0602F460 mov.w 0x0602F4E6,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0602F462 mov.l @(r0,r4),r3
    c.t = c.r[3] == c.r[14];  // 0602F464 cmp/eq r14,r3
    if (!c.t) { goto L_0602F48C; }  // 0602F466 bf 0x0602F48C
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 18);  // 0602F468 mov.w @(18,r4),r0
    c.r[2] = 0x3Au;  // 0602F46A mov #58,r2
    c.r[2] += c.r[4];  // 0602F46C add r4,r2
    c.r[3] = c.r[0];  // 0602F46E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 18);  // 0602F470 mov.w @(18,r14),r0
    c.r[0] -= c.r[3];  // 0602F472 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F474 mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F476 add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F478 mov.w r3,@r2
    c.r[2] = 0x3Eu;  // 0602F47A mov #62,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 22);  // 0602F47C mov.w @(22,r4),r0
    c.r[2] += c.r[4];  // 0602F47E add r4,r2
    c.r[3] = c.r[0];  // 0602F480 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 22);  // 0602F482 mov.w @(22,r14),r0
    c.r[0] -= c.r[3];  // 0602F484 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0602F486 mov.w @r2,r3
    c.r[3] += c.r[0];  // 0602F488 add r0,r3
    m.st16(c.r[2], c.r[3]);  // 0602F48A mov.w r3,@r2
L_0602F48C:
    c.r[2] = 0x114u;  // 0602F48C mov.w 0x0602F4E8,r2
    c.r[5] -= 1;  // 0602F48E add #-1,r5
    c.t = (int32_t)c.r[5] > 0;  // 0602F490 cmp/pl r5
    { const bool k = c.t; c.r[4] += c.r[2]; if (k) { poll(); goto L_0602F3B2; } }  // 0602F492 bt/s 0x0602F3B2 ; add r2,r4
    c.r[4] = c.r[14];  // 0602F496 mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0602F498 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602F49A lds.l @r15+,pr
    c.r[2] = 0x0600DEDCu;  // 0602F49C mov.l 0x0602F4F0,r2
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602F49E mov.l @r15+,r8
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602F4A0 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602F4A2 mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0600DEDCu: tail(c, 0x0600DEDCu); return; default: tail(c, x); return; } }  // 0602F4A4 jmp @r2 ; mov.l @r15+,r14
L_0602F4A8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0602F4A8 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602F4AA lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602F4AC mov.l @r15+,r8
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602F4AE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602F4B0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602F4B2 rts ; mov.l @r15+,r14
L_0602F4B6:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602F4B6 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602F4B8 sts.l pr,@-r15
    c.r[14] = c.r[4];  // 0602F4BA mov r4,r14
    c.r[3] = 0xD4u;  // 0602F4BC mov.w 0x0602F4EA,r3
    c.r[15] -= 4;  // 0602F4BE add #-4,r15
    m.st32(c.r[15], c.r[4]);  // 0602F4C0 mov.l r4,@r15
    c.r[14] += c.r[3];  // 0602F4C2 add r3,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 14);  // 0602F4C4 mov.w @(14,r14),r0
    c.t = (int32_t)c.r[0] >= 0;  // 0602F4C6 cmp/pz r0
    if (!c.t) { goto L_0602F4DE; }  // 0602F4C8 bf 0x0602F4DE
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 10);  // 0602F4CA mov.w @(10,r14),r0
    c.r[2] = 0x06018250u;  // 0602F4CC mov.l 0x0602F4F4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0602F4D2u; c.r[4] = c.r[0]; poll(); if (x == 0x06018250u) call(c, c.pr, 0x06018250u); else call(c, c.pr, x); }  // 0602F4CE jsr @r2 ; mov r0,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602F4D2 tst r0,r0
    if (c.t) { goto L_0602F4DE; }  // 0602F4D4 bt 0x0602F4DE
    c.r[2] = 0x0u;  // 0602F4D6 mov #0,r2
    c.r[3] = m.ld32(c.r[15]);  // 0602F4D8 mov.l @r15,r3
    c.r[0] = 0x7Eu;  // 0602F4DA mov #126,r0
    m.st16(c.r[0] + c.r[3], c.r[2]);  // 0602F4DC mov.w r2,@(r0,r3)
L_0602F4DE:
    c.r[15] += 4;  // 0602F4DE add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602F4E0 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602F4E2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s166(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602F12Cu: native_0602F12C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
