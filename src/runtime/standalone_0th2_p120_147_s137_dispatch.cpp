/// @file standalone_0th2_p120_147_s137_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 137.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact AOT body at 0TH2.BIN guest PC 0x0607B8E4.
/// @param c Master SH-2 state, including guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return PC.
inline void native_0607B8E4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607B8E4 mov.l r14,@-r15
    c.r[0] = c.r[5];  // 0607B8E6 mov r5,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0607B8E8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0607B8EA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607B8EC mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607B8EE mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607B8F0 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0607B8F2 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0607B8F4 sts.l pr,@-r15
    c.r[15] -= 12;  // 0607B8F6 add #-12,r15
    c.r[10] = 0x06087E60u;  // 0607B8F8 mov.l 0x0607B95C,r10
    m.st32(c.r[15], c.r[4]);  // 0607B8FA mov.l r4,@r15
    m.st16(c.r[15] + 4, c.r[0]);  // 0607B8FC mov.w r0,@(4,r15)
    c.r[0] = c.r[6];  // 0607B8FE mov r6,r0
    c.t = c.r[0] == 0x1u;  // 0607B900 cmp/eq #1,r0
    { const bool k = c.t; c.r[13] = 0x0u; if (k) { goto L_0607B91A; } }  // 0607B902 bt/s 0x0607B91A ; mov #0,r13
    c.t = (c.r[6] & c.r[6]) == 0;  // 0607B906 tst r6,r6
    if (c.t) { goto L_0607B91A; }  // 0607B908 bt 0x0607B91A
    c.r[3] = 0x100u;  // 0607B90A mov.w 0x0607B95A,r3
    c.t = c.r[6] == c.r[3];  // 0607B90C cmp/eq r3,r6
    if (!c.t) { goto L_0607B916; }  // 0607B90E bf 0x0607B916
    c.r[0] = c.r[7];  // 0607B910 mov r7,r0
    c.t = c.r[0] == 0x1u;  // 0607B912 cmp/eq #1,r0
    if (c.t) { goto L_0607B91A; }  // 0607B914 bt 0x0607B91A
L_0607B916:
    c.r[0] = 0x2u; goto L_0607BB92;  // 0607B916 bra 0x0607BB92 ; mov #2,r0
L_0607B91A:
    c.r[0] = c.r[7];  // 0607B91A mov r7,r0
    c.t = c.r[0] == 0x1u;  // 0607B91C cmp/eq #1,r0
    if (c.t) { goto L_0607B92E; }  // 0607B91E bt 0x0607B92E
    c.r[0] = c.r[7];  // 0607B920 mov r7,r0
    c.t = c.r[0] == 0x2u;  // 0607B922 cmp/eq #2,r0
    if (c.t) { goto L_0607B92E; }  // 0607B924 bt 0x0607B92E
    c.t = (c.r[7] & c.r[7]) == 0;  // 0607B926 tst r7,r7
    if (c.t) { goto L_0607B92E; }  // 0607B928 bt 0x0607B92E
    c.r[0] = 0x2u; goto L_0607BB92;  // 0607B92A bra 0x0607BB92 ; mov #2,r0
L_0607B92E:
    c.r[3] = c.r[6] & 0xFFu;  // 0607B92E extu.b r6,r3
    c.r[2] = 0x06087E38u;  // 0607B930 mov.l 0x0607B960,r2
    c.r[1] = c.r[7] & 0xFFu;  // 0607B932 extu.b r7,r1
    c.r[0] = c.r[6];  // 0607B934 mov r6,r0
    m.st8(c.r[2], c.r[3]);  // 0607B936 mov.b r3,@r2
    c.r[2] = 0x06087E39u;  // 0607B938 mov.l 0x0607B964,r2
    c.t = c.r[0] == 0x1u;  // 0607B93A cmp/eq #1,r0
    { const bool k = !c.t; m.st8(c.r[2], c.r[1]); if (k) { goto L_0607B94C; } }  // 0607B93C bf/s 0x0607B94C ; mov.b r1,@r2
    c.r[0] = c.r[7];  // 0607B940 mov r7,r0
    c.t = c.r[0] == 0x1u;  // 0607B942 cmp/eq #1,r0
    if (!c.t) { goto L_0607B94C; }  // 0607B944 bf 0x0607B94C
    c.r[2] = 0x2u;  // 0607B946 mov #2,r2
    m.st16(c.r[10], c.r[2]); goto L_0607B96C;  // 0607B948 bra 0x0607B96C ; mov.w r2,@r10
L_0607B94C:
    c.t = (c.r[6] & c.r[6]) == 0;  // 0607B94C tst r6,r6
    if (!c.t) { goto L_0607B968; }  // 0607B94E bf 0x0607B968
    c.r[0] = c.r[7];  // 0607B950 mov r7,r0
    c.t = c.r[0] == 0x1u;  // 0607B952 cmp/eq #1,r0
    if (!c.t) { goto L_0607B968; }  // 0607B954 bf 0x0607B968
    c.r[2] = 0x1u; goto L_0607B96A;  // 0607B956 bra 0x0607B96A ; mov #1,r2
L_0607B968:
    c.r[2] = c.r[13] & 0xFFFFu;  // 0607B968 extu.w r13,r2
L_0607B96A:
    m.st16(c.r[10], c.r[2]);  // 0607B96A mov.w r2,@r10
L_0607B96C:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[10]);  // 0607B96C mov.w @r10,r3
    c.r[2] = 0x06087018u;  // 0607B96E mov.l 0x0607BA78,r2
    m.st16(c.r[2], c.r[3]);  // 0607B970 mov.w r3,@r2
    c.r[4] = 0x06087E50u;  // 0607B972 mov.l 0x0607BA7C,r4
    m.st32(c.r[4], c.r[13]);  // 0607B974 mov.l r13,@r4
    m.st32(c.r[4] + 4, c.r[13]);  // 0607B976 mov.l r13,@(4,r4)
    c.r[5] = 0x06087E40u;  // 0607B978 mov.l 0x0607BA80,r5
    m.st32(c.r[5], c.r[13]);  // 0607B97A mov.l r13,@r5
    c.r[4] = 0x06087E48u;  // 0607B97C mov.l 0x0607BA84,r4
    m.st32(c.r[4], c.r[13]);  // 0607B97E mov.l r13,@r4
    m.st32(c.r[5] + 4, c.r[13]);  // 0607B980 mov.l r13,@(4,r5)
    m.st32(c.r[4] + 4, c.r[13]);  // 0607B982 mov.l r13,@(4,r4)
    c.r[4] = 0x060885E4u;  // 0607B984 mov.l 0x0607BA88,r4
    c.r[0] = 0x06086B02u;  // 0607B986 mov.l 0x0607BA8C,r0
    c.r[11] = c.r[4];  // 0607B988 mov r4,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 0607B98A mov.w @r0,r0
    c.r[15] -= 16;  // 0607B98C add #-16,r15
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607B98E extu.w r0,r0
    c.r[3] = 0x06071C0Cu;  // 0607B990 mov.l 0x0607BA90,r3
    c.t = c.r[0] & 1; c.r[0] >>= 1;  // 0607B992 shlr r0
    { const uint32_t x = c.r[3]; c.pr = 0x0607B998u; { uint32_t v = c.r[15]; c.r[15] -= 4; m.st32(c.r[15], v); } poll(); if (x == 0x06071C0Cu) call(c, c.pr, 0x06071C0Cu); else call(c, c.pr, x); }  // 0607B994 jsr @r3 ; mov.l r15,@-r15
    c.r[2] = 0x0u;  // 0607B998 mov #0,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607B99A mov.l r2,@-r15
    c.r[2] = 0x40F00000u;  // 0607B99C mov.l 0x0607BA94,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607B99E mov.l r2,@-r15
    c.r[3] = c.r[15];  // 0607B9A0 mov r15,r3
    c.r[2] = 0x06071D04u;  // 0607B9A2 mov.l 0x0607BA98,r2
    c.r[3] += 16;  // 0607B9A4 add #16,r3
    { const uint32_t x = c.r[2]; c.pr = 0x0607B9AAu; c.r[15] -= 4; m.st32(c.r[15], c.r[3]); poll(); if (x == 0x06071D04u) call(c, c.pr, 0x06071D04u); else call(c, c.pr, x); }  // 0607B9A6 jsr @r2 ; mov.l r3,@-r15
    c.r[3] = 0x06071B80u;  // 0607B9AA mov.l 0x0607BA9C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607B9B0u; poll(); if (x == 0x06071B80u) call(c, c.pr, 0x06071B80u); else call(c, c.pr, x); }  // 0607B9AC jsr @r3 ; nop
    m.st32(c.r[11], c.r[0]);  // 0607B9B0 mov.l r0,@r11
    c.r[5] = 0x060885ECu;  // 0607B9B2 mov.l 0x0607BAA0,r5
    c.r[9] = 0x06086B04u;  // 0607B9B4 mov.l 0x0607BAA4,r9
    c.r[12] = c.r[5];  // 0607B9B6 mov r5,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9]);  // 0607B9B8 mov.w @r9,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607B9BA extu.w r0,r0
    c.r[15] -= 16;  // 0607B9BC add #-16,r15
    c.t = c.r[0] & 1; c.r[0] >>= 1;  // 0607B9BE shlr r0
    c.r[3] = 0x06071C0Cu;  // 0607B9C0 mov.l 0x0607BA90,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607B9C6u; { uint32_t v = c.r[15]; c.r[15] -= 4; m.st32(c.r[15], v); } poll(); if (x == 0x06071C0Cu) call(c, c.pr, 0x06071C0Cu); else call(c, c.pr, x); }  // 0607B9C2 jsr @r3 ; mov.l r15,@-r15
    c.r[2] = 0x0u;  // 0607B9C6 mov #0,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607B9C8 mov.l r2,@-r15
    c.r[2] = 0x40F00000u;  // 0607B9CA mov.l 0x0607BA94,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607B9CC mov.l r2,@-r15
    c.r[3] = c.r[15];  // 0607B9CE mov r15,r3
    c.r[2] = 0x06071D04u;  // 0607B9D0 mov.l 0x0607BA98,r2
    c.r[3] += 16;  // 0607B9D2 add #16,r3
    { const uint32_t x = c.r[2]; c.pr = 0x0607B9D8u; c.r[15] -= 4; m.st32(c.r[15], c.r[3]); poll(); if (x == 0x06071D04u) call(c, c.pr, 0x06071D04u); else call(c, c.pr, x); }  // 0607B9D4 jsr @r2 ; mov.l r3,@-r15
    c.r[3] = 0x06071B80u;  // 0607B9D8 mov.l 0x0607BA9C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607B9DEu; poll(); if (x == 0x06071B80u) call(c, c.pr, 0x06071B80u); else call(c, c.pr, x); }  // 0607B9DA jsr @r3 ; nop
    m.st32(c.r[12], c.r[0]);  // 0607B9DE mov.l r0,@r12
    c.r[2] = m.ld32(c.r[11]);  // 0607B9E0 mov.l @r11,r2
    m.st32(c.r[4] + 4, c.r[2]);  // 0607B9E2 mov.l r2,@(4,r4)
    c.r[3] = m.ld32(c.r[12]);  // 0607B9E4 mov.l @r12,r3
    m.st32(c.r[5] + 4, c.r[3]);  // 0607B9E6 mov.l r3,@(4,r5)
    c.r[2] = m.ld32(c.r[15]);  // 0607B9E8 mov.l @r15,r2
    c.r[3] = 0x06087E3Cu;  // 0607B9EA mov.l 0x0607BAA8,r3
    m.st32(c.r[3], c.r[2]);  // 0607B9EC mov.l r2,@r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0607B9EE mov.w @(4,r15),r0
    c.r[3] = 0x06086B06u;  // 0607B9F0 mov.l 0x0607BAAC,r3
    c.r[2] = c.r[0];  // 0607B9F2 mov r0,r2
    m.st16(c.r[3], c.r[2]);  // 0607B9F4 mov.w r2,@r3
    c.r[8] = 0x0607CB78u;  // 0607B9F6 mov.l 0x0607BAB0,r8
    c.r[14] = 0x06087048u;  // 0607B9F8 mov.l 0x0607BAB4,r14
    c.r[2] = m.ld32(c.r[11]);  // 0607B9FA mov.l @r11,r2
    m.st32(c.r[15] + 8, c.r[2]);  // 0607B9FC mov.l r2,@(8,r15)
    c.pr = 0x0607BA02u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B844u);   // 0607B9FE bsr 0x0607B844 ; mov r13,r4
    c.r[4] = c.r[0];  // 0607BA02 mov r0,r4
    { const uint32_t x = c.r[8]; c.pr = 0x0607BA08u; c.r[5] = m.ld32(c.r[15] + 8); poll(); if (x == 0x0607CB78u) call(c, c.pr, 0x0607CB78u); else call(c, c.pr, x); }  // 0607BA04 jsr @r8 ; mov.l @(8,r15),r5
    c.r[3] = m.ld32(c.r[15] + 8);  // 0607BA08 mov.l @(8,r15),r3
    c.r[3] -= c.r[0];  // 0607BA0A sub r0,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0607BA0C mov.l r3,@-r15
    c.pr = 0x0607BA12u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B7A8u);   // 0607BA0E bsr 0x0607B7A8 ; mov r13,r4
    c.r[4] = 0u - c.r[0];  // 0607BA12 neg r0,r4
    { const uint32_t x = c.r[8]; c.pr = 0x0607BA18u; c.r[5] = m.ld32(c.r[12]); poll(); if (x == 0x0607CB78u) call(c, c.pr, 0x0607CB78u); else call(c, c.pr, x); }  // 0607BA14 jsr @r8 ; mov.l @r12,r5
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BA18 mov.l @r15+,r2
    c.r[2] -= c.r[0];  // 0607BA1A sub r0,r2
    m.st32(c.r[14], c.r[2]);  // 0607BA1C mov.l r2,@r14
    c.pr = 0x0607BA22u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B7A8u);   // 0607BA1E bsr 0x0607B7A8 ; mov r13,r4
    c.r[4] = c.r[0];  // 0607BA22 mov r0,r4
    { const uint32_t x = c.r[8]; c.pr = 0x0607BA28u; c.r[5] = m.ld32(c.r[11]); poll(); if (x == 0x0607CB78u) call(c, c.pr, 0x0607CB78u); else call(c, c.pr, x); }  // 0607BA24 jsr @r8 ; mov.l @r11,r5
    c.r[2] = m.ld32(c.r[12]);  // 0607BA28 mov.l @r12,r2
    c.r[2] -= c.r[0];  // 0607BA2A sub r0,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[2]);  // 0607BA2C mov.l r2,@-r15
    c.pr = 0x0607BA32u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B844u);   // 0607BA2E bsr 0x0607B844 ; mov r13,r4
    c.r[4] = c.r[0];  // 0607BA32 mov r0,r4
    { const uint32_t x = c.r[8]; c.pr = 0x0607BA38u; c.r[5] = m.ld32(c.r[12]); poll(); if (x == 0x0607CB78u) call(c, c.pr, 0x0607CB78u); else call(c, c.pr, x); }  // 0607BA34 jsr @r8 ; mov.l @r12,r5
    c.r[2] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BA38 mov.l @r15+,r2
    c.r[2] -= c.r[0];  // 0607BA3A sub r0,r2
    m.st32(c.r[14] + 4, c.r[2]);  // 0607BA3C mov.l r2,@(4,r14)
    m.st32(c.r[14] + 8, c.r[13]);  // 0607BA3E mov.l r13,@(8,r14)
    c.pr = 0x0607BA44u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B7A8u);   // 0607BA40 bsr 0x0607B7A8 ; mov r13,r4
    c.r[0] = 0u - c.r[0];  // 0607BA44 neg r0,r0
    m.st32(c.r[14] + 12, c.r[0]);  // 0607BA46 mov.l r0,@(12,r14)
    c.pr = 0x0607BA4Cu; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B844u);   // 0607BA48 bsr 0x0607B844 ; mov r13,r4
    m.st32(c.r[14] + 16, c.r[0]);  // 0607BA4C mov.l r0,@(16,r14)
    c.pr = 0x0607BA52u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B844u);   // 0607BA4E bsr 0x0607B844 ; mov r13,r4
    m.st32(c.r[14] + 20, c.r[0]);  // 0607BA52 mov.l r0,@(20,r14)
    c.pr = 0x0607BA58u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x0607B7A8u);   // 0607BA54 bsr 0x0607B7A8 ; mov r13,r4
    m.st32(c.r[14] + 24, c.r[0]);  // 0607BA58 mov.l r0,@(24,r14)
    c.r[4] = 0x00010000u;  // 0607BA5A mov.l 0x0607BAB8,r4
    m.st32(c.r[14] + 28, c.r[4]);  // 0607BA5C mov.l r4,@(28,r14)
    m.st32(c.r[14] + 32, c.r[13]);  // 0607BA5E mov.l r13,@(32,r14)
    m.st32(c.r[14] + 36, c.r[13]);  // 0607BA60 mov.l r13,@(36,r14)
    m.st32(c.r[14] + 40, c.r[13]);  // 0607BA62 mov.l r13,@(40,r14)
    m.st32(c.r[14] + 44, c.r[4]);  // 0607BA64 mov.l r4,@(44,r14)
    m.st32(c.r[14] + 48, c.r[13]);  // 0607BA66 mov.l r13,@(48,r14)
    c.r[2] = 0x06086B02u;  // 0607BA68 mov.l 0x0607BA8C,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0607BA6A mov.w @r2,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607BA6C extu.w r2,r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 0607BA6E shlr r2
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 0607BA70 exts.w r2,r2
    goto L_0607BABC;  // 0607BA72 bra 0x0607BABC ; nop
L_0607BABC:
    c.r[0] = 0x34u;  // 0607BABC mov #52,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0607BABE mov.w r2,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[9]);  // 0607BAC0 mov.w @r9,r3
    c.r[0] = 0x36u;  // 0607BAC2 mov #54,r0
    c.r[3] = c.r[3] & 0xFFFFu;  // 0607BAC4 extu.w r3,r3
    c.t = c.r[3] & 1; c.r[3] >>= 1;  // 0607BAC6 shlr r3
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0607BAC8 exts.w r3,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0607BACA mov.w r3,@(r0,r14)
    c.r[3] = 0x190u;  // 0607BACC mov.w 0x0607BBA6,r3
    c.r[0] = 0x38u;  // 0607BACE mov #56,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0607BAD0 mov.w r3,@(r0,r14)
    c.r[0] = 0x3Cu;  // 0607BAD2 mov #60,r0
    c.r[3] = 0x06086B02u;  // 0607BAD4 mov.l 0x0607BBA8,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0607BAD6 mov.w @r3,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 0607BAD8 extu.w r3,r3
    c.t = c.r[3] & 1; c.r[3] >>= 1;  // 0607BADA shlr r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0607BADC mov.w r3,@(r0,r14)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[9]);  // 0607BADE mov.w @r9,r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 0607BAE0 extu.w r3,r3
    c.t = c.r[3] & 1; c.r[3] >>= 1;  // 0607BAE2 shlr r3
    c.r[0] = 0x3Eu;  // 0607BAE4 mov #62,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0607BAE6 mov.w r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0607BAE8 exts.w r13,r3
    c.r[0] = 0x40u;  // 0607BAEA mov #64,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0607BAEC mov.w r3,@(r0,r14)
    c.r[0] = 0x44u;  // 0607BAEE mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0607BAF0 mov.l r13,@(r0,r14)
    c.r[0] = 0x48u;  // 0607BAF2 mov #72,r0
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 0607BAF4 mov.l r13,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0607BAF6 mov #76,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0607BAF8 mov.l r4,@(r0,r14)
    c.r[0] = 0x50u;  // 0607BAFA mov #80,r0
    m.st32(c.r[0] + c.r[14], c.r[4]);  // 0607BAFC mov.l r4,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0607BAFE mov.w @(4,r15),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607BB00 extu.w r0,r0
    c.t = c.r[0] == 0x2u;  // 0607BB02 cmp/eq #2,r0
    if (!c.t) { goto L_0607BB7C; }  // 0607BB04 bf 0x0607BB7C
    c.r[4] = 0x060870C8u;  // 0607BB06 mov.l 0x0607BBAC,r4
    c.r[5] = c.r[4];  // 0607BB08 mov r4,r5
    c.r[5] -= 128;  // 0607BB0A add #-128,r5
    c.r[2] = m.ld32(c.r[5]);  // 0607BB0C mov.l @r5,r2
    m.st32(c.r[4], c.r[2]);  // 0607BB0E mov.l r2,@r4
    c.r[3] = m.ld32(c.r[5] + 4);  // 0607BB10 mov.l @(4,r5),r3
    m.st32(c.r[4] + 4, c.r[3]);  // 0607BB12 mov.l r3,@(4,r4)
    c.r[2] = m.ld32(c.r[5] + 8);  // 0607BB14 mov.l @(8,r5),r2
    m.st32(c.r[4] + 8, c.r[2]);  // 0607BB16 mov.l r2,@(8,r4)
    c.r[3] = m.ld32(c.r[5] + 12);  // 0607BB18 mov.l @(12,r5),r3
    m.st32(c.r[4] + 12, c.r[3]);  // 0607BB1A mov.l r3,@(12,r4)
    c.r[2] = m.ld32(c.r[5] + 16);  // 0607BB1C mov.l @(16,r5),r2
    m.st32(c.r[4] + 16, c.r[2]);  // 0607BB1E mov.l r2,@(16,r4)
    c.r[3] = m.ld32(c.r[5] + 20);  // 0607BB20 mov.l @(20,r5),r3
    m.st32(c.r[4] + 20, c.r[3]);  // 0607BB22 mov.l r3,@(20,r4)
    c.r[2] = m.ld32(c.r[5] + 24);  // 0607BB24 mov.l @(24,r5),r2
    m.st32(c.r[4] + 24, c.r[2]);  // 0607BB26 mov.l r2,@(24,r4)
    c.r[3] = m.ld32(c.r[5] + 28);  // 0607BB28 mov.l @(28,r5),r3
    m.st32(c.r[4] + 28, c.r[3]);  // 0607BB2A mov.l r3,@(28,r4)
    c.r[2] = m.ld32(c.r[5] + 32);  // 0607BB2C mov.l @(32,r5),r2
    m.st32(c.r[4] + 32, c.r[2]);  // 0607BB2E mov.l r2,@(32,r4)
    c.r[3] = m.ld32(c.r[5] + 36);  // 0607BB30 mov.l @(36,r5),r3
    m.st32(c.r[4] + 36, c.r[3]);  // 0607BB32 mov.l r3,@(36,r4)
    c.r[2] = m.ld32(c.r[5] + 40);  // 0607BB34 mov.l @(40,r5),r2
    m.st32(c.r[4] + 40, c.r[2]);  // 0607BB36 mov.l r2,@(40,r4)
    c.r[3] = m.ld32(c.r[5] + 44);  // 0607BB38 mov.l @(44,r5),r3
    m.st32(c.r[4] + 44, c.r[3]);  // 0607BB3A mov.l r3,@(44,r4)
    c.r[2] = m.ld32(c.r[5] + 48);  // 0607BB3C mov.l @(48,r5),r2
    m.st32(c.r[4] + 48, c.r[2]);  // 0607BB3E mov.l r2,@(48,r4)
    c.r[0] = 0x34u;  // 0607BB40 mov #52,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0607BB42 mov.w @(r0,r5),r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0607BB44 mov.w r3,@(r0,r4)
    c.r[0] = 0x36u;  // 0607BB46 mov #54,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0607BB48 mov.w @(r0,r5),r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0607BB4A mov.w r3,@(r0,r4)
    c.r[0] = 0x38u;  // 0607BB4C mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0607BB4E mov.w @(r0,r5),r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0607BB50 mov.w r3,@(r0,r4)
    c.r[0] = 0x3Cu;  // 0607BB52 mov #60,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0607BB54 mov.w @(r0,r5),r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0607BB56 mov.w r3,@(r0,r4)
    c.r[0] = 0x3Eu;  // 0607BB58 mov #62,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0607BB5A mov.w @(r0,r5),r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0607BB5C mov.w r3,@(r0,r4)
    c.r[0] = 0x40u;  // 0607BB5E mov #64,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0607BB60 mov.w @(r0,r5),r3
    m.st16(c.r[0] + c.r[4], c.r[3]);  // 0607BB62 mov.w r3,@(r0,r4)
    c.r[0] = 0x44u;  // 0607BB64 mov #68,r0
    c.r[3] = m.ld32(c.r[0] + c.r[5]);  // 0607BB66 mov.l @(r0,r5),r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0607BB68 mov.l r3,@(r0,r4)
    c.r[0] = 0x48u;  // 0607BB6A mov #72,r0
    c.r[3] = m.ld32(c.r[0] + c.r[5]);  // 0607BB6C mov.l @(r0,r5),r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0607BB6E mov.l r3,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0607BB70 mov #76,r0
    c.r[3] = m.ld32(c.r[0] + c.r[5]);  // 0607BB72 mov.l @(r0,r5),r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0607BB74 mov.l r3,@(r0,r4)
    c.r[0] = 0x50u;  // 0607BB76 mov #80,r0
    c.r[3] = m.ld32(c.r[0] + c.r[5]);  // 0607BB78 mov.l @(r0,r5),r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0607BB7A mov.l r3,@(r0,r4)
L_0607BB7C:
    c.r[4] = m.ld32(c.r[15]);  // 0607BB7C mov.l @r15,r4
    c.r[3] = 0x0007FF80u;  // 0607BB7E mov.l 0x0607BBB0,r3
    c.r[4] &= c.r[3];  // 0607BB80 and r3,r4
    c.t = c.r[4] & 1; c.r[4] >>= 1;  // 0607BB82 shlr r4
    c.r[0] = m.ld32(c.r[15]);  // 0607BB84 mov.l @r15,r0
    c.r[0] &= 0x3Eu;  // 0607BB86 and #62,r0
    c.r[0] >>= 2;  // 0607BB88 shlr2 r0
    c.r[4] += c.r[0];  // 0607BB8A add r0,r4
    c.r[3] = 0x06087024u;  // 0607BB8C mov.l 0x0607BBB4,r3
    m.st32(c.r[3], c.r[4]);  // 0607BB8E mov.l r4,@r3
    c.r[0] = 0x0u;  // 0607BB90 mov #0,r0
L_0607BB92:
    c.r[15] += 12;  // 0607BB92 add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607BB94 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BB96 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BB98 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BB9A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BB9C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BB9E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607BBA0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607BBA2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s137(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0607B8E4u: native_0607B8E4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
