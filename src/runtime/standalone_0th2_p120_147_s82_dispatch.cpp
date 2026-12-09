/// @file standalone_0th2_p120_147_s82_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 82.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p136_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute guest entry 0602FCDC with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function updates fields in the guest record passed in r4 using record data and fixed helper calls. It saves r10-r14 and PR, preserves the exact guarded helper calls, and leaves the final jump guarded to 0x06013924 with sh2_call for every other target.
/// Source: `p_0th2_010.cpp:7828`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0602FCDC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602FCDC mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0602FCDE mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602FCE0 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602FCE2 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602FCE4 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602FCE6 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602FCE8 sts.l pr,@-r15
    c.r[11] = 0xD4u;  // 0602FCEA mov.w 0x0602FD52,r11
    c.pr = 0x0602FCF0u; c.r[11] += c.r[14]; poll(); call(c, 0x0602FCF0u, 0x0602FED8u);   // 0602FCEC bsr 0x0602FED8 ; add r14,r11
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602FCF0 tst r0,r0
    if (c.t) { goto L_0602FCF8; }  // 0602FCF2 bt 0x0602FCF8
    goto L_0602FE3E;  // 0602FCF4 bra 0x0602FE3E ; nop
L_0602FCF8:
    c.pr = 0x0602FCFCu; c.r[4] = c.r[14]; poll(); call(c, 0x0602FCFCu, 0x0602FF58u);   // 0602FCF8 bsr 0x0602FF58 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602FCFC tst r0,r0
    if (c.t) { goto L_0602FD04; }  // 0602FCFE bt 0x0602FD04
    goto L_0602FE3E;  // 0602FD00 bra 0x0602FE3E ; nop
L_0602FD04:
    c.r[13] = 0x06009F44u;  // 0602FD04 mov.l 0x0602FD58,r13
    c.r[10] = 0x1u;  // 0602FD06 mov #1,r10
    c.r[3] = 0x180u;  // 0602FD08 mov.w 0x0602FD56,r3
    c.r[2] = m.ld32(c.r[14] + 8);  // 0602FD0A mov.l @(8,r14),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 0602FD0C tst r3,r2
    { const bool k = c.t; c.r[12] = 0x0u; if (k) { goto L_0602FD7E; } }  // 0602FD0E bt/s 0x0602FD7E ; mov #0,r12
    { const uint32_t x = c.r[13]; c.pr = 0x0602FD16u; poll(); if (x == 0x06009F44u) call(c, 0x0602FD16u, x); else call(c, c.pr, x); }  // 0602FD12 jsr @r13 ; nop
    c.t = (c.r[0] & c.r[10]) == 0;  // 0602FD16 tst r10,r0
    if (c.t) { goto L_0602FD42; }  // 0602FD18 bt 0x0602FD42
    { const uint32_t x = c.r[13]; c.pr = 0x0602FD1Eu; poll(); if (x == 0x06009F44u) call(c, 0x0602FD1Eu, x); else call(c, c.pr, x); }  // 0602FD1A jsr @r13 ; nop
    c.r[0] &= 0x3Fu;  // 0602FD1E and #63,r0
    c.r[1] = 0x80u;  // 0602FD20 mov.w 0x0602FD54,r1
    c.r[3] = 0x2u;  // 0602FD22 mov #2,r3
    c.r[0] += 60;  // 0602FD24 add #60,r0
    c.r[1] += c.r[14];  // 0602FD26 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0602FD28 mov.w r0,@r1
    c.r[0] = 0x7Eu;  // 0602FD2A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602FD2C mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602FD2E mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602FD30 mov.w r12,@(r0,r14)
    c.r[0] = 0x5Cu;  // 0602FD32 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FD34 mov.b @(r0,r14),r0
    m.st8(c.r[11] + 12, c.r[0]);  // 0602FD36 mov.b r0,@(12,r11)
    c.r[0] = 0x5Cu;  // 0602FD38 mov #92,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FD3A mov.b @(r0,r14),r2
    c.r[2] ^= c.r[3];  // 0602FD3C xor r3,r2
    m.st8(c.r[0] + c.r[14], c.r[2]); goto L_0602FE3E;  // 0602FD3E bra 0x0602FE3E ; mov.b r2,@(r0,r14)
L_0602FD42:
    { const uint32_t x = c.r[13]; c.pr = 0x0602FD46u; poll(); if (x == 0x06009F44u) call(c, 0x0602FD46u, x); else call(c, c.pr, x); }  // 0602FD42 jsr @r13 ; nop
    c.t = (c.r[0] & c.r[10]) == 0;  // 0602FD46 tst r10,r0
    if (c.t) { goto L_0602FD60; }  // 0602FD48 bt 0x0602FD60
    c.r[0] = 0x5Cu;  // 0602FD4A mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FD4C mov.b @(r0,r14),r0
    c.r[0] += 1; goto L_0602FD66;  // 0602FD4E bra 0x0602FD66 ; add #1,r0
L_0602FD60:
    c.r[0] = 0x5Cu;  // 0602FD60 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FD62 mov.b @(r0,r14),r0
    c.r[0] -= 1;  // 0602FD64 add #-1,r0
L_0602FD66:
    c.r[0] &= 0x3u;  // 0602FD66 and #3,r0
    c.r[3] = 0x0601980Eu;  // 0602FD68 mov.l 0x0602FE98,r3
    c.r[1] = 0x5Cu;  // 0602FD6A mov #92,r1
    c.r[1] += c.r[14];  // 0602FD6C add r14,r1
    m.st8(c.r[1], c.r[0]);  // 0602FD6E mov.b r0,@r1
    c.r[5] = m.ld32(c.r[11]);  // 0602FD70 mov.l @r11,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602FD76u; c.r[4] = c.r[14]; poll(); if (x == 0x0601980Eu) call(c, 0x0602FD76u, x); else call(c, c.pr, x); }  // 0602FD72 jsr @r3 ; mov r14,r4
    c.r[0] = 0x80u;  // 0602FD76 mov.w 0x0602FE8E,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602FD78 mov.w @(r0,r14),r2
    c.r[2] += 60;  // 0602FD7A add #60,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602FD7C mov.w r2,@(r0,r14)
L_0602FD7E:
    c.r[0] = 0x1Du;  // 0602FD7E mov #29,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FD80 mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602FD82 tst r0,r0
    if (c.t) { goto L_0602FDD4; }  // 0602FD84 bt 0x0602FDD4
    { const uint32_t x = c.r[13]; c.pr = 0x0602FD8Au; poll(); if (x == 0x06009F44u) call(c, 0x0602FD8Au, x); else call(c, c.pr, x); }  // 0602FD86 jsr @r13 ; nop
    c.t = (c.r[0] & c.r[10]) == 0;  // 0602FD8A tst r10,r0
    if (c.t) { goto L_0602FDA6; }  // 0602FD8C bt 0x0602FDA6
    c.r[3] = 0x78u;  // 0602FD8E mov #120,r3
    c.r[0] = c.r[3];  // 0602FD90 mov r3,r0
    c.r[0] += 8;  // 0602FD92 add #8,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602FD94 mov.w r3,@(r0,r14)
    c.r[0] = 0x7Eu;  // 0602FD96 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602FD98 mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602FD9A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602FD9C mov.w r12,@(r0,r14)
    c.r[0] = 0x5Cu;  // 0602FD9E mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FDA0 mov.b @(r0,r14),r0
    m.st8(c.r[11] + 12, c.r[0]); goto L_0602FE3E;  // 0602FDA2 bra 0x0602FE3E ; mov.b r0,@(12,r11)
L_0602FDA6:
    { const uint32_t x = c.r[13]; c.pr = 0x0602FDAAu; poll(); if (x == 0x06009F44u) call(c, 0x0602FDAAu, x); else call(c, c.pr, x); }  // 0602FDA6 jsr @r13 ; nop
    c.t = (c.r[0] & c.r[10]) == 0;  // 0602FDAA tst r10,r0
    if (c.t) { goto L_0602FDB6; }  // 0602FDAC bt 0x0602FDB6
    c.r[0] = 0x5Cu;  // 0602FDAE mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FDB0 mov.b @(r0,r14),r0
    c.r[0] += 1; goto L_0602FDBC;  // 0602FDB2 bra 0x0602FDBC ; add #1,r0
L_0602FDB6:
    c.r[0] = 0x5Cu;  // 0602FDB6 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602FDB8 mov.b @(r0,r14),r0
    c.r[0] -= 1;  // 0602FDBA add #-1,r0
L_0602FDBC:
    c.r[3] = 0x0601980Eu;  // 0602FDBC mov.l 0x0602FE98,r3
    c.r[0] &= 0x3u;  // 0602FDBE and #3,r0
    c.r[1] = 0x5Cu;  // 0602FDC0 mov #92,r1
    c.r[1] += c.r[14];  // 0602FDC2 add r14,r1
    m.st8(c.r[1], c.r[0]);  // 0602FDC4 mov.b r0,@r1
    c.r[5] = m.ld32(c.r[11]);  // 0602FDC6 mov.l @r11,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602FDCCu; c.r[4] = c.r[14]; poll(); if (x == 0x0601980Eu) call(c, 0x0602FDCCu, x); else call(c, c.pr, x); }  // 0602FDC8 jsr @r3 ; mov r14,r4
    c.r[0] = 0x80u;  // 0602FDCC mov.w 0x0602FE8E,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602FDCE mov.w @(r0,r14),r2
    c.r[2] += 60;  // 0602FDD0 add #60,r2
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0602FDD2 mov.w r2,@(r0,r14)
L_0602FDD4:
    c.r[0] = 0x80u;  // 0602FDD4 mov.w 0x0602FE8E,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602FDD6 mov.w @(r0,r14),r3
    c.r[3] -= 1;  // 0602FDD8 add #-1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602FDDA mov.w r3,@(r0,r14)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0602FDDC exts.w r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0602FDDE tst r3,r3
    if (!c.t) { goto L_0602FDFA; }  // 0602FDE0 bf 0x0602FDFA
    { const uint32_t x = c.r[13]; c.pr = 0x0602FDE6u; poll(); if (x == 0x06009F44u) call(c, 0x0602FDE6u, x); else call(c, c.pr, x); }  // 0602FDE2 jsr @r13 ; nop
    c.r[0] &= 0x3Fu;  // 0602FDE6 and #63,r0
    c.r[1] = 0x80u;  // 0602FDE8 mov.w 0x0602FE8E,r1
    c.r[0] += 30;  // 0602FDEA add #30,r0
    c.r[1] += c.r[14];  // 0602FDEC add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0602FDEE mov.w r0,@r1
    c.r[0] = 0x7Eu;  // 0602FDF0 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[12]);  // 0602FDF2 mov.w r12,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602FDF4 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602FE3E;  // 0602FDF6 bra 0x0602FE3E ; mov.w r12,@(r0,r14)
L_0602FDFA:
    c.r[0] = 0x58u;  // 0602FDFA mov #88,r0
    c.r[2] = 0x100u;  // 0602FDFC mov.w 0x0602FE90,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602FDFE mov.w @(r0,r14),r3
    c.t = c.r[3] == c.r[2];  // 0602FE00 cmp/eq r2,r3
    if (!c.t) { goto L_0602FE1A; }  // 0602FE02 bf 0x0602FE1A
    c.r[1] = m.ld32(c.r[14] + 56);  // 0602FE04 mov.l @(56,r14),r1
    c.r[0] = 0x40u;  // 0602FE06 mov #64,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0602FE08 mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 0602FE0A mov #68,r0
    c.r[1] += c.r[3];  // 0602FE0C add r3,r1
    m.st32(c.r[14] + 56, c.r[1]);  // 0602FE0E mov.l r1,@(56,r14)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0602FE10 mov.l @(r0,r14),r3
    c.r[1] = m.ld32(c.r[14] + 60);  // 0602FE12 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 0602FE14 add r3,r1
    m.st32(c.r[14] + 60, c.r[1]); goto L_0602FE3E;  // 0602FE16 bra 0x0602FE3E ; mov.l r1,@(60,r14)
L_0602FE1A:
    c.r[0] = 0x58u;  // 0602FE1A mov #88,r0
    c.r[3] = 0x06004076u;  // 0602FE1C mov.l 0x0602FE9C,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602FE1E mov.w @(r0,r14),r5
    c.r[0] = 0x40u;  // 0602FE20 mov #64,r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602FE26u; c.r[4] = m.ld32(c.r[0] + c.r[14]); poll(); if (x == 0x06004076u) call(c, 0x0602FE26u, x); else call(c, c.pr, x); }  // 0602FE22 jsr @r3 ; mov.l @(r0,r14),r4
    c.r[2] = m.ld32(c.r[14] + 56);  // 0602FE26 mov.l @(56,r14),r2
    c.r[3] = 0x06004076u;  // 0602FE28 mov.l 0x0602FE9C,r3
    c.r[2] += c.r[0];  // 0602FE2A add r0,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 0602FE2C mov.l r2,@(56,r14)
    c.r[0] = 0x58u;  // 0602FE2E mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602FE30 mov.w @(r0,r14),r5
    c.r[0] = 0x44u;  // 0602FE32 mov #68,r0
    { const uint32_t x = c.r[3]; c.pr = 0x0602FE38u; c.r[4] = m.ld32(c.r[0] + c.r[14]); poll(); if (x == 0x06004076u) call(c, 0x0602FE38u, x); else call(c, c.pr, x); }  // 0602FE34 jsr @r3 ; mov.l @(r0,r14),r4
    c.r[2] = m.ld32(c.r[14] + 60);  // 0602FE38 mov.l @(60,r14),r2
    c.r[2] += c.r[0];  // 0602FE3A add r0,r2
    m.st32(c.r[14] + 60, c.r[2]);  // 0602FE3C mov.l r2,@(60,r14)
L_0602FE3E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602FE3E lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602FE40 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602FE42 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602FE44 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602FE46 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602FE48 rts ; mov.l @r15+,r14
}

/// @brief Execute guest entry 0606F67E with its original Master SH-2 state effects.
/// @param c Master SH-2 registers, T/PR/PC, guest stack, and big-endian memory.
/// @return Guest results and return control flow are written back to c.
/// @details The function scans the 32 guest entries addressed through the tables at 0x06086638 and 0x06086528, then initializes a guest record for a matching entry. It saves r11-r14 and PR plus one stack word, and polls the scan backedge at 0x0606F6F2.
/// Source: `p_0th2_026.cpp:6619`, patched NTSC `0TH2.BIN` revision `thor2_ntsc_patched_fe11d2fb`.
inline void native_0606F67E([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[7] = c.r[4];  // 0606F67E mov r4,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606F680 mov.l r14,@-r15
    c.r[14] = 0x0u;  // 0606F682 mov #0,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606F684 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0606F686 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0606F688 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606F68A sts.l pr,@-r15
    c.r[15] -= 4;  // 0606F68C add #-4,r15
    c.r[11] = 0x0606F518u;  // 0606F68E mov.l 0x0606F6D4,r11
    c.r[12] = 0x06086638u;  // 0606F690 mov.l 0x0606F6D8,r12
    c.r[13] = 0x06086528u;  // 0606F692 mov.l 0x0606F6DC,r13
    m.st32(c.r[15], c.r[5]);  // 0606F694 mov.l r5,@r15
    c.r[1] = 0x06082C18u;  // 0606F696 mov.l 0x0606F6E0,r1
    c.r[0] = 0x06086508u;  // 0606F698 mov.l 0x0606F6E4,r0
    c.r[3] = 0x06071B1Cu;  // 0606F69A mov.l 0x0606F6E8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606F6A0u; c.r[4] += 52; poll(); if (x == 0x06071B1Cu) call(c, 0x0606F6A0u, x); else call(c, c.pr, x); }  // 0606F69C jsr @r3 ; add #52,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606F6A0 tst r0,r0
    if (c.t) { goto L_0606F6AE; }  // 0606F6A2 bt 0x0606F6AE
    c.r[4] = 0x103u;  // 0606F6A4 mov.w 0x0606F6C4,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0606F6AAu; poll(); if (x == 0x0606F518u) call(c, 0x0606F6AAu, x); else call(c, c.pr, x); }  // 0606F6A6 jsr @r11 ; nop
    c.r[0] = 0x0u; goto L_0606F80E;  // 0606F6AA bra 0x0606F80E ; mov #0,r0
L_0606F6AE:
    c.r[5] = c.r[14];  // 0606F6AE mov r14,r5
L_0606F6B0:
    c.r[0] = c.r[5];  // 0606F6B0 mov r5,r0
    c.r[2] = m.ld32(c.r[13]);  // 0606F6B2 mov.l @r13,r2
    c.r[0] <<= 2;  // 0606F6B4 shll2 r0
    c.r[3] = m.ld32(c.r[0] + c.r[12]);  // 0606F6B6 mov.l @(r0,r12),r3
    c.r[3] &= c.r[2];  // 0606F6B8 and r2,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0606F6BA tst r3,r3
    if (!c.t) { goto L_0606F6EC; }  // 0606F6BC bf 0x0606F6EC
    goto L_0606F6F4;  // 0606F6BE bra 0x0606F6F4 ; nop
L_0606F6EC:
    c.r[5] += 1;  // 0606F6EC add #1,r5
    c.r[2] = 0x20u;  // 0606F6EE mov #32,r2
    c.t = c.r[5] >= c.r[2];  // 0606F6F0 cmp/hs r2,r5
    if (!c.t) { poll(); goto L_0606F6B0; }  // 0606F6F2 bf 0x0606F6B0
L_0606F6F4:
    c.r[0] = c.r[5];  // 0606F6F4 mov r5,r0
    c.t = c.r[0] == 0x20u;  // 0606F6F6 cmp/eq #32,r0
    if (!c.t) { goto L_0606F704; }  // 0606F6F8 bf 0x0606F704
    c.r[4] = 0x101u;  // 0606F6FA mov.w 0x0606F75E,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0606F700u; poll(); if (x == 0x0606F518u) call(c, 0x0606F700u, x); else call(c, c.pr, x); }  // 0606F6FC jsr @r11 ; nop
    c.r[0] = 0x0u; goto L_0606F80E;  // 0606F700 bra 0x0606F80E ; mov #0,r0
L_0606F704:
    c.r[1] = c.r[7];  // 0606F704 mov r7,r1
    c.r[2] = c.r[6];  // 0606F706 mov r6,r2
    c.r[3] = 0x0606DF28u;  // 0606F708 mov.l 0x0606F76C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0606F70Eu; c.r[0] = 0x34u; poll(); if (x == 0x0606DF28u) call(c, 0x0606F70Eu, x); else call(c, c.pr, x); }  // 0606F70A jsr @r3 ; mov #52,r0
    c.r[2] = m.ld32(c.r[6]);  // 0606F70E mov.l @r6,r2
    c.r[0] = 0x13Cu;  // 0606F710 mov.w 0x0606F760,r0
    m.st32(c.r[0] + c.r[7], c.r[2]);  // 0606F712 mov.l r2,@(r0,r7)
    c.r[3] = 0x06082C54u;  // 0606F714 mov.l 0x0606F770,r3
    c.r[2] = m.ld32(c.r[3]);  // 0606F716 mov.l @r3,r2
    m.st32(c.r[4], c.r[2]);  // 0606F718 mov.l r2,@r4
    c.r[3] = 0x06082C5Cu;  // 0606F71A mov.l 0x0606F774,r3
    c.r[2] = m.ld32(c.r[3]);  // 0606F71C mov.l @r3,r2
    c.r[0] = 0xE8u;  // 0606F71E mov.w 0x0606F762,r0
    m.st32(c.r[0] + c.r[4], c.r[2]);  // 0606F720 mov.l r2,@(r0,r4)
    m.st32(c.r[4] + 4, c.r[14]);  // 0606F722 mov.l r14,@(4,r4)
    c.r[0] = 0x48u;  // 0606F724 mov #72,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F726 mov.l r14,@(r0,r4)
    c.r[0] = 0x4Cu;  // 0606F728 mov #76,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F72A mov.l r14,@(r0,r4)
    c.r[3] = m.ld32(c.r[6]);  // 0606F72C mov.l @r6,r3
    c.r[0] = 0x50u;  // 0606F72E mov #80,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606F730 mov.l r3,@(r0,r4)
    c.r[3] = m.ld32(c.r[6]);  // 0606F732 mov.l @r6,r3
    c.r[0] = 0x54u;  // 0606F734 mov #84,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606F736 mov.l r3,@(r0,r4)
    c.r[3] = m.ld32(c.r[6] + 4);  // 0606F738 mov.l @(4,r6),r3
    c.r[2] = 0x7FFu;  // 0606F73A mov.w 0x0606F764,r2
    c.r[3] &= c.r[2];  // 0606F73C and r2,r3
    c.r[1] = 0xB000u;  // 0606F73E mov.l 0x0606F778,r1
    c.r[3] += c.r[1];  // 0606F740 add r1,r3
    c.r[0] = 0x68u;  // 0606F742 mov #104,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606F744 mov.l r3,@(r0,r4)
    c.r[0] = 0x68u;  // 0606F746 mov #104,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0606F748 mov.l @(r0,r4),r3
    c.r[2] = 0x800u;  // 0606F74A mov.w 0x0606F766,r2
    c.r[3] += c.r[2];  // 0606F74C add r2,r3
    c.r[2] = m.ld32(c.r[6] + 4);  // 0606F74E mov.l @(4,r6),r2
    c.t = c.r[2] > c.r[3];  // 0606F750 cmp/hi r3,r2
    if (c.t) { goto L_0606F77C; }  // 0606F752 bt 0x0606F77C
    c.r[4] = 0x102u;  // 0606F754 mov.w 0x0606F768,r4
    { const uint32_t x = c.r[11]; c.pr = 0x0606F75Au; poll(); if (x == 0x0606F518u) call(c, 0x0606F75Au, x); else call(c, c.pr, x); }  // 0606F756 jsr @r11 ; nop
    c.r[0] = 0x0u; goto L_0606F80E;  // 0606F75A bra 0x0606F80E ; mov #0,r0
L_0606F77C:
    c.r[2] = m.ld32(c.r[6] + 4);  // 0606F77C mov.l @(4,r6),r2
    c.r[0] = 0x68u;  // 0606F77E mov #104,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0606F780 mov.l @(r0,r4),r3
    c.r[2] -= c.r[3];  // 0606F782 sub r3,r2
    c.r[0] = 0x64u;  // 0606F784 mov #100,r0
    m.st32(c.r[0] + c.r[4], c.r[2]);  // 0606F786 mov.l r2,@(r0,r4)
    c.r[3] = m.ld32(c.r[6]);  // 0606F788 mov.l @r6,r3
    c.r[0] = 0x58u;  // 0606F78A mov #88,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606F78C mov.l r3,@(r0,r4)
    c.r[0] = 0x58u;  // 0606F78E mov #88,r0
    c.r[3] = m.ld32(c.r[0] + c.r[4]);  // 0606F790 mov.l @(r0,r4),r3
    c.r[0] = 0x64u;  // 0606F792 mov #100,r0
    c.r[2] = m.ld32(c.r[0] + c.r[4]);  // 0606F794 mov.l @(r0,r4),r2
    c.r[3] += c.r[2];  // 0606F796 add r2,r3
    c.r[0] = 0x5Cu;  // 0606F798 mov #92,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606F79A mov.l r3,@(r0,r4)
    m.st32(c.r[4] + 8, c.r[14]);  // 0606F79C mov.l r14,@(8,r4)
    m.st32(c.r[4] + 12, c.r[14]);  // 0606F79E mov.l r14,@(12,r4)
    m.st32(c.r[4] + 16, c.r[14]);  // 0606F7A0 mov.l r14,@(16,r4)
    c.r[0] = 0xECu;  // 0606F7A2 mov.w 0x0606F84A,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7A4 mov.l r14,@(r0,r4)
    c.r[0] = 0xF0u;  // 0606F7A6 mov.w 0x0606F84C,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7A8 mov.l r14,@(r0,r4)
    c.r[0] = 0xF4u;  // 0606F7AA mov.w 0x0606F84E,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7AC mov.l r14,@(r0,r4)
    c.r[0] = 0xF8u;  // 0606F7AE mov.w 0x0606F850,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7B0 mov.l r14,@(r0,r4)
    c.r[0] = 0xFCu;  // 0606F7B2 mov.w 0x0606F852,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7B4 mov.l r14,@(r0,r4)
    c.r[0] = 0x100u;  // 0606F7B6 mov.w 0x0606F854,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7B8 mov.l r14,@(r0,r4)
    c.r[0] = 0x104u;  // 0606F7BA mov.w 0x0606F856,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7BC mov.l r14,@(r0,r4)
    m.st32(c.r[4] + 24, c.r[14]);  // 0606F7BE mov.l r14,@(24,r4)
    m.st32(c.r[4] + 28, c.r[14]);  // 0606F7C0 mov.l r14,@(28,r4)
    m.st32(c.r[4] + 32, c.r[14]);  // 0606F7C2 mov.l r14,@(32,r4)
    m.st32(c.r[4] + 52, c.r[14]);  // 0606F7C4 mov.l r14,@(52,r4)
    m.st32(c.r[4] + 56, c.r[14]);  // 0606F7C6 mov.l r14,@(56,r4)
    m.st32(c.r[4] + 60, c.r[14]);  // 0606F7C8 mov.l r14,@(60,r4)
    c.r[0] = 0xE4u;  // 0606F7CA mov.w 0x0606F858,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7CC mov.l r14,@(r0,r4)
    c.r[0] = 0x9Cu;  // 0606F7CE mov.w 0x0606F85A,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7D0 mov.l r14,@(r0,r4)
    c.r[3] = 0x15u;  // 0606F7D2 mov #21,r3
    c.r[0] = 0x44u;  // 0606F7D4 mov #68,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606F7D6 mov.l r3,@(r0,r4)
    c.r[3] = m.ld32(c.r[6] + 32);  // 0606F7D8 mov.l @(32,r6),r3
    c.r[0] = 0x78u;  // 0606F7DA mov #120,r0
    m.st32(c.r[0] + c.r[4], c.r[3]);  // 0606F7DC mov.l r3,@(r0,r4)
    c.r[0] = 0x80u;  // 0606F7DE mov.w 0x0606F85C,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7E0 mov.l r14,@(r0,r4)
    c.r[0] = 0x84u;  // 0606F7E2 mov.w 0x0606F85E,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7E4 mov.l r14,@(r0,r4)
    c.r[0] = 0x88u;  // 0606F7E6 mov.w 0x0606F860,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7E8 mov.l r14,@(r0,r4)
    c.r[0] = 0x8Cu;  // 0606F7EA mov.w 0x0606F862,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7EC mov.l r14,@(r0,r4)
    c.r[0] = 0x90u;  // 0606F7EE mov.w 0x0606F864,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7F0 mov.l r14,@(r0,r4)
    c.r[0] = 0x40u;  // 0606F7F2 mov #64,r0
    m.st32(c.r[0] + c.r[4], c.r[14]);  // 0606F7F4 mov.l r14,@(r0,r4)
    c.r[4] = c.r[5];  // 0606F7F6 mov r5,r4
    c.r[4] <<= 2;  // 0606F7F8 shll2 r4
    c.r[3] = c.r[4];  // 0606F7FA mov r4,r3
    c.r[3] += c.r[12];  // 0606F7FC add r12,r3
    c.r[2] = m.ld32(c.r[3]);  // 0606F7FE mov.l @r3,r2
    c.r[3] = m.ld32(c.r[13]);  // 0606F800 mov.l @r13,r3
    c.r[3] |= c.r[2];  // 0606F802 or r2,r3
    m.st32(c.r[13], c.r[3]);  // 0606F804 mov.l r3,@r13
    c.r[2] = 0x060B1C70u;  // 0606F806 mov.l 0x0606F868,r2
    c.r[4] += c.r[2];  // 0606F808 add r2,r4
    m.st32(c.r[4], c.r[7]);  // 0606F80A mov.l r7,@r4
    c.r[0] = c.r[4];  // 0606F80C mov r4,r0
L_0606F80E:
    c.r[15] += 4;  // 0606F80E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606F810 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606F812 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606F814 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606F816 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606F818 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s82(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602FCDCu: native_0602FCDC(c, m, call, tail, poll); return true;
        case 0x0606F67Eu: native_0606F67E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
