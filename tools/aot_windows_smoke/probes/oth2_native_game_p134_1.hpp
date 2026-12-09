#pragma once
/**
 * @file oth2_native_game_p134_1.hpp
 * @brief Direct native Master SH-2 translations for P134 packet 1.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest addresses and
 * stacks remain Saturn memory with guest-endian access through the canonical helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p134_0th2_1.hpp"
namespace thor::probe {
/// @brief Builds the guest object at 0x06013B60 by copying fields and dispatching helper work.
/// @param c Master SH-2 state; r4-r7 provide the source guest objects.
/// @return Guest result registers and Saturn memory writes follow the AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_003.cpp:6097. Fixed and indirect calls retain their guest PR and poll points; final tail has no poll.
inline void native_06013B60(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06013B60 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06013B62 mov r4,r14
    c.r[3] = 0x060146A0u;  // 06013B64 mov.l 0x06013C48,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06013B66 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06013B68 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 06013B6A mov r5,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06013B6C mov.l r11,@-r15
    c.r[11] = c.r[6];  // 06013B6E mov r6,r11
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 06013B70 mov.l r10,@-r15
    c.r[10] = c.r[7];  // 06013B72 mov r7,r10
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06013B74 sts.l pr,@-r15
    { const uint32_t x = c.r[3]; c.pr = 0x06013B7Au; c.r[5] = 0xDu; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013B7Au); }  // 06013B76 jsr @r3 ; mov #13,r5
    c.r[0] = 0x7Au;  // 06013B7A mov #122,r0
    c.r[3] = 0x200u;  // 06013B7C mov.w 0x06013C42,r3
    c.r[2] = 0x4880u;  // 06013B7E mov.w 0x06013C40,r2
    c.r[5] = 0x002C2ED0u;  // 06013B80 mov.l 0x06013C4C,r5
    st16(c.r[0] + c.r[14], c.r[2]);  // 06013B82 mov.w r2,@(r0,r14)
    c.r[0] = 0x7Cu;  // 06013B84 mov #124,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06013B86 mov.w r3,@(r0,r14)
    c.r[3] = 0x060147D4u;  // 06013B88 mov.l 0x06013C50,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013B8Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013B8Eu); }  // 06013B8A jsr @r3 ; mov r14,r4
    c.r[0] = 0x5Cu;  // 06013B8E mov #92,r0
    c.r[12] = 0x0600406Cu;  // 06013B90 mov.l 0x06013C54,r12
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[13]);  // 06013B92 mov.b @(r0,r13),r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 06013B94 mov.b r2,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013B96 mov #90,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06013B98 mov.w @(r0,r13),r3
    c.r[0] = 0x58u;  // 06013B9A mov #88,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06013B9C mov.w r3,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013B9E mov #90,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06013BA0 mov.w @(r0,r13),r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 06013BA2 mov.w r2,@(r0,r14)
    c.r[0] = 0x5Cu;  // 06013BA4 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 06013BA6 mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06013BA8 tst #1,r0
    if (c.t) { goto L_06013BC2; }  // 06013BAA bt 0x06013BC2
    c.r[0] = 0x58u;  // 06013BAC mov #88,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013BAE mov.w @(r0,r14),r5
    { const uint32_t x = c.r[12]; c.pr = 0x06013BB4u; c.r[4] = 0xAu; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013BB4u); }  // 06013BB0 jsr @r12 ; mov #10,r4
    c.r[1] = 0x26u;  // 06013BB4 mov #38,r1
    c.r[1] += c.r[14];  // 06013BB6 add r14,r1
    st16(c.r[1], c.r[0]);  // 06013BB8 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06013BBA mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013BBC mov.w @(r0,r14),r5
    c.r[4] = 0x2u; goto L_06013BD6;  // 06013BBE bra 0x06013BD6 ; mov #2,r4
L_06013BC2:
    c.r[0] = 0x58u;  // 06013BC2 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013BC4 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[12]; c.pr = 0x06013BCAu; c.r[4] = 0x2u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013BCAu); }  // 06013BC6 jsr @r12 ; mov #2,r4
    c.r[1] = 0x26u;  // 06013BCA mov #38,r1
    c.r[1] += c.r[14];  // 06013BCC add r14,r1
    c.r[4] = 0xAu;  // 06013BCE mov #10,r4
    st16(c.r[1], c.r[0]);  // 06013BD0 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06013BD2 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013BD4 mov.w @(r0,r14),r5
L_06013BD6:
    { const uint32_t x = c.r[12]; c.pr = 0x06013BDAu; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013BDAu); }  // 06013BD6 jsr @r12 ; nop
    c.r[1] = 0x28u;  // 06013BDA mov #40,r1
    c.r[1] += c.r[14];  // 06013BDC add r14,r1
    st16(c.r[1], c.r[0]);  // 06013BDE mov.w r0,@r1
    c.r[3] = ld32(c.r[13] + 16);  // 06013BE0 mov.l @(16,r13),r3
    c.r[0] = 0x40u;  // 06013BE2 mov #64,r0
    st32(c.r[14] + 16, c.r[3]);  // 06013BE4 mov.l r3,@(16,r14)
    c.r[1] = 0x2Au;  // 06013BE6 mov #42,r1
    c.r[2] = ld32(c.r[13] + 20);  // 06013BE8 mov.l @(20,r13),r2
    c.r[1] += c.r[14];  // 06013BEA add r14,r1
    st32(c.r[14] + 20, c.r[2]);  // 06013BEC mov.l r2,@(20,r14)
    c.r[3] = ld32(c.r[13] + 24);  // 06013BEE mov.l @(24,r13),r3
    st32(c.r[14] + 24, c.r[3]);  // 06013BF0 mov.l r3,@(24,r14)
    c.r[2] = ld32(c.r[11]);  // 06013BF2 mov.l @r11,r2
    st32(c.r[0] + c.r[14], c.r[2]);  // 06013BF4 mov.l r2,@(r0,r14)
    c.r[0] = 0x44u;  // 06013BF6 mov #68,r0
    c.r[3] = ld32(c.r[11] + 4);  // 06013BF8 mov.l @(4,r11),r3
    st32(c.r[0] + c.r[14], c.r[3]);  // 06013BFA mov.l r3,@(r0,r14)
    c.r[2] = ld32(c.r[11] + 8);  // 06013BFC mov.l @(8,r11),r2
    st32(c.r[14] + 48, c.r[2]);  // 06013BFE mov.l r2,@(48,r14)
    c.r[3] = ld32(c.r[10]);  // 06013C00 mov.l @r10,r3
    st32(c.r[14] + 56, c.r[3]);  // 06013C02 mov.l r3,@(56,r14)
    c.r[2] = ld32(c.r[10] + 4);  // 06013C04 mov.l @(4,r10),r2
    st32(c.r[14] + 60, c.r[2]);  // 06013C06 mov.l r2,@(60,r14)
    c.r[3] = ld32(c.r[10] + 8);  // 06013C08 mov.l @(8,r10),r3
    st32(c.r[14] + 52, c.r[3]);  // 06013C0A mov.l r3,@(52,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06013C0C mov.w @(24,r14),r0
    st16(c.r[1], c.r[0]);  // 06013C0E mov.w r0,@r1
    c.r[3] = 0x0600DEDCu;  // 06013C10 mov.l 0x06013C58,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013C16u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013C16u); }  // 06013C12 jsr @r3 ; mov r14,r4
    c.r[2] = 0x060078F4u;  // 06013C16 mov.l 0x06013C5C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06013C1Cu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013C1Cu); }  // 06013C18 jsr @r2 ; mov r14,r4
    c.r[0] = 0xD4u;  // 06013C1C mov.w 0x06013C44,r0
    c.r[4] = 0x0u;  // 06013C1E mov #0,r4
    c.r[3] = 0x0600B204u;  // 06013C20 mov.l 0x06013C60,r3
    c.r[6] = c.r[4];  // 06013C22 mov r4,r6
    st32(c.r[0] + c.r[14], c.r[13]);  // 06013C24 mov.l r13,@(r0,r14)
    c.r[5] = c.r[4];  // 06013C26 mov r4,r5
    c.r[0] += 4;  // 06013C28 add #4,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 06013C2A mov.l r4,@(r0,r14)
    c.r[0] += 12;  // 06013C2C add #12,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 06013C2E mov.l r4,@(r0,r14)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06013C30 lds.l @r15+,pr
    c.r[4] = c.r[14];  // 06013C32 mov r14,r4
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 06013C34 mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06013C36 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06013C38 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06013C3A mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; native_tail_jmp(c, x); return; }  // 06013C3C jmp @r3 ; mov.l @r15+,r14
}
/// @brief Builds the guest object at 0x06013C64 from source records and helper results.
/// @param c Master SH-2 state; r4-r7 provide the source guest objects.
/// @return Guest result registers and Saturn memory writes follow the AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_003.cpp:6205. Calls retain their PR and poll points; final indirect tail is unpolled.
inline void native_06013C64(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06013C64 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06013C66 mov r4,r14
    c.r[3] = 0x060146A0u;  // 06013C68 mov.l 0x06013D24,r3
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06013C6A mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06013C6C mov.l r12,@-r15
    c.r[13] = c.r[5];  // 06013C6E mov r5,r13
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06013C70 mov.l r11,@-r15
    c.r[12] = c.r[6];  // 06013C72 mov r6,r12
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06013C74 sts.l pr,@-r15
    c.r[11] = c.r[7];  // 06013C76 mov r7,r11
    { const uint32_t x = c.r[3]; c.pr = 0x06013C7Cu; c.r[5] = 0x29u; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013C7Cu); }  // 06013C78 jsr @r3 ; mov #41,r5
    c.r[2] = 0x4880u;  // 06013C7C mov.w 0x06013D1C,r2
    c.r[0] = 0x7Au;  // 06013C7E mov #122,r0
    c.r[3] = 0x200u;  // 06013C80 mov.w 0x06013D1E,r3
    st16(c.r[0] + c.r[14], c.r[2]);  // 06013C82 mov.w r2,@(r0,r14)
    c.r[5] = 0x002C2ED0u;  // 06013C84 mov.l 0x06013D28,r5
    c.r[0] = 0x7Cu;  // 06013C86 mov #124,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06013C88 mov.w r3,@(r0,r14)
    c.r[3] = 0x060147D4u;  // 06013C8A mov.l 0x06013D2C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013C90u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013C90u); }  // 06013C8C jsr @r3 ; mov r14,r4
    c.r[2] = 0x0u;  // 06013C90 mov #0,r2
    c.r[0] = 0x5Cu;  // 06013C92 mov #92,r0
    st8(c.r[0] + c.r[14], c.r[2]);  // 06013C94 mov.b r2,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013C96 mov #90,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06013C98 mov.w @(r0,r13),r3
    c.r[0] = 0x58u;  // 06013C9A mov #88,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 06013C9C mov.w r3,@(r0,r14)
    c.r[0] = 0x5Au;  // 06013C9E mov #90,r0
    c.r[3] = 0x0600406Cu;  // 06013CA0 mov.l 0x06013D30,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[13]);  // 06013CA2 mov.w @(r0,r13),r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 06013CA4 mov.w r2,@(r0,r14)
    c.r[0] = 0x58u;  // 06013CA6 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013CA8 mov.w @(r0,r14),r5
    c.r[0] = 0x26u;  // 06013CAA mov #38,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06013CB0u; c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013CB0u); }  // 06013CAC jsr @r3 ; mov.w @(r0,r14),r4
    c.r[3] = 0x0600406Cu;  // 06013CB0 mov.l 0x06013D30,r3
    c.r[1] = 0x26u;  // 06013CB2 mov #38,r1
    c.r[1] += c.r[14];  // 06013CB4 add r14,r1
    st16(c.r[1], c.r[0]);  // 06013CB6 mov.w r0,@r1
    c.r[0] = 0x5Au;  // 06013CB8 mov #90,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013CBA mov.w @(r0,r14),r5
    c.r[0] = 0x26u;  // 06013CBC mov #38,r0
    { const uint32_t x = c.r[3]; c.pr = 0x06013CC2u; c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013CC2u); }  // 06013CBE jsr @r3 ; mov.w @(r0,r14),r4
    c.r[1] = 0x28u;  // 06013CC2 mov #40,r1
    c.r[1] += c.r[14];  // 06013CC4 add r14,r1
    st16(c.r[1], c.r[0]);  // 06013CC6 mov.w r0,@r1
    c.r[3] = ld32(c.r[13] + 16);  // 06013CC8 mov.l @(16,r13),r3
    c.r[0] = 0x40u;  // 06013CCA mov #64,r0
    st32(c.r[14] + 16, c.r[3]);  // 06013CCC mov.l r3,@(16,r14)
    c.r[1] = 0x2Au;  // 06013CCE mov #42,r1
    c.r[2] = ld32(c.r[13] + 20);  // 06013CD0 mov.l @(20,r13),r2
    c.r[1] += c.r[14];  // 06013CD2 add r14,r1
    st32(c.r[14] + 20, c.r[2]);  // 06013CD4 mov.l r2,@(20,r14)
    c.r[3] = ld32(c.r[13] + 24);  // 06013CD6 mov.l @(24,r13),r3
    st32(c.r[14] + 24, c.r[3]);  // 06013CD8 mov.l r3,@(24,r14)
    c.r[2] = ld32(c.r[12]);  // 06013CDA mov.l @r12,r2
    st32(c.r[0] + c.r[14], c.r[2]);  // 06013CDC mov.l r2,@(r0,r14)
    c.r[0] = 0x44u;  // 06013CDE mov #68,r0
    c.r[3] = ld32(c.r[12] + 4);  // 06013CE0 mov.l @(4,r12),r3
    st32(c.r[0] + c.r[14], c.r[3]);  // 06013CE2 mov.l r3,@(r0,r14)
    c.r[2] = ld32(c.r[12] + 8);  // 06013CE4 mov.l @(8,r12),r2
    st32(c.r[14] + 48, c.r[2]);  // 06013CE6 mov.l r2,@(48,r14)
    c.r[3] = ld32(c.r[11]);  // 06013CE8 mov.l @r11,r3
    st32(c.r[14] + 56, c.r[3]);  // 06013CEA mov.l r3,@(56,r14)
    c.r[2] = ld32(c.r[11] + 4);  // 06013CEC mov.l @(4,r11),r2
    st32(c.r[14] + 60, c.r[2]);  // 06013CEE mov.l r2,@(60,r14)
    c.r[3] = ld32(c.r[11] + 8);  // 06013CF0 mov.l @(8,r11),r3
    st32(c.r[14] + 52, c.r[3]);  // 06013CF2 mov.l r3,@(52,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 06013CF4 mov.w @(24,r14),r0
    st16(c.r[1], c.r[0]);  // 06013CF6 mov.w r0,@r1
    c.r[3] = 0x0600DEDCu;  // 06013CF8 mov.l 0x06013D34,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013CFEu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013CFEu); }  // 06013CFA jsr @r3 ; mov r14,r4
    c.r[2] = 0x060078F4u;  // 06013CFE mov.l 0x06013D38,r2
    { const uint32_t x = c.r[2]; c.pr = 0x06013D04u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013D04u); }  // 06013D00 jsr @r2 ; mov r14,r4
    c.r[0] = 0xD4u;  // 06013D04 mov.w 0x06013D20,r0
    c.r[6] = 0x3u;  // 06013D06 mov #3,r6
    c.r[3] = 0x0600B204u;  // 06013D08 mov.l 0x06013D3C,r3
    c.r[5] = 0x0u;  // 06013D0A mov #0,r5
    st32(c.r[0] + c.r[14], c.r[13]);  // 06013D0C mov.l r13,@(r0,r14)
    c.r[4] = c.r[14];  // 06013D0E mov r14,r4
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06013D10 lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 06013D12 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 06013D14 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06013D16 mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; native_tail_jmp(c, x); return; }  // 06013D18 jmp @r3 ; mov.l @r15+,r14
}
/// @brief Updates the guest object at 0x06013040 from status flags and helper-returned values.
/// @param c Master SH-2 state; r4 is the guest object address.
/// @return Guest r0 status, saved-register restoration, and Saturn memory effects follow AOT.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_003.cpp:4827. The 0x06013924 calls remain dynamically dispatched to runtime fallback unless registered; all source polls and delay-slot effects retain order.
inline void native_06013040(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 06013040 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 06013042 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 06013044 mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 06013046 mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 06013048 sts.l pr,@-r15
    c.r[15] -= 16;  // 0601304A add #-16,r15
    c.r[12] = 0x06094F3Cu;  // 0601304C mov.l 0x06013094,r12
    c.r[13] = 0x0600B204u;  // 0601304E mov.l 0x06013098,r13
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[12]);  // 06013050 mov.w @r12,r3
    c.r[2] = 0x800u;  // 06013052 mov.w 0x0601308A,r2
    c.t = (c.r[3] & c.r[2]) == 0;  // 06013054 tst r2,r3
    { const bool k = !c.t; c.r[14] = c.r[4]; if (k) { goto L_060130A8; } }  // 06013056 bf/s 0x060130A8 ; mov r4,r14
    c.r[0] = 0x24u;  // 0601305A mov #36,r0
    c.r[11] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0601305C mov.w @(r0,r14),r11
    c.r[3] = 0x50u;  // 0601305E mov #80,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 06013060 mov.w r3,@(r0,r14)
    c.r[3] = 0x0600DCBCu;  // 06013062 mov.l 0x0601309C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06013068u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013068u); }  // 06013064 jsr @r3 ; mov r14,r4
    c.r[3] = 0x000FFFFFu;  // 06013068 mov.l 0x060130A0,r3
    c.r[2] = 0x48u;  // 0601306A mov #72,r2
    c.r[2] += c.r[14];  // 0601306C add r14,r2
    c.r[2] = ld32(c.r[2]);  // 0601306E mov.l @r2,r2
    c.r[0] &= c.r[2];  // 06013070 and r2,r0
    c.t = (c.r[0] & c.r[3]) == 0;  // 06013072 tst r3,r0
    if (!c.t) { goto L_060130A4; }  // 06013074 bf 0x060130A4
    c.r[6] = 0x9u;  // 06013076 mov #9,r6
    c.r[5] = c.r[6];  // 06013078 mov r6,r5
    { const uint32_t x = c.r[13]; c.pr = 0x0601307Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601307Eu); }  // 0601307A jsr @r13 ; mov r14,r4
    c.r[0] = 0x24u;  // 0601307E mov #36,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 06013080 mov.w r11,@(r0,r14)
    c.r[0] = 0x1u; goto L_06013238;  // 06013082 bra 0x06013238 ; mov #1,r0
L_060130A4:
    c.r[0] = 0x24u;  // 060130A4 mov #36,r0
    st16(c.r[0] + c.r[14], c.r[11]);  // 060130A6 mov.w r11,@(r0,r14)
L_060130A8:
    c.r[3] = 0x06094F3Eu;  // 060130A8 mov.l 0x06013150,r3
    c.r[1] = 0x20u;  // 060130AA mov #32,r1
    c.r[2] = 0x060886F3u;  // 060130AC mov.l 0x06013154,r2
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[3]);  // 060130AE mov.w @r3,r4
    c.r[11] = (uint32_t)(int8_t)ld8(c.r[2]);  // 060130B0 mov.b @r2,r11
    c.t = c.r[11] >> 31; c.r[11] <<= 1;  // 060130B2 shll r11
    c.t = (c.r[1] & c.r[4]) == 0;  // 060130B4 tst r4,r1
    if (c.t) { goto L_060130D6; }  // 060130B6 bt 0x060130D6
    c.r[0] = 0x06083020u;  // 060130B8 mov.l 0x06013158,r0
    c.r[5] = 0xBu;  // 060130BA mov #11,r5
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 060130BC mov.w @(r0,r11),r6
    { const uint32_t x = c.r[13]; c.pr = 0x060130C2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060130C2u); }  // 060130BE jsr @r13 ; mov r14,r4
    c.r[3] = 0x3Cu;  // 060130C2 mov #60,r3
    c.r[1] = 0x06094F48u;  // 060130C4 mov.l 0x0601315C,r1
    c.r[0] = c.r[3];  // 060130C6 mov r3,r0
    c.r[0] += 68;  // 060130C8 add #68,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 060130CA mov.w r3,@(r0,r14)
    c.r[2] = ld32(c.r[1]);  // 060130CC mov.l @r1,r2
    c.r[0] = 0x78u;  // 060130CE mov #120,r0
    st16(c.r[2] + 16, c.r[0]);  // 060130D0 mov.w r0,@(16,r2)
    c.r[0] = 0x1u; goto L_06013238;  // 060130D2 bra 0x06013238 ; mov #1,r0
L_060130D6:
    c.r[3] = 0x10u;  // 060130D6 mov #16,r3
    c.t = (c.r[3] & c.r[4]) == 0;  // 060130D8 tst r4,r3
    if (c.t) { goto L_060130FE; }  // 060130DA bt 0x060130FE
    c.r[0] = 0x06083048u;  // 060130DC mov.l 0x06013160,r0
    c.r[6] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 060130DE mov.w @(r0,r11),r6
    c.r[0] = 0x06083050u;  // 060130E0 mov.l 0x06013164,r0
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[11]);  // 060130E2 mov.w @(r0,r11),r5
    { const uint32_t x = c.r[13]; c.pr = 0x060130E8u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060130E8u); }  // 060130E4 jsr @r13 ; mov r14,r4
    c.r[3] = 0x060886F3u;  // 060130E8 mov.l 0x06013154,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[3]);  // 060130EA mov.b @r3,r0
    c.t = c.r[0] == 0x2u;  // 060130EC cmp/eq #2,r0
    if (c.t) { goto L_060130FA; }  // 060130EE bt 0x060130FA
    c.r[1] = 0x06013924u;  // 060130F0 mov.l 0x06013168,r1
    c.r[6] = 0x20u;  // 060130F2 mov #32,r6
    c.r[5] = 0x1u;  // 060130F4 mov #1,r5
    { const uint32_t x = c.r[1]; c.pr = 0x060130FAu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060130FAu); }  // 060130F6 jsr @r1 ; mov r14,r4
L_060130FA:
    c.r[0] = 0x1u; goto L_06013238;  // 060130FA bra 0x06013238 ; mov #1,r0
L_060130FE:
    c.r[3] = 0x200u;  // 060130FE mov.w 0x0601314A,r3
    c.t = (c.r[3] & c.r[4]) == 0;  // 06013100 tst r4,r3
    if (c.t) { goto L_06013118; }  // 06013102 bt 0x06013118
    c.r[2] = 0x060886F4u;  // 06013104 mov.l 0x0601316C,r2
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[2]);  // 06013106 mov.b @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06013108 tst r1,r1
    if (c.t) { goto L_06013118; }  // 0601310A bt 0x06013118
    c.r[6] = 0x23u;  // 0601310C mov #35,r6
    c.r[5] = 0x19u;  // 0601310E mov #25,r5
    { const uint32_t x = c.r[13]; c.pr = 0x06013114u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013114u); }  // 06013110 jsr @r13 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06013238;  // 06013114 bra 0x06013238 ; mov #1,r0
L_06013118:
    c.r[3] = 0x40u;  // 06013118 mov #64,r3
    c.t = (c.r[4] & c.r[3]) == 0;  // 0601311A tst r3,r4
    if (c.t) { goto L_06013174; }  // 0601311C bt 0x06013174
    c.r[4] = 0x06088D14u;  // 0601311E mov.l 0x06013170,r4
    c.t = c.r[14] == c.r[4];  // 06013120 cmp/eq r4,r14
    if (!c.t) { goto L_06013174; }  // 06013122 bf 0x06013174
    c.r[0] = 0x76u;  // 06013124 mov #118,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013126 mov.w @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06013128 tst r0,r0
    if (c.t) { goto L_06013174; }  // 0601312A bt 0x06013174
    c.r[0] = 0x228u;  // 0601312C mov.w 0x0601314C,r0
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]);  // 0601312E mov.w @(r0,r4),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06013130 tst r2,r2
    if (!c.t) { goto L_06013174; }  // 06013132 bf 0x06013174
    c.r[6] = 0x1Fu;  // 06013134 mov #31,r6
    c.r[5] = 0x15u;  // 06013136 mov #21,r5
    { const uint32_t x = c.r[13]; c.pr = 0x0601313Cu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601313Cu); }  // 06013138 jsr @r13 ; mov r14,r4
    c.r[3] = 0x06013924u;  // 0601313C mov.l 0x06013168,r3
    c.r[6] = 0x20u;  // 0601313E mov #32,r6
    c.r[5] = 0x6Au;  // 06013140 mov #106,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06013146u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013146u); }  // 06013142 jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u; goto L_06013238;  // 06013146 bra 0x06013238 ; mov #1,r0
L_06013174:
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12]);  // 06013174 mov.w @r12,r0
    c.t = (c.r[0] & 0xFu) == 0;  // 06013176 tst #15,r0
    if (c.t) { goto L_0601322C; }  // 06013178 bt 0x0601322C
    c.r[11] = 0x06004076u;  // 0601317A mov.l 0x06013290,r11
    c.pr = 0x06013180u; SH2_POLL(c); native_jsr(c, 0x06013180u, 0x060129D8u); SH2_RET(c, 0x06013180u);  // 0601317C bsr 0x060129D8 ; nop
    st16(c.r[15] + 12, c.r[0]);  // 06013180 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06013182 exts.w r0,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06013184 tst r0,r0
    if (c.t) { goto L_060131E0; }  // 06013186 bt 0x060131E0
    c.r[6] = 0x26u;  // 06013188 mov #38,r6
    c.r[5] = 0x1Cu;  // 0601318A mov #28,r5
    { const uint32_t x = c.r[13]; c.pr = 0x06013190u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x06013190u); }  // 0601318C jsr @r13 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[15] + 12);  // 06013190 mov.w @(12,r15),r0
    c.r[7] = c.r[15];  // 06013192 mov r15,r7
    c.r[6] = c.r[15];  // 06013194 mov r15,r6
    c.r[6] += 8;  // 06013196 add #8,r6
    c.r[5] = c.r[15];  // 06013198 mov r15,r5
    c.r[5] += 4;  // 0601319A add #4,r5
    c.r[4] = c.r[0];  // 0601319C mov r0,r4
    c.pr = 0x060131A2u; SH2_POLL(c); native_jsr(c, 0x060131A2u, 0x0601290Eu); SH2_RET(c, 0x060131A2u);  // 0601319E bsr 0x0601290E ; nop
    c.r[0] = 0x5Au;  // 060131A2 mov #90,r0
    c.r[4] = ld32(c.r[15] + 4);  // 060131A4 mov.l @(4,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060131A6 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060131ACu; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060131ACu); }  // 060131A8 jsr @r11 ; nop
    c.r[1] = 0x40u;  // 060131AC mov #64,r1
    c.r[1] += c.r[14];  // 060131AE add r14,r1
    st32(c.r[1], c.r[0]);  // 060131B0 mov.l r0,@r1
    c.r[0] = 0x5Au;  // 060131B2 mov #90,r0
    c.r[4] = ld32(c.r[15] + 8);  // 060131B4 mov.l @(8,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 060131B6 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x060131BCu; SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x060131BCu); }  // 060131B8 jsr @r11 ; nop
    c.r[1] = 0x44u;  // 060131BC mov #68,r1
    c.r[1] += c.r[14];  // 060131BE add r14,r1
    st32(c.r[1], c.r[0]);  // 060131C0 mov.l r0,@r1
    c.r[0] = 0x40u;  // 060131C2 mov #64,r0
    c.r[2] = ld32(c.r[14] + 56);  // 060131C4 mov.l @(56,r14),r2
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 060131C6 mov.l @(r0,r14),r3
    c.r[2] += c.r[3];  // 060131C8 add r3,r2
    c.r[0] = 0x44u;  // 060131CA mov #68,r0
    st32(c.r[14] + 56, c.r[2]);  // 060131CC mov.l r2,@(56,r14)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 060131CE mov.l @(r0,r14),r3
    c.r[1] = ld32(c.r[14] + 60);  // 060131D0 mov.l @(60,r14),r1
    c.r[0] = 0x5Cu;  // 060131D2 mov #92,r0
    c.r[1] += c.r[3];  // 060131D4 add r3,r1
    st32(c.r[14] + 60, c.r[1]);  // 060131D6 mov.l r1,@(60,r14)
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 060131D8 mov.b @r15,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 060131DA mov.b r2,@(r0,r14)
    c.r[0] = 0x1u; goto L_06013238;  // 060131DC bra 0x06013238 ; mov #1,r0
L_060131E0:
    c.r[4] = 0x8u;  // 060131E0 mov #8,r4
    c.r[0] = 0x7Eu;  // 060131E2 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 060131E4 mov.w r4,@(r0,r14)
    c.r[7] = c.r[15];  // 060131E6 mov r15,r7
    c.r[0] = 0x4Cu;  // 060131E8 mov #76,r0
    c.r[6] = c.r[15];  // 060131EA mov r15,r6
    st16(c.r[0] + c.r[14], c.r[4]);  // 060131EC mov.w r4,@(r0,r14)
    c.r[5] = c.r[15];  // 060131EE mov r15,r5
    c.r[0] = 0x5Cu;  // 060131F0 mov #92,r0
    c.r[6] += 8;  // 060131F2 add #8,r6
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 060131F4 mov.b @(r0,r14),r3
    c.r[5] += 4;  // 060131F6 add #4,r5
    st8(c.r[15], c.r[3]);  // 060131F8 mov.b r3,@r15
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[12]);  // 060131FA mov.w @r12,r0
    c.r[0] &= 0xFu;  // 060131FC and #15,r0
    c.pr = 0x06013202u; c.r[4] = c.r[0]; SH2_POLL(c); native_jsr(c, 0x06013202u, 0x0601290Eu); SH2_RET(c, 0x06013202u);  // 060131FE bsr 0x0601290E ; mov r0,r4
    c.r[0] = 0x5Au;  // 06013202 mov #90,r0
    c.r[4] = ld32(c.r[15] + 4);  // 06013204 mov.l @(4,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013206 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0601320Cu; c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601320Cu); }  // 06013208 jsr @r11 ; shar r4
    c.r[3] = ld32(c.r[14] + 56);  // 0601320C mov.l @(56,r14),r3
    c.r[3] += c.r[0];  // 0601320E add r0,r3
    st32(c.r[14] + 56, c.r[3]);  // 06013210 mov.l r3,@(56,r14)
    c.r[0] = 0x5Au;  // 06013212 mov #90,r0
    c.r[4] = ld32(c.r[15] + 8);  // 06013214 mov.l @(8,r15),r4
    c.r[5] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 06013216 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[11]; c.pr = 0x0601321Cu; c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1); SH2_POLL(c); native_jsr(c, c.pr, x); SH2_RET(c, 0x0601321Cu); }  // 06013218 jsr @r11 ; shar r4
    c.r[3] = ld32(c.r[14] + 60);  // 0601321C mov.l @(60,r14),r3
    c.r[3] += c.r[0];  // 0601321E add r0,r3
    st32(c.r[14] + 60, c.r[3]);  // 06013220 mov.l r3,@(60,r14)
    c.r[0] = 0x5Cu;  // 06013222 mov #92,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[15]);  // 06013224 mov.b @r15,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 06013226 mov.b r2,@(r0,r14)
    c.r[0] = 0x0u; goto L_06013238;  // 06013228 bra 0x06013238 ; mov #0,r0
L_0601322C:
    c.r[4] = 0x7u;  // 0601322C mov #7,r4
    c.r[0] = 0x7Eu;  // 0601322E mov #126,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 06013230 mov.w r4,@(r0,r14)
    c.r[0] = 0x4Cu;  // 06013232 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[4]);  // 06013234 mov.w r4,@(r0,r14)
    c.r[0] = 0x0u;  // 06013236 mov #0,r0
L_06013238:
    c.r[15] += 16;  // 06013238 add #16,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601323A lds.l @r15+,pr
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0601323C mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0601323E mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 06013240 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06013242 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
