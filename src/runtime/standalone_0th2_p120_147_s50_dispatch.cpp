/// @file standalone_0th2_p120_147_s50_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 50.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p130_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Select and update a guest actor record from the current input and entity tables.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4/r5 provide the selection inputs; the function preserves saved guest stack aliases, status and pointer fields, signed comparisons, and the final taken-branch slot that updates r7.
/// Canonical source: `p_0th2_005.cpp:6660`, entry `0x0601BA12`; call sites translated: 0.
inline void native_0601BA12([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[3] = 0x40u;  // 0601BA12 mov #64,r3
    c.r[2] = 0x060964A0u;  // 0601BA14 mov.l 0x0601BA30,r2
    m.st32(c.r[2], c.r[3]);  // 0601BA16 mov.l r3,@r2
    c.r[1] = 0x06088D14u;  // 0601BA18 mov.l 0x0601BA34,r1
    c.r[0] = 0x0609649Cu;  // 0601BA1A mov.l 0x0601BA38,r0
    m.st32(c.r[0], c.r[1]); goto L_0601BA3C;  // 0601BA1C bra 0x0601BA3C ; mov.l r1,@r0
L_0601BA3C:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601BA3C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601BA3E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601BA40 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601BA42 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601BA44 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601BA46 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601BA48 mov.l r8,@-r15
    c.r[15] -= 16;  // 0601BA4A add #-16,r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601BA4C mov.w @(16,r4),r0
    c.r[11] = c.r[0];  // 0601BA4E mov r0,r11
    c.r[0] = 0x20u;  // 0601BA50 mov #32,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0601BA52 mov.b @(r0,r4),r0
    c.r[0] += c.r[11];  // 0601BA54 add r11,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0601BA56 mov.w r0,@(8,r15)
    c.r[0] = 0x1Fu;  // 0601BA58 mov #31,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0601BA5A mov.b @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0601BA5C mov.w @(20,r4),r0
    c.r[11] += c.r[3];  // 0601BA5E add r3,r11
    c.r[13] = c.r[0];  // 0601BA60 mov r0,r13
    c.r[0] = 0x22u;  // 0601BA62 mov #34,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0601BA64 mov.b @(r0,r4),r3
    c.r[0] = 0x21u;  // 0601BA66 mov #33,r0
    c.r[3] += c.r[13];  // 0601BA68 add r13,r3
    m.st16(c.r[15], c.r[3]);  // 0601BA6A mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0601BA6C mov.b @(r0,r4),r2
    c.r[13] += c.r[2];  // 0601BA6E add r2,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0601BA70 mov.w @(24,r4),r0
    c.r[12] = c.r[0];  // 0601BA72 mov r0,r12
    c.r[0] = 0x24u;  // 0601BA74 mov #36,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0601BA76 mov.w @(r0,r4),r0
    c.r[0] += c.r[12];  // 0601BA78 add r12,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0601BA7A mov.w r0,@(4,r15)
    c.r[8] = 0x060964A0u;  // 0601BA7C mov.l 0x0601BB48,r8
    c.r[0] = 0x23u;  // 0601BA7E mov #35,r0
    c.r[10] = 0x0609649Cu;  // 0601BA80 mov.l 0x0601BB4C,r10
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0601BA82 mov.b @(r0,r4),r3
    c.r[14] = m.ld32(c.r[8]);  // 0601BA84 mov.l @r8,r14
    c.r[12] += c.r[3];  // 0601BA86 add r3,r12
    c.r[9] = 0x114u;  // 0601BA88 mov.w 0x0601BB44,r9
    c.t = (int32_t)c.r[14] > 0;  // 0601BA8A cmp/pl r14
    { const bool k = !c.t; c.r[7] = m.ld32(c.r[10]); if (k) { goto L_0601BB30; } }  // 0601BA8C bf/s 0x0601BB30 ; mov.l @r10,r7
L_0601BA90:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0601BA90 mov.w @r7,r2
    c.t = (int32_t)c.r[2] > 0;  // 0601BA92 cmp/pl r2
    if (!c.t) { goto L_0601BB26; }  // 0601BA94 bf 0x0601BB26
    c.t = c.r[7] == c.r[4];  // 0601BA96 cmp/eq r4,r7
    if (c.t) { goto L_0601BB26; }  // 0601BA98 bt 0x0601BB26
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601BA9A exts.w r5,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 2);  // 0601BA9C mov.w @(2,r7),r0
    c.t = (c.r[0] & c.r[3]) == 0;  // 0601BA9E tst r3,r0
    if (c.t) { goto L_0601BB26; }  // 0601BAA0 bt 0x0601BB26
    c.r[0] = 0x62u;  // 0601BAA2 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[7]);  // 0601BAA4 mov.b @(r0,r7),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0601BAA6 tst r3,r3
    if (!c.t) { goto L_0601BB26; }  // 0601BAA8 bf 0x0601BB26
    c.t = (c.r[6] & c.r[6]) == 0;  // 0601BAAA tst r6,r6
    if (!c.t) { goto L_0601BAB4; }  // 0601BAAC bf 0x0601BAB4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[7] + 7);  // 0601BAAE mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0601BAB0 tst #1,r0
    if (!c.t) { goto L_0601BB26; }  // 0601BAB2 bf 0x0601BB26
L_0601BAB4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 16);  // 0601BAB4 mov.w @(16,r7),r0
    c.r[3] = 0x20u;  // 0601BAB6 mov #32,r3
    m.st32(c.r[15] + 12, c.r[0]);  // 0601BAB8 mov.l r0,@(12,r15)
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601BABA exts.w r11,r2
    c.r[3] += c.r[7];  // 0601BABC add r7,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601BABE mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601BAC0 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0601BAC2 cmp/gt r0,r2
    if (c.t) { goto L_0601BB26; }  // 0601BAC4 bt 0x0601BB26
    c.r[3] = 0x1Fu;  // 0601BAC6 mov #31,r3
    c.r[2] = m.ld32(c.r[15] + 12);  // 0601BAC8 mov.l @(12,r15),r2
    c.r[3] += c.r[7];  // 0601BACA add r7,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0601BACC mov.w @(8,r15),r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601BACE mov.b @r3,r3
    c.r[3] += c.r[2];  // 0601BAD0 add r2,r3
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0601BAD2 cmp/ge r3,r0
    if (!c.t) { goto L_0601BB26; }  // 0601BAD4 bf 0x0601BB26
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601BAD6 exts.w r13,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 20);  // 0601BAD8 mov.w @(20,r7),r0
    c.r[3] = 0x22u;  // 0601BADA mov #34,r3
    c.r[3] += c.r[7];  // 0601BADC add r7,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601BADE mov.b @r3,r3
    c.r[0] += c.r[3];  // 0601BAE0 add r3,r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0601BAE2 cmp/gt r0,r1
    if (c.t) { goto L_0601BB26; }  // 0601BAE4 bt 0x0601BB26
    c.r[2] = 0x21u;  // 0601BAE6 mov #33,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601BAE8 mov.w @r15,r3
    c.r[2] += c.r[7];  // 0601BAEA add r7,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 20);  // 0601BAEC mov.w @(20,r7),r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0601BAEE mov.b @r2,r2
    c.r[0] += c.r[2];  // 0601BAF0 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0601BAF2 cmp/ge r0,r3
    if (!c.t) { goto L_0601BB26; }  // 0601BAF4 bf 0x0601BB26
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0601BAF6 exts.w r12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 24);  // 0601BAF8 mov.w @(24,r7),r0
    c.r[3] = 0x24u;  // 0601BAFA mov #36,r3
    c.r[3] += c.r[7];  // 0601BAFC add r7,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601BAFE mov.w @r3,r3
    c.r[0] += c.r[3];  // 0601BB00 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0601BB02 cmp/gt r0,r2
    if (c.t) { goto L_0601BB26; }  // 0601BB04 bt 0x0601BB26
    c.r[3] = 0x23u;  // 0601BB06 mov #35,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601BB08 mov.w @(4,r15),r0
    c.r[3] += c.r[7];  // 0601BB0A add r7,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0601BB0C mov.b @r3,r3
    c.r[2] = c.r[0];  // 0601BB0E mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 24);  // 0601BB10 mov.w @(24,r7),r0
    c.r[0] += c.r[3];  // 0601BB12 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0601BB14 cmp/ge r0,r2
    if (!c.t) { goto L_0601BB26; }  // 0601BB16 bf 0x0601BB26
    c.r[14] -= 1;  // 0601BB18 add #-1,r14
    c.r[2] = c.r[7];  // 0601BB1A mov r7,r2
    m.st32(c.r[8], c.r[14]);  // 0601BB1C mov.l r14,@r8
    c.r[2] += c.r[9];  // 0601BB1E add r9,r2
    m.st32(c.r[10], c.r[2]);  // 0601BB20 mov.l r2,@r10
    c.r[0] = c.r[7]; goto L_0601BB32;  // 0601BB22 bra 0x0601BB32 ; mov r7,r0
L_0601BB26:
    c.r[14] -= 1;  // 0601BB26 add #-1,r14
    c.r[3] = 0x114u;  // 0601BB28 mov.w 0x0601BB44,r3
    c.t = (int32_t)c.r[14] > 0;  // 0601BB2A cmp/pl r14
    { const bool k = c.t; c.r[7] += c.r[3]; if (k) { poll(); goto L_0601BA90; } }  // 0601BB2C bt/s 0x0601BA90 ; add r3,r7
L_0601BB30:
    c.r[0] = 0x0u;  // 0601BB30 mov #0,r0
L_0601BB32:
    c.r[15] += 16;  // 0601BB32 add #16,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BB34 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BB36 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BB38 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BB3A mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BB3C mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BB3E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601BB40 rts ; mov.l @r15+,r14
}

/// @brief Scan guest actor records and return the first matching record address.
/// @param c Master SH-2 register, SR/T, PC/PR, budget, and guest-memory context.
/// @return Returns or branches exactly as the original guest code specifies.
/// @details r4/r5 contain the actor and search mask; the loop reads the actor table and object fields through guest addresses, preserves both conditional branch polls, and returns zero when no record matches.
/// Canonical source: `p_0th2_023.cpp:1917`, entry `0x060627BE`; call sites translated: 0.
inline void native_060627BE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[5] = 0x0u;  // 060627BE mov #0,r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060627C0 mov.l r14,@-r15
    c.r[7] = 0x9u;  // 060627C2 mov #9,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060627C4 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060627C6 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060627C8 mov.l r11,@-r15
    c.r[11] = 0x1u;  // 060627CA mov #1,r11
    c.r[12] = 0x168u;  // 060627CC mov.w 0x06062842,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060627CE mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060627D0 mov.l r9,@-r15
    c.r[9] = 0x4u;  // 060627D2 mov #4,r9
    c.r[14] = 0xB4u;  // 060627D4 mov.w 0x06062844,r14
    c.r[10] = 0xD4u;  // 060627D6 mov.w 0x06062840,r10
    c.r[10] += c.r[4];  // 060627D8 add r4,r10
    c.r[6] = c.r[10];  // 060627DA mov r10,r6
    c.r[6] += 4;  // 060627DC add #4,r6
    c.r[13] = 0x5u; goto L_0606288E;  // 060627DE bra 0x0606288E ; mov #5,r13
L_060627E2:
    c.r[1] = c.r[7];  // 060627E2 mov r7,r1
    m.st16(c.r[6], c.r[13]);  // 060627E4 mov.w r13,@r6
    c.t = (c.r[1] & c.r[11]) == 0;  // 060627E6 tst r11,r1
    c.r[6] += 2;  // 060627E8 add #2,r6
    c.r[3] = c.r[6];  // 060627EA mov r6,r3
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_060627F4; } }  // 060627EC bt/s 0x060627F4 ; add #2,r6
    c.r[2] = 0xFFFFFFF1u; goto L_060627F6;  // 060627F0 bra 0x060627F6 ; mov #-15,r2
L_060627F4:
    c.r[2] = 0x23u;  // 060627F4 mov #35,r2
L_060627F6:
    m.st16(c.r[3], c.r[2]);  // 060627F6 mov.w r2,@r3
    m.st16(c.r[6], c.r[5]);  // 060627F8 mov.w r5,@r6
    c.r[5] += 40;  // 060627FA add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 060627FC cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_06062804; } }  // 060627FE bf/s 0x06062804 ; add #2,r6
    c.r[5] -= c.r[12];  // 06062802 sub r12,r5
L_06062804:
    m.st16(c.r[6], c.r[13]);  // 06062804 mov.w r13,@r6
    c.r[7] -= 1;  // 06062806 add #-1,r7
    c.r[6] += 2;  // 06062808 add #2,r6
    c.r[2] = c.r[6];  // 0606280A mov r6,r2
    c.r[1] = c.r[7];  // 0606280C mov r7,r1
    c.t = (c.r[1] & c.r[11]) == 0;  // 0606280E tst r11,r1
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_06062818; } }  // 06062810 bt/s 0x06062818 ; add #2,r6
    c.r[3] = 0xFFFFFFF1u; goto L_0606281A;  // 06062814 bra 0x0606281A ; mov #-15,r3
L_06062818:
    c.r[3] = 0x23u;  // 06062818 mov #35,r3
L_0606281A:
    m.st16(c.r[2], c.r[3]);  // 0606281A mov.w r3,@r2
    m.st16(c.r[6], c.r[5]);  // 0606281C mov.w r5,@r6
    c.r[5] += 40;  // 0606281E add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 06062820 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_06062828; } }  // 06062822 bf/s 0x06062828 ; add #2,r6
    c.r[5] -= c.r[12];  // 06062826 sub r12,r5
L_06062828:
    m.st16(c.r[6], c.r[13]);  // 06062828 mov.w r13,@r6
    c.r[7] -= 1;  // 0606282A add #-1,r7
    c.r[6] += 2;  // 0606282C add #2,r6
    c.r[3] = c.r[6];  // 0606282E mov r6,r3
    c.r[1] = c.r[7];  // 06062830 mov r7,r1
    c.t = (c.r[1] & c.r[11]) == 0;  // 06062832 tst r11,r1
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_06062858; } }  // 06062834 bt/s 0x06062858 ; add #2,r6
    c.r[2] = 0xFFFFFFF1u; goto L_0606285A;  // 06062838 bra 0x0606285A ; mov #-15,r2
L_06062858:
    c.r[2] = 0x23u;  // 06062858 mov #35,r2
L_0606285A:
    m.st16(c.r[3], c.r[2]);  // 0606285A mov.w r2,@r3
    m.st16(c.r[6], c.r[5]);  // 0606285C mov.w r5,@r6
    c.r[5] += 40;  // 0606285E add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 06062860 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_06062868; } }  // 06062862 bf/s 0x06062868 ; add #2,r6
    c.r[5] -= c.r[12];  // 06062866 sub r12,r5
L_06062868:
    m.st16(c.r[6], c.r[13]);  // 06062868 mov.w r13,@r6
    c.r[7] -= 1;  // 0606286A add #-1,r7
    c.r[6] += 2;  // 0606286C add #2,r6
    c.r[2] = c.r[6];  // 0606286E mov r6,r2
    c.r[1] = c.r[7];  // 06062870 mov r7,r1
    c.t = (c.r[1] & c.r[11]) == 0;  // 06062872 tst r11,r1
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_0606287C; } }  // 06062874 bt/s 0x0606287C ; add #2,r6
    c.r[3] = 0xFFFFFFF1u; goto L_0606287E;  // 06062878 bra 0x0606287E ; mov #-15,r3
L_0606287C:
    c.r[3] = 0x23u;  // 0606287C mov #35,r3
L_0606287E:
    m.st16(c.r[2], c.r[3]);  // 0606287E mov.w r3,@r2
    m.st16(c.r[6], c.r[5]);  // 06062880 mov.w r5,@r6
    c.r[5] += 40;  // 06062882 add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 06062884 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_0606288C; } }  // 06062886 bf/s 0x0606288C ; add #2,r6
    c.r[5] -= c.r[12];  // 0606288A sub r12,r5
L_0606288C:
    c.r[7] -= 1;  // 0606288C add #-1,r7
L_0606288E:
    c.t = (int32_t)c.r[7] > (int32_t)c.r[9];  // 0606288E cmp/gt r9,r7
    if (c.t) { poll(); goto L_060627E2; }  // 06062890 bt 0x060627E2
    c.t = (int32_t)c.r[7] > 0;  // 06062892 cmp/pl r7
    if (!c.t) { goto L_060628BE; }  // 06062894 bf 0x060628BE
L_06062896:
    c.r[1] = c.r[7];  // 06062896 mov r7,r1
    m.st16(c.r[6], c.r[13]);  // 06062898 mov.w r13,@r6
    c.t = (c.r[1] & c.r[11]) == 0;  // 0606289A tst r11,r1
    c.r[6] += 2;  // 0606289C add #2,r6
    c.r[3] = c.r[6];  // 0606289E mov r6,r3
    { const bool k = c.t; c.r[6] += 2; if (k) { goto L_060628A8; } }  // 060628A0 bt/s 0x060628A8 ; add #2,r6
    c.r[2] = 0xFFFFFFF1u; goto L_060628AA;  // 060628A4 bra 0x060628AA ; mov #-15,r2
L_060628A8:
    c.r[2] = 0x23u;  // 060628A8 mov #35,r2
L_060628AA:
    m.st16(c.r[3], c.r[2]);  // 060628AA mov.w r2,@r3
    m.st16(c.r[6], c.r[5]);  // 060628AC mov.w r5,@r6
    c.r[5] += 40;  // 060628AE add #40,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[14];  // 060628B0 cmp/gt r14,r5
    { const bool k = !c.t; c.r[6] += 2; if (k) { goto L_060628B8; } }  // 060628B2 bf/s 0x060628B8 ; add #2,r6
    c.r[5] -= c.r[12];  // 060628B6 sub r12,r5
L_060628B8:
    c.r[7] -= 1;  // 060628B8 add #-1,r7
    c.t = (int32_t)c.r[7] > 0;  // 060628BA cmp/pl r7
    if (c.t) { poll(); goto L_06062896; }  // 060628BC bt 0x06062896
L_060628BE:
    c.r[2] = 0xFFFFFFFFu;  // 060628BE mov #-1,r2
    c.r[3] = 0x060629ACu;  // 060628C0 mov.l 0x0606295C,r3
    m.st16(c.r[6], c.r[2]);  // 060628C2 mov.w r2,@r6
    c.r[0] = 0xB0u;  // 060628C4 mov.w 0x06062954,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 060628C6 mov.l r3,@(r0,r4)
    c.r[2] = 0x060629E6u;  // 060628C8 mov.l 0x06062960,r2
    c.r[0] += 4;  // 060628CA add #4,r0
    m.st32(c.r[0] + c.r[4], c.r[2]);  // 060628CC mov.l r2,@(r0,r4)
    c.r[3] = 0x7u;  // 060628CE mov #7,r3
    m.st16(c.r[10], c.r[3]);  // 060628D0 mov.w r3,@r10
    c.r[0] = 0x0u;  // 060628D2 mov #0,r0
    m.st16(c.r[10] + 2, c.r[0]);  // 060628D4 mov.w r0,@(2,r10)
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060628D6 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060628D8 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060628DA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060628DC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060628DE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060628E0 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s50(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601BA12u: native_0601BA12(c, m, call, tail, poll); return true;
        case 0x060627BEu: native_060627BE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
