#pragma once
/**
 * @file oth2_native_game_p144_5.hpp
 * @brief Mechanical native translations for P144 packet 5.
 * Master SH-2 scope; big-endian Saturn memory helpers, source polls and guest-PC comments are preserved.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "oth2_native_game_p144_0605B732.hpp"
namespace thor::probe {
/// @brief Execute the exact canonical AOT body at guest PC 0x0602EEF0.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0602EEF0(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0602EEF0 mov.l r14,@-r15
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0602EEF2 sts.l pr,@-r15
    c.r[3] = 0x06018BD4u;  // 0602EEF4 mov.l 0x0602EF60,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602EEFAu; c.r[14] = c.r[4]; SH2_POLL(c); if (x == 0x06018BD4u) native_jsr(c, c.pr, 0x06018BD4u); else sh2_call(c, x); SH2_RET(c, 0x0602EEFAu); }  // 0602EEF6 jsr @r3 ; mov r4,r14
    c.t = c.r[0] == 0x3u;  // 0602EEFA cmp/eq #3,r0
    if (c.t) { goto L_0602EF06; }  // 0602EEFC bt 0x0602EF06
    c.t = c.r[0] == 0x4u;  // 0602EEFE cmp/eq #4,r0
    if (c.t) { goto L_0602EF38; }  // 0602EF00 bt 0x0602EF38
    goto L_0602EF68;  // 0602EF02 bra 0x0602EF68 ; nop
L_0602EF06:
    c.r[4] = 0x0u;  // 0602EF06 mov #0,r4
    c.r[0] = 0x40u;  // 0602EF08 mov #64,r0
    c.r[3] = 0x6u;  // 0602EF0A mov #6,r3
    st32(c.r[0] + c.r[14], c.r[4]);  // 0602EF0C mov.l r4,@(r0,r14)
    c.r[2] = 0x1Cu;  // 0602EF0E mov #28,r2
    c.r[0] = 0x44u;  // 0602EF10 mov #68,r0
    st32(c.r[0] + c.r[14], c.r[4]);  // 0602EF12 mov.l r4,@(r0,r14)
    c.r[0] = 0x7Eu;  // 0602EF14 mov #126,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF16 mov.w r3,@(r0,r14)
    c.r[3] = 0x06018AE0u;  // 0602EF18 mov.l 0x0602EF64,r3
    c.r[0] = 0x4Cu;  // 0602EF1A mov #76,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0602EF1C mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0602EF22u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06018AE0u) native_jsr(c, c.pr, 0x06018AE0u); else sh2_call(c, x); SH2_RET(c, 0x0602EF22u); }  // 0602EF1E jsr @r3 ; mov r14,r4
    c.r[3] = 0xFFFFFFFDu;  // 0602EF22 mov #-3,r3
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 7);  // 0602EF24 mov.b @(7,r14),r0
    c.r[0] &= 0xAAu;  // 0602EF26 and #170,r0
    st8(c.r[14] + 7, c.r[0]);  // 0602EF28 mov.b r0,@(7,r14)
    c.r[0] = 0x1Cu;  // 0602EF2A mov #28,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0602EF2C mov.b @(r0,r14),r2
    c.r[2] &= c.r[3];  // 0602EF2E and r3,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 0602EF30 mov.b r2,@(r0,r14)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602EF32 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602EF34 rts ; mov.l @r15+,r14
L_0602EF38:
    c.r[1] = 0x7u;  // 0602EF38 mov #7,r1
    c.r[0] = 0x7Eu;  // 0602EF3A mov #126,r0
    st16(c.r[0] + c.r[14], c.r[1]);  // 0602EF3C mov.w r1,@(r0,r14)
    c.r[3] = 0x17u;  // 0602EF3E mov #23,r3
    c.r[0] = 0x4Cu;  // 0602EF40 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF42 mov.w r3,@(r0,r14)
    c.r[0] = 0x1Cu;  // 0602EF44 mov #28,r0
    c.r[3] = 0xFFFFFFFDu;  // 0602EF46 mov #-3,r3
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0602EF48 mov.b @(r0,r14),r2
    c.r[2] &= c.r[3];  // 0602EF4A and r3,r2
    st8(c.r[0] + c.r[14], c.r[2]);  // 0602EF4C mov.b r2,@(r0,r14)
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602EF4E lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602EF50 rts ; mov.l @r15+,r14
L_0602EF68:
    c.r[0] = 0x4Cu;  // 0602EF68 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602EF6A mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x20u;  // 0602EF6C cmp/eq #32,r0
    if (!c.t) { goto L_0602F030; }  // 0602EF6E bf 0x0602F030
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0602EF70 mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0602EF72 tst #1,r0
    if (c.t) { goto L_0602EF90; }  // 0602EF74 bt 0x0602EF90
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 6);  // 0602EF76 mov.b @(6,r14),r0
    c.t = (c.r[0] & 0x40u) == 0;  // 0602EF78 tst #64,r0
    if (!c.t) { goto L_0602EF90; }  // 0602EF7A bf 0x0602EF90
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 6);  // 0602EF7C mov.b @(6,r14),r0
    c.r[3] = 0x1Eu;  // 0602EF7E mov #30,r3
    c.r[0] |= 0x40u;  // 0602EF80 or #64,r0
    st8(c.r[14] + 6, c.r[0]);  // 0602EF82 mov.b r0,@(6,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0602EF84 mov.b @(5,r14),r0
    c.r[0] |= 0x8u;  // 0602EF86 or #8,r0
    st8(c.r[14] + 5, c.r[0]);  // 0602EF88 mov.b r0,@(5,r14)
    c.r[0] = c.r[3];  // 0602EF8A mov r3,r0
    c.r[0] += 98;  // 0602EF8C add #98,r0
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF8E mov.w r3,@(r0,r14)
L_0602EF90:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 6);  // 0602EF90 mov.b @(6,r14),r0
    c.t = (c.r[0] & 0x40u) == 0;  // 0602EF92 tst #64,r0
    if (c.t) { goto L_0602F030; }  // 0602EF94 bt 0x0602F030
    c.r[0] = 0x80u;  // 0602EF96 mov.w 0x0602F072,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602EF98 mov.w @(r0,r14),r3
    c.r[3] -= 1;  // 0602EF9A add #-1,r3
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602EF9C mov.w r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0602EF9E exts.w r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602EFA0 tst r3,r3
    if (!c.t) { goto L_0602F030; }  // 0602EFA2 bf 0x0602F030
    c.r[5] = 0x00020000u;  // 0602EFA4 mov.l 0x0602F074,r5
    c.r[2] = 0x21u;  // 0602EFA6 mov #33,r2
    c.r[4] = 0xFFFE0000u;  // 0602EFA8 mov.l 0x0602F078,r4
    c.r[0] = 0x4Cu;  // 0602EFAA mov #76,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0602EFAC mov.w r2,@(r0,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0602EFAE mov.b @(5,r14),r0
    c.r[0] &= 0xF7u;  // 0602EFB0 and #247,r0
    st8(c.r[14] + 5, c.r[0]);  // 0602EFB2 mov.b r0,@(5,r14)
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 6);  // 0602EFB4 mov.b @(6,r14),r0
    c.r[0] &= 0xBFu;  // 0602EFB6 and #191,r0
    st8(c.r[14] + 6, c.r[0]);  // 0602EFB8 mov.b r0,@(6,r14)
    c.r[0] = 0x5Cu;  // 0602EFBA mov #92,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0602EFBC mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0602EFBE cmp/eq #0,r0
    if (c.t) { goto L_0602EFD2; }  // 0602EFC0 bt 0x0602EFD2
    c.t = c.r[0] == 0x1u;  // 0602EFC2 cmp/eq #1,r0
    if (c.t) { goto L_0602EFE4; }  // 0602EFC4 bt 0x0602EFE4
    c.t = c.r[0] == 0x2u;  // 0602EFC6 cmp/eq #2,r0
    if (c.t) { goto L_0602EFF6; }  // 0602EFC8 bt 0x0602EFF6
    c.t = c.r[0] == 0x3u;  // 0602EFCA cmp/eq #3,r0
    if (c.t) { goto L_0602F00A; }  // 0602EFCC bt 0x0602F00A
    goto L_0602F01C;  // 0602EFCE bra 0x0602F01C ; nop
L_0602EFD2:
    c.r[0] = 0x28u;  // 0602EFD2 mov #40,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602EFD4 mov.w @(r0,r14),r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 0602EFD6 shll r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602EFD8 mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 0602EFDA sub r3,r0
    st16(c.r[14] + 20, c.r[0]);  // 0602EFDC mov.w r0,@(20,r14)
    c.r[3] = ld32(c.r[14] + 60);  // 0602EFDE mov.l @(60,r14),r3
    c.r[3] += c.r[4]; goto L_0602F006;  // 0602EFE0 bra 0x0602F006 ; add r4,r3
L_0602EFE4:
    c.r[0] = 0x26u;  // 0602EFE4 mov #38,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602EFE6 mov.w @(r0,r14),r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602EFE8 mov.w @(16,r14),r0
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 0602EFEA shll r1
    c.r[0] += c.r[1];  // 0602EFEC add r1,r0
    st16(c.r[14] + 16, c.r[0]);  // 0602EFEE mov.w r0,@(16,r14)
    c.r[3] = ld32(c.r[14] + 56);  // 0602EFF0 mov.l @(56,r14),r3
    c.r[3] += c.r[5]; goto L_0602F01A;  // 0602EFF2 bra 0x0602F01A ; add r5,r3
L_0602EFF6:
    c.r[0] = 0x28u;  // 0602EFF6 mov #40,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602EFF8 mov.w @(r0,r14),r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 0602EFFA shll r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 20);  // 0602EFFC mov.w @(20,r14),r0
    c.r[0] += c.r[1];  // 0602EFFE add r1,r0
    st16(c.r[14] + 20, c.r[0]);  // 0602F000 mov.w r0,@(20,r14)
    c.r[3] = ld32(c.r[14] + 60);  // 0602F002 mov.l @(60,r14),r3
    c.r[3] += c.r[5];  // 0602F004 add r5,r3
L_0602F006:
    st32(c.r[14] + 60, c.r[3]); goto L_0602F01C;  // 0602F006 bra 0x0602F01C ; mov.l r3,@(60,r14)
L_0602F00A:
    c.r[0] = 0x26u;  // 0602F00A mov #38,r0
    c.r[1] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602F00C mov.w @(r0,r14),r1
    c.t = c.r[1] >> 31; c.r[1] <<= 1;  // 0602F00E shll r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 16);  // 0602F010 mov.w @(16,r14),r0
    c.r[0] -= c.r[1];  // 0602F012 sub r1,r0
    st16(c.r[14] + 16, c.r[0]);  // 0602F014 mov.w r0,@(16,r14)
    c.r[3] = ld32(c.r[14] + 56);  // 0602F016 mov.l @(56,r14),r3
    c.r[3] += c.r[4];  // 0602F018 add r4,r3
L_0602F01A:
    st32(c.r[14] + 56, c.r[3]);  // 0602F01A mov.l r3,@(56,r14)
L_0602F01C:
    c.r[3] = 0x0600DF24u;  // 0602F01C mov.l 0x0602F07C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602F022u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DF24u) native_jsr(c, c.pr, 0x0600DF24u); else sh2_call(c, x); SH2_RET(c, 0x0602F022u); }  // 0602F01E jsr @r3 ; mov r14,r4
    c.r[6] = 0x0u;  // 0602F022 mov #0,r6
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602F024 lds.l @r15+,pr
    c.r[5] = c.r[14];  // 0602F026 mov r14,r5
    c.r[2] = 0x060183D4u;  // 0602F028 mov.l 0x0602F080,r2
    c.r[4] = c.r[14];  // 0602F02A mov r14,r4
    { const uint32_t x = c.r[2]; c.r[14] = ld32(c.r[15]); c.r[15] += 4; switch (x) { case 0x060183D4u: native_jsr(c, c.pr, 0x060183D4u); return; default: sh2_call(c, x); return; } }  // 0602F02C jmp @r2 ; mov.l @r15+,r14
L_0602F030:
    c.r[0] = 0x4Cu;  // 0602F030 mov #76,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0602F032 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x21u;  // 0602F034 cmp/eq #33,r0
    if (!c.t) { goto L_0602F04A; }  // 0602F036 bf 0x0602F04A
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0602F038 mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0602F03A tst #1,r0
    if (c.t) { goto L_0602F04A; }  // 0602F03C bt 0x0602F04A
    c.r[3] = 0x1Cu;  // 0602F03E mov #28,r3
    c.r[0] = 0x7Eu;  // 0602F040 mov #126,r0
    c.r[2] = 0xFu;  // 0602F042 mov #15,r2
    st16(c.r[0] + c.r[14], c.r[3]);  // 0602F044 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602F046 mov #76,r0
    st16(c.r[0] + c.r[14], c.r[2]);  // 0602F048 mov.w r2,@(r0,r14)
L_0602F04A:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602F04A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602F04C rts ; mov.l @r15+,r14
}
/// @brief Execute the exact canonical AOT body at guest PC 0x0600F8CC.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600F8CC(SH2Context& c) {
    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0600F8CC mov.l r14,@-r15
    c.r[0] = 0x40u;  // 0600F8CE mov #64,r0
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0600F8D0 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 0600F8D2 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0600F8D4 sts.l pr,@-r15
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0600F8D6 mov.l @(r0,r14),r3
    c.r[2] = ld32(c.r[14] + 56);  // 0600F8D8 mov.l @(56,r14),r2
    c.r[0] = 0x44u;  // 0600F8DA mov #68,r0
    c.r[2] += c.r[3];  // 0600F8DC add r3,r2
    st32(c.r[14] + 56, c.r[2]);  // 0600F8DE mov.l r2,@(56,r14)
    c.r[3] = ld32(c.r[0] + c.r[14]);  // 0600F8E0 mov.l @(r0,r14),r3
    c.r[0] = 0x4Cu;  // 0600F8E2 mov #76,r0
    c.r[1] = ld32(c.r[14] + 60);  // 0600F8E4 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 0600F8E6 add r3,r1
    st32(c.r[14] + 60, c.r[1]);  // 0600F8E8 mov.l r1,@(60,r14)
    c.r[3] = 0x12u;  // 0600F8EA mov #18,r3
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F8EC mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0600F8EE cmp/ge r3,r2
    if (c.t) { goto L_0600F93A; }  // 0600F8F0 bt 0x0600F93A
    c.r[0] = 0x8Au;  // 0600F8F2 mov.w 0x0600F9B6,r0
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F8F4 mov.w @(r0,r14),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0600F8F6 tst #2,r0
    if (c.t) { goto L_0600F922; }  // 0600F8F8 bt 0x0600F922
    c.r[0] = 0x50u;  // 0600F8FA mov #80,r0
    c.r[5] = 0x2000u;  // 0600F8FC mov.w 0x0600F9B8,r5
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F8FE mov.w @(r0,r14),r2
    c.r[2] += 1;  // 0600F900 add #1,r2
    st16(c.r[0] + c.r[14], c.r[2]);  // 0600F902 mov.w r2,@(r0,r14)
    c.r[2] = 0x06012F3Au;  // 0600F904 mov.l 0x0600F9BC,r2
    c.r[0] = 0x40u;  // 0600F906 mov #64,r0
    { const uint32_t x = c.r[2]; c.pr = 0x0600F90Cu; c.r[4] = ld32(c.r[0] + c.r[14]); SH2_POLL(c); if (x == 0x06012F3Au) native_jsr(c, c.pr, 0x06012F3Au); else sh2_call(c, x); SH2_RET(c, 0x0600F90Cu); }  // 0600F908 jsr @r2 ; mov.l @(r0,r14),r4
    c.r[5] = 0x2000u;  // 0600F90C mov.w 0x0600F9B8,r5
    c.r[1] = 0x40u;  // 0600F90E mov #64,r1
    c.r[3] = 0x06012F3Au;  // 0600F910 mov.l 0x0600F9BC,r3
    c.r[1] += c.r[14];  // 0600F912 add r14,r1
    st32(c.r[1], c.r[0]);  // 0600F914 mov.l r0,@r1
    c.r[0] = 0x44u;  // 0600F916 mov #68,r0
    { const uint32_t x = c.r[3]; c.pr = 0x0600F91Cu; c.r[4] = ld32(c.r[0] + c.r[14]); SH2_POLL(c); if (x == 0x06012F3Au) native_jsr(c, c.pr, 0x06012F3Au); else sh2_call(c, x); SH2_RET(c, 0x0600F91Cu); }  // 0600F918 jsr @r3 ; mov.l @(r0,r14),r4
    c.r[1] = 0x44u;  // 0600F91C mov #68,r1
    c.r[1] += c.r[14];  // 0600F91E add r14,r1
    st32(c.r[1], c.r[0]);  // 0600F920 mov.l r0,@r1
L_0600F922:
    c.r[0] = 0x63u;  // 0600F922 mov #99,r0
    c.r[3] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]);  // 0600F924 mov.b @(r0,r14),r3
    c.r[3] -= 1;  // 0600F926 add #-1,r3
    st8(c.r[0] + c.r[14], c.r[3]);  // 0600F928 mov.b r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[3];  // 0600F92A exts.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0600F92C tst r3,r3
    if (!c.t) { goto L_0600F9AE; }  // 0600F92E bf 0x0600F9AE
    c.r[0] = 0x4Cu;  // 0600F930 mov #76,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]);  // 0600F932 mov.w @(r0,r14),r3
    c.r[3] += 4;  // 0600F934 add #4,r3
    st16(c.r[0] + c.r[14], c.r[3]); goto L_0600F9AE;  // 0600F936 bra 0x0600F9AE ; mov.w r3,@(r0,r14)
L_0600F93A:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 5);  // 0600F93A mov.b @(5,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600F93C tst #1,r0
    if (c.t) { goto L_0600F9AE; }  // 0600F93E bt 0x0600F9AE
    c.r[0] = 0x8Au;  // 0600F940 mov.w 0x0600F9B6,r0
    c.r[13] = 0x0u;  // 0600F942 mov #0,r13
    c.r[2] = 0x06012D90u;  // 0600F944 mov.l 0x0600F9C0,r2
    st16(c.r[0] + c.r[14], c.r[13]);  // 0600F946 mov.w r13,@(r0,r14)
    { const uint32_t x = c.r[2]; c.pr = 0x0600F94Cu; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x06012D90u) native_jsr(c, c.pr, 0x06012D90u); else sh2_call(c, x); SH2_RET(c, 0x0600F94Cu); }  // 0600F948 jsr @r2 ; mov r14,r4
    c.r[4] = 0x06094F48u;  // 0600F94C mov.l 0x0600F9C4,r4
    c.r[5] = ld32(c.r[4]);  // 0600F94E mov.l @r4,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[5] + 12);  // 0600F950 mov.b @(12,r5),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600F952 tst r0,r0
    if (c.t) { goto L_0600F9AE; }  // 0600F954 bt 0x0600F9AE
    c.r[0] = c.r[13];  // 0600F956 mov r13,r0
    st8(c.r[5] + 12, c.r[0]);  // 0600F958 mov.b r0,@(12,r5)
    c.r[1] = 0x2Au;  // 0600F95A mov #42,r1
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[14] + 6);  // 0600F95C mov.b @(6,r14),r0
    c.r[1] += c.r[14];  // 0600F95E add r14,r1
    c.r[0] &= 0xBFu;  // 0600F960 and #191,r0
    st8(c.r[14] + 6, c.r[0]);  // 0600F962 mov.b r0,@(6,r14)
    c.r[3] = ld32(c.r[4]);  // 0600F964 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3] + 24);  // 0600F966 mov.w @(24,r3),r0
    c.r[0] <<= 16;  // 0600F968 shll16 r0
    st32(c.r[14] + 16, c.r[0]);  // 0600F96A mov.l r0,@(16,r14)
    c.r[3] = ld32(c.r[4]);  // 0600F96C mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[3] + 26);  // 0600F96E mov.w @(26,r3),r0
    c.r[0] <<= 16;  // 0600F970 shll16 r0
    st32(c.r[14] + 20, c.r[0]);  // 0600F972 mov.l r0,@(20,r14)
    c.r[3] = ld32(c.r[4]);  // 0600F974 mov.l @r4,r3
    c.r[2] = ld32(c.r[3] + 28);  // 0600F976 mov.l @(28,r3),r2
    c.r[3] = 0x0600DEDCu;  // 0600F978 mov.l 0x0600F9C8,r3
    st32(c.r[14] + 24, c.r[2]);  // 0600F97A mov.l r2,@(24,r14)
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[14] + 24);  // 0600F97C mov.w @(24,r14),r0
    st16(c.r[1], c.r[0]);  // 0600F97E mov.w r0,@r1
    { const uint32_t x = c.r[3]; c.pr = 0x0600F984u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600DEDCu) native_jsr(c, c.pr, 0x0600DEDCu); else sh2_call(c, x); SH2_RET(c, 0x0600F984u); }  // 0600F980 jsr @r3 ; mov r14,r4
    c.r[0] = 0x80u;  // 0600F984 mov.w 0x0600F9BA,r0
    c.r[6] = c.r[13];  // 0600F986 mov r13,r6
    c.r[3] = 0x0600B204u;  // 0600F988 mov.l 0x0600F9CC,r3
    c.r[5] = 0x1Fu;  // 0600F98A mov #31,r5
    st16(c.r[0] + c.r[14], c.r[13]);  // 0600F98C mov.w r13,@(r0,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x0600F992u; c.r[4] = c.r[14]; SH2_POLL(c); if (x == 0x0600B204u) native_jsr(c, c.pr, 0x0600B204u); else sh2_call(c, x); SH2_RET(c, 0x0600F992u); }  // 0600F98E jsr @r3 ; mov r14,r4
    c.r[2] = 0x06088D14u;  // 0600F992 mov.l 0x0600F9D0,r2
    c.t = c.r[14] == c.r[2];  // 0600F994 cmp/eq r2,r14
    if (!c.t) { goto L_0600F9AE; }  // 0600F996 bf 0x0600F9AE
    c.r[3] = 0x06088B10u;  // 0600F998 mov.l 0x0600F9D4,r3
    c.r[1] = 0x2u;  // 0600F99A mov #2,r1
    c.r[2] = 0x06094F50u;  // 0600F99C mov.l 0x0600F9DC,r2
    st8(c.r[3], c.r[1]);  // 0600F99E mov.b r1,@r3
    c.r[1] = 0x06096A60u;  // 0600F9A0 mov.l 0x0600F9D8,r1
    c.r[0] = (uint32_t)(int16_t)ld16(c.r[1]);  // 0600F9A2 mov.w @r1,r0
    st16(c.r[2], c.r[0]);  // 0600F9A4 mov.w r0,@r2
    c.r[0] = 0x06096A64u;  // 0600F9A6 mov.l 0x0600F9E0,r0
    c.r[2] = 0x06094F52u;  // 0600F9A8 mov.l 0x0600F9E4,r2
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0]);  // 0600F9AA mov.w @r0,r3
    st16(c.r[2], c.r[3]);  // 0600F9AC mov.w r3,@r2
L_0600F9AE:
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0600F9AE lds.l @r15+,pr
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0600F9B0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600F9B2 rts ; mov.l @r15+,r14
}
} // namespace thor::probe
