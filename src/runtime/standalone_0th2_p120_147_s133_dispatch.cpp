/// @file standalone_0th2_p120_147_s133_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 133.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x0601D210.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_0th2_006.cpp.
inline void native_0601D210([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601D210 mov.l r14,@-r15
    c.r[0] = c.r[6];  // 0601D212 mov r6,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601D214 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 0601D216 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601D218 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601D21A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601D21C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601D21E mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601D220 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601D222 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0601D224 sts.l macl,@-r15
    c.r[15] -= 52;  // 0601D226 add #-52,r15
    m.st16(c.r[15] + 28, c.r[0]);  // 0601D228 mov.w r0,@(28,r15)
    c.r[0] = 0x5Cu;  // 0601D22A mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0601D22C mov.b @(r0,r13),r0
    c.t = c.r[0] == 0x3u;  // 0601D22E cmp/eq #3,r0
    { const bool k = !c.t; c.r[10] = c.r[5]; if (k) { goto L_0601D248; } }  // 0601D230 bf/s 0x0601D248 ; mov r5,r10
    c.r[0] = 0x54u;  // 0601D234 mov #84,r0
    c.r[3] = 0x1u;  // 0601D236 mov #1,r3
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601D238 mov.w @(r0,r13),r4
    c.r[0] = 0x28u;  // 0601D23A mov #40,r0
    m.st8(c.r[0] + c.r[15], c.r[3]);  // 0601D23C mov.b r3,@(r0,r15)
    c.r[4] += 1; goto L_0601D258;  // 0601D23E bra 0x0601D258 ; add #1,r4
L_0601D248:
    c.r[0] = 0x5Cu;  // 0601D248 mov #92,r0
    c.r[2] = 0x0u;  // 0601D24A mov #0,r2
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0601D24C mov.b @(r0,r13),r4
    c.r[0] = 0x54u;  // 0601D24E mov #84,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601D250 mov.w @(r0,r13),r3
    c.r[0] = 0x28u;  // 0601D252 mov #40,r0
    m.st8(c.r[0] + c.r[15], c.r[2]);  // 0601D254 mov.b r2,@(r0,r15)
    c.r[4] += c.r[3];  // 0601D256 add r3,r4
L_0601D258:
    c.r[0] = 0x9Cu;  // 0601D258 mov.w 0x0601D34E,r0
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0601D25A exts.w r4,r4
    c.r[2] = 0x06096A60u;  // 0601D25C mov.l 0x0601D35C,r2
    c.r[7] = c.r[7] & 0xFFFFu;  // 0601D25E extu.w r7,r7
    c.r[1] = 0x06096A64u;  // 0601D260 mov.l 0x0601D360,r1
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0601D262 shll r4
    c.r[12] = m.ld32(c.r[0] + c.r[13]);  // 0601D264 mov.l @(r0,r13),r12
    c.r[4] += c.r[12];  // 0601D266 add r12,r4
    c.r[0] = 0x20000002u;  // 0601D268 mov.l 0x0601D358,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0601D26A mov.w @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 0601D26C mov.w @(28,r15),r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 0601D26E extu.w r3,r3
    c.r[12] += c.r[3];  // 0601D270 add r3,r12
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0601D272 mov.w @r2,r3
    c.r[10] -= c.r[3];  // 0601D274 sub r3,r10
    c.r[2] = c.r[15];  // 0601D276 mov r15,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0601D278 mov.w @r1,r3
    c.r[2] += 36;  // 0601D27A add #36,r2
    c.r[0] -= c.r[3];  // 0601D27C sub r3,r0
    m.st16(c.r[15] + 28, c.r[0]);  // 0601D27E mov.w r0,@(28,r15)
    c.r[0] = 0x6u;  // 0601D280 mov #6,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0601D282 mov.b @(r0,r13),r0
    c.r[0] &= 0x1u;  // 0601D284 and #1,r0
    m.st8(c.r[2], c.r[0]);  // 0601D286 mov.b r0,@r2
    c.r[0] = 0x7Au;  // 0601D288 mov #122,r0
    c.r[2] = c.r[15];  // 0601D28A mov r15,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601D28C mov.w @(r0,r13),r0
    c.r[2] += 32;  // 0601D28E add #32,r2
    m.st16(c.r[15] + 12, c.r[0]);  // 0601D290 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 1);  // 0601D292 mov.b @(1,r12),r0
    m.st8(c.r[2], c.r[0]);  // 0601D294 mov.b r0,@r2
    c.r[0] = 0x20u;  // 0601D296 mov #32,r0
    m.st32(c.r[15] + 44, c.r[7]);  // 0601D298 mov.l r7,@(44,r15)
    c.r[8] = 0x0600406Cu;  // 0601D29A mov.l 0x0601D364,r8
    c.r[14] = 0x0609650Cu;  // 0601D29C mov.l 0x0601D368,r14
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D29E mov.b @(r0,r15),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0601D2A0 cmp/pz r3
    { const bool k = c.t; c.r[12] += 6; if (k) { goto L_0601D2AA; } }  // 0601D2A2 bt/s 0x0601D2AA ; add #6,r12
    goto L_0601D4DC;  // 0601D2A6 bra 0x0601D4DC ; nop
L_0601D2AA:
    c.r[2] = c.r[15];  // 0601D2AA mov r15,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 2);  // 0601D2AC mov.b @(2,r12),r0
    c.r[2] += 24;  // 0601D2AE add #24,r2
    m.st8(c.r[15], c.r[0]);  // 0601D2B0 mov.b r0,@r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 3);  // 0601D2B2 mov.b @(3,r12),r0
    m.st8(c.r[2], c.r[0]);  // 0601D2B4 mov.b r0,@r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601D2B6 mov.b @r15,r0
    c.r[0] &= 0xC0u;  // 0601D2B8 and #192,r0
    c.r[5] = c.r[0];  // 0601D2BA mov r0,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601D2BC mov.b @r15,r0
    c.r[0] &= 0x3Fu;  // 0601D2BE and #63,r0
    m.st8(c.r[15], c.r[0]);  // 0601D2C0 mov.b r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 6);  // 0601D2C2 mov.w @(6,r12),r0
    c.r[11] = c.r[0];  // 0601D2C4 mov r0,r11
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[11];  // 0601D2C6 exts.b r11,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0601D2C8 tst #1,r0
    if (c.t) { goto L_0601D2D0; }  // 0601D2CA bt 0x0601D2D0
    goto L_0601D4A2;  // 0601D2CC bra 0x0601D4A2 ; nop
L_0601D2D0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 4);  // 0601D2D0 mov.w @(4,r12),r0
    c.r[4] = 0xFu;  // 0601D2D2 mov #15,r4
    c.r[9] = c.r[0];  // 0601D2D4 mov r0,r9
    c.r[4] &= c.r[9];  // 0601D2D6 and r9,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0601D2D8 mov.b @(6,r13),r0
    c.r[9] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601D2DA exts.w r9,r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601D2DC shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601D2DE shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601D2E0 shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601D2E2 shar r9
    c.t = (c.r[0] & 0x20u) == 0;  // 0601D2E4 tst #32,r0
    if (c.t) { goto L_0601D2FC; }  // 0601D2E6 bt 0x0601D2FC
    c.r[0] = 0x7Cu;  // 0601D2E8 mov #124,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0601D2EA exts.w r4,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601D2EC mov.w @(r0,r13),r3
    c.r[2] <<= 2;  // 0601D2EE shll2 r2
    c.r[3] = c.r[3] & 0xFFFFu;  // 0601D2F0 extu.w r3,r3
    c.r[2] <<= 2;  // 0601D2F2 shll2 r2
    c.r[4] = c.r[3];  // 0601D2F4 mov r3,r4
    c.r[4] += c.r[2];  // 0601D2F6 add r2,r4
    goto L_0601D316;  // 0601D2F8 bra 0x0601D316 ; nop
L_0601D2FC:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0601D2FC exts.w r4,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601D2FE tst r0,r0
    if (c.t) { goto L_0601D310; }  // 0601D300 bt 0x0601D310
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0601D302 exts.w r4,r3
    c.r[4] = 0x200u;  // 0601D304 mov.w 0x0601D350,r4
    c.r[3] <<= 2;  // 0601D306 shll2 r3
    c.r[3] <<= 2;  // 0601D308 shll2 r3
    c.r[4] += c.r[3];  // 0601D30A add r3,r4
    goto L_0601D316;  // 0601D30C bra 0x0601D316 ; nop
L_0601D310:
    c.r[0] = 0x7Cu;  // 0601D310 mov #124,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601D312 mov.w @(r0,r13),r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0601D314 extu.w r4,r4
L_0601D316:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601D316 exts.w r11,r0
    c.r[3] = m.ld32(c.r[14]);  // 0601D318 mov.l @r14,r3
    c.t = (c.r[0] & 0x2u) == 0;  // 0601D31A tst #2,r0
    c.r[2] = 0x80u;  // 0601D31C mov.w 0x0601D352,r2
    c.r[3] += 4;  // 0601D31E add #4,r3
    m.st16(c.r[3], c.r[2]);  // 0601D320 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601D322 mov.l @r14,r3
    { const bool k = c.t; c.r[3] += 6; if (k) { goto L_0601D32E; } }  // 0601D324 bt/s 0x0601D32E ; add #6,r3
    c.r[2] = 0x3000u;  // 0601D328 mov.w 0x0601D354,r2
    goto L_0601D330;  // 0601D32A bra 0x0601D330 ; nop
L_0601D32E:
    c.r[2] = m.ld32(c.r[15] + 44);  // 0601D32E mov.l @(44,r15),r2
L_0601D330:
    c.r[2] += c.r[4];  // 0601D330 add r4,r2
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601D332 exts.w r11,r11
    m.st16(c.r[3], c.r[2]);  // 0601D334 mov.w r2,@r3
    c.r[0] = 0x24u;  // 0601D336 mov #36,r0
    c.r[3] = m.ld32(c.r[14]);  // 0601D338 mov.l @r14,r3
    c.t = c.r[11] & 1; c.r[11] = (uint32_t)((int32_t)c.r[11] >> 1);  // 0601D33A shar r11
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D33C mov.b @(r0,r15),r0
    c.t = c.r[11] & 1; c.r[11] = (uint32_t)((int32_t)c.r[11] >> 1);  // 0601D33E shar r11
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601D340 tst r0,r0
    { const bool k = c.t; c.r[3] += 8; if (k) { goto L_0601D36C; } }  // 0601D342 bt/s 0x0601D36C ; add #8,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0601D346 mov.w @(12,r15),r0
    c.r[2] = c.r[0];  // 0601D348 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu; goto L_0601D378;  // 0601D34A bra 0x0601D378 ; extu.w r2,r2
L_0601D36C:
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 0601D36C mov.w @r12,r1
    c.r[1] = c.r[1] & 0xFFFFu;  // 0601D36E extu.w r1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0601D370 mov.w @(12,r15),r0
    c.r[2] = c.r[1];  // 0601D372 mov r1,r2
    c.r[0] = c.r[0] & 0xFFFFu;  // 0601D374 extu.w r0,r0
    c.r[2] += c.r[0];  // 0601D376 add r0,r2
L_0601D378:
    m.st16(c.r[3], c.r[2]);  // 0601D378 mov.w r2,@r3
    c.r[0] = 0x18u;  // 0601D37A mov #24,r0
    c.r[3] = m.ld32(c.r[14]);  // 0601D37C mov.l @r14,r3
    c.r[5] = c.r[5] & 0xFFu;  // 0601D37E extu.b r5,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601D380 mov.b @r15,r2
    c.r[3] += 10;  // 0601D382 add #10,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D384 mov.b @(r0,r15),r1
    c.r[2] = c.r[2] & 0xFFu;  // 0601D386 extu.b r2,r2
    c.r[2] <<= 8;  // 0601D388 shll8 r2
    c.r[1] = c.r[1] & 0xFFu;  // 0601D38A extu.b r1,r1
    c.r[2] += c.r[1];  // 0601D38C add r1,r2
    c.r[0] = 0x58u;  // 0601D38E mov #88,r0
    c.r[1] = 0x100u;  // 0601D390 mov.w 0x0601D46E,r1
    m.st16(c.r[3], c.r[2]);  // 0601D392 mov.w r2,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601D394 mov.w @(r0,r13),r3
    c.r[0] = 0x5Au;  // 0601D396 mov #90,r0
    m.st32(c.r[15] + 16, c.r[3]);  // 0601D398 mov.l r3,@(16,r15)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601D39A mov.w @(r0,r13),r2
    m.st32(c.r[15] + 20, c.r[2]);  // 0601D39C mov.l r2,@(20,r15)
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601D39E mov.b @r15,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0601D3A0 extu.b r3,r3
    c.r[3] <<= 2;  // 0601D3A2 shll2 r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 0601D3A4 shll r3
    m.st32(c.r[15] + 4, c.r[3]);  // 0601D3A6 mov.l r3,@(4,r15)
    m.st32(c.r[15] + 8, c.r[5]);  // 0601D3A8 mov.l r5,@(8,r15)
    c.r[0] = m.ld32(c.r[15] + 16);  // 0601D3AA mov.l @(16,r15),r0
    c.t = c.r[0] == c.r[1];  // 0601D3AC cmp/eq r1,r0
    if (!c.t) { goto L_0601D3B6; }  // 0601D3AE bf 0x0601D3B6
    c.r[2] = m.ld32(c.r[15] + 20);  // 0601D3B0 mov.l @(20,r15),r2
    c.t = c.r[2] == c.r[1];  // 0601D3B2 cmp/eq r1,r2
    if (c.t) { goto L_0601D446; }  // 0601D3B4 bt 0x0601D446
L_0601D3B6:
    c.r[5] = m.ld32(c.r[15] + 16);  // 0601D3B6 mov.l @(16,r15),r5
    c.r[4] = m.ld32(c.r[15] + 4);  // 0601D3B8 mov.l @(4,r15),r4
    { const uint32_t x = c.r[8]; c.pr = 0x0601D3BEu; c.r[4] += c.r[9]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601D3BA jsr @r8 ; add r9,r4
    c.r[0] -= 1;  // 0601D3BE add #-1,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0601D3C0 mov.w r0,@(4,r15)
    c.r[0] = 0x18u;  // 0601D3C2 mov #24,r0
    c.r[5] = m.ld32(c.r[15] + 20);  // 0601D3C4 mov.l @(20,r15),r5
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D3C6 mov.b @(r0,r15),r4
    c.r[4] = c.r[4] & 0xFFu;  // 0601D3C8 extu.b r4,r4
    { const uint32_t x = c.r[8]; c.pr = 0x0601D3CEu; c.r[4] += c.r[11]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601D3CA jsr @r8 ; add r11,r4
    c.r[0] -= 1;  // 0601D3CE add #-1,r0
    c.r[1] = c.r[15];  // 0601D3D0 mov r15,r1
    c.r[1] += 48;  // 0601D3D2 add #48,r1
    m.st16(c.r[1], c.r[0]);  // 0601D3D4 mov.w r0,@r1
    c.r[5] = m.ld32(c.r[15] + 16);  // 0601D3D6 mov.l @(16,r15),r5
    { const uint32_t x = c.r[8]; c.pr = 0x0601D3DCu; c.r[4] = c.r[9]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601D3D8 jsr @r8 ; mov r9,r4
    c.r[5] = m.ld32(c.r[15] + 20);  // 0601D3DC mov.l @(20,r15),r5
    c.r[9] = c.r[0];  // 0601D3DE mov r0,r9
    { const uint32_t x = c.r[8]; c.pr = 0x0601D3E4u; c.r[4] = c.r[11]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601D3E0 jsr @r8 ; mov r11,r4
    c.r[11] = c.r[0];  // 0601D3E4 mov r0,r11
    c.r[0] = 0x28u;  // 0601D3E6 mov #40,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D3E8 mov.b @(r0,r15),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0601D3EA tst r1,r1
    if (c.t) { goto L_0601D416; }  // 0601D3EC bt 0x0601D416
    c.r[2] = c.r[10];  // 0601D3EE mov r10,r2
    c.r[3] = m.ld32(c.r[14]);  // 0601D3F0 mov.l @r14,r3
    c.r[0] = m.ld32(c.r[15] + 8);  // 0601D3F2 mov.l @(8,r15),r0
    c.r[0] ^= 0x40u;  // 0601D3F4 xor #64,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601D3F6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601D3F8 shar r0
    c.r[0] += 1;  // 0601D3FA add #1,r0
    m.st16(c.r[3], c.r[0]);  // 0601D3FC mov.w r0,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601D3FE mov.l @r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601D400 mov.w @(4,r15),r0
    c.r[3] += 12;  // 0601D402 add #12,r3
    c.r[2] -= c.r[0];  // 0601D404 sub r0,r2
    m.st16(c.r[3], c.r[2]);  // 0601D406 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601D408 mov.l @r14,r3
    c.r[2] = c.r[10];  // 0601D40A mov r10,r2
    c.r[3] += 20;  // 0601D40C add #20,r3
    c.r[2] -= c.r[9];  // 0601D40E sub r9,r2
    m.st16(c.r[3], c.r[2]);  // 0601D410 mov.w r2,@r3
    goto L_0601D434;  // 0601D412 bra 0x0601D434 ; nop
L_0601D416:
    c.r[9] += c.r[10];  // 0601D416 add r10,r9
    c.r[1] = m.ld32(c.r[14]);  // 0601D418 mov.l @r14,r1
    c.r[3] = m.ld32(c.r[15] + 8);  // 0601D41A mov.l @(8,r15),r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601D41C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601D41E shar r3
    c.r[3] += 1;  // 0601D420 add #1,r3
    m.st16(c.r[1], c.r[3]);  // 0601D422 mov.w r3,@r1
    c.r[2] = m.ld32(c.r[14]);  // 0601D424 mov.l @r14,r2
    c.r[2] += 12;  // 0601D426 add #12,r2
    m.st16(c.r[2], c.r[9]);  // 0601D428 mov.w r9,@r2
    c.r[3] = m.ld32(c.r[14]);  // 0601D42A mov.l @r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601D42C mov.w @(4,r15),r0
    c.r[3] += 20;  // 0601D42E add #20,r3
    c.r[0] += c.r[10];  // 0601D430 add r10,r0
    m.st16(c.r[3], c.r[0]);  // 0601D432 mov.w r0,@r3
L_0601D434:
    c.r[3] = m.ld32(c.r[14]);  // 0601D434 mov.l @r14,r3
    c.r[0] = 0x30u;  // 0601D436 mov #48,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 0601D438 mov.w @(r0,r15),r2
    c.r[3] += 22;  // 0601D43A add #22,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 0601D43C mov.w @(28,r15),r0
    c.r[0] += c.r[2];  // 0601D43E add r2,r0
    m.st16(c.r[3], c.r[0]);  // 0601D440 mov.w r0,@r3
    goto L_0601D482;  // 0601D442 bra 0x0601D482 ; nop
L_0601D446:
    c.r[0] = 0x28u;  // 0601D446 mov #40,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D448 mov.b @(r0,r15),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0601D44A tst r1,r1
    if (c.t) { goto L_0601D470; }  // 0601D44C bt 0x0601D470
    c.r[1] = c.r[10];  // 0601D44E mov r10,r1
    c.r[3] = m.ld32(c.r[14]);  // 0601D450 mov.l @r14,r3
    c.r[0] = m.ld32(c.r[15] + 8);  // 0601D452 mov.l @(8,r15),r0
    c.r[0] ^= 0x40u;  // 0601D454 xor #64,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601D456 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601D458 shar r0
    m.st16(c.r[3], c.r[0]);  // 0601D45A mov.w r0,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601D45C mov.l @r14,r3
    c.r[3] += 12;  // 0601D45E add #12,r3
    c.r[2] = m.ld32(c.r[15] + 4);  // 0601D460 mov.l @(4,r15),r2
    c.r[1] -= c.r[2];  // 0601D462 sub r2,r1
    c.r[1] -= c.r[9];  // 0601D464 sub r9,r1
    c.r[1] += 1;  // 0601D466 add #1,r1
    m.st16(c.r[3], c.r[1]);  // 0601D468 mov.w r1,@r3
    goto L_0601D482;  // 0601D46A bra 0x0601D482 ; nop
L_0601D470:
    c.r[2] = m.ld32(c.r[14]);  // 0601D470 mov.l @r14,r2
    c.r[9] += c.r[10];  // 0601D472 add r10,r9
    c.r[3] = m.ld32(c.r[15] + 8);  // 0601D474 mov.l @(8,r15),r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601D476 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601D478 shar r3
    m.st16(c.r[2], c.r[3]);  // 0601D47A mov.w r3,@r2
    c.r[2] = m.ld32(c.r[14]);  // 0601D47C mov.l @r14,r2
    c.r[2] += 12;  // 0601D47E add #12,r2
    m.st16(c.r[2], c.r[9]);  // 0601D480 mov.w r9,@r2
L_0601D482:
    c.r[3] = m.ld32(c.r[14]);  // 0601D482 mov.l @r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 0601D484 mov.w @(28,r15),r0
    c.r[3] += 14;  // 0601D486 add #14,r3
    c.r[2] = 0x0609651Cu;  // 0601D488 mov.l 0x0601D4F4,r2
    c.r[0] += c.r[11];  // 0601D48A add r11,r0
    c.r[1] = 0x1CCu;  // 0601D48C mov.w 0x0601D4F2,r1
    m.st16(c.r[3], c.r[0]);  // 0601D48E mov.w r0,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0601D490 mov.w @r2,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[1];  // 0601D492 cmp/ge r1,r3
    if (c.t) { goto L_0601D4A2; }  // 0601D494 bt 0x0601D4A2
    c.r[0] = m.ld32(c.r[14]);  // 0601D496 mov.l @r14,r0
    c.r[0] += 32;  // 0601D498 add #32,r0
    m.st32(c.r[14], c.r[0]);  // 0601D49A mov.l r0,@r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0601D49C mov.w @r2,r3
    c.r[3] += 1;  // 0601D49E add #1,r3
    m.st16(c.r[2], c.r[3]);  // 0601D4A0 mov.w r3,@r2
L_0601D4A2:
    c.r[0] = 0x24u;  // 0601D4A2 mov #36,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D4A4 mov.b @(r0,r15),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601D4A6 tst r0,r0
    { const bool k = c.t; c.r[12] += 8; if (k) { goto L_0601D4C8; } }  // 0601D4A8 bt/s 0x0601D4C8 ; add #8,r12
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601D4AC mov.b @r15,r2
    c.r[0] = 0x18u;  // 0601D4AE mov #24,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D4B0 mov.b @(r0,r15),r3
    c.r[2] = c.r[2] & 0xFFu;  // 0601D4B2 extu.b r2,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0601D4B4 mov.w @(12,r15),r0
    c.r[3] = c.r[3] & 0xFFu;  // 0601D4B6 extu.b r3,r3
    c.macl = (c.r[2] & 0xFFFFu) * (c.r[3] & 0xFFFFu);  // 0601D4B8 mulu.w r3,r2
    c.r[3] = 0x0u;  // 0601D4BA mov #0,r3
    c.r[2] = c.macl;  // 0601D4BC sts macl,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0601D4BE cmp/gt r2,r3
    { uint64_t s = (uint64_t)c.r[2] + c.r[3] + c.t; c.t = (uint32_t)(s >> 32); c.r[2] = (uint32_t)s; }  // 0601D4C0 addc r3,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0601D4C2 shar r2
    c.r[0] += c.r[2];  // 0601D4C4 add r2,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0601D4C6 mov.w r0,@(12,r15)
L_0601D4C8:
    c.r[0] = 0x20u;  // 0601D4C8 mov #32,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601D4CA mov.b @(r0,r15),r3
    c.r[3] -= 1;  // 0601D4CC add #-1,r3
    c.r[0] = 0x20u;  // 0601D4CE mov #32,r0
    m.st8(c.r[0] + c.r[15], c.r[3]);  // 0601D4D0 mov.b r3,@(r0,r15)
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 0601D4D2 exts.b r3,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0601D4D4 cmp/pz r3
    if (!c.t) { goto L_0601D4DC; }  // 0601D4D6 bf 0x0601D4DC
    poll(); goto L_0601D2AA;  // 0601D4D8 bra 0x0601D2AA ; nop
L_0601D4DC:
    c.r[15] += 52;  // 0601D4DC add #52,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0601D4DE lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601D4E0 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601D4E2 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601D4E4 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601D4E6 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601D4E8 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601D4EA mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601D4EC mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601D4EE rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s133(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601D210u: native_0601D210(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
