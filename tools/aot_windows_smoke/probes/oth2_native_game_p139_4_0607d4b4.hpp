#pragma once
/**
 * @file oth2_native_game_p139_4_0607d4b4.hpp
 * @brief Direct native SH-2 translation for guest entry 0x0607D4B4.
 * Scope: patched NTSC Thor 2; guest memory uses Saturn addresses and big-endian helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p139_0th2_4.hpp"

namespace thor::probe {
/// @brief Execute the guest routine beginning at PC 0x0607D4B4.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_030.cpp:1441; per-operation guest PCs and source order are retained.
inline void native_0607D4B4(SH2Context& c) {

    c.r[15] -= 4; st32(c.r[15], c.r[14]);  // 0607D4B4 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0607D4B6 mov r4,r14
    c.r[15] -= 4; st32(c.r[15], c.r[13]);  // 0607D4B8 mov.l r13,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[12]);  // 0607D4BA mov.l r12,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[11]);  // 0607D4BC mov.l r11,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[10]);  // 0607D4BE mov.l r10,@-r15
    c.r[15] -= 4; st32(c.r[15], c.r[9]);  // 0607D4C0 mov.l r9,@-r15
    c.r[9] = 0x8u;  // 0607D4C2 mov #8,r9
    c.r[15] -= 4; st32(c.r[15], c.r[8]);  // 0607D4C4 mov.l r8,@-r15
    c.r[8] = 0xCu;  // 0607D4C6 mov #12,r8
    c.r[15] -= 4; st32(c.r[15], c.pr);  // 0607D4C8 sts.l pr,@-r15
    c.r[15] -= 16;  // 0607D4CA add #-16,r15
    c.r[0] = ld32(c.r[14]);  // 0607D4CC mov.l @r14,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D4CE tst r0,r0
    { const bool k = !c.t; c.r[12] = c.r[5]; if (k) { goto L_0607D4DA; } }  // 0607D4D0 bf/s 0x0607D4DA ; mov r5,r12
    c.r[0] = 0x0u;  // 0607D4D4 mov #0,r0
    st8(c.r[12] + 8, c.r[0]); goto L_0607D7C6;  // 0607D4D6 bra 0x0607D7C6 ; mov.b r0,@(8,r12)
L_0607D4DA:
    c.r[5] = c.r[15];  // 0607D4DA mov r15,r5
    c.pr = 0x0607D4E0u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D43Cu); SH2_RET(c, 0x0607D4E0u);  // 0607D4DC bsr 0x0607D43C ; mov r14,r4
    c.r[0] = c.r[0] & 0xFFu;  // 0607D4E0 extu.b r0,r0
    st8(c.r[12] + 8, c.r[0]);  // 0607D4E2 mov.b r0,@(8,r12)
    c.r[0] = ld32(c.r[15]);  // 0607D4E4 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D4E6 tst r0,r0
    if (c.t) { goto L_0607D4F4; }  // 0607D4E8 bt 0x0607D4F4
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D4EA bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D4F4:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 8);  // 0607D4F4 mov.b @(8,r12),r0
    c.r[3] = c.r[0];  // 0607D4F6 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607D4F8 extu.b r3,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0607D4FA tst r3,r3
    if (!c.t) { goto L_0607D502; }  // 0607D4FC bf 0x0607D502
    c.r[0] = 0x0u; goto L_0607D7C6;  // 0607D4FE bra 0x0607D7C6 ; mov #0,r0
L_0607D502:
    c.r[5] = c.r[15];  // 0607D502 mov r15,r5
    c.pr = 0x0607D508u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D508u);  // 0607D504 bsr 0x0607D35C ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D508 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D50A tst r0,r0
    if (c.t) { goto L_0607D512; }  // 0607D50C bt 0x0607D512
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D50E bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D512:
    c.r[5] = c.r[15];  // 0607D512 mov r15,r5
    c.pr = 0x0607D518u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D3DCu); SH2_RET(c, 0x0607D518u);  // 0607D514 bsr 0x0607D3DC ; mov r14,r4
    c.r[2] = 0x96u;  // 0607D518 mov.w 0x0607D566,r2
    c.r[0] += c.r[2];  // 0607D51A add r2,r0
    st32(c.r[12], c.r[0]);  // 0607D51C mov.l r0,@r12
    c.r[0] = ld32(c.r[15]);  // 0607D51E mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D520 tst r0,r0
    if (c.t) { goto L_0607D528; }  // 0607D522 bt 0x0607D528
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D524 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D528:
    c.r[5] = c.r[15];  // 0607D528 mov r15,r5
    c.pr = 0x0607D52Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D3DCu); SH2_RET(c, 0x0607D52Eu);  // 0607D52A bsr 0x0607D3DC ; mov r14,r4
    st32(c.r[12] + 4, c.r[0]);  // 0607D52E mov.l r0,@(4,r12)
    c.r[0] = ld32(c.r[15]);  // 0607D530 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D532 tst r0,r0
    if (c.t) { goto L_0607D53A; }  // 0607D534 bt 0x0607D53A
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D536 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D53A:
    c.r[13] = 0x0u;  // 0607D53A mov #0,r13
L_0607D53C:
    c.r[5] = c.r[15];  // 0607D53C mov r15,r5
    c.pr = 0x0607D542u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D542u);  // 0607D53E bsr 0x0607D35C ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D542 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D544 tst r0,r0
    if (c.t) { goto L_0607D54C; }  // 0607D546 bt 0x0607D54C
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D548 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D54C:
    c.r[13] += 1;  // 0607D54C add #1,r13
    c.r[3] = 0x7u;  // 0607D54E mov #7,r3
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];  // 0607D550 cmp/ge r3,r13
    if (!c.t) { SH2_POLL(c); goto L_0607D53C; }  // 0607D552 bf 0x0607D53C
    c.r[5] = c.r[15];  // 0607D554 mov r15,r5
    c.pr = 0x0607D55Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D55Au);  // 0607D556 bsr 0x0607D35C ; mov r14,r4
    st8(c.r[15] + 12, c.r[0]);  // 0607D55A mov.b r0,@(12,r15)
    c.r[1] = ld32(c.r[15]);  // 0607D55C mov.l @r15,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0607D55E tst r1,r1
    if (c.t) { goto L_0607D568; }  // 0607D560 bt 0x0607D568
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D562 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D568:
    c.r[5] = c.r[15];  // 0607D568 mov r15,r5
    c.pr = 0x0607D56Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D56Eu);  // 0607D56A bsr 0x0607D35C ; mov r14,r4
    st8(c.r[12] + 10, c.r[0]);  // 0607D56E mov.b r0,@(10,r12)
    c.r[0] = ld32(c.r[15]);  // 0607D570 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D572 tst r0,r0
    if (c.t) { goto L_0607D57A; }  // 0607D574 bt 0x0607D57A
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D576 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D57A:
    c.r[5] = c.r[15];  // 0607D57A mov r15,r5
    c.pr = 0x0607D580u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D580u);  // 0607D57C bsr 0x0607D35C ; mov r14,r4
    st8(c.r[12] + 11, c.r[0]);  // 0607D580 mov.b r0,@(11,r12)
    c.r[0] = ld32(c.r[15]);  // 0607D582 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D584 tst r0,r0
    if (c.t) { goto L_0607D58C; }  // 0607D586 bt 0x0607D58C
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D588 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D58C:
    c.r[5] = c.r[15];  // 0607D58C mov r15,r5
    c.pr = 0x0607D592u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D398u); SH2_RET(c, 0x0607D592u);  // 0607D58E bsr 0x0607D398 ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D592 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D594 tst r0,r0
    if (c.t) { goto L_0607D59C; }  // 0607D596 bt 0x0607D59C
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D598 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D59C:
    c.r[5] = c.r[15];  // 0607D59C mov r15,r5
    c.pr = 0x0607D5A2u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D5A2u);  // 0607D59E bsr 0x0607D35C ; mov r14,r4
    c.r[4] = c.r[0];  // 0607D5A2 mov r0,r4
    c.r[0] = ld32(c.r[15]);  // 0607D5A4 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D5A6 tst r0,r0
    if (c.t) { goto L_0607D5AE; }  // 0607D5A8 bt 0x0607D5AE
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D5AA bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D5AE:
    c.r[11] = c.r[4] & 0xFFu;  // 0607D5AE extu.b r4,r11
    c.r[3] = c.r[11];  // 0607D5B0 mov r11,r3
    c.r[3] += 33;  // 0607D5B2 add #33,r3
    st32(c.r[15] + 4, c.r[3]);  // 0607D5B4 mov.l r3,@(4,r15)
    c.r[10] = c.r[12];  // 0607D5B6 mov r12,r10
    c.r[10] += 12;  // 0607D5B8 add #12,r10
    c.r[13] = 0x0u; goto L_0607D5EC;  // 0607D5BA bra 0x0607D5EC ; mov #0,r13
L_0607D5BE:
    c.r[5] = c.r[15];  // 0607D5BE mov r15,r5
    c.pr = 0x0607D5C4u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D5C4u);  // 0607D5C0 bsr 0x0607D35C ; mov r14,r4
    c.r[4] = c.r[0];  // 0607D5C4 mov r0,r4
    c.r[0] = ld32(c.r[15]);  // 0607D5C6 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D5C8 tst r0,r0
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_0607D5D2; } }  // 0607D5CA bt/s 0x0607D5D2 ; add #1,r13
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D5CE bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D5D2:
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0607D5D2 exts.b r4,r0
    c.t = c.r[0] == 0x3Bu;  // 0607D5D4 cmp/eq #59,r0
    if (!c.t) { goto L_0607D5DC; }  // 0607D5D6 bf 0x0607D5DC
    goto L_0607D5FA;  // 0607D5D8 bra 0x0607D5FA ; nop
L_0607D5DC:
    c.r[2] = c.r[10];  // 0607D5DC mov r10,r2
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0607D5DE exts.b r4,r0
    c.r[10] += 1;  // 0607D5E0 add #1,r10
    c.t = c.r[0] == 0x2Eu;  // 0607D5E2 cmp/eq #46,r0
    { const bool k = !c.t; st8(c.r[2], c.r[4]); if (k) { goto L_0607D5EC; } }  // 0607D5E4 bf/s 0x0607D5EC ; mov.b r4,@r2
    st32(c.r[15] + 8, c.r[10]); goto L_0607D5FA;  // 0607D5E8 bra 0x0607D5FA ; mov.l r10,@(8,r15)
L_0607D5EC:
    c.t = (int32_t)c.r[11] > (int32_t)c.r[9];  // 0607D5EC cmp/gt r9,r11
    if (!c.t) { goto L_0607D5F4; }  // 0607D5EE bf 0x0607D5F4
    c.r[2] = c.r[9]; goto L_0607D5F6;  // 0607D5F0 bra 0x0607D5F6 ; mov r9,r2
L_0607D5F4:
    c.r[2] = c.r[11];  // 0607D5F4 mov r11,r2
L_0607D5F6:
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[2];  // 0607D5F6 cmp/ge r2,r13
    if (!c.t) { SH2_POLL(c); goto L_0607D5BE; }  // 0607D5F8 bf 0x0607D5BE
L_0607D5FA:
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0607D5FA exts.b r4,r0
    c.t = c.r[0] == 0x3Bu;  // 0607D5FC cmp/eq #59,r0
    if (!c.t) { goto L_0607D61E; }  // 0607D5FE bf 0x0607D61E
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[11];  // 0607D600 cmp/ge r11,r13
    if (c.t) { goto L_0607D6AE; }  // 0607D602 bt 0x0607D6AE
L_0607D604:
    c.r[5] = c.r[15];  // 0607D604 mov r15,r5
    c.pr = 0x0607D60Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D60Au);  // 0607D606 bsr 0x0607D35C ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D60A mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D60C tst r0,r0
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_0607D616; } }  // 0607D60E bt/s 0x0607D616 ; add #1,r13
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D612 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D616:
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[11];  // 0607D616 cmp/ge r11,r13
    if (!c.t) { SH2_POLL(c); goto L_0607D604; }  // 0607D618 bf 0x0607D604
    goto L_0607D6AE;  // 0607D61A bra 0x0607D6AE ; nop
L_0607D61E:
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0607D61E exts.b r4,r0
    c.t = c.r[0] == 0x2Eu;  // 0607D620 cmp/eq #46,r0
    if (c.t) { goto L_0607D650; }  // 0607D622 bt 0x0607D650
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[11];  // 0607D624 cmp/ge r11,r13
    if (c.t) { goto L_0607D650; }  // 0607D626 bt 0x0607D650
L_0607D628:
    c.r[5] = c.r[15];  // 0607D628 mov r15,r5
    c.pr = 0x0607D62Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D62Eu);  // 0607D62A bsr 0x0607D35C ; mov r14,r4
    c.r[4] = c.r[0];  // 0607D62E mov r0,r4
    c.r[0] = ld32(c.r[15]);  // 0607D630 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D632 tst r0,r0
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_0607D63C; } }  // 0607D634 bt/s 0x0607D63C ; add #1,r13
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D638 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D63C:
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0607D63C exts.b r4,r0
    c.t = c.r[0] == 0x2Eu;  // 0607D63E cmp/eq #46,r0
    if (!c.t) { goto L_0607D64C; }  // 0607D640 bf 0x0607D64C
    c.r[2] = c.r[10];  // 0607D642 mov r10,r2
    c.r[10] += 1;  // 0607D644 add #1,r10
    st8(c.r[2], c.r[4]);  // 0607D646 mov.b r4,@r2
    st32(c.r[15] + 8, c.r[10]); goto L_0607D650;  // 0607D648 bra 0x0607D650 ; mov.l r10,@(8,r15)
L_0607D64C:
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[11];  // 0607D64C cmp/ge r11,r13
    if (!c.t) { SH2_POLL(c); goto L_0607D628; }  // 0607D64E bf 0x0607D628
L_0607D650:
    goto L_0607D6AE;  // 0607D650 bra 0x0607D6AE ; nop
L_0607D654:
    c.r[5] = c.r[15];  // 0607D654 mov r15,r5
    c.pr = 0x0607D65Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D65Au);  // 0607D656 bsr 0x0607D35C ; mov r14,r4
    c.r[4] = c.r[0];  // 0607D65A mov r0,r4
    c.r[0] = ld32(c.r[15]);  // 0607D65C mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D65E tst r0,r0
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_0607D668; } }  // 0607D660 bt/s 0x0607D668 ; add #1,r13
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D664 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D668:
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[4];  // 0607D668 exts.b r4,r0
    c.t = c.r[0] == 0x3Bu;  // 0607D66A cmp/eq #59,r0
    if (!c.t) { goto L_0607D68C; }  // 0607D66C bf 0x0607D68C
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[11];  // 0607D66E cmp/ge r11,r13
    if (c.t) { goto L_0607D6B2; }  // 0607D670 bt 0x0607D6B2
L_0607D672:
    c.r[5] = c.r[15];  // 0607D672 mov r15,r5
    c.pr = 0x0607D678u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D678u);  // 0607D674 bsr 0x0607D35C ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D678 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D67A tst r0,r0
    { const bool k = c.t; c.r[13] += 1; if (k) { goto L_0607D684; } }  // 0607D67C bt/s 0x0607D684 ; add #1,r13
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D680 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D684:
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[11];  // 0607D684 cmp/ge r11,r13
    if (!c.t) { SH2_POLL(c); goto L_0607D672; }  // 0607D686 bf 0x0607D672
    goto L_0607D6B2;  // 0607D688 bra 0x0607D6B2 ; nop
L_0607D68C:
    c.r[2] = ld32(c.r[15] + 8);  // 0607D68C mov.l @(8,r15),r2
    c.r[3] = c.r[10];  // 0607D68E mov r10,r3
    c.r[1] = 0x3u;  // 0607D690 mov #3,r1
    c.r[3] -= c.r[2];  // 0607D692 sub r2,r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 0607D694 cmp/gt r1,r3
    if (!c.t) { goto L_0607D69C; }  // 0607D696 bf 0x0607D69C
    goto L_0607D6AE;  // 0607D698 bra 0x0607D6AE ; nop
L_0607D69C:
    c.r[2] = c.r[12];  // 0607D69C mov r12,r2
    c.r[3] = c.r[10];  // 0607D69E mov r10,r3
    c.r[2] += 12;  // 0607D6A0 add #12,r2
    c.r[3] -= c.r[2];  // 0607D6A2 sub r2,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[8];  // 0607D6A4 cmp/ge r8,r3
    if (c.t) { goto L_0607D6AE; }  // 0607D6A6 bt 0x0607D6AE
    c.r[3] = c.r[10];  // 0607D6A8 mov r10,r3
    c.r[10] += 1;  // 0607D6AA add #1,r10
    st8(c.r[3], c.r[4]);  // 0607D6AC mov.b r4,@r3
L_0607D6AE:
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[11];  // 0607D6AE cmp/ge r11,r13
    if (!c.t) { SH2_POLL(c); goto L_0607D654; }  // 0607D6B0 bf 0x0607D654
L_0607D6B2:
    c.r[3] = c.r[12];  // 0607D6B2 mov r12,r3
    c.r[2] = c.r[10];  // 0607D6B4 mov r10,r2
    c.r[3] += 12;  // 0607D6B6 add #12,r3
    c.r[2] -= c.r[3];  // 0607D6B8 sub r3,r2
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[8];  // 0607D6BA cmp/ge r8,r2
    if (c.t) { goto L_0607D6C2; }  // 0607D6BC bt 0x0607D6C2
    c.r[2] = 0x0u;  // 0607D6BE mov #0,r2
    st8(c.r[10], c.r[2]);  // 0607D6C0 mov.b r2,@r10
L_0607D6C2:
    c.r[0] = c.r[11];  // 0607D6C2 mov r11,r0
    c.r[0] += 1;  // 0607D6C4 add #1,r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0607D6C6 tst #1,r0
    if (c.t) { goto L_0607D6E0; }  // 0607D6C8 bt 0x0607D6E0
    c.r[5] = c.r[15];  // 0607D6CA mov r15,r5
    c.pr = 0x0607D6D0u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D6D0u);  // 0607D6CC bsr 0x0607D35C ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D6D0 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D6D2 tst r0,r0
    if (c.t) { goto L_0607D6DA; }  // 0607D6D4 bt 0x0607D6DA
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D6D6 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D6DA:
    c.r[3] = ld32(c.r[15] + 4);  // 0607D6DA mov.l @(4,r15),r3
    c.r[3] += 1;  // 0607D6DC add #1,r3
    st32(c.r[15] + 4, c.r[3]);  // 0607D6DE mov.l r3,@(4,r15)
L_0607D6E0:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 12);  // 0607D6E0 mov.b @(12,r12),r0
    c.r[3] = c.r[0];  // 0607D6E2 mov r0,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0607D6E4 tst r3,r3
    if (!c.t) { goto L_0607D700; }  // 0607D6E6 bf 0x0607D700
    c.r[0] = c.r[12];  // 0607D6E8 mov r12,r0
    c.r[3] = 0x0606ECBCu;  // 0607D6EA mov.l 0x0607D6FC,r3
    c.r[1] = 0x06082C74u;  // 0607D6EC mov.l 0x0607D6F8,r1
    { const uint32_t x = c.r[3]; c.pr = 0x0607D6F2u; c.r[0] += 12; SH2_POLL(c); if (x == 0x0606ECBCu) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0607D6F2u); }  // 0607D6EE jsr @r3 ; add #12,r0
    goto L_0607D710;  // 0607D6F2 bra 0x0607D710 ; nop
L_0607D700:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 12);  // 0607D700 mov.b @(12,r12),r0
    c.t = c.r[0] == 0x1u;  // 0607D702 cmp/eq #1,r0
    if (!c.t) { goto L_0607D710; }  // 0607D704 bf 0x0607D710
    c.r[1] = 0x06082C78u;  // 0607D706 mov.l 0x0607D780,r1
    c.r[0] = c.r[12];  // 0607D708 mov r12,r0
    c.r[2] = 0x0606ECBCu;  // 0607D70A mov.l 0x0607D784,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0607D710u; c.r[0] += 12; SH2_POLL(c); if (x == 0x0606ECBCu) native_jsr(c, c.pr, x); else sh2_call(c, x); SH2_RET(c, 0x0607D710u); }  // 0607D70C jsr @r2 ; add #12,r0
L_0607D710:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 8);  // 0607D710 mov.b @(8,r12),r0
    c.r[2] = ld32(c.r[15] + 4);  // 0607D712 mov.l @(4,r15),r2
    c.r[3] = c.r[0];  // 0607D714 mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607D716 extu.b r3,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0607D718 cmp/ge r3,r2
    if (c.t) { goto L_0607D7A8; }  // 0607D71A bt 0x0607D7A8
    c.r[5] = c.r[15];  // 0607D71C mov r15,r5
    c.pr = 0x0607D722u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D420u); SH2_RET(c, 0x0607D722u);  // 0607D71E bsr 0x0607D420 ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D722 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D724 tst r0,r0
    if (c.t) { goto L_0607D72C; }  // 0607D726 bt 0x0607D72C
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D728 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D72C:
    c.r[5] = c.r[15];  // 0607D72C mov r15,r5
    c.pr = 0x0607D732u; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D732u);  // 0607D72E bsr 0x0607D35C ; mov r14,r4
    c.r[0] = c.r[0] & 0xFFu;  // 0607D732 extu.b r0,r0
    c.r[0] &= 0xF8u;  // 0607D734 and #248,r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607D736 extu.b r0,r0
    st8(c.r[12] + 9, c.r[0]);  // 0607D738 mov.b r0,@(9,r12)
    c.r[0] = ld32(c.r[15]);  // 0607D73A mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D73C tst r0,r0
    if (c.t) { goto L_0607D744; }  // 0607D73E bt 0x0607D744
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D740 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D744:
    c.r[5] = c.r[15];  // 0607D744 mov r15,r5
    c.pr = 0x0607D74Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D74Au);  // 0607D746 bsr 0x0607D35C ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D74A mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D74C tst r0,r0
    if (c.t) { goto L_0607D754; }  // 0607D74E bt 0x0607D754
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D750 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D754:
    c.r[5] = c.r[15];  // 0607D754 mov r15,r5
    c.pr = 0x0607D75Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D378u); SH2_RET(c, 0x0607D75Au);  // 0607D756 bsr 0x0607D378 ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D75A mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D75C tst r0,r0
    if (c.t) { goto L_0607D764; }  // 0607D75E bt 0x0607D764
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D760 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D764:
    c.r[5] = c.r[15];  // 0607D764 mov r15,r5
    c.pr = 0x0607D76Au; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D76Au);  // 0607D766 bsr 0x0607D35C ; mov r14,r4
    c.r[1] = 0x19u;  // 0607D76A mov #25,r1
    c.r[1] += c.r[12];  // 0607D76C add r12,r1
    st8(c.r[1], c.r[0]);  // 0607D76E mov.b r0,@r1
    c.r[0] = ld32(c.r[15]);  // 0607D770 mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D772 tst r0,r0
    if (c.t) { goto L_0607D77A; }  // 0607D774 bt 0x0607D77A
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D776 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D77A:
    c.r[13] = ld32(c.r[15] + 4);  // 0607D77A mov.l @(4,r15),r13
    c.r[13] += 9; goto L_0607D79A;  // 0607D77C bra 0x0607D79A ; add #9,r13
L_0607D788:
    c.r[5] = c.r[15];  // 0607D788 mov r15,r5
    c.pr = 0x0607D78Eu; c.r[4] = c.r[14]; SH2_POLL(c); native_jsr(c, c.pr, 0x0607D35Cu); SH2_RET(c, 0x0607D78Eu);  // 0607D78A bsr 0x0607D35C ; mov r14,r4
    c.r[0] = ld32(c.r[15]);  // 0607D78E mov.l @r15,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0607D790 tst r0,r0
    if (c.t) { goto L_0607D798; }  // 0607D792 bt 0x0607D798
    c.r[0] = ld32(c.r[15]); goto L_0607D7C6;  // 0607D794 bra 0x0607D7C6 ; mov.l @r15,r0
L_0607D798:
    c.r[13] += 1;  // 0607D798 add #1,r13
L_0607D79A:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[12] + 8);  // 0607D79A mov.b @(8,r12),r0
    c.r[3] = c.r[0];  // 0607D79C mov r0,r3
    c.r[3] = c.r[3] & 0xFFu;  // 0607D79E extu.b r3,r3
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];  // 0607D7A0 cmp/ge r3,r13
    if (!c.t) { SH2_POLL(c); goto L_0607D788; }  // 0607D7A2 bf 0x0607D788
    goto L_0607D7C4;  // 0607D7A4 bra 0x0607D7C4 ; nop
L_0607D7A8:
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[15] + 12);  // 0607D7A8 mov.b @(12,r15),r0
    c.r[0] = c.r[0] & 0xFFu;  // 0607D7AA extu.b r0,r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0607D7AC tst #2,r0
    if (c.t) { goto L_0607D7B6; }  // 0607D7AE bt 0x0607D7B6
    c.r[2] = 0x80u;  // 0607D7B0 mov.w 0x0607D7F6,r2
    goto L_0607D7B8;  // 0607D7B2 bra 0x0607D7B8 ; nop
L_0607D7B6:
    c.r[2] = 0x0u;  // 0607D7B6 mov #0,r2
L_0607D7B8:
    c.r[2] = c.r[2] & 0xFFu;  // 0607D7B8 extu.b r2,r2
    c.r[0] = c.r[2];  // 0607D7BA mov r2,r0
    st8(c.r[12] + 9, c.r[0]);  // 0607D7BC mov.b r0,@(9,r12)
    c.r[3] = 0x0u;  // 0607D7BE mov #0,r3
    c.r[0] = 0x19u;  // 0607D7C0 mov #25,r0
    st8(c.r[0] + c.r[12], c.r[3]);  // 0607D7C2 mov.b r3,@(r0,r12)
L_0607D7C4:
    c.r[0] = 0x0u;  // 0607D7C4 mov #0,r0
L_0607D7C6:
    c.r[15] += 16;  // 0607D7C6 add #16,r15
    { uint32_t v = ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607D7C8 lds.l @r15+,pr
    c.r[8] = ld32(c.r[15]); c.r[15] += 4;  // 0607D7CA mov.l @r15+,r8
    c.r[9] = ld32(c.r[15]); c.r[15] += 4;  // 0607D7CC mov.l @r15+,r9
    c.r[10] = ld32(c.r[15]); c.r[15] += 4;  // 0607D7CE mov.l @r15+,r10
    c.r[11] = ld32(c.r[15]); c.r[15] += 4;  // 0607D7D0 mov.l @r15+,r11
    c.r[12] = ld32(c.r[15]); c.r[15] += 4;  // 0607D7D2 mov.l @r15+,r12
    c.r[13] = ld32(c.r[15]); c.r[15] += 4;  // 0607D7D4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0607D7D6 rts ; mov.l @r15+,r14
}

} // namespace thor::probe
