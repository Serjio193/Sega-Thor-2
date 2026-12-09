/// @file standalone_0th2_p120_147_s52_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 52.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p131_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Routine A reads guest records and invokes four resolved callbacks; signed rounding and T-state branches choose the buffered result.
/// @param c Master SH-2 state; entry registers and any guest stack arguments follow the source ABI.
/// @return Result registers and Saturn guest-memory writes follow the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_009.cpp:1135, revision thor2_ntsc_patched_fe11d2fb. Poll timing, repeated guest reads, stack aliases, `c.t`, and branch delay slots retain source order.
inline void native_06029A18([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06029A18 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06029A1A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06029A1C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06029A1E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06029A20 mov.l r11,@-r15
    c.r[11] = c.r[5];  // 06029A22 mov r5,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06029A24 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06029A26 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06029A28 sts.l pr,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 16);  // 06029A2A mov.w @(16,r11),r0
    c.r[3] = c.r[0];  // 06029A2C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06029A2E mov.w @(16,r14),r0
    c.r[12] = c.r[0];  // 06029A30 mov r0,r12
    c.r[12] -= c.r[3];  // 06029A32 sub r3,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 20);  // 06029A34 mov.w @(20,r11),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06029A36 exts.w r12,r2
    c.r[3] = c.r[0];  // 06029A38 mov r0,r3
    c.t = (int32_t)c.r[2] >= 0;  // 06029A3A cmp/pz r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06029A3C mov.w @(20,r14),r0
    c.r[13] = c.r[0];  // 06029A3E mov r0,r13
    c.r[13] -= c.r[3];  // 06029A40 sub r3,r13
    { const bool k = c.t; c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13]; if (k) { goto L_06029A48; } }  // 06029A42 bt/s 0x06029A48 ; exts.w r13,r2
    c.r[12] = 0u - c.r[12];  // 06029A46 neg r12,r12
L_06029A48:
    c.t = (int32_t)c.r[2] >= 0;  // 06029A48 cmp/pz r2
    if (c.t) { goto L_06029A4E; }  // 06029A4A bt 0x06029A4E
    c.r[13] = 0u - c.r[13];  // 06029A4C neg r13,r13
L_06029A4E:
    c.r[9] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 06029A4E exts.w r13,r9
    c.t = (int32_t)c.r[9] >= 0;  // 06029A50 cmp/pz r9
    if (c.t) { goto L_06029A56; }  // 06029A52 bt 0x06029A56
    c.r[9] += 7;  // 06029A54 add #7,r9
L_06029A56:
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 06029A56 shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 06029A58 shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 06029A5A shar r9
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06029A5C exts.w r12,r10
    c.t = (int32_t)c.r[10] >= 0;  // 06029A5E cmp/pz r10
    { const bool k = c.t; c.r[9] += 1; if (k) { goto L_06029A66; } }  // 06029A60 bt/s 0x06029A66 ; add #1,r9
    c.r[10] += 7;  // 06029A64 add #7,r10
L_06029A66:
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 06029A66 shar r10
    c.r[2] = 0x0601B23Au;  // 06029A68 mov.l 0x06029AE4,r2
    c.r[5] = c.r[11];  // 06029A6A mov r11,r5
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 06029A6C shar r10
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 06029A6E shar r10
    c.r[10] += 1;  // 06029A70 add #1,r10
    { const uint32_t target = c.r[2]; c.pr = 0x06029A76u; c.r[4] = c.r[14]; poll(); call(c, 0x06029A76u, target);  }  // 06029A72 jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 06029A76 exts.b r0,r0
    c.t = c.r[0] == 0x0u;  // 06029A78 cmp/eq #0,r0
    if (c.t) { goto L_06029A8C; }  // 06029A7A bt 0x06029A8C
    c.t = c.r[0] == 0x1u;  // 06029A7C cmp/eq #1,r0
    if (c.t) { goto L_06029A90; }  // 06029A7E bt 0x06029A90
    c.t = c.r[0] == 0x2u;  // 06029A80 cmp/eq #2,r0
    if (c.t) { goto L_06029A94; }  // 06029A82 bt 0x06029A94
    c.t = c.r[0] == 0x3u;  // 06029A84 cmp/eq #3,r0
    if (c.t) { goto L_06029A9A; }  // 06029A86 bt 0x06029A9A
    goto L_06029A9E;  // 06029A88 bra 0x06029A9E ; nop
L_06029A8C:
    c.r[5] = 0x0u; goto L_06029A96;  // 06029A8C bra 0x06029A96 ; mov #0,r5
L_06029A90:
    c.r[5] = 0x1u; goto L_06029A9C;  // 06029A90 bra 0x06029A9C ; mov #1,r5
L_06029A94:
    c.r[5] = 0x2u;  // 06029A94 mov #2,r5
L_06029A96:
    c.r[13] = c.r[9]; goto L_06029A9E;  // 06029A96 bra 0x06029A9E ; mov r9,r13
L_06029A9A:
    c.r[5] = 0x3u;  // 06029A9A mov #3,r5
L_06029A9C:
    c.r[13] = c.r[10];  // 06029A9C mov r10,r13
L_06029A9E:
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 06029A9E exts.w r13,r6
    c.r[3] = 0x06018F90u;  // 06029AA0 mov.l 0x06029AE8,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06029AA6u; c.r[4] = c.r[14]; poll(); call(c, 0x06029AA6u, target);  }  // 06029AA2 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06029AA6 tst r0,r0
    if (c.t) { goto L_06029AC6; }  // 06029AA8 bt 0x06029AC6
    c.r[5] = c.r[11];  // 06029AAA mov r11,r5
    c.pr = 0x06029AB0u; c.r[4] = c.r[14]; poll(); call(c, 0x06029AB0u, 0x06029AF4u);   // 06029AAC bsr 0x06029AF4 ; mov r14,r4
    c.r[2] = 0x060917CCu;  // 06029AB0 mov.l 0x06029AEC,r2
    c.r[3] = 0x060192C0u;  // 06029AB2 mov.l 0x06029AF0,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06029AB8u; c.r[4] = m.ld32(c.r[2]); poll(); call(c, 0x06029AB8u, target);  }  // 06029AB4 jsr @r3 ; mov.l @r2,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06029AB8 exts.w r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06029ABA mov.w @(24,r14),r0
    c.r[0] += 80;  // 06029ABC add #80,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 06029ABE cmp/gt r0,r3
    if (!c.t) { goto L_06029AC6; }  // 06029AC0 bf 0x06029AC6
    c.r[0] = 0x0u; goto L_06029AC8;  // 06029AC2 bra 0x06029AC8 ; mov #0,r0
L_06029AC6:
    c.r[0] = 0x1u;  // 06029AC6 mov #1,r0
L_06029AC8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06029AC8 lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029ACA mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029ACC mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029ACE mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029AD0 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06029AD2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06029AD4 rts ; mov.l @r15+,r14
}

/// @brief Parallel routine B reads guest records and invokes four resolved callbacks; retain its distinct signed-rounding and buffered-read flow.
/// @param c Master SH-2 state; entry registers and any guest stack arguments follow the source ABI.
/// @return Result registers and Saturn guest-memory writes follow the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_009.cpp:5081, revision thor2_ntsc_patched_fe11d2fb. Poll timing, repeated guest reads, stack aliases, `c.t`, and branch delay slots retain source order.
inline void native_0602B9CC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602B9CC mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0602B9CE mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602B9D0 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602B9D2 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602B9D4 mov.l r11,@-r15
    c.r[11] = c.r[5];  // 0602B9D6 mov r5,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602B9D8 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602B9DA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602B9DC sts.l pr,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 16);  // 0602B9DE mov.w @(16,r11),r0
    c.r[3] = c.r[0];  // 0602B9E0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602B9E2 mov.w @(16,r14),r0
    c.r[12] = c.r[0];  // 0602B9E4 mov r0,r12
    c.r[12] -= c.r[3];  // 0602B9E6 sub r3,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 20);  // 0602B9E8 mov.w @(20,r11),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602B9EA exts.w r12,r2
    c.r[3] = c.r[0];  // 0602B9EC mov r0,r3
    c.t = (int32_t)c.r[2] >= 0;  // 0602B9EE cmp/pz r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602B9F0 mov.w @(20,r14),r0
    c.r[13] = c.r[0];  // 0602B9F2 mov r0,r13
    c.r[13] -= c.r[3];  // 0602B9F4 sub r3,r13
    { const bool k = c.t; c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13]; if (k) { goto L_0602B9FC; } }  // 0602B9F6 bt/s 0x0602B9FC ; exts.w r13,r2
    c.r[12] = 0u - c.r[12];  // 0602B9FA neg r12,r12
L_0602B9FC:
    c.t = (int32_t)c.r[2] >= 0;  // 0602B9FC cmp/pz r2
    if (c.t) { goto L_0602BA02; }  // 0602B9FE bt 0x0602BA02
    c.r[13] = 0u - c.r[13];  // 0602BA00 neg r13,r13
L_0602BA02:
    c.r[9] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0602BA02 exts.w r13,r9
    c.t = (int32_t)c.r[9] >= 0;  // 0602BA04 cmp/pz r9
    if (c.t) { goto L_0602BA0A; }  // 0602BA06 bt 0x0602BA0A
    c.r[9] += 7;  // 0602BA08 add #7,r9
L_0602BA0A:
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0602BA0A shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0602BA0C shar r9
    c.t = c.r[9] & 1; c.r[9] = (uint32_t)((int32_t)c.r[9] >> 1);  // 0602BA0E shar r9
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602BA10 exts.w r12,r10
    c.t = (int32_t)c.r[10] >= 0;  // 0602BA12 cmp/pz r10
    { const bool k = c.t; c.r[9] += 1; if (k) { goto L_0602BA1A; } }  // 0602BA14 bt/s 0x0602BA1A ; add #1,r9
    c.r[10] += 7;  // 0602BA18 add #7,r10
L_0602BA1A:
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 0602BA1A shar r10
    c.r[2] = 0x0601B23Au;  // 0602BA1C mov.l 0x0602BA8C,r2
    c.r[5] = c.r[11];  // 0602BA1E mov r11,r5
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 0602BA20 shar r10
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 0602BA22 shar r10
    c.r[10] += 1;  // 0602BA24 add #1,r10
    { const uint32_t target = c.r[2]; c.pr = 0x0602BA2Au; c.r[4] = c.r[14]; poll(); call(c, 0x0602BA2Au, target);  }  // 0602BA26 jsr @r2 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0602BA2A exts.b r0,r0
    c.t = c.r[0] == 0x0u;  // 0602BA2C cmp/eq #0,r0
    if (c.t) { goto L_0602BA40; }  // 0602BA2E bt 0x0602BA40
    c.t = c.r[0] == 0x1u;  // 0602BA30 cmp/eq #1,r0
    if (c.t) { goto L_0602BA44; }  // 0602BA32 bt 0x0602BA44
    c.t = c.r[0] == 0x2u;  // 0602BA34 cmp/eq #2,r0
    if (c.t) { goto L_0602BA48; }  // 0602BA36 bt 0x0602BA48
    c.t = c.r[0] == 0x3u;  // 0602BA38 cmp/eq #3,r0
    if (c.t) { goto L_0602BA4E; }  // 0602BA3A bt 0x0602BA4E
    goto L_0602BA52;  // 0602BA3C bra 0x0602BA52 ; nop
L_0602BA40:
    c.r[5] = 0x0u; goto L_0602BA4A;  // 0602BA40 bra 0x0602BA4A ; mov #0,r5
L_0602BA44:
    c.r[5] = 0x1u; goto L_0602BA50;  // 0602BA44 bra 0x0602BA50 ; mov #1,r5
L_0602BA48:
    c.r[5] = 0x2u;  // 0602BA48 mov #2,r5
L_0602BA4A:
    c.r[13] = c.r[9]; goto L_0602BA52;  // 0602BA4A bra 0x0602BA52 ; mov r9,r13
L_0602BA4E:
    c.r[5] = 0x3u;  // 0602BA4E mov #3,r5
L_0602BA50:
    c.r[13] = c.r[10];  // 0602BA50 mov r10,r13
L_0602BA52:
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0602BA52 exts.w r13,r6
    c.r[3] = 0x06018F90u;  // 0602BA54 mov.l 0x0602BA90,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0602BA5Au; c.r[4] = c.r[14]; poll(); call(c, 0x0602BA5Au, target);  }  // 0602BA56 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BA5A tst r0,r0
    if (c.t) { goto L_0602BA7A; }  // 0602BA5C bt 0x0602BA7A
    c.r[5] = c.r[11];  // 0602BA5E mov r11,r5
    c.pr = 0x0602BA64u; c.r[4] = c.r[14]; poll(); call(c, 0x0602BA64u, 0x0602BA9Cu);   // 0602BA60 bsr 0x0602BA9C ; mov r14,r4
    c.r[2] = 0x060917CCu;  // 0602BA64 mov.l 0x0602BA94,r2
    c.r[3] = 0x060192C0u;  // 0602BA66 mov.l 0x0602BA98,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0602BA6Cu; c.r[4] = m.ld32(c.r[2]); poll(); call(c, 0x0602BA6Cu, target);  }  // 0602BA68 jsr @r3 ; mov.l @r2,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0602BA6C exts.w r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602BA6E mov.w @(24,r14),r0
    c.r[0] += 80;  // 0602BA70 add #80,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602BA72 cmp/gt r0,r3
    if (!c.t) { goto L_0602BA7A; }  // 0602BA74 bf 0x0602BA7A
    c.r[0] = 0x0u; goto L_0602BA7C;  // 0602BA76 bra 0x0602BA7C ; mov #0,r0
L_0602BA7A:
    c.r[0] = 0x1u;  // 0602BA7A mov #1,r0
L_0602BA7C:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602BA7C lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BA7E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BA80 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BA82 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BA84 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602BA86 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602BA88 rts ; mov.l @r15+,r14
}

/// @brief Record formatter reads guest actor fields, calls five helpers, and uses signed remainder/rounding to select buffered output.
/// @param c Master SH-2 state; entry registers and any guest stack arguments follow the source ABI.
/// @return Result registers and Saturn guest-memory writes follow the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_030.cpp:1169, revision thor2_ntsc_patched_fe11d2fb. Poll timing, repeated guest reads, stack aliases, `c.t`, and branch delay slots retain source order.
inline void native_0607D288([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607D288 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0607D28A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607D28C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607D28E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607D290 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607D292 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607D294 sts.l pr,@-r15
    c.r[10] = c.r[5];  // 0607D296 mov r5,r10
    c.r[15] -= 4;  // 0607D298 add #-4,r15
    c.r[11] = 0x800u;  // 0607D29A mov.w 0x0607D32A,r11
    c.r[0] = m.ld32(c.r[14]);  // 0607D29C mov.l @r14,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D29E tst r0,r0
    { const bool k = !c.t; c.r[13] = c.r[6]; if (k) { goto L_0607D2B2; } }  // 0607D2A0 bf/s 0x0607D2B2 ; mov r6,r13
    c.r[6] = c.r[13];  // 0607D2A4 mov r13,r6
    c.r[5] = 0x0u;  // 0607D2A6 mov #0,r5
    c.r[3] = 0x0606EED0u;  // 0607D2A8 mov.l 0x0607D32C,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607D2AEu; c.r[4] = c.r[10]; poll(); call(c, 0x0607D2AEu, target);  }  // 0607D2AA jsr @r3 ; mov r10,r4
    c.r[0] = 0x0u; goto L_0607D34C;  // 0607D2AE bra 0x0607D34C ; mov #0,r0
L_0607D2B2:
    c.r[4] = m.ld32(c.r[14] + 8);  // 0607D2B2 mov.l @(8,r14),r4
    c.r[0] = c.r[4];  // 0607D2B4 mov r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0607D2B6 cmp/eq #-1,r0
    if (c.t) { goto L_0607D2C0; }  // 0607D2B8 bt 0x0607D2C0
    c.r[3] = 0x800u;  // 0607D2BA mov.w 0x0607D32A,r3
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];  // 0607D2BC cmp/ge r3,r4
    if (!c.t) { goto L_0607D2E2; }  // 0607D2BE bf 0x0607D2E2
L_0607D2C0:
    c.r[7] = c.r[11];  // 0607D2C0 mov r11,r7
    c.r[5] = 0x1u;  // 0607D2C2 mov #1,r5
    c.r[3] = 0x060787A4u;  // 0607D2C4 mov.l 0x0607D330,r3
    c.r[6] = m.ld32(c.r[14] + 4);  // 0607D2C6 mov.l @(4,r14),r6
    { const uint32_t target = c.r[3]; c.pr = 0x0607D2CCu; c.r[4] = m.ld32(c.r[14]); poll(); call(c, 0x0607D2CCu, target);  }  // 0607D2C8 jsr @r3 ; mov.l @r14,r4
    c.r[4] = c.r[0];  // 0607D2CC mov r0,r4
    c.t = c.r[4] == c.r[11];  // 0607D2CE cmp/eq r11,r4
    if (c.t) { goto L_0607D2DE; }  // 0607D2D0 bt 0x0607D2DE
    c.t = (int32_t)c.r[4] >= 0;  // 0607D2D2 cmp/pz r4
    if (c.t) { goto L_0607D2DA; }  // 0607D2D4 bt 0x0607D2DA
    c.r[0] = c.r[4]; goto L_0607D34C;  // 0607D2D6 bra 0x0607D34C ; mov r4,r0
L_0607D2DA:
    c.r[0] = 0xFFFFFFFFu; goto L_0607D34C;  // 0607D2DA bra 0x0607D34C ; mov #-1,r0
L_0607D2DE:
    c.r[2] = 0x0u;  // 0607D2DE mov #0,r2
    m.st32(c.r[14] + 8, c.r[2]);  // 0607D2E0 mov.l r2,@(8,r14)
L_0607D2E2:
    c.r[3] = m.ld32(c.r[14] + 8);  // 0607D2E2 mov.l @(8,r14),r3
    c.r[4] = c.r[3];  // 0607D2E4 mov r3,r4
    c.r[4] = 0u - c.r[4];  // 0607D2E6 neg r4,r4
    c.r[4] += c.r[11];  // 0607D2E8 add r11,r4
    c.t = c.r[4] >= c.r[13];  // 0607D2EA cmp/hs r13,r4
    { const bool k = c.t; m.st32(c.r[15], c.r[3]); if (k) { goto L_0607D2F4; } }  // 0607D2EC bt/s 0x0607D2F4 ; mov.l r3,@r15
    c.r[12] = c.r[4]; goto L_0607D2F6;  // 0607D2F0 bra 0x0607D2F6 ; mov r4,r12
L_0607D2F4:
    c.r[12] = c.r[13];  // 0607D2F4 mov r13,r12
L_0607D2F6:
    c.r[6] = c.r[12];  // 0607D2F6 mov r12,r6
    c.r[5] = m.ld32(c.r[14] + 4);  // 0607D2F8 mov.l @(4,r14),r5
    c.r[2] = m.ld32(c.r[15]);  // 0607D2FA mov.l @r15,r2
    c.r[3] = 0x0606EE8Cu;  // 0607D2FC mov.l 0x0607D334,r3
    c.r[5] += c.r[2];  // 0607D2FE add r2,r5
    { const uint32_t target = c.r[3]; c.pr = 0x0607D304u; c.r[4] = c.r[10]; poll(); call(c, 0x0607D304u, target);  }  // 0607D300 jsr @r3 ; mov r10,r4
    c.r[2] = m.ld32(c.r[14] + 8);  // 0607D304 mov.l @(8,r14),r2
    c.r[2] += c.r[12];  // 0607D306 add r12,r2
    c.t = c.r[12] >= c.r[13];  // 0607D308 cmp/hs r13,r12
    { const bool k = c.t; m.st32(c.r[14] + 8, c.r[2]); if (k) { goto L_0607D34A; } }  // 0607D30A bt/s 0x0607D34A ; mov.l r2,@(8,r14)
    c.r[13] -= c.r[12];  // 0607D30E sub r12,r13
    c.r[7] = c.r[11];  // 0607D310 mov r11,r7
    c.r[5] = 0x1u;  // 0607D312 mov #1,r5
    c.r[3] = 0x060787A4u;  // 0607D314 mov.l 0x0607D330,r3
    c.r[6] = m.ld32(c.r[14] + 4);  // 0607D316 mov.l @(4,r14),r6
    { const uint32_t target = c.r[3]; c.pr = 0x0607D31Cu; c.r[4] = m.ld32(c.r[14]); poll(); call(c, 0x0607D31Cu, target);  }  // 0607D318 jsr @r3 ; mov.l @r14,r4
    c.r[4] = c.r[0];  // 0607D31C mov r0,r4
    c.t = c.r[4] == c.r[11];  // 0607D31E cmp/eq r11,r4
    if (c.t) { goto L_0607D33C; }  // 0607D320 bt 0x0607D33C
    c.t = (int32_t)c.r[4] >= 0;  // 0607D322 cmp/pz r4
    if (c.t) { goto L_0607D338; }  // 0607D324 bt 0x0607D338
    c.r[0] = c.r[4]; goto L_0607D34C;  // 0607D326 bra 0x0607D34C ; mov r4,r0
L_0607D338:
    c.r[0] = 0xFFFFFFFFu; goto L_0607D34C;  // 0607D338 bra 0x0607D34C ; mov #-1,r0
L_0607D33C:
    c.r[6] = c.r[13];  // 0607D33C mov r13,r6
    c.r[4] = c.r[12];  // 0607D33E mov r12,r4
    c.r[3] = 0x0606EE8Cu;  // 0607D340 mov.l 0x0607D394,r3
    c.r[5] = m.ld32(c.r[14] + 4);  // 0607D342 mov.l @(4,r14),r5
    { const uint32_t target = c.r[3]; c.pr = 0x0607D348u; c.r[4] += c.r[10]; poll(); call(c, 0x0607D348u, target);  }  // 0607D344 jsr @r3 ; add r10,r4
    m.st32(c.r[14] + 8, c.r[13]);  // 0607D348 mov.l r13,@(8,r14)
L_0607D34A:
    c.r[0] = 0x0u;  // 0607D34A mov #0,r0
L_0607D34C:
    c.r[15] += 4;  // 0607D34C add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607D34E lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607D350 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607D352 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607D354 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607D356 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607D358 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s52(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06029A18u: native_06029A18(c, m, call, tail, poll); return true;
        case 0x0602B9CCu: native_0602B9CC(c, m, call, tail, poll); return true;
        case 0x0607D288u: native_0607D288(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
