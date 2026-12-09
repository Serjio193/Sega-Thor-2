#pragma once
/**
 * @file oth2_native_game_p143_2.hpp
 * @brief Mechanical native translations for P143 packet 2.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
namespace thor::probe {
/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0600DE04.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0600DE04(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600DE04 mov.l r14,@-r15
    c.r[7] = 0x0u;  // 0600DE06 mov #0,r7
    c.r[15] -= 4;  // 0600DE08 add #-4,r15
    c.r[0] = 0x26u;  // 0600DE0A mov #38,r0
    c.r[14] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0600DE0C mov.w @(r0,r4),r14
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DE0E exts.w r5,r5
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 16);  // 0600DE10 mov.w @(16,r4),r0
    c.r[6] = c.r[0];  // 0600DE12 mov r0,r6
    c.r[1] = c.r[0];  // 0600DE14 mov r0,r1
    c.r[1] += c.r[14];  // 0600DE16 add r14,r1
    c.r[6] -= c.r[14];  // 0600DE18 sub r14,r6
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DE1A exts.w r6,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0600DE1C shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0600DE1E shar r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0600DE20 shar r6
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[1];  // 0600DE22 exts.w r1,r1
    c.t = c.r[1] & 1; c.r[1] = (uint32_t)((int32_t)c.r[1] >> 1);  // 0600DE24 shar r1
    c.t = c.r[1] & 1; c.r[1] = (uint32_t)((int32_t)c.r[1] >> 1);  // 0600DE26 shar r1
    c.t = c.r[1] & 1; c.r[1] = (uint32_t)((int32_t)c.r[1] >> 1);  // 0600DE28 shar r1
    c.r[1] -= c.r[6];  // 0600DE2A sub r6,r1
    c.r[1] += 1;  // 0600DE2C add #1,r1
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DE2E shar r5
    st16(c.r[15], c.r[1]);  // 0600DE30 mov.w r1,@r15
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DE32 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DE34 shar r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DE36 exts.w r5,r5
    c.r[5] <<= 2;  // 0600DE38 shll2 r5
    c.r[5] <<= 2;  // 0600DE3A shll2 r5
    c.r[5] <<= 2;  // 0600DE3C shll2 r5
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 0600DE3E shll r5
    c.r[5] <<= 2;  // 0600DE40 shll2 r5
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DE42 exts.w r6,r6
    c.r[14] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0600DE44 mov.w @r15,r14
    c.r[6] <<= 2;  // 0600DE46 shll2 r6
    c.r[5] += c.r[6];  // 0600DE48 add r6,r5
    c.t = (int32_t)c.r[14] > 0;  // 0600DE4A cmp/pl r14
    c.r[6] = 0x0609BAA0u;  // 0600DE4C mov.l 0x0600DF04,r6
    c.r[6] += c.r[5];  // 0600DE4E add r5,r6
    { const bool k = !c.t; c.r[5] = c.r[7]; if (k) { goto L_0600DE5E; } }  // 0600DE50 bf/s 0x0600DE5E ; mov r7,r5
L_0600DE54:
    c.r[3] = ld32(c.r[6]); c.r[6] += 4;  // 0600DE54 mov.l @r6+,r3
    c.r[5] += 1;  // 0600DE56 add #1,r5
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[14];  // 0600DE58 cmp/ge r14,r5
    { const bool k = !c.t; c.r[7] |= c.r[3]; if (k) { SH2_POLL(c); goto L_0600DE54; } }  // 0600DE5A bf/s 0x0600DE54 ; or r3,r7
L_0600DE5E:
    c.r[3] = 0x000FFFFFu;  // 0600DE5E mov.l 0x0600DF08,r3
    c.r[2] = 0x00080000u;  // 0600DE60 mov.l 0x0600DF0C,r2
    c.r[7] &= c.r[3];  // 0600DE62 and r3,r7
    c.t = c.r[7] >= c.r[2];  // 0600DE64 cmp/hs r2,r7
    if (!c.t) { goto L_0600DE6C; }  // 0600DE66 bf 0x0600DE6C
    c.r[0] = 0xFFF00000u;  // 0600DE68 mov.l 0x0600DF10,r0
    c.r[7] |= c.r[0];  // 0600DE6A or r0,r7
L_0600DE6C:
    c.r[3] = 0x06088708u;  // 0600DE6C mov.l 0x0600DF14,r3
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[3]);  // 0600DE6E mov.b @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600DE70 tst r1,r1
    if (c.t) { goto L_0600DE8E; }  // 0600DE72 bt 0x0600DE8E
    c.r[2] = 0x06088D14u;  // 0600DE74 mov.l 0x0600DF18,r2
    c.t = c.r[4] == c.r[2];  // 0600DE76 cmp/eq r2,r4
    if (!c.t) { goto L_0600DE8E; }  // 0600DE78 bf 0x0600DE8E
    c.r[1] = 0x06096A2Eu;  // 0600DE7A mov.l 0x0600DF1C,r1
    c.r[3] = 0x1080u;  // 0600DE7C mov.w 0x0600DEFE,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[1]);  // 0600DE7E mov.w @r1,r0
    c.r[0] = ~c.r[0];  // 0600DE80 not r0,r0
    c.t = (c.r[0] & c.r[3]) == 0;  // 0600DE82 tst r3,r0
    if (!c.t) { goto L_0600DE8E; }  // 0600DE84 bf 0x0600DE8E
    c.r[0] = 0x0u;  // 0600DE86 mov #0,r0
    c.r[15] += 4;  // 0600DE88 add #4,r15
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DE8A rts ; mov.l @r15+,r14
L_0600DE8E:
    c.r[0] = c.r[7];  // 0600DE8E mov r7,r0
    c.r[15] += 4;  // 0600DE90 add #4,r15
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DE92 rts ; mov.l @r15+,r14
}
/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0601E3F0.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0601E3F0(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0601E3F0 mov.l r14,@-r15
    c.r[0] = c.r[4];  // 0601E3F2 mov r4,r0
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0601E3F4 sts.l pr,@-r15
    c.t = c.r[0] == 0x0u;  // 0601E3F6 cmp/eq #0,r0
    if (c.t) { goto L_0601E406; }  // 0601E3F8 bt 0x0601E406
    c.t = c.r[0] == 0x1u;  // 0601E3FA cmp/eq #1,r0
    if (c.t) { goto L_0601E40E; }  // 0601E3FC bt 0x0601E40E
    c.t = c.r[0] == 0x2u;  // 0601E3FE cmp/eq #2,r0
    if (c.t) { goto L_0601E4BA; }  // 0601E400 bt 0x0601E4BA
    goto L_0601E4D6;  // 0601E402 bra 0x0601E4D6 ; nop
L_0601E406:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E406 lds.l @r15+,pr
    c.r[3] = 0x0600B70Cu;  // 0601E408 mov.l 0x0601E45C,r3
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600B70Cu: native_tail_jmp(c, 0x0600B70Cu); return; default: sh2_call(c, x); return; } }  // 0601E40A jmp @r3 ; mov.l @r15+,r14
L_0601E40E:
    c.r[2] = 0x0600C380u;  // 0601E40E mov.l 0x0601E43C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601E414u; SH2_POLL(c); if (x == 0x0600C380u) native_jsr(c, c.pr, 0x0600C380u); else sh2_call(c, x); SH2_RET(c, 0x0601E414u); }  // 0601E410 jsr @r2 ; nop
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0601E414 exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601E416 tst r0,r0
    if (c.t) { goto L_0601E464; }  // 0601E418 bt 0x0601E464
    c.r[3] = 0x06096A48u;  // 0601E41A mov.l 0x0601E440,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0601E41C mov.w @r3,r0
    c.t = c.r[0] == 0x1Du;  // 0601E41E cmp/eq #29,r0
    if (!c.t) { goto L_0601E4D6; }  // 0601E420 bf 0x0601E4D6
    c.r[0] = 0x06088D14u;  // 0601E422 mov.l 0x0601E444,r0
    c.r[1] = 0x93u;  // 0601E424 mov.w 0x0601E438,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[1]);  // 0601E426 mov.b @(r0,r1),r0
    c.t = c.r[0] == 0x4u;  // 0601E428 cmp/eq #4,r0
    if (!c.t) { goto L_0601E4D6; }  // 0601E42A bf 0x0601E4D6
    c.r[0] = 0x3D8u;  // 0601E42C mov.w 0x0601E43A,r0
    c.r[2] = 0x06096A4Eu;  // 0601E42E mov.l 0x0601E460,r2
    st16(c.r[2], c.r[0]);  // 0601E430 mov.w r0,@r2
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E432 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601E434 rts ; mov.l @r15+,r14
L_0601E464:
    c.r[0] = 0x06088D14u;  // 0601E464 mov.l 0x0601E528,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + 24);  // 0601E466 mov.w @(24,r0),r0
    c.t = c.r[0] == 0x40u;  // 0601E468 cmp/eq #64,r0
    if (!c.t) { goto L_0601E480; }  // 0601E46A bf 0x0601E480
    c.r[7] = 0x3D0u;  // 0601E46C mov.w 0x0601E522,r7
    c.r[6] = 0x100u;  // 0601E46E mov.w 0x0601E524,r6
    c.r[2] = 0x0600C592u;  // 0601E470 mov.l 0x0601E52C,r2
    c.r[5] = c.r[6];  // 0601E472 mov r6,r5
    c.r[5] += 30;  // 0601E474 add #30,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0601E47Au; c.r[4] = 0x3u; SH2_POLL(c); if (x == 0x0600C592u) native_jsr(c, c.pr, 0x0600C592u); else sh2_call(c, x); SH2_RET(c, 0x0601E47Au); }  // 0601E476 jsr @r2 ; mov #3,r4
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0601E47A exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601E47C tst r0,r0
    if (!c.t) { goto L_0601E4D6; }  // 0601E47E bf 0x0601E4D6
L_0601E480:
    c.r[14] = 0x0600C684u;  // 0601E480 mov.l 0x0601E530,r14
    c.r[7] = 0x0u;  // 0601E482 mov #0,r7
    c.r[6] = 0x00019999u;  // 0601E484 mov.l 0x0601E534,r6
    c.r[5] = 0x4u;  // 0601E486 mov #4,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601E48Cu; c.r[4] = c.r[7]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601E48Cu); }  // 0601E488 jsr @r14 ; mov r7,r4
    c.r[6] = 0x00022222u;  // 0601E48C mov.l 0x0601E538,r6
    c.r[5] = 0x5u;  // 0601E48E mov #5,r5
    c.r[7] = 0x0u;  // 0601E490 mov #0,r7
    { const uint32_t x = c.r[14]; c.pr = 0x0601E496u; c.r[4] = c.r[7]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601E496u); }  // 0601E492 jsr @r14 ; mov r7,r4
    c.r[7] = 0x0u;  // 0601E496 mov #0,r7
    c.r[6] = 0x00011111u;  // 0601E498 mov.l 0x0601E53C,r6
    c.r[5] = 0x6u;  // 0601E49A mov #6,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601E4A0u; c.r[4] = c.r[7]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601E4A0u); }  // 0601E49C jsr @r14 ; mov r7,r4
    c.r[6] = 0x8888u;  // 0601E4A0 mov.l 0x0601E540,r6
    c.r[5] = 0x7u;  // 0601E4A2 mov #7,r5
    c.r[7] = 0x0u;  // 0601E4A4 mov #0,r7
    { const uint32_t x = c.r[14]; c.pr = 0x0601E4AAu; c.r[4] = c.r[7]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601E4AAu); }  // 0601E4A6 jsr @r14 ; mov r7,r4
    c.r[7] = 0x0u;  // 0601E4AA mov #0,r7
    c.r[6] = 0x4444u;  // 0601E4AC mov.w 0x0601E526,r6
    c.r[5] = 0x8u;  // 0601E4AE mov #8,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601E4B4u; c.r[4] = c.r[7]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601E4B4u); }  // 0601E4B0 jsr @r14 ; mov r7,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E4B4 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601E4B6 rts ; mov.l @r15+,r14
L_0601E4BA:
    c.r[7] = 0x2u;  // 0601E4BA mov #2,r7
    c.r[3] = 0x0600C8AEu;  // 0601E4BC mov.l 0x0601E544,r3
    c.r[6] = 0x2Du;  // 0601E4BE mov #45,r6
    c.r[5] = 0xDu;  // 0601E4C0 mov #13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0601E4C6u; c.r[4] = 0x1u; SH2_POLL(c); if (x == 0x0600C8AEu) native_jsr(c, c.pr, 0x0600C8AEu); else sh2_call(c, x); SH2_RET(c, 0x0601E4C6u); }  // 0601E4C2 jsr @r3 ; mov #1,r4
    c.r[7] = 0x2u;  // 0601E4C6 mov #2,r7
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E4C8 lds.l @r15+,pr
    c.r[6] = 0x26u;  // 0601E4CA mov #38,r6
    c.r[2] = 0x0600C8AEu;  // 0601E4CC mov.l 0x0601E544,r2
    c.r[5] = 0x64u;  // 0601E4CE mov #100,r5
    c.r[4] = 0x0u;  // 0601E4D0 mov #0,r4
    { const uint32_t x = c.r[2]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600C8AEu: native_tail_jmp(c, 0x0600C8AEu); return; default: sh2_call(c, x); return; } }  // 0601E4D2 jmp @r2 ; mov.l @r15+,r14
L_0601E4D6:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601E4D6 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601E4D8 rts ; mov.l @r15+,r14
}
/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x0601EA18.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_0601EA18(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0601EA18 mov.l r14,@-r15
    c.r[0] = c.r[4];  // 0601EA1A mov r4,r0
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0601EA1C sts.l pr,@-r15
    c.t = c.r[0] == 0x0u;  // 0601EA1E cmp/eq #0,r0
    if (c.t) { goto L_0601EA2E; }  // 0601EA20 bt 0x0601EA2E
    c.t = c.r[0] == 0x1u;  // 0601EA22 cmp/eq #1,r0
    if (c.t) { goto L_0601EA36; }  // 0601EA24 bt 0x0601EA36
    c.t = c.r[0] == 0x2u;  // 0601EA26 cmp/eq #2,r0
    if (c.t) { goto L_0601EAA4; }  // 0601EA28 bt 0x0601EAA4
    goto L_0601EAB4;  // 0601EA2A bra 0x0601EAB4 ; nop
L_0601EA2E:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EA2E lds.l @r15+,pr
    c.r[3] = 0x0600B70Cu;  // 0601EA30 mov.l 0x0601EAC4,r3
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600B70Cu: native_tail_jmp(c, 0x0600B70Cu); return; default: sh2_call(c, x); return; } }  // 0601EA32 jmp @r3 ; mov.l @r15+,r14
L_0601EA36:
    c.r[2] = 0x0600C380u;  // 0601EA36 mov.l 0x0601EAC8,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0601EA3Cu; SH2_POLL(c); if (x == 0x0600C380u) native_jsr(c, c.pr, 0x0600C380u); else sh2_call(c, x); SH2_RET(c, 0x0601EA3Cu); }  // 0601EA38 jsr @r2 ; nop
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[0];  // 0601EA3C exts.b r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601EA3E tst r0,r0
    if (c.t) { goto L_0601EA60; }  // 0601EA40 bt 0x0601EA60
    c.r[3] = 0x06096A48u;  // 0601EA42 mov.l 0x0601EACC,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0601EA44 mov.w @r3,r0
    c.t = c.r[0] == 0x45u;  // 0601EA46 cmp/eq #69,r0
    if (!c.t) { goto L_0601EAB4; }  // 0601EA48 bf 0x0601EAB4
    c.r[0] = 0x06088D14u;  // 0601EA4A mov.l 0x0601EAD0,r0
    c.r[1] = 0x93u;  // 0601EA4C mov.w 0x0601EABA,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[1]);  // 0601EA4E mov.b @(r0,r1),r0
    c.t = c.r[0] == 0x3u;  // 0601EA50 cmp/eq #3,r0
    if (!c.t) { goto L_0601EAB4; }  // 0601EA52 bf 0x0601EAB4
    c.r[0] = 0x3D8u;  // 0601EA54 mov.w 0x0601EABC,r0
    c.r[2] = 0x06096A50u;  // 0601EA56 mov.l 0x0601EAD4,r2
    st16(c.r[2], c.r[0]);  // 0601EA58 mov.w r0,@r2
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EA5A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601EA5C rts ; mov.l @r15+,r14
L_0601EA60:
    c.r[14] = 0x0600C684u;  // 0601EA60 mov.l 0x0601EAD8,r14
    c.r[6] = 0x0u;  // 0601EA62 mov #0,r6
    c.r[7] = 0x00011111u;  // 0601EA64 mov.l 0x0601EADC,r7
    c.r[5] = 0x3u;  // 0601EA66 mov #3,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA6Cu; c.r[4] = c.r[6]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601EA6Cu); }  // 0601EA68 jsr @r14 ; mov r6,r4
    c.r[7] = 0x00015555u;  // 0601EA6C mov.l 0x0601EAE0,r7
    c.r[6] = 0x0u;  // 0601EA6E mov #0,r6
    c.r[5] = 0x4u;  // 0601EA70 mov #4,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA76u; c.r[4] = c.r[6]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601EA76u); }  // 0601EA72 jsr @r14 ; mov r6,r4
    c.r[6] = 0x0u;  // 0601EA76 mov #0,r6
    c.r[7] = 0xCCCCu;  // 0601EA78 mov.l 0x0601EAE4,r7
    c.r[5] = 0x5u;  // 0601EA7A mov #5,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA80u; c.r[4] = c.r[6]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601EA80u); }  // 0601EA7C jsr @r14 ; mov r6,r4
    c.r[7] = 0x8888u;  // 0601EA80 mov.l 0x0601EAE8,r7
    c.r[6] = 0x0u;  // 0601EA82 mov #0,r6
    c.r[5] = 0x6u;  // 0601EA84 mov #6,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA8Au; c.r[4] = c.r[6]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601EA8Au); }  // 0601EA86 jsr @r14 ; mov r6,r4
    c.r[6] = 0x0u;  // 0601EA8A mov #0,r6
    c.r[7] = 0x4444u;  // 0601EA8C mov.w 0x0601EABE,r7
    c.r[5] = 0x7u;  // 0601EA8E mov #7,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA94u; c.r[4] = c.r[6]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601EA94u); }  // 0601EA90 jsr @r14 ; mov r6,r4
    c.r[7] = 0x2222u;  // 0601EA94 mov.w 0x0601EAC0,r7
    c.r[6] = 0x0u;  // 0601EA96 mov #0,r6
    c.r[5] = 0x8u;  // 0601EA98 mov #8,r5
    { const uint32_t x = c.r[14]; c.pr = 0x0601EA9Eu; c.r[4] = c.r[6]; SH2_POLL(c); if (x == 0x0600C684u) native_jsr(c, c.pr, 0x0600C684u); else sh2_call(c, x); SH2_RET(c, 0x0601EA9Eu); }  // 0601EA9A jsr @r14 ; mov r6,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EA9E lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601EAA0 rts ; mov.l @r15+,r14
L_0601EAA4:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EAA4 lds.l @r15+,pr
    c.r[7] = 0x3u;  // 0601EAA6 mov #3,r7
    c.r[3] = 0x0600C8AEu;  // 0601EAA8 mov.l 0x0601EAEC,r3
    c.r[6] = 0x2Cu;  // 0601EAAA mov #44,r6
    c.r[5] = 0x40u;  // 0601EAAC mov #64,r5
    c.r[4] = 0x2u;  // 0601EAAE mov #2,r4
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600C8AEu: native_tail_jmp(c, 0x0600C8AEu); return; default: sh2_call(c, x); return; } }  // 0601EAB0 jmp @r3 ; mov.l @r15+,r14
L_0601EAB4:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601EAB4 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601EAB6 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
