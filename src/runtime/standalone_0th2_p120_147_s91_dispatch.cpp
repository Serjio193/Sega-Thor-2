/// @file standalone_0th2_p120_147_s91_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 91.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Translate guest entry `0x0600D45A`.
/// @details Apply the original register-driven record transformation to guest memory. Inputs are the supplied SH-2 registers and guest pointers; results are written to guest RAM and returned in r0.
inline void native_0600D45A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0600D45A mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0600D45C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0600D45E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0600D460 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0600D462 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0600D464 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0600D466 mov.l r8,@-r15
    c.r[15] -= 20;  // 0600D468 add #-20,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 0600D46A mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600D46C tst #1,r0
    if (c.t) { goto L_0600D474; }  // 0600D46E bt 0x0600D474
    c.r[0] = c.r[5]; goto L_0600D64A;  // 0600D470 bra 0x0600D64A ; mov r5,r0
L_0600D474:
    c.r[11] = 0x06091714u;  // 0600D474 mov.l 0x0600D4B4,r11
    c.r[8] = 0x40u;  // 0600D476 mov #64,r8
    c.r[12] = 0x000B0000u;  // 0600D478 mov.l 0x0600D4B8,r12
    c.r[0] = 0x24u;  // 0600D47A mov #36,r0
    c.r[13] = 0x06094F34u;  // 0600D47C mov.l 0x0600D4BC,r13
    c.r[9] = 0x0u;  // 0600D47E mov #0,r9
    c.r[10] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600D480 mov.w @(r0,r4),r10
    c.r[10] += c.r[6];  // 0600D482 add r6,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0600D484 mov.w @(16,r4),r0
    c.r[6] = c.r[0];  // 0600D486 mov r0,r6
    c.r[0] = 0x1Fu;  // 0600D488 mov #31,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D48A mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D48C add r6,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0600D48E mov.w r0,@(8,r15)
    c.r[0] = 0x20u;  // 0600D490 mov #32,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D492 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D494 add r6,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0600D496 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0600D498 mov.w @(20,r4),r0
    c.r[6] = c.r[0];  // 0600D49A mov r0,r6
    c.r[0] = 0x21u;  // 0600D49C mov #33,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D49E mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D4A0 add r6,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0600D4A2 mov.w r0,@(12,r15)
    c.r[0] = 0x22u;  // 0600D4A4 mov #34,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D4A6 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D4A8 add r6,r0
    m.st16(c.r[15] + 16, c.r[0]);  // 0600D4AA mov.w r0,@(16,r15)
    c.r[14] = 0xFFFFFFFFu; goto L_0600D61A;  // 0600D4AC bra 0x0600D61A ; mov #-1,r14
L_0600D4C0:
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[11]);  // 0600D4C0 mov.b @r11,r6
    c.r[6] <<= 2;  // 0600D4C2 shll2 r6
    c.r[0] = 0x06088B14u;  // 0600D4C4 mov.l 0x0600D5E0,r0
    c.r[6] = m.ld32(c.r[0] + c.r[6]);  // 0600D4C6 mov.l @(r0,r6),r6
    c.t = c.r[6] == c.r[4];  // 0600D4C8 cmp/eq r4,r6
    if (!c.t) { goto L_0600D4D0; }  // 0600D4CA bf 0x0600D4D0
    goto L_0600D616;  // 0600D4CC bra 0x0600D616 ; nop
L_0600D4D0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 0600D4D0 mov.w @(16,r6),r0
    c.r[7] = c.r[0];  // 0600D4D2 mov r0,r7
    c.r[0] = 0x1Fu;  // 0600D4D4 mov #31,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0600D4D6 mov.b @(r0,r6),r3
    c.r[3] += c.r[7];  // 0600D4D8 add r7,r3
    c.r[0] = 0x20u;  // 0600D4DA mov #32,r0
    m.st16(c.r[15], c.r[3]);  // 0600D4DC mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0600D4DE mov.b @(r0,r6),r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600D4E0 mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0600D4E2 mov.w @(4,r15),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600D4E4 cmp/ge r0,r3
    { const bool k = !c.t; c.r[7] += c.r[2]; if (k) { goto L_0600D4EE; } }  // 0600D4E6 bf/s 0x0600D4EE ; add r2,r7
    goto L_0600D616;  // 0600D4EA bra 0x0600D616 ; nop
L_0600D4EE:
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0600D4EE exts.w r7,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0600D4F0 mov.w @(8,r15),r0
    c.t = (int32_t)c.r[7] > (int32_t)c.r[0];  // 0600D4F2 cmp/gt r0,r7
    if (c.t) { goto L_0600D4FA; }  // 0600D4F4 bt 0x0600D4FA
    goto L_0600D616;  // 0600D4F6 bra 0x0600D616 ; nop
L_0600D4FA:
    c.r[7] = 0x21u;  // 0600D4FA mov #33,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0600D4FC mov.w @(20,r6),r0
    c.r[7] += c.r[6];  // 0600D4FE add r6,r7
    m.st16(c.r[15], c.r[0]);  // 0600D500 mov.w r0,@r15
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[7]);  // 0600D502 mov.b @r7,r7
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600D504 mov.w @r15,r2
    c.r[7] += c.r[0];  // 0600D506 add r0,r7
    c.r[0] = 0x22u;  // 0600D508 mov #34,r0
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0600D50A exts.w r7,r7
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0600D50C mov.b @(r0,r6),r3
    c.r[3] += c.r[2];  // 0600D50E add r2,r3
    m.st16(c.r[15], c.r[3]);  // 0600D510 mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0600D512 mov.w @(16,r15),r0
    c.t = (int32_t)c.r[7] >= (int32_t)c.r[0];  // 0600D514 cmp/ge r0,r7
    if (!c.t) { goto L_0600D51C; }  // 0600D516 bf 0x0600D51C
    goto L_0600D616;  // 0600D518 bra 0x0600D616 ; nop
L_0600D51C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600D51C mov.w @r15,r0
    c.r[1] = c.r[0];  // 0600D51E mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0600D520 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600D522 cmp/gt r0,r1
    if (c.t) { goto L_0600D52A; }  // 0600D524 bt 0x0600D52A
    goto L_0600D616;  // 0600D526 bra 0x0600D616 ; nop
L_0600D52A:
    c.r[3] = 0x24u;  // 0600D52A mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0600D52C mov.w @(24,r6),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 0600D52E exts.w r10,r2
    c.r[3] += c.r[6];  // 0600D530 add r6,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600D532 mov.w @r3,r3
    c.r[0] += c.r[3];  // 0600D534 add r3,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 0600D536 cmp/gt r2,r0
    if (!c.t) { goto L_0600D616; }  // 0600D538 bf 0x0600D616
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0600D53A mov.w @(24,r6),r0
    c.r[3] = c.r[0];  // 0600D53C mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0600D53E mov.w @(24,r4),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0600D540 cmp/gt r0,r3
    if (!c.t) { goto L_0600D616; }  // 0600D542 bf 0x0600D616
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0600D544 mov.w @(24,r6),r0
    c.r[0] -= c.r[10];  // 0600D546 sub r10,r0
    c.r[7] = c.r[0];  // 0600D548 mov r0,r7
    c.r[7] -= 1;  // 0600D54A add #-1,r7
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0600D54C exts.w r7,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0600D54E cmp/pz r3
    if (c.t) { goto L_0600D554; }  // 0600D550 bt 0x0600D554
    c.r[7] = 0x0u;  // 0600D552 mov #0,r7
L_0600D554:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0600D554 exts.w r7,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600D556 exts.w r5,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0600D558 cmp/ge r2,r3
    if (c.t) { goto L_0600D616; }  // 0600D55A bt 0x0600D616
    c.r[0] = 0x30u;  // 0600D55C mov #48,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600D55E mov.w @(r0,r4),r2
    c.t = (int32_t)c.r[2] > 0;  // 0600D560 cmp/pl r2
    if (c.t) { goto L_0600D574; }  // 0600D562 bt 0x0600D574
    c.r[3] = 0x06094F30u;  // 0600D564 mov.l 0x0600D5E4,r3
    c.r[1] = m.ld32(c.r[3]);  // 0600D566 mov.l @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0600D568 tst r1,r1
    if (!c.t) { goto L_0600D616; }  // 0600D56A bf 0x0600D616
    c.r[2] = 0x00080000u;  // 0600D56C mov.l 0x0600D5E8,r2
    c.r[1] = m.ld32(c.r[4] + 8);  // 0600D56E mov.l @(8,r4),r1
    c.t = (c.r[1] & c.r[2]) == 0;  // 0600D570 tst r2,r1
    if (!c.t) { goto L_0600D616; }  // 0600D572 bf 0x0600D616
L_0600D574:
    c.r[2] = m.ld32(c.r[13]);  // 0600D574 mov.l @r13,r2
    c.r[2] |= c.r[8];  // 0600D576 or r8,r2
    m.st32(c.r[13], c.r[2]);  // 0600D578 mov.l r2,@r13
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0600D57A mov.w @r4,r0
    c.t = c.r[0] == 0x1u;  // 0600D57C cmp/eq #1,r0
    { const bool k = !c.t; c.r[5] = c.r[7]; if (k) { goto L_0600D5F0; } }  // 0600D57E bf/s 0x0600D5F0 ; mov r7,r5
    c.r[7] = m.ld32(c.r[4] + 48);  // 0600D582 mov.l @(48,r4),r7
    c.r[1] = 0xC000u;  // 0600D584 mov.l 0x0600D5EC,r1
    c.r[2] = c.r[7];  // 0600D586 mov r7,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0600D588 shar r2
    c.r[3] = c.r[7];  // 0600D58A mov r7,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0600D58C shar r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0600D58E shar r3
    c.r[2] += c.r[3];  // 0600D590 add r3,r2
    c.r[2] += c.r[1];  // 0600D592 add r1,r2
    c.r[3] = m.ld32(c.r[6] + 48);  // 0600D594 mov.l @(48,r6),r3
    c.r[3] += c.r[2];  // 0600D596 add r2,r3
    m.st32(c.r[6] + 48, c.r[3]);  // 0600D598 mov.l r3,@(48,r6)
    c.r[2] = m.ld32(c.r[4] + 48);  // 0600D59A mov.l @(48,r4),r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0600D59C shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0600D59E shar r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600D5A0 tst r2,r2
    { const bool k = !c.t; m.st32(c.r[4] + 48, c.r[2]); if (k) { goto L_0600D5A8; } }  // 0600D5A2 bf/s 0x0600D5A8 ; mov.l r2,@(48,r4)
    m.st32(c.r[4] + 48, c.r[14]);  // 0600D5A6 mov.l r14,@(48,r4)
L_0600D5A8:
    c.r[0] = 0x5Cu;  // 0600D5A8 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D5AA mov.b @(r0,r4),r0
    c.t = c.r[0] == 0x0u;  // 0600D5AC cmp/eq #0,r0
    if (c.t) { goto L_0600D5C0; }  // 0600D5AE bt 0x0600D5C0
    c.t = c.r[0] == 0x1u;  // 0600D5B0 cmp/eq #1,r0
    if (c.t) { goto L_0600D5C4; }  // 0600D5B2 bt 0x0600D5C4
    c.t = c.r[0] == 0x2u;  // 0600D5B4 cmp/eq #2,r0
    if (c.t) { goto L_0600D5CC; }  // 0600D5B6 bt 0x0600D5CC
    c.t = c.r[0] == 0x3u;  // 0600D5B8 cmp/eq #3,r0
    if (c.t) { goto L_0600D5D4; }  // 0600D5BA bt 0x0600D5D4
    goto L_0600D616;  // 0600D5BC bra 0x0600D616 ; nop
L_0600D5C0:
    c.r[0] = 0x3Cu; goto L_0600D5D6;  // 0600D5C0 bra 0x0600D5D6 ; mov #60,r0
L_0600D5C4:
    c.r[0] = 0x38u;  // 0600D5C4 mov #56,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0600D5C6 mov.w @(r0,r6),r3
    c.r[3] -= 2; goto L_0600D5DA;  // 0600D5C8 bra 0x0600D5DA ; add #-2,r3
L_0600D5CC:
    c.r[0] = 0x3Cu;  // 0600D5CC mov #60,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0600D5CE mov.w @(r0,r6),r3
    c.r[3] -= 2; goto L_0600D5DA;  // 0600D5D0 bra 0x0600D5DA ; add #-2,r3
L_0600D5D4:
    c.r[0] = 0x38u;  // 0600D5D4 mov #56,r0
L_0600D5D6:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0600D5D6 mov.w @(r0,r6),r3
    c.r[3] += 2;  // 0600D5D8 add #2,r3
L_0600D5DA:
    m.st16(c.r[0] + c.r[6], c.r[3]); goto L_0600D616;  // 0600D5DA bra 0x0600D616 ; mov.w r3,@(r0,r6)
L_0600D5F0:
    c.r[2] = m.ld32(c.r[4] + 48);  // 0600D5F0 mov.l @(48,r4),r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0600D5F2 shar r2
    c.r[3] = m.ld32(c.r[6] + 48);  // 0600D5F4 mov.l @(48,r6),r3
    c.r[3] += c.r[2];  // 0600D5F6 add r2,r3
    m.st32(c.r[6] + 48, c.r[3]);  // 0600D5F8 mov.l r3,@(48,r6)
    c.r[2] = m.ld32(c.r[4] + 48);  // 0600D5FA mov.l @(48,r4),r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0600D5FC shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0600D5FE shar r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0600D600 tst r2,r2
    { const bool k = !c.t; m.st32(c.r[4] + 48, c.r[2]); if (k) { goto L_0600D608; } }  // 0600D602 bf/s 0x0600D608 ; mov.l r2,@(48,r4)
    m.st32(c.r[4] + 48, c.r[14]);  // 0600D606 mov.l r14,@(48,r4)
L_0600D608:
    c.r[3] = 0x06088D14u;  // 0600D608 mov.l 0x0600D6B0,r3
    c.t = c.r[6] == c.r[3];  // 0600D60A cmp/eq r3,r6
    if (!c.t) { goto L_0600D616; }  // 0600D60C bf 0x0600D616
    c.r[1] = m.ld32(c.r[6] + 48);  // 0600D60E mov.l @(48,r6),r1
    c.t = (int32_t)c.r[1] > (int32_t)c.r[12];  // 0600D610 cmp/gt r12,r1
    if (!c.t) { goto L_0600D616; }  // 0600D612 bf 0x0600D616
    m.st32(c.r[6] + 48, c.r[12]);  // 0600D614 mov.l r12,@(48,r6)
L_0600D616:
    c.r[9] += 1;  // 0600D616 add #1,r9
    c.r[11] += 1;  // 0600D618 add #1,r11
L_0600D61A:
    c.r[2] = 0x06091744u;  // 0600D61A mov.l 0x0600D6B4,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0600D61C mov.w @r2,r3
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[3];  // 0600D61E cmp/ge r3,r9
    if (c.t) { goto L_0600D626; }  // 0600D620 bt 0x0600D626
    poll(); goto L_0600D4C0;  // 0600D622 bra 0x0600D4C0 ; nop
L_0600D626:
    c.r[0] = 0xC8u;  // 0600D626 mov.w 0x0600D6AE,r0
    c.r[0] = m.ld32(c.r[0] + c.r[4]);  // 0600D628 mov.l @(r0,r4),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0600D62A tst r0,r0
    if (!c.t) { goto L_0600D648; }  // 0600D62C bf 0x0600D648
    c.r[0] = 0x30u;  // 0600D62E mov #48,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600D630 mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[3] > 0;  // 0600D632 cmp/pl r3
    if (c.t) { goto L_0600D648; }  // 0600D634 bt 0x0600D648
    c.r[2] = 0x06094F30u;  // 0600D636 mov.l 0x0600D6B8,r2
    c.r[6] = m.ld32(c.r[2]);  // 0600D638 mov.l @r2,r6
    c.t = (c.r[6] & c.r[6]) == 0;  // 0600D63A tst r6,r6
    if (c.t) { goto L_0600D648; }  // 0600D63C bt 0x0600D648
    c.r[0] = 0xC8u;  // 0600D63E mov.w 0x0600D6AE,r0
    m.st32(c.r[0] + c.r[4], c.r[6]);  // 0600D640 mov.l r6,@(r0,r4)
    c.r[3] = m.ld32(c.r[13]);  // 0600D642 mov.l @r13,r3
    c.r[3] |= c.r[8];  // 0600D644 or r8,r3
    m.st32(c.r[13], c.r[3]);  // 0600D646 mov.l r3,@r13
L_0600D648:
    c.r[0] = c.r[5];  // 0600D648 mov r5,r0
L_0600D64A:
    c.r[15] += 20;  // 0600D64A add #20,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D64C mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D64E mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D650 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D652 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D654 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D656 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600D658 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s91(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0600D45Au: native_0600D45A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
