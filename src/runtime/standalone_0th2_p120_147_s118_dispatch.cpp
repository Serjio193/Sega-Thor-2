/// @file standalone_0th2_p120_147_s118_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 118.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p139_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest routine beginning at PC 0x060240BC.
/// @param c Master SH-2 registers, T flag, PC, PR and guest-memory accessors.
/// @return Applies the routine guest-memory effects and returns through its source PR.
/// @details Source p_0th2_007.cpp:6992; per-operation guest PCs and source order are retained.
inline void native_060240BC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060240BC mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060240BE mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060240C0 mov.l r12,@-r15
    c.r[13] = c.r[5];  // 060240C2 mov r5,r13
    c.r[14] = 0xD4u;  // 060240C4 mov.w 0x06024202,r14
    c.r[12] = c.r[4];  // 060240C6 mov r4,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060240C8 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060240CA mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060240CC sts.l pr,@-r15
    c.r[4] = 0x06089164u;  // 060240CE mov.l 0x06024208,r4
    c.r[11] = 0xD4u;  // 060240D0 mov.w 0x06024202,r11
    c.r[14] += c.r[4];  // 060240D2 add r4,r14
    c.r[3] = m.ld32(c.r[12] + 56);  // 060240D4 mov.l @(56,r12),r3
    c.r[11] += c.r[12];  // 060240D6 add r12,r11
    c.r[0] = m.ld32(c.r[12] + 16);  // 060240D8 mov.l @(16,r12),r0
    c.r[7] = c.r[14];  // 060240DA mov r14,r7
    c.r[0] += c.r[3];  // 060240DC add r3,r0
    c.r[0] >>= 16;  // 060240DE shlr16 r0
    m.st16(c.r[11] + 8, c.r[0]);  // 060240E0 mov.w r0,@(8,r11)
    c.r[7] += 36;  // 060240E2 add #36,r7
    c.r[3] = m.ld32(c.r[12] + 60);  // 060240E4 mov.l @(60,r12),r3
    c.r[6] = c.r[11];  // 060240E6 mov r11,r6
    c.r[0] = m.ld32(c.r[12] + 20);  // 060240E8 mov.l @(20,r12),r0
    c.r[5] = c.r[14];  // 060240EA mov r14,r5
    c.r[0] += c.r[3];  // 060240EC add r3,r0
    c.r[0] >>= 16;  // 060240EE shlr16 r0
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[0];  // 060240F0 exts.w r0,r0
    c.r[6] += 14;  // 060240F2 add #14,r6
    m.st16(c.r[11] + 10, c.r[0]);  // 060240F4 mov.w r0,@(10,r11)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 24);  // 060240F6 mov.w @(24,r12),r0
    m.st16(c.r[11] + 12, c.r[0]);  // 060240F8 mov.w r0,@(12,r11)
    c.r[5] += 48;  // 060240FA add #48,r5
    c.pr = 0x06024100u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x06024262u);   // 060240FC bsr 0x06024262 ; mov r13,r4
    c.r[7] = c.r[14];  // 06024100 mov r14,r7
    c.r[7] += 24;  // 06024102 add #24,r7
    c.r[6] = c.r[14];  // 06024104 mov r14,r6
    c.r[6] += 48;  // 06024106 add #48,r6
    c.r[5] = c.r[14];  // 06024108 mov r14,r5
    c.r[5] += 36;  // 0602410A add #36,r5
    c.pr = 0x06024110u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x06024262u);   // 0602410C bsr 0x06024262 ; mov r13,r4
    c.r[7] = c.r[14];  // 06024110 mov r14,r7
    c.r[7] += 12;  // 06024112 add #12,r7
    c.r[6] = c.r[14];  // 06024114 mov r14,r6
    c.r[6] += 36;  // 06024116 add #36,r6
    c.r[5] = c.r[14];  // 06024118 mov r14,r5
    c.r[5] += 24;  // 0602411A add #24,r5
    c.pr = 0x06024120u; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x06024262u);   // 0602411C bsr 0x06024262 ; mov r13,r4
    c.r[7] = c.r[14];  // 06024120 mov r14,r7
    c.r[6] = c.r[14];  // 06024122 mov r14,r6
    c.r[6] += 24;  // 06024124 add #24,r6
    c.r[5] = c.r[14];  // 06024126 mov r14,r5
    c.r[5] += 12;  // 06024128 add #12,r5
    c.pr = 0x0602412Eu; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x06024262u);   // 0602412A bsr 0x06024262 ; mov r13,r4
    c.r[7] = c.r[11];  // 0602412E mov r11,r7
    c.r[7] += 8;  // 06024130 add #8,r7
    c.r[6] = c.r[14];  // 06024132 mov r14,r6
    c.r[6] += 12;  // 06024134 add #12,r6
    c.r[5] = c.r[14];  // 06024136 mov r14,r5
    c.pr = 0x0602413Cu; c.r[4] = c.r[13]; poll(); call(c, c.pr, 0x06024262u);   // 06024138 bsr 0x06024262 ; mov r13,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 12);  // 0602413C mov.w @(12,r11),r0
    c.r[3] = c.r[0];  // 0602413E mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 4);  // 06024140 mov.w @(4,r14),r0
    c.r[0] -= 32;  // 06024142 add #-32,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06024144 cmp/ge r0,r3
    if (!c.t) { goto L_06024158; }  // 06024146 bf 0x06024158
    c.r[0] = m.ld32(c.r[12] + 12);  // 06024148 mov.l @(12,r12),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602414A tst r0,r0
    if (!c.t) { goto L_06024178; }  // 0602414C bf 0x06024178
    c.r[3] = 0x80000000u;  // 0602414E mov.l 0x0602420C,r3
    c.r[0] = 0xBCu;  // 06024150 mov.w 0x06024204,r0
    c.r[2] = m.ld32(c.r[0] + c.r[12]);  // 06024152 mov.l @(r0,r12),r2
    c.t = (c.r[2] & c.r[3]) == 0;  // 06024154 tst r3,r2
    if (c.t) { goto L_06024178; }  // 06024156 bt 0x06024178
L_06024158:
    c.r[1] = 0x060917BEu;  // 06024158 mov.l 0x06024210,r1
    c.r[2] = 0x5u;  // 0602415A mov #5,r2
    c.r[3] = 0x1u;  // 0602415C mov #1,r3
    c.r[0] = 0x7Eu;  // 0602415E mov #126,r0
    m.st8(c.r[1], c.r[3]);  // 06024160 mov.b r3,@r1
    c.r[6] = 0x20u;  // 06024162 mov #32,r6
    m.st16(c.r[0] + c.r[12], c.r[2]);  // 06024164 mov.w r2,@(r0,r12)
    c.r[3] = 0xBu;  // 06024166 mov #11,r3
    c.r[0] = 0x4Cu;  // 06024168 mov #76,r0
    c.r[5] = 0x4Bu;  // 0602416A mov #75,r5
    m.st16(c.r[0] + c.r[12], c.r[3]);  // 0602416C mov.w r3,@(r0,r12)
    c.r[0] = 0x0u;  // 0602416E mov #0,r0
    c.r[3] = 0x06013924u;  // 06024170 mov.l 0x06024214,r3
    m.st16(c.r[11] + 20, c.r[0]);  // 06024172 mov.w r0,@(20,r11)
    { const uint32_t x = c.r[3]; c.pr = 0x06024178u; c.r[4] = c.r[12]; poll(); if (x == 0x06013924u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06024174 jsr @r3 ; mov r12,r4
L_06024178:
    c.r[10] = 0x0606C004u;  // 06024178 mov.l 0x06024218,r10
    c.r[6] = c.r[14];  // 0602417A mov r14,r6
    c.r[5] = c.r[11];  // 0602417C mov r11,r5
    c.r[5] += 8;  // 0602417E add #8,r5
    { const uint32_t x = c.r[10]; c.pr = 0x06024184u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06024180 jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06024184 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 06024186 bf 0x06024254
    c.r[6] = c.r[14];  // 06024188 mov r14,r6
    c.r[6] += 12;  // 0602418A add #12,r6
    c.r[5] = c.r[14];  // 0602418C mov r14,r5
    { const uint32_t x = c.r[10]; c.pr = 0x06024192u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0602418E jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06024192 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 06024194 bf 0x06024254
    c.r[6] = c.r[14];  // 06024196 mov r14,r6
    c.r[6] += 24;  // 06024198 add #24,r6
    c.r[5] = c.r[14];  // 0602419A mov r14,r5
    c.r[5] += 12;  // 0602419C add #12,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060241A2u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0602419E jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060241A2 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 060241A4 bf 0x06024254
    c.r[6] = c.r[14];  // 060241A6 mov r14,r6
    c.r[6] += 36;  // 060241A8 add #36,r6
    c.r[5] = c.r[14];  // 060241AA mov r14,r5
    c.r[5] += 24;  // 060241AC add #24,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060241B2u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060241AE jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060241B2 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 060241B4 bf 0x06024254
    c.r[6] = c.r[14];  // 060241B6 mov r14,r6
    c.r[6] += 48;  // 060241B8 add #48,r6
    c.r[5] = c.r[14];  // 060241BA mov r14,r5
    c.r[5] += 36;  // 060241BC add #36,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060241C2u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060241BE jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060241C2 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 060241C4 bf 0x06024254
    c.r[6] = c.r[14];  // 060241C6 mov r14,r6
    c.r[6] += 48;  // 060241C8 add #48,r6
    c.r[5] = c.r[11];  // 060241CA mov r11,r5
    c.r[5] += 14;  // 060241CC add #14,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060241D2u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060241CE jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060241D2 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 060241D4 bf 0x06024254
    c.r[6] = c.r[14];  // 060241D6 mov r14,r6
    c.r[6] += 36;  // 060241D8 add #36,r6
    c.r[5] = c.r[14];  // 060241DA mov r14,r5
    c.r[5] += 48;  // 060241DC add #48,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060241E2u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060241DE jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060241E2 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 060241E4 bf 0x06024254
    c.r[6] = c.r[14];  // 060241E6 mov r14,r6
    c.r[6] += 24;  // 060241E8 add #24,r6
    c.r[5] = c.r[14];  // 060241EA mov r14,r5
    c.r[5] += 36;  // 060241EC add #36,r5
    { const uint32_t x = c.r[10]; c.pr = 0x060241F2u; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 060241EE jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 060241F2 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 060241F4 bf 0x06024254
    c.r[6] = c.r[14];  // 060241F6 mov r14,r6
    c.r[6] += 12;  // 060241F8 add #12,r6
    c.r[5] = c.r[14];  // 060241FA mov r14,r5
    c.r[5] += 24;  // 060241FC add #24,r5
    c.r[4] = c.r[13]; goto L_0602421C;  // 060241FE bra 0x0602421C ; mov r13,r4
L_0602421C:
    { const uint32_t x = c.r[10]; c.pr = 0x06024220u; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0602421C jsr @r10 ; nop
    c.t = (c.r[0] & c.r[0]) == 0;  // 06024220 tst r0,r0
    if (!c.t) { goto L_06024254; }  // 06024222 bf 0x06024254
    c.r[6] = c.r[14];  // 06024224 mov r14,r6
    c.r[5] = c.r[14];  // 06024226 mov r14,r5
    c.r[5] += 12;  // 06024228 add #12,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0602422Eu; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 0602422A jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602422E tst r0,r0
    if (!c.t) { goto L_06024254; }  // 06024230 bf 0x06024254
    c.r[6] = c.r[11];  // 06024232 mov r11,r6
    c.r[6] += 8;  // 06024234 add #8,r6
    c.r[5] = c.r[14];  // 06024236 mov r14,r5
    { const uint32_t x = c.r[10]; c.pr = 0x0602423Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0606C004u) call(c, c.pr, x); else call(c, c.pr, x); }  // 06024238 jsr @r10 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602423C tst r0,r0
    if (!c.t) { goto L_06024254; }  // 0602423E bf 0x06024254
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 8);  // 06024240 mov.w @(8,r11),r0
    c.r[0] <<= 16;  // 06024242 shll16 r0
    c.r[3] = m.ld32(c.r[12] + 16);  // 06024244 mov.l @(16,r12),r3
    c.r[0] -= c.r[3];  // 06024246 sub r3,r0
    m.st32(c.r[12] + 56, c.r[0]);  // 06024248 mov.l r0,@(56,r12)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[11] + 10);  // 0602424A mov.w @(10,r11),r0
    c.r[3] = m.ld32(c.r[12] + 20);  // 0602424C mov.l @(20,r12),r3
    c.r[0] <<= 16;  // 0602424E shll16 r0
    c.r[0] -= c.r[3];  // 06024250 sub r3,r0
    m.st32(c.r[12] + 60, c.r[0]);  // 06024252 mov.l r0,@(60,r12)
L_06024254:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06024254 lds.l @r15+,pr
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024256 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 06024258 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602425A mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602425C mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602425E rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s118(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x060240BCu: native_060240BC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
