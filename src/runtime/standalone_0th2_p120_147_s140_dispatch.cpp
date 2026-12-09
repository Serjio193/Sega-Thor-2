/// @file standalone_0th2_p120_147_s140_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 140.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x06050FEC.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_06050FEC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06050FEC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06050FEE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06050FF0 mov.l r12,@-r15
    c.r[13] = 0x30u;  // 06050FF2 mov #48,r13
    c.r[14] = 0x06088D14u;  // 06050FF4 mov.l 0x06051098,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06050FF6 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06050FF8 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06050FFA mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06050FFC mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06050FFE sts.l pr,@-r15
    c.r[8] = 0x0601B718u;  // 06051000 mov.l 0x0605109C,r8
    c.r[15] -= 12;  // 06051002 add #-12,r15
    m.st32(c.r[15], c.r[4]);  // 06051004 mov.l r4,@r15
    c.r[12] = c.r[15];  // 06051006 mov r15,r12
    c.r[12] += 4;  // 06051008 add #4,r12
    c.r[10] = c.r[12];  // 0605100A mov r12,r10
    c.r[9] = c.r[12];  // 0605100C mov r12,r9
    c.r[9] += 4; goto L_0605107A;  // 0605100E bra 0x0605107A ; add #4,r9
L_06051012:
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06051012 mov.w @r14,r4
    c.t = (int32_t)c.r[4] > 0;  // 06051014 cmp/pl r4
    if (!c.t) { goto L_06051074; }  // 06051016 bf 0x06051074
    c.r[0] = c.r[4];  // 06051018 mov r4,r0
    c.t = c.r[0] == 0x30u;  // 0605101A cmp/eq #48,r0
    if (c.t) { goto L_06051074; }  // 0605101C bt 0x06051074
    c.r[0] = 0x62u;  // 0605101E mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06051020 mov.b @(r0,r14),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06051022 tst r2,r2
    if (!c.t) { goto L_06051074; }  // 06051024 bf 0x06051074
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06051026 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06051028 tst #4,r0
    if (!c.t) { goto L_06051074; }  // 0605102A bf 0x06051074
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0605102C mov.w @r14,r0
    c.t = c.r[0] == 0x8u;  // 0605102E cmp/eq #8,r0
    if (!c.t) { goto L_0605103A; }  // 06051030 bf 0x0605103A
    c.r[0] = 0x1Eu;  // 06051032 mov #30,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06051034 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x2u;  // 06051036 cmp/eq #2,r0
    if (c.t) { goto L_06051074; }  // 06051038 bt 0x06051074
L_0605103A:
    c.r[5] = m.ld32(c.r[15]);  // 0605103A mov.l @r15,r5
    c.r[3] = 0x0601B488u;  // 0605103C mov.l 0x060510A0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06051042u; c.r[4] = c.r[14]; poll(); if (x == 0x0601B488u) call(c, c.pr, 0x0601B488u); else call(c, c.pr, x); }  // 0605103E jsr @r3 ; mov r14,r4
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06051042 exts.w r0,r11
    c.r[0] = m.ld32(c.r[14] + 12);  // 06051044 mov.l @(12,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06051046 tst r0,r0
    if (!c.t) { goto L_0605105A; }  // 06051048 bf 0x0605105A
    c.r[0] = 0x24u;  // 0605104A mov #36,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605104C mov.w @(r0,r14),r5
    c.r[3] = 0x22u;  // 0605104E mov #34,r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 06051050 cmp/gt r3,r5
    if (c.t) { goto L_0605105A; }  // 06051052 bt 0x0605105A
    c.r[5] = 0x5800u;  // 06051054 mov.w 0x06051092,r5
    goto L_0605105C;  // 06051056 bra 0x0605105C ; nop
L_0605105A:
    c.r[5] = 0xB000u;  // 0605105A mov.l 0x060510A4,r5
L_0605105C:
    c.r[6] = c.r[5];  // 0605105C mov r5,r6
    c.r[5] = c.r[11];  // 0605105E mov r11,r5
    { const uint32_t x = c.r[8]; c.pr = 0x06051064u; c.r[4] = c.r[12]; poll(); if (x == 0x0601B718u) call(c, c.pr, 0x0601B718u); else call(c, c.pr, x); }  // 06051060 jsr @r8 ; mov r12,r4
    c.r[3] = m.ld32(c.r[10]);  // 06051064 mov.l @r10,r3
    c.r[2] = m.ld32(c.r[14] + 56);  // 06051066 mov.l @(56,r14),r2
    c.r[2] += c.r[3];  // 06051068 add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 0605106A mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[9]);  // 0605106C mov.l @r9,r3
    c.r[1] = m.ld32(c.r[14] + 60);  // 0605106E mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 06051070 add r3,r1
    m.st32(c.r[14] + 60, c.r[1]);  // 06051072 mov.l r1,@(60,r14)
L_06051074:
    c.r[3] = 0x114u;  // 06051074 mov.w 0x06051094,r3
    c.r[13] -= 1;  // 06051076 add #-1,r13
    c.r[14] += c.r[3];  // 06051078 add r3,r14
L_0605107A:
    c.t = (int32_t)c.r[13] > 0;  // 0605107A cmp/pl r13
    if (c.t) { poll(); goto L_06051012; }  // 0605107C bt 0x06051012
    c.r[15] += 12;  // 0605107E add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06051080 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06051082 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06051084 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06051086 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06051088 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605108A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605108C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605108E rts ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x060511B0.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_060511B0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060511B0 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060511B2 mov r4,r14
    c.r[3] = 0x06096A60u;  // 060511B4 mov.l 0x0605120C,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060511B6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060511B8 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 060511BA sts.l macl,@-r15
    c.r[2] = 0x06096A52u;  // 060511BC mov.l 0x060511EC,r2
    c.r[15] -= 8;  // 060511BE add #-8,r15
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 060511C0 mov.w @r3,r5
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060511C2 mov.w @r2,r4
    c.r[4] += 32;  // 060511C4 add #32,r4
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[4];  // 060511C6 cmp/ge r4,r5
    if (c.t) { goto L_060511CE; }  // 060511C8 bt 0x060511CE
    c.r[13] = c.r[4]; goto L_060511D0;  // 060511CA bra 0x060511D0 ; mov r4,r13
L_060511CE:
    c.r[13] = c.r[5];  // 060511CE mov r5,r13
L_060511D0:
    c.r[6] = 0x120u;  // 060511D0 mov.w 0x060511EA,r6
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 060511D2 exts.w r13,r4
    c.r[2] = 0x06096A54u;  // 060511D4 mov.l 0x060511F0,r2
    c.r[3] = c.r[4];  // 060511D6 mov r4,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060511D8 mov.w @r2,r5
    c.r[3] += c.r[6];  // 060511DA add r6,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[5];  // 060511DC cmp/gt r5,r3
    if (!c.t) { goto L_06051210; }  // 060511DE bf 0x06051210
    c.r[2] = c.r[5];  // 060511E0 mov r5,r2
    c.r[2] -= c.r[4]; goto L_06051212;  // 060511E2 bra 0x06051212 ; sub r4,r2
L_06051210:
    c.r[2] = c.r[6];  // 06051210 mov r6,r2
L_06051212:
    m.st16(c.r[15], c.r[2]);  // 06051212 mov.w r2,@r15
    c.r[3] = 0x06009F44u;  // 06051214 mov.l 0x060512C0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605121Au; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 06051216 jsr @r3 ; nop
    c.r[1] = 0xFFFFu;  // 0605121A mov.l 0x060512C4,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0605121C mov.w @r15,r3
    c.r[0] &= c.r[1];  // 0605121E and r1,r0
    c.r[2] = 0x06096A56u;  // 06051220 mov.l 0x060512CC,r2
    c.macl = c.r[0] * c.r[3];  // 06051222 mul.l r3,r0
    c.r[3] = 0x06096A64u;  // 06051224 mov.l 0x060512C8,r3
    c.r[0] = c.macl;  // 06051226 sts macl,r0
    c.r[0] >>= 16;  // 06051228 shlr16 r0
    c.r[0] += c.r[13];  // 0605122A add r13,r0
    m.st16(c.r[14] + 16, c.r[0]);  // 0605122C mov.w r0,@(16,r14)
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0605122E mov.w @r3,r5
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06051230 mov.w @r2,r4
    c.r[4] += 64;  // 06051232 add #64,r4
    c.t = (int32_t)c.r[5] >= (int32_t)c.r[4];  // 06051234 cmp/ge r4,r5
    if (c.t) { goto L_0605123C; }  // 06051236 bt 0x0605123C
    c.r[13] = c.r[4]; goto L_0605123E;  // 06051238 bra 0x0605123E ; mov r4,r13
L_0605123C:
    c.r[13] = c.r[5];  // 0605123C mov r5,r13
L_0605123E:
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0605123E exts.w r13,r6
    c.r[2] = 0x06096A58u;  // 06051240 mov.l 0x060512D0,r2
    c.r[3] = c.r[6];  // 06051242 mov r6,r3
    c.r[4] = 0xD0u;  // 06051244 mov.w 0x060512BE,r4
    c.r[3] += c.r[4];  // 06051246 add r4,r3
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06051248 mov.w @r2,r5
    c.t = (int32_t)c.r[3] > (int32_t)c.r[5];  // 0605124A cmp/gt r5,r3
    if (!c.t) { goto L_06051254; }  // 0605124C bf 0x06051254
    c.r[2] = c.r[5];  // 0605124E mov r5,r2
    c.r[2] -= c.r[6]; goto L_06051256;  // 06051250 bra 0x06051256 ; sub r6,r2
L_06051254:
    c.r[2] = c.r[4];  // 06051254 mov r4,r2
L_06051256:
    m.st16(c.r[15], c.r[2]);  // 06051256 mov.w r2,@r15
    c.r[3] = 0x06009F44u;  // 06051258 mov.l 0x060512C0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605125Eu; poll(); if (x == 0x06009F44u) call(c, c.pr, 0x06009F44u); else call(c, c.pr, x); }  // 0605125A jsr @r3 ; nop
    c.r[1] = 0xFFFFu;  // 0605125E mov.l 0x060512C4,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06051260 mov.w @r15,r3
    c.r[0] &= c.r[1];  // 06051262 and r1,r0
    c.macl = c.r[0] * c.r[3];  // 06051264 mul.l r3,r0
    c.r[3] = 0x0600E1E4u;  // 06051266 mov.l 0x060512D4,r3
    c.r[0] = c.macl;  // 06051268 sts macl,r0
    c.r[0] >>= 16;  // 0605126A shlr16 r0
    c.r[0] += c.r[13];  // 0605126C add r13,r0
    m.st16(c.r[14] + 20, c.r[0]);  // 0605126E mov.w r0,@(20,r14)
    { const uint32_t x = c.r[3]; c.pr = 0x06051274u; c.r[4] = c.r[14]; poll(); if (x == 0x0600E1E4u) call(c, c.pr, 0x0600E1E4u); else call(c, c.pr, x); }  // 06051270 jsr @r3 ; mov r14,r4
    c.r[3] = 0x0600DEDCu;  // 06051274 mov.l 0x060512D8,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 06051276 exts.w r0,r0
    c.r[0] <<= 16;  // 06051278 shll16 r0
    c.r[1] = 0x2Au;  // 0605127A mov #42,r1
    m.st32(c.r[14] + 24, c.r[0]);  // 0605127C mov.l r0,@(24,r14)
    c.r[4] = c.r[14];  // 0605127E mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06051280 mov.w @(24,r14),r0
    c.r[1] += c.r[14];  // 06051282 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06051284 mov.w r0,@r1
    c.r[15] += 8;  // 06051286 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 06051288 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605128A lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605128C mov.l @r15+,r13
    { const uint32_t x = c.r[3]; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; switch (x) {
        case 0x0600DEDCu: tail(c, 0x0600DEDCu); return; default: tail(c, x); return; } }  // 0605128E jmp @r3 ; mov.l @r15+,r14
}

/// @brief Execute the exact 0TH2.BIN Master SH-2 body at guest PC 0x060677E0.
/// @param c Master SH-2 registers, Saturn guest memory and scheduler poll budget.
/// @return Applies the original guest state changes and return/tail-fallback behavior.
inline void native_060677E0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060677E0 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 060677E2 mov r4,r14
    c.r[3] = 0xD4u;  // 060677E4 mov.w 0x06067850,r3
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060677E6 sts.l pr,@-r15
    c.r[15] -= 8;  // 060677E8 add #-8,r15
    c.r[3] += c.r[14];  // 060677EA add r14,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 060677EC mov.l r3,@(4,r15)
    c.r[2] = m.ld32(c.r[14] + 48);  // 060677EE mov.l @(48,r14),r2
    c.t = (int32_t)c.r[2] > 0;  // 060677F0 cmp/pl r2
    { const bool k = !c.t; c.r[0] = 0x62u; if (k) { goto L_060677FA; } }  // 060677F2 bf/s 0x060677FA ; mov #98,r0
    c.r[1] = 0x0u;  // 060677F6 mov #0,r1
    m.st32(c.r[14] + 48, c.r[1]);  // 060677F8 mov.l r1,@(48,r14)
L_060677FA:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060677FA mov.b @(r0,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060677FC tst r0,r0
    if (c.t) { goto L_06067820; }  // 060677FE bt 0x06067820
    c.r[0] = 0x50u;  // 06067800 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06067802 mov.w @(r0,r14),r3
    c.r[3] += 1;  // 06067804 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06067806 mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;  // 06067808 mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0606780A mov.b @(r0,r14),r2
    c.r[2] -= 1;  // 0606780C add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);  // 0606780E mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2];  // 06067810 exts.b r2,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 06067812 tst r2,r2
    if (c.t) { goto L_06067820; }  // 06067814 bt 0x06067820
    c.r[0] = 0xFFFFFFFFu;  // 06067816 mov #-1,r0
    c.r[15] += 8;  // 06067818 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606781A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606781C rts ; mov.l @r15+,r14
L_06067820:
    c.r[0] = 0x66u;  // 06067820 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06067822 mov.b @(r0,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06067824 tst r1,r1
    if (c.t) { goto L_06067882; }  // 06067826 bt 0x06067882
    c.r[3] = 0x060180B8u;  // 06067828 mov.l 0x06067854,r3
    c.r[5] = 0x8u;  // 0606782A mov #8,r5
    { const uint32_t x = c.r[3]; c.pr = 0x06067830u; c.r[4] = c.r[14]; poll(); if (x == 0x060180B8u) call(c, c.pr, 0x060180B8u); else call(c, c.pr, x); }  // 0606782C jsr @r3 ; mov r14,r4
    c.r[0] = 0x66u;  // 06067830 mov #102,r0
    c.r[4] = 0x7Eu;  // 06067832 mov #126,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06067834 mov.b @(r0,r14),r0
    c.r[3] = 0x0u;  // 06067836 mov #0,r3
    c.r[4] &= c.r[0];  // 06067838 and r0,r4
    c.r[0] = 0x66u;  // 0606783A mov #102,r0
    c.r[2] = 0x2u;  // 0606783C mov #2,r2
    c.t = (c.r[4] & c.r[2]) == 0;  // 0606783E tst r2,r4
    { const bool k = c.t; m.st8(c.r[0] + c.r[14], c.r[3]); if (k) { goto L_06067882; } }  // 06067840 bt/s 0x06067882 ; mov.b r3,@(r0,r14)
    c.r[0] = 0x7Eu;  // 06067844 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06067846 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0x4u;  // 06067848 cmp/eq #4,r0
    if (!c.t) { goto L_06067860; }  // 0606784A bf 0x06067860
    c.r[3] = 0x0u; goto L_06067862;  // 0606784C bra 0x06067862 ; mov #0,r3
L_06067860:
    c.r[3] = 0x1u;  // 06067860 mov #1,r3
L_06067862:
    c.r[5] = c.r[3];  // 06067862 mov r3,r5
    c.r[2] = 0x0601BF98u;  // 06067864 mov.l 0x0606799C,r2
    m.st32(c.r[15], c.r[3]);  // 06067866 mov.l r3,@r15
    c.r[6] = 0x06086300u;  // 06067868 mov.l 0x06067998,r6
    { const uint32_t x = c.r[2]; c.pr = 0x0606786Eu; c.r[4] = c.r[14]; poll(); if (x == 0x0601BF98u) call(c, c.pr, 0x0601BF98u); else call(c, c.pr, x); }  // 0606786A jsr @r2 ; mov r14,r4
    c.r[1] = 0x6Eu;  // 0606786E mov #110,r1
    c.r[3] = m.ld32(c.r[15] + 4);  // 06067870 mov.l @(4,r15),r3
    c.r[1] += c.r[14];  // 06067872 add r14,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 2);  // 06067874 mov.w @(2,r3),r0
    m.st16(c.r[1], c.r[0]);  // 06067876 mov.w r0,@r1
    c.r[0] = 0x1u;  // 06067878 mov #1,r0
    c.r[15] += 8;  // 0606787A add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606787C lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606787E rts ; mov.l @r15+,r14
L_06067882:
    c.r[0] = 0x0u;  // 06067882 mov #0,r0
    c.r[15] += 8;  // 06067884 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06067886 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06067888 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s140(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06050FECu: native_06050FEC(c, m, call, tail, poll); return true;
        case 0x060511B0u: native_060511B0(c, m, call, tail, poll); return true;
        case 0x060677E0u: native_060677E0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
