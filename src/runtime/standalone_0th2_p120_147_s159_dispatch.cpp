/// @file standalone_0th2_p120_147_s159_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 159.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the canonical AOT body at Master SH-2 guest PC 0x060166A2.
/// @param c Master SH-2 state, Saturn guest memory, and poll budget.
/// @return Applies the source register, memory, PC, and return effects.
inline void native_060166A2([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060166A2 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060166A4 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 060166A6 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060166A8 mov.l r12,@-r15
    c.r[12] = c.r[5];  // 060166AA mov r5,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060166AC mov.l r11,@-r15
    c.r[11] = 0x0u;  // 060166AE mov #0,r11
    c.r[5] = 0x06095B64u;  // 060166B0 mov.l 0x0601677C,r5
    c.r[4] = c.r[11];  // 060166B2 mov r11,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060166B4 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060166B6 sts.l pr,@-r15
    c.r[7] = c.r[11]; goto L_060166BE;  // 060166B8 bra 0x060166BE ; mov r11,r7
L_060166BC:
    c.r[4] += 1;  // 060166BC add #1,r4
L_060166BE:
    c.r[6] = c.r[4];  // 060166BE mov r4,r6
    c.r[6] <<= 2;  // 060166C0 shll2 r6
    c.r[6] += c.r[5];  // 060166C2 add r5,r6
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060166C4 mov.w @r6,r6
    c.r[6] = c.r[6] & 0xFFFFu;  // 060166C6 extu.w r6,r6
    c.t = (c.r[6] & c.r[6]) == 0;  // 060166C8 tst r6,r6
    if (c.t) { goto L_060166D2; }  // 060166CA bt 0x060166D2
    c.r[3] = c.r[14] & 0xFFFFu;  // 060166CC extu.w r14,r3
    c.t = c.r[6] == c.r[3];  // 060166CE cmp/eq r3,r6
    if (!c.t) { poll(); goto L_060166BC; }  // 060166D0 bf 0x060166BC
L_060166D2:
    c.r[4] <<= 2;  // 060166D2 shll2 r4
    c.r[4] += c.r[5];  // 060166D4 add r5,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060166D6 mov.w @r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 060166D8 tst r3,r3
    if (!c.t) { goto L_06016708; }  // 060166DA bf 0x06016708
    c.r[5] = 0x06095AE0u;  // 060166DC mov.l 0x06016780,r5
    c.r[7] = 0x1u;  // 060166DE mov #1,r7
    c.r[4] = c.r[11]; goto L_060166E6;  // 060166E0 bra 0x060166E6 ; mov r11,r4
L_060166E4:
    c.r[4] += 1;  // 060166E4 add #1,r4
L_060166E6:
    c.r[6] = c.r[4];  // 060166E6 mov r4,r6
    c.r[6] <<= 2;  // 060166E8 shll2 r6
    c.r[6] += c.r[5];  // 060166EA add r5,r6
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060166EC mov.w @r6,r6
    c.r[6] = c.r[6] & 0xFFFFu;  // 060166EE extu.w r6,r6
    c.t = (c.r[6] & c.r[6]) == 0;  // 060166F0 tst r6,r6
    if (c.t) { goto L_060166FA; }  // 060166F2 bt 0x060166FA
    c.r[3] = c.r[14] & 0xFFFFu;  // 060166F4 extu.w r14,r3
    c.t = c.r[6] == c.r[3];  // 060166F6 cmp/eq r3,r6
    if (!c.t) { poll(); goto L_060166E4; }  // 060166F8 bf 0x060166E4
L_060166FA:
    c.r[4] <<= 2;  // 060166FA shll2 r4
    c.r[4] += c.r[5];  // 060166FC add r5,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060166FE mov.w @r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06016700 tst r3,r3
    if (!c.t) { goto L_06016708; }  // 06016702 bf 0x06016708
    c.r[0] = 0x1u; goto L_060168D2;  // 06016704 bra 0x060168D2 ; mov #1,r0
L_06016708:
    c.r[13] = 0x06095044u;  // 06016708 mov.l 0x06016784,r13
    c.r[0] = c.r[7];  // 0601670A mov r7,r0
    c.t = c.r[0] == 0x1u;  // 0601670C cmp/eq #1,r0
    if (!c.t) { goto L_06016800; }  // 0601670E bf 0x06016800
    c.pr = 0x06016714u; c.r[4] = c.r[14]; poll(); call(c, c.pr, 0x060161B0u);   // 06016710 bsr 0x060161B0 ; mov r14,r4
    c.r[1] = 0x7Au;  // 06016714 mov #122,r1
    c.r[1] += c.r[12];  // 06016716 add r12,r1
    m.st16(c.r[1], c.r[0]);  // 06016718 mov.w r0,@r1
    c.r[0] = 0x7Au;  // 0601671A mov #122,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 0601671C mov.w @(r0,r12),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0601671E tst r3,r3
    if (!c.t) { goto L_06016726; }  // 06016720 bf 0x06016726
    c.r[0] = 0x1u; goto L_060168D2;  // 06016722 bra 0x060168D2 ; mov #1,r0
L_06016726:
    c.r[4] = c.r[11]; goto L_0601672C;  // 06016726 bra 0x0601672C ; mov r11,r4
L_0601672A:
    c.r[4] += 1;  // 0601672A add #1,r4
L_0601672C:
    c.r[6] = c.r[4];  // 0601672C mov r4,r6
    c.r[3] = c.r[4];  // 0601672E mov r4,r3
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06016730 shll r6
    c.r[6] += c.r[3];  // 06016732 add r3,r6
    c.r[6] <<= 2;  // 06016734 shll2 r6
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06016736 exts.w r6,r6
    c.r[6] += c.r[13];  // 06016738 add r13,r6
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0601673A mov.w @r6,r5
    c.r[5] = c.r[5] & 0xFFFFu;  // 0601673C extu.w r5,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 0601673E tst r5,r5
    if (c.t) { goto L_0601674E; }  // 06016740 bt 0x0601674E
    c.r[3] = c.r[14] & 0xFFFFu;  // 06016742 extu.w r14,r3
    c.t = c.r[5] == c.r[3];  // 06016744 cmp/eq r3,r5
    if (!c.t) { poll(); goto L_0601672A; }  // 06016746 bf 0x0601672A
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[6] + 2);  // 06016748 mov.b @(2,r6),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601674A tst r0,r0
    if (c.t) { poll(); goto L_0601672A; }  // 0601674C bt 0x0601672A
L_0601674E:
    c.r[3] = c.r[4];  // 0601674E mov r4,r3
    c.r[2] = c.r[4];  // 06016750 mov r4,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06016752 shll r3
    c.r[3] += c.r[2];  // 06016754 add r2,r3
    c.r[3] <<= 2;  // 06016756 shll2 r3
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 06016758 exts.w r3,r3
    c.r[3] += c.r[13];  // 0601675A add r13,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0601675C mov.w @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0601675E tst r1,r1
    if (!c.t) { goto L_06016788; }  // 06016760 bf 0x06016788
    c.r[0] = 0x7Au;  // 06016762 mov #122,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 06016764 mov.w @(r0,r12),r5
    c.r[4] = c.r[14];  // 06016766 mov r14,r4
    c.pr = 0x0601676Cu; c.r[6] = 0x0u; poll(); call(c, c.pr, 0x060164F2u);   // 06016768 bsr 0x060164F2 ; mov #0,r6
    c.r[0] = 0x1u; goto L_060168D2;  // 0601676C bra 0x060168D2 ; mov #1,r0
L_06016788:
    c.r[0] = 0x98u;  // 06016788 mov.w 0x06016868,r0
    c.r[3] = c.r[4];  // 0601678A mov r4,r3
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0601678C shll r4
    c.r[4] += c.r[3];  // 0601678E add r3,r4
    c.r[4] <<= 2;  // 06016790 shll2 r4
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06016792 exts.w r4,r4
    c.r[4] += c.r[13];  // 06016794 add r13,r4
    c.r[2] = m.ld32(c.r[4] + 4);  // 06016796 mov.l @(4,r4),r2
    m.st32(c.r[0] + c.r[12], c.r[2]);  // 06016798 mov.l r2,@(r0,r12)
    c.r[10] = c.r[11]; goto L_060167A0;  // 0601679A bra 0x060167A0 ; mov r11,r10
L_0601679E:
    c.r[10] += 1;  // 0601679E add #1,r10
L_060167A0:
    c.r[4] = c.r[10];  // 060167A0 mov r10,r4
    c.r[3] = c.r[10];  // 060167A2 mov r10,r3
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 060167A4 shll r4
    c.r[4] += c.r[3];  // 060167A6 add r3,r4
    c.r[4] <<= 2;  // 060167A8 shll2 r4
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 060167AA exts.w r4,r4
    c.r[4] += c.r[13];  // 060167AC add r13,r4
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060167AE mov.w @r4,r5
    c.r[5] = c.r[5] & 0xFFFFu;  // 060167B0 extu.w r5,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 060167B2 tst r5,r5
    if (c.t) { goto L_060167C2; }  // 060167B4 bt 0x060167C2
    c.r[3] = c.r[14] & 0xFFFFu;  // 060167B6 extu.w r14,r3
    c.t = c.r[5] == c.r[3];  // 060167B8 cmp/eq r3,r5
    if (!c.t) { poll(); goto L_0601679E; }  // 060167BA bf 0x0601679E
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 2);  // 060167BC mov.b @(2,r4),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060167BE tst r0,r0
    if (!c.t) { poll(); goto L_0601679E; }  // 060167C0 bf 0x0601679E
L_060167C2:
    c.r[3] = c.r[10];  // 060167C2 mov r10,r3
    c.r[2] = c.r[10];  // 060167C4 mov r10,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060167C6 shll r3
    c.r[3] += c.r[2];  // 060167C8 add r2,r3
    c.r[3] <<= 2;  // 060167CA shll2 r3
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 060167CC exts.w r3,r3
    c.r[3] += c.r[13];  // 060167CE add r13,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 060167D0 mov.w @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060167D2 tst r1,r1
    if (!c.t) { goto L_060167E4; }  // 060167D4 bf 0x060167E4
    c.r[0] = 0x7Au;  // 060167D6 mov #122,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 060167D8 mov.w @(r0,r12),r5
    c.r[4] = c.r[14];  // 060167DA mov r14,r4
    c.pr = 0x060167E0u; c.r[6] = 0x0u; poll(); call(c, c.pr, 0x060164F2u);   // 060167DC bsr 0x060164F2 ; mov #0,r6
    c.r[0] = 0x1u; goto L_060168D2;  // 060167E0 bra 0x060168D2 ; mov #1,r0
L_060167E4:
    c.r[2] = 0x060147D4u;  // 060167E4 mov.l 0x0601686C,r2
    c.r[5] = c.r[10];  // 060167E6 mov r10,r5
    c.r[3] = c.r[10];  // 060167E8 mov r10,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 060167EA shll r5
    c.r[5] += c.r[3];  // 060167EC add r3,r5
    c.r[5] <<= 2;  // 060167EE shll2 r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060167F0 exts.w r5,r5
    c.r[5] += c.r[13];  // 060167F2 add r13,r5
    c.r[5] = m.ld32(c.r[5] + 4);  // 060167F4 mov.l @(4,r5),r5
    { const uint32_t x = c.r[2]; c.pr = 0x060167FAu; c.r[4] = c.r[12]; poll(); if (x == 0x060147D4u) call(c, c.pr, 0x060147D4u); else call(c, c.pr, x); }  // 060167F6 jsr @r2 ; mov r12,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 6);  // 060167FA mov.b @(6,r12),r0
    c.r[0] |= 0x1u; goto L_060168CE;  // 060167FC bra 0x060168CE ; or #1,r0
L_06016800:
    c.r[5] = 0x06095350u;  // 06016800 mov.l 0x06016870,r5
    c.r[4] = c.r[11]; goto L_06016808;  // 06016802 bra 0x06016808 ; mov r11,r4
L_06016806:
    c.r[4] += 1;  // 06016806 add #1,r4
L_06016808:
    c.r[6] = c.r[4];  // 06016808 mov r4,r6
    c.r[3] = c.r[4];  // 0601680A mov r4,r3
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 0601680C shll r6
    c.r[6] += c.r[3];  // 0601680E add r3,r6
    c.r[6] <<= 2;  // 06016810 shll2 r6
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06016812 exts.w r6,r6
    c.r[6] += c.r[5];  // 06016814 add r5,r6
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06016816 mov.w @r6,r6
    c.r[6] = c.r[6] & 0xFFFFu;  // 06016818 extu.w r6,r6
    c.t = (c.r[6] & c.r[6]) == 0;  // 0601681A tst r6,r6
    if (c.t) { goto L_06016824; }  // 0601681C bt 0x06016824
    c.r[3] = c.r[14] & 0xFFFFu;  // 0601681E extu.w r14,r3
    c.t = c.r[6] == c.r[3];  // 06016820 cmp/eq r3,r6
    if (!c.t) { poll(); goto L_06016806; }  // 06016822 bf 0x06016806
L_06016824:
    c.r[3] = c.r[4];  // 06016824 mov r4,r3
    c.r[2] = c.r[4];  // 06016826 mov r4,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 06016828 shll r3
    c.r[3] += c.r[2];  // 0601682A add r2,r3
    c.r[3] <<= 2;  // 0601682C shll2 r3
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 0601682E exts.w r3,r3
    c.r[3] += c.r[5];  // 06016830 add r5,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06016832 mov.w @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 06016834 tst r1,r1
    if (!c.t) { goto L_0601683C; }  // 06016836 bf 0x0601683C
    c.r[0] = 0x1u; goto L_060168D2;  // 06016838 bra 0x060168D2 ; mov #1,r0
L_0601683C:
    c.r[3] = c.r[4];  // 0601683C mov r4,r3
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 0601683E shll r4
    c.r[4] += c.r[3];  // 06016840 add r3,r4
    c.r[4] <<= 2;  // 06016842 shll2 r4
    c.r[3] = 0x00040000u;  // 06016844 mov.l 0x06016874,r3
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06016846 exts.w r4,r4
    c.r[4] += c.r[5];  // 06016848 add r5,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 0601684A mov.w @(2,r4),r0
    c.r[0] <<= 8;  // 0601684C shll8 r0
    c.r[0] <<= 2;  // 0601684E shll2 r0
    c.r[0] += c.r[3];  // 06016850 add r3,r0
    c.t = (int32_t)c.r[0] >= 0;  // 06016852 cmp/pz r0
    if (c.t) { goto L_06016858; }  // 06016854 bt 0x06016858
    c.r[0] += 7;  // 06016856 add #7,r0
L_06016858:
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 06016858 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601685A shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601685C shar r0
    c.r[1] = 0x7Au;  // 0601685E mov #122,r1
    c.r[1] += c.r[12];  // 06016860 add r12,r1
    m.st16(c.r[1], c.r[0]);  // 06016862 mov.w r0,@r1
    c.r[10] = c.r[11]; goto L_0601687A;  // 06016864 bra 0x0601687A ; mov r11,r10
L_06016878:
    c.r[10] += 1;  // 06016878 add #1,r10
L_0601687A:
    c.r[5] = c.r[10];  // 0601687A mov r10,r5
    c.r[3] = c.r[10];  // 0601687C mov r10,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 0601687E shll r5
    c.r[5] += c.r[3];  // 06016880 add r3,r5
    c.r[5] <<= 2;  // 06016882 shll2 r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 06016884 exts.w r5,r5
    c.r[5] += c.r[13];  // 06016886 add r13,r5
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[5]);  // 06016888 mov.w @r5,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0601688A extu.w r4,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601688C tst r4,r4
    if (c.t) { goto L_0601689C; }  // 0601688E bt 0x0601689C
    c.r[3] = c.r[14] & 0xFFFFu;  // 06016890 extu.w r14,r3
    c.t = c.r[4] == c.r[3];  // 06016892 cmp/eq r3,r4
    if (!c.t) { poll(); goto L_06016878; }  // 06016894 bf 0x06016878
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 2);  // 06016896 mov.b @(2,r5),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06016898 tst r0,r0
    if (!c.t) { poll(); goto L_06016878; }  // 0601689A bf 0x06016878
L_0601689C:
    c.r[3] = c.r[10];  // 0601689C mov r10,r3
    c.r[2] = c.r[10];  // 0601689E mov r10,r2
    c.t = c.r[3] >> 31; c.r[3] <<= 1;  // 060168A0 shll r3
    c.r[3] += c.r[2];  // 060168A2 add r2,r3
    c.r[3] <<= 2;  // 060168A4 shll2 r3
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[3];  // 060168A6 exts.w r3,r3
    c.r[3] += c.r[13];  // 060168A8 add r13,r3
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 060168AA mov.w @r3,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060168AC tst r1,r1
    if (!c.t) { goto L_060168B4; }  // 060168AE bf 0x060168B4
    c.r[0] = 0x1u; goto L_060168D2;  // 060168B0 bra 0x060168D2 ; mov #1,r0
L_060168B4:
    c.r[2] = 0x060147D4u;  // 060168B4 mov.l 0x060168E0,r2
    c.r[5] = c.r[10];  // 060168B6 mov r10,r5
    c.r[3] = c.r[10];  // 060168B8 mov r10,r3
    c.t = c.r[5] >> 31; c.r[5] <<= 1;  // 060168BA shll r5
    c.r[5] += c.r[3];  // 060168BC add r3,r5
    c.r[5] <<= 2;  // 060168BE shll2 r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060168C0 exts.w r5,r5
    c.r[5] += c.r[13];  // 060168C2 add r13,r5
    c.r[5] = m.ld32(c.r[5] + 4);  // 060168C4 mov.l @(4,r5),r5
    { const uint32_t x = c.r[2]; c.pr = 0x060168CAu; c.r[4] = c.r[12]; poll(); if (x == 0x060147D4u) call(c, c.pr, 0x060147D4u); else call(c, c.pr, x); }  // 060168C6 jsr @r2 ; mov r12,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[12] + 6);  // 060168CA mov.b @(6,r12),r0
    c.r[0] &= 0xFEu;  // 060168CC and #254,r0
L_060168CE:
    m.st8(c.r[12] + 6, c.r[0]);  // 060168CE mov.b r0,@(6,r12)
    c.r[0] = 0x0u;  // 060168D0 mov #0,r0
L_060168D2:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060168D2 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 060168D4 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060168D6 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060168D8 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060168DA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060168DC rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s159(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060166A2u: native_060166A2(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
