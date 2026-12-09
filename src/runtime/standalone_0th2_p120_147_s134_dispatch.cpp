/// @file standalone_0th2_p120_147_s134_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 134.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x0601C17E.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_0th2_005.cpp.
inline void native_0601C17E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601C17E mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601C180 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 0601C182 mov r4,r13
    c.r[0] = 0x9Cu;  // 0601C184 mov.w 0x0601C1EC,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601C186 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601C188 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601C18A mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601C18C mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601C18E mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601C190 sts.l pr,@-r15
    c.r[15] -= 44;  // 0601C192 add #-44,r15
    c.r[12] = m.ld32(c.r[0] + c.r[13]);  // 0601C194 mov.l @(r0,r13),r12
    c.r[0] = 0x4Eu;  // 0601C196 mov #78,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 0601C198 mov.w @(r0,r15),r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 0601C19A shll r3
    c.r[0] = 0x20000002u;  // 0601C19C mov.l 0x0601C1F8,r0
    c.r[3] += c.r[12];  // 0601C19E add r12,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 0601C1A0 mov.w @(r0,r3),r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0601C1A2 extu.w r2,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0601C1A4 mov.w @(16,r13),r0
    c.r[12] += c.r[2];  // 0601C1A6 add r2,r12
    c.r[2] = 0x06096A60u;  // 0601C1A8 mov.l 0x0601C1FC,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0601C1AA mov.w @r2,r3
    c.r[0] -= c.r[3];  // 0601C1AC sub r3,r0
    c.r[0] += c.r[5];  // 0601C1AE add r5,r0
    m.st16(c.r[15] + 20, c.r[0]);  // 0601C1B0 mov.w r0,@(20,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601C1B2 mov.w @(24,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601C1B4 shar r0
    c.r[3] = c.r[0];  // 0601C1B6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0601C1B8 mov.w @(20,r13),r0
    c.r[0] -= c.r[3];  // 0601C1BA sub r3,r0
    c.r[1] = 0x06096A64u;  // 0601C1BC mov.l 0x0601C200,r1
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0601C1BE exts.w r7,r7
    c.r[8] = 0x0600406Cu;  // 0601C1C0 mov.l 0x0601C204,r8
    c.r[2] = c.r[15];  // 0601C1C2 mov r15,r2
    c.r[11] = 0x0609651Cu;  // 0601C1C4 mov.l 0x0601C208,r11
    c.r[2] += 24;  // 0601C1C6 add #24,r2
    c.r[14] = 0x0609650Cu;  // 0601C1C8 mov.l 0x0601C20C,r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0601C1CA mov.w @r1,r3
    m.st32(c.r[15] + 16, c.r[7]);  // 0601C1CC mov.l r7,@(16,r15)
    c.r[0] -= c.r[3];  // 0601C1CE sub r3,r0
    c.r[0] += c.r[6];  // 0601C1D0 add r6,r0
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0601C1D2 shar r7
    c.r[0] -= c.r[7];  // 0601C1D4 sub r7,r0
    m.st16(c.r[15] + 28, c.r[0]);  // 0601C1D6 mov.w r0,@(28,r15)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 1);  // 0601C1D8 mov.b @(1,r12),r0
    m.st8(c.r[2], c.r[0]);  // 0601C1DA mov.b r0,@r2
    c.r[0] = 0x52u;  // 0601C1DC mov #82,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 0601C1DE mov.w @(r0,r15),r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 0601C1E0 extu.w r3,r3
    m.st32(c.r[15] + 36, c.r[3]);  // 0601C1E2 mov.l r3,@(36,r15)
    c.r[12] += 6; goto L_0601C4AA;  // 0601C1E4 bra 0x0601C4AA ; add #6,r12
L_0601C210:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 2);  // 0601C210 mov.b @(2,r12),r0
    c.r[2] = 0x3Fu;  // 0601C212 mov #63,r2
    c.r[3] = 0xC0u;  // 0601C214 mov.w 0x0601C32A,r3
    c.r[5] = 0xFu;  // 0601C216 mov #15,r5
    c.r[4] = c.r[0];  // 0601C218 mov r0,r4
    c.r[3] &= c.r[4];  // 0601C21A and r4,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 3);  // 0601C21C mov.b @(3,r12),r0
    c.r[1] = 0x1u;  // 0601C21E mov #1,r1
    m.st8(c.r[15], c.r[0]);  // 0601C220 mov.b r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 4);  // 0601C222 mov.w @(4,r12),r0
    c.r[9] = c.r[0];  // 0601C224 mov r0,r9
    c.r[5] &= c.r[9];  // 0601C226 and r9,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 6);  // 0601C228 mov.w @(6,r12),r0
    c.r[9] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601C22A exts.w r9,r9
    c.r[10] = c.r[0];  // 0601C22C mov r0,r10
    c.r[0] = 0x20u;  // 0601C22E mov #32,r0
    m.st8(c.r[0] + c.r[15], c.r[3]);  // 0601C230 mov.b r3,@(r0,r15)
    c.r[1] &= c.r[10];  // 0601C232 and r10,r1
    c.r[0] = 0x28u;  // 0601C234 mov #40,r0
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601C236 shar r9
    m.st8(c.r[0] + c.r[15], c.r[1]);  // 0601C238 mov.b r1,@(r0,r15)
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601C23A shar r9
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0601C23C mov.b @(6,r13),r0
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601C23E shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0601C240 shar r9
    c.t = (c.r[0] & 0x20u) == 0;  // 0601C242 tst #32,r0
    { const bool k = c.t; c.r[4] &= c.r[2]; if (k) { goto L_0601C25A; } }  // 0601C244 bt/s 0x0601C25A ; and r2,r4
    c.r[0] = 0x7Cu;  // 0601C248 mov #124,r0
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601C24A exts.w r5,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C24C mov.w @(r0,r13),r3
    c.r[1] <<= 2;  // 0601C24E shll2 r1
    c.r[3] = c.r[3] & 0xFFFFu;  // 0601C250 extu.w r3,r3
    c.r[1] <<= 2;  // 0601C252 shll2 r1
    c.r[5] = c.r[3];  // 0601C254 mov r3,r5
    c.r[5] += c.r[1]; goto L_0601C274;  // 0601C256 bra 0x0601C274 ; add r1,r5
L_0601C25A:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601C25A exts.w r5,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601C25C tst r0,r0
    if (c.t) { goto L_0601C26E; }  // 0601C25E bt 0x0601C26E
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601C260 exts.w r5,r3
    c.r[3] <<= 2;  // 0601C262 shll2 r3
    c.r[5] = 0x200u;  // 0601C264 mov.w 0x0601C32C,r5
    c.r[3] <<= 2;  // 0601C266 shll2 r3
    c.r[5] += c.r[3];  // 0601C268 add r3,r5
    goto L_0601C274;  // 0601C26A bra 0x0601C274 ; nop
L_0601C26E:
    c.r[0] = 0x7Cu;  // 0601C26E mov #124,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C270 mov.w @(r0,r13),r5
    c.r[5] = c.r[5] & 0xFFFFu;  // 0601C272 extu.w r5,r5
L_0601C274:
    c.r[3] = m.ld32(c.r[14]);  // 0601C274 mov.l @r14,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 0601C276 exts.w r10,r0
    c.r[2] = 0x80u;  // 0601C278 mov.w 0x0601C32E,r2
    c.r[3] += 4;  // 0601C27A add #4,r3
    m.st16(c.r[3], c.r[2]);  // 0601C27C mov.w r2,@r3
    c.t = (c.r[0] & 0x2u) == 0;  // 0601C27E tst #2,r0
    c.r[3] = m.ld32(c.r[14]);  // 0601C280 mov.l @r14,r3
    { const bool k = c.t; c.r[3] += 6; if (k) { goto L_0601C28C; } }  // 0601C282 bt/s 0x0601C28C ; add #6,r3
    c.r[2] = 0x3000u;  // 0601C286 mov.w 0x0601C330,r2
    goto L_0601C28E;  // 0601C288 bra 0x0601C28E ; nop
L_0601C28C:
    c.r[2] = m.ld32(c.r[15] + 36);  // 0601C28C mov.l @(36,r15),r2
L_0601C28E:
    c.r[2] += c.r[5];  // 0601C28E add r5,r2
    m.st16(c.r[3], c.r[2]);  // 0601C290 mov.w r2,@r3
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 0601C292 exts.w r10,r10
    c.r[3] = m.ld32(c.r[14]);  // 0601C294 mov.l @r14,r3
    c.r[0] = 0x7Au;  // 0601C296 mov #122,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 0601C298 mov.w @r12,r2
    c.r[4] = c.r[4] & 0xFFu;  // 0601C29A extu.b r4,r4
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C29C mov.w @(r0,r13),r1
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 0601C29E shar r10
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 0601C2A0 shar r10
    c.r[3] += 8;  // 0601C2A2 add #8,r3
    c.r[1] += c.r[2];  // 0601C2A4 add r2,r1
    c.r[0] = 0x58u;  // 0601C2A6 mov #88,r0
    m.st16(c.r[3], c.r[1]);  // 0601C2A8 mov.w r1,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C2AA mov.l @r14,r3
    m.st32(c.r[15] + 12, c.r[4]);  // 0601C2AC mov.l r4,@(12,r15)
    c.r[3] += 10;  // 0601C2AE add #10,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601C2B0 mov.b @r15,r2
    c.r[4] <<= 8;  // 0601C2B2 shll8 r4
    c.r[2] = c.r[2] & 0xFFu;  // 0601C2B4 extu.b r2,r2
    c.r[4] += c.r[2];  // 0601C2B6 add r2,r4
    m.st16(c.r[3], c.r[4]);  // 0601C2B8 mov.w r4,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C2BA mov.w @(r0,r13),r3
    m.st32(c.r[15] + 8, c.r[3]);  // 0601C2BC mov.l r3,@(8,r15)
    c.r[0] = 0x5Au;  // 0601C2BE mov #90,r0
    c.r[3] = 0x100u;  // 0601C2C0 mov.w 0x0601C332,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C2C2 mov.w @(r0,r13),r2
    m.st32(c.r[15] + 4, c.r[2]);  // 0601C2C4 mov.l r2,@(4,r15)
    c.r[1] = m.ld32(c.r[15] + 8);  // 0601C2C6 mov.l @(8,r15),r1
    c.t = c.r[1] == c.r[3];  // 0601C2C8 cmp/eq r3,r1
    if (!c.t) { goto L_0601C2D0; }  // 0601C2CA bf 0x0601C2D0
    c.t = c.r[2] == c.r[3];  // 0601C2CC cmp/eq r3,r2
    if (c.t) { goto L_0601C334; }  // 0601C2CE bt 0x0601C334
L_0601C2D0:
    c.r[5] = m.ld32(c.r[15] + 8);  // 0601C2D0 mov.l @(8,r15),r5
    c.r[4] = m.ld32(c.r[15] + 12);  // 0601C2D2 mov.l @(12,r15),r4
    c.r[4] <<= 2;  // 0601C2D4 shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0601C2D6 shll r4
    { const uint32_t x = c.r[8]; c.pr = 0x0601C2DCu; c.r[4] += c.r[9]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601C2D8 jsr @r8 ; add r9,r4
    c.r[0] -= 1;  // 0601C2DC add #-1,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0601C2DE mov.w r0,@(12,r15)
    c.r[5] = m.ld32(c.r[15] + 4);  // 0601C2E0 mov.l @(4,r15),r5
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601C2E2 mov.b @r15,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0601C2E4 extu.b r4,r4
    { const uint32_t x = c.r[8]; c.pr = 0x0601C2EAu; c.r[4] += c.r[10]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601C2E6 jsr @r8 ; add r10,r4
    c.r[0] -= 1;  // 0601C2EA add #-1,r0
    m.st16(c.r[15], c.r[0]);  // 0601C2EC mov.w r0,@r15
    c.r[5] = m.ld32(c.r[15] + 8);  // 0601C2EE mov.l @(8,r15),r5
    { const uint32_t x = c.r[8]; c.pr = 0x0601C2F4u; c.r[4] = c.r[9]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601C2F0 jsr @r8 ; mov r9,r4
    c.r[5] = m.ld32(c.r[15] + 4);  // 0601C2F4 mov.l @(4,r15),r5
    c.r[9] = c.r[0];  // 0601C2F6 mov r0,r9
    { const uint32_t x = c.r[8]; c.pr = 0x0601C2FCu; c.r[4] = c.r[10]; poll(); if (x == 0x0600406Cu) call(c, c.pr, 0x0600406Cu); else call(c, c.pr, x); }  // 0601C2F8 jsr @r8 ; mov r10,r4
    c.r[3] = m.ld32(c.r[14]);  // 0601C2FC mov.l @r14,r3
    c.r[10] = c.r[0];  // 0601C2FE mov r0,r10
    c.r[0] = 0x20u;  // 0601C300 mov #32,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601C302 mov.b @(r0,r15),r2
    c.r[2] = c.r[2] & 0xFFu;  // 0601C304 extu.b r2,r2
    c.r[2] >>= 2;  // 0601C306 shlr2 r2
    c.r[2] += 1;  // 0601C308 add #1,r2
    m.st16(c.r[3], c.r[2]);  // 0601C30A mov.w r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C30C mov.l @r14,r3
    c.r[3] += 20;  // 0601C30E add #20,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0601C310 mov.w @(12,r15),r0
    c.r[2] = c.r[0];  // 0601C312 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 0601C314 mov.w @(20,r15),r0
    c.r[0] += c.r[2];  // 0601C316 add r2,r0
    m.st16(c.r[3], c.r[0]);  // 0601C318 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C31A mov.l @r14,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601C31C mov.w @r15,r2
    c.r[3] += 22;  // 0601C31E add #22,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 0601C320 mov.w @(28,r15),r0
    c.r[0] += c.r[2];  // 0601C322 add r2,r0
    m.st16(c.r[3], c.r[0]);  // 0601C324 mov.w r0,@r3
    goto L_0601C340;  // 0601C326 bra 0x0601C340 ; nop
L_0601C334:
    c.r[2] = m.ld32(c.r[14]);  // 0601C334 mov.l @r14,r2
    c.r[0] = 0x20u;  // 0601C336 mov #32,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601C338 mov.b @(r0,r15),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0601C33A extu.b r3,r3
    c.r[3] >>= 2;  // 0601C33C shlr2 r3
    m.st16(c.r[2], c.r[3]);  // 0601C33E mov.w r3,@r2
L_0601C340:
    c.r[2] = m.ld32(c.r[14]);  // 0601C340 mov.l @r14,r2
    c.r[2] += 12;  // 0601C342 add #12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 0601C344 mov.w @(20,r15),r0
    c.r[0] += c.r[9];  // 0601C346 add r9,r0
    m.st16(c.r[2], c.r[0]);  // 0601C348 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[14]);  // 0601C34A mov.l @r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 28);  // 0601C34C mov.w @(28,r15),r0
    c.r[3] += 14;  // 0601C34E add #14,r3
    c.r[0] += c.r[10];  // 0601C350 add r10,r0
    m.st16(c.r[3], c.r[0]);  // 0601C352 mov.w r0,@r3
    c.r[0] = 0x28u;  // 0601C354 mov #40,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601C356 mov.b @(r0,r15),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0601C358 tst r1,r1
    if (!c.t) { goto L_0601C360; }  // 0601C35A bf 0x0601C360
    goto L_0601C48A;  // 0601C35C bra 0x0601C48A ; nop
L_0601C360:
    c.r[4] = m.ld32(c.r[14]);  // 0601C360 mov.l @r14,r4
    c.r[5] = 0x8u;  // 0601C362 mov #8,r5
L_0601C364:
    c.r[3] = m.ld32(c.r[4]);  // 0601C364 mov.l @r4,r3
    c.r[5] -= 2;  // 0601C366 add #-2,r5
    m.st32(c.r[4] + 32, c.r[3]);  // 0601C368 mov.l r3,@(32,r4)
    c.t = (c.r[5] & c.r[5]) == 0;  // 0601C36A tst r5,r5
    c.r[4] += 4;  // 0601C36C add #4,r4
    c.r[2] = m.ld32(c.r[4]);  // 0601C36E mov.l @r4,r2
    m.st32(c.r[4] + 32, c.r[2]);  // 0601C370 mov.l r2,@(32,r4)
    { const bool k = !c.t; c.r[4] += 4; if (k) { poll(); goto L_0601C364; } }  // 0601C372 bf/s 0x0601C364 ; add #4,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0601C376 mov.b @(6,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0601C378 tst #16,r0
    if (!c.t) { goto L_0601C3C8; }  // 0601C37A bf 0x0601C3C8
    c.r[0] = 0xC8u;  // 0601C37C mov.w 0x0601C426,r0
    c.r[2] = m.ld32(c.r[0] + c.r[13]);  // 0601C37E mov.l @(r0,r13),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0601C380 tst r2,r2
    if (!c.t) { goto L_0601C38C; }  // 0601C382 bf 0x0601C38C
    c.r[0] = 0xCCu;  // 0601C384 mov.w 0x0601C428,r0
    c.r[1] = m.ld32(c.r[0] + c.r[13]);  // 0601C386 mov.l @(r0,r13),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0601C388 tst r1,r1
    if (c.t) { goto L_0601C3C8; }  // 0601C38A bt 0x0601C3C8
L_0601C38C:
    c.r[3] = m.ld32(c.r[14]);  // 0601C38C mov.l @r14,r3
    c.r[2] = 0x1000u;  // 0601C38E mov.w 0x0601C42A,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C390 mov.w @r3,r1
    c.r[1] |= c.r[2];  // 0601C392 or r2,r1
    m.st16(c.r[3], c.r[1]);  // 0601C394 mov.w r1,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C396 mov.l @r14,r3
    c.r[1] = 0x8000u;  // 0601C398 mov.l 0x0601C430,r1
    c.r[3] += 4;  // 0601C39A add #4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C39C mov.w @r3,r0
    c.r[0] |= c.r[1];  // 0601C39E or r1,r0
    m.st16(c.r[3], c.r[0]);  // 0601C3A0 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C3A2 mov.l @r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0601C3A4 mov.w @(24,r13),r0
    c.r[3] += 14;  // 0601C3A6 add #14,r3
    c.r[4] = m.ld32(c.r[15] + 16);  // 0601C3A8 mov.l @(16,r15),r4
    c.r[4] += c.r[0];  // 0601C3AA add r0,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C3AC mov.w @r3,r2
    c.r[0] = 0x2Au;  // 0601C3AE mov #42,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C3B0 mov.w @(r0,r13),r0
    c.r[4] -= c.r[0];  // 0601C3B2 sub r0,r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 0601C3B4 shar r4
    c.r[2] += c.r[4];  // 0601C3B6 add r4,r2
    m.st16(c.r[3], c.r[2]);  // 0601C3B8 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C3BA mov.l @r14,r3
    c.r[3] += 22;  // 0601C3BC add #22,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C3BE mov.w @r3,r2
    c.r[2] += c.r[4];  // 0601C3C0 add r4,r2
    m.st16(c.r[3], c.r[2]);  // 0601C3C2 mov.w r2,@r3
    goto L_0601C3D2;  // 0601C3C4 bra 0x0601C3D2 ; nop
L_0601C3C8:
    c.r[3] = m.ld32(c.r[14]);  // 0601C3C8 mov.l @r14,r3
    c.r[2] = 0x5000u;  // 0601C3CA mov.w 0x0601C42C,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C3CC mov.w @r3,r1
    c.r[1] |= c.r[2];  // 0601C3CE or r2,r1
    m.st16(c.r[3], c.r[1]);  // 0601C3D0 mov.w r1,@r3
L_0601C3D2:
    c.r[0] = 0x2Cu;  // 0601C3D2 mov #44,r0
    c.r[2] = m.ld32(c.r[15] + 16);  // 0601C3D4 mov.l @(16,r15),r2
    c.r[3] = m.ld32(c.r[14]);  // 0601C3D6 mov.l @r14,r3
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0601C3D8 mov.w @(r0,r13),r4
    c.r[3] += 46;  // 0601C3DA add #46,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C3DC mov.w @r3,r1
    c.r[4] += c.r[2];  // 0601C3DE add r2,r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 0601C3E0 shar r4
    c.r[1] += c.r[4];  // 0601C3E2 add r4,r1
    m.st16(c.r[3], c.r[1]);  // 0601C3E4 mov.w r1,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C3E6 mov.l @r14,r3
    c.r[3] += 54;  // 0601C3E8 add #54,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C3EA mov.w @r3,r2
    c.r[2] += c.r[4];  // 0601C3EC add r4,r2
    m.st16(c.r[3], c.r[2]);  // 0601C3EE mov.w r2,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C3F0 mov.l @r14,r3
    c.r[3] += 2;  // 0601C3F2 add #2,r3
    c.r[2] = 0x06097A70u;  // 0601C3F4 mov.l 0x0601C434,r2
    c.r[1] = m.ld32(c.r[14]);  // 0601C3F6 mov.l @r14,r1
    c.r[1] -= c.r[2];  // 0601C3F8 sub r2,r1
    c.r[1] += 64;  // 0601C3FA add #64,r1
    c.r[1] >>= 2;  // 0601C3FC shlr2 r1
    c.t = c.r[1] & 1; c.r[1] >>= 1;  // 0601C3FE shlr r1
    m.st16(c.r[3], c.r[1]);  // 0601C400 mov.w r1,@r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 0601C402 mov.w @r11,r3
    c.r[1] = 0x1CCu;  // 0601C404 mov.w 0x0601C42E,r1
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[1];  // 0601C406 cmp/ge r1,r3
    if (c.t) { goto L_0601C416; }  // 0601C408 bt 0x0601C416
    c.r[0] = m.ld32(c.r[14]);  // 0601C40A mov.l @r14,r0
    c.r[0] += 32;  // 0601C40C add #32,r0
    m.st32(c.r[14], c.r[0]);  // 0601C40E mov.l r0,@r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 0601C410 mov.w @r11,r3
    c.r[3] += 1;  // 0601C412 add #1,r3
    m.st16(c.r[11], c.r[3]);  // 0601C414 mov.w r3,@r11
L_0601C416:
    c.r[2] = 0x06093210u;  // 0601C416 mov.l 0x0601C438,r2
    c.r[0] = m.ld32(c.r[2]);  // 0601C418 mov.l @r2,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601C41A tst r0,r0
    if (!c.t) { goto L_0601C43C; }  // 0601C41C bf 0x0601C43C
    c.r[1] = m.ld32(c.r[14]);  // 0601C41E mov.l @r14,r1
    c.r[0] = 0x06093210u;  // 0601C420 mov.l 0x0601C438,r0
    m.st32(c.r[0], c.r[1]); goto L_0601C458;  // 0601C422 bra 0x0601C458 ; mov.l r1,@r0
L_0601C43C:
    c.r[1] = 0x06093214u;  // 0601C43C mov.l 0x0601C4D4,r1
    c.r[3] = m.ld32(c.r[1]);  // 0601C43E mov.l @r1,r3
    c.r[0] = 0x1000u;  // 0601C440 mov.w 0x0601C4CA,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601C442 mov.w @r3,r2
    c.r[2] |= c.r[0];  // 0601C444 or r0,r2
    m.st16(c.r[3], c.r[2]);  // 0601C446 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[1]);  // 0601C448 mov.l @r1,r3
    c.r[3] += 2;  // 0601C44A add #2,r3
    c.r[2] = 0x06097A70u;  // 0601C44C mov.l 0x0601C4D8,r2
    c.r[1] = m.ld32(c.r[14]);  // 0601C44E mov.l @r14,r1
    c.r[1] -= c.r[2];  // 0601C450 sub r2,r1
    c.r[1] >>= 2;  // 0601C452 shlr2 r1
    c.t = c.r[1] & 1; c.r[1] >>= 1;  // 0601C454 shlr r1
    m.st16(c.r[3], c.r[1]);  // 0601C456 mov.w r1,@r3
L_0601C458:
    c.r[3] = m.ld32(c.r[14]);  // 0601C458 mov.l @r14,r3
    c.r[3] += 4;  // 0601C45A add #4,r3
    c.r[0] = m.ld32(c.r[14]);  // 0601C45C mov.l @r14,r0
    c.r[2] = 0xFFC7u;  // 0601C45E mov.l 0x0601C4DC,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + 4);  // 0601C460 mov.w @(4,r0),r0
    c.r[0] &= c.r[2];  // 0601C462 and r2,r0
    c.r[1] = 0x800u;  // 0601C464 mov.w 0x0601C4CC,r1
    c.r[0] |= 0x8u;  // 0601C466 or #8,r0
    m.st16(c.r[3], c.r[0]);  // 0601C468 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C46A mov.l @r14,r3
    c.r[0] = 0x06093214u;  // 0601C46C mov.l 0x0601C4D4,r0
    c.r[3] += 6;  // 0601C46E add #6,r3
    m.st16(c.r[3], c.r[1]);  // 0601C470 mov.w r1,@r3
    c.r[3] = m.ld32(c.r[14]);  // 0601C472 mov.l @r14,r3
    m.st32(c.r[0], c.r[3]);  // 0601C474 mov.l r3,@r0
    c.r[3] = 0x80000000u;  // 0601C476 mov.l 0x0601C4E0,r3
    c.r[0] = 0xB8u;  // 0601C478 mov.w 0x0601C4CE,r0
    c.r[1] = m.ld32(c.r[0] + c.r[13]);  // 0601C47A mov.l @(r0,r13),r1
    c.t = (c.r[1] & c.r[3]) == 0;  // 0601C47C tst r3,r1
    if (c.t) { goto L_0601C48A; }  // 0601C47E bt 0x0601C48A
    c.r[2] = m.ld32(c.r[14]);  // 0601C480 mov.l @r14,r2
    c.r[1] = 0x4000u;  // 0601C482 mov.w 0x0601C4D0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0601C484 mov.w @r2,r0
    c.r[0] |= c.r[1];  // 0601C486 or r1,r0
    m.st16(c.r[2], c.r[0]);  // 0601C488 mov.w r0,@r2
L_0601C48A:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 0601C48A mov.w @r11,r3
    c.r[2] = 0x1CCu;  // 0601C48C mov.w 0x0601C4D2,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0601C48E cmp/ge r2,r3
    { const bool k = c.t; c.r[12] += 8; if (k) { goto L_0601C4A0; } }  // 0601C490 bt/s 0x0601C4A0 ; add #8,r12
    c.r[1] = m.ld32(c.r[14]);  // 0601C494 mov.l @r14,r1
    c.r[1] += 32;  // 0601C496 add #32,r1
    m.st32(c.r[14], c.r[1]);  // 0601C498 mov.l r1,@r14
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[11]);  // 0601C49A mov.w @r11,r3
    c.r[3] += 1;  // 0601C49C add #1,r3
    m.st16(c.r[11], c.r[3]);  // 0601C49E mov.w r3,@r11
L_0601C4A0:
    c.r[0] = 0x18u;  // 0601C4A0 mov #24,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601C4A2 mov.b @(r0,r15),r2
    c.r[2] -= 1;  // 0601C4A4 add #-1,r2
    c.r[0] = 0x18u;  // 0601C4A6 mov #24,r0
    m.st8(c.r[0] + c.r[15], c.r[2]);  // 0601C4A8 mov.b r2,@(r0,r15)
L_0601C4AA:
    c.r[0] = 0x18u;  // 0601C4AA mov #24,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[15]);  // 0601C4AC mov.b @(r0,r15),r3
    c.t = (int32_t)c.r[3] >= 0;  // 0601C4AE cmp/pz r3
    if (!c.t) { goto L_0601C4B6; }  // 0601C4B0 bf 0x0601C4B6
    poll(); goto L_0601C210;  // 0601C4B2 bra 0x0601C210 ; nop
L_0601C4B6:
    c.r[15] += 44;  // 0601C4B6 add #44,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601C4B8 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C4BA mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C4BC mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C4BE mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C4C0 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C4C2 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C4C4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601C4C6 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s134(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601C17Eu: native_0601C17E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
