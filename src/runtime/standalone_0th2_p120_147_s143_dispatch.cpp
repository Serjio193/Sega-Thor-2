/// @file standalone_0th2_p120_147_s143_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 143.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"


namespace thor::runtime::detail {

namespace {

/// @brief Execute the exact canonical AOT body at guest PC 0x0600DA5C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600DA5C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0600DA5C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0600DA5E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0600DA60 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0600DA62 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0600DA64 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0600DA66 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0600DA68 mov.l r8,@-r15
    c.r[15] -= 24;  // 0600DA6A add #-24,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 0600DA6C mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600DA6E tst #1,r0
    if (c.t) { goto L_0600DA76; }  // 0600DA70 bt 0x0600DA76
    c.r[0] = c.r[5]; goto L_0600DB6C;  // 0600DA72 bra 0x0600DB6C ; mov r5,r0
L_0600DA76:
    c.r[0] = 0x22u;  // 0600DA76 mov #34,r0
    c.r[13] = 0x06091714u;  // 0600DA78 mov.l 0x0600DAAC,r13
    c.r[8] = 0x0u;  // 0600DA7A mov #0,r8
    c.r[10] = 0x06094F34u;  // 0600DA7C mov.l 0x0600DAB0,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600DA7E mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600DA80 add r6,r0
    m.st16(c.r[15] + 16, c.r[0]);  // 0600DA82 mov.w r0,@(16,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0600DA84 mov.w @(16,r4),r0
    c.r[7] = c.r[0];  // 0600DA86 mov r0,r7
    c.r[0] = 0x1Fu;  // 0600DA88 mov #31,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600DA8A mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DA8C add r7,r0
    m.st16(c.r[15] + 20, c.r[0]);  // 0600DA8E mov.w r0,@(20,r15)
    c.r[0] = 0x20u;  // 0600DA90 mov #32,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600DA92 mov.b @(r0,r4),r0
    c.r[0] += c.r[7];  // 0600DA94 add r7,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0600DA96 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0600DA98 mov.w @(24,r4),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0600DA9A mov.w r0,@(4,r15)
    c.r[0] = 0x24u;  // 0600DA9C mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600DA9E mov.w @(r0,r4),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0600DAA0 mov.w @(4,r15),r0
    c.r[0] += c.r[3];  // 0600DAA2 add r3,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0600DAA4 mov.w r0,@(8,r15)
    c.r[9] = c.r[8]; goto L_0600DB62;  // 0600DAA6 bra 0x0600DB62 ; mov r8,r9
L_0600DAB4:
    c.r[7] = (uint32_t)(int8_t)m.ld8(c.r[13]);  // 0600DAB4 mov.b @r13,r7
    c.r[7] <<= 2;  // 0600DAB6 shll2 r7
    c.r[0] = 0x06088B14u;  // 0600DAB8 mov.l 0x0600DB9C,r0
    c.r[7] = m.ld32(c.r[0] + c.r[7]);  // 0600DABA mov.l @(r0,r7),r7
    c.t = c.r[7] == c.r[4];  // 0600DABC cmp/eq r4,r7
    if (c.t) { goto L_0600DB5E; }  // 0600DABE bt 0x0600DB5E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 20);  // 0600DAC0 mov.w @(20,r7),r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0600DAC2 exts.w r6,r3
    c.t = (int32_t)c.r[0] > (int32_t)c.r[3];  // 0600DAC4 cmp/gt r3,r0
    if (!c.t) { goto L_0600DB5E; }  // 0600DAC6 bf 0x0600DB5E
    c.r[0] = 0x21u;  // 0600DAC8 mov #33,r0
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DACA exts.w r5,r3
    c.r[14] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[7]);  // 0600DACC mov.b @(r0,r7),r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 20);  // 0600DACE mov.w @(20,r7),r0
    c.r[0] += c.r[14];  // 0600DAD0 add r14,r0
    c.r[14] = c.r[0];  // 0600DAD2 mov r0,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0600DAD4 mov.w @(16,r15),r0
    c.r[14] -= c.r[0];  // 0600DAD6 sub r0,r14
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DAD8 exts.w r14,r11
    c.t = (int32_t)c.r[11] >= (int32_t)c.r[3];  // 0600DADA cmp/ge r3,r11
    if (c.t) { goto L_0600DB5E; }  // 0600DADC bt 0x0600DB5E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 16);  // 0600DADE mov.w @(16,r7),r0
    c.r[12] = c.r[0];  // 0600DAE0 mov r0,r12
    c.r[0] = 0x1Fu;  // 0600DAE2 mov #31,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[7]);  // 0600DAE4 mov.b @(r0,r7),r3
    c.r[0] = 0x20u;  // 0600DAE6 mov #32,r0
    c.r[3] += c.r[12];  // 0600DAE8 add r12,r3
    m.st16(c.r[15], c.r[3]);  // 0600DAEA mov.w r3,@r15
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[7]);  // 0600DAEC mov.b @(r0,r7),r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600DAEE mov.w @r15,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0600DAF0 mov.w @(12,r15),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600DAF2 cmp/ge r0,r3
    { const bool k = c.t; c.r[12] += c.r[2]; if (k) { goto L_0600DB5E; } }  // 0600DAF4 bt/s 0x0600DB5E ; add r2,r12
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 20);  // 0600DAF8 mov.w @(20,r15),r0
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DAFA exts.w r12,r12
    c.t = (int32_t)c.r[12] > (int32_t)c.r[0];  // 0600DAFC cmp/gt r0,r12
    if (!c.t) { goto L_0600DB5E; }  // 0600DAFE bf 0x0600DB5E
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[7] + 24);  // 0600DB00 mov.w @(24,r7),r0
    c.r[12] = c.r[0];  // 0600DB02 mov r0,r12
    c.r[0] = 0x24u;  // 0600DB04 mov #36,r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600DB06 exts.w r12,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[7]);  // 0600DB08 mov.w @(r0,r7),r3
    c.r[3] += c.r[12];  // 0600DB0A add r12,r3
    m.st16(c.r[15], c.r[3]);  // 0600DB0C mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0600DB0E mov.w @(8,r15),r0
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[0];  // 0600DB10 cmp/ge r0,r2
    if (c.t) { goto L_0600DB5E; }  // 0600DB12 bt 0x0600DB5E
    c.r[1] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600DB14 mov.w @r15,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0600DB16 mov.w @(4,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600DB18 cmp/gt r0,r1
    if (!c.t) { goto L_0600DB5E; }  // 0600DB1A bf 0x0600DB5E
    c.r[0] = 0xC8u;  // 0600DB1C mov.w 0x0600DB98,r0
    c.r[3] = m.ld32(c.r[0] + c.r[7]);  // 0600DB1E mov.l @(r0,r7),r3
    c.t = c.r[3] == c.r[4];  // 0600DB20 cmp/eq r4,r3
    if (c.t) { goto L_0600DB5E; }  // 0600DB22 bt 0x0600DB5E
    c.r[0] = 0xC8u;  // 0600DB24 mov.w 0x0600DB98,r0
    c.r[1] = m.ld32(c.r[0] + c.r[4]);  // 0600DB26 mov.l @(r0,r4),r1
    c.t = c.r[1] == c.r[7];  // 0600DB28 cmp/eq r7,r1
    if (c.t) { goto L_0600DB5E; }  // 0600DB2A bt 0x0600DB5E
    c.t = (int32_t)c.r[11] >= 0;  // 0600DB2C cmp/pz r11
    if (c.t) { goto L_0600DB32; }  // 0600DB2E bt 0x0600DB32
    c.r[14] = c.r[8];  // 0600DB30 mov r8,r14
L_0600DB32:
    c.r[5] = c.r[14];  // 0600DB32 mov r14,r5
    c.r[0] = m.ld32(c.r[10]);  // 0600DB34 mov.l @r10,r0
    c.r[3] = 0x5u;  // 0600DB36 mov #5,r3
    c.r[0] |= 0x20u;  // 0600DB38 or #32,r0
    c.r[14] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600DB3A exts.w r14,r14
    m.st32(c.r[10], c.r[0]);  // 0600DB3C mov.l r0,@r10
    c.t = (c.r[14] & c.r[14]) == 0;  // 0600DB3E tst r14,r14
    c.r[0] = 0xC4u;  // 0600DB40 mov.w 0x0600DB9A,r0
    m.st32(c.r[0] + c.r[4], c.r[7]);  // 0600DB42 mov.l r7,@(r0,r4)
    c.r[0] = 0x1Du;  // 0600DB44 mov #29,r0
    { const bool k = !c.t; m.st8(c.r[0] + c.r[4], c.r[3]); if (k) { goto L_0600DB5E; } }  // 0600DB46 bf/s 0x0600DB5E ; mov.b r3,@(r0,r4)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 0600DB4A mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x2u) == 0;  // 0600DB4C tst #2,r0
    if (!c.t) { goto L_0600DB5E; }  // 0600DB4E bf 0x0600DB5E
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[7] + 7);  // 0600DB50 mov.b @(7,r7),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 0600DB52 tst #4,r0
    if (!c.t) { goto L_0600DB5E; }  // 0600DB54 bf 0x0600DB5E
    c.r[0] = 0x3Cu;  // 0600DB56 mov #60,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[7]);  // 0600DB58 mov.w @(r0,r7),r3
    c.r[3] += 1;  // 0600DB5A add #1,r3
    m.st16(c.r[0] + c.r[7], c.r[3]);  // 0600DB5C mov.w r3,@(r0,r7)
L_0600DB5E:
    c.r[9] += 1;  // 0600DB5E add #1,r9
    c.r[13] += 1;  // 0600DB60 add #1,r13
L_0600DB62:
    c.r[3] = 0x06091744u;  // 0600DB62 mov.l 0x0600DBA0,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600DB64 mov.w @r3,r2
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[2];  // 0600DB66 cmp/ge r2,r9
    if (!c.t) { poll(); goto L_0600DAB4; }  // 0600DB68 bf 0x0600DAB4
    c.r[0] = c.r[5];  // 0600DB6A mov r5,r0
L_0600DB6C:
    c.r[15] += 24;  // 0600DB6C add #24,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DB6E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DB70 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DB72 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DB74 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DB76 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600DB78 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600DB7A rts ; mov.l @r15+,r14
}

/// @brief Execute the exact canonical AOT body at guest PC 0x0600D65C.
/// @param c Master SH-2 state, Saturn guest memory and scheduler poll budget.
/// @return Applies the source register, memory, PC and return-address effects.
inline void native_0600D65C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0600D65C mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0600D65E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0600D660 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0600D662 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0600D664 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0600D666 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0600D668 mov.l r8,@-r15
    c.r[15] -= 20;  // 0600D66A add #-20,r15
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 0600D66C mov.b @(7,r4),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 0600D66E tst #1,r0
    if (c.t) { goto L_0600D676; }  // 0600D670 bt 0x0600D676
    c.r[0] = c.r[5]; goto L_0600D7D8;  // 0600D672 bra 0x0600D7D8 ; mov r5,r0
L_0600D676:
    c.r[11] = c.r[6];  // 0600D676 mov r6,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0600D678 mov.w @(16,r4),r0
    c.r[7] = 0x0u;  // 0600D67A mov #0,r7
    c.r[10] = 0x06091714u;  // 0600D67C mov.l 0x0600D6BC,r10
    c.r[8] = 0x12u;  // 0600D67E mov #18,r8
    c.r[14] = 0x06094F34u;  // 0600D680 mov.l 0x0600D6C0,r14
    c.r[6] = c.r[0];  // 0600D682 mov r0,r6
    c.r[0] = 0x1Fu;  // 0600D684 mov #31,r0
    c.r[9] = c.r[7];  // 0600D686 mov r7,r9
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D688 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D68A add r6,r0
    m.st16(c.r[15] + 16, c.r[0]);  // 0600D68C mov.w r0,@(16,r15)
    c.r[0] = 0x20u;  // 0600D68E mov #32,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D690 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D692 add r6,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0600D694 mov.w r0,@(12,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0600D696 mov.w @(20,r4),r0
    c.r[6] = c.r[0];  // 0600D698 mov r0,r6
    c.r[0] = 0x21u;  // 0600D69A mov #33,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D69C mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D69E add r6,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0600D6A0 mov.w r0,@(8,r15)
    c.r[0] = 0x22u;  // 0600D6A2 mov #34,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D6A4 mov.b @(r0,r4),r0
    c.r[0] += c.r[6];  // 0600D6A6 add r6,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 0600D6A8 mov.w r0,@(4,r15)
    c.r[13] = 0x40u; goto L_0600D7CA;  // 0600D6AA bra 0x0600D7CA ; mov #64,r13
L_0600D6C4:
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 0600D6C4 mov.b @r10,r6
    c.r[6] <<= 2;  // 0600D6C6 shll2 r6
    c.r[0] = 0x06088B14u;  // 0600D6C8 mov.l 0x0600D7EC,r0
    c.r[6] = m.ld32(c.r[0] + c.r[6]);  // 0600D6CA mov.l @(r0,r6),r6
    c.t = c.r[6] == c.r[4];  // 0600D6CC cmp/eq r4,r6
    if (!c.t) { goto L_0600D6D4; }  // 0600D6CE bf 0x0600D6D4
    goto L_0600D7C6;  // 0600D6D0 bra 0x0600D7C6 ; nop
L_0600D6D4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 0600D6D4 mov.w @(16,r6),r0
    c.r[12] = 0x1Fu;  // 0600D6D6 mov #31,r12
    m.st16(c.r[15], c.r[0]);  // 0600D6D8 mov.w r0,@r15
    c.r[12] += c.r[6];  // 0600D6DA add r6,r12
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600D6DC mov.w @r15,r2
    c.r[12] = (uint32_t)(int8_t)m.ld8(c.r[12]);  // 0600D6DE mov.b @r12,r12
    c.r[12] += c.r[0];  // 0600D6E0 add r0,r12
    c.r[0] = 0x20u;  // 0600D6E2 mov #32,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0600D6E4 mov.b @(r0,r6),r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D6E6 exts.w r12,r12
    c.r[3] += c.r[2];  // 0600D6E8 add r2,r3
    m.st16(c.r[15], c.r[3]);  // 0600D6EA mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0600D6EC mov.w @(12,r15),r0
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[0];  // 0600D6EE cmp/ge r0,r12
    if (c.t) { goto L_0600D7C6; }  // 0600D6F0 bt 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600D6F2 mov.w @r15,r0
    c.r[1] = c.r[0];  // 0600D6F4 mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 16);  // 0600D6F6 mov.w @(16,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600D6F8 cmp/gt r0,r1
    if (!c.t) { goto L_0600D7C6; }  // 0600D6FA bf 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0600D6FC mov.w @(20,r6),r0
    c.r[12] = 0x21u;  // 0600D6FE mov #33,r12
    m.st16(c.r[15], c.r[0]);  // 0600D700 mov.w r0,@r15
    c.r[12] += c.r[6];  // 0600D702 add r6,r12
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600D704 mov.w @r15,r2
    c.r[12] = (uint32_t)(int8_t)m.ld8(c.r[12]);  // 0600D706 mov.b @r12,r12
    c.r[12] += c.r[0];  // 0600D708 add r0,r12
    c.r[0] = 0x22u;  // 0600D70A mov #34,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[6]);  // 0600D70C mov.b @(r0,r6),r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D70E exts.w r12,r12
    c.r[3] += c.r[2];  // 0600D710 add r2,r3
    m.st16(c.r[15], c.r[3]);  // 0600D712 mov.w r3,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0600D714 mov.w @(4,r15),r0
    c.t = (int32_t)c.r[12] >= (int32_t)c.r[0];  // 0600D716 cmp/ge r0,r12
    if (c.t) { goto L_0600D7C6; }  // 0600D718 bt 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600D71A mov.w @r15,r0
    c.r[1] = c.r[0];  // 0600D71C mov r0,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0600D71E mov.w @(8,r15),r0
    c.t = (int32_t)c.r[1] > (int32_t)c.r[0];  // 0600D720 cmp/gt r0,r1
    if (!c.t) { goto L_0600D7C6; }  // 0600D722 bf 0x0600D7C6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0600D724 mov.w @(24,r6),r0
    c.r[3] = 0x24u;  // 0600D726 mov #36,r3
    c.r[3] += c.r[6];  // 0600D728 add r6,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0600D72A exts.w r11,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 0600D72C mov.w @r3,r3
    c.r[0] += c.r[3];  // 0600D72E add r3,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 0600D730 cmp/ge r2,r0
    if (!c.t) { goto L_0600D774; }  // 0600D732 bf 0x0600D774
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0600D734 mov.w @(24,r6),r0
    c.r[3] = c.r[0];  // 0600D736 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0600D738 mov.w @(24,r4),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600D73A cmp/ge r0,r3
    if (c.t) { goto L_0600D7C6; }  // 0600D73C bt 0x0600D7C6
    c.r[0] = 0x1Cu;  // 0600D73E mov #28,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600D740 mov.b @(r0,r4),r0
    c.t = (c.r[0] & 0x8u) == 0;  // 0600D742 tst #8,r0
    if (!c.t) { goto L_0600D7C6; }  // 0600D744 bf 0x0600D7C6
    c.r[0] = 0x24u;  // 0600D746 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0600D748 mov.w @(r0,r6),r3
    c.r[1] = 0x34u;  // 0600D74A mov #52,r1
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0600D74C mov.w @(24,r6),r0
    c.r[5] = c.r[7];  // 0600D74E mov r7,r5
    c.r[0] += c.r[3];  // 0600D750 add r3,r0
    c.r[0] -= c.r[11];  // 0600D752 sub r11,r0
    c.r[3] = 0xC000u;  // 0600D754 mov.l 0x0600D7F0,r3
    c.r[1] += c.r[4];  // 0600D756 add r4,r1
    c.r[0] += 1;  // 0600D758 add #1,r0
    m.st16(c.r[1], c.r[0]);  // 0600D75A mov.w r0,@r1
    c.r[2] = m.ld32(c.r[4] + 52);  // 0600D75C mov.l @(52,r4),r2
    c.r[0] = c.r[7];  // 0600D75E mov r7,r0
    c.r[2] += c.r[3];  // 0600D760 add r3,r2
    m.st32(c.r[4] + 52, c.r[2]);  // 0600D762 mov.l r2,@(52,r4)
    m.st32(c.r[4] + 48, c.r[7]);  // 0600D764 mov.l r7,@(48,r4)
    m.st16(c.r[4] + 26, c.r[0]);  // 0600D766 mov.w r0,@(26,r4)
    c.r[2] = m.ld32(c.r[14]);  // 0600D768 mov.l @r14,r2
    c.r[2] |= c.r[13];  // 0600D76A or r13,r2
    m.st32(c.r[14], c.r[2]);  // 0600D76C mov.l r2,@r14
    c.r[0] = 0xC8u;  // 0600D76E mov.w 0x0600D7EA,r0
    m.st32(c.r[0] + c.r[4], c.r[6]); goto L_0600D7C6;  // 0600D770 bra 0x0600D7C6 ; mov.l r6,@(r0,r4)
L_0600D774:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 24);  // 0600D774 mov.w @(24,r6),r0
    c.r[12] = c.r[11];  // 0600D776 mov r11,r12
    c.r[12] -= c.r[0];  // 0600D778 sub r0,r12
    c.r[0] = 0x24u;  // 0600D77A mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[6]);  // 0600D77C mov.w @(r0,r6),r3
    c.r[12] -= c.r[3];  // 0600D77E sub r3,r12
    c.r[12] -= 1;  // 0600D780 add #-1,r12
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D782 exts.w r12,r3
    c.t = (int32_t)c.r[3] >= 0;  // 0600D784 cmp/pz r3
    if (c.t) { goto L_0600D78A; }  // 0600D786 bt 0x0600D78A
    c.r[12] = c.r[7];  // 0600D788 mov r7,r12
L_0600D78A:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D78A exts.w r12,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600D78C exts.w r5,r2
    c.t = (int32_t)c.r[3] > (int32_t)c.r[2];  // 0600D78E cmp/gt r2,r3
    if (c.t) { goto L_0600D7A6; }  // 0600D790 bt 0x0600D7A6
    c.r[5] = c.r[12];  // 0600D792 mov r12,r5
    c.r[0] = c.r[7];  // 0600D794 mov r7,r0
    m.st16(c.r[4] + 26, c.r[0]);  // 0600D796 mov.w r0,@(26,r4)
    m.st32(c.r[4] + 48, c.r[0]);  // 0600D798 mov.l r0,@(48,r4)
    c.r[3] = m.ld32(c.r[14]);  // 0600D79A mov.l @r14,r3
    c.r[0] = 0xC8u;  // 0600D79C mov.w 0x0600D7EA,r0
    c.r[3] |= c.r[13];  // 0600D79E or r13,r3
    m.st32(c.r[14], c.r[3]);  // 0600D7A0 mov.l r3,@r14
    m.st32(c.r[0] + c.r[4], c.r[6]); goto L_0600D7C6;  // 0600D7A2 bra 0x0600D7C6 ; mov.l r6,@(r0,r4)
L_0600D7A6:
    c.r[3] = 0x06094F30u;  // 0600D7A6 mov.l 0x0600D7F4,r3
    c.r[2] = m.ld32(c.r[3]);  // 0600D7A8 mov.l @r3,r2
    c.t = c.r[2] == c.r[6];  // 0600D7AA cmp/eq r6,r2
    if (!c.t) { goto L_0600D7C6; }  // 0600D7AC bf 0x0600D7C6
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0600D7AE exts.w r12,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[8];  // 0600D7B0 cmp/gt r8,r0
    if (c.t) { goto L_0600D7C6; }  // 0600D7B2 bt 0x0600D7C6
    c.r[5] = c.r[12];  // 0600D7B4 mov r12,r5
    c.r[0] = c.r[7];  // 0600D7B6 mov r7,r0
    m.st16(c.r[4] + 26, c.r[0]);  // 0600D7B8 mov.w r0,@(26,r4)
    m.st32(c.r[4] + 48, c.r[0]);  // 0600D7BA mov.l r0,@(48,r4)
    c.r[2] = m.ld32(c.r[14]);  // 0600D7BC mov.l @r14,r2
    c.r[2] |= c.r[13];  // 0600D7BE or r13,r2
    m.st32(c.r[14], c.r[2]);  // 0600D7C0 mov.l r2,@r14
    c.r[0] = 0xC8u;  // 0600D7C2 mov.w 0x0600D7EA,r0
    m.st32(c.r[0] + c.r[4], c.r[6]);  // 0600D7C4 mov.l r6,@(r0,r4)
L_0600D7C6:
    c.r[9] += 1;  // 0600D7C6 add #1,r9
    c.r[10] += 1;  // 0600D7C8 add #1,r10
L_0600D7CA:
    c.r[2] = 0x06091744u;  // 0600D7CA mov.l 0x0600D7F8,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0600D7CC mov.w @r2,r3
    c.t = (int32_t)c.r[9] >= (int32_t)c.r[3];  // 0600D7CE cmp/ge r3,r9
    if (c.t) { goto L_0600D7D6; }  // 0600D7D0 bt 0x0600D7D6
    poll(); goto L_0600D6C4;  // 0600D7D2 bra 0x0600D6C4 ; nop
L_0600D7D6:
    c.r[0] = c.r[5];  // 0600D7D6 mov r5,r0
L_0600D7D8:
    c.r[15] += 20;  // 0600D7D8 add #20,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D7DA mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D7DC mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D7DE mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D7E0 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D7E2 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600D7E4 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600D7E6 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s143(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0600DA5Cu: native_0600DA5C(c, m, call, tail, poll); return true;
        case 0x0600D65Cu: native_0600D65C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
