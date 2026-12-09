/// @file standalone_0th2_p120_147_s96_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 96.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Applies the guest object update beginning at PC 0x0605BFA0.
/// @param c Master SH-2 state; r4-r5 reference guest records and r15 is Saturn guest stack memory.
/// @return Writes guest fields and returns the source routine's result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_021.cpp:1688. Ten call/branch polls are retained; target 0x06013924 stays on generic runtime dispatch.
inline void native_0605BFA0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605BFA0 mov.l r14,@-r15
    c.r[14] = 0x0u;  // 0605BFA2 mov #0,r14
    c.r[3] = 0x0601A4C6u;  // 0605BFA4 mov.l 0x0605BFD4,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605BFA6 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605BFA8 mov.l r12,@-r15
    c.r[13] = c.r[14];  // 0605BFAA mov r14,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0605BFAC mov.l r11,@-r15
    c.r[12] = c.r[4];  // 0605BFAE mov r4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0605BFB0 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0605BFB2 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605BFB4 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0605BFB6 sts.l macl,@-r15
    c.r[9] = 0xD4u;  // 0605BFB8 mov.w 0x0605BFD0,r9
    c.r[9] += c.r[12];  // 0605BFBA add r12,r9
    { const uint32_t x = c.r[3]; c.pr = 0x0605BFC0u; c.r[5] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0605BFBC jsr @r3 ; mov r14,r5
    c.r[4] = 0x06088D14u;  // 0605BFC0 mov.l 0x0605BFD8,r4
    c.r[7] = 0x2Bu;  // 0605BFC2 mov #43,r7
    c.r[5] = 0x564u;  // 0605BFC4 mov.w 0x0605BFD2,r5
    c.r[10] = 0x4u;  // 0605BFC6 mov #4,r10
    c.r[11] = c.r[0];  // 0605BFC8 mov r0,r11
    c.r[5] += c.r[4];  // 0605BFCA add r4,r5
    c.r[6] = 0x1u; goto L_0605C034;  // 0605BFCC bra 0x0605C034 ; mov #1,r6
L_0605BFDC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0605BFDC mov.w @r5,r0
    c.t = c.r[0] == 0x34u;  // 0605BFDE cmp/eq #52,r0
    if (!c.t) { goto L_0605BFEC; }  // 0605BFE0 bf 0x0605BFEC
    c.r[0] = 0x76u;  // 0605BFE2 mov #118,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0605BFE4 mov.w @(r0,r5),r0
    c.t = c.r[0] == 0x1u;  // 0605BFE6 cmp/eq #1,r0
    if (!c.t) { goto L_0605BFEC; }  // 0605BFE8 bf 0x0605BFEC
    c.r[13] = c.r[6];  // 0605BFEA mov r6,r13
L_0605BFEC:
    c.r[2] = 0x114u;  // 0605BFEC mov.w 0x0605C0DE,r2
    c.r[5] += c.r[2];  // 0605BFEE add r2,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0605BFF0 mov.w @r5,r0
    c.t = c.r[0] == 0x34u;  // 0605BFF2 cmp/eq #52,r0
    { const bool k = !c.t; c.r[7] -= 1; if (k) { goto L_0605C002; } }  // 0605BFF4 bf/s 0x0605C002 ; add #-1,r7
    c.r[0] = 0x76u;  // 0605BFF8 mov #118,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0605BFFA mov.w @(r0,r5),r0
    c.t = c.r[0] == 0x1u;  // 0605BFFC cmp/eq #1,r0
    if (!c.t) { goto L_0605C002; }  // 0605BFFE bf 0x0605C002
    c.r[13] = c.r[6];  // 0605C000 mov r6,r13
L_0605C002:
    c.r[2] = 0x114u;  // 0605C002 mov.w 0x0605C0DE,r2
    c.r[5] += c.r[2];  // 0605C004 add r2,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0605C006 mov.w @r5,r0
    c.t = c.r[0] == 0x34u;  // 0605C008 cmp/eq #52,r0
    { const bool k = !c.t; c.r[7] -= 1; if (k) { goto L_0605C018; } }  // 0605C00A bf/s 0x0605C018 ; add #-1,r7
    c.r[0] = 0x76u;  // 0605C00E mov #118,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0605C010 mov.w @(r0,r5),r0
    c.t = c.r[0] == 0x1u;  // 0605C012 cmp/eq #1,r0
    if (!c.t) { goto L_0605C018; }  // 0605C014 bf 0x0605C018
    c.r[13] = c.r[6];  // 0605C016 mov r6,r13
L_0605C018:
    c.r[2] = 0x114u;  // 0605C018 mov.w 0x0605C0DE,r2
    c.r[5] += c.r[2];  // 0605C01A add r2,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0605C01C mov.w @r5,r0
    c.t = c.r[0] == 0x34u;  // 0605C01E cmp/eq #52,r0
    { const bool k = !c.t; c.r[7] -= 1; if (k) { goto L_0605C02E; } }  // 0605C020 bf/s 0x0605C02E ; add #-1,r7
    c.r[0] = 0x76u;  // 0605C024 mov #118,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0605C026 mov.w @(r0,r5),r0
    c.t = c.r[0] == 0x1u;  // 0605C028 cmp/eq #1,r0
    if (!c.t) { goto L_0605C02E; }  // 0605C02A bf 0x0605C02E
    c.r[13] = c.r[6];  // 0605C02C mov r6,r13
L_0605C02E:
    c.r[7] -= 1;  // 0605C02E add #-1,r7
    c.r[2] = 0x114u;  // 0605C030 mov.w 0x0605C0DE,r2
    c.r[5] += c.r[2];  // 0605C032 add r2,r5
L_0605C034:
    c.t = (int32_t)c.r[7] > (int32_t)c.r[10];  // 0605C034 cmp/gt r10,r7
    if (c.t) { poll(); goto L_0605BFDC; }  // 0605C036 bt 0x0605BFDC
    c.t = (int32_t)c.r[7] > 0;  // 0605C038 cmp/pl r7
    if (!c.t) { goto L_0605C056; }  // 0605C03A bf 0x0605C056
L_0605C03C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0605C03C mov.w @r5,r0
    c.t = c.r[0] == 0x34u;  // 0605C03E cmp/eq #52,r0
    if (!c.t) { goto L_0605C04C; }  // 0605C040 bf 0x0605C04C
    c.r[0] = 0x76u;  // 0605C042 mov #118,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 0605C044 mov.w @(r0,r5),r0
    c.t = c.r[0] == 0x1u;  // 0605C046 cmp/eq #1,r0
    if (!c.t) { goto L_0605C04C; }  // 0605C048 bf 0x0605C04C
    c.r[13] = c.r[6];  // 0605C04A mov r6,r13
L_0605C04C:
    c.r[2] = 0x114u;  // 0605C04C mov.w 0x0605C0DE,r2
    c.r[7] -= 1;  // 0605C04E add #-1,r7
    c.t = (int32_t)c.r[7] > 0;  // 0605C050 cmp/pl r7
    { const bool k = c.t; c.r[5] += c.r[2]; if (k) { poll(); goto L_0605C03C; } }  // 0605C052 bt/s 0x0605C03C ; add r2,r5
L_0605C056:
    c.r[0] = c.r[13];  // 0605C056 mov r13,r0
    c.t = c.r[0] == 0x1u;  // 0605C058 cmp/eq #1,r0
    if (!c.t) { goto L_0605C0B4; }  // 0605C05A bf 0x0605C0B4
    c.r[0] = 0x7Eu;  // 0605C05C mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[11]);  // 0605C05E mov.w @(r0,r11),r0
    c.t = c.r[0] == 0xBu;  // 0605C060 cmp/eq #11,r0
    if (c.t) { goto L_0605C0B4; }  // 0605C062 bt 0x0605C0B4
    c.r[3] = 0x06088B0Au;  // 0605C064 mov.l 0x0605C0E4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0605C066 mov.w @r3,r0
    c.t = (c.r[0] & 0x1Fu) == 0;  // 0605C068 tst #31,r0
    if (!c.t) { goto L_0605C076; }  // 0605C06A bf 0x0605C076
    c.r[2] = 0x06013924u;  // 0605C06C mov.l 0x0605C0E8,r2
    c.r[6] = 0x20u;  // 0605C06E mov #32,r6
    c.r[5] = c.r[6];  // 0605C070 mov r6,r5
    { const uint32_t x = c.r[2]; c.pr = 0x0605C076u; c.r[5] += 99; poll(); call(c, c.pr, x);  }  // 0605C072 jsr @r2 ; add #99,r5
L_0605C076:
    c.r[5] = c.r[11];  // 0605C076 mov r11,r5
    c.r[3] = 0x0601C4E4u;  // 0605C078 mov.l 0x0605C0EC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0605C07Eu; c.r[4] = c.r[12]; poll(); call(c, c.pr, x);  }  // 0605C07A jsr @r3 ; mov r12,r4
    m.st32(c.r[9], c.r[0]);  // 0605C07E mov.l r0,@r9
    c.r[2] = 0x06077988u;  // 0605C080 mov.l 0x0605C0F0,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605C086u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x);  }  // 0605C082 jsr @r2 ; mov r0,r4
    c.r[3] = 0x29u;  // 0605C086 mov #41,r3
    c.r[2] = m.ld32(c.r[11] + 56);  // 0605C088 mov.l @(56,r11),r2
    c.macl = c.r[0] * c.r[3];  // 0605C08A mul.l r3,r0
    c.r[1] = 0x06077948u;  // 0605C08C mov.l 0x0605C0F4,r1
    c.r[0] = c.macl;  // 0605C08E sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C090 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C092 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C094 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C096 shar r0
    c.r[2] -= c.r[0];  // 0605C098 sub r0,r2
    m.st32(c.r[11] + 56, c.r[2]);  // 0605C09A mov.l r2,@(56,r11)
    { const uint32_t x = c.r[1]; c.pr = 0x0605C0A0u; c.r[4] = m.ld32(c.r[9]); poll(); call(c, c.pr, x);  }  // 0605C09C jsr @r1 ; mov.l @r9,r4
    c.r[2] = m.ld32(c.r[11] + 60);  // 0605C0A0 mov.l @(60,r11),r2
    c.r[3] = 0x23u;  // 0605C0A2 mov #35,r3
    c.macl = c.r[0] * c.r[3];  // 0605C0A4 mul.l r3,r0
    c.r[0] = c.macl;  // 0605C0A6 sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C0A8 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C0AA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C0AC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0605C0AE shar r0
    c.r[2] -= c.r[0];  // 0605C0B0 sub r0,r2
    m.st32(c.r[11] + 60, c.r[2]);  // 0605C0B2 mov.l r2,@(60,r11)
L_0605C0B4:
    c.r[0] = 0x80u;  // 0605C0B4 mov.w 0x0605C0E0,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 0605C0B6 mov.w @(r0,r12),r3
    c.r[3] -= 1;  // 0605C0B8 add #-1,r3
    m.st16(c.r[0] + c.r[12], c.r[3]);  // 0605C0BA mov.w r3,@(r0,r12)
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0605C0BC exts.w r3,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0605C0BE cmp/pz r3
    if (!c.t) { goto L_0605C0FE; }  // 0605C0C0 bf 0x0605C0FE
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 20);  // 0605C0C2 mov.w @(20,r11),r0
    c.r[3] = 0x0606BEACu;  // 0605C0C4 mov.l 0x0605C0F8,r3
    c.r[7] = c.r[0];  // 0605C0C6 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 16);  // 0605C0C8 mov.w @(16,r11),r0
    c.r[6] = c.r[0];  // 0605C0CA mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0605C0CC mov.w @(20,r12),r0
    c.r[5] = c.r[0];  // 0605C0CE mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0605C0D0 mov.w @(16,r12),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0605C0D6u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x);  }  // 0605C0D2 jsr @r3 ; mov r0,r4
    c.r[2] = 0x28u;  // 0605C0D6 mov #40,r2
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 0605C0D8 cmp/ge r2,r0
    goto L_0605C0FC;  // 0605C0DA bra 0x0605C0FC ; nop
L_0605C0FC:
    if (c.t) { goto L_0605C194; }  // 0605C0FC bt 0x0605C194
L_0605C0FE:
    c.r[1] = 0x4Cu;  // 0605C0FE mov #76,r1
    c.r[4] = 0x06089278u;  // 0605C100 mov.l 0x0605C1A8,r4
    c.r[3] = 0x8u;  // 0605C102 mov #8,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 20);  // 0605C104 mov.w @(20,r9),r0
    c.r[2] = 0x50u;  // 0605C106 mov #80,r2
    c.r[0] += 32;  // 0605C108 add #32,r0
    c.r[1] += c.r[12];  // 0605C10A add r12,r1
    m.st16(c.r[1], c.r[0]);  // 0605C10C mov.w r0,@r1
    c.r[0] = 0x7Eu;  // 0605C10E mov #126,r0
    m.st16(c.r[0] + c.r[12], c.r[3]);  // 0605C110 mov.w r3,@(r0,r12)
    c.r[0] += 2;  // 0605C112 add #2,r0
    m.st16(c.r[0] + c.r[12], c.r[2]);  // 0605C114 mov.w r2,@(r0,r12)
    c.r[5] = 0x2Bu; goto L_0605C172;  // 0605C116 bra 0x0605C172 ; mov #43,r5
L_0605C11A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605C11A mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605C11C cmp/eq #52,r0
    if (!c.t) { goto L_0605C12A; }  // 0605C11E bf 0x0605C12A
    c.r[0] = 0x7Eu;  // 0605C120 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605C122 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0605C124 cmp/eq #36,r0
    if (!c.t) { goto L_0605C12A; }  // 0605C126 bf 0x0605C12A
    m.st16(c.r[4], c.r[14]);  // 0605C128 mov.w r14,@r4
L_0605C12A:
    c.r[2] = 0x114u;  // 0605C12A mov.w 0x0605C1A6,r2
    c.r[4] += c.r[2];  // 0605C12C add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605C12E mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605C130 cmp/eq #52,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0605C140; } }  // 0605C132 bf/s 0x0605C140 ; add #-1,r5
    c.r[0] = 0x7Eu;  // 0605C136 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605C138 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0605C13A cmp/eq #36,r0
    if (!c.t) { goto L_0605C140; }  // 0605C13C bf 0x0605C140
    m.st16(c.r[4], c.r[14]);  // 0605C13E mov.w r14,@r4
L_0605C140:
    c.r[2] = 0x114u;  // 0605C140 mov.w 0x0605C1A6,r2
    c.r[4] += c.r[2];  // 0605C142 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605C144 mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605C146 cmp/eq #52,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0605C156; } }  // 0605C148 bf/s 0x0605C156 ; add #-1,r5
    c.r[0] = 0x7Eu;  // 0605C14C mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605C14E mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0605C150 cmp/eq #36,r0
    if (!c.t) { goto L_0605C156; }  // 0605C152 bf 0x0605C156
    m.st16(c.r[4], c.r[14]);  // 0605C154 mov.w r14,@r4
L_0605C156:
    c.r[2] = 0x114u;  // 0605C156 mov.w 0x0605C1A6,r2
    c.r[4] += c.r[2];  // 0605C158 add r2,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605C15A mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605C15C cmp/eq #52,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0605C16C; } }  // 0605C15E bf/s 0x0605C16C ; add #-1,r5
    c.r[0] = 0x7Eu;  // 0605C162 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605C164 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0605C166 cmp/eq #36,r0
    if (!c.t) { goto L_0605C16C; }  // 0605C168 bf 0x0605C16C
    m.st16(c.r[4], c.r[14]);  // 0605C16A mov.w r14,@r4
L_0605C16C:
    c.r[2] = 0x114u;  // 0605C16C mov.w 0x0605C1A6,r2
    c.r[5] -= 1;  // 0605C16E add #-1,r5
    c.r[4] += c.r[2];  // 0605C170 add r2,r4
L_0605C172:
    c.t = (int32_t)c.r[5] > (int32_t)c.r[10];  // 0605C172 cmp/gt r10,r5
    if (c.t) { poll(); goto L_0605C11A; }  // 0605C174 bt 0x0605C11A
    c.t = (int32_t)c.r[5] > 0;  // 0605C176 cmp/pl r5
    if (!c.t) { goto L_0605C194; }  // 0605C178 bf 0x0605C194
L_0605C17A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0605C17A mov.w @r4,r0
    c.t = c.r[0] == 0x34u;  // 0605C17C cmp/eq #52,r0
    if (!c.t) { goto L_0605C18A; }  // 0605C17E bf 0x0605C18A
    c.r[0] = 0x7Eu;  // 0605C180 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0605C182 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0605C184 cmp/eq #36,r0
    if (!c.t) { goto L_0605C18A; }  // 0605C186 bf 0x0605C18A
    m.st16(c.r[4], c.r[14]);  // 0605C188 mov.w r14,@r4
L_0605C18A:
    c.r[5] -= 1;  // 0605C18A add #-1,r5
    c.r[2] = 0x114u;  // 0605C18C mov.w 0x0605C1A6,r2
    c.t = (int32_t)c.r[5] > 0;  // 0605C18E cmp/pl r5
    { const bool k = c.t; c.r[4] += c.r[2]; if (k) { poll(); goto L_0605C17A; } }  // 0605C190 bt/s 0x0605C17A ; add r2,r4
L_0605C194:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0605C194 lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605C196 lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605C198 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605C19A mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605C19C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605C19E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605C1A0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605C1A2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s96(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0605BFA0u: native_0605BFA0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
