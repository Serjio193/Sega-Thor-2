/// @file standalone_0th2_p120_147_s101_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 101.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Applies the guest object update beginning at PC 0x0606FEE4.
/// @param c Master SH-2 state; r4/r5 reference guest records and r15 addresses Saturn guest stack memory.
/// @return Writes guest object state and preserves the source helper result registers.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_026.cpp:7631. Eight polls include all guarded calls and two loop backedges.
inline void native_0606FEE4([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606FEE4 mov.l r14,@-r15
    c.r[2] = 0x8u;  // 0606FEE6 mov #8,r2
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606FEE8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0606FEEA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0606FEEC mov.l r11,@-r15
    c.r[12] = 0x0u;  // 0606FEEE mov #0,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0606FEF0 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0606FEF2 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0606FEF4 mov.l r8,@-r15
    c.r[9] = 0x1u;  // 0606FEF6 mov #1,r9
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606FEF8 sts.l pr,@-r15
    c.r[8] = c.r[4];  // 0606FEFA mov r4,r8
    c.r[10] = 0x0606F518u;  // 0606FEFC mov.l 0x0606FF8C,r10
    c.r[0] = 0x13Cu;  // 0606FEFE mov.w 0x0606FF80,r0
    c.r[4] = m.ld32(c.r[8]);  // 0606FF00 mov.l @r8,r4
    c.r[14] = c.r[4];  // 0606FF02 mov r4,r14
    c.r[13] = m.ld32(c.r[0] + c.r[4]);  // 0606FF04 mov.l @(r0,r4),r13
    c.r[14] += 52;  // 0606FF06 add #52,r14
    c.r[0] = 0x48u;  // 0606FF08 mov #72,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0606FF0A mov.l @(r0,r14),r3
    c.t = c.r[3] >= c.r[2];  // 0606FF0C cmp/hs r2,r3
    { const bool k = c.t; c.r[11] = c.r[4]; if (k) { goto L_0606FF16; } }  // 0606FF0E bt/s 0x0606FF16 ; mov r4,r11
    c.r[0] = 0xFFFFFFFFu; goto L_060700DC;  // 0606FF12 bra 0x060700DC ; mov #-1,r0
L_0606FF16:
    c.r[6] = 0x4u;  // 0606FF16 mov #4,r6
    c.r[5] = 0x06082C64u;  // 0606FF18 mov.l 0x0606FF90,r5
    c.r[3] = 0x06071E74u;  // 0606FF1A mov.l 0x0606FF94,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606FF20u; c.r[4] = m.ld32(c.r[11]); poll(); call(c, c.pr, x);  }  // 0606FF1C jsr @r3 ; mov.l @r11,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606FF20 tst r0,r0
    if (c.t) { goto L_0606FF2E; }  // 0606FF22 bt 0x0606FF2E
    c.r[4] = 0x303u;  // 0606FF24 mov.w 0x0606FF82,r4
    { const uint32_t x = c.r[10]; c.pr = 0x0606FF2Au; poll(); call(c, c.pr, x);  }  // 0606FF26 jsr @r10 ; nop
    c.r[0] = 0xFFFFFFFFu; goto L_060700DC;  // 0606FF2A bra 0x060700DC ; mov #-1,r0
L_0606FF2E:
    c.r[0] = 0x64u;  // 0606FF2E mov #100,r0
    c.r[3] = m.ld32(c.r[13] + 4);  // 0606FF30 mov.l @(4,r13),r3
    m.st32(c.r[14] + 20, c.r[3]);  // 0606FF32 mov.l r3,@(20,r14)
    c.r[2] = c.r[3];  // 0606FF34 mov r3,r2
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0606FF36 mov.l @(r0,r14),r3
    c.t = c.r[2] > c.r[3];  // 0606FF38 cmp/hi r3,r2
    if (!c.t) { goto L_0606FF46; }  // 0606FF3A bf 0x0606FF46
    c.r[4] = 0x302u;  // 0606FF3C mov.w 0x0606FF84,r4
    { const uint32_t x = c.r[10]; c.pr = 0x0606FF42u; poll(); call(c, c.pr, x);  }  // 0606FF3E jsr @r10 ; nop
    c.r[0] = 0xFFFFFFFFu; goto L_060700DC;  // 0606FF42 bra 0x060700DC ; mov #-1,r0
L_0606FF46:
    c.r[0] = 0x48u;  // 0606FF46 mov #72,r0
    c.r[3] = m.ld32(c.r[14] + 20);  // 0606FF48 mov.l @(20,r14),r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0606FF4A mov.l @(r0,r14),r2
    c.t = c.r[2] >= c.r[3];  // 0606FF4C cmp/hs r3,r2
    if (c.t) { goto L_0606FF54; }  // 0606FF4E bt 0x0606FF54
    c.r[0] = 0xFFFFFFFFu; goto L_060700DC;  // 0606FF50 bra 0x060700DC ; mov #-1,r0
L_0606FF54:
    c.r[2] = m.ld32(c.r[14] + 20);  // 0606FF54 mov.l @(20,r14),r2
    c.r[0] = 0x60u;  // 0606FF56 mov #96,r0
    c.r[3] = 0x7FFu;  // 0606FF58 mov.w 0x0606FF86,r3
    c.r[1] = 0xFFFFF800u;  // 0606FF5A mov.w 0x0606FF88,r1
    c.r[2] += c.r[3];  // 0606FF5C add r3,r2
    c.r[2] &= c.r[1];  // 0606FF5E and r1,r2
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 0606FF60 mov.l r2,@(r0,r14)
    c.r[0] = 0x25u;  // 0606FF62 mov #37,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0606FF64 mov.b @(r0,r13),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0606FF66 extu.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0606FF68 tst r3,r3
    if (!c.t) { goto L_0606FF72; }  // 0606FF6A bf 0x0606FF72
    c.r[0] = 0x6Cu;  // 0606FF6C mov #108,r0
    m.st32(c.r[0] + c.r[14], c.r[12]); goto L_0606FF78;  // 0606FF6E bra 0x0606FF78 ; mov.l r12,@(r0,r14)
L_0606FF72:
    c.r[2] = m.ld32(c.r[11] + 20);  // 0606FF72 mov.l @(20,r11),r2
    c.r[0] = 0x6Cu;  // 0606FF74 mov #108,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 0606FF76 mov.l r2,@(r0,r14)
L_0606FF78:
    m.st32(c.r[14] + 44, c.r[9]);  // 0606FF78 mov.l r9,@(44,r14)
    m.st32(c.r[14] + 48, c.r[9]);  // 0606FF7A mov.l r9,@(48,r14)
    c.r[4] = c.r[12]; goto L_0606FFCA;  // 0606FF7C bra 0x0606FFCA ; mov r12,r4
L_0606FF98:
    c.r[0] = c.r[4];  // 0606FF98 mov r4,r0
    c.r[3] = c.r[13];  // 0606FF9A mov r13,r3
    c.r[0] <<= 2;  // 0606FF9C shll2 r0
    c.r[3] += 64;  // 0606FF9E add #64,r3
    c.r[0] <<= 2;  // 0606FFA0 shll2 r0
    c.r[0] += c.r[3];  // 0606FFA2 add r3,r0
    c.r[0] = m.ld32(c.r[0] + 8);  // 0606FFA4 mov.l @(8,r0),r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0606FFA6 cmp/eq #-1,r0
    if (!c.t) { goto L_0606FFB4; }  // 0606FFA8 bf 0x0606FFB4
    c.r[0] = 0x6Cu;  // 0606FFAA mov #108,r0
    c.r[0] = m.ld32(c.r[0] + c.r[14]);  // 0606FFAC mov.l @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606FFAE tst r0,r0
    if (c.t) { goto L_0606FFB4; }  // 0606FFB0 bt 0x0606FFB4
    m.st32(c.r[14] + 48, c.r[12]);  // 0606FFB2 mov.l r12,@(48,r14)
L_0606FFB4:
    c.r[0] = c.r[4];  // 0606FFB4 mov r4,r0
    c.r[3] = c.r[13];  // 0606FFB6 mov r13,r3
    c.r[0] <<= 2;  // 0606FFB8 shll2 r0
    c.r[3] += 64;  // 0606FFBA add #64,r3
    c.r[0] <<= 2;  // 0606FFBC shll2 r0
    c.r[0] += c.r[3];  // 0606FFBE add r3,r0
    c.r[0] = m.ld32(c.r[0] + 8);  // 0606FFC0 mov.l @(8,r0),r0
    c.t = c.r[0] == 0xFFFFFFFFu;  // 0606FFC2 cmp/eq #-1,r0
    if (c.t) { goto L_0606FFC8; }  // 0606FFC4 bt 0x0606FFC8
    m.st32(c.r[14] + 44, c.r[12]);  // 0606FFC6 mov.l r12,@(44,r14)
L_0606FFC8:
    c.r[4] += 1;  // 0606FFC8 add #1,r4
L_0606FFCA:
    c.r[3] = m.ld32(c.r[13] + 60);  // 0606FFCA mov.l @(60,r13),r3
    c.t = c.r[4] >= c.r[3];  // 0606FFCC cmp/hs r3,r4
    if (!c.t) { poll(); goto L_0606FF98; }  // 0606FFCE bf 0x0606FF98
    c.r[4] = c.r[12];  // 0606FFD0 mov r12,r4
    c.r[5] = c.r[9]; goto L_0606FFEC;  // 0606FFD2 bra 0x0606FFEC ; mov r9,r5
L_0606FFD6:
    c.r[6] = c.r[5];  // 0606FFD6 mov r5,r6
    c.r[3] = c.r[13];  // 0606FFD8 mov r13,r3
    c.r[6] <<= 2;  // 0606FFDA shll2 r6
    c.r[3] += 64;  // 0606FFDC add #64,r3
    c.r[6] <<= 2;  // 0606FFDE shll2 r6
    c.r[6] += c.r[3];  // 0606FFE0 add r3,r6
    c.r[6] = m.ld32(c.r[6] + 4);  // 0606FFE2 mov.l @(4,r6),r6
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[6];  // 0606FFE4 cmp/ge r6,r4
    if (c.t) { goto L_0606FFEA; }  // 0606FFE6 bt 0x0606FFEA
    c.r[4] = c.r[6];  // 0606FFE8 mov r6,r4
L_0606FFEA:
    c.r[5] += 1;  // 0606FFEA add #1,r5
L_0606FFEC:
    c.r[3] = m.ld32(c.r[13] + 60);  // 0606FFEC mov.l @(60,r13),r3
    c.t = c.r[5] >= c.r[3];  // 0606FFEE cmp/hs r3,r5
    if (!c.t) { poll(); goto L_0606FFD6; }  // 0606FFF0 bf 0x0606FFD6
    c.r[0] = 0x68u;  // 0606FFF2 mov #104,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0606FFF4 mov.l @(r0,r14),r3
    c.t = c.r[3] >= c.r[4];  // 0606FFF6 cmp/hs r4,r3
    if (c.t) { goto L_06070004; }  // 0606FFF8 bt 0x06070004
    c.r[4] = 0x301u;  // 0606FFFA mov.w 0x06070042,r4
    { const uint32_t x = c.r[10]; c.pr = 0x06070000u; poll(); call(c, c.pr, x);  }  // 0606FFFC jsr @r10 ; nop
    c.r[0] = 0xFFFFFFFFu; goto L_060700DC;  // 06070000 bra 0x060700DC ; mov #-1,r0
L_06070004:
    c.r[0] = 0x68u;  // 06070004 mov #104,r0
    c.r[3] = 0xFFFFF800u;  // 06070006 mov.w 0x06070044,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 06070008 mov.l @(r0,r14),r2
    c.r[0] = 0x68u;  // 0607000A mov #104,r0
    c.r[2] -= c.r[4];  // 0607000C sub r4,r2
    c.r[1] = m.ld32(c.r[0] + c.r[14]);  // 0607000E mov.l @(r0,r14),r1
    c.r[2] &= c.r[3];  // 06070010 and r3,r2
    c.r[0] = 0x68u;  // 06070012 mov #104,r0
    c.r[1] -= c.r[2];  // 06070014 sub r2,r1
    m.st32(c.r[0] + c.r[14], c.r[1]);  // 06070016 mov.l r1,@(r0,r14)
    c.r[0] = 0x68u;  // 06070018 mov #104,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0607001A mov.l @(r0,r14),r3
    c.r[0] = 0x60u;  // 0607001C mov #96,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0607001E mov.l @(r0,r14),r2
    c.r[0] = 0x44u;  // 06070020 mov #68,r0
    c.r[3] += c.r[2];  // 06070022 add r2,r3
    c.r[5] = m.ld32(c.r[0] + c.r[13]);  // 06070024 mov.l @(r0,r13),r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[4];  // 06070026 cmp/gt r4,r5
    if (!c.t) { goto L_0607002E; }  // 06070028 bf 0x0607002E
    c.r[2] = c.r[5]; goto L_06070030;  // 0607002A bra 0x06070030 ; mov r5,r2
L_0607002E:
    c.r[2] = c.r[4];  // 0607002E mov r4,r2
L_06070030:
    c.r[3] += c.r[2];  // 06070030 add r2,r3
    c.r[2] = m.ld32(c.r[11] + 4);  // 06070032 mov.l @(4,r11),r2
    c.t = c.r[2] >= c.r[3];  // 06070034 cmp/hs r3,r2
    if (c.t) { goto L_06070048; }  // 06070036 bt 0x06070048
    c.r[4] = 0x302u;  // 06070038 mov.w 0x06070046,r4
    { const uint32_t x = c.r[10]; c.pr = 0x0607003Eu; poll(); call(c, c.pr, x);  }  // 0607003A jsr @r10 ; nop
    c.r[0] = 0xFFFFFFFFu; goto L_060700DC;  // 0607003E bra 0x060700DC ; mov #-1,r0
L_06070048:
    c.r[2] = m.ld32(c.r[11] + 4);  // 06070048 mov.l @(4,r11),r2
    c.r[0] = 0x68u;  // 0607004A mov #104,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0607004C mov.l @(r0,r14),r3
    c.r[0] = 0x60u;  // 0607004E mov #96,r0
    c.r[2] -= c.r[3];  // 06070050 sub r3,r2
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06070052 mov.l @(r0,r14),r3
    c.r[0] = 0x64u;  // 06070054 mov #100,r0
    c.r[2] -= c.r[3];  // 06070056 sub r3,r2
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06070058 mov.l r2,@(r0,r14)
    c.r[0] = 0x60u;  // 0607005A mov #96,r0
    c.r[3] = m.ld32(c.r[11]);  // 0607005C mov.l @r11,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0607005E mov.l @(r0,r14),r2
    c.r[0] = 0x58u;  // 06070060 mov #88,r0
    c.r[3] += c.r[2];  // 06070062 add r2,r3
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070064 mov.l r3,@(r0,r14)
    c.r[0] = 0x58u;  // 06070066 mov #88,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06070068 mov.l @(r0,r14),r3
    c.r[0] = 0x64u;  // 0607006A mov #100,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0607006C mov.l @(r0,r14),r2
    c.r[0] = 0x5Cu;  // 0607006E mov #92,r0
    c.r[3] += c.r[2];  // 06070070 add r2,r3
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 06070072 mov.l r3,@(r0,r14)
    c.r[0] = m.ld32(c.r[14] + 52);  // 06070074 mov.l @(52,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06070076 tst r0,r0
    if (!c.t) { goto L_06070088; }  // 06070078 bf 0x06070088
    c.r[0] = 0x24u;  // 0607007A mov #36,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0607007C mov.b @(r0,r13),r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607007E extu.b r3,r3
    c.r[5] = c.r[3];  // 06070080 mov r3,r5
    m.st32(c.r[14] + 52, c.r[3]);  // 06070082 mov.l r3,@(52,r14)
    c.pr = 0x06070088u; c.r[4] = c.r[8]; poll(); call(c, c.pr, 0x0606FE06u);   // 06070084 bsr 0x0606FE06 ; mov r8,r4
L_06070088:
    c.r[2] = m.ld32(c.r[13] + 40);  // 06070088 mov.l @(40,r13),r2
    c.r[0] = 0x7Cu;  // 0607008A mov #124,r0
    c.r[3] = 0xFFFFu;  // 0607008C mov.l 0x06070110,r3
    c.r[2] >>= 16;  // 0607008E shlr16 r2
    c.r[2] &= c.r[3];  // 06070090 and r3,r2
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 06070092 mov.l r2,@(r0,r14)
    c.r[0] = 0x26u;  // 06070094 mov #38,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06070096 mov.b @(r0,r13),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06070098 extu.b r0,r0
    c.t = c.r[0] == 0x8u;  // 0607009A cmp/eq #8,r0
    if (!c.t) { goto L_060700A6; }  // 0607009C bf 0x060700A6
    c.r[2] = m.ld32(c.r[11] + 36);  // 0607009E mov.l @(36,r11),r2
    c.r[0] = 0x70u;  // 060700A0 mov #112,r0
    m.st32(c.r[0] + c.r[14], c.r[2]); goto L_060700AE;  // 060700A2 bra 0x060700AE ; mov.l r2,@(r0,r14)
L_060700A6:
    c.r[3] = m.ld32(c.r[11] + 36);  // 060700A6 mov.l @(36,r11),r3
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060700A8 shll r3
    c.r[0] = 0x70u;  // 060700AA mov #112,r0
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 060700AC mov.l r3,@(r0,r14)
L_060700AE:
    c.r[0] = 0x70u;  // 060700AE mov #112,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060700B0 mov.l @(r0,r14),r2
    c.t = c.r[2] & 1; c.r[2] >>= 1;  // 060700B2 shlr r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060700B4 shll r2
    c.r[3] = m.ld32(c.r[11] + 32);  // 060700B6 mov.l @(32,r11),r3
    c.r[2] += c.r[3];  // 060700B8 add r3,r2
    c.r[0] = 0x74u;  // 060700BA mov #116,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 060700BC mov.l r2,@(r0,r14)
    c.r[3] = m.ld32(c.r[14] + 20);  // 060700BE mov.l @(20,r14),r3
    c.r[0] = 0x4Cu;  // 060700C0 mov #76,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060700C2 mov.l @(r0,r14),r2
    c.r[2] += c.r[3];  // 060700C4 add r3,r2
    c.r[0] = 0x4Cu;  // 060700C6 mov #76,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 060700C8 mov.l r2,@(r0,r14)
    c.r[3] = m.ld32(c.r[14] + 20);  // 060700CA mov.l @(20,r14),r3
    c.r[0] = 0x54u;  // 060700CC mov #84,r0
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 060700CE mov.l @(r0,r14),r2
    c.r[2] += c.r[3];  // 060700D0 add r3,r2
    c.r[0] = 0x54u;  // 060700D2 mov #84,r0
    m.st32(c.r[0] + c.r[14], c.r[2]);  // 060700D4 mov.l r2,@(r0,r14)
    c.r[3] = 0x3u;  // 060700D6 mov #3,r3
    m.st32(c.r[14] + 4, c.r[3]);  // 060700D8 mov.l r3,@(4,r14)
    c.r[0] = 0x0u;  // 060700DA mov #0,r0
L_060700DC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060700DC lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 060700DE mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 060700E0 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060700E2 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060700E4 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060700E6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060700E8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060700EA rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s101(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0606FEE4u: native_0606FEE4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
