#pragma once
/**
 * @file oth2_native_game_p139_1_0606d8f0.hpp
 * @brief Direct native SH-2 translation for guest entry 0x0606D8F0.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_1.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x0606D8F0.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_025.cpp:8076; per-operation guest PCs and source order are retained.
inline void native_0606D8F0(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0606D8F0 mov.l r14,@-r15
    c.r[6] = 0x1Fu;  // 0606D8F2 mov #31,r6
    c.r[3] = 0x06013924u;  // 0606D8F4 mov.l 0x0606DA28,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0606D8F6 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0606D8F8 mov.l r12,@-r15
    c.r[12] = c.r[4];  // 0606D8FA mov r4,r12
    c.r[13] = 0xD4u;  // 0606D8FC mov.w 0x0606DA1A,r13
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0606D8FE mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0606D900 sts.l pr,@-r15
    c.r[13] += c.r[12];  // 0606D902 add r12,r13
    c.r[15] -= 4; st32(c.r[15], c.macl);  // 0606D904 sts.l macl,@-r15
    c.r[15] -= 8;  // 0606D906 add #-8,r15
    st32(c.r[15] + 4, c.r[5]);  // 0606D908 mov.l r5,@(4,r15)
    c.r[5] = 0x42u;  // 0606D90A mov #66,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0606D910u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06013924u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0606D910u); }  // 0606D90C jsr @r3 ; mov r12,r4
    c.r[4] = 0xF0u;  // 0606D910 mov.w 0x0606DA1C,r4
    c.r[2] = 0x06019344u;  // 0606D912 mov.l 0x0606DA2C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0606D918u; SH2_POLL(c); if (x == 0x06019344u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0606D918u); }  // 0606D914 jsr @r2 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606D918 tst r0,r0
    { const bool k = c.t; c.r[14] = c.r[0]; if (k) { goto L_0606DA0A; } }  // 0606D91A bt/s 0x0606DA0A ; mov r0,r14
    c.r[5] = c.r[14];  // 0606D91E mov r14,r5
    c.r[3] = 0x06019386u;  // 0606D920 mov.l 0x0606DA30,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606D926u; c.r[4] = c.r[12]; SH2_POLL(c); if (x == 0x06019386u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0606D926u); }  // 0606D922 jsr @r3 ; mov r12,r4
    c.r[5] = 0x2u;  // 0606D926 mov #2,r5
    c.r[4] = 0xD4u;  // 0606D928 mov.w 0x0606DA1A,r4
    c.r[0] = 0x1Eu;  // 0606D92A mov #30,r0
    st8(c.r[0] + c.r[14], c.r[5]);  // 0606D92C mov.b r5,@(r0,r14)
    c.r[2] = 0x1u;  // 0606D92E mov #1,r2
    c.r[4] += c.r[14];  // 0606D930 add r14,r4
    c.r[0] = 0x26u;  // 0606D932 mov #38,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0606D934 mov.w @(r0,r4),r3
    c.r[3] += 1;  // 0606D936 add #1,r3
    st16(c.r[0] + c.r[4], c.r[3]);  // 0606D938 mov.w r3,@(r0,r4)
    c.r[0] = 0x2Bu;  // 0606D93A mov #43,r0
    st8(c.r[0] + c.r[4], c.r[2]);  // 0606D93C mov.b r2,@(r0,r4)
    st32(c.r[4] + 12, c.r[12]);  // 0606D93E mov.l r12,@(12,r4)
    c.r[0] = 0xB4u;  // 0606D940 mov.w 0x0606DA1E,r0
    c.r[4] = 0x0u;  // 0606D942 mov #0,r4
    st32(c.r[0] + c.r[14], c.r[4]);  // 0606D944 mov.l r4,@(r0,r14)
    c.r[0] -= 4;  // 0606D946 add #-4,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 0606D948 mov.l r4,@(r0,r14)
    c.r[0] -= 38;  // 0606D94A add #-38,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 0606D94C mov.w r4,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0606D94E mov.b @(7,r14),r0
    c.r[0] |= 0x9u;  // 0606D950 or #9,r0
    st8(c.r[14] + 7, c.r[0]);  // 0606D952 mov.b r0,@(7,r14)
    c.r[0] = 0x7Eu;  // 0606D954 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 0606D956 mov.w r4,@(r0,r14)
    c.r[0] = 0x26u;  // 0606D958 mov #38,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0606D95A mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x9u;  // 0606D95C cmp/eq #9,r0
    if (!c.t) { goto L_0606D980; }  // 0606D95E bf 0x0606D980
    c.r[3] = 0x80u;  // 0606D960 mov.w 0x0606DA20,r3
    c.r[2] = 0xCu;  // 0606D962 mov #12,r2
    c.r[0] = 0x4Cu;  // 0606D964 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0606D966 mov.w r2,@(r0,r14)
    c.r[0] = 0x74u;  // 0606D968 mov #116,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606D96A mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0606D96C mov.w @(r0,r14),r2
    c.r[0] = 0x72u;  // 0606D96E mov #114,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0606D970 mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0606D972 mov.b @(7,r14),r0
    c.r[0] &= 0xEFu;  // 0606D974 and #239,r0
    st8(c.r[14] + 7, c.r[0]);  // 0606D976 mov.b r0,@(7,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 2);  // 0606D978 mov.w @(2,r14),r0
    c.r[0] |= 0x4u;  // 0606D97A or #4,r0
    st16(c.r[14] + 2, c.r[0]); goto L_0606D98C;  // 0606D97C bra 0x0606D98C ; mov.w r0,@(2,r14)
L_0606D980:
    c.r[2] = 0x9u;  // 0606D980 mov #9,r2
    c.r[0] = 0x4Cu;  // 0606D982 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0606D984 mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0606D986 mov.b @(7,r14),r0
    c.r[0] |= 0x10u;  // 0606D988 or #16,r0
    st8(c.r[14] + 7, c.r[0]);  // 0606D98A mov.b r0,@(7,r14)
L_0606D98C:
    c.r[3] = 0x3u;  // 0606D98C mov #3,r3
    c.r[0] = 0x26u;  // 0606D98E mov #38,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606D990 mov.w r3,@(r0,r14)
    c.r[1] = 0x7Cu;  // 0606D992 mov #124,r1
    c.r[0] = 0x28u;  // 0606D994 mov #40,r0
    c.r[3] = 0x10u;  // 0606D996 mov #16,r3
    st16(c.r[0] + c.r[14], c.r[5]);  // 0606D998 mov.w r5,@(r0,r14)
    c.r[1] += c.r[14];  // 0606D99A add r14,r1
    c.r[0] = 0x40u;  // 0606D99C mov #64,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 0606D99E mov.l r4,@(r0,r14)
    c.r[0] = 0x44u;  // 0606D9A0 mov #68,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 0606D9A2 mov.l r4,@(r0,r14)
    st32(c.r[14] + 48, c.r[4]);  // 0606D9A4 mov.l r4,@(48,r14)
    c.r[0] += 60;  // 0606D9A6 add #60,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0606D9A8 mov.w r3,@(r0,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0606D9AA mov.w @(20,r13),r0
    c.r[3] = 0x0002A000u;  // 0606D9AC mov.l 0x0606DA34,r3
    st16(c.r[1], c.r[0]);  // 0606D9AE mov.w r0,@r1
    c.r[2] = ld32(c.r[15] + 4);  // 0606D9B0 mov.l @(4,r15),r2
    c.macl = c.r[2] * c.r[3];  // 0606D9B2 mul.l r3,r2
    c.r[3] = c.macl;  // 0606D9B4 sts macl,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9B6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9B8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9BA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9BC shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9BE shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C0 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C2 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C4 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C6 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9C8 shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9CA shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0606D9CC shar r3
    c.r[8] = c.r[3];  // 0606D9CE mov r3,r8
    st32(c.r[15], c.r[3]);  // 0606D9D0 mov.l r3,@r15
    c.r[3] = 0x06077988u;  // 0606D9D2 mov.l 0x0606DA38,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606D9D8u; c.r[4] = ld32(c.r[13]); SH2_POLL(c); if (x == 0x06077988u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0606D9D8u); }  // 0606D9D4 jsr @r3 ; mov.l @r13,r4
    c.macl = c.r[8] * c.r[0];  // 0606D9D8 mul.l r0,r8
    c.r[3] = 0xADu;  // 0606D9DA mov.w 0x0606DA22,r3
    c.r[0] = 0xC8u;  // 0606D9DC mov.w 0x0606DA24,r0
    c.r[8] = c.macl;  // 0606D9DE sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E0 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E2 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E4 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606D9E6 shar r8
    st32(c.r[14] + 56, c.r[8]);  // 0606D9E8 mov.l r8,@(56,r14)
    c.r[2] = ld32(c.r[15]);  // 0606D9EA mov.l @r15,r2
    c.macl = c.r[2] * c.r[3];  // 0606D9EC mul.l r3,r2
    c.r[3] = 0x0606DD04u;  // 0606D9EE mov.l 0x0606DA3C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606D9F4u; c.r[1] = c.macl; SH2_POLL(c); if (x == 0x0606DD04u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0606D9F4u); }  // 0606D9F0 jsr @r3 ; sts macl,r1
    c.r[2] = 0x06077948u;  // 0606D9F4 mov.l 0x0606DA40,r2
    c.r[8] = c.r[0];  // 0606D9F6 mov r0,r8
    { const uint32_t x = c.r[2]; c.pr = 0x0606D9FCu; c.r[4] = ld32(c.r[13]); SH2_POLL(c); if (x == 0x06077948u) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0606D9FCu); }  // 0606D9F8 jsr @r2 ; mov.l @r13,r4
    c.macl = c.r[8] * c.r[0];  // 0606D9FC mul.l r0,r8
    c.r[8] = c.macl;  // 0606D9FE sts macl,r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA00 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA02 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA04 shar r8
    c.t = c.r[8] & 1; c.r[8] = (uint32_t)((int32_t)c.r[8] >> 1);  // 0606DA06 shar r8
    st32(c.r[14] + 60, c.r[8]);  // 0606DA08 mov.l r8,@(60,r14)
L_0606DA0A:
    c.r[15] += 8;  // 0606DA0A add #8,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0606DA0C lds.l @r15+,macl
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606DA0E lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0606DA10 mov.l @r15+,r8
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0606DA12 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0606DA14 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606DA16 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
