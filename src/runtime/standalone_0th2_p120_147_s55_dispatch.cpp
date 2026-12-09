/// @file standalone_0th2_p120_147_s55_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 55.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p131_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Apply nine ordered masked updates through the guest helper, including the final +4 operation.
/// @param c Master SH-2 state; entry arguments remain in guest registers.
/// @return Guest result and control flow are preserved in c.r[0], c.pc, and c.pr.
/// @details Uses fixed descriptor 0x06087E82 and helper/table 0x0606EC54 with selector 0x301. Nine ordered callback calls update halfwords at offsets 0, 2, and 4; the ninth operation deliberately uses offset +4. The calls remain runtime-dispatched.
/// Canonical source: `p_0th2_028.cpp:7748`, entry `0x06076E98`; annotated guest instructions: 89, polls: 9, calls routed through native_jsr: 9.
inline void native_06076E98([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06076E98 mov.l r14,@-r15
    c.r[6] = 0x1u;  // 06076E9A mov #1,r6
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06076E9C sts.l pr,@-r15
    c.r[0] = c.r[6];  // 06076E9E mov r6,r0
    c.r[7] = 0xFF00u;  // 06076EA0 mov.l 0x06076F64,r7
    c.r[5] = 0x06087EA4u;  // 06076EA2 mov.l 0x06076F68,r5
    c.r[4] = 0x06087E82u;  // 06076EA4 mov.l 0x06076F6C,r4
    c.r[1] = 0x301u;  // 06076EA6 mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076EA8 mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076EAEu; c.r[2] = c.r[5]; poll(); call(c, 0x06076EAEu, target); }  // 06076EAA jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06076EAE mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06076EB0 mov.w @r4,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076EB2 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076EB4 and r7,r2
    m.st16(c.r[4], c.r[2]);  // 06076EB6 mov.w r2,@r4
    c.r[14] = 0xFFu;  // 06076EB8 mov.w 0x06076F60,r14
    c.r[1] = 0x301u;  // 06076EBA mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076EBC mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076EC2u; c.r[2] = c.r[5]; poll(); call(c, 0x06076EC2u, target); }  // 06076EBE jsr @r3 ; mov r5,r2
    c.r[0] = c.r[6];  // 06076EC2 mov r6,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06076EC4 mov.w @r4,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076EC6 extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076EC8 and r14,r2
    m.st16(c.r[4], c.r[2]);  // 06076ECA mov.w r2,@r4
    c.r[1] = 0x301u;  // 06076ECC mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076ECE mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076ED4u; c.r[2] = c.r[5]; poll(); call(c, 0x06076ED4u, target); }  // 06076ED0 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06076ED4 mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076ED6 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076ED8 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076EDA and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076EDC extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 06076EDE mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076EE0 mov r6,r0
    c.r[1] = 0x301u;  // 06076EE2 mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076EE4 mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076EEAu; c.r[2] = c.r[5]; poll(); call(c, 0x06076EEAu, target); }  // 06076EE6 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 2);  // 06076EEA mov.w @(2,r4),r0
    c.r[2] = c.r[0];  // 06076EEC mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076EEE extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076EF0 and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076EF2 extu.w r2,r0
    m.st16(c.r[4] + 2, c.r[0]);  // 06076EF4 mov.w r0,@(2,r4)
    c.r[0] = c.r[6];  // 06076EF6 mov r6,r0
    c.r[1] = 0x301u;  // 06076EF8 mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076EFA mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076F00u; c.r[2] = c.r[5]; poll(); call(c, 0x06076F00u, target); }  // 06076EFC jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);  // 06076F00 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076F02 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076F04 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076F06 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076F08 extu.w r2,r0
    m.st16(c.r[4] + 4, c.r[0]);  // 06076F0A mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076F0C mov r6,r0
    c.r[1] = 0x301u;  // 06076F0E mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076F10 mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076F16u; c.r[2] = c.r[5]; poll(); call(c, 0x06076F16u, target); }  // 06076F12 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);  // 06076F16 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076F18 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076F1A extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076F1C and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076F1E extu.w r2,r0
    m.st16(c.r[4] + 4, c.r[0]);  // 06076F20 mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076F22 mov r6,r0
    c.r[1] = 0x301u;  // 06076F24 mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076F26 mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076F2Cu; c.r[2] = c.r[5]; poll(); call(c, 0x06076F2Cu, target); }  // 06076F28 jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 6);  // 06076F2C mov.w @(6,r4),r0
    c.r[2] = c.r[0];  // 06076F2E mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076F30 extu.w r2,r2
    c.r[2] &= c.r[7];  // 06076F32 and r7,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076F34 extu.w r2,r0
    m.st16(c.r[4] + 6, c.r[0]);  // 06076F36 mov.w r0,@(6,r4)
    c.r[0] = c.r[6];  // 06076F38 mov r6,r0
    c.r[1] = 0x301u;  // 06076F3A mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076F3C mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076F42u; c.r[2] = c.r[5]; poll(); call(c, 0x06076F42u, target); }  // 06076F3E jsr @r3 ; mov r5,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 4);  // 06076F42 mov.w @(4,r4),r0
    c.r[2] = c.r[0];  // 06076F44 mov r0,r2
    c.r[2] = c.r[2] & 0xFFFFu;  // 06076F46 extu.w r2,r2
    c.r[2] &= c.r[14];  // 06076F48 and r14,r2
    c.r[0] = c.r[2] & 0xFFFFu;  // 06076F4A extu.w r2,r0
    m.st16(c.r[4] + 4, c.r[0]);  // 06076F4C mov.w r0,@(4,r4)
    c.r[0] = c.r[6];  // 06076F4E mov r6,r0
    c.r[1] = 0x301u;  // 06076F50 mov.w 0x06076F5E,r1
    c.r[3] = 0x0606EC54u;  // 06076F52 mov.l 0x06076F70,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06076F58u; c.r[2] = c.r[5]; poll(); call(c, 0x06076F58u, target); }  // 06076F54 jsr @r3 ; mov r5,r2
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06076F58 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06076F5A rts ; mov.l @r15+,r14
}

/// @brief Select and update a guest record using ordered helper calls.
/// @param c Master SH-2 state; entry arguments remain in guest registers.
/// @return Guest result and control flow are preserved in c.r[0], c.pc, and c.pr.
/// @details r4 is a guest object/context and r5-r7 provide search keys or record parameters. Reads and writes linked records rooted at 0x06088D14 and 0x06088E28; stack slots preserve argument aliases. Returns a selected guest pointer or zero in r0. Preserve helper order and stack cleanup.
/// Canonical source: `p_0th2_005.cpp:7015`, entry `0x0601BBE8`; annotated guest instructions: 91, polls: 8, calls routed through native_jsr: 8.
inline void native_0601BBE8([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601BBE8 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601BBEA mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601BBEC mov.l r12,@-r15
    c.r[12] = c.r[4];  // 0601BBEE mov r4,r12
    c.r[14] = 0x06088D14u;  // 0601BBF0 mov.l 0x0601BC70,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601BBF2 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601BBF4 mov.l r10,@-r15
    c.r[11] = c.r[6];  // 0601BBF6 mov r6,r11
    c.r[3] = 0x060193A6u;  // 0601BBF8 mov.l 0x0601BC74,r3
    c.r[10] = c.r[5];  // 0601BBFA mov r5,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601BBFC mov.l r9,@-r15
    c.r[9] = c.r[7];  // 0601BBFE mov r7,r9
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601BC00 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601BC02 sts.l pr,@-r15
    c.r[15] -= 4;  // 0601BC04 add #-4,r15
    { const uint32_t target = c.r[3]; c.pr = 0x0601BC0Au; c.r[4] = c.r[14]; poll(); call(c, 0x0601BC0Au, target); }  // 0601BC06 jsr @r3 ; mov r14,r4
    c.r[8] = c.r[0];  // 0601BC0A mov r0,r8
    c.r[13] = 0x06088E28u;  // 0601BC0C mov.l 0x0601BC78,r13
    c.r[2] = 0x060193A6u;  // 0601BC0E mov.l 0x0601BC74,r2
    { const uint32_t target = c.r[2]; c.pr = 0x0601BC14u; c.r[4] = c.r[13]; poll(); call(c, 0x0601BC14u, target); }  // 0601BC10 jsr @r2 ; mov r13,r4
    c.r[4] = c.r[0];  // 0601BC14 mov r0,r4
    c.r[3] = c.r[8];  // 0601BC16 mov r8,r3
    c.t = (c.r[3] & c.r[4]) == 0;  // 0601BC18 tst r4,r3
    if (c.t) { goto L_0601BC92; }  // 0601BC1A bt 0x0601BC92
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601BC1C mov.l r9,@-r15
    c.r[7] = c.r[11];  // 0601BC1E mov r11,r7
    c.r[6] = c.r[10];  // 0601BC20 mov r10,r6
    c.r[5] = c.r[14];  // 0601BC22 mov r14,r5
    c.pr = 0x0601BC28u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BC28u, 0x0601BB50u);  // 0601BC24 bsr 0x0601BB50 ; mov r12,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601BC28 mov.l r9,@-r15
    c.r[7] = c.r[11];  // 0601BC2A mov r11,r7
    c.r[8] = c.r[0];  // 0601BC2C mov r0,r8
    c.r[6] = c.r[10];  // 0601BC2E mov r10,r6
    c.r[5] = c.r[13];  // 0601BC30 mov r13,r5
    c.pr = 0x0601BC36u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BC36u, 0x0601BB50u);  // 0601BC32 bsr 0x0601BB50 ; mov r12,r4
    c.r[4] = c.r[0];  // 0601BC36 mov r0,r4
    c.r[3] = c.r[8];  // 0601BC38 mov r8,r3
    c.t = (c.r[3] & c.r[4]) == 0;  // 0601BC3A tst r4,r3
    { const bool k = c.t; c.r[15] += 8; if (k) { goto L_0601BC80; } }  // 0601BC3C bt/s 0x0601BC80 ; add #8,r15
    c.r[3] = 0x0601AA62u;  // 0601BC40 mov.l 0x0601BC7C,r3
    c.r[5] = c.r[14];  // 0601BC42 mov r14,r5
    { const uint32_t target = c.r[3]; c.pr = 0x0601BC48u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BC48u, target); }  // 0601BC44 jsr @r3 ; mov r12,r4
    c.r[3] = 0x0601AA62u;  // 0601BC48 mov.l 0x0601BC7C,r3
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601BC4A exts.w r0,r0
    m.st32(c.r[15], c.r[0]);  // 0601BC4C mov.l r0,@r15
    c.r[5] = c.r[13];  // 0601BC4E mov r13,r5
    { const uint32_t target = c.r[3]; c.pr = 0x0601BC54u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BC54u, target); }  // 0601BC50 jsr @r3 ; mov r12,r4
    c.r[2] = m.ld32(c.r[15]);  // 0601BC54 mov.l @r15,r2
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 0601BC56 exts.w r0,r4
    c.t = (int32_t)c.r[2] > (int32_t)c.r[4];  // 0601BC58 cmp/gt r4,r2
    if (!c.t) { goto L_0601BCA8; }  // 0601BC5A bf 0x0601BCA8
    c.r[0] = c.r[13]; goto L_0601BCD0;  // 0601BC5C bra 0x0601BCD0 ; mov r13,r0
L_0601BC80:
    c.r[4] |= c.r[8];  // 0601BC80 or r8,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601BC82 tst r4,r4
    if (c.t) { goto L_0601BC8E; }  // 0601BC84 bt 0x0601BC8E
    c.t = (c.r[8] & c.r[8]) == 0;  // 0601BC86 tst r8,r8
    if (!c.t) { goto L_0601BCA8; }  // 0601BC88 bf 0x0601BCA8
    c.r[0] = c.r[13]; goto L_0601BCD0;  // 0601BC8A bra 0x0601BCD0 ; mov r13,r0
L_0601BC8E:
    c.r[0] = 0x0u; goto L_0601BCD0;  // 0601BC8E bra 0x0601BCD0 ; mov #0,r0
L_0601BC92:
    c.t = (c.r[8] & c.r[8]) == 0;  // 0601BC92 tst r8,r8
    if (c.t) { goto L_0601BCB0; }  // 0601BC94 bt 0x0601BCB0
    c.r[7] = c.r[11];  // 0601BC96 mov r11,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601BC98 mov.l r9,@-r15
    c.r[6] = c.r[10];  // 0601BC9A mov r10,r6
    c.r[5] = c.r[14];  // 0601BC9C mov r14,r5
    c.pr = 0x0601BCA2u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BCA2u, 0x0601BB50u);  // 0601BC9E bsr 0x0601BB50 ; mov r12,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601BCA2 tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0601BCAC; } }  // 0601BCA4 bt/s 0x0601BCAC ; add #4,r15
L_0601BCA8:
    c.r[0] = c.r[14]; goto L_0601BCD0;  // 0601BCA8 bra 0x0601BCD0 ; mov r14,r0
L_0601BCAC:
    c.r[0] = 0x0u; goto L_0601BCD0;  // 0601BCAC bra 0x0601BCD0 ; mov #0,r0
L_0601BCB0:
    c.t = (c.r[4] & c.r[4]) == 0;  // 0601BCB0 tst r4,r4
    if (c.t) { goto L_0601BCCE; }  // 0601BCB2 bt 0x0601BCCE
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0601BCB4 mov.l r9,@-r15
    c.r[7] = c.r[11];  // 0601BCB6 mov r11,r7
    c.r[6] = c.r[10];  // 0601BCB8 mov r10,r6
    c.r[5] = c.r[13];  // 0601BCBA mov r13,r5
    c.pr = 0x0601BCC0u; c.r[4] = c.r[12]; poll(); call(c, 0x0601BCC0u, 0x0601BB50u);  // 0601BCBC bsr 0x0601BB50 ; mov r12,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0601BCC0 tst r0,r0
    { const bool k = c.t; c.r[15] += 4; if (k) { goto L_0601BCCA; } }  // 0601BCC2 bt/s 0x0601BCCA ; add #4,r15
    c.r[0] = c.r[13]; goto L_0601BCD0;  // 0601BCC6 bra 0x0601BCD0 ; mov r13,r0
L_0601BCCA:
    c.r[0] = 0x0u; goto L_0601BCD0;  // 0601BCCA bra 0x0601BCD0 ; mov #0,r0
L_0601BCCE:
    c.r[0] = 0x0u;  // 0601BCCE mov #0,r0
L_0601BCD0:
    c.r[15] += 4;  // 0601BCD0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601BCD2 lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BCD4 mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BCD6 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BCD8 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BCDA mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BCDC mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601BCDE mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601BCE0 rts ; mov.l @r15+,r14
}

/// @brief Update an actor through runtime callbacks and the shared guest body.
/// @param c Master SH-2 state; entry arguments remain in guest registers.
/// @return Guest result and control flow are preserved in c.r[0], c.pc, and c.pr.
/// @details r4 is a guest actor record, r5 its saved caller parameter, and r6 an indirect callback address. It reads actor flags and callback arguments through guest memory, invokes r6 with SHAR delay-slot T/shift effects intact, updates record fields, then enters shared body 0x06065FE6 to call two address-valued handlers.
/// Canonical source: `p_0th2_024.cpp:809`, entry `0x06066078`; annotated guest instructions: 91, polls: 8, calls routed through native_jsr: 7.
inline void native_06066078([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto L_06066078;
L_06065FE6:
    c.r[0] = 0x40u;  // 06065FE6 mov #64,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06065FE8 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 06065FEA mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06065FEC sts.l pr,@-r15
    c.r[15] -= 4;  // 06065FEE add #-4,r15
    m.st32(c.r[15], c.r[5]);  // 06065FF0 mov.l r5,@r15
    c.pr = 0x06065FF6u; c.r[4] = m.ld32(c.r[0] + c.r[14]); poll(); call(c, 0x06065FF6u, 0x06066030u);  // 06065FF2 bsr 0x06066030 ; mov.l @(r0,r14),r4
    c.r[1] = 0x40u;  // 06065FF6 mov #64,r1
    c.r[1] += c.r[14];  // 06065FF8 add r14,r1
    m.st32(c.r[1], c.r[0]);  // 06065FFA mov.l r0,@r1
    c.r[5] = m.ld32(c.r[15]);  // 06065FFC mov.l @r15,r5
    c.r[0] = 0x44u;  // 06065FFE mov #68,r0
    c.pr = 0x06066004u; c.r[4] = m.ld32(c.r[0] + c.r[14]); poll(); call(c, 0x06066004u, 0x06066030u);  // 06066000 bsr 0x06066030 ; mov.l @(r0,r14),r4
    c.r[1] = 0x44u;  // 06066004 mov #68,r1
    c.r[1] += c.r[14];  // 06066006 add r14,r1
    m.st32(c.r[1], c.r[0]);  // 06066008 mov.l r0,@r1
    c.r[15] += 4;  // 0606600A add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0606600C lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606600E rts ; mov.l @r15+,r14
L_06066078:
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06066078 mov.l r14,@-r15
    c.r[14] = c.r[4];  // 0606607A mov r4,r14
    c.r[3] = 0x490u;  // 0606607C mov.w 0x0606611E,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0606607E mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06066080 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06066082 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06066084 sts.l pr,@-r15
    c.r[11] = c.r[6];  // 06066086 mov r6,r11
    c.r[13] = 0xD4u;  // 06066088 mov.w 0x0606611C,r13
    c.r[15] -= 4;  // 0606608A add #-4,r15
    m.st32(c.r[15], c.r[5]);  // 0606608C mov.l r5,@r15
    c.r[12] = m.ld32(c.r[14] + 8);  // 0606608E mov.l @(8,r14),r12
    c.t = (c.r[3] & c.r[12]) == 0;  // 06066090 tst r12,r3
    { const bool k = c.t; c.r[13] += c.r[14]; if (k) { goto L_060660A2; } }  // 06066092 bt/s 0x060660A2 ; add r14,r13
    { const uint32_t target = c.r[11]; c.pr = 0x0606609Au; c.r[4] = m.ld32(c.r[13] + 16); poll(); call(c, 0x0606609Au, target); }  // 06066096 jsr @r11 ; mov.l @(16,r13),r4
    c.r[0] = 0u - c.r[0];  // 0606609A neg r0,r0
    c.r[1] = 0x40u;  // 0606609C mov #64,r1
    c.r[1] += c.r[14];  // 0606609E add r14,r1
    m.st32(c.r[1], c.r[0]);  // 060660A0 mov.l r0,@r1
L_060660A2:
    c.r[3] = 0x920u;  // 060660A2 mov.w 0x06066120,r3
    c.t = (c.r[3] & c.r[12]) == 0;  // 060660A4 tst r12,r3
    if (c.t) { goto L_060660B4; }  // 060660A6 bt 0x060660B4
    { const uint32_t target = c.r[11]; c.pr = 0x060660ACu; c.r[4] = m.ld32(c.r[13] + 20); poll(); call(c, 0x060660ACu, target); }  // 060660A8 jsr @r11 ; mov.l @(20,r13),r4
    c.r[0] = 0u - c.r[0];  // 060660AC neg r0,r0
    c.r[1] = 0x44u;  // 060660AE mov #68,r1
    c.r[1] += c.r[14];  // 060660B0 add r14,r1
    m.st32(c.r[1], c.r[0]);  // 060660B2 mov.l r0,@r1
L_060660B4:
    c.r[3] = 0x1240u;  // 060660B4 mov.w 0x06066122,r3
    c.t = (c.r[12] & c.r[3]) == 0;  // 060660B6 tst r3,r12
    if (c.t) { goto L_060660F6; }  // 060660B8 bt 0x060660F6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 10);  // 060660BA mov.b @(10,r13),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060660BC tst r0,r0
    if (c.t) { goto L_060660C8; }  // 060660BE bt 0x060660C8
    c.pr = 0x060660C4u; c.r[4] = c.r[14]; poll(); call(c, 0x060660C4u, 0x060662CAu);  // 060660C0 bsr 0x060662CA ; mov r14,r4
    c.r[0] = 0x0u;  // 060660C4 mov #0,r0
    m.st8(c.r[13] + 10, c.r[0]);  // 060660C6 mov.b r0,@(10,r13)
L_060660C8:
    c.r[4] = m.ld32(c.r[13] + 12);  // 060660C8 mov.l @(12,r13),r4
    { const uint32_t target = c.r[11]; c.pr = 0x060660CEu; c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1); poll(); call(c, 0x060660CEu, target); }  // 060660CA jsr @r11 ; shar r4
    c.r[0] = 0u - c.r[0];  // 060660CE neg r0,r0
    c.r[1] = c.r[0];  // 060660D0 mov r0,r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060660D2 tst r1,r1
    { const bool k = c.t; m.st32(c.r[14] + 48, c.r[0]); if (k) { goto L_060660F6; } }  // 060660D4 bt/s 0x060660F6 ; mov.l r0,@(48,r14)
    c.r[1] = m.ld32(c.r[14] + 12);  // 060660D8 mov.l @(12,r14),r1
    c.t = (c.r[1] & c.r[1]) == 0;  // 060660DA tst r1,r1
    if (!c.t) { goto L_060660F6; }  // 060660DC bf 0x060660F6
    c.r[3] = 0x20000000u;  // 060660DE mov.l 0x06066128,r3
    c.r[0] = 0xBCu;  // 060660E0 mov.w 0x06066124,r0
    c.r[5] = m.ld32(c.r[0] + c.r[14]);  // 060660E2 mov.l @(r0,r14),r5
    c.t = (c.r[5] & c.r[3]) == 0;  // 060660E4 tst r3,r5
    { const bool k = c.t; c.r[6] = 0x20u; if (k) { goto L_060660EE; } }  // 060660E6 bt/s 0x060660EE ; mov #32,r6
    c.r[5] = 0x1Au; goto L_060660F0;  // 060660EA bra 0x060660F0 ; mov #26,r5
L_060660EE:
    c.r[5] = 0x55u;  // 060660EE mov #85,r5
L_060660F0:
    c.r[2] = 0x06013924u;  // 060660F0 mov.l 0x0606612C,r2
    { const uint32_t target = c.r[2]; c.pr = 0x060660F6u; c.r[4] = c.r[14]; poll(); call(c, 0x060660F6u, target); }  // 060660F2 jsr @r2 ; mov r14,r4
L_060660F6:
    c.r[0] = 0x40u;  // 060660F6 mov #64,r0
    c.r[2] = m.ld32(c.r[14] + 56);  // 060660F8 mov.l @(56,r14),r2
    c.r[4] = c.r[14];  // 060660FA mov r14,r4
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 060660FC mov.l @(r0,r14),r3
    c.r[0] = 0x44u;  // 060660FE mov #68,r0
    c.r[2] += c.r[3];  // 06066100 add r3,r2
    m.st32(c.r[14] + 56, c.r[2]);  // 06066102 mov.l r2,@(56,r14)
    c.r[3] = m.ld32(c.r[0] + c.r[14]);  // 06066104 mov.l @(r0,r14),r3
    c.r[1] = m.ld32(c.r[14] + 60);  // 06066106 mov.l @(60,r14),r1
    c.r[1] += c.r[3];  // 06066108 add r3,r1
    m.st32(c.r[14] + 60, c.r[1]);  // 0606610A mov.l r1,@(60,r14)
    c.r[5] = m.ld32(c.r[15]);  // 0606610C mov.l @r15,r5
    c.r[15] += 4;  // 0606610E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06066110 lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06066112 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 06066114 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06066116 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; poll(); goto L_06065FE6;  // 06066118 bra 0x06065FE6 ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s55(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06076E98u: native_06076E98(c, m, call, tail, poll); return true;
        case 0x0601BBE8u: native_0601BBE8(c, m, call, tail, poll); return true;
        case 0x06066078u: native_06066078(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
