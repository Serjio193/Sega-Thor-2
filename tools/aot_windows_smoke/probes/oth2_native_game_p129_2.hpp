#pragma once
/**
 * @file oth2_native_game_p129_2.hpp
 * @brief Direct native Master SH-2 translations for P129 packet 2.
 *
 * Scope: patched NTSC `0TH2.BIN` / `TH2.LOW`, revision `thor2_ntsc_patched_fe11d2fb`.
 * All memory accesses retain Saturn guest addresses and the runtime's endian contract.
 * The instruction bodies below preserve canonical AOT ordering and scheduler polls.
 */

#include <cstdint>

#include "oth2_native_call_helper.hpp"
#include "thor/game/p129_0th2_2.hpp"

namespace thor::probe {


/// @brief Reads eight signed glyph words and emits 128 guest bytes.
/// @param c Master SH-2 state; The source glyph is the guest word table at 0x06081C38; the destination is the guest byte buffer at 0x25C30000.
/// @return Guest-visible result is returned in `r0`; memory effects are in Saturn guest RAM.
/// @details Reads eight signed glyph words and emits 128 guest bytes. Its two taken loop backedges poll, and the BF/S pointer increment remains in the delay slot.
inline void native_002E776C(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 002E776C mov.l r14,@-r15
    c.r[14] = c.r[6] & 0xFFu;  // 002E776E extu.b r6,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 002E7770 mov.l r13,@-r15
    c.r[14] <<= 2;  // 002E7772 shll2 r14
    c.r[3] = P129_2_FONT_WORD_TABLE;  // 002E7774 mov.l 0x002E7970,r3
    c.r[13] = c.r[4] & 0xFFFFu;  // 002E7776 extu.w r4,r13
    c.r[2] = P129_2_GLYPH_BUFFER;  // 002E7778 mov.l 0x002E7974,r2
    c.r[14] <<= 2;  // 002E777A shll2 r14
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 002E777C mov.l r11,@-r15
    c.r[13] <<= 2;  // 002E777E shll2 r13
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 002E7780 mov.l r10,@-r15
    c.r[11] = 0x4u;  // 002E7782 mov #4,r11
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 002E7784 mov.l r9,@-r15
    c.r[10] = c.r[5] & 0xFFu;  // 002E7786 extu.b r5,r10
    c.r[10] -= 32;  // 002E7788 add #-32,r10
    c.r[10] <<= 2;  // 002E778A shll2 r10
    c.t = c.r[10] >> 31; c.r[10] <<= 1;  // 002E778C shll r10
    c.r[10] += c.r[3];  // 002E778E add r3,r10
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 002E7790 shll r13
    c.r[13] += c.r[2];  // 002E7792 add r2,r13
    c.r[9] = 0x8u;  // 002E7794 mov #8,r9
    c.r[5] = 0x0u;  // 002E7796 mov #0,r5
L_002E7798:
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[10]); c.r[10] += 2;  // 002E7798 mov.w @r10+,r4
    c.r[7] = c.r[9];  // 002E779A mov r9,r7
L_002E779C:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E779C exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E779E cmp/pz r3
    if (c.t) { goto L_002E77A6; }  // 002E77A0 bt 0x002E77A6
    c.r[0] = c.r[14]; goto L_002E77A8;  // 002E77A2 bra 0x002E77A8 ; mov r14,r0
L_002E77A6:
    c.r[0] = c.r[5];  // 002E77A6 mov r5,r0
L_002E77A8:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77A8 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77AA exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E77AC cmp/pz r2
    if (c.t) { goto L_002E77B2; }  // 002E77AE bt 0x002E77B2
    c.r[0] |= c.r[6];  // 002E77B0 or r6,r0
L_002E77B2:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77B2 shll r4
    st8(c.r[13], c.r[0]);  // 002E77B4 mov.b r0,@r13
    c.r[7] -= 1;  // 002E77B6 add #-1,r7
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77B8 exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E77BA cmp/pz r3
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_002E77C4; } }  // 002E77BC bt/s 0x002E77C4 ; add #1,r13
    c.r[0] = c.r[14]; goto L_002E77C6;  // 002E77C0 bra 0x002E77C6 ; mov r14,r0
L_002E77C4:
    c.r[0] = c.r[5];  // 002E77C4 mov r5,r0
L_002E77C6:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77C6 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77C8 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E77CA cmp/pz r2
    if (c.t) { goto L_002E77D0; }  // 002E77CC bt 0x002E77D0
    c.r[0] |= c.r[6];  // 002E77CE or r6,r0
L_002E77D0:
    st8(c.r[13], c.r[0]);  // 002E77D0 mov.b r0,@r13
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77D2 shll r4
    c.r[7] -= 1;  // 002E77D4 add #-1,r7
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77D6 exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E77D8 cmp/pz r3
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_002E77E2; } }  // 002E77DA bt/s 0x002E77E2 ; add #1,r13
    c.r[0] = c.r[14]; goto L_002E77E4;  // 002E77DE bra 0x002E77E4 ; mov r14,r0
L_002E77E2:
    c.r[0] = c.r[5];  // 002E77E2 mov r5,r0
L_002E77E4:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77E4 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77E6 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E77E8 cmp/pz r2
    if (c.t) { goto L_002E77EE; }  // 002E77EA bt 0x002E77EE
    c.r[0] |= c.r[6];  // 002E77EC or r6,r0
L_002E77EE:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E77EE shll r4
    st8(c.r[13], c.r[0]);  // 002E77F0 mov.b r0,@r13
    c.r[7] -= 1;  // 002E77F2 add #-1,r7
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E77F4 exts.w r4,r3
    c.t = (int32_t)c.r[3] >= 0;  // 002E77F6 cmp/pz r3
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_002E7800; } }  // 002E77F8 bt/s 0x002E7800 ; add #1,r13
    c.r[0] = c.r[14]; goto L_002E7802;  // 002E77FC bra 0x002E7802 ; mov r14,r0
L_002E7800:
    c.r[0] = c.r[5];  // 002E7800 mov r5,r0
L_002E7802:
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E7802 shll r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 002E7804 exts.w r4,r2
    c.t = (int32_t)c.r[2] >= 0;  // 002E7806 cmp/pz r2
    if (c.t) { goto L_002E780C; }  // 002E7808 bt 0x002E780C
    c.r[0] |= c.r[6];  // 002E780A or r6,r0
L_002E780C:
    st8(c.r[13], c.r[0]);  // 002E780C mov.b r0,@r13
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 002E780E shll r4
    c.r[7] -= 1; c.t = c.r[7] == 0;  // 002E7810 dt r7
    { const bool k = !c.t; c.r[13] += 1; if (k) { SH2_POLL(c); goto L_002E779C; } }  // 002E7812 bf/s 0x002E779C ; add #1,r13
    c.r[11] -= 1; c.t = c.r[11] == 0;  // 002E7816 dt r11
    if (!c.t) { SH2_POLL(c); goto L_002E7798; }  // 002E7818 bf 0x002E7798
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 002E781A mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 002E781C mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 002E781E mov.l @r15+,r11
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 002E7820 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 002E7822 rts ; mov.l @r15+,r14
}


/// @brief This is a byte-stream decompressor.
/// @param c Master SH-2 state; R4 is the guest compressed-source pointer and R5 is the guest output pointer.
/// @return Guest-visible result is returned in `r0`; memory effects are in Saturn guest RAM.
/// @details This is a byte-stream decompressor. Preserve sequential overlapping back-reference copies, the little-endian two-byte block length, eight scheduler poll edges, and final source/destination/produced-size stores at 0x060B3D0C..0x060B3D14.
inline void native_06004108(SH2Context& c) {
    using namespace thor::game;
    c.r[3] = c.r[5];  // 06004108 mov r5,r3
    c.r[6] = 0x1u;  // 0600410A mov #1,r6
L_0600410C:
    c.r[1] = c.r[4];  // 0600410C mov r4,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 0600410E mov.b @r4+,r0
    c.r[7] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 06004110 mov.b @r4+,r7
    c.r[0] = c.r[0] & 0xFFu;  // 06004112 extu.b r0,r0
    c.r[7] = c.r[7] & 0xFFu;  // 06004114 extu.b r7,r7
    c.r[7] <<= 8;  // 06004116 shll8 r7
    c.r[7] |= c.r[0];  // 06004118 or r0,r7
    c.r[7] += c.r[1];  // 0600411A add r1,r7
L_0600411C:
    c.t = c.r[4] == c.r[7];  // 0600411C cmp/eq r7,r4
    if (c.t) { goto L_060041A6; }  // 0600411E bt 0x060041A6
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 06004120 mov.b @r4+,r0
    c.r[0] = c.r[0] & 0xFFu;  // 06004122 extu.b r0,r0
    c.t = (c.r[0] & 0x80u) == 0;  // 06004124 tst #128,r0
    if (!c.t) { goto L_0600416C; }  // 06004126 bf 0x0600416C
    c.t = (c.r[0] & 0x40u) == 0;  // 06004128 tst #64,r0
    if (!c.t) { goto L_0600414A; }  // 0600412A bf 0x0600414A
    c.t = (c.r[0] & 0x20u) == 0;  // 0600412C tst #32,r0
    if (c.t) { goto L_0600413A; }  // 0600412E bt 0x0600413A
    c.r[0] &= 0x1Fu;  // 06004130 and #31,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 06004132 mov.b @r4+,r1
    c.r[0] <<= 8;  // 06004134 shll8 r0
    c.r[1] = c.r[1] & 0xFFu;  // 06004136 extu.b r1,r1
    c.r[0] |= c.r[1];  // 06004138 or r1,r0
L_0600413A:
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 0600413A mov.b @r4+,r1
    st8(c.r[5], c.r[1]);  // 0600413C mov.b r1,@r5
    c.r[0] -= c.r[6];  // 0600413E sub r6,r0
    c.r[5] += c.r[6];  // 06004140 add r6,r5
    c.t = c.r[0] == 0x0u;  // 06004142 cmp/eq #0,r0
    if (!c.t) { SH2_POLL(c); goto L_0600413A; }  // 06004144 bf 0x0600413A
    SH2_POLL(c); goto L_0600411C;  // 06004146 bra 0x0600411C ; nop
L_0600414A:
    c.r[0] &= 0x1Fu;  // 0600414A and #31,r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0600414C tst #16,r0
    if (c.t) { goto L_0600415A; }  // 0600414E bt 0x0600415A
    c.r[0] &= 0xFu;  // 06004150 and #15,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 06004152 mov.b @r4+,r1
    c.r[0] <<= 8;  // 06004154 shll8 r0
    c.r[1] = c.r[1] & 0xFFu;  // 06004156 extu.b r1,r1
    c.r[0] |= c.r[1];  // 06004158 or r1,r0
L_0600415A:
    c.r[0] += 4;  // 0600415A add #4,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 0600415C mov.b @r4+,r1
L_0600415E:
    st8(c.r[5], c.r[1]);  // 0600415E mov.b r1,@r5
    c.r[0] -= c.r[6];  // 06004160 sub r6,r0
    c.r[5] += c.r[6];  // 06004162 add r6,r5
    c.t = c.r[0] == 0x0u;  // 06004164 cmp/eq #0,r0
    if (!c.t) { SH2_POLL(c); goto L_0600415E; }  // 06004166 bf 0x0600415E
    SH2_POLL(c); goto L_0600411C;  // 06004168 bra 0x0600411C ; nop
L_0600416C:
    c.r[1] = c.r[0];  // 0600416C mov r0,r1
    c.r[0] &= 0x60u;  // 0600416E and #96,r0
    c.r[0] >>= 2;  // 06004170 shlr2 r0
    c.r[0] >>= 2;  // 06004172 shlr2 r0
    c.t = c.r[0] & 1; c.r[0] >>= 1;  // 06004174 shlr r0
    c.r[0] += 4;  // 06004176 add #4,r0
    c.r[2] = 0x1Fu;  // 06004178 mov #31,r2
    c.r[1] &= c.r[2];  // 0600417A and r2,r1
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 0600417C mov.b @r4+,r2
    c.r[1] <<= 8;  // 0600417E shll8 r1
    c.r[2] = c.r[2] & 0xFFu;  // 06004180 extu.b r2,r2
    c.r[1] |= c.r[2];  // 06004182 or r2,r1
    c.r[2] = c.r[5];  // 06004184 mov r5,r2
    c.r[2] -= c.r[1];  // 06004186 sub r1,r2
L_06004188:
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]); c.r[2] += 1;  // 06004188 mov.b @r2+,r1
    st8(c.r[5], c.r[1]);  // 0600418A mov.b r1,@r5
    c.r[0] -= c.r[6];  // 0600418C sub r6,r0
    c.r[5] += c.r[6];  // 0600418E add r6,r5
    c.t = c.r[0] == 0x0u;  // 06004190 cmp/eq #0,r0
    if (!c.t) { SH2_POLL(c); goto L_06004188; }  // 06004192 bf 0x06004188
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]);  // 06004194 mov.b @r4,r0
    c.r[0] &= 0xE0u;  // 06004196 and #224,r0
    c.t = c.r[0] == 0x60u;  // 06004198 cmp/eq #96,r0
    if (!c.t) { SH2_POLL(c); goto L_0600411C; }  // 0600419A bf 0x0600411C
    c.t = c.r[4] == c.r[7];  // 0600419C cmp/eq r7,r4
    if (c.t) { goto L_060041A6; }  // 0600419E bt 0x060041A6
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 060041A0 mov.b @r4+,r0
    c.r[0] &= 0x1Fu; SH2_POLL(c); goto L_06004188;  // 060041A2 bra 0x06004188 ; and #31,r0
L_060041A6:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[4]); c.r[4] += 1;  // 060041A6 mov.b @r4+,r0
    c.t = c.r[0] == 0x0u;  // 060041A8 cmp/eq #0,r0
    if (!c.t) { SH2_POLL(c); goto L_0600410C; }  // 060041AA bf 0x0600410C
    c.r[1] = P129_2_DECOMPRESS_STATE;  // 060041AC mov.l 0x060041B8,r1
    st32(c.r[1], c.r[4]);  // 060041AE mov.l r4,@r1
    st32(c.r[1] + 4, c.r[5]);  // 060041B0 mov.l r5,@(4,r1)
    c.r[5] -= c.r[3];  // 060041B2 sub r3,r5
    { const uint32_t x = c.pr; st32(c.r[1] + 8, c.r[5]); c.pc = x; return; }  // 060041B4 rts ; mov.l r5,@(8,r1)
}


/// @brief Searches at most 64 guest actor records from 0x06088D14 with stride 0x114, skipping the source actor.
/// @param c Master SH-2 state; R4 is the actor pointer; R5 contains the signed collision mask.
/// @return Guest-visible result is returned in `r0`; memory effects are in Saturn guest RAM.
/// @details Searches at most 64 guest actor records from 0x06088D14 with stride 0x114, skipping the source actor. Returns the matching record pointer or zero in R0. Preserve strict versus inclusive signed bounds and the unconditional stride update in the BF/S slot.
inline void native_0600ED3C(SH2Context& c) {
    using namespace thor::game;
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600ED3C mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0600ED3E mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0600ED40 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0600ED42 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0600ED44 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0600ED46 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0600ED48 mov.l r8,@-r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 0600ED4A mov.w @(16,r4),r0
    c.r[6] = c.r[0];  // 0600ED4C mov r0,r6
    c.r[0] = 0x1Fu;  // 0600ED4E mov #31,r0
    c.r[14] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600ED50 mov.b @(r0,r4),r14
    c.r[0] = 0x20u;  // 0600ED52 mov #32,r0
    c.r[13] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600ED54 mov.b @(r0,r4),r13
    c.r[14] += c.r[6];  // 0600ED56 add r6,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 20);  // 0600ED58 mov.w @(20,r4),r0
    c.r[13] += c.r[6];  // 0600ED5A add r6,r13
    c.r[14] -= 1;  // 0600ED5C add #-1,r14
    c.r[13] += 1;  // 0600ED5E add #1,r13
    c.r[6] = c.r[0];  // 0600ED60 mov r0,r6
    c.r[0] = 0x21u;  // 0600ED62 mov #33,r0
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600ED64 mov.b @(r0,r4),r12
    c.r[0] = 0x22u;  // 0600ED66 mov #34,r0
    c.r[11] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600ED68 mov.b @(r0,r4),r11
    c.r[12] += c.r[6];  // 0600ED6A add r6,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 24);  // 0600ED6C mov.w @(24,r4),r0
    c.r[11] += c.r[6];  // 0600ED6E add r6,r11
    c.r[12] -= 1;  // 0600ED70 add #-1,r12
    c.r[11] += 1;  // 0600ED72 add #1,r11
    c.r[6] = c.r[0];  // 0600ED74 mov r0,r6
    c.r[0] = 0x23u;  // 0600ED76 mov #35,r0
    c.r[10] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[4]);  // 0600ED78 mov.b @(r0,r4),r10
    c.r[10] += c.r[6];  // 0600ED7A add r6,r10
    c.r[10] -= 1;  // 0600ED7C add #-1,r10
    c.r[0] = 0x24u;  // 0600ED7E mov #36,r0
    c.r[8] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0600ED80 mov.w @(r0,r4),r8
    c.r[7] = 0x0u;  // 0600ED82 mov #0,r7
    c.r[8] += c.r[6];  // 0600ED84 add r6,r8
    c.r[8] += 1;  // 0600ED86 add #1,r8
    c.r[6] = P129_2_ACTOR_TABLE;  // 0600ED88 mov.l 0x0600EE20,r6
    c.r[9] = 0x40u;  // 0600ED8A mov #64,r9
L_0600ED8C:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[6]);  // 0600ED8C mov.w @r6,r3
    c.t = (int32_t)c.r[3] > 0;  // 0600ED8E cmp/pl r3
    if (!c.t) { goto L_0600EE02; }  // 0600ED90 bf 0x0600EE02
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600ED92 exts.w r5,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 2);  // 0600ED94 mov.w @(2,r6),r0
    c.t = (c.r[0] & c.r[3]) == 0;  // 0600ED96 tst r3,r0
    if (c.t) { goto L_0600EE02; }  // 0600ED98 bt 0x0600EE02
    c.t = c.r[6] == c.r[4];  // 0600ED9A cmp/eq r4,r6
    if (c.t) { goto L_0600EE02; }  // 0600ED9C bt 0x0600EE02
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600ED9E exts.w r14,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 16);  // 0600EDA0 mov.w @(16,r6),r0
    c.r[3] = 0x20u;  // 0600EDA2 mov #32,r3
    c.r[3] += c.r[6];  // 0600EDA4 add r6,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0600EDA6 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0600EDA8 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600EDAA cmp/ge r0,r2
    if (c.t) { goto L_0600EE02; }  // 0600EDAC bt 0x0600EE02
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0600EDAE exts.w r13,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 16);  // 0600EDB0 mov.w @(16,r6),r0
    c.r[2] = 0x1Fu;  // 0600EDB2 mov #31,r2
    c.r[2] += c.r[6];  // 0600EDB4 add r6,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0600EDB6 mov.b @r2,r2
    c.r[0] += c.r[2];  // 0600EDB8 add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0600EDBA cmp/gt r0,r3
    if (!c.t) { goto L_0600EE02; }  // 0600EDBC bf 0x0600EE02
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600EDBE exts.w r12,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 20);  // 0600EDC0 mov.w @(20,r6),r0
    c.r[3] = 0x22u;  // 0600EDC2 mov #34,r3
    c.r[3] += c.r[6];  // 0600EDC4 add r6,r3
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0600EDC6 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0600EDC8 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600EDCA cmp/ge r0,r2
    if (c.t) { goto L_0600EE02; }  // 0600EDCC bt 0x0600EE02
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0600EDCE exts.w r11,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 20);  // 0600EDD0 mov.w @(20,r6),r0
    c.r[2] = 0x21u;  // 0600EDD2 mov #33,r2
    c.r[2] += c.r[6];  // 0600EDD4 add r6,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0600EDD6 mov.b @r2,r2
    c.r[0] += c.r[2];  // 0600EDD8 add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0600EDDA cmp/gt r0,r3
    if (!c.t) { goto L_0600EE02; }  // 0600EDDC bf 0x0600EE02
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 0600EDDE exts.w r10,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 24);  // 0600EDE0 mov.w @(24,r6),r0
    c.r[3] = 0x24u;  // 0600EDE2 mov #36,r3
    c.r[3] += c.r[6];  // 0600EDE4 add r6,r3
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0600EDE6 mov.w @r3,r3
    c.r[0] += c.r[3];  // 0600EDE8 add r3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600EDEA cmp/ge r0,r2
    if (c.t) { goto L_0600EE02; }  // 0600EDEC bt 0x0600EE02
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[8];  // 0600EDEE exts.w r8,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[6] + 24);  // 0600EDF0 mov.w @(24,r6),r0
    c.r[2] = 0x23u;  // 0600EDF2 mov #35,r2
    c.r[2] += c.r[6];  // 0600EDF4 add r6,r2
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[2]);  // 0600EDF6 mov.b @r2,r2
    c.r[0] += c.r[2];  // 0600EDF8 add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0600EDFA cmp/gt r0,r3
    if (!c.t) { goto L_0600EE02; }  // 0600EDFC bf 0x0600EE02
    c.r[0] = c.r[6]; goto L_0600EE0E;  // 0600EDFE bra 0x0600EE0E ; mov r6,r0
L_0600EE02:
    c.r[7] += 1;  // 0600EE02 add #1,r7
    c.r[2] = 0x114u;  // 0600EE04 mov.w 0x0600EE1E,r2
    c.t = (int32_t)c.r[7] >= (int32_t)c.r[9];  // 0600EE06 cmp/ge r9,r7
    { const bool k = !c.t; c.r[6] += c.r[2]; if (k) { SH2_POLL(c); goto L_0600ED8C; } }  // 0600EE08 bf/s 0x0600ED8C ; add r2,r6
    c.r[0] = 0x0u;  // 0600EE0C mov #0,r0
L_0600EE0E:
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0600EE0E mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0600EE10 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0600EE12 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0600EE14 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0600EE16 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600EE18 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600EE1A rts ; mov.l @r15+,r14
}

} // namespace thor::probe
