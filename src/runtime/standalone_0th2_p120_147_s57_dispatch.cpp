/// @file standalone_0th2_p120_147_s57_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 57.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p132_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Guest record scan using signed selectors and table values; loop polls and helper order are source-visible.
/// @param c Master SH-2 state; entry registers and any guest-stack arguments follow the source ABI.
/// @return Guest result registers and memory effects are preserved from the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_006.cpp:123, revision thor2_ntsc_patched_fe11d2fb. Poll timing, call PR values, guest-stack aliases, T state, and delay slots retain source order.
inline void native_0601C68C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601C68C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601C68E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601C690 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601C692 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601C694 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601C696 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601C698 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601C69A sts.l pr,@-r15
    c.r[15] -= 12;  // 0601C69C add #-12,r15
    c.pr = 0x0601C6A2u; c.r[9] = c.r[4]; poll(); call(c, 0x0601C6A2u, 0x0601C67Au);   // 0601C69E bsr 0x0601C67A ; mov r4,r9
    m.st32(c.r[15], c.r[0]);  // 0601C6A2 mov.l r0,@r15
    c.r[11] = 0xB4u;  // 0601C6A4 mov.w 0x0601C708,r11
    c.r[0] -= 1;  // 0601C6A6 add #-1,r0
    c.r[12] = 0x168u;  // 0601C6A8 mov.w 0x0601C70A,r12
    m.st32(c.r[15] + 8, c.r[0]);  // 0601C6AA mov.l r0,@(8,r15)
    c.r[10] = 0x0u; goto L_0601C734;  // 0601C6AC bra 0x0601C734 ; mov #0,r10
L_0601C6B0:
    c.r[8] = 0xC8u;  // 0601C6B0 mov.w 0x0601C70C,r8
    c.r[2] = 0x0u;  // 0601C6B2 mov #0,r2
    m.st32(c.r[15] + 4, c.r[2]);  // 0601C6B4 mov.l r2,@(4,r15)
    c.r[13] = c.r[10];  // 0601C6B6 mov r10,r13
    c.r[3] = m.ld32(c.r[15]);  // 0601C6B8 mov.l @r15,r3
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];  // 0601C6BA cmp/ge r3,r13
    { const bool k = c.t; c.r[14] = c.r[9]; if (k) { goto L_0601C730; } }  // 0601C6BC bt/s 0x0601C730 ; mov r9,r14
L_0601C6C0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 0601C6C0 mov.w @(4,r14),r0
    c.r[4] = c.r[0];  // 0601C6C2 mov r0,r4
    c.r[4] += 90;  // 0601C6C4 add #90,r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[11];  // 0601C6C6 cmp/gt r11,r4
    { const bool k = !c.t; c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2); if (k) { goto L_0601C6CE; } }  // 0601C6C8 bf/s 0x0601C6CE ; mov.w @(2,r14),r0
    c.r[4] -= c.r[12];  // 0601C6CC sub r12,r4
L_0601C6CE:
    c.r[5] = c.r[0];  // 0601C6CE mov r0,r5
    c.r[3] = 0xFFFFFF4Cu;  // 0601C6D0 mov.w 0x0601C70E,r3
    c.r[5] -= 90;  // 0601C6D2 add #-90,r5
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 0601C6D4 cmp/gt r3,r5
    if (c.t) { goto L_0601C6DA; }  // 0601C6D6 bt 0x0601C6DA
    c.r[5] += c.r[12];  // 0601C6D8 add r12,r5
L_0601C6DA:
    c.t = (int32_t)c.r[5] > 0;  // 0601C6DA cmp/pl r5
    if (!c.t) { goto L_0601C6E8; }  // 0601C6DC bf 0x0601C6E8
    c.r[4] += c.r[11];  // 0601C6DE add r11,r4
    c.t = (int32_t)c.r[4] > (int32_t)c.r[11];  // 0601C6E0 cmp/gt r11,r4
    if (!c.t) { goto L_0601C6EA; }  // 0601C6E2 bf 0x0601C6EA
    c.r[4] -= c.r[12]; goto L_0601C6EA;  // 0601C6E4 bra 0x0601C6EA ; sub r12,r4
L_0601C6E8:
    c.r[5] = 0u - c.r[5];  // 0601C6E8 neg r5,r5
L_0601C6EA:
    c.t = (int32_t)c.r[4] >= 0;  // 0601C6EA cmp/pz r4
    if (c.t) { goto L_0601C6F0; }  // 0601C6EC bt 0x0601C6F0
    c.r[4] = 0u - c.r[4];  // 0601C6EE neg r4,r4
L_0601C6F0:
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[8];  // 0601C6F0 cmp/ge r8,r4
    if (c.t) { goto L_0601C710; }  // 0601C6F2 bt 0x0601C710
    c.r[2] = 0x0u;  // 0601C6F4 mov #0,r2
    c.t = c.r[13] == c.r[10];  // 0601C6F6 cmp/eq r10,r13
    m.st32(c.r[15] + 4, c.r[2]);  // 0601C6F8 mov.l r2,@(4,r15)
    { const bool k = c.t; c.r[8] = c.r[4]; if (k) { goto L_0601C726; } }  // 0601C6FA bt/s 0x0601C726 ; mov r4,r8
    c.r[5] = c.r[14];  // 0601C6FE mov r14,r5
    c.pr = 0x0601C704u; c.r[4] = c.r[9]; poll(); call(c, 0x0601C704u, 0x0601C74Eu);   // 0601C700 bsr 0x0601C74E ; mov r9,r4
    goto L_0601C726;  // 0601C704 bra 0x0601C726 ; nop
L_0601C710:
    c.t = c.r[4] == c.r[8];  // 0601C710 cmp/eq r8,r4
    if (!c.t) { goto L_0601C726; }  // 0601C712 bf 0x0601C726
    c.r[3] = m.ld32(c.r[15] + 4);  // 0601C714 mov.l @(4,r15),r3
    c.t = (int32_t)c.r[5] > (int32_t)c.r[3];  // 0601C716 cmp/gt r3,r5
    if (!c.t) { goto L_0601C726; }  // 0601C718 bf 0x0601C726
    c.t = c.r[13] == c.r[10];  // 0601C71A cmp/eq r10,r13
    m.st32(c.r[15] + 4, c.r[5]);  // 0601C71C mov.l r5,@(4,r15)
    if (c.t) { goto L_0601C726; }  // 0601C71E bt 0x0601C726
    c.r[5] = c.r[14];  // 0601C720 mov r14,r5
    c.pr = 0x0601C726u; c.r[4] = c.r[9]; poll(); call(c, 0x0601C726u, 0x0601C74Eu);   // 0601C722 bsr 0x0601C74E ; mov r9,r4
L_0601C726:
    c.r[13] += 1;  // 0601C726 add #1,r13
    c.r[3] = m.ld32(c.r[15]);  // 0601C728 mov.l @r15,r3
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];  // 0601C72A cmp/ge r3,r13
    { const bool k = !c.t; c.r[14] += 6; if (k) { poll(); goto L_0601C6C0; } }  // 0601C72C bf/s 0x0601C6C0 ; add #6,r14
L_0601C730:
    c.r[10] += 1;  // 0601C730 add #1,r10
    c.r[9] += 6;  // 0601C732 add #6,r9
L_0601C734:
    c.r[3] = m.ld32(c.r[15] + 8);  // 0601C734 mov.l @(8,r15),r3
    c.t = (int32_t)c.r[10] >= (int32_t)c.r[3];  // 0601C736 cmp/ge r3,r10
    if (!c.t) { poll(); goto L_0601C6B0; }  // 0601C738 bf 0x0601C6B0
    c.r[15] += 12;  // 0601C73A add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601C73C lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C73E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C740 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C742 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C744 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C746 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601C748 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601C74A rts ; mov.l @r15+,r14
}

/// @brief Guest record walk with callback helpers and a bounded signed loop; preserve callback arguments and stack state.
/// @param c Master SH-2 state; entry registers and any guest-stack arguments follow the source ABI.
/// @return Guest result registers and memory effects are preserved from the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_006.cpp:1923, revision thor2_ntsc_patched_fe11d2fb. Poll timing, call PR values, guest-stack aliases, T state, and delay slots retain source order.
inline void native_0601D62C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601D62C mov.l r14,@-r15
    c.r[0] = c.r[5];  // 0601D62E mov r5,r0
    c.r[3] = 0x060057FCu;  // 0601D630 mov.l 0x0601D730,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601D632 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601D634 sts.l pr,@-r15
    c.r[15] -= 8;  // 0601D636 add #-8,r15
    m.st16(c.r[15], c.r[4]);  // 0601D638 mov.w r4,@r15
    m.st16(c.r[15] + 4, c.r[0]);  // 0601D63A mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601D63C mov.w @(4,r15),r0
    c.r[5] = c.r[0];  // 0601D63E mov r0,r5
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601D640 mov.w @r15,r4
    { const uint32_t target = c.r[3]; c.pr = 0x0601D646u; poll(); call(c, 0x0601D646u, target);  }  // 0601D642 jsr @r3 ; nop
    c.r[13] = 0x0u;  // 0601D646 mov #0,r13
    c.r[4] = 0x06089278u;  // 0601D648 mov.l 0x0601D734,r4
    c.r[5] = 0x3Bu;  // 0601D64A mov #59,r5
    c.r[14] = c.r[13];  // 0601D64C mov r13,r14
    c.r[6] = 0x4u; goto L_0601D6AA;  // 0601D64E bra 0x0601D6AA ; mov #4,r6
L_0601D652:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D652 mov.w @r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0601D654 tst r3,r3
    if (c.t) { goto L_0601D662; }  // 0601D656 bt 0x0601D662
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D658 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0601D65A cmp/pl r3
    { const bool k = !c.t; c.r[13] += 1; if (k) { goto L_0601D662; } }  // 0601D65C bf/s 0x0601D662 ; add #1,r13
    c.r[14] += 1;  // 0601D660 add #1,r14
L_0601D662:
    c.r[3] = 0x114u;  // 0601D662 mov.w 0x0601D72C,r3
    c.r[4] += c.r[3];  // 0601D664 add r3,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D666 mov.w @r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0601D668 tst r2,r2
    { const bool k = c.t; c.r[5] -= 1; if (k) { goto L_0601D678; } }  // 0601D66A bt/s 0x0601D678 ; add #-1,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D66E mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0601D670 cmp/pl r3
    { const bool k = !c.t; c.r[13] += 1; if (k) { goto L_0601D678; } }  // 0601D672 bf/s 0x0601D678 ; add #1,r13
    c.r[14] += 1;  // 0601D676 add #1,r14
L_0601D678:
    c.r[3] = 0x114u;  // 0601D678 mov.w 0x0601D72C,r3
    c.r[4] += c.r[3];  // 0601D67A add r3,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D67C mov.w @r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0601D67E tst r2,r2
    { const bool k = c.t; c.r[5] -= 1; if (k) { goto L_0601D68E; } }  // 0601D680 bt/s 0x0601D68E ; add #-1,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D684 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0601D686 cmp/pl r3
    { const bool k = !c.t; c.r[13] += 1; if (k) { goto L_0601D68E; } }  // 0601D688 bf/s 0x0601D68E ; add #1,r13
    c.r[14] += 1;  // 0601D68C add #1,r14
L_0601D68E:
    c.r[3] = 0x114u;  // 0601D68E mov.w 0x0601D72C,r3
    c.r[4] += c.r[3];  // 0601D690 add r3,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D692 mov.w @r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0601D694 tst r2,r2
    { const bool k = c.t; c.r[5] -= 1; if (k) { goto L_0601D6A4; } }  // 0601D696 bt/s 0x0601D6A4 ; add #-1,r5
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D69A mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0601D69C cmp/pl r3
    { const bool k = !c.t; c.r[13] += 1; if (k) { goto L_0601D6A4; } }  // 0601D69E bf/s 0x0601D6A4 ; add #1,r13
    c.r[14] += 1;  // 0601D6A2 add #1,r14
L_0601D6A4:
    c.r[3] = 0x114u;  // 0601D6A4 mov.w 0x0601D72C,r3
    c.r[5] -= 1;  // 0601D6A6 add #-1,r5
    c.r[4] += c.r[3];  // 0601D6A8 add r3,r4
L_0601D6AA:
    c.t = (int32_t)c.r[5] > (int32_t)c.r[6];  // 0601D6AA cmp/gt r6,r5
    if (c.t) { poll(); goto L_0601D652; }  // 0601D6AC bt 0x0601D652
    c.t = (int32_t)c.r[5] > 0;  // 0601D6AE cmp/pl r5
    if (!c.t) { goto L_0601D6CC; }  // 0601D6B0 bf 0x0601D6CC
L_0601D6B2:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D6B2 mov.w @r4,r2
    c.t = (c.r[2] & c.r[2]) == 0;  // 0601D6B4 tst r2,r2
    if (c.t) { goto L_0601D6C2; }  // 0601D6B6 bt 0x0601D6C2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601D6B8 mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 0601D6BA cmp/pl r3
    { const bool k = !c.t; c.r[13] += 1; if (k) { goto L_0601D6C2; } }  // 0601D6BC bf/s 0x0601D6C2 ; add #1,r13
    c.r[14] += 1;  // 0601D6C0 add #1,r14
L_0601D6C2:
    c.r[5] -= 1;  // 0601D6C2 add #-1,r5
    c.r[3] = 0x114u;  // 0601D6C4 mov.w 0x0601D72C,r3
    c.t = (int32_t)c.r[5] > 0;  // 0601D6C6 cmp/pl r5
    { const bool k = c.t; c.r[4] += c.r[3]; if (k) { poll(); goto L_0601D6B2; } }  // 0601D6C8 bt/s 0x0601D6B2 ; add r3,r4
L_0601D6CC:
    c.r[3] = 0x06005864u;  // 0601D6CC mov.l 0x0601D738,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601D6D2u; c.r[4] = c.r[14]; poll(); call(c, 0x0601D6D2u, target);  }  // 0601D6CE jsr @r3 ; mov r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0601D6D2 mov.w @(4,r15),r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601D6D4 mov.w @r15,r4
    c.r[5] = c.r[0];  // 0601D6D6 mov r0,r5
    c.r[3] = 0x060057FCu;  // 0601D6D8 mov.l 0x0601D730,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0601D6DEu; c.r[5] += 8; poll(); call(c, 0x0601D6DEu, target);  }  // 0601D6DA jsr @r3 ; add #8,r5
    c.r[2] = 0x06005864u;  // 0601D6DE mov.l 0x0601D738,r2
    { const uint32_t target = c.r[2]; c.pr = 0x0601D6E4u; c.r[4] = c.r[13]; poll(); call(c, 0x0601D6E4u, target);  }  // 0601D6E0 jsr @r2 ; mov r13,r4
    c.r[0] = c.r[14];  // 0601D6E4 mov r14,r0
    c.r[15] += 8;  // 0601D6E6 add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601D6E8 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601D6EA mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601D6EC rts ; mov.l @r15+,r14
}

/// @brief Guest object setup with repeated helper calls and one helper reading a stack alias.
/// @param c Master SH-2 state; entry registers and any guest-stack arguments follow the source ABI.
/// @return Guest result registers and memory effects are preserved from the canonical AOT routine.
/// @details Source: patched NTSC 0TH2.BIN p_0th2_025.cpp:8985, revision thor2_ntsc_patched_fe11d2fb. Poll timing, call PR values, guest-stack aliases, T state, and delay slots retain source order.
inline void native_0606E0D8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0606E0D8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606E0DA mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606E0DC mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0606E0DE sts.l pr,@-r15
    c.r[15] -= 52;  // 0606E0E0 add #-52,r15
    c.t = (c.r[14] & c.r[14]) == 0;  // 0606E0E2 tst r14,r14
    { const bool k = !c.t; c.r[13] = 0x0u; if (k) { goto L_0606E108; } }  // 0606E0E4 bf/s 0x0606E108 ; mov #0,r13
    c.r[4] = 0x503u;  // 0606E0E8 mov.w 0x0606E0F4,r4
    c.r[3] = 0x0606F518u;  // 0606E0EA mov.l 0x0606E104,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0606E0F0u; poll(); call(c, 0x0606E0F0u, target);  }  // 0606E0EC jsr @r3 ; nop
    c.r[0] = 0x0u; goto L_0606E196;  // 0606E0F0 bra 0x0606E196 ; mov #0,r0
L_0606E108:
    c.r[0] = m.ld32(c.r[14]);  // 0606E108 mov.l @r14,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606E10A tst r0,r0
    if (c.t) { goto L_0606E132; }  // 0606E10C bt 0x0606E132
    c.r[3] = m.ld32(c.r[14] + 4);  // 0606E10E mov.l @(4,r14),r3
    c.r[2] = 0x0u;  // 0606E110 mov #0,r2
    c.t = c.r[3] > c.r[2];  // 0606E112 cmp/hi r2,r3
    if (!c.t) { goto L_0606E132; }  // 0606E114 bf 0x0606E132
    c.r[0] = m.ld32(c.r[14] + 8);  // 0606E116 mov.l @(8,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606E118 tst r0,r0
    if (c.t) { goto L_0606E132; }  // 0606E11A bt 0x0606E132
    c.r[2] = 0x0u;  // 0606E11C mov #0,r2
    c.r[3] = m.ld32(c.r[14] + 12);  // 0606E11E mov.l @(12,r14),r3
    c.t = c.r[3] > c.r[2];  // 0606E120 cmp/hi r2,r3
    if (!c.t) { goto L_0606E132; }  // 0606E122 bf 0x0606E132
    c.r[0] = m.ld32(c.r[14] + 16);  // 0606E124 mov.l @(16,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0606E126 tst r0,r0
    if (c.t) { goto L_0606E132; }  // 0606E128 bt 0x0606E132
    c.r[3] = m.ld32(c.r[14] + 20);  // 0606E12A mov.l @(20,r14),r3
    c.r[2] = 0x0u;  // 0606E12C mov #0,r2
    c.t = c.r[3] > c.r[2];  // 0606E12E cmp/hi r2,r3
    if (c.t) { goto L_0606E13E; }  // 0606E130 bt 0x0606E13E
L_0606E132:
    c.r[4] = 0x503u;  // 0606E132 mov.w 0x0606E1A0,r4
    c.r[3] = 0x0606F518u;  // 0606E134 mov.l 0x0606E1AC,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0606E13Au; poll(); call(c, 0x0606E13Au, target);  }  // 0606E136 jsr @r3 ; nop
    c.r[0] = 0x0u; goto L_0606E196;  // 0606E13A bra 0x0606E196 ; mov #0,r0
L_0606E13E:
    c.r[6] = c.r[15];  // 0606E13E mov r15,r6
    c.r[2] = m.ld32(c.r[14] + 8);  // 0606E140 mov.l @(8,r14),r2
    m.st32(c.r[15], c.r[2]);  // 0606E142 mov.l r2,@r15
    c.r[3] = m.ld32(c.r[14] + 12);  // 0606E144 mov.l @(12,r14),r3
    m.st32(c.r[15] + 4, c.r[3]);  // 0606E146 mov.l r3,@(4,r15)
    m.st32(c.r[15] + 8, c.r[13]);  // 0606E148 mov.l r13,@(8,r15)
    c.r[3] = 0x1u;  // 0606E14A mov #1,r3
    m.st32(c.r[15] + 12, c.r[13]);  // 0606E14C mov.l r13,@(12,r15)
    m.st32(c.r[15] + 16, c.r[13]);  // 0606E14E mov.l r13,@(16,r15)
    m.st32(c.r[15] + 20, c.r[3]);  // 0606E150 mov.l r3,@(20,r15)
    m.st32(c.r[15] + 24, c.r[13]);  // 0606E152 mov.l r13,@(24,r15)
    m.st32(c.r[15] + 28, c.r[13]);  // 0606E154 mov.l r13,@(28,r15)
    c.r[3] = m.ld32(c.r[14] + 16);  // 0606E156 mov.l @(16,r14),r3
    m.st32(c.r[15] + 32, c.r[3]);  // 0606E158 mov.l r3,@(32,r15)
    c.r[3] = m.ld32(c.r[14] + 20);  // 0606E15A mov.l @(20,r14),r3
    m.st32(c.r[15] + 36, c.r[3]);  // 0606E15C mov.l r3,@(36,r15)
    c.r[3] = 0x7u;  // 0606E15E mov #7,r3
    m.st32(c.r[15] + 40, c.r[13]);  // 0606E160 mov.l r13,@(40,r15)
    m.st32(c.r[15] + 44, c.r[3]);  // 0606E162 mov.l r3,@(44,r15)
    c.r[5] = m.ld32(c.r[14] + 4);  // 0606E164 mov.l @(4,r14),r5
    c.r[3] = 0x0606F67Eu;  // 0606E166 mov.l 0x0606E1B0,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0606E16Cu; c.r[4] = m.ld32(c.r[14]); poll(); call(c, 0x0606E16Cu, target);  }  // 0606E168 jsr @r3 ; mov.l @r14,r4
    c.r[4] = c.r[0];  // 0606E16C mov r0,r4
    c.r[2] = m.ld32(c.r[4]);  // 0606E16E mov.l @r4,r2
    c.r[0] = 0x140u;  // 0606E170 mov.w 0x0606E1A2,r0
    m.st32(c.r[0] + c.r[2], c.r[13]);  // 0606E172 mov.l r13,@(r0,r2)
    c.r[3] = m.ld32(c.r[4]);  // 0606E174 mov.l @r4,r3
    c.r[2] = 0x0606FA18u;  // 0606E176 mov.l 0x0606E1B4,r2
    c.r[0] = 0x164u;  // 0606E178 mov.w 0x0606E1A4,r0
    m.st32(c.r[0] + c.r[3], c.r[2]);  // 0606E17A mov.l r2,@(r0,r3)
    c.r[3] = m.ld32(c.r[4]);  // 0606E17C mov.l @r4,r3
    c.r[2] = 0x06070FC4u;  // 0606E17E mov.l 0x0606E1B8,r2
    c.r[0] = 0x168u;  // 0606E180 mov.w 0x0606E1A6,r0
    m.st32(c.r[0] + c.r[3], c.r[2]);  // 0606E182 mov.l r2,@(r0,r3)
    c.r[3] = m.ld32(c.r[4]);  // 0606E184 mov.l @r4,r3
    c.r[2] = 0x0606E72Cu;  // 0606E186 mov.l 0x0606E1BC,r2
    c.r[0] = 0x16Cu;  // 0606E188 mov.w 0x0606E1A8,r0
    m.st32(c.r[0] + c.r[3], c.r[2]);  // 0606E18A mov.l r2,@(r0,r3)
    c.r[3] = m.ld32(c.r[4]);  // 0606E18C mov.l @r4,r3
    c.r[2] = 0x0606E738u;  // 0606E18E mov.l 0x0606E1C0,r2
    c.r[0] = 0x170u;  // 0606E190 mov.w 0x0606E1AA,r0
    m.st32(c.r[0] + c.r[3], c.r[2]);  // 0606E192 mov.l r2,@(r0,r3)
    c.r[0] = c.r[4];  // 0606E194 mov r4,r0
L_0606E196:
    c.r[15] += 52;  // 0606E196 add #52,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606E198 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606E19A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606E19C rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s57(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0601C68Cu: native_0601C68C(c, m, call, tail, poll); return true;
        case 0x0601D62Cu: native_0601D62C(c, m, call, tail, poll); return true;
        case 0x0606E0D8u: native_0606E0D8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
