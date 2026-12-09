/// @file standalone_0th2_p120_147_s99_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 99.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Applies the guest record operation beginning at PC 0x060233B0.
/// @param c Master SH-2 state; r4-r5 reference guest records and r15 is Saturn guest stack memory.
/// @return Writes guest fields and returns the AOT routine's result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_007.cpp:4979. Its single helper call remains guarded and polled.
inline void native_060233B0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[6] = 0x06088D14u;  // 060233B0 mov.l 0x06023474,r6
    c.r[0] = 0x1Eu;  // 060233B2 mov #30,r0
    c.r[5] = 0x228u;  // 060233B4 mov.w 0x06023468,r5
    c.r[5] += c.r[6];  // 060233B6 add r6,r5
    c.r[3] = 0x450u;  // 060233B8 mov.w 0x0602346A,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 060233BA mov.b @(r0,r4),r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 060233BC tst r2,r2
    { const bool k = !c.t; c.r[6] += c.r[3]; if (k) { goto L_060233D0; } }  // 060233BE bf/s 0x060233D0 ; add r3,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 20);  // 060233C2 mov.w @(20,r5),r0
    c.r[2] = c.r[0];  // 060233C4 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 060233C6 mov.w @(20,r6),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 060233C8 cmp/ge r0,r2
    if (c.t) { goto L_060233DA; }  // 060233CA bt 0x060233DA
    goto L_060233DE;  // 060233CC bra 0x060233DE ; nop
L_060233D0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 20);  // 060233D0 mov.w @(20,r5),r0
    c.r[2] = c.r[0];  // 060233D2 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 060233D4 mov.w @(20,r6),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 060233D6 cmp/ge r0,r2
    if (c.t) { goto L_060233DE; }  // 060233D8 bt 0x060233DE
L_060233DA:
    { const uint32_t x = c.pr; c.pc = x; return; }  // 060233DA rts ; nop
L_060233DE:
    c.r[0] = 0x4Cu;  // 060233DE mov #76,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060233E0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060233E2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060233E4 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060233E6 sts.l pr,@-r15
    c.r[4] = 0x06088D14u;  // 060233E8 mov.l 0x06023474,r4
    c.r[14] = 0x228u;  // 060233EA mov.w 0x06023468,r14
    c.r[13] = 0x450u;  // 060233EC mov.w 0x0602346A,r13
    c.r[14] += c.r[4];  // 060233EE add r4,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060233F0 mov.w @(r0,r14),r0
    c.t = c.r[0] == 0xCu;  // 060233F2 cmp/eq #12,r0
    { const bool k = c.t; c.r[13] += c.r[4]; if (k) { goto L_060233FC; } }  // 060233F4 bt/s 0x060233FC ; add r4,r13
    goto L_0602371E;  // 060233F8 bra 0x0602371E ; nop
L_060233FC:
    c.r[0] = 0x5Cu;  // 060233FC mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 060233FE mov.b @(r0,r14),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06023400 tst #1,r0
    { const bool k = c.t; c.r[0] = 0x58u; if (k) { goto L_0602340A; } }  // 06023402 bt/s 0x0602340A ; mov #88,r0
    c.r[12] = 0x8u; goto L_0602340C;  // 06023406 bra 0x0602340C ; mov #8,r12
L_0602340A:
    c.r[12] = 0xCu;  // 0602340A mov #12,r12
L_0602340C:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602340C mov.w @(r0,r14),r2
    c.r[3] = 0x100u;  // 0602340E mov.w 0x0602346C,r3
    c.t = c.r[2] == c.r[3];  // 06023410 cmp/eq r3,r2
    if (c.t) { goto L_06023420; }  // 06023412 bt 0x06023420
    c.r[2] = 0x0600406Cu;  // 06023414 mov.l 0x06023478,r2
    c.r[0] = 0x58u;  // 06023416 mov #88,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 06023418 mov.w @(r0,r14),r5
    { const uint32_t x = c.r[2]; c.pr = 0x0602341Eu; c.r[4] = c.r[12]; poll(); call(c, c.pr, x);  }  // 0602341A jsr @r2 ; mov r12,r4
    c.r[12] = c.r[0];  // 0602341E mov r0,r12
L_06023420:
    c.r[4] = 0x0609650Cu;  // 06023420 mov.l 0x0602347C,r4
    c.r[2] = 0x4u;  // 06023422 mov #4,r2
    c.r[1] = 0x24Eu;  // 06023424 mov.w 0x06023470,r1
    c.r[0] = 0x5Du;  // 06023426 mov #93,r0
    c.r[7] = 0xFFFFu;  // 06023428 mov.l 0x06023480,r7
    c.r[3] = m.ld32(c.r[4]);  // 0602342A mov.l @r4,r3
    c.r[6] = 0x06096A60u;  // 0602342C mov.l 0x06023484,r6
    m.st16(c.r[3], c.r[2]);  // 0602342E mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023430 mov.l @r4,r3
    c.r[3] += 4;  // 06023432 add #4,r3
    c.r[2] = 0xC0u;  // 06023434 mov.w 0x0602346E,r2
    m.st16(c.r[3], c.r[2]);  // 06023436 mov.w r2,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023438 mov.l @r4,r3
    c.r[3] += 6;  // 0602343A add #6,r3
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602343C mov.b @(r0,r14),r2
    c.r[0] = 0x5Cu;  // 0602343E mov #92,r0
    c.r[5] = 0x06096A64u;  // 06023440 mov.l 0x06023488,r5
    c.r[2] <<= 8;  // 06023442 shll8 r2
    c.r[2] += c.r[1];  // 06023444 add r1,r2
    m.st16(c.r[3], c.r[2]);  // 06023446 mov.w r2,@r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06023448 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0602344A cmp/eq #0,r0
    if (c.t) { goto L_0602348C; }  // 0602344C bt 0x0602348C
    c.t = c.r[0] == 0x1u;  // 0602344E cmp/eq #1,r0
    if (c.t) { goto L_0602352C; }  // 06023450 bt 0x0602352C
    c.t = c.r[0] == 0x2u;  // 06023452 cmp/eq #2,r0
    if (!c.t) { goto L_0602345A; }  // 06023454 bf 0x0602345A
    goto L_060235CC;  // 06023456 bra 0x060235CC ; nop
L_0602345A:
    c.t = c.r[0] == 0x3u;  // 0602345A cmp/eq #3,r0
    if (!c.t) { goto L_06023462; }  // 0602345C bf 0x06023462
    goto L_0602366C;  // 0602345E bra 0x0602366C ; nop
L_06023462:
    goto L_06023708;  // 06023462 bra 0x06023708 ; nop
L_0602348C:
    c.r[3] = m.ld32(c.r[4]);  // 0602348C mov.l @r4,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602348E exts.w r12,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06023490 mov.w @(16,r14),r0
    c.r[3] += 12;  // 06023492 add #12,r3
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06023494 shar r2
    c.r[0] += c.r[2];  // 06023496 add r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06023498 mov.w @r6,r2
    c.r[0] -= c.r[2];  // 0602349A sub r2,r0
    c.r[0] += c.r[7];  // 0602349C add r7,r0
    m.st16(c.r[3], c.r[0]);  // 0602349E mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 060234A0 mov.l @r4,r3
    c.r[3] += 14;  // 060234A2 add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060234A4 mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060234A6 shar r0
    c.r[2] = c.r[0];  // 060234A8 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060234AA mov.w @(20,r14),r0
    c.r[0] -= c.r[2];  // 060234AC sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 060234AE mov.w @r5,r2
    c.r[0] -= c.r[2];  // 060234B0 sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060234B2 exts.w r12,r2
    m.st16(c.r[3], c.r[0]);  // 060234B4 mov.w r0,@r3
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060234B6 shar r2
    c.r[3] = m.ld32(c.r[4]);  // 060234B8 mov.l @r4,r3
    c.r[3] += 16;  // 060234BA add #16,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060234BC mov.w @(16,r13),r0
    c.r[0] += c.r[2];  // 060234BE add r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060234C0 mov.w @r6,r2
    c.r[0] -= c.r[2];  // 060234C2 sub r2,r0
    c.r[0] += c.r[7];  // 060234C4 add r7,r0
    m.st16(c.r[3], c.r[0]);  // 060234C6 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 060234C8 mov.l @r4,r3
    c.r[3] += 18;  // 060234CA add #18,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060234CC mov.w @(24,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060234CE shar r0
    c.r[2] = c.r[0];  // 060234D0 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060234D2 mov.w @(20,r13),r0
    c.r[0] -= c.r[2];  // 060234D4 sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 060234D6 mov.w @r5,r2
    c.r[0] -= c.r[2];  // 060234D8 sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060234DA exts.w r12,r2
    m.st16(c.r[3], c.r[0]);  // 060234DC mov.w r0,@r3
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060234DE shar r2
    c.r[3] = m.ld32(c.r[4]);  // 060234E0 mov.l @r4,r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060234E2 exts.w r12,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060234E4 mov.w @(16,r13),r0
    c.r[3] += 20;  // 060234E6 add #20,r3
    c.r[0] -= c.r[2];  // 060234E8 sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060234EA mov.w @r6,r2
    c.r[0] -= c.r[2];  // 060234EC sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 060234EE mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 060234F0 mov.l @r4,r3
    c.r[3] += 22;  // 060234F2 add #22,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060234F4 mov.w @(24,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060234F6 shar r0
    c.r[2] = c.r[0];  // 060234F8 mov r0,r2
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 060234FA shar r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060234FC mov.w @(20,r13),r0
    c.r[0] -= c.r[2];  // 060234FE sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023500 mov.w @r5,r2
    c.r[0] -= c.r[2];  // 06023502 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023504 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023506 mov.l @r4,r3
    c.r[3] += 24;  // 06023508 add #24,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602350A mov.w @(16,r14),r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0602350C mov.w @r6,r2
    c.r[0] -= c.r[12];  // 0602350E sub r12,r0
    c.r[0] -= c.r[2];  // 06023510 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023512 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023514 mov.l @r4,r3
    c.r[3] += 26;  // 06023516 add #26,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06023518 mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0602351A shar r0
    c.r[2] = c.r[0];  // 0602351C mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602351E mov.w @(20,r14),r0
    c.r[0] -= c.r[2];  // 06023520 sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023522 mov.w @r5,r2
    c.r[0] -= c.r[2];  // 06023524 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023526 mov.w r0,@r3
    goto L_06023708;  // 06023528 bra 0x06023708 ; nop
L_0602352C:
    c.r[2] = m.ld32(c.r[4]);  // 0602352C mov.l @r4,r2
    c.r[2] += 12;  // 0602352E add #12,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06023530 mov.w @r6,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06023532 mov.w @(16,r14),r0
    c.r[0] -= c.r[3];  // 06023534 sub r3,r0
    m.st16(c.r[2], c.r[0]);  // 06023536 mov.w r0,@r2
    c.r[3] = m.ld32(c.r[4]);  // 06023538 mov.l @r4,r3
    c.r[3] += 14;  // 0602353A add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602353C mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0602353E shar r0
    c.r[2] = c.r[0];  // 06023540 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06023542 mov.w @(20,r14),r0
    c.r[0] -= c.r[2];  // 06023544 sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06023546 exts.w r12,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06023548 shar r2
    c.r[0] -= c.r[2];  // 0602354A sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0602354C mov.w @r5,r2
    c.r[0] -= c.r[2];  // 0602354E sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023550 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023552 mov.l @r4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06023554 mov.w @r6,r2
    c.r[3] += 16;  // 06023556 add #16,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06023558 mov.w @(16,r14),r0
    c.r[0] -= c.r[2];  // 0602355A sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0602355C mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0602355E mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06023560 mov.w @(24,r14),r0
    c.r[3] += 18;  // 06023562 add #18,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06023564 shar r0
    c.r[2] = c.r[0];  // 06023566 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06023568 mov.w @(20,r14),r0
    c.r[0] -= c.r[2];  // 0602356A sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602356C exts.w r12,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0602356E shar r2
    c.r[0] += c.r[2];  // 06023570 add r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023572 mov.w @r5,r2
    c.r[0] -= c.r[2];  // 06023574 sub r2,r0
    c.r[0] += c.r[7];  // 06023576 add r7,r0
    m.st16(c.r[3], c.r[0]);  // 06023578 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0602357A mov.l @r4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0602357C mov.w @r6,r2
    c.r[3] += 20;  // 0602357E add #20,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06023580 mov.w @(16,r13),r0
    c.r[0] -= c.r[2];  // 06023582 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023584 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023586 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06023588 mov.w @(24,r13),r0
    c.r[3] += 22;  // 0602358A add #22,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0602358C shar r0
    c.r[2] = c.r[0];  // 0602358E mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06023590 mov.w @(20,r13),r0
    c.r[0] -= c.r[2];  // 06023592 sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06023594 exts.w r12,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06023596 shar r2
    c.r[0] += c.r[2];  // 06023598 add r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0602359A mov.w @r5,r2
    c.r[0] -= c.r[2];  // 0602359C sub r2,r0
    c.r[0] += c.r[7];  // 0602359E add r7,r0
    m.st16(c.r[3], c.r[0]);  // 060235A0 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 060235A2 mov.l @r4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060235A4 mov.w @r6,r2
    c.r[3] += 24;  // 060235A6 add #24,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060235A8 mov.w @(16,r13),r0
    c.r[0] -= c.r[2];  // 060235AA sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 060235AC mov.w r0,@r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060235AE exts.w r12,r12
    c.r[3] = m.ld32(c.r[4]);  // 060235B0 mov.l @r4,r3
    c.r[3] += 26;  // 060235B2 add #26,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060235B4 mov.w @(24,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060235B6 shar r0
    c.r[2] = c.r[0];  // 060235B8 mov r0,r2
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 060235BA shar r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060235BC mov.w @(20,r13),r0
    c.r[0] -= c.r[2];  // 060235BE sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 060235C0 mov.w @r5,r2
    c.r[0] -= c.r[12];  // 060235C2 sub r12,r0
    c.r[0] -= c.r[2];  // 060235C4 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 060235C6 mov.w r0,@r3
    goto L_06023708;  // 060235C8 bra 0x06023708 ; nop
L_060235CC:
    c.r[2] = m.ld32(c.r[4]);  // 060235CC mov.l @r4,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060235CE exts.w r12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060235D0 mov.w @(16,r13),r0
    c.r[2] += 12;  // 060235D2 add #12,r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060235D4 shar r3
    c.r[0] += c.r[3];  // 060235D6 add r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060235D8 mov.w @r6,r3
    c.r[0] -= c.r[3];  // 060235DA sub r3,r0
    c.r[0] += c.r[7];  // 060235DC add r7,r0
    m.st16(c.r[2], c.r[0]);  // 060235DE mov.w r0,@r2
    c.r[2] = m.ld32(c.r[4]);  // 060235E0 mov.l @r4,r2
    c.r[2] += 14;  // 060235E2 add #14,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060235E4 mov.w @(24,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060235E6 shar r0
    c.r[3] = c.r[0];  // 060235E8 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060235EA mov.w @(20,r13),r0
    c.r[0] -= c.r[3];  // 060235EC sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 060235EE mov.w @r5,r3
    c.r[0] -= c.r[3];  // 060235F0 sub r3,r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060235F2 exts.w r12,r3
    m.st16(c.r[2], c.r[0]);  // 060235F4 mov.w r0,@r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 060235F6 shar r3
    c.r[2] = m.ld32(c.r[4]);  // 060235F8 mov.l @r4,r2
    c.r[2] += 16;  // 060235FA add #16,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060235FC mov.w @(16,r14),r0
    c.r[0] += c.r[3];  // 060235FE add r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06023600 mov.w @r6,r3
    c.r[0] -= c.r[3];  // 06023602 sub r3,r0
    c.r[0] += c.r[7];  // 06023604 add r7,r0
    m.st16(c.r[2], c.r[0]);  // 06023606 mov.w r0,@r2
    c.r[2] = m.ld32(c.r[4]);  // 06023608 mov.l @r4,r2
    c.r[2] += 18;  // 0602360A add #18,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602360C mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0602360E shar r0
    c.r[3] = c.r[0];  // 06023610 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 06023612 mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 06023614 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023616 mov.w @r5,r3
    c.r[0] -= c.r[3];  // 06023618 sub r3,r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602361A exts.w r12,r3
    m.st16(c.r[2], c.r[0]);  // 0602361C mov.w r0,@r2
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0602361E shar r3
    c.r[2] = m.ld32(c.r[4]);  // 06023620 mov.l @r4,r2
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06023622 exts.w r12,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06023624 mov.w @(16,r14),r0
    c.r[2] += 20;  // 06023626 add #20,r2
    c.r[0] -= c.r[3];  // 06023628 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0602362A mov.w @r6,r3
    c.r[0] -= c.r[3];  // 0602362C sub r3,r0
    m.st16(c.r[2], c.r[0]);  // 0602362E mov.w r0,@r2
    c.r[2] = m.ld32(c.r[4]);  // 06023630 mov.l @r4,r2
    c.r[2] += 22;  // 06023632 add #22,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06023634 mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06023636 shar r0
    c.r[3] = c.r[0];  // 06023638 mov r0,r3
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0602363A shar r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602363C mov.w @(20,r14),r0
    c.r[0] -= c.r[3];  // 0602363E sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023640 mov.w @r5,r3
    c.r[0] -= c.r[3];  // 06023642 sub r3,r0
    m.st16(c.r[2], c.r[0]);  // 06023644 mov.w r0,@r2
    c.r[2] = m.ld32(c.r[4]);  // 06023646 mov.l @r4,r2
    c.r[2] += 24;  // 06023648 add #24,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602364A mov.w @(16,r13),r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0602364C mov.w @r6,r3
    c.r[0] -= c.r[12];  // 0602364E sub r12,r0
    c.r[0] -= c.r[3];  // 06023650 sub r3,r0
    m.st16(c.r[2], c.r[0]);  // 06023652 mov.w r0,@r2
    c.r[2] = m.ld32(c.r[4]);  // 06023654 mov.l @r4,r2
    c.r[2] += 26;  // 06023656 add #26,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 06023658 mov.w @(24,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0602365A shar r0
    c.r[3] = c.r[0];  // 0602365C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602365E mov.w @(20,r13),r0
    c.r[0] -= c.r[3];  // 06023660 sub r3,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023662 mov.w @r5,r3
    c.r[0] -= c.r[3];  // 06023664 sub r3,r0
    m.st16(c.r[2], c.r[0]);  // 06023666 mov.w r0,@r2
    goto L_06023708;  // 06023668 bra 0x06023708 ; nop
L_0602366C:
    c.r[3] = m.ld32(c.r[4]);  // 0602366C mov.l @r4,r3
    c.r[3] += 12;  // 0602366E add #12,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06023670 mov.w @r6,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06023672 mov.w @(16,r13),r0
    c.r[0] -= c.r[2];  // 06023674 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023676 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023678 mov.l @r4,r3
    c.r[3] += 14;  // 0602367A add #14,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602367C mov.w @(24,r13),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0602367E shar r0
    c.r[2] = c.r[0];  // 06023680 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06023682 mov.w @(20,r13),r0
    c.r[0] -= c.r[2];  // 06023684 sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 06023686 exts.w r12,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06023688 shar r2
    c.r[0] -= c.r[2];  // 0602368A sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0602368C mov.w @r5,r2
    c.r[0] -= c.r[2];  // 0602368E sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023690 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 06023692 mov.l @r4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06023694 mov.w @r6,r2
    c.r[3] += 16;  // 06023696 add #16,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06023698 mov.w @(16,r13),r0
    c.r[0] -= c.r[2];  // 0602369A sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 0602369C mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 0602369E mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060236A0 mov.w @(24,r13),r0
    c.r[3] += 18;  // 060236A2 add #18,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060236A4 shar r0
    c.r[2] = c.r[0];  // 060236A6 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060236A8 mov.w @(20,r13),r0
    c.r[0] -= c.r[2];  // 060236AA sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060236AC exts.w r12,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060236AE shar r2
    c.r[0] += c.r[2];  // 060236B0 add r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 060236B2 mov.w @r5,r2
    c.r[0] -= c.r[2];  // 060236B4 sub r2,r0
    c.r[0] += c.r[7];  // 060236B6 add r7,r0
    m.st16(c.r[3], c.r[0]);  // 060236B8 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 060236BA mov.l @r4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060236BC mov.w @r6,r2
    c.r[3] += 20;  // 060236BE add #20,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060236C0 mov.w @(16,r14),r0
    c.r[0] -= c.r[2];  // 060236C2 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 060236C4 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 060236C6 mov.l @r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060236C8 mov.w @(24,r14),r0
    c.r[3] += 22;  // 060236CA add #22,r3
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060236CC shar r0
    c.r[2] = c.r[0];  // 060236CE mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060236D0 mov.w @(20,r14),r0
    c.r[0] -= c.r[2];  // 060236D2 sub r2,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060236D4 exts.w r12,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 060236D6 shar r2
    c.r[0] += c.r[2];  // 060236D8 add r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 060236DA mov.w @r5,r2
    c.r[0] -= c.r[2];  // 060236DC sub r2,r0
    c.r[0] += c.r[7];  // 060236DE add r7,r0
    m.st16(c.r[3], c.r[0]);  // 060236E0 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[4]);  // 060236E2 mov.l @r4,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060236E4 mov.w @r6,r2
    c.r[3] += 24;  // 060236E6 add #24,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060236E8 mov.w @(16,r14),r0
    c.r[0] -= c.r[2];  // 060236EA sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 060236EC mov.w r0,@r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060236EE exts.w r12,r12
    c.r[3] = m.ld32(c.r[4]);  // 060236F0 mov.l @r4,r3
    c.r[3] += 26;  // 060236F2 add #26,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060236F4 mov.w @(24,r14),r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 060236F6 shar r0
    c.r[2] = c.r[0];  // 060236F8 mov r0,r2
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 060236FA shar r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060236FC mov.w @(20,r14),r0
    c.r[0] -= c.r[2];  // 060236FE sub r2,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023700 mov.w @r5,r2
    c.r[0] -= c.r[12];  // 06023702 sub r12,r0
    c.r[0] -= c.r[2];  // 06023704 sub r2,r0
    m.st16(c.r[3], c.r[0]);  // 06023706 mov.w r0,@r3
L_06023708:
    c.r[5] = 0x0609651Cu;  // 06023708 mov.l 0x060237B4,r5
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 0602370A mov.w @r5,r2
    c.r[3] = 0x1CCu;  // 0602370C mov.w 0x060237B0,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0602370E cmp/ge r3,r2
    if (c.t) { goto L_0602371E; }  // 06023710 bt 0x0602371E
    c.r[1] = m.ld32(c.r[4]);  // 06023712 mov.l @r4,r1
    c.r[1] += 32;  // 06023714 add #32,r1
    m.st32(c.r[4], c.r[1]);  // 06023716 mov.l r1,@r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06023718 mov.w @r5,r2
    c.r[2] += 1;  // 0602371A add #1,r2
    m.st16(c.r[5], c.r[2]);  // 0602371C mov.w r2,@r5
L_0602371E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602371E lds.l @r15+,pr
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06023720 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06023722 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06023724 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s99(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060233B0u: native_060233B0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
