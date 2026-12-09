/// @file standalone_0th2_p120_147_s88_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 88.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p137_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Updates the guest object records beginning at PC 0x0602D5B6.
/// @param c Master SH-2 state; r4-r5 reference guest data and r15 is Saturn guest stack memory.
/// @return Writes guest fields and preserves the source result registers.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_010.cpp:1871. Four polls include three loop backedges and one guarded call.
inline void native_0602D5B6([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[0] = 0x7Eu;  // 0602D5B6 mov #126,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602D5B8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602D5BA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602D5BC mov.l r12,@-r15
    c.r[13] = c.r[4];  // 0602D5BE mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602D5C0 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602D5C2 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602D5C4 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602D5C6 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602D5C8 sts.l pr,@-r15
    c.r[10] = 0xD4u;  // 0602D5CA mov.w 0x0602D632,r10
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602D5CC mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x24u;  // 0602D5CE cmp/eq #36,r0
    { const bool k = c.t; c.r[10] += c.r[13]; if (k) { goto L_0602D5D8; } }  // 0602D5D0 bt/s 0x0602D5D8 ; add r13,r10
    goto L_0602D70E;  // 0602D5D4 bra 0x0602D70E ; nop
L_0602D5D8:
    c.r[0] = 0x66u;  // 0602D5D8 mov #102,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0602D5DA mov.b @(r0,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D5DC tst r0,r0
    { const bool k = !c.t; c.r[14] = 0x1u; if (k) { goto L_0602D5EA; } }  // 0602D5DE bf/s 0x0602D5EA ; mov #1,r14
    c.r[0] = 0x6Au;  // 0602D5E2 mov #106,r0
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602D5E4 mov.w @(r0,r13),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 0602D5E6 tst r1,r1
    if (c.t) { goto L_0602D5EE; }  // 0602D5E8 bt 0x0602D5EE
L_0602D5EA:
    c.r[0] = c.r[14];  // 0602D5EA mov r14,r0
    m.st16(c.r[10] + 26, c.r[0]);  // 0602D5EC mov.w r0,@(26,r10)
L_0602D5EE:
    c.r[11] = 0x2u;  // 0602D5EE mov #2,r11
    c.r[12] = 0x06088D14u;  // 0602D5F0 mov.l 0x0602D638,r12
    c.r[9] = 0x60u;  // 0602D5F2 mov #96,r9
    c.r[8] = 0x0606BEC4u;  // 0602D5F4 mov.l 0x0602D63C,r8
L_0602D5F6:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 24);  // 0602D5F6 mov.w @(24,r12),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0602D5F8 mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 0602D5FA mov.w @(20,r12),r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[0]);  // 0602D5FC mov.l r0,@-r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0602D5FE mov.w @(16,r12),r0
    c.r[7] = c.r[0];  // 0602D600 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602D602 mov.w @(24,r13),r0
    c.r[6] = c.r[0];  // 0602D604 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602D606 mov.w @(20,r13),r0
    c.r[5] = c.r[0];  // 0602D608 mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602D60A mov.w @(16,r13),r0
    { const uint32_t x = c.r[8]; c.pr = 0x0602D610u; c.r[4] = c.r[0]; poll(); call(c, c.pr, x);  }  // 0602D60C jsr @r8 ; mov r0,r4
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[9];  // 0602D610 cmp/ge r9,r0
    { const bool k = c.t; c.r[15] += 8; if (k) { goto L_0602D61A; } }  // 0602D612 bt/s 0x0602D61A ; add #8,r15
    c.r[0] = c.r[14];  // 0602D616 mov r14,r0
    m.st16(c.r[10] + 26, c.r[0]);  // 0602D618 mov.w r0,@(26,r10)
L_0602D61A:
    c.r[11] -= 1;  // 0602D61A add #-1,r11
    c.r[3] = 0x114u;  // 0602D61C mov.w 0x0602D634,r3
    c.t = (int32_t)c.r[11] > 0;  // 0602D61E cmp/pl r11
    { const bool k = c.t; c.r[12] += c.r[3]; if (k) { poll(); goto L_0602D5F6; } }  // 0602D620 bt/s 0x0602D5F6 ; add r3,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[10] + 26);  // 0602D624 mov.w @(26,r10),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D626 tst r0,r0
    if (c.t) { goto L_0602D70E; }  // 0602D628 bt 0x0602D70E
    c.r[5] = 0x2Bu;  // 0602D62A mov #43,r5
    c.r[4] = 0x06089278u;  // 0602D62C mov.l 0x0602D640,r4
    c.r[6] = 0x4u; goto L_0602D6DC;  // 0602D62E bra 0x0602D6DC ; mov #4,r6
L_0602D644:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602D644 mov.w @r4,r0
    c.t = c.r[0] == 0x54u;  // 0602D646 cmp/eq #84,r0
    if (!c.t) { goto L_0602D664; }  // 0602D648 bf 0x0602D664
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 0602D64A mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 0602D64C mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602D64E mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602D650 cmp/eq r0,r3
    if (!c.t) { goto L_0602D664; }  // 0602D652 bf 0x0602D664
    c.r[0] = 0x7Eu;  // 0602D654 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602D656 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0602D658 cmp/eq #36,r0
    if (!c.t) { goto L_0602D664; }  // 0602D65A bf 0x0602D664
    c.r[7] = 0xD4u;  // 0602D65C mov.w 0x0602D720,r7
    c.r[0] = c.r[14];  // 0602D65E mov r14,r0
    c.r[7] += c.r[4];  // 0602D660 add r4,r7
    m.st16(c.r[7] + 26, c.r[0]);  // 0602D662 mov.w r0,@(26,r7)
L_0602D664:
    c.r[3] = 0x114u;  // 0602D664 mov.w 0x0602D722,r3
    c.r[4] += c.r[3];  // 0602D666 add r3,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602D668 mov.w @r4,r0
    c.t = c.r[0] == 0x54u;  // 0602D66A cmp/eq #84,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0602D68A; } }  // 0602D66C bf/s 0x0602D68A ; add #-1,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 0602D670 mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 0602D672 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602D674 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602D676 cmp/eq r0,r3
    if (!c.t) { goto L_0602D68A; }  // 0602D678 bf 0x0602D68A
    c.r[0] = 0x7Eu;  // 0602D67A mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602D67C mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0602D67E cmp/eq #36,r0
    if (!c.t) { goto L_0602D68A; }  // 0602D680 bf 0x0602D68A
    c.r[0] = c.r[14];  // 0602D682 mov r14,r0
    c.r[7] = 0xD4u;  // 0602D684 mov.w 0x0602D720,r7
    c.r[7] += c.r[4];  // 0602D686 add r4,r7
    m.st16(c.r[7] + 26, c.r[0]);  // 0602D688 mov.w r0,@(26,r7)
L_0602D68A:
    c.r[3] = 0x114u;  // 0602D68A mov.w 0x0602D722,r3
    c.r[4] += c.r[3];  // 0602D68C add r3,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602D68E mov.w @r4,r0
    c.t = c.r[0] == 0x54u;  // 0602D690 cmp/eq #84,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0602D6B0; } }  // 0602D692 bf/s 0x0602D6B0 ; add #-1,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 0602D696 mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 0602D698 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602D69A mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602D69C cmp/eq r0,r3
    if (!c.t) { goto L_0602D6B0; }  // 0602D69E bf 0x0602D6B0
    c.r[0] = 0x7Eu;  // 0602D6A0 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602D6A2 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0602D6A4 cmp/eq #36,r0
    if (!c.t) { goto L_0602D6B0; }  // 0602D6A6 bf 0x0602D6B0
    c.r[7] = 0xD4u;  // 0602D6A8 mov.w 0x0602D720,r7
    c.r[0] = c.r[14];  // 0602D6AA mov r14,r0
    c.r[7] += c.r[4];  // 0602D6AC add r4,r7
    m.st16(c.r[7] + 26, c.r[0]);  // 0602D6AE mov.w r0,@(26,r7)
L_0602D6B0:
    c.r[3] = 0x114u;  // 0602D6B0 mov.w 0x0602D722,r3
    c.r[4] += c.r[3];  // 0602D6B2 add r3,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602D6B4 mov.w @r4,r0
    c.t = c.r[0] == 0x54u;  // 0602D6B6 cmp/eq #84,r0
    { const bool k = !c.t; c.r[5] -= 1; if (k) { goto L_0602D6D6; } }  // 0602D6B8 bf/s 0x0602D6D6 ; add #-1,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 0602D6BC mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 0602D6BE mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602D6C0 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602D6C2 cmp/eq r0,r3
    if (!c.t) { goto L_0602D6D6; }  // 0602D6C4 bf 0x0602D6D6
    c.r[0] = 0x7Eu;  // 0602D6C6 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602D6C8 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0602D6CA cmp/eq #36,r0
    if (!c.t) { goto L_0602D6D6; }  // 0602D6CC bf 0x0602D6D6
    c.r[0] = c.r[14];  // 0602D6CE mov r14,r0
    c.r[7] = 0xD4u;  // 0602D6D0 mov.w 0x0602D720,r7
    c.r[7] += c.r[4];  // 0602D6D2 add r4,r7
    m.st16(c.r[7] + 26, c.r[0]);  // 0602D6D4 mov.w r0,@(26,r7)
L_0602D6D6:
    c.r[5] -= 1;  // 0602D6D6 add #-1,r5
    c.r[3] = 0x114u;  // 0602D6D8 mov.w 0x0602D722,r3
    c.r[4] += c.r[3];  // 0602D6DA add r3,r4
L_0602D6DC:
    c.t = (int32_t)c.r[5] > (int32_t)c.r[6];  // 0602D6DC cmp/gt r6,r5
    if (c.t) { poll(); goto L_0602D644; }  // 0602D6DE bt 0x0602D644
    c.t = (int32_t)c.r[5] > 0;  // 0602D6E0 cmp/pl r5
    if (!c.t) { goto L_0602D70E; }  // 0602D6E2 bf 0x0602D70E
L_0602D6E4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0602D6E4 mov.w @r4,r0
    c.t = c.r[0] == 0x54u;  // 0602D6E6 cmp/eq #84,r0
    if (!c.t) { goto L_0602D704; }  // 0602D6E8 bf 0x0602D704
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 4);  // 0602D6EA mov.b @(4,r4),r0
    c.r[3] = c.r[0];  // 0602D6EC mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602D6EE mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602D6F0 cmp/eq r0,r3
    if (!c.t) { goto L_0602D704; }  // 0602D6F2 bf 0x0602D704
    c.r[0] = 0x7Eu;  // 0602D6F4 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0602D6F6 mov.w @(r0,r4),r0
    c.t = c.r[0] == 0x24u;  // 0602D6F8 cmp/eq #36,r0
    if (!c.t) { goto L_0602D704; }  // 0602D6FA bf 0x0602D704
    c.r[6] = 0xD4u;  // 0602D6FC mov.w 0x0602D720,r6
    c.r[0] = c.r[14];  // 0602D6FE mov r14,r0
    c.r[6] += c.r[4];  // 0602D700 add r4,r6
    m.st16(c.r[6] + 26, c.r[0]);  // 0602D702 mov.w r0,@(26,r6)
L_0602D704:
    c.r[3] = 0x114u;  // 0602D704 mov.w 0x0602D722,r3
    c.r[5] -= 1;  // 0602D706 add #-1,r5
    c.t = (int32_t)c.r[5] > 0;  // 0602D708 cmp/pl r5
    { const bool k = c.t; c.r[4] += c.r[3]; if (k) { poll(); goto L_0602D6E4; } }  // 0602D70A bt/s 0x0602D6E4 ; add r3,r4
L_0602D70E:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602D70E lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D710 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D712 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D714 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D716 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D718 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D71A mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602D71C rts ; mov.l @r15+,r14
}

/// @brief Processes the guest record sequence beginning at PC 0x0602D426.
/// @param c Master SH-2 state; r4/r5 reference guest records and r15 addresses Saturn guest stack memory.
/// @return Updates guest state and result registers through the guarded helper call.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_010.cpp:1690. Both source polls are retained, including the loop backedge.
inline void native_0602D426([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602D426 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602D428 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602D42A mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602D42C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602D42E mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602D430 sts.l pr,@-r15
    c.r[15] -= 4;  // 0602D432 add #-4,r15
    c.r[13] = 0x06088D14u;  // 0602D434 mov.l 0x0602D450,r13
    c.r[3] = 0x060917B6u;  // 0602D436 mov.l 0x0602D468,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0602D438 mov.b @r3,r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602D43A tst r0,r0
    { const bool k = c.t; c.r[14] = c.r[4]; if (k) { goto L_0602D46C; } }  // 0602D43C bt/s 0x0602D46C ; mov r4,r14
    c.r[0] = 0x0u; goto L_0602D5A4;  // 0602D440 bra 0x0602D5A4 ; mov #0,r0
L_0602D46C:
    c.r[3] = 0x100u;  // 0602D46C mov.w 0x0602D502,r3
    c.r[0] = 0x58u;  // 0602D46E mov #88,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602D470 mov.w @(r0,r14),r2
    c.t = c.r[2] == c.r[3];  // 0602D472 cmp/eq r3,r2
    if (!c.t) { goto L_0602D47A; }  // 0602D474 bf 0x0602D47A
    c.r[6] = 0xEu; goto L_0602D486;  // 0602D476 bra 0x0602D486 ; mov #14,r6
L_0602D47A:
    c.r[0] = 0x58u;  // 0602D47A mov #88,r0
    c.r[2] = 0x0600406Cu;  // 0602D47C mov.l 0x0602D504,r2
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602D47E mov.w @(r0,r14),r5
    { const uint32_t x = c.r[2]; c.pr = 0x0602D484u; c.r[4] = 0xEu; poll(); call(c, c.pr, x);  }  // 0602D480 jsr @r2 ; mov #14,r4
    c.r[6] = c.r[0];  // 0602D484 mov r0,r6
L_0602D486:
    c.r[0] = 0x5Cu;  // 0602D486 mov #92,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D488 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0x0u;  // 0602D48A cmp/eq #0,r0
    if (c.t) { goto L_0602D49E; }  // 0602D48C bt 0x0602D49E
    c.t = c.r[0] == 0x1u;  // 0602D48E cmp/eq #1,r0
    if (c.t) { goto L_0602D4C0; }  // 0602D490 bt 0x0602D4C0
    c.t = c.r[0] == 0x2u;  // 0602D492 cmp/eq #2,r0
    if (c.t) { goto L_0602D4E0; }  // 0602D494 bt 0x0602D4E0
    c.t = c.r[0] == 0x3u;  // 0602D496 cmp/eq #3,r0
    if (c.t) { goto L_0602D508; }  // 0602D498 bt 0x0602D508
    goto L_0602D528;  // 0602D49A bra 0x0602D528 ; nop
L_0602D49E:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602D49E mov.w @(16,r14),r0
    c.r[5] = c.r[0];  // 0602D4A0 mov r0,r5
    c.r[0] = 0x1Fu;  // 0602D4A2 mov #31,r0
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4A4 mov.b @(r0,r14),r4
    c.r[0] = 0x20u;  // 0602D4A6 mov #32,r0
    c.r[12] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4A8 mov.b @(r0,r14),r12
    c.r[4] += c.r[5];  // 0602D4AA add r5,r4
    c.r[12] += c.r[5];  // 0602D4AC add r5,r12
    c.r[0] = 0x22u;  // 0602D4AE mov #34,r0
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4B0 mov.b @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602D4B2 mov.w @(20,r14),r0
    c.r[0] += c.r[7];  // 0602D4B4 add r7,r0
    c.r[7] = c.r[0];  // 0602D4B6 mov r0,r7
    m.st16(c.r[15], c.r[0]);  // 0602D4B8 mov.w r0,@r15
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0602D4BA mov.w @r15,r5
    goto L_0602D526;  // 0602D4BC bra 0x0602D526 ; nop
L_0602D4C0:
    c.r[0] = 0x1Fu;  // 0602D4C0 mov #31,r0
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4C2 mov.b @(r0,r14),r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602D4C4 mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602D4C6 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602D4C8 mov.w @(20,r14),r0
    c.r[5] += c.r[3];  // 0602D4CA add r3,r5
    c.r[4] = c.r[5];  // 0602D4CC mov r5,r4
    c.r[4] -= c.r[6];  // 0602D4CE sub r6,r4
    c.r[12] = c.r[5];  // 0602D4D0 mov r5,r12
    c.r[6] = c.r[0];  // 0602D4D2 mov r0,r6
    c.r[0] = 0x21u;  // 0602D4D4 mov #33,r0
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4D6 mov.b @(r0,r14),r7
    c.r[7] += c.r[6];  // 0602D4D8 add r6,r7
    c.r[0] = 0x22u;  // 0602D4DA mov #34,r0
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); goto L_0602D526;  // 0602D4DC bra 0x0602D526 ; mov.b @(r0,r14),r5
L_0602D4E0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602D4E0 mov.w @(16,r14),r0
    c.r[5] = c.r[0];  // 0602D4E2 mov r0,r5
    c.r[0] = 0x1Fu;  // 0602D4E4 mov #31,r0
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4E6 mov.b @(r0,r14),r4
    c.r[4] += c.r[5];  // 0602D4E8 add r5,r4
    c.r[0] = 0x20u;  // 0602D4EA mov #32,r0
    c.r[12] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4EC mov.b @(r0,r14),r12
    c.r[0] = 0x21u;  // 0602D4EE mov #33,r0
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D4F0 mov.b @(r0,r14),r7
    c.r[12] += c.r[5];  // 0602D4F2 add r5,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602D4F4 mov.w @(20,r14),r0
    c.r[0] += c.r[7];  // 0602D4F6 add r7,r0
    m.st16(c.r[15], c.r[0]);  // 0602D4F8 mov.w r0,@r15
    c.r[7] = c.r[0];  // 0602D4FA mov r0,r7
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0602D4FC mov.w @r15,r5
    c.r[7] -= c.r[6]; goto L_0602D528;  // 0602D4FE bra 0x0602D528 ; sub r6,r7
L_0602D508:
    c.r[0] = 0x20u;  // 0602D508 mov #32,r0
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D50A mov.b @(r0,r14),r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 0602D50C mov.w @(16,r14),r0
    c.r[3] = c.r[0];  // 0602D50E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602D510 mov.w @(20,r14),r0
    c.r[5] += c.r[3];  // 0602D512 add r3,r5
    c.r[4] = c.r[5];  // 0602D514 mov r5,r4
    c.r[12] = c.r[5];  // 0602D516 mov r5,r12
    c.r[12] += c.r[6];  // 0602D518 add r6,r12
    c.r[6] = c.r[0];  // 0602D51A mov r0,r6
    c.r[0] = 0x21u;  // 0602D51C mov #33,r0
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D51E mov.b @(r0,r14),r7
    c.r[7] += c.r[6];  // 0602D520 add r6,r7
    c.r[0] = 0x22u;  // 0602D522 mov #34,r0
    c.r[5] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 0602D524 mov.b @(r0,r14),r5
L_0602D526:
    c.r[5] += c.r[6];  // 0602D526 add r6,r5
L_0602D528:
    c.r[1] = 0x30u;  // 0602D528 mov #48,r1
    c.r[9] = 0x13u;  // 0602D52A mov #19,r9
    c.r[10] = 0x17u;  // 0602D52C mov #23,r10
L_0602D52E:
    c.r[6] = (uint32_t)(int16_t)m.ld16(c.r[13]);  // 0602D52E mov.w @r13,r6
    c.t = (int32_t)c.r[6] > 0;  // 0602D530 cmp/pl r6
    if (!c.t) { goto L_0602D598; }  // 0602D532 bf 0x0602D598
    c.r[0] = c.r[6];  // 0602D534 mov r6,r0
    c.t = c.r[0] == 0x1u;  // 0602D536 cmp/eq #1,r0
    if (c.t) { goto L_0602D546; }  // 0602D538 bt 0x0602D546
    c.r[0] = c.r[6];  // 0602D53A mov r6,r0
    c.t = c.r[0] == 0x41u;  // 0602D53C cmp/eq #65,r0
    if (c.t) { goto L_0602D546; }  // 0602D53E bt 0x0602D546
    c.r[0] = c.r[6];  // 0602D540 mov r6,r0
    c.t = c.r[0] == 0x42u;  // 0602D542 cmp/eq #66,r0
    if (!c.t) { goto L_0602D598; }  // 0602D544 bf 0x0602D598
L_0602D546:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 0602D546 mov.w @(24,r13),r0
    c.r[3] = c.r[0];  // 0602D548 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602D54A mov.w @(24,r14),r0
    c.t = c.r[3] == c.r[0];  // 0602D54C cmp/eq r0,r3
    if (!c.t) { goto L_0602D598; }  // 0602D54E bf 0x0602D598
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602D550 mov.w @(16,r13),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 0602D552 exts.w r4,r3
    c.r[6] = c.r[0];  // 0602D554 mov r0,r6
    c.r[0] = 0x20u;  // 0602D556 mov #32,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0602D558 mov.b @(r0,r13),r2
    c.r[2] += c.r[6];  // 0602D55A add r6,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0602D55C cmp/gt r2,r3
    if (c.t) { goto L_0602D598; }  // 0602D55E bt 0x0602D598
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0602D560 exts.w r12,r2
    c.r[0] = 0x1Fu;  // 0602D562 mov #31,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0602D564 mov.b @(r0,r13),r3
    c.r[3] += c.r[6];  // 0602D566 add r6,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 0602D568 cmp/ge r3,r2
    if (!c.t) { goto L_0602D598; }  // 0602D56A bf 0x0602D598
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602D56C mov.w @(20,r13),r0
    c.r[3] = 0x22u;  // 0602D56E mov #34,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0602D570 exts.w r7,r2
    c.r[3] += c.r[13];  // 0602D572 add r13,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 0602D574 mov.b @r3,r3
    c.r[0] += c.r[3];  // 0602D576 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 0602D578 cmp/gt r0,r2
    if (c.t) { goto L_0602D598; }  // 0602D57A bt 0x0602D598
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 0602D57C mov.w @(20,r13),r0
    c.r[2] = 0x21u;  // 0602D57E mov #33,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0602D580 exts.w r5,r3
    c.r[2] += c.r[13];  // 0602D582 add r13,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0602D584 mov.b @r2,r2
    c.r[0] += c.r[2];  // 0602D586 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0602D588 cmp/ge r0,r3
    if (!c.t) { goto L_0602D598; }  // 0602D58A bf 0x0602D598
    c.r[0] = 0x7Eu;  // 0602D58C mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[10]);  // 0602D58E mov.w r10,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602D590 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[9]);  // 0602D592 mov.w r9,@(r0,r14)
    c.r[0] = 0x1u; goto L_0602D5A4;  // 0602D594 bra 0x0602D5A4 ; mov #1,r0
L_0602D598:
    c.r[3] = 0x114u;  // 0602D598 mov.w 0x0602D5B4,r3
    c.r[1] -= 1;  // 0602D59A add #-1,r1
    c.t = (int32_t)c.r[1] > 0;  // 0602D59C cmp/pl r1
    { const bool k = c.t; c.r[13] += c.r[3]; if (k) { poll(); goto L_0602D52E; } }  // 0602D59E bt/s 0x0602D52E ; add r3,r13
    c.r[0] = 0x0u;  // 0602D5A2 mov #0,r0
L_0602D5A4:
    c.r[15] += 4;  // 0602D5A4 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602D5A6 lds.l @r15+,pr
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D5A8 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D5AA mov.l @r15+,r10
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D5AC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602D5AE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602D5B0 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s88(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602D5B6u: native_0602D5B6(c, m, call, tail, poll); return true;
        case 0x0602D426u: native_0602D426(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
