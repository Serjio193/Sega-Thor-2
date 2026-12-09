/// @file standalone_0th2_p120_147_s95_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 95.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest entry 06071F46 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest result registers and return control flow are written back to c.
/// @details The routine initializes and copies guest record fields from r4/r5-based structures. Its single helper call keeps the exact target guard and runtime sh2_call fallback; all six source polling points, including loop backedges, remain at their original guest PCs.
/// Source: `p_0th2_027.cpp:2990`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_06071F46([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06071F46 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06071F48 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06071F4A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06071F4C mov.l r11,@-r15
    c.r[11] = 0x20u;  // 06071F4E mov #32,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06071F50 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06071F52 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06071F54 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06071F56 sts.l pr,@-r15
    c.r[15] -= 4;  // 06071F58 add #-4,r15
    c.r[7] = 0x80000000u;  // 06071F5A mov.l 0x06071F9C,r7
    c.r[6] = 0x060B21C4u;  // 06071F5C mov.l 0x06071FA0,r6
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06071F5E mov.w @r4,r13
    c.r[3] = 0xFFFF0000u;  // 06071F60 mov.l 0x06071FA4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06071F62 mov.w @(2,r4),r0
    c.r[13] <<= 16;  // 06071F64 shll16 r13
    c.r[2] = c.r[0];  // 06071F66 mov r0,r2
    c.r[13] &= c.r[3];  // 06071F68 and r3,r13
    c.r[3] = 0xFFFFu;  // 06071F6A mov.l 0x06071FA8,r3
    c.r[3] &= c.r[2];  // 06071F6C and r2,r3
    c.r[13] |= c.r[3];  // 06071F6E or r3,r13
    c.r[2] = 0x00FFFFFFu;  // 06071F70 mov.l 0x06071FAC,r2
    c.r[3] = 0x0606DD04u;  // 06071F72 mov.l 0x06071FB0,r3
    c.r[13] &= c.r[2];  // 06071F74 and r2,r13
    c.r[1] = c.r[13];  // 06071F76 mov r13,r1
    c.r[1] -= 4;  // 06071F78 add #-4,r1
    { const uint32_t x = c.r[3]; c.pr = 0x06071F7Eu; c.r[0] = 0x6u; poll(); if (x == 0x0606DD04u) call(c, 0x06071F7Eu, x); else call(c, c.pr, x); }  // 06071F7A jsr @r3 ; mov #6,r0
    c.r[14] = c.r[0];  // 06071F7E mov r0,r14
    c.t = (int32_t)c.r[14] > 0;  // 06071F80 cmp/pl r14
    if (c.t) { goto L_06071F88; }  // 06071F82 bt 0x06071F88
    goto L_060721BC;  // 06071F84 bra 0x060721BC ; nop
L_06071F88:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06071F88 mov.b @r4,r0
    c.r[0] = c.r[0] & 0xFFu; goto L_060721A8;  // 06071F8A bra 0x060721A8 ; extu.b r0,r0
L_06071FB4:
    c.r[10] = c.r[14];  // 06071FB4 mov r14,r10
    c.r[2] = 0x0u;  // 06071FB6 mov #0,r2
    c.t = c.r[10] > c.r[2];  // 06071FB8 cmp/hi r2,r10
    { const bool k = c.t; c.r[4] += 4; if (k) { goto L_06071FC2; } }  // 06071FBA bt/s 0x06071FC2 ; add #4,r4
    goto L_060721BC;  // 06071FBE bra 0x060721BC ; nop
L_06071FC2:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 06071FC2 mov.b @(5,r4),r0
    c.r[14] = c.r[0];  // 06071FC4 mov r0,r14
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 06071FC6 shll r14
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 06071FC8 mov.b @(4,r4),r0
    c.r[12] = c.r[0];  // 06071FCA mov r0,r12
    c.r[13] = c.r[0];  // 06071FCC mov r0,r13
    c.r[12] += c.r[14];  // 06071FCE add r14,r12
    c.r[13] += c.r[13];  // 06071FD0 add r13,r13
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 06071FD2 shar r12
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06071FD4 mov.b @r4,r9
    c.r[4] += 1;  // 06071FD6 add #1,r4
    c.r[9] = c.r[9] & 0xFFu;  // 06071FD8 extu.b r9,r9
    c.r[0] = c.r[13];  // 06071FDA mov r13,r0
    c.r[0] += c.r[9];  // 06071FDC add r9,r0
    c.r[0] <<= 2;  // 06071FDE shll2 r0
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 06071FE0 mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 06071FE2 shll16 r3
    c.r[0] = c.r[9];  // 06071FE4 mov r9,r0
    c.r[0] -= c.r[12];  // 06071FE6 sub r12,r0
    c.r[0] <<= 2;  // 06071FE8 shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 06071FEA mov.l @(r0,r6),r2
    c.r[2] <<= 8;  // 06071FEC shll8 r2
    c.r[3] |= c.r[2];  // 06071FEE or r2,r3
    c.r[0] = c.r[14];  // 06071FF0 mov r14,r0
    c.r[0] += c.r[9];  // 06071FF2 add r9,r0
    c.r[0] <<= 2;  // 06071FF4 shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 06071FF6 mov.l @(r0,r6),r2
    c.r[3] |= c.r[2];  // 06071FF8 or r2,r3
    c.r[3] |= c.r[7];  // 06071FFA or r7,r3
    m.st32(c.r[5], c.r[3]);  // 06071FFC mov.l r3,@r5
    c.r[5] += 4;  // 06071FFE add #4,r5
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072000 mov.b @r4,r9
    c.r[4] += 1;  // 06072002 add #1,r4
    c.r[9] = c.r[9] & 0xFFu;  // 06072004 extu.b r9,r9
    c.r[0] = c.r[13];  // 06072006 mov r13,r0
    c.r[0] += c.r[9];  // 06072008 add r9,r0
    c.r[0] <<= 2;  // 0607200A shll2 r0
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 0607200C mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 0607200E shll16 r3
    c.r[0] = c.r[9];  // 06072010 mov r9,r0
    c.r[0] -= c.r[12];  // 06072012 sub r12,r0
    c.r[0] <<= 2;  // 06072014 shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 06072016 mov.l @(r0,r6),r2
    c.r[2] <<= 8;  // 06072018 shll8 r2
    c.r[3] |= c.r[2];  // 0607201A or r2,r3
    c.r[0] = c.r[14];  // 0607201C mov r14,r0
    c.r[0] += c.r[9];  // 0607201E add r9,r0
    c.r[0] <<= 2;  // 06072020 shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 06072022 mov.l @(r0,r6),r2
    c.r[3] |= c.r[2];  // 06072024 or r2,r3
    c.r[3] |= c.r[7];  // 06072026 or r7,r3
    m.st32(c.r[5], c.r[3]);  // 06072028 mov.l r3,@r5
    c.r[5] += 4;  // 0607202A add #4,r5
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0607202C mov.b @r4,r9
    c.r[4] += 1;  // 0607202E add #1,r4
    c.r[9] = c.r[9] & 0xFFu;  // 06072030 extu.b r9,r9
    c.r[0] = c.r[13];  // 06072032 mov r13,r0
    c.r[0] += c.r[9];  // 06072034 add r9,r0
    c.r[0] <<= 2;  // 06072036 shll2 r0
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 06072038 mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 0607203A shll16 r3
    c.r[0] = c.r[9];  // 0607203C mov r9,r0
    c.r[0] -= c.r[12];  // 0607203E sub r12,r0
    c.r[0] <<= 2;  // 06072040 shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 06072042 mov.l @(r0,r6),r2
    c.r[2] <<= 8;  // 06072044 shll8 r2
    c.r[3] |= c.r[2];  // 06072046 or r2,r3
    c.r[0] = c.r[14];  // 06072048 mov r14,r0
    c.r[0] += c.r[9];  // 0607204A add r9,r0
    c.r[0] <<= 2;  // 0607204C shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 0607204E mov.l @(r0,r6),r2
    c.r[3] |= c.r[2];  // 06072050 or r2,r3
    c.r[3] |= c.r[7];  // 06072052 or r7,r3
    m.st32(c.r[5], c.r[3]);  // 06072054 mov.l r3,@r5
    c.r[5] += 4;  // 06072056 add #4,r5
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072058 mov.b @r4,r9
    c.r[9] = c.r[9] & 0xFFu;  // 0607205A extu.b r9,r9
    c.r[0] = c.r[13];  // 0607205C mov r13,r0
    c.r[0] += c.r[9];  // 0607205E add r9,r0
    c.r[0] <<= 2;  // 06072060 shll2 r0
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 06072062 mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 06072064 shll16 r3
    c.r[0] = c.r[9];  // 06072066 mov r9,r0
    c.r[0] -= c.r[12];  // 06072068 sub r12,r0
    c.r[0] <<= 2;  // 0607206A shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 0607206C mov.l @(r0,r6),r2
    c.r[2] <<= 8;  // 0607206E shll8 r2
    c.r[3] |= c.r[2];  // 06072070 or r2,r3
    c.r[0] = c.r[14];  // 06072072 mov r14,r0
    c.r[0] += c.r[9];  // 06072074 add r9,r0
    c.r[0] <<= 2;  // 06072076 shll2 r0
    c.r[2] = m.ld32(c.r[0] + c.r[6]);  // 06072078 mov.l @(r0,r6),r2
    c.r[3] |= c.r[2];  // 0607207A or r2,r3
    c.r[3] |= c.r[7];  // 0607207C or r7,r3
    m.st32(c.r[5], c.r[3]);  // 0607207E mov.l r3,@r5
    c.r[10] -= 1;  // 06072080 add #-1,r10
    c.r[5] += 4;  // 06072082 add #4,r5
    c.r[3] = 0x0u;  // 06072084 mov #0,r3
    c.t = c.r[10] > c.r[3];  // 06072086 cmp/hi r3,r10
    { const bool k = c.t; c.r[4] += 3; if (k) { poll(); goto L_06071FC2; } }  // 06072088 bt/s 0x06071FC2 ; add #3,r4
    goto L_060721BC;  // 0607208C bra 0x060721BC ; nop
L_06072090:
    c.r[8] = c.r[13];  // 06072090 mov r13,r8
    c.r[8] += c.r[4];  // 06072092 add r4,r8
    c.r[4] += 4;  // 06072094 add #4,r4
    c.r[10] = 0x0u;  // 06072096 mov #0,r10
L_06072098:
    c.t = (c.r[10] & c.r[10]) == 0;  // 06072098 tst r10,r10
    if (!c.t) { goto L_060720C4; }  // 0607209A bf 0x060720C4
    c.r[14] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 0607209C mov.b @r4,r14
    c.r[4] += 1;  // 0607209E add #1,r4
    c.r[14] = c.r[14] & 0xFFu;  // 060720A0 extu.b r14,r14
    c.r[14] <<= 8;  // 060720A2 shll8 r14
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060720A4 mov.b @r4,r2
    c.r[4] += 1;  // 060720A6 add #1,r4
    c.r[2] = c.r[2] & 0xFFu;  // 060720A8 extu.b r2,r2
    c.r[14] |= c.r[2];  // 060720AA or r2,r14
    c.r[14] <<= 8;  // 060720AC shll8 r14
    c.r[3] = c.r[4];  // 060720AE mov r4,r3
    c.r[4] += 1;  // 060720B0 add #1,r4
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060720B2 mov.b @r3,r2
    c.r[2] = c.r[2] & 0xFFu;  // 060720B4 extu.b r2,r2
    c.r[14] |= c.r[2];  // 060720B6 or r2,r14
    c.r[14] <<= 8;  // 060720B8 shll8 r14
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060720BA mov.b @r4,r9
    c.r[4] += 1;  // 060720BC add #1,r4
    c.r[9] = c.r[9] & 0xFFu;  // 060720BE extu.b r9,r9
    c.r[9] |= c.r[14];  // 060720C0 or r14,r9
    c.r[10] = c.r[11];  // 060720C2 mov r11,r10
L_060720C4:
    c.r[3] = c.r[4];  // 060720C4 mov r4,r3
    c.r[3] += 6;  // 060720C6 add #6,r3
    c.t = c.r[3] > c.r[8];  // 060720C8 cmp/hi r8,r3
    if (!c.t) { goto L_060720D0; }  // 060720CA bf 0x060720D0
    goto L_060721BC;  // 060720CC bra 0x060721BC ; nop
L_060720D0:
    c.t = (int32_t)c.r[9] >= 0;  // 060720D0 cmp/pz r9
    if (c.t) { goto L_060721A0; }  // 060720D2 bt 0x060721A0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 060720D4 mov.b @(5,r4),r0
    c.r[14] = c.r[0];  // 060720D6 mov r0,r14
    c.t = c.r[14] >> 31; c.r[14] <<= 1;  // 060720D8 shll r14
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 060720DA mov.b @(4,r4),r0
    c.r[12] = c.r[0];  // 060720DC mov r0,r12
    c.r[13] = c.r[0];  // 060720DE mov r0,r13
    c.r[12] += c.r[14];  // 060720E0 add r14,r12
    c.r[13] += c.r[13];  // 060720E2 add r13,r13
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 060720E4 shar r12
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 060720E6 mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 060720E8 extu.b r2,r2
    m.st32(c.r[15], c.r[2]);  // 060720EA mov.l r2,@r15
    c.r[0] = c.r[13];  // 060720EC mov r13,r0
    c.r[0] += c.r[2];  // 060720EE add r2,r0
    c.r[0] <<= 2;  // 060720F0 shll2 r0
    c.r[4] += 1;  // 060720F2 add #1,r4
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 060720F4 mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 060720F6 shll16 r3
    c.r[0] = c.r[2];  // 060720F8 mov r2,r0
    c.r[0] -= c.r[12];  // 060720FA sub r12,r0
    c.r[0] <<= 2;  // 060720FC shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 060720FE mov.l @(r0,r6),r1
    c.r[1] <<= 8;  // 06072100 shll8 r1
    c.r[3] |= c.r[1];  // 06072102 or r1,r3
    c.r[0] = c.r[14];  // 06072104 mov r14,r0
    c.r[0] += c.r[2];  // 06072106 add r2,r0
    c.r[0] <<= 2;  // 06072108 shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 0607210A mov.l @(r0,r6),r1
    c.r[3] |= c.r[1];  // 0607210C or r1,r3
    c.r[3] |= c.r[7];  // 0607210E or r7,r3
    m.st32(c.r[5], c.r[3]);  // 06072110 mov.l r3,@r5
    c.r[5] += 4;  // 06072112 add #4,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072114 mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06072116 extu.b r2,r2
    m.st32(c.r[15], c.r[2]);  // 06072118 mov.l r2,@r15
    c.r[0] = c.r[13];  // 0607211A mov r13,r0
    c.r[0] += c.r[2];  // 0607211C add r2,r0
    c.r[0] <<= 2;  // 0607211E shll2 r0
    c.r[4] += 1;  // 06072120 add #1,r4
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 06072122 mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 06072124 shll16 r3
    c.r[0] = c.r[2];  // 06072126 mov r2,r0
    c.r[0] -= c.r[12];  // 06072128 sub r12,r0
    c.r[0] <<= 2;  // 0607212A shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 0607212C mov.l @(r0,r6),r1
    c.r[1] <<= 8;  // 0607212E shll8 r1
    c.r[3] |= c.r[1];  // 06072130 or r1,r3
    c.r[0] = c.r[14];  // 06072132 mov r14,r0
    c.r[0] += c.r[2];  // 06072134 add r2,r0
    c.r[0] <<= 2;  // 06072136 shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 06072138 mov.l @(r0,r6),r1
    c.r[3] |= c.r[1];  // 0607213A or r1,r3
    c.r[3] |= c.r[7];  // 0607213C or r7,r3
    m.st32(c.r[5], c.r[3]);  // 0607213E mov.l r3,@r5
    c.r[5] += 4;  // 06072140 add #4,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072142 mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06072144 extu.b r2,r2
    m.st32(c.r[15], c.r[2]);  // 06072146 mov.l r2,@r15
    c.r[0] = c.r[13];  // 06072148 mov r13,r0
    c.r[0] += c.r[2];  // 0607214A add r2,r0
    c.r[0] <<= 2;  // 0607214C shll2 r0
    c.r[4] += 1;  // 0607214E add #1,r4
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 06072150 mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 06072152 shll16 r3
    c.r[0] = c.r[2];  // 06072154 mov r2,r0
    c.r[0] -= c.r[12];  // 06072156 sub r12,r0
    c.r[0] <<= 2;  // 06072158 shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 0607215A mov.l @(r0,r6),r1
    c.r[1] <<= 8;  // 0607215C shll8 r1
    c.r[3] |= c.r[1];  // 0607215E or r1,r3
    c.r[0] = c.r[14];  // 06072160 mov r14,r0
    c.r[0] += c.r[2];  // 06072162 add r2,r0
    c.r[0] <<= 2;  // 06072164 shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 06072166 mov.l @(r0,r6),r1
    c.r[3] |= c.r[1];  // 06072168 or r1,r3
    c.r[3] |= c.r[7];  // 0607216A or r7,r3
    m.st32(c.r[5], c.r[3]);  // 0607216C mov.l r3,@r5
    c.r[5] += 4;  // 0607216E add #4,r5
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[4]);  // 06072170 mov.b @r4,r2
    c.r[2] = c.r[2] & 0xFFu;  // 06072172 extu.b r2,r2
    m.st32(c.r[15], c.r[2]);  // 06072174 mov.l r2,@r15
    c.r[0] = c.r[13];  // 06072176 mov r13,r0
    c.r[0] += c.r[2];  // 06072178 add r2,r0
    c.r[0] <<= 2;  // 0607217A shll2 r0
    c.r[3] = m.ld32(c.r[0] + c.r[6]);  // 0607217C mov.l @(r0,r6),r3
    c.r[3] <<= 16;  // 0607217E shll16 r3
    c.r[0] = c.r[2];  // 06072180 mov r2,r0
    c.r[0] -= c.r[12];  // 06072182 sub r12,r0
    c.r[0] <<= 2;  // 06072184 shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 06072186 mov.l @(r0,r6),r1
    c.r[1] <<= 8;  // 06072188 shll8 r1
    c.r[3] |= c.r[1];  // 0607218A or r1,r3
    c.r[0] = c.r[14];  // 0607218C mov r14,r0
    c.r[0] += c.r[2];  // 0607218E add r2,r0
    c.r[0] <<= 2;  // 06072190 shll2 r0
    c.r[1] = m.ld32(c.r[0] + c.r[6]);  // 06072192 mov.l @(r0,r6),r1
    c.r[3] |= c.r[1];  // 06072194 or r1,r3
    c.r[3] |= c.r[7];  // 06072196 or r7,r3
    m.st32(c.r[5], c.r[3]);  // 06072198 mov.l r3,@r5
    c.r[5] += 4;  // 0607219A add #4,r5
    c.r[4] += 3; goto L_060721A2;  // 0607219C bra 0x060721A2 ; add #3,r4
L_060721A0:
    c.r[5] += 16;  // 060721A0 add #16,r5
L_060721A2:
    c.t = c.r[9] >> 31; c.r[9] <<= 1;  // 060721A2 shll r9
    c.r[10] -= 1; poll(); goto L_06072098;  // 060721A4 bra 0x06072098 ; add #-1,r10
L_060721A8:
    c.t = c.r[0] == 0x20u;  // 060721A8 cmp/eq #32,r0
    if (!c.t) { goto L_060721B0; }  // 060721AA bf 0x060721B0
    poll(); goto L_06071FB4;  // 060721AC bra 0x06071FB4 ; nop
L_060721B0:
    c.t = c.r[0] == 0x22u;  // 060721B0 cmp/eq #34,r0
    if (!c.t) { goto L_060721B8; }  // 060721B2 bf 0x060721B8
    poll(); goto L_06071FB4;  // 060721B4 bra 0x06071FB4 ; nop
L_060721B8:
    poll(); goto L_06072090;  // 060721B8 bra 0x06072090 ; nop
L_060721BC:
    c.r[15] += 4;  // 060721BC add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060721BE lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060721C0 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060721C2 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060721C4 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060721C6 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060721C8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060721CA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060721CC rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s95(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06071F46u: native_06071F46(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
