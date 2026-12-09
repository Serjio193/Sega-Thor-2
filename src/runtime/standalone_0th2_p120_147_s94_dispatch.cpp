/// @file standalone_0th2_p120_147_s94_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 94.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest entry 0601ACF8 with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest result registers and return control flow are written back to c.
/// @details The routine processes the record addressed by r4 using the selector byte from r5. It calls helper 0x0600DCBC only when the loaded target matches that exact address; other targets use sh2_call. Its two record traversal backedges poll at 0x0601ADFE and 0x0601AEA4; the shared return restores the saved guest frame.
/// Source: `p_0th2_005.cpp:4854`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0601ACF8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601ACF8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0601ACFA mov r4,r14
    c.r[3] = 0x0600DCBCu;  // 0601ACFC mov.l 0x0601ADC8,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601ACFE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601AD00 mov.l r12,@-r15
    c.r[12] = 0x0u;  // 0601AD02 mov #0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601AD04 sts.l pr,@-r15
    c.r[13] = c.r[12];  // 0601AD06 mov r12,r13
    c.r[15] -= 8;  // 0601AD08 add #-8,r15
    m.st8(c.r[15], c.r[5]);  // 0601AD0A mov.b r5,@r15
    { const uint32_t x = c.r[3]; c.pr = 0x0601AD10u; c.r[4] = c.r[14]; poll(); if (x == 0x0600DCBCu) call(c, 0x0601AD10u, x); else call(c, c.pr, x); }  // 0601AD0C jsr @r3 ; mov r14,r4
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0601AD10 cmp/eq #-1,r0
    { const bool k = !c.t; c.r[4] = c.r[0]; if (k) { goto L_0601AD1A; } }  // 0601AD12 bf/s 0x0601AD1A ; mov r0,r4
    c.r[0] = 0x6u; goto L_0601AF12;  // 0601AD16 bra 0x0601AF12 ; mov #6,r0
L_0601AD1A:
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[15]);  // 0601AD1A mov.b @r15,r5
    c.r[0] = c.r[5];  // 0601AD1C mov r5,r0
    c.t = c.r[0] == 0x0u;  // 0601AD1E cmp/eq #0,r0
    if (c.t) { goto L_0601AE06; }  // 0601AD20 bt 0x0601AE06
    c.t = c.r[0] == 0x1u;  // 0601AD22 cmp/eq #1,r0
    if (c.t) { goto L_0601AD32; }  // 0601AD24 bt 0x0601AD32
    c.t = c.r[0] == 0x2u;  // 0601AD26 cmp/eq #2,r0
    if (c.t) { goto L_0601AE06; }  // 0601AD28 bt 0x0601AE06
    c.t = c.r[0] == 0x3u;  // 0601AD2A cmp/eq #3,r0
    if (c.t) { goto L_0601AD32; }  // 0601AD2C bt 0x0601AD32
    goto L_0601AEA6;  // 0601AD2E bra 0x0601AEA6 ; nop
L_0601AD32:
    c.r[7] = 0x28u;  // 0601AD32 mov #40,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601AD34 mov.w @(20,r14),r0
    c.r[7] += c.r[14];  // 0601AD36 add r14,r7
    c.r[6] = c.r[0];  // 0601AD38 mov r0,r6
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0601AD3A exts.w r6,r0
    m.st32(c.r[15], c.r[0]);  // 0601AD3C mov.l r0,@r15
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[7]);  // 0601AD3E mov.w @r7,r7
    c.r[0] += c.r[7];  // 0601AD40 add r7,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AD42 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AD44 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AD46 shar r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0601AD48 mov.w r0,@(4,r15)
    c.r[6] = m.ld32(c.r[15]);  // 0601AD4A mov.l @r15,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601AD4C mov.w @(4,r15),r0
    c.r[6] -= c.r[7];  // 0601AD4E sub r7,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0601AD50 shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0601AD52 shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0601AD54 shar r6
    c.r[0] -= c.r[6];  // 0601AD56 sub r6,r0
    c.r[7] = c.r[0];  // 0601AD58 mov r0,r7
    c.r[0] = c.r[5];  // 0601AD5A mov r5,r0
    c.t = c.r[0] == 0x1u;  // 0601AD5C cmp/eq #1,r0
    { const bool k = !c.t; c.r[7] += 1; if (k) { goto L_0601AD8A; } }  // 0601AD5E bf/s 0x0601AD8A ; add #1,r7
    c.r[5] = 0x26u;  // 0601AD62 mov #38,r5
    c.r[1] = 0x06096A54u;  // 0601AD64 mov.l 0x0601ADCC,r1
    c.r[5] += c.r[14];  // 0601AD66 add r14,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601AD68 mov.w @(16,r14),r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0601AD6A mov.w @r5,r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0601AD6C mov.w @r1,r2
    c.r[5] += c.r[0];  // 0601AD6E add r0,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601AD70 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601AD72 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601AD74 shar r5
    c.r[5] += 1;  // 0601AD76 add #1,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601AD78 exts.w r5,r3
    c.r[2] -= 1;  // 0601AD7A add #-1,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0601AD7C shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0601AD7E shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0601AD80 shar r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0601AD82 cmp/gt r2,r3
    if (!c.t) { goto L_0601ADD4; }  // 0601AD84 bf 0x0601ADD4
    c.r[0] = 0x5u; goto L_0601AF12;  // 0601AD86 bra 0x0601AF12 ; mov #5,r0
L_0601AD8A:
    c.r[3] = 0x26u;  // 0601AD8A mov #38,r3
    c.r[1] = 0x06096A52u;  // 0601AD8C mov.l 0x0601ADD0,r1
    c.r[3] += c.r[14];  // 0601AD8E add r14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601AD90 mov.w @(16,r14),r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601AD92 mov.w @r3,r3
    c.r[0] -= c.r[3];  // 0601AD94 sub r3,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AD96 shar r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0601AD98 mov.w @r1,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AD9A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AD9C shar r0
    c.r[5] = c.r[0];  // 0601AD9E mov r0,r5
    c.r[5] -= 1;  // 0601ADA0 add #-1,r5
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601ADA2 exts.w r5,r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601ADA4 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601ADA6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601ADA8 shar r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0601ADAA cmp/ge r3,r2
    if (c.t) { goto L_0601ADD4; }  // 0601ADAC bt 0x0601ADD4
    c.r[0] = 0x5u; goto L_0601AF12;  // 0601ADAE bra 0x0601AF12 ; mov #5,r0
L_0601ADD4:
    c.r[14] = 0x200u;  // 0601ADD4 mov.w 0x0601AEDA,r14
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0601ADD6 exts.w r7,r2
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0601ADD8 exts.w r6,r6
    c.r[6] <<= 2;  // 0601ADDA shll2 r6
    c.r[6] <<= 2;  // 0601ADDC shll2 r6
    c.r[6] <<= 2;  // 0601ADDE shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 0601ADE0 shll r6
    c.r[6] <<= 2;  // 0601ADE2 shll2 r6
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601ADE4 exts.w r5,r5
    c.r[5] <<= 2;  // 0601ADE6 shll2 r5
    c.r[6] += c.r[5];  // 0601ADE8 add r5,r6
    c.t = (int32_t)c.r[2] > 0;  // 0601ADEA cmp/pl r2
    c.r[5] = 0x0609BAA0u;  // 0601ADEC mov.l 0x0601AEDC,r5
    c.r[5] += c.r[6];  // 0601ADEE add r6,r5
    { const bool k = !c.t; c.r[6] = c.r[12]; if (k) { goto L_0601AEA6; } }  // 0601ADF0 bf/s 0x0601AEA6 ; mov r12,r6
L_0601ADF4:
    c.r[2] = m.ld32(c.r[5]);  // 0601ADF4 mov.l @r5,r2
    c.r[6] += 1;  // 0601ADF6 add #1,r6
    c.r[13] |= c.r[2];  // 0601ADF8 or r2,r13
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0601ADFA exts.w r7,r3
    c.t = (int32_t)c.r[6] >= (int32_t)c.r[3];  // 0601ADFC cmp/ge r3,r6
    { const bool k = !c.t; c.r[5] += c.r[14]; if (k) { poll(); goto L_0601ADF4; } }  // 0601ADFE bf/s 0x0601ADF4 ; add r14,r5
    goto L_0601AEA6;  // 0601AE02 bra 0x0601AEA6 ; nop
L_0601AE06:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0601AE06 mov.w @(16,r14),r0
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601AE08 exts.w r0,r6
    c.r[0] = 0x26u;  // 0601AE0A mov #38,r0
    m.st32(c.r[15], c.r[6]);  // 0601AE0C mov.l r6,@r15
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0601AE0E mov.w @(r0,r14),r7
    c.r[3] = m.ld32(c.r[15]);  // 0601AE10 mov.l @r15,r3
    c.r[6] += c.r[7];  // 0601AE12 add r7,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0601AE14 shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0601AE16 shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0601AE18 shar r6
    c.r[3] -= c.r[7];  // 0601AE1A sub r7,r3
    c.r[7] = c.r[3];  // 0601AE1C mov r3,r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0601AE1E shar r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0601AE20 shar r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0601AE22 shar r7
    c.r[6] -= c.r[7];  // 0601AE24 sub r7,r6
    c.t = (c.r[5] & c.r[5]) == 0;  // 0601AE26 tst r5,r5
    { const bool k = !c.t; c.r[6] += 1; if (k) { goto L_0601AE54; } }  // 0601AE28 bf/s 0x0601AE54 ; add #1,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601AE2C mov.w @(20,r14),r0
    c.r[3] = 0x28u;  // 0601AE2E mov #40,r3
    c.r[1] = 0x06096A56u;  // 0601AE30 mov.l 0x0601AEE0,r1
    c.r[3] += c.r[14];  // 0601AE32 add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601AE34 mov.w @r3,r3
    c.r[0] -= c.r[3];  // 0601AE36 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0601AE38 mov.w @r1,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AE3A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AE3C shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601AE3E shar r0
    c.r[5] = c.r[0];  // 0601AE40 mov r0,r5
    c.r[5] -= 1;  // 0601AE42 add #-1,r5
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601AE44 exts.w r5,r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601AE46 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601AE48 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0601AE4A shar r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0601AE4C cmp/ge r3,r2
    if (c.t) { goto L_0601AE7C; }  // 0601AE4E bt 0x0601AE7C
    c.r[0] = 0x5u; goto L_0601AF12;  // 0601AE50 bra 0x0601AF12 ; mov #5,r0
L_0601AE54:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0601AE54 mov.w @(20,r14),r0
    c.r[5] = 0x28u;  // 0601AE56 mov #40,r5
    c.r[1] = 0x06096A58u;  // 0601AE58 mov.l 0x0601AEE4,r1
    c.r[5] += c.r[14];  // 0601AE5A add r14,r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 0601AE5C mov.w @r1,r2
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0601AE5E mov.w @r5,r5
    c.r[5] += c.r[0];  // 0601AE60 add r0,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601AE62 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601AE64 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0601AE66 shar r5
    c.r[5] += 1;  // 0601AE68 add #1,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601AE6A exts.w r5,r3
    c.r[2] -= 1;  // 0601AE6C add #-1,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0601AE6E shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0601AE70 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0601AE72 shar r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0601AE74 cmp/gt r2,r3
    if (!c.t) { goto L_0601AE7C; }  // 0601AE76 bf 0x0601AE7C
    c.r[0] = 0x5u; goto L_0601AF12;  // 0601AE78 bra 0x0601AF12 ; mov #5,r0
L_0601AE7C:
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601AE7C exts.w r5,r5
    c.r[5] <<= 2;  // 0601AE7E shll2 r5
    c.r[5] <<= 2;  // 0601AE80 shll2 r5
    c.r[5] <<= 2;  // 0601AE82 shll2 r5
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 0601AE84 shll r5
    c.r[5] <<= 2;  // 0601AE86 shll2 r5
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0601AE88 exts.w r7,r7
    c.r[7] <<= 2;  // 0601AE8A shll2 r7
    c.r[5] += c.r[7];  // 0601AE8C add r7,r5
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0601AE8E exts.w r6,r2
    c.r[7] = 0x0609BAA0u;  // 0601AE90 mov.l 0x0601AEDC,r7
    c.t = (int32_t)c.r[2] > 0;  // 0601AE92 cmp/pl r2
    c.r[7] += c.r[5];  // 0601AE94 add r5,r7
    { const bool k = !c.t; c.r[5] = c.r[12]; if (k) { goto L_0601AEA6; } }  // 0601AE96 bf/s 0x0601AEA6 ; mov r12,r5
L_0601AE9A:
    c.r[5] += 1;  // 0601AE9A add #1,r5
    c.r[3] = m.ld32(c.r[7]); c.r[7] += 4;  // 0601AE9C mov.l @r7+,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0601AE9E exts.w r6,r2
    c.r[13] |= c.r[3];  // 0601AEA0 or r3,r13
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[2];  // 0601AEA2 cmp/ge r2,r5
    if (!c.t) { poll(); goto L_0601AE9A; }  // 0601AEA4 bf 0x0601AE9A
L_0601AEA6:
    c.t = (int32_t)c.r[13] >= 0;  // 0601AEA6 cmp/pz r13
    if (c.t) { goto L_0601AEAE; }  // 0601AEA8 bt 0x0601AEAE
    c.r[0] = 0xFFFFFFFDu; goto L_0601AF12;  // 0601AEAA bra 0x0601AF12 ; mov #-3,r0
L_0601AEAE:
    c.r[2] = 0x000FFFFFu;  // 0601AEAE mov.l 0x0601AEE8,r2
    c.r[3] = 0x00080000u;  // 0601AEB0 mov.l 0x0601AEEC,r3
    c.r[13] &= c.r[2];  // 0601AEB2 and r2,r13
    c.t = c.r[13] >= c.r[3];  // 0601AEB4 cmp/hs r3,r13
    if (!c.t) { goto L_0601AEBC; }  // 0601AEB6 bf 0x0601AEBC
    c.r[0] = 0x4u; goto L_0601AF12;  // 0601AEB8 bra 0x0601AF12 ; mov #4,r0
L_0601AEBC:
    c.r[5] = c.r[4];  // 0601AEBC mov r4,r5
    c.r[5] &= c.r[13];  // 0601AEBE and r13,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 0601AEC0 tst r5,r5
    if (c.t) { goto L_0601AEF4; }  // 0601AEC2 bt 0x0601AEF4
    c.r[5] = c.r[4];  // 0601AEC4 mov r4,r5
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 0601AEC6 shll r5
    c.r[5] &= c.r[13];  // 0601AEC8 and r13,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 0601AECA tst r5,r5
    if (c.t) { goto L_0601AEF0; }  // 0601AECC bt 0x0601AEF0
    c.t = c.r[5] > c.r[4];  // 0601AECE cmp/hi r4,r5
    if (!c.t) { goto L_0601AED6; }  // 0601AED0 bf 0x0601AED6
    c.r[0] = 0x3u; goto L_0601AF12;  // 0601AED2 bra 0x0601AF12 ; mov #3,r0
L_0601AED6:
    c.r[0] = 0x2u; goto L_0601AF12;  // 0601AED6 bra 0x0601AF12 ; mov #2,r0
L_0601AEF0:
    c.r[0] = 0x1u; goto L_0601AF12;  // 0601AEF0 bra 0x0601AF12 ; mov #1,r0
L_0601AEF4:
    c.r[0] = c.r[13];  // 0601AEF4 mov r13,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0601AEF6 shll r0
    c.r[0] |= 0x1u;  // 0601AEF8 or #1,r0
    c.t = (c.r[0] & c.r[4]) == 0;  // 0601AEFA tst r4,r0
    if (c.t) { goto L_0601AF02; }  // 0601AEFC bt 0x0601AF02
    c.r[0] = 0x0u; goto L_0601AF12;  // 0601AEFE bra 0x0601AF12 ; mov #0,r0
L_0601AF02:
    c.r[13] <<= 2;  // 0601AF02 shll2 r13
    c.r[2] = 0x3u;  // 0601AF04 mov #3,r2
    c.r[13] |= c.r[2];  // 0601AF06 or r2,r13
    c.t = (c.r[13] & c.r[4]) == 0;  // 0601AF08 tst r4,r13
    if (c.t) { goto L_0601AF10; }  // 0601AF0A bt 0x0601AF10
    c.r[0] = 0xFFFFFFFFu; goto L_0601AF12;  // 0601AF0C bra 0x0601AF12 ; mov #-1,r0
L_0601AF10:
    c.r[0] = 0xFFFFFFFEu;  // 0601AF10 mov #-2,r0
L_0601AF12:
    c.r[15] += 8;  // 0601AF12 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601AF14 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601AF16 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601AF18 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601AF1A rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s94(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601ACF8u: native_0601ACF8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
