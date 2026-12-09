#pragma once
/**
 * @file oth2_native_game_p139_5_06059f1c.hpp
 * @brief Direct native SH-2 translation for guest entry 0x06059F1C.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_5.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x06059F1C.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_020.cpp:6240; per-operation guest PCs and source order are retained.
inline void native_06059F1C(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06059F1C mov.l r14,@-r15
    c.r[0] = 0x6Cu;  // 06059F1E mov #108,r0
    c.r[3] = 0x0600406Cu;  // 06059F20 mov.l 0x0605A05C,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06059F22 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06059F24 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 06059F26 mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06059F28 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06059F2A mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06059F2C mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 06059F2E mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06059F30 sts.l pr,@-r15
    c.r[15] -= 12;  // 06059F32 add #-12,r15
    c.r[4] = 0x160u;  // 06059F34 mov.w 0x0605A054,r4
    { const uint32_t x = c.r[3]; c.pr = 0x06059F3Au; c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]); SH2_POLL(c); if (x == 0x0600406Cu) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06059F3Au); }  // 06059F36 jsr @r3 ; mov.w @(r0,r13),r5
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06059F3A exts.w r0,r0
    c.r[14] = 0x06088D14u;  // 06059F3C mov.l 0x0605A060,r14
    c.r[11] = 0x12u;  // 06059F3E mov #18,r11
    c.r[8] = 0x8Cu;  // 06059F40 mov.w 0x0605A056,r8
    c.r[12] = 0x20u;  // 06059F42 mov #32,r12
    c.r[9] = 0xA000u;  // 06059F44 mov.l 0x0605A064,r9
    c.r[3] = 0x30u;  // 06059F46 mov #48,r3
    c.r[10] = 0x000D9000u;  // 06059F48 mov.l 0x0605A068,r10
    st32(c.r[15] + 8, c.r[0]);  // 06059F4A mov.l r0,@(8,r15)
    st32(c.r[15] + 4, c.r[3]);  // 06059F4C mov.l r3,@(4,r15)
L_06059F4E:
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[14]);  // 06059F4E mov.w @r14,r3
    c.t = (int32_t)c.r[3] > 0;  // 06059F50 cmp/pl r3
    if (!c.t) { goto L_0605A004; }  // 06059F52 bf 0x0605A004
    c.t = c.r[14] == c.r[13];  // 06059F54 cmp/eq r13,r14
    if (c.t) { goto L_0605A004; }  // 06059F56 bt 0x0605A004
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 06059F58 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x65u) == 0;  // 06059F5A tst #101,r0
    if (c.t) { goto L_0605A004; }  // 06059F5C bt 0x0605A004
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 06059F5E mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06059F60 tst #16,r0
    if (!c.t) { goto L_0605A004; }  // 06059F62 bf 0x0605A004
    c.r[0] = 0x62u;  // 06059F64 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06059F66 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06059F68 tst r3,r3
    if (!c.t) { goto L_0605A004; }  // 06059F6A bf 0x0605A004
    c.r[3] = 0x0601AA98u;  // 06059F6C mov.l 0x0605A06C,r3
    c.r[5] = c.r[14];  // 06059F6E mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06059F74u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601AA98u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06059F74u); }  // 06059F70 jsr @r3 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06059F74 exts.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[8];  // 06059F76 cmp/gt r8,r0
    if (c.t) { goto L_0605A004; }  // 06059F78 bt 0x0605A004
    c.r[0] = 0x64u;  // 06059F7A mov #100,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 06059F7C mov.b r12,@(r0,r14)
    c.r[3] = c.r[15];  // 06059F7E mov r15,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06059F80 mov.l r3,@-r15
    c.r[7] = 0x4u;  // 06059F82 mov #4,r7
    c.r[6] = ld32(c.r[15] + 12);  // 06059F84 mov.l @(12,r15),r6
    c.r[5] = c.r[14];  // 06059F86 mov r14,r5
    c.r[3] = 0x0600EAECu;  // 06059F88 mov.l 0x0605A070,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06059F8Eu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0600EAECu) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06059F8Eu); }  // 06059F8A jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 06059F8E add #4,r15
    c.r[1] = 0x68u;  // 06059F90 mov #104,r1
    c.r[1] += c.r[14];  // 06059F92 add r14,r1
    st16(c.r[1], c.r[0]);  // 06059F94 mov.w r0,@r1
    c.r[0] = 0x68u;  // 06059F96 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[15]);  // 06059F98 mov.w @r15,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06059F9A mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06059F9C mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06059F9E shar r0
    c.r[3] = c.r[0];  // 06059FA0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 06059FA2 mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 06059FA4 sub r3,r0
    c.r[3] = 0x24u;  // 06059FA6 mov #36,r3
    c.r[3] += c.r[14];  // 06059FA8 add r14,r3
    c.r[6] = c.r[0];  // 06059FAA mov r0,r6
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 06059FAC mov.w @r3,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06059FAE shar r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 06059FB0 mov.w @(16,r14),r0
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 06059FB2 shar r3
    c.r[6] -= c.r[3];  // 06059FB4 sub r3,r6
    c.r[5] = c.r[0];  // 06059FB6 mov r0,r5
    c.r[3] = 0x0600EC96u;  // 06059FB8 mov.l 0x0605A074,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06059FBEu; SH2_POLL(c); if (x == 0x0600EC96u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06059FBEu); }  // 06059FBA jsr @r3 ; nop
    c.r[0] = 0x62u;  // 06059FBE mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06059FC0 mov.b @(r0,r14),r2
    c.r[3] = 0x4u;  // 06059FC2 mov #4,r3
    c.r[2] += 10;  // 06059FC4 add #10,r2
    c.r[5] = c.r[14];  // 06059FC6 mov r14,r5
    st8(c.r[0] + c.r[14], c.r[2]);  // 06059FC8 mov.b r2,@(r0,r14)
    c.r[0] = 0x63u;  // 06059FCA mov #99,r0
    st8(c.r[0] + c.r[14], c.r[11]);  // 06059FCC mov.b r11,@(r0,r14)
    c.r[0] = 0x66u;  // 06059FCE mov #102,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 06059FD0 mov.b r3,@(r0,r14)
    c.r[0] += 90;  // 06059FD2 add #90,r0
    c.r[3] = 0x0601B23Au;  // 06059FD4 mov.l 0x0605A078,r3
    st32(c.r[0] + c.r[14], c.r[13]);  // 06059FD6 mov.l r13,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06059FDCu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B23Au) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06059FDCu); }  // 06059FD8 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0601B488u;  // 06059FDC mov.l 0x0605A07C,r3
    c.r[1] = 0x65u;  // 06059FDE mov #101,r1
    c.r[1] += c.r[14];  // 06059FE0 add r14,r1
    c.r[6] = c.r[9];  // 06059FE2 mov r9,r6
    st8(c.r[1], c.r[0]);  // 06059FE4 mov.b r0,@r1
    c.r[5] = c.r[14];  // 06059FE6 mov r14,r5
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 06059FE8 mov.l r9,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x06059FEEu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B488u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06059FEEu); }  // 06059FEA jsr @r3 ; mov r13,r4
    c.r[5] = c.r[0];  // 06059FEE mov r0,r5
    c.r[2] = 0x0601B6E2u;  // 06059FF0 mov.l 0x0605A080,r2
    c.r[4] = c.r[14];  // 06059FF2 mov r14,r4
    { const uint32_t x = c.r[2]; c.pr = 0x06059FF8u; c.r[6] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); if (x == 0x0601B6E2u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x06059FF8u); }  // 06059FF4 jsr @r2 ; mov.l @r15+,r6
    st32(c.r[14] + 48, c.r[10]);  // 06059FF8 mov.l r10,@(48,r14)
    c.r[6] = c.r[14];  // 06059FFA mov r14,r6
    c.r[3] = 0x0600EA76u;  // 06059FFC mov.l 0x0605A084,r3
    c.r[5] = c.r[13];  // 06059FFE mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605A004u; c.r[4] = 0x33u; SH2_POLL(c); if (x == 0x0600EA76u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A004u); }  // 0605A000 jsr @r3 ; mov #51,r4
L_0605A004:
    c.r[2] = ld32(c.r[15] + 4);  // 0605A004 mov.l @(4,r15),r2
    c.r[2] -= 1;  // 0605A006 add #-1,r2
    st32(c.r[15] + 4, c.r[2]);  // 0605A008 mov.l r2,@(4,r15)
    c.r[3] = 0x114u;  // 0605A00A mov.w 0x0605A058,r3
    c.r[14] += c.r[3];  // 0605A00C add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0605A00E mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 0605A010 cmp/pl r2
    if (!c.t) { goto L_0605A0FC; }  // 0605A012 bf 0x0605A0FC
    c.t = c.r[14] == c.r[13];  // 0605A014 cmp/eq r13,r14
    if (c.t) { goto L_0605A0FC; }  // 0605A016 bt 0x0605A0FC
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0605A018 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x65u) == 0;  // 0605A01A tst #101,r0
    if (c.t) { goto L_0605A0FC; }  // 0605A01C bt 0x0605A0FC
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0605A01E mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0605A020 tst #16,r0
    if (!c.t) { goto L_0605A0FC; }  // 0605A022 bf 0x0605A0FC
    c.r[0] = 0x62u;  // 0605A024 mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605A026 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0605A028 tst r3,r3
    if (!c.t) { goto L_0605A0FC; }  // 0605A02A bf 0x0605A0FC
    c.r[3] = 0x0601AA98u;  // 0605A02C mov.l 0x0605A06C,r3
    c.r[5] = c.r[14];  // 0605A02E mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605A034u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601AA98u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A034u); }  // 0605A030 jsr @r3 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0605A034 exts.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[8];  // 0605A036 cmp/gt r8,r0
    if (c.t) { goto L_0605A0FC; }  // 0605A038 bt 0x0605A0FC
    c.r[0] = 0x64u;  // 0605A03A mov #100,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 0605A03C mov.b r12,@(r0,r14)
    c.r[3] = c.r[15];  // 0605A03E mov r15,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0605A040 mov.l r3,@-r15
    c.r[7] = 0x4u;  // 0605A042 mov #4,r7
    c.r[6] = ld32(c.r[15] + 12);  // 0605A044 mov.l @(12,r15),r6
    c.r[5] = c.r[14];  // 0605A046 mov r14,r5
    c.r[3] = 0x0600EAECu;  // 0605A048 mov.l 0x0605A070,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605A04Eu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0600EAECu) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A04Eu); }  // 0605A04A jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 0605A04E add #4,r15
    goto L_0605A088;  // 0605A050 bra 0x0605A088 ; nop
L_0605A088:
    c.r[1] = 0x68u;  // 0605A088 mov #104,r1
    c.r[1] += c.r[14];  // 0605A08A add r14,r1
    st16(c.r[1], c.r[0]);  // 0605A08C mov.w r0,@r1
    c.r[0] = 0x68u;  // 0605A08E mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0605A090 mov.w @r15,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605A092 mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0605A094 mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605A096 shar r0
    c.r[3] = c.r[0];  // 0605A098 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0605A09A mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 0605A09C sub r3,r0
    c.r[3] = 0x24u;  // 0605A09E mov #36,r3
    c.r[3] += c.r[14];  // 0605A0A0 add r14,r3
    c.r[6] = c.r[0];  // 0605A0A2 mov r0,r6
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0605A0A4 mov.w @r3,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605A0A6 shar r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0605A0A8 mov.w @(16,r14),r0
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605A0AA shar r3
    c.r[6] -= c.r[3];  // 0605A0AC sub r3,r6
    c.r[5] = c.r[0];  // 0605A0AE mov r0,r5
    c.r[3] = 0x0600EC96u;  // 0605A0B0 mov.l 0x0605A1E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605A0B6u; SH2_POLL(c); if (x == 0x0600EC96u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A0B6u); }  // 0605A0B2 jsr @r3 ; nop
    c.r[0] = 0x62u;  // 0605A0B6 mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605A0B8 mov.b @(r0,r14),r2
    c.r[3] = 0x4u;  // 0605A0BA mov #4,r3
    c.r[2] += 10;  // 0605A0BC add #10,r2
    c.r[5] = c.r[14];  // 0605A0BE mov r14,r5
    st8(c.r[0] + c.r[14], c.r[2]);  // 0605A0C0 mov.b r2,@(r0,r14)
    c.r[0] = 0x63u;  // 0605A0C2 mov #99,r0
    st8(c.r[0] + c.r[14], c.r[11]);  // 0605A0C4 mov.b r11,@(r0,r14)
    c.r[0] = 0x66u;  // 0605A0C6 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 0605A0C8 mov.b r3,@(r0,r14)
    c.r[0] += 90;  // 0605A0CA add #90,r0
    c.r[3] = 0x0601B23Au;  // 0605A0CC mov.l 0x0605A1EC,r3
    st32(c.r[0] + c.r[14], c.r[13]);  // 0605A0CE mov.l r13,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0605A0D4u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B23Au) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A0D4u); }  // 0605A0D0 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0601B488u;  // 0605A0D4 mov.l 0x0605A1F0,r3
    c.r[1] = 0x65u;  // 0605A0D6 mov #101,r1
    c.r[1] += c.r[14];  // 0605A0D8 add r14,r1
    c.r[6] = c.r[9];  // 0605A0DA mov r9,r6
    st8(c.r[1], c.r[0]);  // 0605A0DC mov.b r0,@r1
    c.r[5] = c.r[14];  // 0605A0DE mov r14,r5
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0605A0E0 mov.l r9,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x0605A0E6u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B488u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A0E6u); }  // 0605A0E2 jsr @r3 ; mov r13,r4
    c.r[5] = c.r[0];  // 0605A0E6 mov r0,r5
    c.r[2] = 0x0601B6E2u;  // 0605A0E8 mov.l 0x0605A1F4,r2
    c.r[4] = c.r[14];  // 0605A0EA mov r14,r4
    { const uint32_t x = c.r[2]; c.pr = 0x0605A0F0u; c.r[6] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); if (x == 0x0601B6E2u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A0F0u); }  // 0605A0EC jsr @r2 ; mov.l @r15+,r6
    st32(c.r[14] + 48, c.r[10]);  // 0605A0F0 mov.l r10,@(48,r14)
    c.r[6] = c.r[14];  // 0605A0F2 mov r14,r6
    c.r[3] = 0x0600EA76u;  // 0605A0F4 mov.l 0x0605A1F8,r3
    c.r[5] = c.r[13];  // 0605A0F6 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605A0FCu; c.r[4] = 0x33u; SH2_POLL(c); if (x == 0x0600EA76u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A0FCu); }  // 0605A0F8 jsr @r3 ; mov #51,r4
L_0605A0FC:
    c.r[2] = ld32(c.r[15] + 4);  // 0605A0FC mov.l @(4,r15),r2
    c.r[2] -= 1;  // 0605A0FE add #-1,r2
    st32(c.r[15] + 4, c.r[2]);  // 0605A100 mov.l r2,@(4,r15)
    c.r[3] = 0x114u;  // 0605A102 mov.w 0x0605A1E4,r3
    c.r[14] += c.r[3];  // 0605A104 add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0605A106 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 0605A108 cmp/pl r2
    if (!c.t) { goto L_0605A1BC; }  // 0605A10A bf 0x0605A1BC
    c.t = c.r[14] == c.r[13];  // 0605A10C cmp/eq r13,r14
    if (c.t) { goto L_0605A1BC; }  // 0605A10E bt 0x0605A1BC
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0605A110 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x65u) == 0;  // 0605A112 tst #101,r0
    if (c.t) { goto L_0605A1BC; }  // 0605A114 bt 0x0605A1BC
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0605A116 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0605A118 tst #16,r0
    if (!c.t) { goto L_0605A1BC; }  // 0605A11A bf 0x0605A1BC
    c.r[0] = 0x62u;  // 0605A11C mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605A11E mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0605A120 tst r3,r3
    if (!c.t) { goto L_0605A1BC; }  // 0605A122 bf 0x0605A1BC
    c.r[3] = 0x0601AA98u;  // 0605A124 mov.l 0x0605A1FC,r3
    c.r[5] = c.r[14];  // 0605A126 mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605A12Cu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601AA98u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A12Cu); }  // 0605A128 jsr @r3 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0605A12C exts.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[8];  // 0605A12E cmp/gt r8,r0
    if (c.t) { goto L_0605A1BC; }  // 0605A130 bt 0x0605A1BC
    c.r[0] = 0x64u;  // 0605A132 mov #100,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 0605A134 mov.b r12,@(r0,r14)
    c.r[3] = c.r[15];  // 0605A136 mov r15,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0605A138 mov.l r3,@-r15
    c.r[7] = 0x4u;  // 0605A13A mov #4,r7
    c.r[6] = ld32(c.r[15] + 12);  // 0605A13C mov.l @(12,r15),r6
    c.r[5] = c.r[14];  // 0605A13E mov r14,r5
    c.r[3] = 0x0600EAECu;  // 0605A140 mov.l 0x0605A200,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605A146u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0600EAECu) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A146u); }  // 0605A142 jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 0605A146 add #4,r15
    c.r[1] = 0x68u;  // 0605A148 mov #104,r1
    c.r[1] += c.r[14];  // 0605A14A add r14,r1
    st16(c.r[1], c.r[0]);  // 0605A14C mov.w r0,@r1
    c.r[0] = 0x68u;  // 0605A14E mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0605A150 mov.w @r15,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605A152 mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0605A154 mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605A156 shar r0
    c.r[3] = c.r[0];  // 0605A158 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0605A15A mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 0605A15C sub r3,r0
    c.r[3] = 0x24u;  // 0605A15E mov #36,r3
    c.r[3] += c.r[14];  // 0605A160 add r14,r3
    c.r[6] = c.r[0];  // 0605A162 mov r0,r6
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0605A164 mov.w @r3,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605A166 shar r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0605A168 mov.w @(16,r14),r0
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605A16A shar r3
    c.r[6] -= c.r[3];  // 0605A16C sub r3,r6
    c.r[5] = c.r[0];  // 0605A16E mov r0,r5
    c.r[3] = 0x0600EC96u;  // 0605A170 mov.l 0x0605A1E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605A176u; SH2_POLL(c); if (x == 0x0600EC96u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A176u); }  // 0605A172 jsr @r3 ; nop
    c.r[0] = 0x62u;  // 0605A176 mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605A178 mov.b @(r0,r14),r2
    c.r[3] = 0x4u;  // 0605A17A mov #4,r3
    c.r[2] += 10;  // 0605A17C add #10,r2
    c.r[5] = c.r[14];  // 0605A17E mov r14,r5
    st8(c.r[0] + c.r[14], c.r[2]);  // 0605A180 mov.b r2,@(r0,r14)
    c.r[0] = 0x63u;  // 0605A182 mov #99,r0
    st8(c.r[0] + c.r[14], c.r[11]);  // 0605A184 mov.b r11,@(r0,r14)
    c.r[0] = 0x66u;  // 0605A186 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 0605A188 mov.b r3,@(r0,r14)
    c.r[0] += 90;  // 0605A18A add #90,r0
    c.r[3] = 0x0601B23Au;  // 0605A18C mov.l 0x0605A1EC,r3
    st32(c.r[0] + c.r[14], c.r[13]);  // 0605A18E mov.l r13,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0605A194u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B23Au) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A194u); }  // 0605A190 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0601B488u;  // 0605A194 mov.l 0x0605A1F0,r3
    c.r[1] = 0x65u;  // 0605A196 mov #101,r1
    c.r[1] += c.r[14];  // 0605A198 add r14,r1
    c.r[6] = c.r[9];  // 0605A19A mov r9,r6
    st8(c.r[1], c.r[0]);  // 0605A19C mov.b r0,@r1
    c.r[5] = c.r[14];  // 0605A19E mov r14,r5
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0605A1A0 mov.l r9,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x0605A1A6u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B488u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A1A6u); }  // 0605A1A2 jsr @r3 ; mov r13,r4
    c.r[5] = c.r[0];  // 0605A1A6 mov r0,r5
    c.r[2] = 0x0601B6E2u;  // 0605A1A8 mov.l 0x0605A1F4,r2
    c.r[4] = c.r[14];  // 0605A1AA mov r14,r4
    { const uint32_t x = c.r[2]; c.pr = 0x0605A1B0u; c.r[6] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); if (x == 0x0601B6E2u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A1B0u); }  // 0605A1AC jsr @r2 ; mov.l @r15+,r6
    st32(c.r[14] + 48, c.r[10]);  // 0605A1B0 mov.l r10,@(48,r14)
    c.r[6] = c.r[14];  // 0605A1B2 mov r14,r6
    c.r[3] = 0x0600EA76u;  // 0605A1B4 mov.l 0x0605A1F8,r3
    c.r[5] = c.r[13];  // 0605A1B6 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605A1BCu; c.r[4] = 0x33u; SH2_POLL(c); if (x == 0x0600EA76u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A1BCu); }  // 0605A1B8 jsr @r3 ; mov #51,r4
L_0605A1BC:
    c.r[2] = ld32(c.r[15] + 4);  // 0605A1BC mov.l @(4,r15),r2
    c.r[2] -= 1;  // 0605A1BE add #-1,r2
    st32(c.r[15] + 4, c.r[2]);  // 0605A1C0 mov.l r2,@(4,r15)
    c.r[3] = 0x114u;  // 0605A1C2 mov.w 0x0605A1E4,r3
    c.r[14] += c.r[3];  // 0605A1C4 add r3,r14
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0605A1C6 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 0605A1C8 cmp/pl r2
    if (!c.t) { goto L_0605A2A0; }  // 0605A1CA bf 0x0605A2A0
    c.t = c.r[14] == c.r[13];  // 0605A1CC cmp/eq r13,r14
    if (c.t) { goto L_0605A2A0; }  // 0605A1CE bt 0x0605A2A0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0605A1D0 mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x65u) == 0;  // 0605A1D2 tst #101,r0
    if (c.t) { goto L_0605A2A0; }  // 0605A1D4 bt 0x0605A2A0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0605A1D6 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 0605A1D8 tst #16,r0
    if (!c.t) { goto L_0605A2A0; }  // 0605A1DA bf 0x0605A2A0
    c.r[0] = 0x62u;  // 0605A1DC mov #98,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605A1DE mov.b @(r0,r14),r3
    goto L_0605A204;  // 0605A1E0 bra 0x0605A204 ; nop
L_0605A204:
    c.t = (c.r[3] & c.r[3]) == 0;  // 0605A204 tst r3,r3
    if (!c.t) { goto L_0605A2A0; }  // 0605A206 bf 0x0605A2A0
    c.r[3] = 0x0601AA98u;  // 0605A208 mov.l 0x0605A33C,r3
    c.r[5] = c.r[14];  // 0605A20A mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605A210u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601AA98u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A210u); }  // 0605A20C jsr @r3 ; mov r13,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0605A210 exts.w r0,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[8];  // 0605A212 cmp/gt r8,r0
    if (c.t) { goto L_0605A2A0; }  // 0605A214 bt 0x0605A2A0
    c.r[0] = 0x64u;  // 0605A216 mov #100,r0
    st8(c.r[0] + c.r[14], c.r[12]);  // 0605A218 mov.b r12,@(r0,r14)
    c.r[3] = c.r[15];  // 0605A21A mov r15,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0605A21C mov.l r3,@-r15
    c.r[7] = 0x4u;  // 0605A21E mov #4,r7
    c.r[6] = ld32(c.r[15] + 12);  // 0605A220 mov.l @(12,r15),r6
    c.r[5] = c.r[14];  // 0605A222 mov r14,r5
    c.r[3] = 0x0600EAECu;  // 0605A224 mov.l 0x0605A340,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605A22Au; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0600EAECu) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A22Au); }  // 0605A226 jsr @r3 ; mov r13,r4
    c.r[15] += 4;  // 0605A22A add #4,r15
    c.r[1] = 0x68u;  // 0605A22C mov #104,r1
    c.r[1] += c.r[14];  // 0605A22E add r14,r1
    st16(c.r[1], c.r[0]);  // 0605A230 mov.w r0,@r1
    c.r[0] = 0x68u;  // 0605A232 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[15]);  // 0605A234 mov.w @r15,r4
    c.r[7] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0605A236 mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0605A238 mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605A23A shar r0
    c.r[3] = c.r[0];  // 0605A23C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0605A23E mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 0605A240 sub r3,r0
    c.r[3] = 0x24u;  // 0605A242 mov #36,r3
    c.r[3] += c.r[14];  // 0605A244 add r14,r3
    c.r[6] = c.r[0];  // 0605A246 mov r0,r6
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[3]);  // 0605A248 mov.w @r3,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605A24A shar r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0605A24C mov.w @(16,r14),r0
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605A24E shar r3
    c.r[6] -= c.r[3];  // 0605A250 sub r3,r6
    c.r[5] = c.r[0];  // 0605A252 mov r0,r5
    c.r[3] = 0x0600EC96u;  // 0605A254 mov.l 0x0605A344,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605A25Au; SH2_POLL(c); if (x == 0x0600EC96u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A25Au); }  // 0605A256 jsr @r3 ; nop
    c.r[0] = 0x62u;  // 0605A25A mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0605A25C mov.b @(r0,r14),r2
    c.r[3] = 0x4u;  // 0605A25E mov #4,r3
    c.r[2] += 10;  // 0605A260 add #10,r2
    c.r[5] = c.r[14];  // 0605A262 mov r14,r5
    st8(c.r[0] + c.r[14], c.r[2]);  // 0605A264 mov.b r2,@(r0,r14)
    c.r[0] = 0x63u;  // 0605A266 mov #99,r0
    st8(c.r[0] + c.r[14], c.r[11]);  // 0605A268 mov.b r11,@(r0,r14)
    c.r[0] = 0x66u;  // 0605A26A mov #102,r0
    st8(c.r[0] + c.r[14], c.r[3]);  // 0605A26C mov.b r3,@(r0,r14)
    c.r[0] += 90;  // 0605A26E add #90,r0
    c.r[3] = 0x0601B23Au;  // 0605A270 mov.l 0x0605A348,r3
    st32(c.r[0] + c.r[14], c.r[13]);  // 0605A272 mov.l r13,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0605A278u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B23Au) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A278u); }  // 0605A274 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0601B488u;  // 0605A278 mov.l 0x0605A34C,r3
    c.r[1] = 0x65u;  // 0605A27A mov #101,r1
    c.r[1] += c.r[14];  // 0605A27C add r14,r1
    c.r[6] = c.r[9];  // 0605A27E mov r9,r6
    st8(c.r[1], c.r[0]);  // 0605A280 mov.b r0,@r1
    c.r[5] = c.r[14];  // 0605A282 mov r14,r5
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0605A284 mov.l r9,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x0605A28Au; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x0601B488u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A28Au); }  // 0605A286 jsr @r3 ; mov r13,r4
    c.r[5] = c.r[0];  // 0605A28A mov r0,r5
    c.r[2] = 0x0601B6E2u;  // 0605A28C mov.l 0x0605A350,r2
    c.r[4] = c.r[14];  // 0605A28E mov r14,r4
    { const uint32_t x = c.r[2]; c.pr = 0x0605A294u; c.r[6] = ld32(c.r[15]); c.r[15] += 4; SH2_POLL(c); if (x == 0x0601B6E2u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A294u); }  // 0605A290 jsr @r2 ; mov.l @r15+,r6
    st32(c.r[14] + 48, c.r[10]);  // 0605A294 mov.l r10,@(48,r14)
    c.r[6] = c.r[14];  // 0605A296 mov r14,r6
    c.r[3] = 0x0600EA76u;  // 0605A298 mov.l 0x0605A354,r3
    c.r[5] = c.r[13];  // 0605A29A mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0605A2A0u; c.r[4] = 0x33u; SH2_POLL(c); if (x == 0x0600EA76u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0605A2A0u); }  // 0605A29C jsr @r3 ; mov #51,r4
L_0605A2A0:
    c.r[2] = ld32(c.r[15] + 4);  // 0605A2A0 mov.l @(4,r15),r2
    c.r[2] -= 1;  // 0605A2A2 add #-1,r2
    st32(c.r[15] + 4, c.r[2]);  // 0605A2A4 mov.l r2,@(4,r15)
    c.t = (int32_t)c.r[2] > 0;  // 0605A2A6 cmp/pl r2
    c.r[3] = 0x114u;  // 0605A2A8 mov.w 0x0605A330,r3
    { const bool k = !c.t; c.r[14] += c.r[3]; if (k) { goto L_0605A2B2; } }  // 0605A2AA bf/s 0x0605A2B2 ; add r3,r14
    SH2_POLL(c); goto L_06059F4E;  // 0605A2AE bra 0x06059F4E ; nop
L_0605A2B2:
    c.r[15] += 12;  // 0605A2B2 add #12,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605A2B4 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0605A2B6 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0605A2B8 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0605A2BA mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0605A2BC mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0605A2BE mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0605A2C0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605A2C2 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
