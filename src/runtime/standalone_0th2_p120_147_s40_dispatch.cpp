/// @file standalone_0th2_p120_147_s40_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 40.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p129_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Read one guest status field selected by the exact key in `r4`, returning it in `r0`.
/// @param c Master SH-2 state; `r4` is a selector, with other registers changed as in the guest.
/// @details Reads WRAM `0x06087E64+4/+6` or `0x06087EA8`; no guest stack or memory writes.
/// Nine backward-address selector edges poll even though they are not loops. Each RTS slot
/// completes its read/mask/SHAR before returning, preserving the final `c.t` value.
inline void native_06080B78([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[7] = 0x7u;  // 06080B78 mov #7,r7
    c.r[6] = 0x70u;  // 06080B7A mov #112,r6
    c.r[5] = 0x06087E64u;  // 06080B7C mov.l 0x06080BF8,r5
    c.r[0] = c.r[4]; goto L_06080C00;  // 06080B7E bra 0x06080C00 ; mov r4,r0
L_06080B82:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 06080B82 mov.w @(6,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06080B84 extu.w r0,r0
    c.r[0] &= c.r[6];  // 06080B86 and r6,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080B88 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080B8A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080B8C shar r0
    { const uint32_t x = c.pr; c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1); c.pc = x; return; }  // 06080B8E rts ; shar r0
L_06080B92:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 06080B92 mov.w @(4,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06080B94 extu.w r0,r0
    { const uint32_t x = c.pr; c.r[0] &= c.r[7]; c.pc = x; return; }  // 06080B96 rts ; and r7,r0
L_06080B9A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 06080B9A mov.w @(4,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06080B9C extu.w r0,r0
    c.r[0] &= c.r[6];  // 06080B9E and r6,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BA0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BA2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BA4 shar r0
    { const uint32_t x = c.pr; c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1); c.pc = x; return; }  // 06080BA6 rts ; shar r0
L_06080BAA:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 06080BAA mov.w @(4,r5),r0
    c.r[3] = 0x700u;  // 06080BAC mov.w 0x06080BF4,r3
    c.r[0] = c.r[0] & 0xFFFFu;  // 06080BAE extu.w r0,r0
    c.r[0] &= c.r[3];  // 06080BB0 and r3,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BB2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BB4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BB6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BB8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BBA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BBC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BBE shar r0
    { const uint32_t x = c.pr; c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1); c.pc = x; return; }  // 06080BC0 rts ; shar r0
L_06080BC4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 06080BC4 mov.w @(4,r5),r0
    c.r[3] = 0x7000u;  // 06080BC6 mov.w 0x06080BF6,r3
    c.r[0] = c.r[0] & 0xFFFFu;  // 06080BC8 extu.w r0,r0
    c.r[0] &= c.r[3];  // 06080BCA and r3,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BCC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BCE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BD0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BD2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BD4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BD6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BD8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BDA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BDC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BDE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06080BE0 shar r0
    { const uint32_t x = c.pr; c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1); c.pc = x; return; }  // 06080BE2 rts ; shar r0
L_06080BE6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 6);  // 06080BE6 mov.w @(6,r5),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06080BE8 extu.w r0,r0
    { const uint32_t x = c.pr; c.r[0] &= c.r[7]; c.pc = x; return; }  // 06080BEA rts ; and r7,r0
L_06080BEE:
    c.r[0] = 0x06087EA8u;  // 06080BEE mov.l 0x06080BFC,r0
    { const uint32_t x = c.pr; c.r[0] = m.ld32(c.r[0]); c.pc = x; return; }  // 06080BF0 rts ; mov.l @r0,r0
L_06080C00:
    c.t = c.r[0] == 0x1u;  // 06080C00 cmp/eq #1,r0
    if (c.t) { poll(); goto L_06080BE6; }  // 06080C02 bt 0x06080BE6
    c.t = c.r[0] == 0x2u;  // 06080C04 cmp/eq #2,r0
    if (c.t) { poll(); goto L_06080B92; }  // 06080C06 bt 0x06080B92
    c.t = c.r[0] == 0x4u;  // 06080C08 cmp/eq #4,r0
    if (c.t) { poll(); goto L_06080B92; }  // 06080C0A bt 0x06080B92
    c.t = c.r[0] == 0x8u;  // 06080C0C cmp/eq #8,r0
    if (c.t) { poll(); goto L_06080B9A; }  // 06080C0E bt 0x06080B9A
    c.t = c.r[0] == 0x10u;  // 06080C10 cmp/eq #16,r0
    if (c.t) { poll(); goto L_06080BAA; }  // 06080C12 bt 0x06080BAA
    c.t = c.r[0] == 0x20u;  // 06080C14 cmp/eq #32,r0
    if (c.t) { poll(); goto L_06080BC4; }  // 06080C16 bt 0x06080BC4
    c.r[1] = 0x80u;  // 06080C18 mov.w 0x06080C2E,r1
    c.t = c.r[0] == c.r[1];  // 06080C1A cmp/eq r1,r0
    if (c.t) { poll(); goto L_06080B9A; }  // 06080C1C bt 0x06080B9A
    c.r[1] = 0x100u;  // 06080C1E mov.w 0x06080C30,r1
    c.t = c.r[0] == c.r[1];  // 06080C20 cmp/eq r1,r0
    if (c.t) { poll(); goto L_06080B82; }  // 06080C22 bt 0x06080B82
    c.r[1] = 0x00040000u;  // 06080C24 mov.l 0x06080C34,r1
    c.t = c.r[0] == c.r[1];  // 06080C26 cmp/eq r1,r0
    if (c.t) { poll(); goto L_06080BEE; }  // 06080C28 bt 0x06080BEE
    { const uint32_t x = c.pr; c.pc = x; return; }  // 06080C2A rts ; nop
}

/// @brief Clear and initialize a 276-byte guest actor from its guest descriptor table.
/// @param c Master SH-2 state; `r4` points to the actor and `r5` supplies its guest ID.
/// @details Writes 69 longwords, then fields sourced from `0x06083328` with signed 16-bit
/// descriptor offset truncation. No host pointers or cached table contents are used.
/// The loop's final pointer increment and the last callback-pointer store are delay slots.
inline void native_060146A0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[1] = c.r[4];  // 060146A0 mov r4,r1
    c.r[6] = 0x0u;  // 060146A2 mov #0,r6
    c.r[7] = c.r[6];  // 060146A4 mov r6,r7
    c.r[0] = 0x45u;  // 060146A6 mov #69,r0
L_060146A8:
    m.st32(c.r[1], c.r[6]);  // 060146A8 mov.l r6,@r1
    c.r[7] += 3;  // 060146AA add #3,r7
    c.r[1] += 4;  // 060146AC add #4,r1
    c.t = c.r[7] >= c.r[0];  // 060146AE cmp/hs r0,r7
    m.st32(c.r[1], c.r[6]);  // 060146B0 mov.l r6,@r1
    c.r[1] += 4;  // 060146B2 add #4,r1
    m.st32(c.r[1], c.r[6]);  // 060146B4 mov.l r6,@r1
    { const bool k = !c.t; c.r[1] += 4; if (k) { poll(); goto L_060146A8; } }  // 060146B6 bf/s 0x060146A8 ; add #4,r1
    m.st16(c.r[4], c.r[5]);  // 060146BA mov.w r5,@r4
    c.r[2] = 0x06083328u;  // 060146BC mov.l 0x06014808,r2
    c.r[5] -= 1;  // 060146BE add #-1,r5
    c.r[0] = 0xA8u;  // 060146C0 mov.w 0x060147FC,r0
    c.r[6] = c.r[5];  // 060146C2 mov r5,r6
    c.r[3] = c.r[5];  // 060146C4 mov r5,r3
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 060146C6 shll r6
    c.r[6] += c.r[3];  // 060146C8 add r3,r6
    c.r[6] <<= 2;  // 060146CA shll2 r6
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 060146CC shll r6
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 060146CE exts.w r6,r6
    c.r[6] += c.r[2];  // 060146D0 add r2,r6
    c.r[3] = m.ld32(c.r[6]);  // 060146D2 mov.l @r6,r3
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 060146D4 mov.l r3,@(r0,r4)
    c.r[0] -= 4;  // 060146D6 add #-4,r0
    c.r[1] = m.ld32(c.r[6] + 4);  // 060146D8 mov.l @(4,r6),r1
    m.st32(c.r[0] + c.r[4], c.r[1]);  // 060146DA mov.l r1,@(r0,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 8);  // 060146DC mov.w @(8,r6),r0
    c.r[1] = 0x70u;  // 060146DE mov #112,r1
    m.st16(c.r[4] + 2, c.r[0]);  // 060146E0 mov.w r0,@(2,r4)
    c.r[1] += c.r[4];  // 060146E2 add r4,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 14);  // 060146E4 mov.w @(14,r6),r0
    m.st16(c.r[1], c.r[0]);  // 060146E6 mov.w r0,@r1
    c.r[0] = 0x10u;  // 060146E8 mov #16,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 060146EA mov.b @(r0,r6),r3
    c.r[0] = 0x5Fu;  // 060146EC mov #95,r0
    m.st8(c.r[0] + c.r[4], c.r[3]);  // 060146EE mov.b r3,@(r0,r4)
    c.r[0] = 0x11u;  // 060146F0 mov #17,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 060146F2 mov.b @(r0,r6),r1
    c.r[0] = 0x5Eu;  // 060146F4 mov #94,r0
    m.st8(c.r[0] + c.r[4], c.r[1]);  // 060146F6 mov.b r1,@(r0,r4)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 10);  // 060146F8 mov.w @(10,r6),r0
    c.r[3] = 0x26u;  // 060146FA mov #38,r3
    c.r[3] += c.r[4];  // 060146FC add r4,r3
    c.r[1] = 0x28u;  // 060146FE mov #40,r1
    m.st16(c.r[3], c.r[0]);  // 06014700 mov.w r0,@r3
    c.r[5] = 0xFFFFFFFFu;  // 06014702 mov #-1,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 12);  // 06014704 mov.w @(12,r6),r0
    c.r[1] += c.r[4];  // 06014706 add r4,r1
    m.st16(c.r[1], c.r[0]);  // 06014708 mov.w r0,@r1
    c.r[0] = 0x12u;  // 0601470A mov #18,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0601470C mov.b @(r0,r6),r0
    m.st8(c.r[4] + 5, c.r[0]);  // 0601470E mov.b r0,@(5,r4)
    c.r[0] = 0x13u;  // 06014710 mov #19,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 06014712 mov.b @(r0,r6),r0
    m.st8(c.r[4] + 6, c.r[0]);  // 06014714 mov.b r0,@(6,r4)
    c.r[0] = 0x14u;  // 06014716 mov #20,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 06014718 mov.b @(r0,r6),r0
    m.st8(c.r[4] + 7, c.r[0]);  // 0601471A mov.b r0,@(7,r4)
    c.r[0] = 0x15u;  // 0601471C mov #21,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0601471E mov.b @(r0,r6),r3
    c.r[0] = 0x1Cu;  // 06014720 mov #28,r0
    m.st8(c.r[0] + c.r[4], c.r[3]);  // 06014722 mov.b r3,@(r0,r4)
    c.r[0] = 0x4Eu;  // 06014724 mov #78,r0
    c.r[3] = 0x20u;  // 06014726 mov #32,r3
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 06014728 mov.w r5,@(r0,r4)
    c.r[0] = 0x56u;  // 0601472A mov #86,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0601472C mov.w r5,@(r0,r4)
    c.r[0] = 0x5Du;  // 0601472E mov #93,r0
    c.r[5] = 0x100u;  // 06014730 mov.w 0x060147FE,r5
    m.st8(c.r[0] + c.r[4], c.r[3]);  // 06014732 mov.b r3,@(r0,r4)
    c.r[0] = 0x6Cu;  // 06014734 mov #108,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 06014736 mov.w r5,@(r0,r4)
    c.r[0] = 0x58u;  // 06014738 mov #88,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 0601473A mov.w r5,@(r0,r4)
    c.r[3] = 0x060828B8u;  // 0601473C mov.l 0x0601480C,r3
    c.r[0] = 0x5Au;  // 0601473E mov #90,r0
    m.st16(c.r[0] + c.r[4], c.r[5]);  // 06014740 mov.w r5,@(r0,r4)
    c.r[0] += 118;  // 06014742 add #118,r0
    { const uint32_t x = c.pr; m.st32(c.r[0] + c.r[4], c.r[3]); c.pc = x; return; }  // 06014744 rts ; mov.l r3,@(r0,r4)
}

/// @brief Scan the bounded guest record history and return a pattern result in `r0`.
/// @param c Master SH-2 state; the signed low byte of `r4` selects the guest pattern.
/// @details Reads pointer/head/count at `0x06094F40..44`, a pattern at `0x06082414`, and
/// `0x06094F38`; a successful three-item match clears a guest halfword at the latter pointer+6.
/// Saves r8..r14 and a four-byte guest local. Guest halfword/byte reads retain big-endian and
/// signed-extension semantics; the history head wraps with `& 0x7F`. Poll only the taken loop edge.
inline void native_06012B24([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06012B24 mov.l r14,@-r15
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 06012B26 exts.b r4,r0
    c.r[2] = 0x06094F44u;  // 06012B28 mov.l 0x06012BA0,r2
    c.r[14] = 0x0u;  // 06012B2A mov #0,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06012B2C mov.l r13,@-r15
    c.t = (c.r[0] & 0x1u) == 0;  // 06012B2E tst #1,r0
    c.r[1] = 0x06094F40u;  // 06012B30 mov.l 0x06012BA4,r1
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06012B32 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06012B34 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06012B36 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06012B38 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06012B3A mov.l r8,@-r15
    c.r[15] -= 4;  // 06012B3C add #-4,r15
    c.r[3] = m.ld32(c.r[2]);  // 06012B3E mov.l @r2,r3
    m.st32(c.r[15], c.r[3]);  // 06012B40 mov.l r3,@r15
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[1]);  // 06012B42 mov.w @r1,r5
    c.r[3] = 0x06094F42u;  // 06012B44 mov.l 0x06012BA8,r3
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06012B46 mov.w @r3,r6
    { const bool k = c.t; c.r[7] = c.r[14]; if (k) { goto L_06012B52; } }  // 06012B48 bt/s 0x06012B52 ; mov r14,r7
    c.r[13] = 0x1u;  // 06012B4C mov #1,r13
    c.r[11] = 0x2u; goto L_06012B56;  // 06012B4E bra 0x06012B56 ; mov #2,r11
L_06012B52:
    c.r[13] = 0x4u;  // 06012B52 mov #4,r13
    c.r[11] = 0x8u;  // 06012B54 mov #8,r11
L_06012B56:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06012B56 exts.w r6,r3
    c.r[2] = 0x3Cu;  // 06012B58 mov #60,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 06012B5A cmp/gt r2,r3
    { const bool k = !c.t; c.r[8] = (uint32_t)(int32_t)(int8_t)c.r[4]; if (k) { goto L_06012B62; } }  // 06012B5C bf/s 0x06012B62 ; exts.b r4,r8
    c.r[6] = c.r[2];  // 06012B60 mov r2,r6
L_06012B62:
    c.r[8] <<= 2;  // 06012B62 shll2 r8
    c.r[3] = 0x06082414u;  // 06012B64 mov.l 0x06012BB4,r3
    c.t = c.r[8] >> 31; c.r[8] <<= 1;  // 06012B66 shll r8
    c.r[9] = 0x06094F38u;  // 06012B68 mov.l 0x06012BB0,r9
    c.r[8] += c.r[3]; goto L_06012BE6;  // 06012B6A bra 0x06012BE6 ; add r3,r8
L_06012B6E:
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06012B6E exts.w r5,r4
    c.r[3] = m.ld32(c.r[15]);  // 06012B70 mov.l @r15,r3
    c.r[0] = 0x2u;  // 06012B72 mov #2,r0
    c.r[4] <<= 2;  // 06012B74 shll2 r4
    c.r[4] += c.r[3];  // 06012B76 add r3,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06012B78 mov.w @(r0,r4),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 06012B7A exts.w r13,r2
    c.r[0] &= 0xFu;  // 06012B7C and #15,r0
    c.r[10] = c.r[0];  // 06012B7E mov r0,r10
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06012B80 exts.w r10,r12
    c.t = c.r[12] == c.r[2];  // 06012B82 cmp/eq r2,r12
    if (c.t) { goto L_06012B8C; }  // 06012B84 bt 0x06012B8C
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 06012B86 exts.w r11,r2
    c.t = c.r[12] == c.r[2];  // 06012B88 cmp/eq r2,r12
    if (!c.t) { goto L_06012BB8; }  // 06012B8A bf 0x06012BB8
L_06012B8C:
    c.r[0] = 0x0u; goto L_06012BEE;  // 06012B8C bra 0x06012BEE ; mov #0,r0
L_06012BB8:
    c.r[3] = m.ld32(c.r[4]);  // 06012BB8 mov.l @r4,r3
    c.r[12] = (uint32_t)(int32_t)(int8_t)c.r[7];  // 06012BBA exts.b r7,r12
    c.r[12] += c.r[8];  // 06012BBC add r8,r12
    c.r[3] >>= 16;  // 06012BBE shlr16 r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[12]);  // 06012BC0 mov.b @r12,r2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 4);  // 06012BC2 mov.b @(4,r12),r0
    c.r[0] &= c.r[3];  // 06012BC4 and r3,r0
    c.t = c.r[0] == c.r[2];  // 06012BC6 cmp/eq r2,r0
    if (!c.t) { goto L_06012BDC; }  // 06012BC8 bf 0x06012BDC
    c.r[7] += 1;  // 06012BCA add #1,r7
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[7];  // 06012BCC exts.b r7,r0
    c.t = c.r[0] == 0x3u;  // 06012BCE cmp/eq #3,r0
    if (!c.t) { goto L_06012BDC; }  // 06012BD0 bf 0x06012BDC
    c.r[2] = m.ld32(c.r[9]);  // 06012BD2 mov.l @r9,r2
    c.r[2] += 6;  // 06012BD4 add #6,r2
    m.st16(c.r[2], c.r[14]);  // 06012BD6 mov.w r14,@r2
    c.r[0] = 0x1u; goto L_06012BEE;  // 06012BD8 bra 0x06012BEE ; mov #1,r0
L_06012BDC:
    c.r[0] = c.r[5];  // 06012BDC mov r5,r0
    c.r[0] -= 1;  // 06012BDE add #-1,r0
    c.r[5] = 0x7Fu;  // 06012BE0 mov #127,r5
    c.r[5] &= c.r[0];  // 06012BE2 and r0,r5
    c.r[6] -= 1;  // 06012BE4 add #-1,r6
L_06012BE6:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06012BE6 exts.w r6,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06012BE8 tst r3,r3
    if (!c.t) { poll(); goto L_06012B6E; }  // 06012BEA bf 0x06012B6E
    c.r[0] = 0x0u;  // 06012BEC mov #0,r0
L_06012BEE:
    c.r[15] += 4;  // 06012BEE add #4,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06012BF0 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06012BF2 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06012BF4 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06012BF6 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06012BF8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06012BFA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06012BFC rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s40(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06080B78u: native_06080B78(c, m, call, tail, poll); return true;
        case 0x060146A0u: native_060146A0(c, m, call, tail, poll); return true;
        case 0x06012B24u: native_06012B24(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
