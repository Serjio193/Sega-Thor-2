/// @file standalone_0th2_p120_147_s62_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 62.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p133_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Updates an actor scratch counter and selects a helper from its state word.
/// @param c Master SH-2 state; r4 is the guest actor pointer.
/// @return r0 is the original guest status result; actor scratch at +0xD4 and counters may change.
/// @details Source p_0th2_020.cpp:4768. Preserves the full shared body at 0x06059206, seven helper calls,
/// their polls and PRs, and the slot-pop of r14 before the polled local re-entry. No extra guest frame is added.
inline void native_06059312([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_06059312;
L_06059206:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06059206 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06059208 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0605920A mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605920C sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 0605920E mov.w 0x060592C0,r13
    c.r[13] += c.r[14];  // 06059210 add r14,r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 18);  // 06059212 mov.w @(18,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059214 tst r0,r0
    if (c.t) { goto L_06059220; }  // 06059216 bt 0x06059220
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 18);  // 06059218 mov.w @(18,r13),r0
    c.r[0] -= 1;  // 0605921A add #-1,r0
    m.st16(c.r[13] + 18, c.r[0]); goto L_0605923A;  // 0605921C bra 0x0605923A ; mov.w r0,@(18,r13)
L_06059220:
    c.r[6] = 0x06085F40u;  // 06059220 mov.l 0x060592C8,r6
    c.r[5] = 0x5u;  // 06059222 mov #5,r5
    c.r[2] = 0x0601BF98u;  // 06059224 mov.l 0x060592CC,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605922Au; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 06059226 jsr @r2 ; mov r14,r4
    c.r[0] = 0x61u;  // 0605922A mov #97,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0605922C mov.b @(r0,r14),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0605922E extu.b r0,r0
    c.r[0] = 0u - c.r[0];  // 06059230 neg r0,r0
    c.r[0] += 20;  // 06059232 add #20,r0
    m.st16(c.r[13] + 18, c.r[0]);  // 06059234 mov.w r0,@(18,r13)
    c.r[0] = 0x1u; goto L_06059240;  // 06059236 bra 0x06059240 ; mov #1,r0
L_0605923A:
    c.pr = 0x0605923Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06058B22u);   // 0605923A bsr 0x06058B22 ; mov r14,r4
    c.r[0] = 0x0u;  // 0605923E mov #0,r0
L_06059240:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06059240 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059242 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06059244 rts ; mov.l @r15+,r14
L_06059312:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06059312 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06059314 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06059316 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06059318 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605931A sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 0605931C mov.w 0x06059392,r13
    c.r[13] += c.r[14];  // 0605931E add r14,r13
    c.pr = 0x06059324u; c.r[12] = m.ld32(c.r[13]); poll(); call(c, c.pr, 0x060583DAu);   // 06059320 bsr 0x060583DA ; mov.l @r13,r12
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059324 tst r0,r0
    if (c.t) { goto L_0605932C; }  // 06059326 bt 0x0605932C
    c.r[0] = 0x1u; goto L_06059386;  // 06059328 bra 0x06059386 ; mov #1,r0
L_0605932C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 0605932C mov.w @r12,r0
    c.t = c.r[0] == 0x1u;  // 0605932E cmp/eq #1,r0
    if (c.t) { goto L_0605933A; }  // 06059330 bt 0x0605933A
    c.t = c.r[0] == 0xCu;  // 06059332 cmp/eq #12,r0
    if (c.t) { goto L_0605936C; }  // 06059334 bt 0x0605936C
    goto L_0605937A;  // 06059336 bra 0x0605937A ; nop
L_0605933A:
    c.r[3] = 0x0605A770u;  // 0605933A mov.l 0x06059398,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06059340u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0605933C jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059340 tst r0,r0
    if (c.t) { goto L_06059348; }  // 06059342 bt 0x06059348
    c.r[0] = 0x1u; goto L_06059386;  // 06059344 bra 0x06059386 ; mov #1,r0
L_06059348:
    c.r[0] = 0x1Eu;  // 06059348 mov #30,r0
    c.r[2] = 0xAu;  // 0605934A mov #10,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0605934C mov.b @(r0,r13),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0605934E extu.b r3,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06059350 cmp/ge r2,r3
    if (!c.t) { goto L_06059360; }  // 06059352 bf 0x06059360
    c.pr = 0x06059358u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x0605974Eu);   // 06059354 bsr 0x0605974E ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059358 tst r0,r0
    if (c.t) { goto L_0605937A; }  // 0605935A bt 0x0605937A
    c.r[0] = 0x1u; goto L_06059386;  // 0605935C bra 0x06059386 ; mov #1,r0
L_06059360:
    c.pr = 0x06059364u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x06059998u);   // 06059360 bsr 0x06059998 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059364 tst r0,r0
    if (c.t) { goto L_0605937A; }  // 06059366 bt 0x0605937A
    c.r[0] = 0x1u; goto L_06059386;  // 06059368 bra 0x06059386 ; mov #1,r0
L_0605936C:
    c.r[5] = c.r[12];  // 0605936C mov r12,r5
    c.pr = 0x06059372u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x060596BCu);   // 0605936E bsr 0x060596BC ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06059372 tst r0,r0
    if (c.t) { goto L_0605937A; }  // 06059374 bt 0x0605937A
    c.r[0] = 0x1u; goto L_06059386;  // 06059376 bra 0x06059386 ; mov #1,r0
L_0605937A:
    c.r[4] = c.r[14];  // 0605937A mov r14,r4
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605937C lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605937E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059380 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_06059206;  // 06059382 bra 0x06059206 ; mov.l @r15+,r14
L_06059386:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06059386 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06059388 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605938A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605938C rts ; mov.l @r15+,r14
}

/// @brief Performs handle setup while masking and restoring the guest interrupt level around MMIO reads.
/// @param c Master SH-2 state; r4 points to a guest handle whose first long is the object pointer.
/// @return r0 and guest object fields match the original status and initialization behavior.
/// @details Source p_0th2_026.cpp:7882. Preserves MMIO reads at 0x25F80004, 0x06000324 and 0x060B1C6C,
/// SHAR/T ordering, and immediate polls after both ldc SR operations; three helper calls are also polled.
inline void native_060700EE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x48u;  // 060700EE mov #72,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060700F0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060700F2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060700F4 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 060700F6 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060700F8 sts.l pr,@-r15
    c.r[4] = m.ld32(c.r[13]);  // 060700FA mov.l @r13,r4
    c.r[5] = c.r[4];  // 060700FC mov r4,r5
    c.r[14] = c.r[4];  // 060700FE mov r4,r14
    c.r[2] = m.ld32(c.r[5] + 8);  // 06070100 mov.l @(8,r5),r2
    c.r[14] += 52;  // 06070102 add #52,r14
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06070104 mov.l @(r0,r14),r3
    c.t = c.r[3] >= c.r[2];  // 06070106 cmp/hs r2,r3
    if (c.t) { goto L_06070114; }  // 06070108 bt 0x06070114
    goto L_06070196;  // 0607010A bra 0x06070196 ; nop
L_06070114:
    c.r[0] = sh2_get_sr(c);  // 06070114 stc sr,r0
    c.r[0] >>= 2;  // 06070116 shlr2 r0
    c.r[0] >>= 2;  // 06070118 shlr2 r0
    c.r[0] &= 0xFu;  // 0607011A and #15,r0
    c.r[12] = c.r[0];  // 0607011C mov r0,r12
    c.r[0] = sh2_get_sr(c);  // 0607011E stc sr,r0
    c.r[2] = 0xFFFFFF0Fu;  // 06070120 mov.w 0x060701AE,r2
    c.r[0] &= c.r[2];  // 06070122 and r2,r0
    c.r[0] |= 0xF0u;  // 06070124 or #240,r0
    sh2_set_sr(c, c.r[0] & 0x3F3u); poll();  // 06070126 ldc r0,sr
    c.r[0] = 0x25F80004u;  // 06070128 mov.l 0x060701B8,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0]);  // 0607012A mov.w @r0,r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0607012C extu.w r0,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0607012E tst #1,r0
    if (c.t) { goto L_06070146; }  // 06070130 bt 0x06070146
    c.r[0] = 0x06000324u;  // 06070132 mov.l 0x060701BC,r0
    c.r[0] = m.ld32(c.r[0]);  // 06070134 mov.l @r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06070136 tst r0,r0
    if (!c.t) { goto L_06070140; }  // 06070138 bf 0x06070140
    c.r[0] = 0x0197380Cu;  // 0607013A mov.l 0x060701C0,r0
    goto L_06070156;  // 0607013C bra 0x06070156 ; nop
L_06070140:
    c.r[0] = 0x01B1EBFCu;  // 06070140 mov.l 0x060701C4,r0
    goto L_06070156;  // 06070142 bra 0x06070156 ; nop
L_06070146:
    c.r[0] = 0x06000324u;  // 06070146 mov.l 0x060701BC,r0
    c.r[0] = m.ld32(c.r[0]);  // 06070148 mov.l @r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607014A tst r0,r0
    if (!c.t) { goto L_06070154; }  // 0607014C bf 0x06070154
    c.r[0] = 0x019A10F4u;  // 0607014E mov.l 0x060701C8,r0
    goto L_06070156;  // 06070150 bra 0x06070156 ; nop
L_06070154:
    c.r[0] = 0x01B4F4F0u;  // 06070154 mov.l 0x060701CC,r0
L_06070156:
    c.r[3] = 0x0606EDFAu;  // 06070156 mov.l 0x060701D0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607015Cu; poll(); call(c, c.pr, x);  }  // 06070158 jsr @r3 ; nop
    c.r[0] += 1;  // 0607015C add #1,r0
    c.r[1] = 0x98u;  // 0607015E mov.w 0x060701B0,r1
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06070160 shar r0
    c.r[1] += c.r[14];  // 06070162 add r14,r1
    m.st32(c.r[1], c.r[0]);  // 06070164 mov.l r0,@r1
    c.r[3] = 0x06072FF0u;  // 06070166 mov.l 0x060701D4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607016Cu; c.r[4] = c.r[13]; poll(); call(c, c.pr, x);  }  // 06070168 jsr @r3 ; mov r13,r4
    c.r[3] = 0x06071238u;  // 0607016C mov.l 0x060701D8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06070172u; c.r[4] = c.r[13]; poll(); call(c, c.pr, x);  }  // 0607016E jsr @r3 ; mov r13,r4
    c.r[2] = 0x4u;  // 06070172 mov #4,r2
    m.st32(c.r[14] + 4, c.r[2]);  // 06070174 mov.l r2,@(4,r14)
    c.r[3] = 0x0u;  // 06070176 mov #0,r3
    c.r[0] = 0x80u;  // 06070178 mov.w 0x060701B2,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 0607017A mov.l r3,@(r0,r14)
    c.r[3] = 0x060B1C6Cu;  // 0607017C mov.l 0x060701DC,r3
    c.r[3] = m.ld32(c.r[3]);  // 0607017E mov.l @r3,r3
    c.r[0] = 0xDCu;  // 06070180 mov.w 0x060701B4,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070182 mov.l r3,@(r0,r14)
    c.r[0] = c.r[12];  // 06070184 mov r12,r0
    c.r[0] &= 0xFu;  // 06070186 and #15,r0
    c.r[0] <<= 2;  // 06070188 shll2 r0
    c.r[0] <<= 2;  // 0607018A shll2 r0
    c.r[3] = sh2_get_sr(c);  // 0607018C stc sr,r3
    c.r[2] = 0xFFFFFF0Fu;  // 0607018E mov.w 0x060701AE,r2
    c.r[3] &= c.r[2];  // 06070190 and r2,r3
    c.r[0] |= c.r[3];  // 06070192 or r3,r0
    sh2_set_sr(c, c.r[0] & 0x3F3u); poll();  // 06070194 ldc r0,sr
L_06070196:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06070196 lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06070198 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607019A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607019C rts ; mov.l @r15+,r14
}

/// @brief Applies an actor status transition using flags, direction bytes, and conditional helper work.
/// @param c Master SH-2 state; r4 is the guest actor pointer and r5 is the requested flag mask.
/// @return r0 is the original status code in the range 0 through 6; actor fields may be updated.
/// @details Source p_0th2_004.cpp:7856. Preserves signed word/byte loads, the BT/S r5 slot, ordered field
/// updates, and the single polled runtime-dispatched call to 0x06013924.
inline void native_060189E2([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x76u;  // 060189E2 mov #118,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060189E4 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060189E6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060189E8 sts.l pr,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 060189EA mov.w @(r0,r4),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060189EC tst r0,r0
    { const bool k = c.t; c.r[5] = 0x1u; if (k) { goto L_06018A9C; } }  // 060189EE bt/s 0x06018A9C ; mov #1,r5
    c.r[0] = m.ld32(c.r[4] + 8);  // 060189F2 mov.l @(8,r4),r0
    c.t = (c.r[0] & 0x8u) == 0;  // 060189F4 tst #8,r0
    if (c.t) { goto L_060189FC; }  // 060189F6 bt 0x060189FC
    c.r[0] = 0x1u; goto L_06018AD8;  // 060189F8 bra 0x06018AD8 ; mov #1,r0
L_060189FC:
    c.r[3] = m.ld32(c.r[4] + 8);  // 060189FC mov.l @(8,r4),r3
    c.t = (c.r[3] & c.r[5]) == 0;  // 060189FE tst r5,r3
    if (c.t) { goto L_06018A60; }  // 06018A00 bt 0x06018A60
    c.r[2] = 0x0u;  // 06018A02 mov #0,r2
    c.r[0] = 0x76u;  // 06018A04 mov #118,r0
    m.st16(c.r[0] + c.r[4], c.r[2]);  // 06018A06 mov.w r2,@(r0,r4)
    c.r[0] += 82;  // 06018A08 add #82,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018A0A mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018A0C tst r1,r1
    if (!c.t) { goto L_06018A5C; }  // 06018A0E bf 0x06018A5C
    c.r[3] = 0x80000000u;  // 06018A10 mov.l 0x06018AB0,r3
    c.r[0] = 0xBCu;  // 06018A12 mov.w 0x06018AAE,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018A14 mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[3]) == 0;  // 06018A16 tst r3,r1
    if (c.t) { goto L_06018A1E; }  // 06018A18 bt 0x06018A1E
    c.r[0] = 0x3u; goto L_06018AD8;  // 06018A1A bra 0x06018AD8 ; mov #3,r0
L_06018A1E:
    c.r[0] = 0x70u;  // 06018A1E mov #112,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06018A20 mov.w @(r0,r4),r3
    c.r[2] = 0x3Cu;  // 06018A22 mov #60,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06018A24 cmp/gt r2,r3
    if (c.t) { goto L_06018A2E; }  // 06018A26 bt 0x06018A2E
    c.r[13] = 0x53u;  // 06018A28 mov #83,r13
    c.r[14] = 0x19u; goto L_06018A42;  // 06018A2A bra 0x06018A42 ; mov #25,r14
L_06018A2E:
    c.r[0] = 0x70u;  // 06018A2E mov #112,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06018A30 mov.w @(r0,r4),r3
    c.r[1] = 0x78u;  // 06018A32 mov #120,r1
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 06018A34 cmp/gt r1,r3
    if (c.t) { goto L_06018A3E; }  // 06018A36 bt 0x06018A3E
    c.r[13] = 0x54u;  // 06018A38 mov #84,r13
    c.r[14] = 0x18u; goto L_06018A42;  // 06018A3A bra 0x06018A42 ; mov #24,r14
L_06018A3E:
    c.r[13] = 0x55u;  // 06018A3E mov #85,r13
    c.r[14] = 0x1Au;  // 06018A40 mov #26,r14
L_06018A42:
    c.r[3] = 0x20000000u;  // 06018A42 mov.l 0x06018AB4,r3
    c.r[0] = 0xBCu;  // 06018A44 mov.w 0x06018AAE,r0
    c.r[2] = m.ld32(c.r[0] + c.r[4]);  // 06018A46 mov.l @(r0,r4),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06018A48 tst r3,r2
    if (c.t) { goto L_06018A52; }  // 06018A4A bt 0x06018A52
    c.r[6] = 0x20u;  // 06018A4C mov #32,r6
    c.r[5] = c.r[14]; goto L_06018A56;  // 06018A4E bra 0x06018A56 ; mov r14,r5
L_06018A52:
    c.r[6] = 0x20u;  // 06018A52 mov #32,r6
    c.r[5] = c.r[13];  // 06018A54 mov r13,r5
L_06018A56:
    c.r[2] = 0x06013924u;  // 06018A56 mov.l 0x06018AB8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06018A5Cu; poll(); call(c, c.pr, x);  }  // 06018A58 jsr @r2 ; nop
L_06018A5C:
    c.r[0] = 0x2u; goto L_06018AD8;  // 06018A5C bra 0x06018AD8 ; mov #2,r0
L_06018A60:
    c.r[0] = 0x40u;  // 06018A60 mov #64,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018A62 mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018A64 tst r1,r1
    if (!c.t) { goto L_06018A88; }  // 06018A66 bf 0x06018A88
    c.r[0] = 0x44u;  // 06018A68 mov #68,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018A6A mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018A6C tst r1,r1
    if (!c.t) { goto L_06018A88; }  // 06018A6E bf 0x06018A88
    c.r[2] = 0x06088B0Au;  // 06018A70 mov.l 0x06018ABC,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06018A72 mov.w @r2,r3
    c.t = (c.r[3] & c.r[5]) == 0;  // 06018A74 tst r5,r3
    if (!c.t) { goto L_06018A9C; }  // 06018A76 bf 0x06018A9C
    c.r[0] = 0x5Cu;  // 06018A78 mov #92,r0
    c.r[1] = 0x5Cu;  // 06018A7A mov #92,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 06018A7C mov.b @(r0,r4),r0
    c.r[1] += c.r[4];  // 06018A7E add r4,r1
    c.r[0] += 1;  // 06018A80 add #1,r0
    c.r[0] &= 0x3u;  // 06018A82 and #3,r0
    m.st8(c.r[1], c.r[0]); goto L_06018A9C;  // 06018A84 bra 0x06018A9C ; mov.b r0,@r1
L_06018A88:
    c.r[2] = m.ld32(c.r[4] + 56);  // 06018A88 mov.l @(56,r4),r2
    c.r[0] = 0x40u;  // 06018A8A mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 06018A8C mov.l @(r0,r4),r3
    c.r[0] = 0x44u;  // 06018A8E mov #68,r0
    c.r[2] += c.r[3];  // 06018A90 add r3,r2
    m.st32(c.r[4] + 56, c.r[2]);  // 06018A92 mov.l r2,@(56,r4)
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 06018A94 mov.l @(r0,r4),r3
    c.r[1] = m.ld32(c.r[4] + 60);  // 06018A96 mov.l @(60,r4),r1
    c.r[1] += c.r[3];  // 06018A98 add r3,r1
    m.st32(c.r[4] + 60, c.r[1]);  // 06018A9A mov.l r1,@(60,r4)
L_06018A9C:
    c.r[0] = 0x76u;  // 06018A9C mov #118,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06018A9E mov.w @(r0,r4),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06018AA0 tst r2,r2
    if (!c.t) { goto L_06018AD6; }  // 06018AA2 bf 0x06018AD6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 5);  // 06018AA4 mov.b @(5,r4),r0
    c.t = (c.r[0] & c.r[5]) == 0;  // 06018AA6 tst r5,r0
    if (c.t) { goto L_06018AC0; }  // 06018AA8 bt 0x06018AC0
    c.r[0] = 0x5u; goto L_06018AD8;  // 06018AAA bra 0x06018AD8 ; mov #5,r0
L_06018AC0:
    c.r[2] = m.ld32(c.r[4] + 12);  // 06018AC0 mov.l @(12,r4),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06018AC2 tst r2,r2
    if (c.t) { goto L_06018ACE; }  // 06018AC4 bt 0x06018ACE
    c.r[0] = 0xC8u;  // 06018AC6 mov.w 0x06018BA2,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 06018AC8 mov.l @(r0,r4),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06018ACA tst r1,r1
    if (c.t) { goto L_06018AD2; }  // 06018ACC bt 0x06018AD2
L_06018ACE:
    c.r[0] = 0x4u; goto L_06018AD8;  // 06018ACE bra 0x06018AD8 ; mov #4,r0
L_06018AD2:
    c.r[0] = 0x6u; goto L_06018AD8;  // 06018AD2 bra 0x06018AD8 ; mov #6,r0
L_06018AD6:
    c.r[0] = 0x0u;  // 06018AD6 mov #0,r0
L_06018AD8:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06018AD8 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06018ADA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06018ADC rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s62(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06059312u: native_06059312(c, m, call, tail, poll); return true;
        case 0x060700EEu: native_060700EE(c, m, call, tail, poll); return true;
        case 0x060189E2u: native_060189E2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
