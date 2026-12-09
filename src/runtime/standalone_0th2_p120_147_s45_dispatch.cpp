/// @file standalone_0th2_p120_147_s45_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 45.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p130_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief table query using guest halfword tables and a signed-byte mode.
/// @param c Master SH-2 state; entry registers and guest RAM follow the source ABI.
/// @return Guest result/register and memory effects are preserved from the canonical AOT body.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_004.cpp:2997, revision thor2_ntsc_patched_fe11d2fb. Polls, guest stack accesses, and delay slots retain source order.
inline void native_060161CC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[6] = 0x0u; goto L_060164F2;  // 060161CC bra 0x060164F2 ; mov #0,r6
L_060164F2:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060164F2 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060164F4 mov.l r13,@-r15
    c.r[13] = 0x0u;  // 060164F6 mov #0,r13
    c.r[14] = 0x100u;  // 060164F8 mov.w 0x0601659C,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060164FA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060164FC mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060164FE mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 06016500 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06016502 mov.l r8,@-r15
    c.r[8] = 0xFFFEu;  // 06016504 mov.l 0x060165A0,r8
    c.r[11] = P130_1_INDEX_TABLE;  // 06016506 mov.l 0x060165A4,r11
    c.r[12] = P130_1_VALUE_TABLE;  // 06016508 mov.l 0x060165A8,r12
    c.r[7] = c.r[13]; goto L_06016688;  // 0601650A bra 0x06016688 ; mov r13,r7
L_0601650E:
    c.r[7] += 1;  // 0601650E add #1,r7
L_06016510:
    c.t = c.r[7] == c.r[14];  // 06016510 cmp/eq r14,r7
    if (c.t) { goto L_06016524; }  // 06016512 bt 0x06016524
    c.r[0] = P130_1_INDEX_TABLE;  // 06016514 mov.l 0x060165A4,r0
    c.r[2] = c.r[7];  // 06016516 mov r7,r2
    c.r[2] <<= 2;  // 06016518 shll2 r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[2]);  // 0601651A mov.w @(r0,r2),r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 0601651C extu.w r3,r3
    c.r[2] = c.r[4] & 0xFFFFu;  // 0601651E extu.w r4,r2
    c.t = c.r[3] == c.r[2];  // 06016520 cmp/eq r2,r3
    if (!c.t) { poll(); goto L_0601650E; }  // 06016522 bf 0x0601650E
L_06016524:
    c.t = c.r[7] == c.r[14];  // 06016524 cmp/eq r14,r7
    if (!c.t) { goto L_0601652C; }  // 06016526 bf 0x0601652C
    goto L_06016688;  // 06016528 bra 0x06016688 ; nop
L_0601652C:
    c.r[10] = c.r[7];  // 0601652C mov r7,r10
    c.r[10] <<= 2;  // 0601652E shll2 r10
    c.r[10] += c.r[11];  // 06016530 add r11,r10
    c.r[0] = (uint32_t)(int32_t)(int8_t)c.r[6];  // 06016532 exts.b r6,r0
    c.t = c.r[0] == 0x0u;  // 06016534 cmp/eq #0,r0
    { const bool k = c.t; c.r[9] = c.r[4] & 0xFFFFu; if (k) { goto L_0601654A; } }  // 06016536 bt/s 0x0601654A ; extu.w r4,r9
    c.t = c.r[0] == 0x1u;  // 0601653A cmp/eq #1,r0
    if (c.t) { goto L_0601658E; }  // 0601653C bt 0x0601658E
    c.t = c.r[0] == 0x2u;  // 0601653E cmp/eq #2,r0
    if (!c.t) { goto L_06016546; }  // 06016540 bf 0x06016546
    goto L_06016648;  // 06016542 bra 0x06016648 ; nop
L_06016546:
    goto L_06016688;  // 06016546 bra 0x06016688 ; nop
L_0601654A:
    c.r[9] = c.r[5] & 0xFFFFu;  // 0601654A extu.w r5,r9
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 2);  // 0601654C mov.w @(2,r10),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0601654E extu.w r0,r0
    c.t = c.r[0] == c.r[9];  // 06016550 cmp/eq r9,r0
    if (c.t) { goto L_06016558; }  // 06016552 bt 0x06016558
    goto L_06016686;  // 06016554 bra 0x06016686 ; nop
L_06016558:
    goto L_06016566;  // 06016558 bra 0x06016566 ; nop
L_0601655C:
    c.r[3] = c.r[7];  // 0601655C mov r7,r3
    c.r[3] <<= 2;  // 0601655E shll2 r3
    c.r[3] += c.r[11];  // 06016560 add r11,r3
    c.r[7] += 1;  // 06016562 add #1,r7
    m.st16(c.r[3], c.r[13]);  // 06016564 mov.w r13,@r3
L_06016566:
    c.t = c.r[7] == c.r[14];  // 06016566 cmp/eq r14,r7
    if (c.t) { goto L_0601658A; }  // 06016568 bt 0x0601658A
    c.r[3] = c.r[7];  // 0601656A mov r7,r3
    c.r[0] = P130_1_INDEX_TABLE;  // 0601656C mov.l 0x060165A4,r0
    c.r[3] <<= 2;  // 0601656E shll2 r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 06016570 mov.w @(r0,r3),r2
    c.r[3] = c.r[4] & 0xFFFFu;  // 06016572 extu.w r4,r3
    c.r[2] = c.r[2] & 0xFFFFu;  // 06016574 extu.w r2,r2
    c.t = c.r[2] == c.r[3];  // 06016576 cmp/eq r3,r2
    if (!c.t) { goto L_0601658A; }  // 06016578 bf 0x0601658A
    c.r[3] = c.r[7];  // 0601657A mov r7,r3
    c.r[3] <<= 2;  // 0601657C shll2 r3
    c.r[2] = c.r[0];  // 0601657E mov r0,r2
    c.r[3] += c.r[2];  // 06016580 add r2,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[3] + 2);  // 06016582 mov.w @(2,r3),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 06016584 extu.w r0,r0
    c.t = c.r[0] == c.r[9];  // 06016586 cmp/eq r9,r0
    if (c.t) { poll(); goto L_0601655C; }  // 06016588 bt 0x0601655C
L_0601658A:
    c.r[0] = 0x1u; goto L_06016692;  // 0601658A bra 0x06016692 ; mov #1,r0
L_0601658E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 2);  // 0601658E mov.w @(2,r10),r0
    c.r[3] = 0xFFFFu;  // 06016590 mov.l 0x060165AC,r3
    c.r[0] = c.r[0] & 0xFFFFu;  // 06016592 extu.w r0,r0
    c.t = c.r[0] == c.r[3];  // 06016594 cmp/eq r3,r0
    if (!c.t) { goto L_06016686; }  // 06016596 bf 0x06016686
    goto L_060165BA;  // 06016598 bra 0x060165BA ; nop
L_060165B0:
    c.r[2] = c.r[7];  // 060165B0 mov r7,r2
    c.r[2] <<= 2;  // 060165B2 shll2 r2
    c.r[2] += c.r[11];  // 060165B4 add r11,r2
    c.r[7] += 1;  // 060165B6 add #1,r7
    m.st16(c.r[2], c.r[13]);  // 060165B8 mov.w r13,@r2
L_060165BA:
    c.t = c.r[7] == c.r[14];  // 060165BA cmp/eq r14,r7
    if (c.t) { goto L_060165E0; }  // 060165BC bt 0x060165E0
    c.r[2] = c.r[7];  // 060165BE mov r7,r2
    c.r[0] = P130_1_INDEX_TABLE;  // 060165C0 mov.l 0x06016770,r0
    c.r[2] <<= 2;  // 060165C2 shll2 r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[2]);  // 060165C4 mov.w @(r0,r2),r3
    c.r[2] = c.r[4] & 0xFFFFu;  // 060165C6 extu.w r4,r2
    c.r[3] = c.r[3] & 0xFFFFu;  // 060165C8 extu.w r3,r3
    c.t = c.r[3] == c.r[2];  // 060165CA cmp/eq r2,r3
    if (!c.t) { goto L_060165E0; }  // 060165CC bf 0x060165E0
    c.r[2] = c.r[7];  // 060165CE mov r7,r2
    c.r[2] <<= 2;  // 060165D0 shll2 r2
    c.r[3] = c.r[0];  // 060165D2 mov r0,r3
    c.r[2] += c.r[3];  // 060165D4 add r3,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 2);  // 060165D6 mov.w @(2,r2),r0
    c.r[3] = 0xFFFFu;  // 060165D8 mov.l 0x06016774,r3
    c.r[0] = c.r[0] & 0xFFFFu;  // 060165DA extu.w r0,r0
    c.t = c.r[0] == c.r[3];  // 060165DC cmp/eq r3,r0
    if (c.t) { poll(); goto L_060165B0; }  // 060165DE bt 0x060165B0
L_060165E0:
    c.r[4] = c.r[13]; goto L_060165E6;  // 060165E0 bra 0x060165E6 ; mov r13,r4
L_060165E4:
    c.r[4] += 1;  // 060165E4 add #1,r4
L_060165E6:
    c.r[2] = c.r[4];  // 060165E6 mov r4,r2
    c.r[3] = c.r[4];  // 060165E8 mov r4,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 060165EA shll r2
    c.r[2] += c.r[3];  // 060165EC add r3,r2
    c.r[2] <<= 2;  // 060165EE shll2 r2
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 060165F0 exts.w r2,r2
    c.r[2] += c.r[12];  // 060165F2 add r12,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060165F4 mov.w @r2,r1
    c.r[1] = c.r[1] & 0xFFFFu;  // 060165F6 extu.w r1,r1
    c.t = c.r[1] == c.r[9];  // 060165F8 cmp/eq r9,r1
    if (!c.t) { poll(); goto L_060165E4; }  // 060165FA bf 0x060165E4
    goto L_06016630;  // 060165FC bra 0x06016630 ; nop
L_06016600:
    c.r[6] = c.r[4];  // 06016600 mov r4,r6
    c.r[3] = c.r[4];  // 06016602 mov r4,r3
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06016604 shll r6
    c.r[6] += c.r[3];  // 06016606 add r3,r6
    c.r[6] <<= 2;  // 06016608 shll2 r6
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0601660A exts.w r6,r6
    c.r[6] += c.r[12];  // 0601660C add r12,r6
    c.r[5] = c.r[4];  // 0601660E mov r4,r5
    c.r[5] += 1;  // 06016610 add #1,r5
    c.r[3] = c.r[5];  // 06016612 mov r5,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 06016614 shll r5
    c.r[5] += c.r[3];  // 06016616 add r3,r5
    c.r[5] <<= 2;  // 06016618 shll2 r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0601661A exts.w r5,r5
    c.r[5] += c.r[12];  // 0601661C add r12,r5
    c.r[4] += 1;  // 0601661E add #1,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06016620 mov.w @r5,r2
    m.st16(c.r[6], c.r[2]);  // 06016622 mov.w r2,@r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 2);  // 06016624 mov.w @(2,r5),r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06016626 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 4);  // 06016628 mov.w @(4,r5),r0
    m.st16(c.r[6] + 4, c.r[0]);  // 0601662A mov.w r0,@(4,r6)
    c.r[3] = m.ld32(c.r[5] + 8);  // 0601662C mov.l @(8,r5),r3
    m.st32(c.r[6] + 8, c.r[3]);  // 0601662E mov.l r3,@(8,r6)
L_06016630:
    c.r[2] = c.r[4];  // 06016630 mov r4,r2
    c.r[3] = c.r[4];  // 06016632 mov r4,r3
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 06016634 shll r2
    c.r[2] += c.r[3];  // 06016636 add r3,r2
    c.r[2] <<= 2;  // 06016638 shll2 r2
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 0601663A exts.w r2,r2
    c.r[2] += c.r[12];  // 0601663C add r12,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0601663E mov.w @r2,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06016640 tst r1,r1
    if (!c.t) { poll(); goto L_06016600; }  // 06016642 bf 0x06016600
    c.r[0] = 0x1u; goto L_06016692;  // 06016644 bra 0x06016692 ; mov #1,r0
L_06016648:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 2);  // 06016648 mov.w @(2,r10),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0601664A extu.w r0,r0
    c.t = c.r[0] == c.r[8];  // 0601664C cmp/eq r8,r0
    if (!c.t) { goto L_06016686; }  // 0601664E bf 0x06016686
    goto L_0601665E;  // 06016650 bra 0x0601665E ; nop
L_06016654:
    c.r[3] = c.r[7];  // 06016654 mov r7,r3
    c.r[3] <<= 2;  // 06016656 shll2 r3
    c.r[3] += c.r[11];  // 06016658 add r11,r3
    c.r[7] += 1;  // 0601665A add #1,r7
    m.st16(c.r[3], c.r[13]);  // 0601665C mov.w r13,@r3
L_0601665E:
    c.t = c.r[7] == c.r[14];  // 0601665E cmp/eq r14,r7
    if (c.t) { goto L_06016682; }  // 06016660 bt 0x06016682
    c.r[3] = c.r[7];  // 06016662 mov r7,r3
    c.r[0] = P130_1_INDEX_TABLE;  // 06016664 mov.l 0x06016770,r0
    c.r[3] <<= 2;  // 06016666 shll2 r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[3]);  // 06016668 mov.w @(r0,r3),r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 0601666A extu.w r2,r2
    c.t = c.r[2] == c.r[9];  // 0601666C cmp/eq r9,r2
    if (!c.t) { goto L_06016682; }  // 0601666E bf 0x06016682
    c.r[2] = c.r[7];  // 06016670 mov r7,r2
    c.r[2] <<= 2;  // 06016672 shll2 r2
    c.r[3] = c.r[0];  // 06016674 mov r0,r3
    c.r[2] += c.r[3];  // 06016676 add r3,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[2] + 2);  // 06016678 mov.w @(2,r2),r0
    c.r[0] = c.r[0] & 0xFFFFu;  // 0601667A extu.w r0,r0
    c.r[3] = 0xFFFEu;  // 0601667C mov.l 0x06016778,r3
    c.t = c.r[0] == c.r[3];  // 0601667E cmp/eq r3,r0
    if (c.t) { poll(); goto L_06016654; }  // 06016680 bt 0x06016654
L_06016682:
    c.r[0] = 0x1u; goto L_06016692;  // 06016682 bra 0x06016692 ; mov #1,r0
L_06016686:
    c.r[7] += 1;  // 06016686 add #1,r7
L_06016688:
    c.t = c.r[7] == c.r[14];  // 06016688 cmp/eq r14,r7
    if (c.t) { goto L_06016690; }  // 0601668A bt 0x06016690
    poll(); goto L_06016510;  // 0601668C bra 0x06016510 ; nop
L_06016690:
    c.r[0] = 0x0u;  // 06016690 mov #0,r0
L_06016692:
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016692 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016694 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016696 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06016698 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601669A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601669C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601669E rts ; mov.l @r15+,r14
}

/// @brief record update using guest record data and signed indexed adjustments.
/// @param c Master SH-2 state; entry registers and guest RAM follow the source ABI.
/// @return Guest result/register and memory effects are preserved from the canonical AOT body.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_005.cpp:2456, revision thor2_ntsc_patched_fe11d2fb. Polls, guest stack accesses, and delay slots retain source order.
inline void native_06019AB0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06019AB0 mov.l r14,@-r15
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06019AB2 exts.w r5,r5
    c.r[0] = 0x9Cu;  // 06019AB4 mov.w 0x06019B22,r0
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 06019AB6 shll r5
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06019AB8 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06019ABA mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06019ABC mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 06019ABE mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06019AC0 mov.l r8,@-r15
    c.r[15] -= 12;  // 06019AC2 add #-12,r15
    c.r[12] = P130_1_RECORD_CURSOR;  // 06019AC4 mov.l 0x06019B3C,r12
    c.r[14] = m.ld32(c.r[0] + c.r[4]);  // 06019AC6 mov.l @(r0,r4),r14
    c.r[0] = 0x20000002u;  // 06019AC8 mov.l 0x06019B38,r0
    c.r[5] += c.r[14];  // 06019ACA add r14,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06019ACC mov.w @(r0,r5),r3
    c.r[3] = c.r[3] & 0xFFFFu;  // 06019ACE extu.w r3,r3
    c.r[5] = P130_1_RECORD_POINTER;  // 06019AD0 mov.l 0x06019B40,r5
    c.r[14] += c.r[3];  // 06019AD2 add r3,r14
    c.r[8] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06019AD4 mov.w @r14,r8
    c.r[3] = (uint32_t)(int32_t)(int8_t)c.r[8];  // 06019AD6 exts.b r8,r3
    c.t = (int32_t)c.r[3] >= 0;  // 06019AD8 cmp/pz r3
    { const bool k = !c.t; c.r[14] += 6; if (k) { goto L_06019BC6; } }  // 06019ADA bf/s 0x06019BC6 ; add #6,r14
L_06019ADE:
    c.r[3] = 0x3Fu;  // 06019ADE mov #63,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 2);  // 06019AE0 mov.b @(2,r14),r0
    c.r[11] = c.r[0];  // 06019AE2 mov r0,r11
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 3);  // 06019AE4 mov.b @(3,r14),r0
    m.st8(c.r[15] + 8, c.r[0]);  // 06019AE6 mov.b r0,@(8,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 06019AE8 mov.w @(4,r14),r0
    c.r[10] = c.r[0];  // 06019AEA mov r0,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 6);  // 06019AEC mov.w @(6,r14),r0
    m.st16(c.r[15], c.r[0]);  // 06019AEE mov.w r0,@r15
    c.r[0] = 0xC0u;  // 06019AF0 mov.w 0x06019B24,r0
    c.r[0] &= c.r[11];  // 06019AF2 and r11,r0
    m.st8(c.r[15] + 4, c.r[0]);  // 06019AF4 mov.b r0,@(4,r15)
    c.r[11] &= c.r[3];  // 06019AF6 and r3,r11
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019AF8 mov.w @r15,r2
    c.r[3] = 0xFu;  // 06019AFA mov #15,r3
    c.r[3] &= c.r[10];  // 06019AFC and r10,r3
    c.r[10] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06019AFE exts.w r10,r10
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 06019B00 shar r10
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 06019B02 shar r10
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 06019B04 shar r10
    c.t = c.r[10] & 1; c.r[10] = (uint32_t)((int32_t)c.r[10] >> 1);  // 06019B06 shar r10
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06019B08 shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 06019B0A shar r2
    m.st16(c.r[15], c.r[2]);  // 06019B0C mov.w r2,@r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 6);  // 06019B0E mov.b @(6,r4),r0
    c.t = (c.r[0] & 0x20u) == 0;  // 06019B10 tst #32,r0
    if (c.t) { goto L_06019B44; }  // 06019B12 bt 0x06019B44
    c.r[13] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 06019B14 exts.w r3,r13
    c.r[13] <<= 2;  // 06019B16 shll2 r13
    c.r[13] <<= 2;  // 06019B18 shll2 r13
    c.r[0] = 0x7Cu;  // 06019B1A mov #124,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]); goto L_06019B52;  // 06019B1C bra 0x06019B52 ; mov.w @(r0,r4),r2
L_06019B44:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 06019B44 exts.w r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06019B46 tst r0,r0
    if (c.t) { goto L_06019B56; }  // 06019B48 bt 0x06019B56
    c.r[13] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 06019B4A exts.w r3,r13
    c.r[2] = 0x200u;  // 06019B4C mov.w 0x06019C6C,r2
    c.r[13] <<= 2;  // 06019B4E shll2 r13
    c.r[13] <<= 2;  // 06019B50 shll2 r13
L_06019B52:
    c.r[13] += c.r[2]; goto L_06019B5A;  // 06019B52 bra 0x06019B5A ; add r2,r13
L_06019B56:
    c.r[0] = 0x7Cu;  // 06019B56 mov #124,r0
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06019B58 mov.w @(r0,r4),r13
L_06019B5A:
    c.r[13] += c.r[6];  // 06019B5A add r6,r13
    c.r[3] = m.ld32(c.r[5]);  // 06019B5C mov.l @r5,r3
    c.r[0] = 0x7Au;  // 06019B5E mov #122,r0
    c.r[2] = 0x80u;  // 06019B60 mov.w 0x06019C6E,r2
    c.r[11] = c.r[11] & 0xFFu;  // 06019B62 extu.b r11,r11
    c.r[3] += 4;  // 06019B64 add #4,r3
    c.r[11] <<= 8;  // 06019B66 shll8 r11
    m.st16(c.r[3], c.r[2]);  // 06019B68 mov.w r2,@r3
    c.r[10] += c.r[7];  // 06019B6A add r7,r10
    c.r[3] = m.ld32(c.r[5]);  // 06019B6C mov.l @r5,r3
    c.r[3] += 6;  // 06019B6E add #6,r3
    m.st16(c.r[3], c.r[13]);  // 06019B70 mov.w r13,@r3
    c.r[2] = m.ld32(c.r[5]);  // 06019B72 mov.l @r5,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 06019B74 mov.w @r14,r3
    c.r[2] += 8;  // 06019B76 add #8,r2
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 06019B78 mov.w @(r0,r4),r1
    c.r[1] += c.r[3];  // 06019B7A add r3,r1
    m.st16(c.r[2], c.r[1]);  // 06019B7C mov.w r1,@r2
    c.r[3] = m.ld32(c.r[5]);  // 06019B7E mov.l @r5,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 8);  // 06019B80 mov.b @(8,r15),r0
    c.r[3] += 10;  // 06019B82 add #10,r3
    c.r[0] = c.r[0] & 0xFFu;  // 06019B84 extu.b r0,r0
    c.r[11] += c.r[0];  // 06019B86 add r0,r11
    m.st16(c.r[3], c.r[11]);  // 06019B88 mov.w r11,@r3
    c.r[3] = m.ld32(c.r[5]);  // 06019B8A mov.l @r5,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 06019B8C mov.b @(4,r15),r0
    c.r[0] = c.r[0] & 0xFFu;  // 06019B8E extu.b r0,r0
    c.r[0] >>= 2;  // 06019B90 shlr2 r0
    m.st16(c.r[3], c.r[0]);  // 06019B92 mov.w r0,@r3
    c.r[3] = m.ld32(c.r[5]);  // 06019B94 mov.l @r5,r3
    c.r[3] += 12;  // 06019B96 add #12,r3
    m.st16(c.r[3], c.r[10]);  // 06019B98 mov.w r10,@r3
    c.r[0] = 0x26u;  // 06019B9A mov #38,r0
    c.r[2] = m.ld32(c.r[5]);  // 06019B9C mov.l @r5,r2
    c.r[2] += 14;  // 06019B9E add #14,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06019BA0 mov.w @r15,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[15]);  // 06019BA2 mov.w @(r0,r15),r1
    c.r[1] += c.r[3];  // 06019BA4 add r3,r1
    m.st16(c.r[2], c.r[1]);  // 06019BA6 mov.w r1,@r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 06019BA8 mov.w @r12,r3
    c.r[2] = 0x1CCu;  // 06019BAA mov.w 0x06019C70,r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 06019BAC cmp/ge r2,r3
    { const bool k = c.t; c.r[14] += 8; if (k) { goto L_06019BBE; } }  // 06019BAE bt/s 0x06019BBE ; add #8,r14
    c.r[1] = m.ld32(c.r[5]);  // 06019BB2 mov.l @r5,r1
    c.r[1] += 32;  // 06019BB4 add #32,r1
    m.st32(c.r[5], c.r[1]);  // 06019BB6 mov.l r1,@r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[12]);  // 06019BB8 mov.w @r12,r3
    c.r[3] += 1;  // 06019BBA add #1,r3
    m.st16(c.r[12], c.r[3]);  // 06019BBC mov.w r3,@r12
L_06019BBE:
    c.r[8] -= 1;  // 06019BBE add #-1,r8
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[8];  // 06019BC0 exts.b r8,r2
    c.t = (int32_t)c.r[2] >= 0;  // 06019BC2 cmp/pz r2
    if (c.t) { poll(); goto L_06019ADE; }  // 06019BC4 bt 0x06019ADE
L_06019BC6:
    c.r[15] += 12;  // 06019BC6 add #12,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019BC8 mov.l @r15+,r8
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019BCA mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019BCC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019BCE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06019BD0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06019BD2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s45(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060161CCu: native_060161CC(c, m, call, tail, poll); return true;
        case 0x06019AB0u: native_06019AB0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
