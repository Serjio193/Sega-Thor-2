#pragma once
/**
 * @file oth2_native_game_p138_2.hpp
 * @brief Translate the two P138 packet 2 record scan/action routines.
 * Scope: Master SH-2, patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb.
 * Guest pointers use Saturn addresses and the canonical big-endian memory helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p138_0th2_2.hpp"

namespace thor::probe {

/// @brief Execute the guest record scan/update at 0x0602B13A.
/// @param c Master SH-2 state; r4 addresses the source record, r15 the guest stack.
/// @return Writes matching guest records; restores r8-r14, PR and the guest stack.
/// @details Source p_0th2_009.cpp:4011. Eight calls and two scan backedges retain
/// ten polls. The 0x0602B2D8 delay slot advances r14 before testing the saved T.
/// Fixed-target calls retain the source guard and sh2_call mismatch fallback.
inline void native_0602B13A(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0602B13A mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0602B13C mov.l r13,@-r15
    c.r[13] = c.r[4];  // 0602B13E mov r4,r13
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0602B140 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0602B142 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0602B144 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0602B146 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0602B148 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0602B14A sts.l pr,@-r15
    c.r[9] = 0xD4u;  // 0602B14C mov.w 0x0602B1F4,r9
    c.pr = 0x0602B152u; c.r[9] += c.r[13]; SH2_POLL(c); native_jsr(c, 0x0602B152u, 0x0602A1E4u); SH2_RET(c, 0x0602B152u);  // 0602B14E bsr 0x0602A1E4 ; add r13,r9
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B152 tst r0,r0
    if (c.t) { goto L_0602B15A; }  // 0602B154 bt 0x0602B15A
    goto L_0602B2DC;  // 0602B156 bra 0x0602B2DC ; nop
L_0602B15A:
    c.r[3] = 0x06029D18u;  // 0602B15A mov.l 0x0602B1F8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B160u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x06029D18u) native_jsr(c, 0x0602B160u, x); else sh2_call(c, x); SH2_RET(c, 0x0602B160u); }  // 0602B15C jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B160 tst r0,r0
    if (c.t) { goto L_0602B168; }  // 0602B162 bt 0x0602B168
    goto L_0602B2DC;  // 0602B164 bra 0x0602B2DC ; nop
L_0602B168:
    c.r[3] = 0x06029800u;  // 0602B168 mov.l 0x0602B1FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B16Eu; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x06029800u) native_jsr(c, 0x0602B16Eu, x); else sh2_call(c, x); SH2_RET(c, 0x0602B16Eu); }  // 0602B16A jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B16E tst r0,r0
    if (!c.t) { goto L_0602B176; }  // 0602B170 bf 0x0602B176
    goto L_0602B2DC;  // 0602B172 bra 0x0602B2DC ; nop
L_0602B176:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[9] + 8);  // 0602B176 mov.w @(8,r9),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B178 tst r0,r0
    if (!c.t) { goto L_0602B180; }  // 0602B17A bf 0x0602B180
    goto L_0602B2DC;  // 0602B17C bra 0x0602B2DC ; nop
L_0602B180:
    c.r[14] = 0x06089278u;  // 0602B180 mov.l 0x0602B200,r14
    c.r[8] = 0x4u;  // 0602B182 mov #4,r8
    c.r[10] = 0x2Bu;  // 0602B184 mov #43,r10
    c.r[11] = 0x12u;  // 0602B186 mov #18,r11
    c.r[12] = 0x6u; goto L_0602B290;  // 0602B188 bra 0x0602B290 ; mov #6,r12
L_0602B18C:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0602B18C mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B18E cmp/eq #83,r0
    if (!c.t) { goto L_0602B1C2; }  // 0602B190 bf 0x0602B1C2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 4);  // 0602B192 mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B194 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 4);  // 0602B196 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B198 cmp/eq r0,r3
    if (!c.t) { goto L_0602B1C2; }  // 0602B19A bf 0x0602B1C2
    c.r[4] = 0xD4u;  // 0602B19C mov.w 0x0602B1F4,r4
    c.r[4] += c.r[14];  // 0602B19E add r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 0602B1A0 mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B1A2 cmp/eq #1,r0
    if (!c.t) { goto L_0602B1B8; }  // 0602B1A4 bf 0x0602B1B8
    c.r[0] = 0x7Eu;  // 0602B1A6 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602B1A8 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B1AA cmp/eq #17,r0
    if (!c.t) { goto L_0602B1C2; }  // 0602B1AC bf 0x0602B1C2
    c.r[0] = 0x7Eu;  // 0602B1AE mov #126,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602B1B0 mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B1B2 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B1C2;  // 0602B1B4 bra 0x0602B1C2 ; mov.w r12,@(r0,r14)
L_0602B1B8:
    c.r[2] = ld32(c.r[9]);  // 0602B1B8 mov.l @r9,r2
    st32(c.r[4], c.r[2]);  // 0602B1BA mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B1BC mov.l 0x0602B204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B1C2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0602992Cu) native_jsr(c, 0x0602B1C2u, x); else sh2_call(c, x); SH2_RET(c, 0x0602B1C2u); }  // 0602B1BE jsr @r3 ; mov r14,r4
L_0602B1C2:
    c.r[2] = 0x114u;  // 0602B1C2 mov.w 0x0602B1F6,r2
    c.r[14] += c.r[2];  // 0602B1C4 add r2,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0602B1C6 mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B1C8 cmp/eq #83,r0
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0602B212; } }  // 0602B1CA bf/s 0x0602B212 ; add #-1,r10
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 4);  // 0602B1CE mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B1D0 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 4);  // 0602B1D2 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B1D4 cmp/eq r0,r3
    if (!c.t) { goto L_0602B212; }  // 0602B1D6 bf 0x0602B212
    c.r[4] = 0xD4u;  // 0602B1D8 mov.w 0x0602B1F4,r4
    c.r[4] += c.r[14];  // 0602B1DA add r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 0602B1DC mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B1DE cmp/eq #1,r0
    if (!c.t) { goto L_0602B208; }  // 0602B1E0 bf 0x0602B208
    c.r[0] = 0x7Eu;  // 0602B1E2 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602B1E4 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B1E6 cmp/eq #17,r0
    if (!c.t) { goto L_0602B212; }  // 0602B1E8 bf 0x0602B212
    c.r[0] = 0x7Eu;  // 0602B1EA mov #126,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602B1EC mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B1EE mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B212;  // 0602B1F0 bra 0x0602B212 ; mov.w r12,@(r0,r14)
L_0602B208:
    c.r[2] = ld32(c.r[9]);  // 0602B208 mov.l @r9,r2
    st32(c.r[4], c.r[2]);  // 0602B20A mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B20C mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B212u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0602992Cu) native_jsr(c, 0x0602B212u, x); else sh2_call(c, x); SH2_RET(c, 0x0602B212u); }  // 0602B20E jsr @r3 ; mov r14,r4
L_0602B212:
    c.r[2] = 0x114u;  // 0602B212 mov.w 0x0602B2FE,r2
    c.r[14] += c.r[2];  // 0602B214 add r2,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0602B216 mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B218 cmp/eq #83,r0
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0602B24E; } }  // 0602B21A bf/s 0x0602B24E ; add #-1,r10
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 4);  // 0602B21E mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B220 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 4);  // 0602B222 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B224 cmp/eq r0,r3
    if (!c.t) { goto L_0602B24E; }  // 0602B226 bf 0x0602B24E
    c.r[4] = 0xD4u;  // 0602B228 mov.w 0x0602B300,r4
    c.r[4] += c.r[14];  // 0602B22A add r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 0602B22C mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B22E cmp/eq #1,r0
    if (!c.t) { goto L_0602B244; }  // 0602B230 bf 0x0602B244
    c.r[0] = 0x7Eu;  // 0602B232 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602B234 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B236 cmp/eq #17,r0
    if (!c.t) { goto L_0602B24E; }  // 0602B238 bf 0x0602B24E
    c.r[0] = 0x7Eu;  // 0602B23A mov #126,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602B23C mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B23E mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B24E;  // 0602B240 bra 0x0602B24E ; mov.w r12,@(r0,r14)
L_0602B244:
    c.r[2] = ld32(c.r[9]);  // 0602B244 mov.l @r9,r2
    st32(c.r[4], c.r[2]);  // 0602B246 mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B248 mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B24Eu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0602992Cu) native_jsr(c, 0x0602B24Eu, x); else sh2_call(c, x); SH2_RET(c, 0x0602B24Eu); }  // 0602B24A jsr @r3 ; mov r14,r4
L_0602B24E:
    c.r[2] = 0x114u;  // 0602B24E mov.w 0x0602B2FE,r2
    c.r[14] += c.r[2];  // 0602B250 add r2,r14
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0602B252 mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B254 cmp/eq #83,r0
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0602B28A; } }  // 0602B256 bf/s 0x0602B28A ; add #-1,r10
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 4);  // 0602B25A mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B25C mov r0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 4);  // 0602B25E mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B260 cmp/eq r0,r3
    if (!c.t) { goto L_0602B28A; }  // 0602B262 bf 0x0602B28A
    c.r[4] = 0xD4u;  // 0602B264 mov.w 0x0602B300,r4
    c.r[4] += c.r[14];  // 0602B266 add r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 0602B268 mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B26A cmp/eq #1,r0
    if (!c.t) { goto L_0602B280; }  // 0602B26C bf 0x0602B280
    c.r[0] = 0x7Eu;  // 0602B26E mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602B270 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B272 cmp/eq #17,r0
    if (!c.t) { goto L_0602B28A; }  // 0602B274 bf 0x0602B28A
    c.r[0] = 0x7Eu;  // 0602B276 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602B278 mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B27A mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B28A;  // 0602B27C bra 0x0602B28A ; mov.w r12,@(r0,r14)
L_0602B280:
    c.r[2] = ld32(c.r[9]);  // 0602B280 mov.l @r9,r2
    st32(c.r[4], c.r[2]);  // 0602B282 mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B284 mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B28Au; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0602992Cu) native_jsr(c, 0x0602B28Au, x); else sh2_call(c, x); SH2_RET(c, 0x0602B28Au); }  // 0602B286 jsr @r3 ; mov r14,r4
L_0602B28A:
    c.r[10] -= 1;  // 0602B28A add #-1,r10
    c.r[2] = 0x114u;  // 0602B28C mov.w 0x0602B2FE,r2
    c.r[14] += c.r[2];  // 0602B28E add r2,r14
L_0602B290:
    c.t = (int32_t)c.r[10] > (int32_t)c.r[8];  // 0602B290 cmp/gt r8,r10
    if (!c.t) { goto L_0602B298; }  // 0602B292 bf 0x0602B298
    SH2_POLL(c); goto L_0602B18C;  // 0602B294 bra 0x0602B18C ; nop
L_0602B298:
    c.t = (int32_t)c.r[10] > 0;  // 0602B298 cmp/pl r10
    if (!c.t) { goto L_0602B2DC; }  // 0602B29A bf 0x0602B2DC
L_0602B29C:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14]);  // 0602B29C mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B29E cmp/eq #83,r0
    if (!c.t) { goto L_0602B2D2; }  // 0602B2A0 bf 0x0602B2D2
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 4);  // 0602B2A2 mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B2A4 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[13] + 4);  // 0602B2A6 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B2A8 cmp/eq r0,r3
    if (!c.t) { goto L_0602B2D2; }  // 0602B2AA bf 0x0602B2D2
    c.r[4] = 0xD4u;  // 0602B2AC mov.w 0x0602B300,r4
    c.r[4] += c.r[14];  // 0602B2AE add r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 8);  // 0602B2B0 mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B2B2 cmp/eq #1,r0
    if (!c.t) { goto L_0602B2C8; }  // 0602B2B4 bf 0x0602B2C8
    c.r[0] = 0x7Eu;  // 0602B2B6 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602B2B8 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B2BA cmp/eq #17,r0
    if (!c.t) { goto L_0602B2D2; }  // 0602B2BC bf 0x0602B2D2
    c.r[0] = 0x7Eu;  // 0602B2BE mov #126,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602B2C0 mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B2C2 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B2D2;  // 0602B2C4 bra 0x0602B2D2 ; mov.w r12,@(r0,r14)
L_0602B2C8:
    c.r[2] = ld32(c.r[9]);  // 0602B2C8 mov.l @r9,r2
    st32(c.r[4], c.r[2]);  // 0602B2CA mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B2CC mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B2D2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0602992Cu) native_jsr(c, 0x0602B2D2u, x); else sh2_call(c, x); SH2_RET(c, 0x0602B2D2u); }  // 0602B2CE jsr @r3 ; mov r14,r4
L_0602B2D2:
    c.r[10] -= 1;  // 0602B2D2 add #-1,r10
    c.r[2] = 0x114u;  // 0602B2D4 mov.w 0x0602B2FE,r2
    c.t = (int32_t)c.r[10] > 0;  // 0602B2D6 cmp/pl r10
    { const bool k = c.t; c.r[14] += c.r[2]; if (k) { SH2_POLL(c); goto L_0602B29C; } }  // 0602B2D8 bt/s 0x0602B29C ; add r2,r14
L_0602B2DC:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602B2DC lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0602B2DE mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0602B2E0 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0602B2E2 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0602B2E4 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0602B2E6 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0602B2E8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602B2EA rts ; mov.l @r15+,r14
}

/// @brief Execute the two-record guest action test at 0x0602BB40.
/// @param c Master SH-2 state; r4 addresses the input record, r15 the guest stack.
/// @return Returns 0 or 1 in r0, writes guest records, and restores r8-r14 and PR.
/// @details Source p_0th2_009.cpp:5265. Nine calls and one backedge retain ten polls.
/// Temporary stack arguments and the stack-local pointer survive helper calls;
/// 0x0602BCC4 releases its argument before either branch and 0x0602BCDA stores
/// the allocation result even when the branch is taken. Calls retain AOT fallback.
inline void native_0602BB40(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0602BB40 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0602BB42 mov r4,r14
    c.r[3] = 0xD4u;  // 0602BB44 mov.w 0x0602BB8A,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0602BB46 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0602BB48 mov.l r12,@-r15
    c.r[3] += c.r[14];  // 0602BB4A add r14,r3
    c.r[13] = 0x06088D14u;  // 0602BB4C mov.l 0x0602BBA0,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0602BB4E mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0602BB50 mov.l r10,@-r15
    c.r[11] = 0xBu;  // 0602BB52 mov #11,r11
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0602BB54 mov.l r9,@-r15
    c.r[9] = 0x2u;  // 0602BB56 mov #2,r9
    c.r[10] = 0x06019492u;  // 0602BB58 mov.l 0x0602BBA4,r10
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0602BB5A mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0602BB5C sts.l pr,@-r15
    c.r[15] -= 4;  // 0602BB5E add #-4,r15
    st32(c.r[15], c.r[3]);  // 0602BB60 mov.l r3,@r15
L_0602BB62:
    c.r[3] = 0x060193A6u;  // 0602BB62 mov.l 0x0602BBA8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BB68u; c.r[4] = c.r[13]; SH2_POLL(c); if (x == 0x060193A6u) native_jsr(c, 0x0602BB68u, x); else sh2_call(c, x); SH2_RET(c, 0x0602BB68u); }  // 0602BB64 jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BB68 tst r0,r0
    if (!c.t) { goto L_0602BB70; }  // 0602BB6A bf 0x0602BB70
    goto L_0602BD00;  // 0602BB6C bra 0x0602BD00 ; nop
L_0602BB70:
    c.r[0] = 0x5Cu;  // 0602BB70 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0602BB72 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0602BB74 cmp/eq #0,r0
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_0602BBAC; } }  // 0602BB76 bt/s 0x0602BBAC ; mov #0,r12
    c.t = c.r[0] == 0x1u;  // 0602BB7A cmp/eq #1,r0
    if (c.t) { goto L_0602BBC4; }  // 0602BB7C bt 0x0602BBC4
    c.t = c.r[0] == 0x2u;  // 0602BB7E cmp/eq #2,r0
    if (c.t) { goto L_0602BBDC; }  // 0602BB80 bt 0x0602BBDC
    c.t = c.r[0] == 0x3u;  // 0602BB82 cmp/eq #3,r0
    if (c.t) { goto L_0602BBF4; }  // 0602BB84 bt 0x0602BBF4
    goto L_0602BC10;  // 0602BB86 bra 0x0602BC10 ; nop
L_0602BBAC:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602BBAC mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 0602BBAE mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0602BBB0 mov.w @(20,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602BBB2 cmp/gt r0,r3
    if (!c.t) { goto L_0602BC10; }  // 0602BBB4 bf 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602BBB6 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 0602BBB8 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0602BBBA mov.w @(20,r13),r0
    c.r[3] -= c.r[0];  // 0602BBBC sub r0,r3
    c.r[12] = c.r[3];  // 0602BBBE mov r3,r12
    goto L_0602BC08;  // 0602BBC0 bra 0x0602BC08 ; nop
L_0602BBC4:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602BBC4 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602BBC6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602BBC8 mov.w @(16,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602BBCA cmp/ge r0,r3
    if (c.t) { goto L_0602BC10; }  // 0602BBCC bt 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602BBCE mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 0602BBD0 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602BBD2 mov.w @(16,r14),r0
    c.r[3] -= c.r[0];  // 0602BBD4 sub r0,r3
    c.r[12] = c.r[3];  // 0602BBD6 mov r3,r12
    goto L_0602BC08;  // 0602BBD8 bra 0x0602BC08 ; nop
L_0602BBDC:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602BBDC mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 0602BBDE mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0602BBE0 mov.w @(20,r13),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602BBE2 cmp/ge r0,r3
    if (c.t) { goto L_0602BC10; }  // 0602BBE4 bt 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 20);  // 0602BBE6 mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 0602BBE8 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602BBEA mov.w @(20,r14),r0
    c.r[3] -= c.r[0];  // 0602BBEC sub r0,r3
    c.r[12] = c.r[3];  // 0602BBEE mov r3,r12
    goto L_0602BC08;  // 0602BBF0 bra 0x0602BC08 ; nop
L_0602BBF4:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602BBF4 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602BBF6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602BBF8 mov.w @(16,r13),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602BBFA cmp/gt r0,r3
    if (!c.t) { goto L_0602BC10; }  // 0602BBFC bf 0x0602BC10
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602BBFE mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602BC00 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 16);  // 0602BC02 mov.w @(16,r13),r0
    c.r[3] -= c.r[0];  // 0602BC04 sub r0,r3
    c.r[12] = c.r[3];  // 0602BC06 mov r3,r12
L_0602BC08:
    c.r[12] += 7;  // 0602BC08 add #7,r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0602BC0A shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0602BC0C shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0602BC0E shar r12
L_0602BC10:
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602BC10 exts.w r12,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0602BC12 tst r2,r2
    if (c.t) { goto L_0602BD00; }  // 0602BC14 bt 0x0602BD00
    c.r[5] = c.r[12];  // 0602BC16 mov r12,r5
    c.r[3] = 0x06018F5Cu;  // 0602BC18 mov.l 0x0602BCE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BC1Eu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018F5Cu) native_jsr(c, 0x0602BC1Eu, x); else sh2_call(c, x); SH2_RET(c, 0x0602BC1Eu); }  // 0602BC1A jsr @r3 ; mov r14,r4
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0602BC1E exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BC20 tst r0,r0
    if (c.t) { goto L_0602BD00; }  // 0602BC22 bt 0x0602BD00
    c.r[3] = 0x06029AF4u;  // 0602BC24 mov.l 0x0602BCEC,r3
    c.r[5] = c.r[13];  // 0602BC26 mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602BC2Cu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06029AF4u) native_jsr(c, 0x0602BC2Cu, x); else sh2_call(c, x); SH2_RET(c, 0x0602BC2Cu); }  // 0602BC28 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060917CCu;  // 0602BC2C mov.l 0x0602BCF0,r2
    c.r[3] = 0x060192C0u;  // 0602BC2E mov.l 0x0602BCF4,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BC34u; c.r[4] = ld32(c.r[2]); SH2_POLL(c); if (x == 0x060192C0u) native_jsr(c, 0x0602BC34u, x); else sh2_call(c, x); SH2_RET(c, 0x0602BC34u); }  // 0602BC30 jsr @r3 ; mov.l @r2,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0602BC34 exts.w r0,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0602BC36 mov.w @(24,r14),r0
    c.r[0] += 80;  // 0602BC38 add #80,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0602BC3A cmp/gt r0,r3
    if (c.t) { goto L_0602BD00; }  // 0602BC3C bt 0x0602BD00
    c.r[6] = 0x5Au;  // 0602BC3E mov #90,r6
    c.r[5] = c.r[13];  // 0602BC40 mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0602BC46u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06019492u) native_jsr(c, 0x0602BC46u, x); else sh2_call(c, x); SH2_RET(c, 0x0602BC46u); }  // 0602BC42 jsr @r10 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BC46 tst r0,r0
    if (c.t) { goto L_0602BC6E; }  // 0602BC48 bt 0x0602BC6E
    c.r[3] = 0xAu;  // 0602BC4A mov #10,r3
    c.r[0] = 0x7Eu;  // 0602BC4C mov #126,r0
    c.r[2] = 0xCu;  // 0602BC4E mov #12,r2
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602BC50 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602BC52 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0602BC54 mov.w r2,@(r0,r14)
    c.r[0] = 0x61u;  // 0602BC56 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0602BC58 mov.b @(r0,r14),r3
    c.r[0] += 31;  // 0602BC5A add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 0602BC5C extu.b r3,r3
    c.r[2] = c.r[3];  // 0602BC5E mov r3,r2
    c.r[3] <<= 2;  // 0602BC60 shll2 r3
    c.r[3] += c.r[2];  // 0602BC62 add r2,r3
    c.r[3] = 0u - c.r[3];  // 0602BC64 neg r3,r3
    c.r[3] += 39;  // 0602BC66 add #39,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602BC68 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602BD10;  // 0602BC6A bra 0x0602BD10 ; mov #1,r0
L_0602BC6E:
    c.r[6] = 0x63u;  // 0602BC6E mov #99,r6
    c.r[5] = c.r[13];  // 0602BC70 mov r13,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0602BC76u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06019492u) native_jsr(c, 0x0602BC76u, x); else sh2_call(c, x); SH2_RET(c, 0x0602BC76u); }  // 0602BC72 jsr @r10 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BC76 tst r0,r0
    if (c.t) { goto L_0602BC96; }  // 0602BC78 bt 0x0602BC96
    c.r[0] = 0x7Eu;  // 0602BC7A mov #126,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602BC7C mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602BC7E mov #76,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 0602BC80 mov.w r11,@(r0,r14)
    c.r[0] = 0x61u;  // 0602BC82 mov #97,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0602BC84 mov.b @(r0,r14),r3
    c.r[0] += 31;  // 0602BC86 add #31,r0
    c.r[3] = c.r[3] & 0xFFu;  // 0602BC88 extu.b r3,r3
    c.r[3] <<= 2;  // 0602BC8A shll2 r3
    c.r[3] = 0u - c.r[3];  // 0602BC8C neg r3,r3
    c.r[3] += 32;  // 0602BC8E add #32,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602BC90 mov.w r3,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602BD10;  // 0602BC92 bra 0x0602BD10 ; mov #1,r0
L_0602BC96:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0602BC96 mov.w @(24,r14),r0
    c.r[12] = c.r[0];  // 0602BC98 mov r0,r12
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[13] + 24);  // 0602BC9A mov.w @(24,r13),r0
    c.r[8] = c.r[0];  // 0602BC9C mov r0,r8
    c.r[0] = 0x24u;  // 0602BC9E mov #36,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 0602BCA0 mov.w @(r0,r13),r3
    c.r[3] += c.r[8];  // 0602BCA2 add r8,r3
    c.t = (int32_t)c.r[12] > (int32_t)c.r[3];  // 0602BCA4 cmp/gt r3,r12
    if (c.t) { goto L_0602BD00; }  // 0602BCA6 bt 0x0602BD00
    c.r[0] = 0x24u;  // 0602BCA8 mov #36,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602BCAA mov.w @(r0,r14),r2
    c.r[2] += c.r[12];  // 0602BCAC add r12,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[8];  // 0602BCAE cmp/ge r8,r2
    if (!c.t) { goto L_0602BD00; }  // 0602BCB0 bf 0x0602BD00
    c.r[2] = 0x20u;  // 0602BCB2 mov #32,r2
    c.r[3] = 0x06018E7Cu;  // 0602BCB4 mov.l 0x0602BCF8,r3
    c.r[7] = 0x30u;  // 0602BCB6 mov #48,r7
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0602BCB8 mov.l r2,@-r15
    c.r[6] = 0x50u;  // 0602BCBA mov #80,r6
    c.r[5] = c.r[13];  // 0602BCBC mov r13,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602BCC2u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018E7Cu) native_jsr(c, 0x0602BCC2u, x); else sh2_call(c, x); SH2_RET(c, 0x0602BCC2u); }  // 0602BCBE jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BCC2 tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0602BD00; } }  // 0602BCC4 bt/s 0x0602BD00 ; add #4,r15
    c.r[3] = ld32(c.r[15]);  // 0602BCC8 mov.l @r15,r3
    c.r[2] = 0xCu;  // 0602BCCA mov #12,r2
    c.r[2] += c.r[3];  // 0602BCCC add r3,r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 0602BCCE mov.l r2,@-r15
    c.r[3] = 0x06019344u;  // 0602BCD0 mov.l 0x0602BCFC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602BCD6u; c.r[4] = 0x78u; SH2_POLL(c); if (x == 0x06019344u) native_jsr(c, 0x0602BCD6u, x); else sh2_call(c, x); SH2_RET(c, 0x0602BCD6u); }  // 0602BCD2 jsr @r3 ; mov #120,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602BCD6 tst r0,r0
    c.r[1] = ld32(c.r[15]); c.r[15] += 4;  // 0602BCD8 mov.l @r15+,r1
    { const bool k = c.t; st32(c.r[1], c.r[0]); if (k) { goto L_0602BD00; } }  // 0602BCDA bt/s 0x0602BD00 ; mov.l r0,@r1
    c.r[5] = c.r[13];  // 0602BCDE mov r13,r5
    c.pr = 0x0602BCE4u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, 0x0602BCE4u, 0x0602B648u); SH2_RET(c, 0x0602BCE4u);  // 0602BCE0 bsr 0x0602B648 ; mov r14,r4
    c.r[0] = 0x1u; goto L_0602BD10;  // 0602BCE4 bra 0x0602BD10 ; mov #1,r0
L_0602BD00:
    c.r[2] = 0x114u;  // 0602BD00 mov.w 0x0602BE10,r2
    c.r[9] -= 1;  // 0602BD02 add #-1,r9
    c.t = (int32_t)c.r[9] > 0;  // 0602BD04 cmp/pl r9
    { const bool k = !c.t; c.r[13] += c.r[2]; if (k) { goto L_0602BD0E; } }  // 0602BD06 bf/s 0x0602BD0E ; add r2,r13
    SH2_POLL(c); goto L_0602BB62;  // 0602BD0A bra 0x0602BB62 ; nop
L_0602BD0E:
    c.r[0] = 0x0u;  // 0602BD0E mov #0,r0
L_0602BD10:
    c.r[15] += 4;  // 0602BD10 add #4,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602BD12 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0602BD14 mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0602BD16 mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0602BD18 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0602BD1A mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0602BD1C mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0602BD1E mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602BD20 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
