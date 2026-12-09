/// @file standalone_0th2_p120_147_s135_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 135.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact guest body beginning at PC 0x0605BBEE.
/// @param c Master SH-2 state with Saturn guest memory and scheduler poll budget.
/// @return Applies source register/memory effects and preserves the original return or runtime fallback.
/// @details Canonical source: patched NTSC p_0th2_021.cpp.
inline void native_0605BBEE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = c.r[4];  // 0605BBEE mov r4,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605BBF0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605BBF2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605BBF4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0605BBF6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0605BBF8 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0605BBFA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0605BBFC mov.l r8,@-r15
    c.r[9] = c.r[4];  // 0605BBFE mov r4,r9
    c.r[3] = 0xD4u;  // 0605BC00 mov.w 0x0605BC4A,r3
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605BC02 sts.l pr,@-r15
    c.r[15] -= 8;  // 0605BC04 add #-8,r15
    m.st32(c.r[15], c.r[4]);  // 0605BC06 mov.l r4,@r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + 5);  // 0605BC08 mov.b @(5,r0),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0605BC0A tst #1,r0
    { const bool k = !c.t; c.r[9] += c.r[3]; if (k) { goto L_0605BC14; } }  // 0605BC0C bf/s 0x0605BC14 ; add r3,r9
    goto L_0605BF7C;  // 0605BC10 bra 0x0605BF7C ; nop
L_0605BC14:
    c.r[14] = m.ld32(c.r[15]);  // 0605BC14 mov.l @r15,r14
    c.r[1] = 0x4Cu;  // 0605BC16 mov #76,r1
    c.r[8] = 0xF0u;  // 0605BC18 mov.w 0x0605BC4C,r8
    c.r[2] = 0x23u;  // 0605BC1A mov #35,r2
    c.r[6] = 0xFFu;  // 0605BC1C mov.w 0x0605BC4E,r6
    c.r[1] += c.r[14];  // 0605BC1E add r14,r1
    c.r[4] = 0x06088D14u;  // 0605BC20 mov.l 0x0605BC54,r4
    c.r[5] = c.r[6];  // 0605BC22 mov r6,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 20);  // 0605BC24 mov.w @(20,r9),r0
    c.r[0] += 24;  // 0605BC26 add #24,r0
    m.st16(c.r[1], c.r[0]);  // 0605BC28 mov.w r0,@r1
    c.r[0] = 0x7Eu;  // 0605BC2A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0605BC2C mov.w r2,@(r0,r14)
    c.r[0] += 2;  // 0605BC2E add #2,r0
    c.r[2] = 0x06013924u;  // 0605BC30 mov.l 0x0605BC58,r2
    m.st16(c.r[0] + c.r[14], c.r[8]);  // 0605BC32 mov.w r8,@(r0,r14)
    { const uint32_t x = c.r[2]; c.pr = 0x0605BC38u; c.r[5] -= 87; poll(); if (x == 0x06013924u) call(c, c.pr, 0x06013924u); else call(c, c.pr, x); }  // 0605BC34 jsr @r2 ; add #-87,r5
    c.r[11] = 0xCDu;  // 0605BC38 mov.w 0x0605BC50,r11
    c.r[3] = 0xFu;  // 0605BC3A mov #15,r3
    c.r[12] = 0x159u;  // 0605BC3C mov.w 0x0605BC52,r12
    c.r[10] = 0x10u;  // 0605BC3E mov #16,r10
    m.st32(c.r[15] + 4, c.r[3]);  // 0605BC40 mov.l r3,@(4,r15)
    c.r[14] = 0x0u; goto L_0605BED0;  // 0605BC42 bra 0x0605BED0 ; mov #0,r14
L_0605BC64:
    c.r[2] = 0x06019344u;  // 0605BC64 mov.l 0x0605BE0C,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605BC6Au; c.r[4] = c.r[8]; poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0605BC66 jsr @r2 ; mov r8,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605BC6A tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_0605BCEE; } }  // 0605BC6C bt/s 0x0605BCEE ; mov r0,r13
    c.r[3] = 0x06019386u;  // 0605BC70 mov.l 0x0605BE10,r3
    c.r[0] = 0x2Au;  // 0605BC72 mov #42,r0
    m.st16(c.r[0] + c.r[9], c.r[12]);  // 0605BC74 mov.w r12,@(r0,r9)
    c.r[4] = m.ld32(c.r[15]);  // 0605BC76 mov.l @r15,r4
    { const uint32_t x = c.r[3]; c.pr = 0x0605BC7Cu; c.r[5] = c.r[13]; poll(); if (x == 0x06019386u) call(c, c.pr, 0x06019386u); else call(c, c.pr, x); }  // 0605BC78 jsr @r3 ; mov r13,r5
    c.r[4] = 0xD4u;  // 0605BC7C mov.w 0x0605BE08,r4
    c.r[1] = 0x7Cu;  // 0605BC7E mov #124,r1
    c.r[2] = 0x1u;  // 0605BC80 mov #1,r2
    c.r[0] = 0x1Eu;  // 0605BC82 mov #30,r0
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 0605BC84 mov.b r2,@(r0,r13)
    c.r[4] += c.r[13];  // 0605BC86 add r13,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 0605BC88 mov.w @(8,r9),r0
    c.r[1] += c.r[13];  // 0605BC8A add r13,r1
    c.r[0] += 32;  // 0605BC8C add #32,r0
    c.r[3] = 0x3u;  // 0605BC8E mov #3,r3
    m.st16(c.r[1], c.r[0]);  // 0605BC90 mov.w r0,@r1
    c.r[2] = 0x2u;  // 0605BC92 mov #2,r2
    c.r[0] = 0xB0u;  // 0605BC94 mov.w 0x0605BE0A,r0
    m.st32(c.r[0] + c.r[13], c.r[14]);  // 0605BC96 mov.l r14,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BC98 mov.b @(7,r13),r0
    c.r[0] |= 0x10u;  // 0605BC9A or #16,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BC9C mov.b r0,@(7,r13)
    c.r[0] = 0x26u;  // 0605BC9E mov #38,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BCA0 mov.w r3,@(r0,r13)
    c.r[0] = 0x28u;  // 0605BCA2 mov #40,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BCA4 mov.w r2,@(r0,r13)
    c.r[3] = 0x24u;  // 0605BCA6 mov #36,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BCA8 mov.b @(7,r13),r0
    c.r[2] = 0x1Du;  // 0605BCAA mov #29,r2
    c.r[0] |= 0x9u;  // 0605BCAC or #9,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BCAE mov.b r0,@(7,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0605BCB0 mov.b @(6,r13),r0
    c.r[0] |= 0x1Cu;  // 0605BCB2 or #28,r0
    m.st8(c.r[13] + 6, c.r[0]);  // 0605BCB4 mov.b r0,@(6,r13)
    c.r[0] = 0x7Eu;  // 0605BCB6 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BCB8 mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0605BCBA mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BCBC mov.w r2,@(r0,r13)
    c.r[5] = c.r[11];  // 0605BCBE mov r11,r5
    c.r[0] = 0x58u;  // 0605BCC0 mov #88,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BCC2 mov.w r5,@(r0,r13)
    c.r[0] = 0x5Au;  // 0605BCC4 mov #90,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BCC6 mov.w r5,@(r0,r13)
    c.r[0] = 0x38u;  // 0605BCC8 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BCCA mov.w @(r0,r13),r3
    c.r[3] -= 14;  // 0605BCCC add #-14,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BCCE mov.w r3,@(r0,r13)
    c.r[0] = 0x3Cu;  // 0605BCD0 mov #60,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BCD2 mov.w @(r0,r13),r2
    c.r[2] += 40;  // 0605BCD4 add #40,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BCD6 mov.w r2,@(r0,r13)
    c.r[0] = 0x34u;  // 0605BCD8 mov #52,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BCDA mov.w @(r0,r13),r3
    c.r[3] += 40;  // 0605BCDC add #40,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BCDE mov.w r3,@(r0,r13)
    c.r[3] = 0x0605B732u;  // 0605BCE0 mov.l 0x0605BE14,r3
    c.r[0] = 0x2Cu;  // 0605BCE2 mov #44,r0
    m.st16(c.r[0] + c.r[4], c.r[10]);  // 0605BCE4 mov.w r10,@(r0,r4)
    c.r[0] <<= 2;  // 0605BCE6 shll2 r0
    m.st32(c.r[0] + c.r[13], c.r[3]);  // 0605BCE8 mov.l r3,@(r0,r13)
    c.r[0] = 0x76u;  // 0605BCEA mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[14]);  // 0605BCEC mov.w r14,@(r0,r13)
L_0605BCEE:
    c.r[10] -= 1;  // 0605BCEE add #-1,r10
    c.r[2] = 0x06019344u;  // 0605BCF0 mov.l 0x0605BE0C,r2
    c.r[11] -= 7;  // 0605BCF2 add #-7,r11
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605BCF4 mov.l @(4,r15),r3
    c.r[12] -= 23;  // 0605BCF6 add #-23,r12
    c.r[3] -= 1;  // 0605BCF8 add #-1,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 0605BCFA mov.l r3,@(4,r15)
    { const uint32_t x = c.r[2]; c.pr = 0x0605BD00u; c.r[4] = c.r[8]; poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0605BCFC jsr @r2 ; mov r8,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605BD00 tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_0605BD84; } }  // 0605BD02 bt/s 0x0605BD84 ; mov r0,r13
    c.r[0] = 0x2Au;  // 0605BD06 mov #42,r0
    c.r[3] = 0x06019386u;  // 0605BD08 mov.l 0x0605BE10,r3
    m.st16(c.r[0] + c.r[9], c.r[12]);  // 0605BD0A mov.w r12,@(r0,r9)
    c.r[4] = m.ld32(c.r[15]);  // 0605BD0C mov.l @r15,r4
    { const uint32_t x = c.r[3]; c.pr = 0x0605BD12u; c.r[5] = c.r[13]; poll(); if (x == 0x06019386u) call(c, c.pr, 0x06019386u); else call(c, c.pr, x); }  // 0605BD0E jsr @r3 ; mov r13,r5
    c.r[2] = 0x1u;  // 0605BD12 mov #1,r2
    c.r[4] = 0xD4u;  // 0605BD14 mov.w 0x0605BE08,r4
    c.r[1] = 0x7Cu;  // 0605BD16 mov #124,r1
    c.r[0] = 0x1Eu;  // 0605BD18 mov #30,r0
    c.r[4] += c.r[13];  // 0605BD1A add r13,r4
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 0605BD1C mov.b r2,@(r0,r13)
    c.r[1] += c.r[13];  // 0605BD1E add r13,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 0605BD20 mov.w @(8,r9),r0
    c.r[3] = 0x3u;  // 0605BD22 mov #3,r3
    c.r[0] += 32;  // 0605BD24 add #32,r0
    c.r[2] = 0x2u;  // 0605BD26 mov #2,r2
    m.st16(c.r[1], c.r[0]);  // 0605BD28 mov.w r0,@r1
    c.r[0] = 0xB0u;  // 0605BD2A mov.w 0x0605BE0A,r0
    m.st32(c.r[0] + c.r[13], c.r[14]);  // 0605BD2C mov.l r14,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BD2E mov.b @(7,r13),r0
    c.r[0] |= 0x10u;  // 0605BD30 or #16,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BD32 mov.b r0,@(7,r13)
    c.r[0] = 0x26u;  // 0605BD34 mov #38,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BD36 mov.w r3,@(r0,r13)
    c.r[0] = 0x28u;  // 0605BD38 mov #40,r0
    c.r[3] = 0x24u;  // 0605BD3A mov #36,r3
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BD3C mov.w r2,@(r0,r13)
    c.r[2] = 0x1Du;  // 0605BD3E mov #29,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BD40 mov.b @(7,r13),r0
    c.r[0] |= 0x9u;  // 0605BD42 or #9,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BD44 mov.b r0,@(7,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0605BD46 mov.b @(6,r13),r0
    c.r[0] |= 0x1Cu;  // 0605BD48 or #28,r0
    m.st8(c.r[13] + 6, c.r[0]);  // 0605BD4A mov.b r0,@(6,r13)
    c.r[0] = 0x7Eu;  // 0605BD4C mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BD4E mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0605BD50 mov #76,r0
    c.r[5] = c.r[11];  // 0605BD52 mov r11,r5
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BD54 mov.w r2,@(r0,r13)
    c.r[0] = 0x58u;  // 0605BD56 mov #88,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BD58 mov.w r5,@(r0,r13)
    c.r[0] = 0x5Au;  // 0605BD5A mov #90,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BD5C mov.w r5,@(r0,r13)
    c.r[0] = 0x38u;  // 0605BD5E mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BD60 mov.w @(r0,r13),r3
    c.r[3] -= 14;  // 0605BD62 add #-14,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BD64 mov.w r3,@(r0,r13)
    c.r[0] = 0x3Cu;  // 0605BD66 mov #60,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BD68 mov.w @(r0,r13),r2
    c.r[2] += 40;  // 0605BD6A add #40,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BD6C mov.w r2,@(r0,r13)
    c.r[0] = 0x34u;  // 0605BD6E mov #52,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BD70 mov.w @(r0,r13),r3
    c.r[3] += 40;  // 0605BD72 add #40,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BD74 mov.w r3,@(r0,r13)
    c.r[0] = 0x2Cu;  // 0605BD76 mov #44,r0
    c.r[3] = 0x0605B732u;  // 0605BD78 mov.l 0x0605BE14,r3
    m.st16(c.r[0] + c.r[4], c.r[10]);  // 0605BD7A mov.w r10,@(r0,r4)
    c.r[0] <<= 2;  // 0605BD7C shll2 r0
    m.st32(c.r[0] + c.r[13], c.r[3]);  // 0605BD7E mov.l r3,@(r0,r13)
    c.r[0] = 0x76u;  // 0605BD80 mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[14]);  // 0605BD82 mov.w r14,@(r0,r13)
L_0605BD84:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605BD84 mov.l @(4,r15),r3
    c.r[10] -= 1;  // 0605BD86 add #-1,r10
    c.r[2] = 0x06019344u;  // 0605BD88 mov.l 0x0605BE0C,r2
    c.r[11] -= 7;  // 0605BD8A add #-7,r11
    c.r[3] -= 1;  // 0605BD8C add #-1,r3
    c.r[12] -= 23;  // 0605BD8E add #-23,r12
    m.st32(c.r[15] + 4, c.r[3]);  // 0605BD90 mov.l r3,@(4,r15)
    { const uint32_t x = c.r[2]; c.pr = 0x0605BD96u; c.r[4] = c.r[8]; poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0605BD92 jsr @r2 ; mov r8,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605BD96 tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_0605BE2E; } }  // 0605BD98 bt/s 0x0605BE2E ; mov r0,r13
    c.r[3] = 0x06019386u;  // 0605BD9C mov.l 0x0605BE10,r3
    c.r[0] = 0x2Au;  // 0605BD9E mov #42,r0
    m.st16(c.r[0] + c.r[9], c.r[12]);  // 0605BDA0 mov.w r12,@(r0,r9)
    c.r[4] = m.ld32(c.r[15]);  // 0605BDA2 mov.l @r15,r4
    { const uint32_t x = c.r[3]; c.pr = 0x0605BDA8u; c.r[5] = c.r[13]; poll(); if (x == 0x06019386u) call(c, c.pr, 0x06019386u); else call(c, c.pr, x); }  // 0605BDA4 jsr @r3 ; mov r13,r5
    c.r[4] = 0xD4u;  // 0605BDA8 mov.w 0x0605BE08,r4
    c.r[1] = 0x7Cu;  // 0605BDAA mov #124,r1
    c.r[2] = 0x1u;  // 0605BDAC mov #1,r2
    c.r[0] = 0x1Eu;  // 0605BDAE mov #30,r0
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 0605BDB0 mov.b r2,@(r0,r13)
    c.r[4] += c.r[13];  // 0605BDB2 add r13,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 0605BDB4 mov.w @(8,r9),r0
    c.r[1] += c.r[13];  // 0605BDB6 add r13,r1
    c.r[0] += 32;  // 0605BDB8 add #32,r0
    c.r[3] = 0x3u;  // 0605BDBA mov #3,r3
    m.st16(c.r[1], c.r[0]);  // 0605BDBC mov.w r0,@r1
    c.r[2] = 0x2u;  // 0605BDBE mov #2,r2
    c.r[0] = 0xB0u;  // 0605BDC0 mov.w 0x0605BE0A,r0
    m.st32(c.r[0] + c.r[13], c.r[14]);  // 0605BDC2 mov.l r14,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BDC4 mov.b @(7,r13),r0
    c.r[0] |= 0x10u;  // 0605BDC6 or #16,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BDC8 mov.b r0,@(7,r13)
    c.r[0] = 0x26u;  // 0605BDCA mov #38,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BDCC mov.w r3,@(r0,r13)
    c.r[0] = 0x28u;  // 0605BDCE mov #40,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BDD0 mov.w r2,@(r0,r13)
    c.r[3] = 0x24u;  // 0605BDD2 mov #36,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BDD4 mov.b @(7,r13),r0
    c.r[2] = 0x1Du;  // 0605BDD6 mov #29,r2
    c.r[0] |= 0x9u;  // 0605BDD8 or #9,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BDDA mov.b r0,@(7,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0605BDDC mov.b @(6,r13),r0
    c.r[0] |= 0x1Cu;  // 0605BDDE or #28,r0
    m.st8(c.r[13] + 6, c.r[0]);  // 0605BDE0 mov.b r0,@(6,r13)
    c.r[0] = 0x7Eu;  // 0605BDE2 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BDE4 mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0605BDE6 mov #76,r0
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BDE8 mov.w r2,@(r0,r13)
    c.r[5] = c.r[11];  // 0605BDEA mov r11,r5
    c.r[0] = 0x58u;  // 0605BDEC mov #88,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BDEE mov.w r5,@(r0,r13)
    c.r[0] = 0x5Au;  // 0605BDF0 mov #90,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BDF2 mov.w r5,@(r0,r13)
    c.r[0] = 0x38u;  // 0605BDF4 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BDF6 mov.w @(r0,r13),r3
    c.r[3] -= 14;  // 0605BDF8 add #-14,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BDFA mov.w r3,@(r0,r13)
    c.r[0] = 0x3Cu;  // 0605BDFC mov #60,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BDFE mov.w @(r0,r13),r2
    c.r[2] += 40;  // 0605BE00 add #40,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BE02 mov.w r2,@(r0,r13)
    goto L_0605BE18;  // 0605BE04 bra 0x0605BE18 ; nop
L_0605BE18:
    c.r[0] = 0x34u;  // 0605BE18 mov #52,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BE1A mov.w @(r0,r13),r3
    c.r[3] += 40;  // 0605BE1C add #40,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BE1E mov.w r3,@(r0,r13)
    c.r[3] = 0x0605B732u;  // 0605BE20 mov.l 0x0605BF94,r3
    c.r[0] = 0x2Cu;  // 0605BE22 mov #44,r0
    m.st16(c.r[0] + c.r[4], c.r[10]);  // 0605BE24 mov.w r10,@(r0,r4)
    c.r[0] <<= 2;  // 0605BE26 shll2 r0
    m.st32(c.r[0] + c.r[13], c.r[3]);  // 0605BE28 mov.l r3,@(r0,r13)
    c.r[0] = 0x76u;  // 0605BE2A mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[14]);  // 0605BE2C mov.w r14,@(r0,r13)
L_0605BE2E:
    c.r[10] -= 1;  // 0605BE2E add #-1,r10
    c.r[2] = 0x06019344u;  // 0605BE30 mov.l 0x0605BF98,r2
    c.r[11] -= 7;  // 0605BE32 add #-7,r11
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605BE34 mov.l @(4,r15),r3
    c.r[12] -= 23;  // 0605BE36 add #-23,r12
    c.r[3] -= 1;  // 0605BE38 add #-1,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 0605BE3A mov.l r3,@(4,r15)
    { const uint32_t x = c.r[2]; c.pr = 0x0605BE40u; c.r[4] = c.r[8]; poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0605BE3C jsr @r2 ; mov r8,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605BE40 tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_0605BEC4; } }  // 0605BE42 bt/s 0x0605BEC4 ; mov r0,r13
    c.r[0] = 0x2Au;  // 0605BE46 mov #42,r0
    c.r[3] = 0x06019386u;  // 0605BE48 mov.l 0x0605BF9C,r3
    m.st16(c.r[0] + c.r[9], c.r[12]);  // 0605BE4A mov.w r12,@(r0,r9)
    c.r[4] = m.ld32(c.r[15]);  // 0605BE4C mov.l @r15,r4
    { const uint32_t x = c.r[3]; c.pr = 0x0605BE52u; c.r[5] = c.r[13]; poll(); if (x == 0x06019386u) call(c, c.pr, 0x06019386u); else call(c, c.pr, x); }  // 0605BE4E jsr @r3 ; mov r13,r5
    c.r[2] = 0x1u;  // 0605BE52 mov #1,r2
    c.r[4] = 0xD4u;  // 0605BE54 mov.w 0x0605BF90,r4
    c.r[1] = 0x7Cu;  // 0605BE56 mov #124,r1
    c.r[0] = 0x1Eu;  // 0605BE58 mov #30,r0
    c.r[4] += c.r[13];  // 0605BE5A add r13,r4
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 0605BE5C mov.b r2,@(r0,r13)
    c.r[1] += c.r[13];  // 0605BE5E add r13,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 0605BE60 mov.w @(8,r9),r0
    c.r[3] = 0x3u;  // 0605BE62 mov #3,r3
    c.r[0] += 32;  // 0605BE64 add #32,r0
    c.r[2] = 0x2u;  // 0605BE66 mov #2,r2
    m.st16(c.r[1], c.r[0]);  // 0605BE68 mov.w r0,@r1
    c.r[0] = 0xB0u;  // 0605BE6A mov.w 0x0605BF92,r0
    m.st32(c.r[0] + c.r[13], c.r[14]);  // 0605BE6C mov.l r14,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BE6E mov.b @(7,r13),r0
    c.r[0] |= 0x10u;  // 0605BE70 or #16,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BE72 mov.b r0,@(7,r13)
    c.r[0] = 0x26u;  // 0605BE74 mov #38,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BE76 mov.w r3,@(r0,r13)
    c.r[0] = 0x28u;  // 0605BE78 mov #40,r0
    c.r[3] = 0x24u;  // 0605BE7A mov #36,r3
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BE7C mov.w r2,@(r0,r13)
    c.r[2] = 0x1Du;  // 0605BE7E mov #29,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BE80 mov.b @(7,r13),r0
    c.r[0] |= 0x9u;  // 0605BE82 or #9,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BE84 mov.b r0,@(7,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0605BE86 mov.b @(6,r13),r0
    c.r[0] |= 0x1Cu;  // 0605BE88 or #28,r0
    m.st8(c.r[13] + 6, c.r[0]);  // 0605BE8A mov.b r0,@(6,r13)
    c.r[0] = 0x7Eu;  // 0605BE8C mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BE8E mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0605BE90 mov #76,r0
    c.r[5] = c.r[11];  // 0605BE92 mov r11,r5
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BE94 mov.w r2,@(r0,r13)
    c.r[0] = 0x58u;  // 0605BE96 mov #88,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BE98 mov.w r5,@(r0,r13)
    c.r[0] = 0x5Au;  // 0605BE9A mov #90,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BE9C mov.w r5,@(r0,r13)
    c.r[0] = 0x38u;  // 0605BE9E mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BEA0 mov.w @(r0,r13),r3
    c.r[3] -= 14;  // 0605BEA2 add #-14,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BEA4 mov.w r3,@(r0,r13)
    c.r[0] = 0x3Cu;  // 0605BEA6 mov #60,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BEA8 mov.w @(r0,r13),r2
    c.r[2] += 40;  // 0605BEAA add #40,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BEAC mov.w r2,@(r0,r13)
    c.r[0] = 0x34u;  // 0605BEAE mov #52,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BEB0 mov.w @(r0,r13),r3
    c.r[3] += 40;  // 0605BEB2 add #40,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BEB4 mov.w r3,@(r0,r13)
    c.r[0] = 0x2Cu;  // 0605BEB6 mov #44,r0
    c.r[3] = 0x0605B732u;  // 0605BEB8 mov.l 0x0605BF94,r3
    m.st16(c.r[0] + c.r[4], c.r[10]);  // 0605BEBA mov.w r10,@(r0,r4)
    c.r[0] <<= 2;  // 0605BEBC shll2 r0
    m.st32(c.r[0] + c.r[13], c.r[3]);  // 0605BEBE mov.l r3,@(r0,r13)
    c.r[0] = 0x76u;  // 0605BEC0 mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[14]);  // 0605BEC2 mov.w r14,@(r0,r13)
L_0605BEC4:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605BEC4 mov.l @(4,r15),r3
    c.r[10] -= 1;  // 0605BEC6 add #-1,r10
    c.r[3] -= 1;  // 0605BEC8 add #-1,r3
    c.r[11] -= 7;  // 0605BECA add #-7,r11
    m.st32(c.r[15] + 4, c.r[3]);  // 0605BECC mov.l r3,@(4,r15)
    c.r[12] -= 23;  // 0605BECE add #-23,r12
L_0605BED0:
    c.r[2] = m.ld32(c.r[15] + 4);  // 0605BED0 mov.l @(4,r15),r2
    c.r[3] = 0x4u;  // 0605BED2 mov #4,r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0605BED4 cmp/gt r3,r2
    if (!c.t) { goto L_0605BEDC; }  // 0605BED6 bf 0x0605BEDC
    poll(); goto L_0605BC64;  // 0605BED8 bra 0x0605BC64 ; nop
L_0605BEDC:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605BEDC mov.l @(4,r15),r3
    c.t = (int32_t)c.r[3] > 0;  // 0605BEDE cmp/pl r3
    if (!c.t) { goto L_0605BF7C; }  // 0605BEE0 bf 0x0605BF7C
L_0605BEE2:
    c.r[3] = 0x06019344u;  // 0605BEE2 mov.l 0x0605BF98,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605BEE8u; c.r[4] = c.r[8]; poll(); if (x == 0x06019344u) call(c, c.pr, 0x06019344u); else call(c, c.pr, x); }  // 0605BEE4 jsr @r3 ; mov r8,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605BEE8 tst r0,r0
    { const bool k = c.t; c.r[13] = c.r[0]; if (k) { goto L_0605BF6C; } }  // 0605BEEA bt/s 0x0605BF6C ; mov r0,r13
    c.r[0] = 0x2Au;  // 0605BEEE mov #42,r0
    c.r[3] = 0x06019386u;  // 0605BEF0 mov.l 0x0605BF9C,r3
    m.st16(c.r[0] + c.r[9], c.r[12]);  // 0605BEF2 mov.w r12,@(r0,r9)
    c.r[4] = m.ld32(c.r[15]);  // 0605BEF4 mov.l @r15,r4
    { const uint32_t x = c.r[3]; c.pr = 0x0605BEFAu; c.r[5] = c.r[13]; poll(); if (x == 0x06019386u) call(c, c.pr, 0x06019386u); else call(c, c.pr, x); }  // 0605BEF6 jsr @r3 ; mov r13,r5
    c.r[2] = 0x1u;  // 0605BEFA mov #1,r2
    c.r[4] = 0xD4u;  // 0605BEFC mov.w 0x0605BF90,r4
    c.r[1] = 0x7Cu;  // 0605BEFE mov #124,r1
    c.r[0] = 0x1Eu;  // 0605BF00 mov #30,r0
    c.r[4] += c.r[13];  // 0605BF02 add r13,r4
    m.st8(c.r[0] + c.r[13], c.r[2]);  // 0605BF04 mov.b r2,@(r0,r13)
    c.r[1] += c.r[13];  // 0605BF06 add r13,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 0605BF08 mov.w @(8,r9),r0
    c.r[3] = 0x3u;  // 0605BF0A mov #3,r3
    c.r[0] += 32;  // 0605BF0C add #32,r0
    c.r[2] = 0x2u;  // 0605BF0E mov #2,r2
    m.st16(c.r[1], c.r[0]);  // 0605BF10 mov.w r0,@r1
    c.r[0] = 0xB0u;  // 0605BF12 mov.w 0x0605BF92,r0
    m.st32(c.r[0] + c.r[13], c.r[14]);  // 0605BF14 mov.l r14,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BF16 mov.b @(7,r13),r0
    c.r[0] |= 0x10u;  // 0605BF18 or #16,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BF1A mov.b r0,@(7,r13)
    c.r[0] = 0x26u;  // 0605BF1C mov #38,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BF1E mov.w r3,@(r0,r13)
    c.r[0] = 0x28u;  // 0605BF20 mov #40,r0
    c.r[3] = 0x24u;  // 0605BF22 mov #36,r3
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BF24 mov.w r2,@(r0,r13)
    c.r[2] = 0x1Du;  // 0605BF26 mov #29,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 7);  // 0605BF28 mov.b @(7,r13),r0
    c.r[0] |= 0x9u;  // 0605BF2A or #9,r0
    m.st8(c.r[13] + 7, c.r[0]);  // 0605BF2C mov.b r0,@(7,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 6);  // 0605BF2E mov.b @(6,r13),r0
    c.r[0] |= 0x1Cu;  // 0605BF30 or #28,r0
    m.st8(c.r[13] + 6, c.r[0]);  // 0605BF32 mov.b r0,@(6,r13)
    c.r[0] = 0x7Eu;  // 0605BF34 mov #126,r0
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BF36 mov.w r3,@(r0,r13)
    c.r[0] = 0x4Cu;  // 0605BF38 mov #76,r0
    c.r[5] = c.r[11];  // 0605BF3A mov r11,r5
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BF3C mov.w r2,@(r0,r13)
    c.r[0] = 0x58u;  // 0605BF3E mov #88,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BF40 mov.w r5,@(r0,r13)
    c.r[0] = 0x5Au;  // 0605BF42 mov #90,r0
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605BF44 mov.w r5,@(r0,r13)
    c.r[0] = 0x38u;  // 0605BF46 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BF48 mov.w @(r0,r13),r3
    c.r[3] -= 14;  // 0605BF4A add #-14,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BF4C mov.w r3,@(r0,r13)
    c.r[0] = 0x3Cu;  // 0605BF4E mov #60,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BF50 mov.w @(r0,r13),r2
    c.r[2] += 40;  // 0605BF52 add #40,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605BF54 mov.w r2,@(r0,r13)
    c.r[0] = 0x34u;  // 0605BF56 mov #52,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605BF58 mov.w @(r0,r13),r3
    c.r[3] += 40;  // 0605BF5A add #40,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605BF5C mov.w r3,@(r0,r13)
    c.r[0] = 0x2Cu;  // 0605BF5E mov #44,r0
    c.r[3] = 0x0605B732u;  // 0605BF60 mov.l 0x0605BF94,r3
    m.st16(c.r[0] + c.r[4], c.r[10]);  // 0605BF62 mov.w r10,@(r0,r4)
    c.r[0] <<= 2;  // 0605BF64 shll2 r0
    m.st32(c.r[0] + c.r[13], c.r[3]);  // 0605BF66 mov.l r3,@(r0,r13)
    c.r[0] = 0x76u;  // 0605BF68 mov #118,r0
    m.st16(c.r[0] + c.r[13], c.r[14]);  // 0605BF6A mov.w r14,@(r0,r13)
L_0605BF6C:
    c.r[3] = m.ld32(c.r[15] + 4);  // 0605BF6C mov.l @(4,r15),r3
    c.r[10] -= 1;  // 0605BF6E add #-1,r10
    c.r[3] -= 1;  // 0605BF70 add #-1,r3
    c.r[11] -= 7;  // 0605BF72 add #-7,r11
    m.st32(c.r[15] + 4, c.r[3]);  // 0605BF74 mov.l r3,@(4,r15)
    c.t = (int32_t)c.r[3] > 0;  // 0605BF76 cmp/pl r3
    { const bool k = c.t; c.r[12] -= 23; if (k) { poll(); goto L_0605BEE2; } }  // 0605BF78 bt/s 0x0605BEE2 ; add #-23,r12
L_0605BF7C:
    c.r[15] += 8;  // 0605BF7C add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605BF7E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BF80 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BF82 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BF84 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BF86 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BF88 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605BF8A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605BF8C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s135(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0605BBEEu: native_0605BBEE(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
