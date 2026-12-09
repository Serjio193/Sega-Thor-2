#pragma once
/**
 * @file oth2_native_game_p145_2.hpp
 * @brief Mechanical native translations for P145 packet 2.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x0603AED8.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0603AED8(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0603AED8 mov.l r14,@-r15
    c.r[14] = c.r[5];  // 0603AEDA mov r5,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0603AEDC mov.l r13,@-r15
    c.t = (c.r[14] & c.r[14]) == 0;  // 0603AEDE tst r14,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0603AEE0 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0603AEE2 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0603AEE4 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0603AEE6 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0603AEE8 sts.l pr,@-r15
    c.r[12] = 0xD4u;  // 0603AEEA mov.w 0x0603B00A,r12
    { const bool k = c.t; c.r[12] += c.r[13]; if (k) { goto L_0603AFBA; } }  // 0603AEEC bt/s 0x0603AFBA ; add r13,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0603AEF0 mov.w @r14,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0603AEF2 cmp/eq #-1,r0
    if (!c.t) { goto L_0603AFBA; }  // 0603AEF4 bf 0x0603AFBA
    c.r[1] = c.r[14];  // 0603AEF6 mov r14,r1
    c.r[0] = 0x114u;  // 0603AEF8 mov.w 0x0603B00C,r0
    c.r[3] = 0x0606DF28u;  // 0603AEFA mov.l 0x0603B014,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF00u; c.r[2] = c.r[13]; SH2_POLL(c); if (x == 0x0606DF28u) native_jsr(c, c.pr, 0x0606DF28u); else sh2_call(c, x); SH2_RET(c, 0x0603AF00u); }  // 0603AEFC jsr @r3 ; mov r13,r2
    c.r[3] = 0x00010000u;  // 0603AF00 mov.l 0x0603B018,r3
    c.r[6] = 0x1u;  // 0603AF02 mov #1,r6
    c.r[5] = 0x002F3E0Cu;  // 0603AF04 mov.l 0x0603B020,r5
    c.r[2] = ld32(c.r[12]);  // 0603AF06 mov.l @r12,r2
    c.r[1] = 0x002FD698u;  // 0603AF08 mov.l 0x0603B01C,r1
    c.r[2] ^= c.r[3];  // 0603AF0A xor r3,r2
    c.r[0] = 0xA4u;  // 0603AF0C mov.w 0x0603B00E,r0
    st32(c.r[12], c.r[2]);  // 0603AF0E mov.l r2,@r12
    st32(c.r[0] + c.r[14], c.r[1]);  // 0603AF10 mov.l r1,@(r0,r14)
    c.r[3] = 0x0601A8B8u;  // 0603AF12 mov.l 0x0603B024,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF18u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A8B8u) native_jsr(c, c.pr, 0x0601A8B8u); else sh2_call(c, x); SH2_RET(c, 0x0603AF18u); }  // 0603AF14 jsr @r3 ; mov r14,r4
    c.r[11] = 0x0u;  // 0603AF18 mov #0,r11
    c.r[0] = c.r[11];  // 0603AF1A mov r11,r0
    st8(c.r[14] + 4, c.r[0]);  // 0603AF1C mov.b r0,@(4,r14)
    c.r[3] = 0x2u;  // 0603AF1E mov #2,r3
    c.r[0] = 0x100u;  // 0603AF20 mov.w 0x0603B010,r0
    st16(c.r[14] + 2, c.r[0]);  // 0603AF22 mov.w r0,@(2,r14)
    c.r[0] = 0x5Fu;  // 0603AF24 mov #95,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 0603AF26 mov.b r3,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0603AF28 mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 0603AF2A and #239,r0
    st8(c.r[14] + 7, c.r[0]);  // 0603AF2C mov.b r0,@(7,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 4);  // 0603AF2E mov.b @(4,r12),r0
    c.r[3] = 0x0601B348u;  // 0603AF30 mov.l 0x0603B028,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF36u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0601B348u) native_jsr(c, c.pr, 0x0601B348u); else sh2_call(c, x); SH2_RET(c, 0x0603AF36u); }  // 0603AF32 jsr @r3 ; mov r0,r4
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0603AF36 exts.w r0,r10
    c.r[6] = 0x002A0000u;  // 0603AF38 mov.l 0x0603B02C,r6
    c.r[0] = 0x58u;  // 0603AF3A mov #88,r0
    c.r[3] = 0x0601B6ECu;  // 0603AF3C mov.l 0x0603B030,r3
    c.r[5] = c.r[10];  // 0603AF3E mov r10,r5
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0603AF40 mov.w @(r0,r14),r7
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF46u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601B6ECu) native_jsr(c, c.pr, 0x0601B6ECu); else sh2_call(c, x); SH2_RET(c, 0x0603AF46u); }  // 0603AF42 jsr @r3 ; mov r14,r4
    c.r[0] = 0x40u;  // 0603AF46 mov #64,r0
    c.r[2] = ld32(c.r[14] + 16);  // 0603AF48 mov.l @(16,r14),r2
    c.r[5] = c.r[10];  // 0603AF4A mov r10,r5
    c.r[6] = 0x00020000u;  // 0603AF4C mov.l 0x0603B034,r6
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0603AF4E mov.l @(r0,r14),r3
    c.r[2] += c.r[3];  // 0603AF50 add r3,r2
    c.r[0] = 0x44u;  // 0603AF52 mov #68,r0
    st32(c.r[14] + 16, c.r[2]);  // 0603AF54 mov.l r2,@(16,r14)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0603AF56 mov.l @(r0,r14),r3
    c.r[1] = ld32(c.r[14] + 20);  // 0603AF58 mov.l @(20,r14),r1
    c.r[0] = 0x40u;  // 0603AF5A mov #64,r0
    c.r[1] += c.r[3];  // 0603AF5C add r3,r1
    st32(c.r[14] + 20, c.r[1]);  // 0603AF5E mov.l r1,@(20,r14)
    st32(c.r[0] + c.r[14], c.r[11]);  // 0603AF60 mov.l r11,@(r0,r14)
    c.r[0] = 0x44u;  // 0603AF62 mov #68,r0
    c.r[3] = 0x0601B6ECu;  // 0603AF64 mov.l 0x0603B030,r3
    st32(c.r[0] + c.r[14], c.r[11]);  // 0603AF66 mov.l r11,@(r0,r14)
    c.r[0] = 0x5Cu;  // 0603AF68 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[11]);  // 0603AF6A mov.b r11,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12] + 24);  // 0603AF6C mov.w @(24,r12),r0
    c.r[7] = c.r[0];  // 0603AF6E mov r0,r7
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF74u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601B6ECu) native_jsr(c, c.pr, 0x0601B6ECu); else sh2_call(c, x); SH2_RET(c, 0x0603AF74u); }  // 0603AF70 jsr @r3 ; mov r14,r4
    c.r[3] = 0x0600406Cu;  // 0603AF74 mov.l 0x0603B038,r3
    c.r[0] = 0x58u;  // 0603AF76 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0603AF78 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF7Eu; c.r[4] = 0x6u; SH2_POLL(c); if (x == 0x0600406Cu) native_jsr(c, c.pr, 0x0600406Cu); else sh2_call(c, x); SH2_RET(c, 0x0603AF7Eu); }  // 0603AF7A jsr @r3 ; mov #6,r4
    c.r[1] = 0x26u;  // 0603AF7E mov #38,r1
    c.r[3] = 0x0600406Cu;  // 0603AF80 mov.l 0x0603B038,r3
    c.r[1] += c.r[14];  // 0603AF82 add r14,r1
    st16(c.r[1], c.r[0]);  // 0603AF84 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 0603AF86 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0603AF88 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF8Eu; c.r[4] = 0x5u; SH2_POLL(c); if (x == 0x0600406Cu) native_jsr(c, c.pr, 0x0600406Cu); else sh2_call(c, x); SH2_RET(c, 0x0603AF8Eu); }  // 0603AF8A jsr @r3 ; mov #5,r4
    c.r[1] = 0x28u;  // 0603AF8E mov #40,r1
    c.r[3] = 0x060078F4u;  // 0603AF90 mov.l 0x0603B03C,r3
    c.r[1] += c.r[14];  // 0603AF92 add r14,r1
    st16(c.r[1], c.r[0]);  // 0603AF94 mov.w r0,@r1
    { const uint32_t x = c.r[3]; c.pr = 0x0603AF9Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x060078F4u) native_jsr(c, c.pr, 0x060078F4u); else sh2_call(c, x); SH2_RET(c, 0x0603AF9Au); }  // 0603AF96 jsr @r3 ; mov r14,r4
    c.r[0] = 0x2u;  // 0603AF9A mov #2,r0
    c.r[6] = 0x06085910u;  // 0603AF9C mov.l 0x0603B040,r6
    c.r[5] = 0x8u;  // 0603AF9E mov #8,r5
    c.r[3] = 0x0601BF98u;  // 0603AFA0 mov.l 0x0603B044,r3
    c.r[4] = 0xD4u;  // 0603AFA2 mov.w 0x0603B00A,r4
    c.r[4] += c.r[14];  // 0603AFA4 add r14,r4
    st32(c.r[4] + 8, c.r[13]);  // 0603AFA6 mov.l r13,@(8,r4)
    st8(c.r[4] + 5, c.r[0]);  // 0603AFA8 mov.b r0,@(5,r4)
    c.r[4] = c.r[14];  // 0603AFAA mov r14,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603AFAC lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFAE mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFB0 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFB2 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFB4 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0601BF98u: native_jsr(c, c.pr, 0x0601BF98u); return; default: sh2_call(c, x); return; } }  // 0603AFB6 jmp @r3 ; mov.l @r15+,r14
L_0603AFBA:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0603AFBA lds.l @r15+,pr
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFBC mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFBE mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFC0 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0603AFC2 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0603AFC4 rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x060451F6.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_060451F6(SH2Context& c) {
    c.r[5] = 0x2u;  // 060451F6 mov #2,r5
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060451F8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060451FA mov r4,r14
    c.r[3] = 0xD4u;  // 060451FC mov.w 0x0604527E,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060451FE mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06045200 mov.l r12,@-r15
    c.r[3] += c.r[14];  // 06045202 add r14,r3
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06045204 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06045206 sts.l pr,@-r15
    c.r[15] -= 4;  // 06045208 add #-4,r15
    st32(c.r[15], c.r[3]);  // 0604520A mov.l r3,@r15
    c.r[3] = 0x0601A4C6u;  // 0604520C mov.l 0x06045298,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06045212u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0601A4C6u) native_jsr(c, c.pr, 0x0601A4C6u); else sh2_call(c, x); SH2_RET(c, 0x06045212u); }  // 0604520E jsr @r3 ; mov r14,r4
    c.r[13] = c.r[0];  // 06045212 mov r0,r13
    c.r[7] = 0x0u;  // 06045214 mov #0,r7
    c.t = (c.r[13] & c.r[13]) == 0;  // 06045216 tst r13,r13
    { const bool k = !c.t; c.r[12] = 0x3u; if (k) { goto L_06045220; } }  // 06045218 bf/s 0x06045220 ; mov #3,r12
    goto L_06045376;  // 0604521C bra 0x06045376 ; nop
L_06045220:
    c.r[6] = 0xFFFFF500u;  // 06045220 mov.w 0x06045280,r6
    c.r[5] = 0xD000u;  // 06045222 mov.l 0x0604529C,r5
    c.r[4] = 0xFFFF3000u;  // 06045224 mov.l 0x060452A0,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 06045226 mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 06045228 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0604522A mov.w @(16,r14),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0604522C cmp/gt r0,r3
    if (!c.t) { goto L_06045246; }  // 0604522E bf 0x06045246
    c.r[3] = 0xB00u;  // 06045230 mov.w 0x06045282,r3
    c.r[0] = 0x40u;  // 06045232 mov #64,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 06045234 mov.l @(r0,r14),r2
    c.r[2] += c.r[3];  // 06045236 add r3,r2
    st32(c.r[0] + c.r[14], c.r[2]);  // 06045238 mov.l r2,@(r0,r14)
    c.r[1] = c.r[2];  // 0604523A mov r2,r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[5];  // 0604523C cmp/gt r5,r1
    if (!c.t) { goto L_06045258; }  // 0604523E bf 0x06045258
    c.r[0] = 0x40u;  // 06045240 mov #64,r0
    st32(c.r[0] + c.r[14], c.r[5]); goto L_06045258;  // 06045242 bra 0x06045258 ; mov.l r5,@(r0,r14)
L_06045246:
    c.r[0] = 0x40u;  // 06045246 mov #64,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 06045248 mov.l @(r0,r14),r2
    c.r[2] += c.r[6];  // 0604524A add r6,r2
    st32(c.r[0] + c.r[14], c.r[2]);  // 0604524C mov.l r2,@(r0,r14)
    c.r[3] = c.r[2];  // 0604524E mov r2,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];  // 06045250 cmp/ge r4,r3
    if (c.t) { goto L_06045258; }  // 06045252 bt 0x06045258
    c.r[0] = 0x40u;  // 06045254 mov #64,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 06045256 mov.l r4,@(r0,r14)
L_06045258:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 06045258 mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 0604525A mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0604525C mov.w @(20,r14),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0604525E cmp/gt r0,r3
    if (!c.t) { goto L_060452A4; }  // 06045260 bf 0x060452A4
    c.r[0] = 0x44u;  // 06045262 mov #68,r0
    c.r[3] = 0xB00u;  // 06045264 mov.w 0x06045282,r3
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 06045266 mov.l @(r0,r14),r2
    c.r[2] += c.r[3];  // 06045268 add r3,r2
    c.r[1] = c.r[2];  // 0604526A mov r2,r1
    st32(c.r[0] + c.r[14], c.r[2]);  // 0604526C mov.l r2,@(r0,r14)
    c.t = (int32_t)c.r[1] > (int32_t)c.r[5];  // 0604526E cmp/gt r5,r1
    if (!c.t) { goto L_060452B6; }  // 06045270 bf 0x060452B6
    c.r[0] = 0x44u;  // 06045272 mov #68,r0
    st32(c.r[0] + c.r[14], c.r[5]); goto L_060452B6;  // 06045274 bra 0x060452B6 ; mov.l r5,@(r0,r14)
L_060452A4:
    c.r[0] = 0x44u;  // 060452A4 mov #68,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 060452A6 mov.l @(r0,r14),r2
    c.r[2] += c.r[6];  // 060452A8 add r6,r2
    c.r[3] = c.r[2];  // 060452AA mov r2,r3
    st32(c.r[0] + c.r[14], c.r[2]);  // 060452AC mov.l r2,@(r0,r14)
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];  // 060452AE cmp/ge r4,r3
    if (c.t) { goto L_060452B6; }  // 060452B0 bt 0x060452B6
    c.r[0] = 0x44u;  // 060452B2 mov #68,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 060452B4 mov.l r4,@(r0,r14)
L_060452B6:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 060452B6 mov.w @(24,r13),r0
    c.r[0] += 40;  // 060452B8 add #40,r0
    c.r[3] = c.r[0];  // 060452BA mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 060452BC mov.w @(24,r14),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 060452BE cmp/gt r0,r3
    if (c.t) { goto L_060452CA; }  // 060452C0 bt 0x060452CA
    c.r[3] = 0x22u;  // 060452C2 mov #34,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 12);  // 060452C4 mov.w @(12,r14),r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 060452C6 cmp/ge r3,r0
    if (c.t) { goto L_0604533A; }  // 060452C8 bt 0x0604533A
L_060452CA:
    c.r[0] = 0x61u;  // 060452CA mov #97,r0
    st32(c.r[14] + 48, c.r[7]);  // 060452CC mov.l r7,@(48,r14)
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060452CE mov.b @(r0,r14),r3
    c.r[3] = c.r[3] & 0xFFu;  // 060452D0 extu.b r3,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[12];  // 060452D2 cmp/gt r12,r3
    if (!c.t) { goto L_0604532E; }  // 060452D4 bf 0x0604532E
    c.r[3] = 0x06088B0Au;  // 060452D6 mov.l 0x06045394,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060452D8 mov.w @r3,r2
    c.t = (c.r[2] & c.r[12]) == 0;  // 060452DA tst r12,r2
    if (!c.t) { goto L_0604532E; }  // 060452DC bf 0x0604532E
    c.r[8] = ld32(c.r[15]);  // 060452DE mov.l @r15,r8
    c.r[4] = 0xF0u;  // 060452E0 mov.w 0x06045390,r4
    c.r[2] = 0x06019344u;  // 060452E2 mov.l 0x06045398,r2
    { const uint32_t x = c.r[2]; c.pr = 0x060452E8u; c.r[8] += 4; SH2_POLL(c); if (x == 0x06019344u) native_jsr(c, c.pr, 0x06019344u); else sh2_call(c, x); SH2_RET(c, 0x060452E8u); }  // 060452E4 jsr @r2 ; add #4,r8
    c.t = (c.r[0] & c.r[0]) == 0;  // 060452E8 tst r0,r0
    { const bool k = c.t; st32(c.r[8], c.r[0]); if (k) { goto L_0604532E; } }  // 060452EA bt/s 0x0604532E ; mov.l r0,@r8
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 060452EE mov.w @(20,r13),r0
    c.r[3] = 0x0606BEACu;  // 060452F0 mov.l 0x0604539C,r3
    c.r[7] = c.r[0];  // 060452F2 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 060452F4 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 060452F6 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 060452F8 mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 060452FA mov r0,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060452FC mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x06045302u; c.r[4] = c.r[0]; SH2_POLL(c); if (x == 0x0606BEACu) native_jsr(c, c.pr, 0x0606BEACu); else sh2_call(c, x); SH2_RET(c, 0x06045302u); }  // 060452FE jsr @r3 ; mov r0,r4
    c.r[2] = 0x1Eu;  // 06045302 mov #30,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06045304 cmp/gt r2,r0
    if (!c.t) { goto L_0604532E; }  // 06045306 bf 0x0604532E
    c.r[1] = 0x7u;  // 06045308 mov #7,r1
    c.r[0] = 0x7Eu;  // 0604530A mov #126,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0604530C mov.w r1,@(r0,r14)
    c.r[3] = 0x4u;  // 0604530E mov #4,r3
    c.r[0] = 0x4Cu;  // 06045310 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06045312 mov.w r3,@(r0,r14)
    c.pr = 0x06045318u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x06044F00u); SH2_RET(c, 0x06045318u);  // 06045314 bsr 0x06044F00 ; mov r14,r4
    c.r[2] = 0x06013924u;  // 06045318 mov.l 0x060453A0,r2
    c.r[6] = 0x20u;  // 0604531A mov #32,r6
    c.r[5] = 0x49u;  // 0604531C mov #73,r5
    c.r[4] = c.r[14];  // 0604531E mov r14,r4
    c.r[15] += 4;  // 06045320 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06045322 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06045324 mov.l @r15+,r8
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06045326 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06045328 mov.l @r15+,r13
    { const uint32_t x = c.r[2]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x06013924u: native_jsr(c, c.pr, 0x06013924u); return; default: sh2_call(c, x); return; } }  // 0604532A jmp @r2 ; mov.l @r15+,r14
L_0604532E:
    c.r[0] = 0x7Eu;  // 0604532E mov #126,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 06045330 mov.w r12,@(r0,r14)
    c.r[3] = 0x2u;  // 06045332 mov #2,r3
    c.r[0] = 0x4Cu;  // 06045334 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0604534A;  // 06045336 bra 0x0604534A ; mov.w r3,@(r0,r14)
L_0604533A:
    c.r[1] = ld32(c.r[14] + 48);  // 0604533A mov.l @(48,r14),r1
    c.r[1] += c.r[6];  // 0604533C add r6,r1
    c.r[3] = c.r[1];  // 0604533E mov r1,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];  // 06045340 cmp/ge r4,r3
    { const bool k = c.t; st32(c.r[14] + 48, c.r[1]); if (k) { goto L_0604534A; } }  // 06045342 bt/s 0x0604534A ; mov.l r1,@(48,r14)
    c.r[1] = 0xFFFE6000u;  // 06045346 mov.l 0x060453A4,r1
    st32(c.r[14] + 48, c.r[1]);  // 06045348 mov.l r1,@(48,r14)
L_0604534A:
    c.pr = 0x0604534Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0604569Eu); SH2_RET(c, 0x0604534Eu);  // 0604534A bsr 0x0604569E ; mov r14,r4
    c.r[0] = 0x40u;  // 0604534E mov #64,r0
    c.r[2] = ld32(c.r[14] + 56);  // 06045350 mov.l @(56,r14),r2
    c.r[5] = 0x0u;  // 06045352 mov #0,r5
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 06045354 mov.l @(r0,r14),r3
    c.r[4] = c.r[14];  // 06045356 mov r14,r4
    c.r[2] += c.r[3];  // 06045358 add r3,r2
    c.r[0] = 0x44u;  // 0604535A mov #68,r0
    st32(c.r[14] + 56, c.r[2]);  // 0604535C mov.l r2,@(56,r14)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0604535E mov.l @(r0,r14),r3
    c.r[1] = ld32(c.r[14] + 60);  // 06045360 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 06045362 add r3,r1
    st32(c.r[14] + 60, c.r[1]);  // 06045364 mov.l r1,@(60,r14)
    c.r[15] += 4;  // 06045366 add #4,r15
    c.r[3] = 0x0600E380u;  // 06045368 mov.l 0x060453A8,r3
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0604536A lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0604536C mov.l @r15+,r8
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0604536E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06045370 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0600E380u: native_jsr(c, c.pr, 0x0600E380u); return; default: sh2_call(c, x); return; } }  // 06045372 jmp @r3 ; mov.l @r15+,r14
L_06045376:
    c.r[0] = 0x7Eu;  // 06045376 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[12]);  // 06045378 mov.w r12,@(r0,r14)
    c.r[3] = 0x2u;  // 0604537A mov #2,r3
    c.r[0] = 0x4Cu;  // 0604537C mov #76,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0604537E mov.w r3,@(r0,r14)
    st32(c.r[14] + 48, c.r[7]);  // 06045380 mov.l r7,@(48,r14)
    c.r[15] += 4;  // 06045382 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06045384 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 06045386 mov.l @r15+,r8
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06045388 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0604538A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0604538C rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x060510A8.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_060510A8(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060510A8 mov.l r14,@-r15
    c.r[0] = 0x61u;  // 060510AA mov #97,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060510AC mov.l r13,@-r15
    c.r[14] = c.r[4];  // 060510AE mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060510B0 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060510B2 sts.l pr,@-r15
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 060510B4 sts.l macl,@-r15
    c.r[15] -= 4;  // 060510B6 add #-4,r15
    c.r[13] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060510B8 mov.b @(r0,r14),r13
    c.r[13] = c.r[13] & 0xFFu;  // 060510BA extu.b r13,r13
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 060510BC mov.w @(16,r14),r0
    c.r[3] = c.r[13];  // 060510BE mov r13,r3
    c.r[13] <<= 2;  // 060510C0 shll2 r13
    c.r[13] += c.r[3];  // 060510C2 add r3,r13
    c.r[3] = 0x06096A52u;  // 060510C4 mov.l 0x060511EC,r3
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 060510C6 shll r13
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060510C8 mov.w @r3,r4
    c.r[0] += c.r[13];  // 060510CA add r13,r0
    c.r[13] = c.r[0];  // 060510CC mov r0,r13
    c.r[13] -= 115;  // 060510CE add #-115,r13
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 060510D0 exts.w r13,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060510D2 exts.w r4,r1
    c.r[1] += 32;  // 060510D4 add #32,r1
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[1];  // 060510D6 cmp/ge r1,r2
    { const bool k = c.t; c.r[0] = 0x61u; if (k) { goto L_060510E0; } }  // 060510D8 bt/s 0x060510E0 ; mov #97,r0
    c.r[13] = c.r[4];  // 060510DC mov r4,r13
    c.r[13] += 32;  // 060510DE add #32,r13
L_060510E0:
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060510E0 mov.b @(r0,r14),r12
    c.r[12] = c.r[12] & 0xFFu;  // 060510E2 extu.b r12,r12
    c.r[2] = 0xE6u;  // 060510E4 mov.w 0x060511E6,r2
    c.r[3] = c.r[12];  // 060510E6 mov r12,r3
    c.r[12] <<= 2;  // 060510E8 shll2 r12
    c.r[12] += c.r[3];  // 060510EA add r3,r12
    c.r[3] = 0x06096A54u;  // 060510EC mov.l 0x060511F0,r3
    c.r[12] <<= 2;  // 060510EE shll2 r12
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060510F0 mov.w @r3,r4
    c.r[12] = 0u - c.r[12];  // 060510F2 neg r12,r12
    c.r[12] += c.r[2];  // 060510F4 add r2,r12
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 060510F6 exts.w r13,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060510F8 exts.w r12,r1
    c.r[2] += c.r[1];  // 060510FA add r1,r2
    c.r[2] += 32;  // 060510FC add #32,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060510FE exts.w r4,r1
    c.t = (int32_t)c.r[2] > (int32_t)c.r[1];  // 06051100 cmp/gt r1,r2
    if (!c.t) { goto L_0605110A; }  // 06051102 bf 0x0605110A
    c.r[4] -= c.r[13];  // 06051104 sub r13,r4
    c.r[12] = c.r[4];  // 06051106 mov r4,r12
    c.r[12] -= 32;  // 06051108 add #-32,r12
L_0605110A:
    c.r[3] = 0x06009F44u;  // 0605110A mov.l 0x060511F4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06051110u; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x06051110u); }  // 0605110C jsr @r3 ; nop
    c.r[2] = 0xFFFFu;  // 06051110 mov.l 0x060511F8,r2
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06051112 exts.w r12,r12
    c.r[0] &= c.r[2];  // 06051114 and r2,r0
    c.macl = c.r[0] * c.r[12];  // 06051116 mul.l r12,r0
    c.r[0] = c.macl;  // 06051118 sts macl,r0
    c.r[0] >>= 16;  // 0605111A shlr16 r0
    c.r[0] += c.r[13];  // 0605111C add r13,r0
    st16(c.r[14] + 16, c.r[0]);  // 0605111E mov.w r0,@(16,r14)
    c.r[0] = 0x61u;  // 06051120 mov #97,r0
    c.r[13] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06051122 mov.b @(r0,r14),r13
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06051124 mov.w @(20,r14),r0
    c.r[13] = c.r[13] & 0xFFu;  // 06051126 extu.b r13,r13
    c.r[3] = c.r[13];  // 06051128 mov r13,r3
    c.r[13] <<= 2;  // 0605112A shll2 r13
    c.r[13] += c.r[3];  // 0605112C add r3,r13
    c.t = c.r[13] >> 31; c.r[13] <<= 1;  // 0605112E shll r13
    c.r[3] = 0x06096A56u;  // 06051130 mov.l 0x060511FC,r3
    c.r[0] += c.r[13];  // 06051132 add r13,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06051134 mov.w @r3,r4
    c.r[13] = c.r[0];  // 06051136 mov r0,r13
    c.r[13] -= 104;  // 06051138 add #-104,r13
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0605113A exts.w r13,r1
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0605113C exts.w r4,r0
    c.r[0] += 64;  // 0605113E add #64,r0
    c.t = (int32_t)c.r[1] >= (int32_t)c.r[0];  // 06051140 cmp/ge r0,r1
    { const bool k = c.t; c.r[0] = 0x61u; if (k) { goto L_0605114A; } }  // 06051142 bt/s 0x0605114A ; mov #97,r0
    c.r[13] = c.r[4];  // 06051146 mov r4,r13
    c.r[13] += 64;  // 06051148 add #64,r13
L_0605114A:
    c.r[12] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605114A mov.b @(r0,r14),r12
    c.r[2] = 0xD0u;  // 0605114C mov.w 0x060511E8,r2
    c.r[12] = c.r[12] & 0xFFu;  // 0605114E extu.b r12,r12
    c.r[3] = c.r[12];  // 06051150 mov r12,r3
    c.r[12] <<= 2;  // 06051152 shll2 r12
    c.r[12] += c.r[3];  // 06051154 add r3,r12
    c.r[12] <<= 2;  // 06051156 shll2 r12
    c.r[3] = 0x06096A58u;  // 06051158 mov.l 0x06051200,r3
    c.r[12] = 0u - c.r[12];  // 0605115A neg r12,r12
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0605115C mov.w @r3,r4
    c.r[12] += c.r[2];  // 0605115E add r2,r12
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 06051160 exts.w r13,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06051162 exts.w r12,r1
    c.r[2] += c.r[1];  // 06051164 add r1,r2
    c.r[2] += 32;  // 06051166 add #32,r2
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06051168 exts.w r4,r1
    c.t = (int32_t)c.r[2] > (int32_t)c.r[1];  // 0605116A cmp/gt r1,r2
    if (!c.t) { goto L_06051174; }  // 0605116C bf 0x06051174
    c.r[4] -= c.r[13];  // 0605116E sub r13,r4
    c.r[12] = c.r[4];  // 06051170 mov r4,r12
    c.r[12] -= 32;  // 06051172 add #-32,r12
L_06051174:
    c.r[3] = 0x06009F44u;  // 06051174 mov.l 0x060511F4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605117Au; SH2_POLL(c); if (x == 0x06009F44u) native_jsr(c, c.pr, 0x06009F44u); else sh2_call(c, x); SH2_RET(c, 0x0605117Au); }  // 06051176 jsr @r3 ; nop
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0605117A exts.w r12,r12
    c.r[3] = 0x0600E1E4u;  // 0605117C mov.l 0x06051204,r3
    c.r[2] = 0xFFFFu;  // 0605117E mov.l 0x060511F8,r2
    c.r[0] &= c.r[2];  // 06051180 and r2,r0
    c.macl = c.r[0] * c.r[12];  // 06051182 mul.l r12,r0
    c.r[0] = c.macl;  // 06051184 sts macl,r0
    c.r[0] >>= 16;  // 06051186 shlr16 r0
    c.r[0] += c.r[13];  // 06051188 add r13,r0
    st16(c.r[14] + 20, c.r[0]);  // 0605118A mov.w r0,@(20,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06051190u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600E1E4u) native_jsr(c, c.pr, 0x0600E1E4u); else sh2_call(c, x); SH2_RET(c, 0x06051190u); }  // 0605118C jsr @r3 ; mov r14,r4
    c.r[3] = 0x0600DEDCu;  // 06051190 mov.l 0x06051208,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06051192 exts.w r0,r0
    c.r[0] <<= 16;  // 06051194 shll16 r0
    c.r[1] = 0x2Au;  // 06051196 mov #42,r1
    st32(c.r[14] + 24, c.r[0]);  // 06051198 mov.l r0,@(24,r14)
    c.r[4] = c.r[14];  // 0605119A mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0605119C mov.w @(24,r14),r0
    c.r[1] += c.r[14];  // 0605119E add r14,r1
    st16(c.r[1], c.r[0]);  // 060511A0 mov.w r0,@r1
    c.r[15] += 4;  // 060511A2 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 060511A4 lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060511A6 lds.l @r15+,pr
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 060511A8 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 060511AA mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x0600DEDCu: native_jsr(c, c.pr, 0x0600DEDCu); return; default: sh2_call(c, x); return; } }  // 060511AC jmp @r3 ; mov.l @r15+,r14
}
} // namespace thor::probe
