/// @file standalone_0th2_p120_147_s83_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 83.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest entry 060548B8 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function walks the guest record array from r4 with two distinct backward loops, checking and updating each record through fixed helpers. It preserves all twelve source polls: ten call-edge polls and the two loop-backedge polls at 0x06054A02 and 0x06054A42, and restores r8-r14, PR, and the guest stack at the shared return.
/// Source: `p_0th2_019.cpp:2256`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_060548B8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060548B8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060548BA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060548BC mov.l r12,@-r15
    c.r[13] = c.r[4];  // 060548BE mov r4,r13
    c.r[14] = 0x06089278u;  // 060548C0 mov.l 0x06054908,r14
    c.r[12] = 0x2Bu;  // 060548C2 mov #43,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060548C4 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060548C6 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060548C8 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060548CA mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060548CC sts.l pr,@-r15
    c.r[9] = 0xD4u;  // 060548CE mov.w 0x060548DA,r9
    c.r[10] = 0x0601A7C0u;  // 060548D0 mov.l 0x0605490C,r10
    c.r[9] += c.r[13];  // 060548D2 add r13,r9
    c.r[11] = 0x0601BFD4u;  // 060548D4 mov.l 0x06054910,r11
    c.r[8] = 0x4u; goto L_06054A00;  // 060548D6 bra 0x06054A00 ; mov #4,r8
L_06054914:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06054914 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 06054916 cmp/eq #93,r0
    if (!c.t) { goto L_06054948; }  // 06054918 bf 0x06054948
    c.r[0] = 0x7Eu;  // 0605491A mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605491C mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 0605491E cmp/eq #8,r0
    if (!c.t) { goto L_06054948; }  // 06054920 bf 0x06054948
    c.r[5] = c.r[14];  // 06054922 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06054928u; c.r[4] = c.r[13]; poll(); if (x == 0x0601BFD4u) call(c, 0x06054928u, x); else call(c, c.pr, x); }  // 06054924 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06054928 tst r0,r0
    if (c.t) { goto L_06054942; }  // 0605492A bt 0x06054942
    c.r[0] = 0x74u;  // 0605492C mov #116,r0
    c.r[5] = 0x0u;  // 0605492E mov #0,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054930 mov.w @(r0,r14),r3
    c.r[0] = 0x72u;  // 06054932 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06054934 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x0605493Au; c.r[4] = c.r[14]; poll(); if (x == 0x0601A7C0u) call(c, 0x0605493Au, x); else call(c, c.pr, x); }  // 06054936 jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 0605493A mov.w @(8,r9),r0
    c.r[0] += 1;  // 0605493C add #1,r0
    m.st16(c.r[9] + 8, c.r[0]); goto L_06054948;  // 0605493E bra 0x06054948 ; mov.w r0,@(8,r9)
L_06054942:
    c.r[4] = 0xD4u;  // 06054942 mov.w 0x060549F0,r4
    c.r[4] += c.r[14];  // 06054944 add r14,r4
    m.st32(c.r[4] + 8, c.r[13]);  // 06054946 mov.l r13,@(8,r4)
L_06054948:
    c.r[2] = 0x114u;  // 06054948 mov.w 0x060549F2,r2
    c.r[14] += c.r[2];  // 0605494A add r2,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605494C mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 0605494E cmp/eq #93,r0
    { const bool k = !c.t; c.r[12] -= 1; if (k) { goto L_06054982; } }  // 06054950 bf/s 0x06054982 ; add #-1,r12
    c.r[0] = 0x7Eu;  // 06054954 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054956 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 06054958 cmp/eq #8,r0
    if (!c.t) { goto L_06054982; }  // 0605495A bf 0x06054982
    c.r[5] = c.r[14];  // 0605495C mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06054962u; c.r[4] = c.r[13]; poll(); if (x == 0x0601BFD4u) call(c, 0x06054962u, x); else call(c, c.pr, x); }  // 0605495E jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06054962 tst r0,r0
    if (c.t) { goto L_0605497C; }  // 06054964 bt 0x0605497C
    c.r[0] = 0x74u;  // 06054966 mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054968 mov.w @(r0,r14),r3
    c.r[5] = 0x0u;  // 0605496A mov #0,r5
    c.r[0] = 0x72u;  // 0605496C mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605496E mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x06054974u; c.r[4] = c.r[14]; poll(); if (x == 0x0601A7C0u) call(c, 0x06054974u, x); else call(c, c.pr, x); }  // 06054970 jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 06054974 mov.w @(8,r9),r0
    c.r[0] += 1;  // 06054976 add #1,r0
    m.st16(c.r[9] + 8, c.r[0]); goto L_06054982;  // 06054978 bra 0x06054982 ; mov.w r0,@(8,r9)
L_0605497C:
    c.r[4] = 0xD4u;  // 0605497C mov.w 0x060549F0,r4
    c.r[4] += c.r[14];  // 0605497E add r14,r4
    m.st32(c.r[4] + 8, c.r[13]);  // 06054980 mov.l r13,@(8,r4)
L_06054982:
    c.r[2] = 0x114u;  // 06054982 mov.w 0x060549F2,r2
    c.r[14] += c.r[2];  // 06054984 add r2,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06054986 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 06054988 cmp/eq #93,r0
    { const bool k = !c.t; c.r[12] -= 1; if (k) { goto L_060549BC; } }  // 0605498A bf/s 0x060549BC ; add #-1,r12
    c.r[0] = 0x7Eu;  // 0605498E mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054990 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 06054992 cmp/eq #8,r0
    if (!c.t) { goto L_060549BC; }  // 06054994 bf 0x060549BC
    c.r[5] = c.r[14];  // 06054996 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0605499Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0601BFD4u) call(c, 0x0605499Cu, x); else call(c, c.pr, x); }  // 06054998 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605499C tst r0,r0
    if (c.t) { goto L_060549B6; }  // 0605499E bt 0x060549B6
    c.r[0] = 0x74u;  // 060549A0 mov #116,r0
    c.r[5] = 0x0u;  // 060549A2 mov #0,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060549A4 mov.w @(r0,r14),r3
    c.r[0] = 0x72u;  // 060549A6 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060549A8 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x060549AEu; c.r[4] = c.r[14]; poll(); if (x == 0x0601A7C0u) call(c, 0x060549AEu, x); else call(c, c.pr, x); }  // 060549AA jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 060549AE mov.w @(8,r9),r0
    c.r[0] += 1;  // 060549B0 add #1,r0
    m.st16(c.r[9] + 8, c.r[0]); goto L_060549BC;  // 060549B2 bra 0x060549BC ; mov.w r0,@(8,r9)
L_060549B6:
    c.r[4] = 0xD4u;  // 060549B6 mov.w 0x060549F0,r4
    c.r[4] += c.r[14];  // 060549B8 add r14,r4
    m.st32(c.r[4] + 8, c.r[13]);  // 060549BA mov.l r13,@(8,r4)
L_060549BC:
    c.r[2] = 0x114u;  // 060549BC mov.w 0x060549F2,r2
    c.r[14] += c.r[2];  // 060549BE add r2,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 060549C0 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 060549C2 cmp/eq #93,r0
    { const bool k = !c.t; c.r[12] -= 1; if (k) { goto L_060549FA; } }  // 060549C4 bf/s 0x060549FA ; add #-1,r12
    c.r[0] = 0x7Eu;  // 060549C8 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060549CA mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 060549CC cmp/eq #8,r0
    if (!c.t) { goto L_060549FA; }  // 060549CE bf 0x060549FA
    c.r[5] = c.r[14];  // 060549D0 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x060549D6u; c.r[4] = c.r[13]; poll(); if (x == 0x0601BFD4u) call(c, 0x060549D6u, x); else call(c, c.pr, x); }  // 060549D2 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060549D6 tst r0,r0
    if (c.t) { goto L_060549F4; }  // 060549D8 bt 0x060549F4
    c.r[0] = 0x74u;  // 060549DA mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060549DC mov.w @(r0,r14),r3
    c.r[5] = 0x0u;  // 060549DE mov #0,r5
    c.r[0] = 0x72u;  // 060549E0 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060549E2 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x060549E8u; c.r[4] = c.r[14]; poll(); if (x == 0x0601A7C0u) call(c, 0x060549E8u, x); else call(c, c.pr, x); }  // 060549E4 jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 060549E8 mov.w @(8,r9),r0
    c.r[0] += 1;  // 060549EA add #1,r0
    m.st16(c.r[9] + 8, c.r[0]); goto L_060549FA;  // 060549EC bra 0x060549FA ; mov.w r0,@(8,r9)
L_060549F4:
    c.r[4] = 0xD4u;  // 060549F4 mov.w 0x06054AFC,r4
    c.r[4] += c.r[14];  // 060549F6 add r14,r4
    m.st32(c.r[4] + 8, c.r[13]);  // 060549F8 mov.l r13,@(8,r4)
L_060549FA:
    c.r[12] -= 1;  // 060549FA add #-1,r12
    c.r[2] = 0x114u;  // 060549FC mov.w 0x06054AFE,r2
    c.r[14] += c.r[2];  // 060549FE add r2,r14
L_06054A00:
    c.t = (int32_t)c.r[12] > (int32_t)c.r[8];  // 06054A00 cmp/gt r8,r12
    if (c.t) { poll(); goto L_06054914; }  // 06054A02 bt 0x06054914
    c.t = (int32_t)c.r[12] > 0;  // 06054A04 cmp/pl r12
    if (!c.t) { goto L_06054A46; }  // 06054A06 bf 0x06054A46
L_06054A08:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06054A08 mov.w @r14,r0
    c.t = c.r[0] == 0x5Du;  // 06054A0A cmp/eq #93,r0
    if (!c.t) { goto L_06054A3C; }  // 06054A0C bf 0x06054A3C
    c.r[0] = 0x7Eu;  // 06054A0E mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054A10 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x8u;  // 06054A12 cmp/eq #8,r0
    if (!c.t) { goto L_06054A3C; }  // 06054A14 bf 0x06054A3C
    c.r[5] = c.r[14];  // 06054A16 mov r14,r5
    { const uint32_t x = c.r[11]; c.pr = 0x06054A1Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0601BFD4u) call(c, 0x06054A1Cu, x); else call(c, c.pr, x); }  // 06054A18 jsr @r11 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06054A1C tst r0,r0
    if (c.t) { goto L_06054A36; }  // 06054A1E bt 0x06054A36
    c.r[0] = 0x74u;  // 06054A20 mov #116,r0
    c.r[5] = 0x0u;  // 06054A22 mov #0,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06054A24 mov.w @(r0,r14),r3
    c.r[0] = 0x72u;  // 06054A26 mov #114,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06054A28 mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[10]; c.pr = 0x06054A2Eu; c.r[4] = c.r[14]; poll(); if (x == 0x0601A7C0u) call(c, 0x06054A2Eu, x); else call(c, c.pr, x); }  // 06054A2A jsr @r10 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 06054A2E mov.w @(8,r9),r0
    c.r[0] += 1;  // 06054A30 add #1,r0
    m.st16(c.r[9] + 8, c.r[0]); goto L_06054A3C;  // 06054A32 bra 0x06054A3C ; mov.w r0,@(8,r9)
L_06054A36:
    c.r[4] = 0xD4u;  // 06054A36 mov.w 0x06054AFC,r4
    c.r[4] += c.r[14];  // 06054A38 add r14,r4
    m.st32(c.r[4] + 8, c.r[13]);  // 06054A3A mov.l r13,@(8,r4)
L_06054A3C:
    c.r[2] = 0x114u;  // 06054A3C mov.w 0x06054AFE,r2
    c.r[12] -= 1;  // 06054A3E add #-1,r12
    c.t = (int32_t)c.r[12] > 0;  // 06054A40 cmp/pl r12
    { const bool k = c.t; c.r[14] += c.r[2]; if (k) { poll(); goto L_06054A08; } }  // 06054A42 bt/s 0x06054A08 ; add r2,r14
L_06054A46:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06054A46 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054A48 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054A4A mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054A4C mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054A4E mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054A50 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06054A52 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06054A54 rts ; mov.l @r15+,r14
}

/// @brief Processes the guest object records beginning at PC 0x060266A0.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 is Saturn guest stack memory.
/// @return Updates the object fields and returns the AOT routine's result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_008.cpp:3247. Nine polls include three backedges; retain each loop update order.
inline void native_060266A0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060266A0 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060266A2 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060266A4 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060266A6 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060266A8 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060266AA mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060266AC mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060266AE mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060266B0 sts.l pr,@-r15
    c.r[15] -= 4;  // 060266B2 add #-4,r15
    c.r[10] = 0xD4u;  // 060266B4 mov.w 0x0602671A,r10
    c.r[10] += c.r[14];  // 060266B6 add r14,r10
    c.r[13] = 0x06089278u;  // 060266B8 mov.l 0x0602672C,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 14);  // 060266BA mov.w @(14,r10),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060266BC tst r0,r0
    if (c.t) { goto L_060266C4; }  // 060266BE bt 0x060266C4
    c.r[0] = 0x0u; goto L_0602680E;  // 060266C0 bra 0x0602680E ; mov #0,r0
L_060266C4:
    c.r[0] = 0x5Cu;  // 060266C4 mov #92,r0
    c.r[8] = 0x2Bu;  // 060266C6 mov #43,r8
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060266C8 mov.b @(r0,r14),r3
    c.r[11] = 0x3u;  // 060266CA mov #3,r11
    m.st8(c.r[15], c.r[3]);  // 060266CC mov.b r3,@r15
    c.r[12] = 0x6u;  // 060266CE mov #6,r12
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 060266D0 mov.b @r15,r9
L_060266D2:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060266D2 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 060266D4 cmp/pl r3
    if (!c.t) { goto L_06026738; }  // 060266D6 bf 0x06026738
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 060266D8 mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060266DA tst #4,r0
    if (c.t) { goto L_06026738; }  // 060266DC bt 0x06026738
    c.r[0] = 0x62u;  // 060266DE mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060266E0 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060266E2 tst r3,r3
    if (!c.t) { goto L_06026738; }  // 060266E4 bf 0x06026738
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 060266E6 mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060266E8 tst #16,r0
    if (!c.t) { goto L_06026738; }  // 060266EA bf 0x06026738
    c.r[3] = 0x06018D5Eu;  // 060266EC mov.l 0x06026730,r3
    c.r[5] = c.r[13];  // 060266EE mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060266F4u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 060266F0 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060266F4 tst r0,r0
    if (c.t) { goto L_06026738; }  // 060266F6 bt 0x06026738
    c.r[3] = 0x06018DB4u;  // 060266F8 mov.l 0x06026734,r3
    c.r[7] = 0x30u;  // 060266FA mov #48,r7
    c.r[6] = 0x10u;  // 060266FC mov #16,r6
    c.r[5] = c.r[13];  // 060266FE mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06026704u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06026700 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06026704 tst r0,r0
    if (c.t) { goto L_06026738; }  // 06026706 bt 0x06026738
    c.r[0] = 0x7Eu;  // 06026708 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602670A mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602670C mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602670E mov.w r11,@(r0,r14)
    c.r[0] = c.r[9];  // 06026710 mov r9,r0
    m.st16(c.r[10] + 12, c.r[0]);  // 06026712 mov.w r0,@(12,r10)
    c.r[0] = 0x1u; goto L_0602680E;  // 06026714 bra 0x0602680E ; mov #1,r0
L_06026738:
    c.r[3] = 0x114u;  // 06026738 mov.w 0x06026822,r3
    c.r[8] -= 1;  // 0602673A add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 0602673C cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_060266D2; } }  // 0602673E bt/s 0x060266D2 ; add r3,r13
    c.r[0] = 0x5Cu;  // 06026742 mov #92,r0
    c.r[13] = 0x06089278u;  // 06026744 mov.l 0x06026824,r13
    c.r[1] = 0x5Cu;  // 06026746 mov #92,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06026748 mov.b @(r0,r14),r0
    c.r[8] = 0x2Bu;  // 0602674A mov #43,r8
    c.r[0] += 1;  // 0602674C add #1,r0
    c.r[0] &= 0x3u;  // 0602674E and #3,r0
    c.r[1] += c.r[14];  // 06026750 add r14,r1
    m.st8(c.r[1], c.r[0]);  // 06026752 mov.b r0,@r1
L_06026754:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 06026754 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 06026756 cmp/pl r3
    if (!c.t) { goto L_0602679A; }  // 06026758 bf 0x0602679A
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 0602675A mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0602675C tst #4,r0
    if (c.t) { goto L_0602679A; }  // 0602675E bt 0x0602679A
    c.r[0] = 0x62u;  // 06026760 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06026762 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06026764 tst r3,r3
    if (!c.t) { goto L_0602679A; }  // 06026766 bf 0x0602679A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 06026768 mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0602676A tst #16,r0
    if (!c.t) { goto L_0602679A; }  // 0602676C bf 0x0602679A
    c.r[5] = c.r[13];  // 0602676E mov r13,r5
    c.r[3] = 0x06018D5Eu;  // 06026770 mov.l 0x06026828,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06026776u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06026772 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06026776 tst r0,r0
    if (c.t) { goto L_0602679A; }  // 06026778 bt 0x0602679A
    c.r[7] = 0x30u;  // 0602677A mov #48,r7
    c.r[3] = 0x06018DB4u;  // 0602677C mov.l 0x0602682C,r3
    c.r[6] = 0x10u;  // 0602677E mov #16,r6
    c.r[5] = c.r[13];  // 06026780 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06026786u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06026782 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06026786 tst r0,r0
    if (c.t) { goto L_0602679A; }  // 06026788 bt 0x0602679A
    c.r[0] = 0x7Eu;  // 0602678A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602678C mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602678E mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 06026790 mov.w r11,@(r0,r14)
    c.r[0] = c.r[9];  // 06026792 mov r9,r0
    m.st16(c.r[10] + 12, c.r[0]);  // 06026794 mov.w r0,@(12,r10)
    c.r[0] = 0x1u; goto L_0602680E;  // 06026796 bra 0x0602680E ; mov #1,r0
L_0602679A:
    c.r[8] -= 1;  // 0602679A add #-1,r8
    c.r[3] = 0x114u;  // 0602679C mov.w 0x06026822,r3
    c.t = (int32_t)c.r[8] > 0;  // 0602679E cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_06026754; } }  // 060267A0 bt/s 0x06026754 ; add r3,r13
    c.r[13] = 0x06089278u;  // 060267A4 mov.l 0x06026824,r13
    c.r[0] = 0x5Cu;  // 060267A6 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060267A8 mov.b @(r0,r14),r0
    c.r[1] = 0x5Cu;  // 060267AA mov #92,r1
    c.r[0] -= 2;  // 060267AC add #-2,r0
    c.r[0] &= 0x3u;  // 060267AE and #3,r0
    c.r[1] += c.r[14];  // 060267B0 add r14,r1
    c.r[8] = 0x2Bu;  // 060267B2 mov #43,r8
    m.st8(c.r[1], c.r[0]);  // 060267B4 mov.b r0,@r1
L_060267B6:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 060267B6 mov.w @r13,r3
    c.t = (int32_t)c.r[3] > 0;  // 060267B8 cmp/pl r3
    if (!c.t) { goto L_060267FC; }  // 060267BA bf 0x060267FC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 2);  // 060267BC mov.w @(2,r13),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 060267BE tst #4,r0
    if (c.t) { goto L_060267FC; }  // 060267C0 bt 0x060267FC
    c.r[0] = 0x62u;  // 060267C2 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060267C4 mov.b @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060267C6 tst r3,r3
    if (!c.t) { goto L_060267FC; }  // 060267C8 bf 0x060267FC
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 060267CA mov.b @(7,r13),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 060267CC tst #16,r0
    if (!c.t) { goto L_060267FC; }  // 060267CE bf 0x060267FC
    c.r[3] = 0x06018D5Eu;  // 060267D0 mov.l 0x06026828,r3
    c.r[5] = c.r[13];  // 060267D2 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060267D8u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 060267D4 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060267D8 tst r0,r0
    if (c.t) { goto L_060267FC; }  // 060267DA bt 0x060267FC
    c.r[3] = 0x06018DB4u;  // 060267DC mov.l 0x0602682C,r3
    c.r[7] = 0x30u;  // 060267DE mov #48,r7
    c.r[6] = 0x10u;  // 060267E0 mov #16,r6
    c.r[5] = c.r[13];  // 060267E2 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x060267E8u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 060267E4 jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060267E8 tst r0,r0
    if (c.t) { goto L_060267FC; }  // 060267EA bt 0x060267FC
    c.r[0] = 0x7Eu;  // 060267EC mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 060267EE mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 060267F0 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 060267F2 mov.w r11,@(r0,r14)
    c.r[0] = c.r[9];  // 060267F4 mov r9,r0
    m.st16(c.r[10] + 12, c.r[0]);  // 060267F6 mov.w r0,@(12,r10)
    c.r[0] = 0x1u; goto L_0602680E;  // 060267F8 bra 0x0602680E ; mov #1,r0
L_060267FC:
    c.r[3] = 0x114u;  // 060267FC mov.w 0x06026822,r3
    c.r[8] -= 1;  // 060267FE add #-1,r8
    c.t = (int32_t)c.r[8] > 0;  // 06026800 cmp/pl r8
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_060267B6; } }  // 06026802 bt/s 0x060267B6 ; add r3,r13
    c.r[0] = 0x5Cu;  // 06026806 mov #92,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 06026808 mov.b @r15,r3
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0602680A mov.b r3,@(r0,r14)
    c.r[0] = 0x0u;  // 0602680C mov #0,r0
L_0602680E:
    c.r[15] += 4;  // 0602680E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06026810 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026812 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026814 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026816 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06026818 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602681A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602681C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602681E rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s83(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060548B8u: native_060548B8(c, m, call, tail, poll); return true;
        case 0x060266A0u: native_060266A0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
