/// @file standalone_0th2_p120_147_s98_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 98.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Runs the guest object operation beginning at PC 0x0605D6C8.
/// @param c Master SH-2 state; r4 is a guest object pointer and r15 addresses Saturn guest stack memory.
/// @return Updates guest object fields and returns the source result in r0.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_022.cpp:417. Eight polled calls are retained; target 0x06013924 remains a generic runtime-dispatched fallback. This focused file keeps the full body below 500 lines.
inline void native_0605D6C8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0605D6C8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0605D6CA mov r4,r14
    c.r[3] = 0x0601A4C6u;  // 0605D6CC mov.l 0x0605D7F8,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0605D6CE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0605D6D0 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0605D6D2 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0605D6D4 sts.l pr,@-r15
    c.r[13] = 0xD4u;  // 0605D6D6 mov.w 0x0605D7EA,r13
    c.r[13] += c.r[14];  // 0605D6D8 add r14,r13
    { const uint32_t x = c.r[3]; c.pr = 0x0605D6DEu; c.r[5] = 0x0u; poll(); call(c, c.pr, x);  }  // 0605D6DA jsr @r3 ; mov #0,r5
    c.r[12] = c.r[0];  // 0605D6DE mov r0,r12
    c.r[3] = 0x0606BEACu;  // 0605D6E0 mov.l 0x0605D7FC,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0605D6E2 mov.w @(20,r12),r0
    c.r[7] = c.r[0];  // 0605D6E4 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0605D6E6 mov.w @(16,r12),r0
    c.r[6] = c.r[0];  // 0605D6E8 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0605D6EA mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0605D6EC mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0605D6EE mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x0605D6F4u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x);  }  // 0605D6F0 jsr @r3 ; mov r0,r4
    c.r[3] = 0x96u;  // 0605D6F4 mov.w 0x0605D7EC,r3
    c.r[6] = c.r[0];  // 0605D6F6 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 12);  // 0605D6F8 mov.w @(12,r13),r0
    c.r[5] = 0xAu;  // 0605D6FA mov #10,r5
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[3];  // 0605D6FC cmp/ge r3,r0
    { const bool k = !c.t; c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[6]; if (k) { goto L_0605D706; } }  // 0605D6FE bf/s 0x0605D706 ; exts.w r6,r4
    goto L_0605D824;  // 0605D702 bra 0x0605D824 ; nop
L_0605D706:
    c.r[0] = 0x26u;  // 0605D706 mov #38,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605D708 mov.w @(r0,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605D70A tst r0,r0
    if (!c.t) { goto L_0605D766; }  // 0605D70C bf 0x0605D766
    c.r[0] = 0x28u;  // 0605D70E mov #40,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605D710 mov.w @(r0,r13),r2
    c.r[1] = 0x6u;  // 0605D712 mov #6,r1
    c.r[2] += 1;  // 0605D714 add #1,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0605D716 mov.w r2,@(r0,r13)
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[2];  // 0605D718 exts.w r2,r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[1];  // 0605D71A cmp/gt r1,r2
    if (!c.t) { goto L_0605D766; }  // 0605D71C bf 0x0605D766
    c.r[5] = 0x0u;  // 0605D71E mov #0,r5
    c.r[0] = 0x28u;  // 0605D720 mov #40,r0
    c.r[3] = 0x21u;  // 0605D722 mov #33,r3
    m.st16(c.r[0] + c.r[13], c.r[5]);  // 0605D724 mov.w r5,@(r0,r13)
    c.r[2] = 0x4Cu;  // 0605D726 mov #76,r2
    c.r[0] = 0x7Eu;  // 0605D728 mov #126,r0
    c.r[2] += c.r[14];  // 0605D72A add r14,r2
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D72C mov.w r3,@(r0,r14)
    c.r[3] = 0x78u;  // 0605D72E mov #120,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D730 mov.w @(20,r13),r0
    c.r[0] += 14;  // 0605D732 add #14,r0
    m.st16(c.r[2], c.r[0]);  // 0605D734 mov.w r0,@r2
    c.r[0] = c.r[3];  // 0605D736 mov r3,r0
    c.r[2] = 0xB4u;  // 0605D738 mov.w 0x0605D7EE,r2
    c.r[0] += 8;  // 0605D73A add #8,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D73C mov.w r3,@(r0,r14)
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[2];  // 0605D73E cmp/ge r2,r4
    if (c.t) { goto L_0605D760; }  // 0605D740 bt 0x0605D760
    c.r[1] = 0x22u;  // 0605D742 mov #34,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0605D744 mov.w @(16,r14),r0
    c.r[3] = 0x24u;  // 0605D746 mov #36,r3
    c.r[1] += c.r[13];  // 0605D748 add r13,r1
    c.r[3] += c.r[13];  // 0605D74A add r13,r3
    m.st16(c.r[1], c.r[0]);  // 0605D74C mov.w r0,@r1
    c.r[1] = 0x1u;  // 0605D74E mov #1,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0605D750 mov.w @(20,r14),r0
    m.st16(c.r[3], c.r[0]);  // 0605D752 mov.w r0,@r3
    c.r[3] = 0x0605DCEEu;  // 0605D754 mov.l 0x0605D800,r3
    c.r[0] = 0x26u;  // 0605D756 mov #38,r0
    m.st16(c.r[0] + c.r[13], c.r[1]);  // 0605D758 mov.w r1,@(r0,r13)
    c.r[0] = 0xB0u;  // 0605D75A mov.w 0x0605D7F0,r0
    goto L_0605D966;  // 0605D75C bra 0x0605D966 ; nop
L_0605D760:
    c.r[0] = 0x26u;  // 0605D760 mov #38,r0
    m.st16(c.r[0] + c.r[13], c.r[5]); goto L_0605D99A;  // 0605D762 bra 0x0605D99A ; mov.w r5,@(r0,r13)
L_0605D766:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0605D766 mov.w @(20,r14),r0
    c.r[3] = c.r[0];  // 0605D768 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0605D76A mov.w @(20,r12),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0605D76C cmp/ge r0,r3
    if (c.t) { goto L_0605D824; }  // 0605D76E bt 0x0605D824
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0605D770 mov.w @(16,r14),r0
    c.r[0] += 20;  // 0605D772 add #20,r0
    c.r[3] = c.r[0];  // 0605D774 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0605D776 mov.w @(16,r12),r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 0605D778 cmp/gt r0,r3
    if (!c.t) { goto L_0605D824; }  // 0605D77A bf 0x0605D824
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0605D77C mov.w @(16,r14),r0
    c.r[0] -= 40;  // 0605D77E add #-40,r0
    c.r[3] = c.r[0];  // 0605D780 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0605D782 mov.w @(16,r12),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0605D784 cmp/ge r0,r3
    if (c.t) { goto L_0605D824; }  // 0605D786 bt 0x0605D824
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D788 mov.w @(20,r13),r0
    c.r[1] = 0x4Cu;  // 0605D78A mov #76,r1
    c.r[0] += 20;  // 0605D78C add #20,r0
    c.r[1] += c.r[14];  // 0605D78E add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0605D790 mov.w r0,@r1
    c.r[3] = 0xDu;  // 0605D792 mov #13,r3
    c.r[0] = 0x7Eu;  // 0605D794 mov #126,r0
    c.r[1] = 0x0u;  // 0605D796 mov #0,r1
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D798 mov.w r3,@(r0,r14)
    c.r[0] = 0x72u;  // 0605D79A mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D79C mov.w @(r0,r14),r2
    c.r[0] = 0x74u;  // 0605D79E mov #116,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D7A0 mov.w @(r0,r14),r3
    c.t = (int32_t)c.r[1] > (int32_t)c.r[3];  // 0605D7A2 cmp/gt r3,r1
    { uint64_t s = (uint64_t)c.r[3] + c.r[1] + c.t; c.t = (uint32_t)(s >> 32); c.r[3] = (uint32_t)s; }  // 0605D7A4 addc r1,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605D7A6 shar r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0605D7A8 cmp/ge r3,r2
    if (c.t) { goto L_0605D816; }  // 0605D7AA bt 0x0605D816
    c.r[3] = 0x0606DD04u;  // 0605D7AC mov.l 0x0605D804,r3
    c.r[0] = 0x72u;  // 0605D7AE mov #114,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D7B0 mov.w @(r0,r14),r2
    c.r[0] = 0x74u;  // 0605D7B2 mov #116,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D7B4 mov.w @(r0,r14),r1
    { const uint32_t x = c.r[3]; c.pr = 0x0605D7BAu; c.r[0] = 0x3u; poll(); call(c, c.pr, x);  }  // 0605D7B6 jsr @r3 ; mov #3,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0605D7BA cmp/ge r0,r2
    if (c.t) { goto L_0605D808; }  // 0605D7BC bt 0x0605D808
    c.r[0] = 0x72u;  // 0605D7BE mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D7C0 mov.w @(r0,r14),r3
    c.r[0] = 0x74u;  // 0605D7C2 mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D7C4 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] >= 0;  // 0605D7C6 cmp/pz r2
    if (c.t) { goto L_0605D7CC; }  // 0605D7C8 bt 0x0605D7CC
    c.r[2] += 3;  // 0605D7CA add #3,r2
L_0605D7CC:
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0605D7CC shar r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0605D7CE shar r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605D7D0 cmp/ge r2,r3
    if (c.t) { goto L_0605D7E0; }  // 0605D7D2 bt 0x0605D7E0
    c.r[0] = 0x1A4u;  // 0605D7D4 mov.w 0x0605D7F2,r0
    c.r[3] = 0x5u;  // 0605D7D6 mov #5,r3
    m.st16(c.r[13] + 12, c.r[0]);  // 0605D7D8 mov.w r0,@(12,r13)
    c.r[0] = c.r[3];  // 0605D7DA mov r3,r0
    c.r[0] += 123; goto L_0605D812;  // 0605D7DC bra 0x0605D812 ; add #123,r0
L_0605D7E0:
    c.r[0] = 0x2D0u;  // 0605D7E0 mov.w 0x0605D7F4,r0
    m.st16(c.r[13] + 12, c.r[0]);  // 0605D7E2 mov.w r0,@(12,r13)
    c.r[0] = 0x80u;  // 0605D7E4 mov.w 0x0605D7F6,r0
    m.st16(c.r[0] + c.r[14], c.r[5]); goto L_0605D99A;  // 0605D7E6 bra 0x0605D99A ; mov.w r5,@(r0,r14)
L_0605D808:
    c.r[0] = 0x438u;  // 0605D808 mov.w 0x0605D8E6,r0
    c.r[3] = 0x28u;  // 0605D80A mov #40,r3
    m.st16(c.r[13] + 12, c.r[0]);  // 0605D80C mov.w r0,@(12,r13)
    c.r[0] = c.r[3];  // 0605D80E mov r3,r0
    c.r[0] += 88;  // 0605D810 add #88,r0
L_0605D812:
    m.st16(c.r[0] + c.r[14], c.r[3]); goto L_0605D99A;  // 0605D812 bra 0x0605D99A ; mov.w r3,@(r0,r14)
L_0605D816:
    c.r[3] = 0x3Cu;  // 0605D816 mov #60,r3
    c.r[0] = 0x708u;  // 0605D818 mov.w 0x0605D8E8,r0
    m.st16(c.r[13] + 12, c.r[0]);  // 0605D81A mov.w r0,@(12,r13)
    c.r[0] = c.r[3];  // 0605D81C mov r3,r0
    c.r[0] += 68;  // 0605D81E add #68,r0
    m.st16(c.r[0] + c.r[14], c.r[3]); goto L_0605D99A;  // 0605D820 bra 0x0605D99A ; mov.w r3,@(r0,r14)
L_0605D824:
    c.r[3] = 0x66u;  // 0605D824 mov #102,r3
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[3];  // 0605D826 cmp/ge r3,r4
    { const bool k = !c.t; c.r[6] = 0x50u; if (k) { goto L_0605D830; } }  // 0605D828 bf/s 0x0605D830 ; mov #80,r6
    goto L_0605D96A;  // 0605D82C bra 0x0605D96A ; nop
L_0605D830:
    c.r[11] = 0x06013924u;  // 0605D830 mov.l 0x0605D8F0,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0605D832 mov.w @(20,r12),r0
    c.r[2] = c.r[0];  // 0605D834 mov r0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0605D836 mov.w @(20,r14),r0
    c.r[0] += 16;  // 0605D838 add #16,r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0605D83A cmp/ge r0,r2
    if (c.t) { goto L_0605D862; }  // 0605D83C bt 0x0605D862
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[6];  // 0605D83E cmp/ge r6,r4
    if (!c.t) { goto L_0605D846; }  // 0605D840 bf 0x0605D846
    goto L_0605D96A;  // 0605D842 bra 0x0605D96A ; nop
L_0605D846:
    c.r[1] = 0x4Cu;  // 0605D846 mov #76,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D848 mov.w @(20,r13),r0
    c.r[2] = 0x7u;  // 0605D84A mov #7,r2
    c.r[0] += 30;  // 0605D84C add #30,r0
    c.r[1] += c.r[14];  // 0605D84E add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0605D850 mov.w r0,@r1
    c.r[6] = 0x20u;  // 0605D852 mov #32,r6
    c.r[0] = 0x7Eu;  // 0605D854 mov #126,r0
    c.r[5] = 0x4Au;  // 0605D856 mov #74,r5
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 0605D858 mov.w r2,@(r0,r14)
    { const uint32_t x = c.r[11]; c.pr = 0x0605D85Eu; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0605D85A jsr @r11 ; mov r14,r4
    goto L_0605D99A;  // 0605D85E bra 0x0605D99A ; nop
L_0605D862:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D862 mov.w @(20,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605D864 tst r0,r0
    if (!c.t) { goto L_0605D8FC; }  // 0605D866 bf 0x0605D8FC
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 12);  // 0605D868 mov.w @(12,r12),r0
    c.t = (int32_t)c.r[0] > 0;  // 0605D86A cmp/pl r0
    if (!c.t) { goto L_0605D8FC; }  // 0605D86C bf 0x0605D8FC
    c.r[0] = 0x26u;  // 0605D86E mov #38,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0605D870 mov.w @(r0,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605D872 tst r0,r0
    if (!c.t) { goto L_0605D8CE; }  // 0605D874 bf 0x0605D8CE
    c.r[0] = 0x72u;  // 0605D876 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D878 mov.w @(r0,r14),r3
    c.r[1] = 0x0u;  // 0605D87A mov #0,r1
    c.r[0] = 0x74u;  // 0605D87C mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D87E mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[1] > (int32_t)c.r[2];  // 0605D880 cmp/gt r2,r1
    { uint64_t s = (uint64_t)c.r[2] + c.r[1] + c.t; c.t = (uint32_t)(s >> 32); c.r[2] = (uint32_t)s; }  // 0605D882 addc r1,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0605D884 shar r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605D886 cmp/ge r2,r3
    if (c.t) { goto L_0605D8CE; }  // 0605D888 bt 0x0605D8CE
    c.r[2] = 0x06009F44u;  // 0605D88A mov.l 0x0605D8F4,r2
    { const uint32_t x = c.r[2]; c.pr = 0x0605D890u; poll(); call(c, c.pr, x);  }  // 0605D88C jsr @r2 ; nop
    c.r[0] &= 0x7u;  // 0605D890 and #7,r0
    c.r[3] = 0x4u;  // 0605D892 mov #4,r3
    c.t = c.r[0] > c.r[3];  // 0605D894 cmp/hi r3,r0
    if (!c.t) { goto L_0605D8CE; }  // 0605D896 bf 0x0605D8CE
    c.r[3] = 0xB4u;  // 0605D898 mov.w 0x0605D8EA,r3
    c.r[2] = 0x24u;  // 0605D89A mov #36,r2
    c.r[1] = 0x21u;  // 0605D89C mov #33,r1
    c.r[0] = 0x7Eu;  // 0605D89E mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 0605D8A0 mov.w r1,@(r0,r14)
    c.r[2] += c.r[13];  // 0605D8A2 add r13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D8A4 mov.w @(20,r13),r0
    c.r[1] = 0x4Cu;  // 0605D8A6 mov #76,r1
    c.r[0] += 14;  // 0605D8A8 add #14,r0
    c.r[1] += c.r[14];  // 0605D8AA add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0605D8AC mov.w r0,@r1
    c.r[0] = c.r[3];  // 0605D8AE mov r3,r0
    c.r[0] -= 52;  // 0605D8B0 add #-52,r0
    c.r[1] = 0x22u;  // 0605D8B2 mov #34,r1
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D8B4 mov.w r3,@(r0,r14)
    c.r[1] += c.r[13];  // 0605D8B6 add r13,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0605D8B8 mov.w @(16,r14),r0
    c.r[3] = 0x1u;  // 0605D8BA mov #1,r3
    m.st16(c.r[1], c.r[0]);  // 0605D8BC mov.w r0,@r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0605D8BE mov.w @(20,r14),r0
    m.st16(c.r[2], c.r[0]);  // 0605D8C0 mov.w r0,@r2
    c.r[0] = 0x26u;  // 0605D8C2 mov #38,r0
    c.r[2] = 0x0605DCEEu;  // 0605D8C4 mov.l 0x0605D8F8,r2
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0605D8C6 mov.w r3,@(r0,r13)
    c.r[0] = 0xB0u;  // 0605D8C8 mov.w 0x0605D8EC,r0
    m.st32(c.r[0] + c.r[14], c.r[2]); goto L_0605D99A;  // 0605D8CA bra 0x0605D99A ; mov.l r2,@(r0,r14)
L_0605D8CE:
    c.r[1] = 0x24u;  // 0605D8CE mov #36,r1
    c.r[0] = 0x4Cu;  // 0605D8D0 mov #76,r0
    c.r[3] = 0xBu;  // 0605D8D2 mov #11,r3
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 0605D8D4 mov.w r1,@(r0,r14)
    c.r[6] = 0x20u;  // 0605D8D6 mov #32,r6
    c.r[0] = 0x7Eu;  // 0605D8D8 mov #126,r0
    c.r[5] = 0x2u;  // 0605D8DA mov #2,r5
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D8DC mov.w r3,@(r0,r14)
    { const uint32_t x = c.r[11]; c.pr = 0x0605D8E2u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0605D8DE jsr @r11 ; mov r14,r4
    goto L_0605D99A;  // 0605D8E2 bra 0x0605D99A ; nop
L_0605D8FC:
    c.r[0] = 0x4Cu;  // 0605D8FC mov #76,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[12]);  // 0605D8FE mov.w @(r0,r12),r0
    c.t = c.r[0] == 0x42u;  // 0605D900 cmp/eq #66,r0
    if (c.t) { goto L_0605D944; }  // 0605D902 bt 0x0605D944
    c.r[2] = m.ld32(c.r[12] + 16);  // 0605D904 mov.l @(16,r12),r2
    c.r[3] = m.ld32(c.r[14] + 16);  // 0605D906 mov.l @(16,r14),r3
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0605D908 cmp/gt r2,r3
    if (c.t) { goto L_0605D912; }  // 0605D90A bt 0x0605D912
    c.r[0] = 0x32u;  // 0605D90C mov #50,r0
    c.t = (int32_t)c.r[4] > (int32_t)c.r[0];  // 0605D90E cmp/gt r0,r4
    if (!c.t) { goto L_0605D944; }  // 0605D910 bf 0x0605D944
L_0605D912:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D912 mov.w @(20,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605D914 tst r0,r0
    if (!c.t) { goto L_0605D99A; }  // 0605D916 bf 0x0605D99A
    c.r[3] = 0xBu;  // 0605D918 mov #11,r3
    c.r[0] = 0x7Eu;  // 0605D91A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D91C mov.w r3,@(r0,r14)
    c.r[6] = 0x20u;  // 0605D91E mov #32,r6
    c.r[5] = 0x3u;  // 0605D920 mov #3,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0605D926u; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0605D922 jsr @r11 ; mov r14,r4
    c.r[3] = 0x25u;  // 0605D926 mov #37,r3
    c.r[0] = 0x4Cu;  // 0605D928 mov #76,r0
    c.r[2] = 0x0u;  // 0605D92A mov #0,r2
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D92C mov.w r3,@(r0,r14)
    c.r[0] = 0x44u;  // 0605D92E mov #68,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0605D930 mov.l @(r0,r14),r3
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0605D932 cmp/gt r3,r2
    { uint64_t s = (uint64_t)c.r[3] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[3] = (uint32_t)s; }  // 0605D934 addc r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605D936 shar r3
    m.st32(c.r[0] + c.r[14], c.r[3]);  // 0605D938 mov.l r3,@(r0,r14)
    c.r[3] = 0xC000u;  // 0605D93A mov.l 0x0605DA38,r3
    c.r[2] = m.ld32(c.r[0] + c.r[14]);  // 0605D93C mov.l @(r0,r14),r2
    c.r[2] += c.r[3];  // 0605D93E add r3,r2
    m.st32(c.r[0] + c.r[14], c.r[2]); goto L_0605D99A;  // 0605D940 bra 0x0605D99A ; mov.l r2,@(r0,r14)
L_0605D944:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D944 mov.w @(20,r13),r0
    c.r[1] = 0x4Cu;  // 0605D946 mov #76,r1
    c.r[0] += 18;  // 0605D948 add #18,r0
    c.r[1] += c.r[14];  // 0605D94A add r14,r1
    m.st16(c.r[1], c.r[0]);  // 0605D94C mov.w r0,@r1
    c.r[6] = 0x20u;  // 0605D94E mov #32,r6
    c.r[0] = 0x7Eu;  // 0605D950 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[5]);  // 0605D952 mov.w r5,@(r0,r14)
    c.r[5] = 0x1u;  // 0605D954 mov #1,r5
    { const uint32_t x = c.r[11]; c.pr = 0x0605D95Au; c.r[4] = c.r[14]; poll(); call(c, c.pr, x);  }  // 0605D956 jsr @r11 ; mov r14,r4
    c.r[0] = 0x44u;  // 0605D95A mov #68,r0
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 0605D95C mov.l @(r0,r14),r3
    c.r[2] = 0x0u;  // 0605D95E mov #0,r2
    c.t = (int32_t)c.r[2] > (int32_t)c.r[3];  // 0605D960 cmp/gt r3,r2
    { uint64_t s = (uint64_t)c.r[3] + c.r[2] + c.t; c.t = (uint32_t)(s >> 32); c.r[3] = (uint32_t)s; }  // 0605D962 addc r2,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0605D964 shar r3
L_0605D966:
    m.st32(c.r[0] + c.r[14], c.r[3]); goto L_0605D99A;  // 0605D966 bra 0x0605D99A ; mov.l r3,@(r0,r14)
L_0605D96A:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0605D96A mov.w @(20,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0605D96C tst r0,r0
    if (!c.t) { goto L_0605D99A; }  // 0605D96E bf 0x0605D99A
    c.r[0] = 0x72u;  // 0605D970 mov #114,r0
    c.r[1] = 0x0u;  // 0605D972 mov #0,r1
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D974 mov.w @(r0,r14),r3
    c.r[0] = 0x74u;  // 0605D976 mov #116,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0605D978 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[1] > (int32_t)c.r[2];  // 0605D97A cmp/gt r2,r1
    { uint64_t s = (uint64_t)c.r[2] + c.r[1] + c.t; c.t = (uint32_t)(s >> 32); c.r[2] = (uint32_t)s; }  // 0605D97C addc r1,r2
    c.t = c.r[2] & 1; c.r[2] = (uint32_t)((int32_t)c.r[2] >> 1);  // 0605D97E shar r2
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[2];  // 0605D980 cmp/ge r2,r3
    if (c.t) { goto L_0605D99A; }  // 0605D982 bt 0x0605D99A
    c.r[2] = 0x5Au;  // 0605D984 mov #90,r2
    c.t = (int32_t)c.r[4] > (int32_t)c.r[2];  // 0605D986 cmp/gt r2,r4
    if (!c.t) { goto L_0605D99A; }  // 0605D988 bf 0x0605D99A
    c.r[1] = 0x26u;  // 0605D98A mov #38,r1
    c.r[0] = 0x4Cu;  // 0605D98C mov #76,r0
    c.r[3] = 0x12u;  // 0605D98E mov #18,r3
    m.st16(c.r[0] + c.r[14], c.r[1]);  // 0605D990 mov.w r1,@(r0,r14)
    c.r[0] = 0x7Eu;  // 0605D992 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0605D994 mov.w r3,@(r0,r14)
    c.r[0] += 2;  // 0605D996 add #2,r0
    m.st16(c.r[0] + c.r[14], c.r[6]);  // 0605D998 mov.w r6,@(r0,r14)
L_0605D99A:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0605D99A lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605D99C mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605D99E mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0605D9A0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0605D9A2 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s98(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0605D6C8u: native_0605D6C8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
