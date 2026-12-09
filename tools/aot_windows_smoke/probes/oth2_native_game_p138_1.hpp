#pragma once
/**
 * @file oth2_native_game_p138_1.hpp
 * @brief Direct native Master SH-2 translation for P138 packet 1.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest pointers and stacks
 * remain Saturn addresses accessed through canonical guest-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p138_0th2_1.hpp"
namespace thor::probe {
/// @brief Applies the guest record updates beginning at PC 0x06077030.
/// @param c Master SH-2 state; r4-r6 provide guest inputs and r15 is Saturn guest stack memory.
/// @return Updates the source guest record fields through repeated guarded helper calls.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_029.cpp:5. All 21 helper polls and each target guard are retained.
inline void native_06077030(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06077030 sts.l pr,@-r15
    c.r[6] = 0x1u;  // 06077032 mov #1,r6
    c.r[7] = 0xFFFEu;  // 06077034 mov.l 0x06077140,r7
    c.r[5] = 0x06087EA4u;  // 06077036 mov.l 0x06077144,r5
    c.r[4] = 0x06087E92u;  // 06077038 mov.l 0x06077148,r4
    c.r[1] = 0x501u;  // 0607703A mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 0607703C mov.l 0x0607714C,r3
    c.r[0] = c.r[6];  // 0607703E mov r6,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06077044u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06077044u); }  // 06077040 jsr @r3 ; mov r5,r2
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06077044 mov.w @r4,r2
    c.r[0] = c.r[6];  // 06077046 mov r6,r0
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077048 extu.w r2,r2
    c.r[2] &= c.r[7];  // 0607704A and r7,r2
    st16(c.r[4], c.r[2]);  // 0607704C mov.w r2,@r4
    c.r[1] = 0x501u;  // 0607704E mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077050 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077056u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06077056u); }  // 06077052 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06077056 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06077058 mov.w @r4,r2
    c.r[3] = 0xFFFDu;  // 0607705A mov.l 0x06077150,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607705C extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607705E and r3,r2
    st16(c.r[4], c.r[2]);  // 06077060 mov.w r2,@r4
    c.r[1] = 0x501u;  // 06077062 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077064 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607706Au; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0607706Au); }  // 06077066 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 0607706A mov r6,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 0607706C mov.w @r4,r2
    c.r[3] = 0xFFFBu;  // 0607706E mov.l 0x06077154,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077070 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077072 and r3,r2
    st16(c.r[4], c.r[2]);  // 06077074 mov.w r2,@r4
    c.r[1] = 0x501u;  // 06077076 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077078 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607707Eu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0607707Eu); }  // 0607707A jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 0607707E mov r6,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06077080 mov.w @r4,r2
    c.r[3] = 0xFFF7u;  // 06077082 mov.l 0x06077158,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077084 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077086 and r3,r2
    st16(c.r[4], c.r[2]);  // 06077088 mov.w r2,@r4
    c.r[1] = 0x501u;  // 0607708A mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 0607708C mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077092u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06077092u); }  // 0607708E jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06077092 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 06077094 mov.w @r4,r2
    c.r[3] = 0xFFEFu;  // 06077096 mov.l 0x0607715C,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077098 extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607709A and r3,r2
    st16(c.r[4], c.r[2]);  // 0607709C mov.w r2,@r4
    c.r[1] = 0x501u;  // 0607709E mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770A0 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770A6u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060770A6u); }  // 060770A2 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 060770A6 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 060770A8 mov.w @r4,r2
    c.r[3] = 0xFFDFu;  // 060770AA mov.l 0x06077160,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770AC extu.w r2,r2
    c.r[2] &= c.r[3];  // 060770AE and r3,r2
    st16(c.r[4], c.r[2]);  // 060770B0 mov.w r2,@r4
    c.r[1] = 0x501u;  // 060770B2 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770B4 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770BAu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060770BAu); }  // 060770B6 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 060770BA mov r6,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[4]);  // 060770BC mov.w @r4,r2
    c.r[3] = 0xFFBFu;  // 060770BE mov.l 0x06077164,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770C0 extu.w r2,r2
    c.r[2] &= c.r[3];  // 060770C2 and r3,r2
    st16(c.r[4], c.r[2]);  // 060770C4 mov.w r2,@r4
    c.r[1] = 0x501u;  // 060770C6 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770C8 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770CEu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060770CEu); }  // 060770CA jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 060770CE mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 060770D0 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770D2 extu.w r2,r2
    c.r[2] &= c.r[7];  // 060770D4 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060770D6 extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 060770D8 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 060770DA mov r6,r0
    c.r[1] = 0x501u;  // 060770DC mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770DE mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770E4u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060770E4u); }  // 060770E0 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 060770E4 mov.w @(2,r4),r0
    c.r[3] = 0xFFFDu;  // 060770E6 mov.l 0x06077150,r3
    c.r[2] = c.r[0];  // 060770E8 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 060770EA extu.w r2,r2
    c.r[2] &= c.r[3];  // 060770EC and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 060770EE extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 060770F0 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 060770F2 mov r6,r0
    c.r[1] = 0x501u;  // 060770F4 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 060770F6 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060770FCu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060770FCu); }  // 060770F8 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 060770FC mov.w @(2,r4),r0
    c.r[3] = 0xFFFBu;  // 060770FE mov.l 0x06077154,r3
    c.r[2] = c.r[0];  // 06077100 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077102 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077104 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077106 extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 06077108 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 0607710A mov r6,r0
    c.r[1] = 0x501u;  // 0607710C mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 0607710E mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077114u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06077114u); }  // 06077110 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06077114 mov.w @(2,r4),r0
    c.r[3] = 0xFFF7u;  // 06077116 mov.l 0x06077158,r3
    c.r[2] = c.r[0];  // 06077118 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607711A extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607711C and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607711E extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 06077120 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06077122 mov r6,r0
    c.r[1] = 0x501u;  // 06077124 mov.w 0x0607713C,r1
    c.r[3] = 0x0606EC54u;  // 06077126 mov.l 0x0607714C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607712Cu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0607712Cu); }  // 06077128 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 0607712C mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 0607712E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077130 extu.w r2,r2
    c.r[3] = 0xFFEFu;  // 06077132 mov.l 0x0607715C,r3
    c.r[2] &= c.r[3];  // 06077134 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077136 extu.w r2,r0
    goto L_06077168;  // 06077138 bra 0x06077168 ; nop
L_06077168:
    st16(c.r[4] + 2, c.r[0]);  // 06077168 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 0607716A mov r6,r0
    c.r[1] = 0x501u;  // 0607716C mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 0607716E mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06077174u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06077174u); }  // 06077170 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 06077174 mov.w @(2,r4),r0
    c.r[3] = 0xFFDFu;  // 06077176 mov.l 0x06077208,r3
    c.r[2] = c.r[0];  // 06077178 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0607717A extu.w r2,r2
    c.r[2] &= c.r[3];  // 0607717C and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 0607717E extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 06077180 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06077182 mov r6,r0
    c.r[1] = 0x501u;  // 06077184 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 06077186 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0607718Cu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0607718Cu); }  // 06077188 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[4] + 2);  // 0607718C mov.w @(2,r4),r0
    c.r[7] = 0x0u;  // 0607718E mov #0,r7
    c.r[3] = 0xFFBFu;  // 06077190 mov.l 0x0607720C,r3
    c.r[2] = c.r[0];  // 06077192 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06077194 extu.w r2,r2
    c.r[2] &= c.r[3];  // 06077196 and r3,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06077198 extu.w r2,r0
    st16(c.r[4] + 2, c.r[0]);  // 0607719A mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 0607719C mov r6,r0
    c.r[1] = 0x501u;  // 0607719E mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771A0 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771A6u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060771A6u); }  // 060771A2 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771A6 extu.w r7,r0
    st16(c.r[4] + 4, c.r[0]);  // 060771A8 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 060771AA mov r6,r0
    c.r[1] = 0x501u;  // 060771AC mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771AE mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771B4u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060771B4u); }  // 060771B0 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771B4 extu.w r7,r0
    st16(c.r[4] + 6, c.r[0]);  // 060771B6 mov.w r0,@(6,r4)
    c.r[0] = c.r[6];  // 060771B8 mov r6,r0
    c.r[1] = 0x501u;  // 060771BA mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771BC mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771C2u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060771C2u); }  // 060771BE jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771C2 extu.w r7,r0
    st16(c.r[4] + 8, c.r[0]);  // 060771C4 mov.w r0,@(8,r4)
    c.r[0] = c.r[6];  // 060771C6 mov r6,r0
    c.r[1] = 0x501u;  // 060771C8 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771CA mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771D0u; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060771D0u); }  // 060771CC jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771D0 extu.w r7,r0
    st16(c.r[4] + 10, c.r[0]);  // 060771D2 mov.w r0,@(10,r4)
    c.r[0] = c.r[6];  // 060771D4 mov r6,r0
    c.r[1] = 0x501u;  // 060771D6 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771D8 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771DEu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060771DEu); }  // 060771DA jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771DE extu.w r7,r0
    st16(c.r[4] + 12, c.r[0]);  // 060771E0 mov.w r0,@(12,r4)
    c.r[0] = c.r[6];  // 060771E2 mov r6,r0
    c.r[1] = 0x501u;  // 060771E4 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771E6 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771ECu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060771ECu); }  // 060771E8 jsr @r3 ; mov r5,r2
    c.r[0] = c.r[7] & 0xFFFFu;  // 060771EC extu.w r7,r0
    st16(c.r[4] + 14, c.r[0]);  // 060771EE mov.w r0,@(14,r4)
    c.r[0] = c.r[6];  // 060771F0 mov r6,r0
    c.r[1] = 0x501u;  // 060771F2 mov.w 0x06077200,r1
    c.r[3] = 0x0606EC54u;  // 060771F4 mov.l 0x06077204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060771FAu; c.r[2] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060771FAu); }  // 060771F6 jsr @r3 ; mov r5,r2
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060771FA lds.l @r15+,pr
    { const uint32_t x = c.pr; c.pc = x; return; }  // 060771FC rts ; nop
}

/// @brief Processes the guest sequence beginning at PC 0x060705EC.
/// @param c Master SH-2 state; r4-r6 reference guest object data and r15 is Saturn guest stack memory.
/// @return Writes guest object state and returns with the source SH-2 result registers.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_027.cpp:5. Eleven poll sites and their branch/call delay slots are unchanged.
inline void native_060705EC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 060705EC mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 060705EE mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 060705F0 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 060705F2 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 060705F4 mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 060705F6 mov.l r9,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 060705F8 mov.l r8,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 060705FA sts.l pr,@-r15
    c.r[15] -= 24;  // 060705FC add #-24,r15
    c.r[9] = 0x80000000u;  // 060705FE mov.l 0x060706A4,r9
    c.r[11] = 0x0606F518u;  // 06070600 mov.l 0x060706A8,r11
    st32(c.r[15] + 4, c.r[4]);  // 06070602 mov.l r4,@(4,r15)
    st32(c.r[15], c.r[5]);  // 06070604 mov.l r5,@r15
    c.r[10] = ld32(c.r[15] + 4);  // 06070606 mov.l @(4,r15),r10
    c.r[10] = ld32(c.r[10]);  // 06070608 mov.l @r10,r10
    st32(c.r[15] + 12, c.r[10]);  // 0607060A mov.l r10,@(12,r15)
    c.r[14] = c.r[10];  // 0607060C mov r10,r14
    c.r[0] = 0x13Cu;  // 0607060E mov.w 0x0607069E,r0
    c.r[13] = 0x0608652Cu;  // 06070610 mov.l 0x060706AC,r13
    c.r[14] += 52;  // 06070612 add #52,r14
    c.r[12] = ld32(c.r[0] + c.r[10]);  // 06070614 mov.l @(r0,r10),r12
    c.r[13] = ld32(c.r[13]);  // 06070616 mov.l @r13,r13
    c.pr = 0x0607061Cu; c.r[4] = ld32(c.r[15] + 4); SH2_POLL(c); native_jsr(c, c.pr, 0x0606FEE4u); SH2_RET(c, 0x0607061Cu);  // 06070618 bsr 0x0606FEE4 ; mov.l @(4,r15),r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607061C tst r0,r0
    if (c.t) { goto L_06070632; }  // 0607061E bt 0x06070632
    c.r[3] = 0x0608652Cu;  // 06070620 mov.l 0x060706AC,r3
    c.r[3] = ld32(c.r[3]);  // 06070622 mov.l @r3,r3
    c.t = c.r[13] == c.r[3];  // 06070624 cmp/eq r3,r13
    if (!c.t) { goto L_0607062E; }  // 06070626 bf 0x0607062E
    c.r[4] = 0xA01u;  // 06070628 mov.w 0x060706A0,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0607062Eu; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0607062Eu); }  // 0607062A jsr @r11 ; nop
L_0607062E:
    goto L_06070776;  // 0607062E bra 0x06070776 ; nop
L_06070632:
    c.r[4] = c.r[12];  // 06070632 mov r12,r4
    c.r[8] = ld32(c.r[15]);  // 06070634 mov.l @r15,r8
    c.r[4] += 64;  // 06070636 add #64,r4
    c.r[8] <<= 2;  // 06070638 shll2 r8
    c.r[8] <<= 2;  // 0607063A shll2 r8
    c.r[4] += c.r[8];  // 0607063C add r8,r4
    c.r[4] = ld32(c.r[4] + 8);  // 0607063E mov.l @(8,r4),r4
    c.r[0] = c.r[4];  // 06070640 mov r4,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 06070642 cmp/eq #-1,r0
    if (!c.t) { goto L_06070650; }  // 06070644 bf 0x06070650
    c.r[4] = 0xA02u;  // 06070646 mov.w 0x060706A2,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0607064Cu; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0607064Cu); }  // 06070648 jsr @r11 ; nop
    goto L_06070776;  // 0607064C bra 0x06070776 ; nop
L_06070650:
    c.r[13] = ld32(c.r[15]);  // 06070650 mov.l @r15,r13
    c.t = (int32_t)c.r[13] >= 0;  // 06070652 cmp/pz r13
    if (!c.t) { goto L_0607066E; }  // 06070654 bf 0x0607066E
L_06070656:
    c.r[4] = c.r[12];  // 06070656 mov r12,r4
    c.r[4] += 64;  // 06070658 add #64,r4
    c.r[4] += c.r[8];  // 0607065A add r8,r4
    c.r[4] = ld32(c.r[4] + 8);  // 0607065C mov.l @(8,r4),r4
    c.r[4] &= c.r[9];  // 0607065E and r9,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 06070660 tst r4,r4
    if (!c.t) { goto L_06070668; }  // 06070662 bf 0x06070668
    goto L_0607066E;  // 06070664 bra 0x0607066E ; nop
L_06070668:
    c.r[13] -= 1;  // 06070668 add #-1,r13
    c.t = (int32_t)c.r[13] >= 0;  // 0607066A cmp/pz r13
    if (c.t) { SH2_POLL(c); goto L_06070656; }  // 0607066C bt 0x06070656
L_0607066E:
    c.r[8] = c.r[13];  // 0607066E mov r13,r8
    c.r[8] <<= 2;  // 06070670 shll2 r8
    c.r[8] <<= 2; goto L_06070768;  // 06070672 bra 0x06070768 ; shll2 r8
L_06070676:
    c.r[6] = c.r[12];  // 06070676 mov r12,r6
    c.r[4] = ld32(c.r[14] + 20);  // 06070678 mov.l @(20,r14),r4
    c.r[0] = 0x64u;  // 0607067A mov #100,r0
    c.r[6] += 64;  // 0607067C add #64,r6
    c.r[5] = ld32(c.r[0] + c.r[14]);  // 0607067E mov.l @(r0,r14),r5
    c.r[6] += c.r[8];  // 06070680 add r8,r6
    c.r[2] = ld32(c.r[6]);  // 06070682 mov.l @r6,r2
    c.r[4] += c.r[2];  // 06070684 add r2,r4
    c.t = c.r[4] >= c.r[5];  // 06070686 cmp/hs r5,r4
    if (c.t) { goto L_060706B0; }  // 06070688 bt 0x060706B0
    c.r[0] = 0x60u;  // 0607068A mov #96,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 0607068C mov.l @(r0,r14),r2
    c.r[3] = c.r[4];  // 0607068E mov r4,r3
    c.r[3] -= c.r[2];  // 06070690 sub r2,r3
    c.r[0] = 0x58u;  // 06070692 mov #88,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 06070694 mov.l @(r0,r14),r2
    c.r[3] += c.r[2];  // 06070696 add r2,r3
    st32(c.r[15] + 16, c.r[3]);  // 06070698 mov.l r3,@(16,r15)
    goto L_060706E6;  // 0607069A bra 0x060706E6 ; nop
L_060706B0:
    c.r[0] = 0x60u;  // 060706B0 mov #96,r0
    c.r[3] = c.r[4];  // 060706B2 mov r4,r3
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 060706B4 mov.l @(r0,r14),r2
    c.r[3] -= c.r[2];  // 060706B6 sub r2,r3
    c.t = (int32_t)c.r[3] >= 0;  // 060706B8 cmp/pz r3
    if (!c.t) { goto L_060706CE; }  // 060706BA bf 0x060706CE
    c.r[0] = 0x60u;  // 060706BC mov #96,r0
    c.r[1] = c.r[4];  // 060706BE mov r4,r1
    c.r[3] = 0x060719C4u;  // 060706C0 mov.l 0x06070720,r3
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 060706C2 mov.l @(r0,r14),r2
    c.r[1] -= c.r[2];  // 060706C4 sub r2,r1
    { const uint32_t x = c.r[3]; c.pr = 0x060706CAu; c.r[0] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060706CAu); }  // 060706C6 jsr @r3 ; mov r5,r0
    c.r[3] = c.r[0]; goto L_060706DE;  // 060706CA bra 0x060706DE ; mov r0,r3
L_060706CE:
    c.r[1] = 0u - c.r[4];  // 060706CE neg r4,r1
    c.r[0] = 0x60u;  // 060706D0 mov #96,r0
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 060706D2 mov.l @(r0,r14),r3
    c.r[1] += c.r[3];  // 060706D4 add r3,r1
    c.r[3] = 0x060719C4u;  // 060706D6 mov.l 0x06070720,r3
    { const uint32_t x = c.r[3]; c.pr = 0x060706DCu; c.r[0] = c.r[5]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060706DCu); }  // 060706D8 jsr @r3 ; mov r5,r0
    c.r[3] = 0u - c.r[0];  // 060706DC neg r0,r3
L_060706DE:
    c.r[0] = 0x58u;  // 060706DE mov #88,r0
    c.r[1] = ld32(c.r[0] + c.r[14]);  // 060706E0 mov.l @(r0,r14),r1
    c.r[3] += c.r[1];  // 060706E2 add r1,r3
    st32(c.r[15] + 16, c.r[3]);  // 060706E4 mov.l r3,@(16,r15)
L_060706E6:
    c.r[2] = ld32(c.r[6] + 4);  // 060706E6 mov.l @(4,r6),r2
    st32(c.r[15] + 8, c.r[2]);  // 060706E8 mov.l r2,@(8,r15)
    c.r[5] = ld32(c.r[6] + 8);  // 060706EA mov.l @(8,r6),r5
    c.r[0] = c.r[5];  // 060706EC mov r5,r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 060706EE cmp/eq #-1,r0
    if (!c.t) { goto L_060706F6; }  // 060706F0 bf 0x060706F6
    goto L_06070764;  // 060706F2 bra 0x06070764 ; nop
L_060706F6:
    c.r[5] &= c.r[9];  // 060706F6 and r9,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 060706F8 tst r5,r5
    if (c.t) { goto L_06070704; }  // 060706FA bt 0x06070704
    c.r[3] = 0x0u;  // 060706FC mov #0,r3
    st32(c.r[15] + 20, c.r[3]);  // 060706FE mov.l r3,@(20,r15)
    goto L_06070708;  // 06070700 bra 0x06070708 ; nop
L_06070704:
    c.r[3] = 0x1u;  // 06070704 mov #1,r3
    st32(c.r[15] + 20, c.r[3]);  // 06070706 mov.l r3,@(20,r15)
L_06070708:
    c.r[2] = ld32(c.r[15] + 8);  // 06070708 mov.l @(8,r15),r2
    c.r[0] = 0x48u;  // 0607070A mov #72,r0
    c.r[4] += c.r[2];  // 0607070C add r2,r4
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0607070E mov.l @(r0,r14),r3
    c.t = c.r[4] > c.r[3];  // 06070710 cmp/hi r3,r4
    if (!c.t) { goto L_06070724; }  // 06070712 bf 0x06070724
    c.r[4] = 0xA01u;  // 06070714 mov.w 0x0607071E,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0607071Au; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0607071Au); }  // 06070716 jsr @r11 ; nop
    goto L_06070776;  // 0607071A bra 0x06070776 ; nop
L_06070724:
    c.r[6] = ld32(c.r[15] + 8);  // 06070724 mov.l @(8,r15),r6
    c.r[5] = ld32(c.r[15] + 16);  // 06070726 mov.l @(16,r15),r5
    c.pr = 0x0607072Cu; c.r[4] = ld32(c.r[15] + 4); SH2_POLL(c); native_jsr(c, c.pr, 0x0606F954u); SH2_RET(c, 0x0607072Cu);  // 06070728 bsr 0x0606F954 ; mov.l @(4,r15),r4
    c.r[0] = 0x44u;  // 0607072C mov #68,r0
    c.r[2] = ld32(c.r[0] + c.r[14]);  // 0607072E mov.l @(r0,r14),r2
    c.r[0] = 0x24u;  // 06070730 mov #36,r0
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06070732 mov.l r2,@-r15
    c.r[3] = ld32(c.r[12] + 44);  // 06070734 mov.l @(44,r12),r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06070736 mov.l r3,@-r15
    c.r[3] = 0x174u;  // 06070738 mov.w 0x060707F6,r3
    c.r[3] += c.r[10];  // 0607073A add r10,r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 0607073C mov.l r3,@-r15
    c.r[2] = ld32(c.r[14] + 52);  // 0607073E mov.l @(52,r14),r2
    c.r[15] -= 4; st32(c.r[15], c.r[2]);  // 06070740 mov.l r2,@-r15
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[12]);  // 06070742 mov.b @(r0,r12),r3
    c.r[15] -= 4; st32(c.r[15], c.r[3]);  // 06070744 mov.l r3,@-r15
    c.r[7] = 0x1184u;  // 06070746 mov.w 0x060707F8,r7
    c.r[6] = ld32(c.r[15] + 32);  // 06070748 mov.l @(32,r15),r6
    c.r[5] = ld32(c.r[15] + 32);  // 0607074A mov.l @(32,r15),r5
    c.r[3] = 0x06072A88u;  // 0607074C mov.l 0x060707FC,r3
    c.r[7] += c.r[10];  // 0607074E add r10,r7
    c.r[6] = ld32(c.r[6] + 16);  // 06070750 mov.l @(16,r6),r6
    c.r[5] = ld32(c.r[5] + 12);  // 06070752 mov.l @(12,r5),r5
    { const uint32_t x = c.r[3]; c.pr = 0x06070758u; c.r[4] = ld32(c.r[15] + 36); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06070758u); }  // 06070754 jsr @r3 ; mov.l @(36,r15),r4
    c.r[4] = c.r[0];  // 06070758 mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0607075A tst r4,r4
    { const bool k = c.t; c.r[15] += 20; if (k) { goto L_06070764; } }  // 0607075C bt/s 0x06070764 ; add #20,r15
    { const uint32_t x = c.r[11]; c.pr = 0x06070764u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06070764u); }  // 06070760 jsr @r11 ; nop
L_06070764:
    c.r[13] += 1;  // 06070764 add #1,r13
    c.r[8] += 16;  // 06070766 add #16,r8
L_06070768:
    c.r[3] = ld32(c.r[15]);  // 06070768 mov.l @r15,r3
    c.t = (int32_t)c.r[13] > (int32_t)c.r[3];  // 0607076A cmp/gt r3,r13
    if (!c.t) { SH2_POLL(c); goto L_06070676; }  // 0607076C bf 0x06070676
    c.r[2] = ld32(c.r[15] + 20);  // 0607076E mov.l @(20,r15),r2
    st32(c.r[14] + 24, c.r[2]);  // 06070770 mov.l r2,@(24,r14)
    c.r[3] = 0x1u;  // 06070772 mov #1,r3
    st32(c.r[14] + 8, c.r[3]);  // 06070774 mov.l r3,@(8,r14)
L_06070776:
    c.r[15] += 24;  // 06070776 add #24,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06070778 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0607077A mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0607077C mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0607077E mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06070780 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06070782 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06070784 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06070786 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
