/// @file standalone_0th2_p120_147_s106_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 106.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p138_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Execute the guest record scan/update at 0x0602B13A.
/// @param c Master SH-2 state; r4 addresses the source record, r15 the guest stack.
/// @return Writes matching guest records; restores r8-r14, PR and the guest stack.
/// @details Source p_0th2_009.cpp:4011. Eight calls and two scan backedges retain
/// ten polls. The 0x0602B2D8 delay slot advances r14 before testing the saved T.
/// Fixed-target calls retain the source guard and sh2_call mismatch fallback.
inline void native_0602B13A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0602B13A mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0602B13C mov.l r13,@-r15
    c.r[13] = c.r[4];  // 0602B13E mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0602B140 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0602B142 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0602B144 mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0602B146 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0602B148 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0602B14A sts.l pr,@-r15
    c.r[9] = 0xD4u;  // 0602B14C mov.w 0x0602B1F4,r9
    c.pr = 0x0602B152u; c.r[9] += c.r[13]; poll(); call(c, 0x0602B152u, 0x0602A1E4u);   // 0602B14E bsr 0x0602A1E4 ; add r13,r9
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B152 tst r0,r0
    if (c.t) { goto L_0602B15A; }  // 0602B154 bt 0x0602B15A
    goto L_0602B2DC;  // 0602B156 bra 0x0602B2DC ; nop
L_0602B15A:
    c.r[3] = 0x06029D18u;  // 0602B15A mov.l 0x0602B1F8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B160u; c.r[4] = c.r[13]; poll(); if (x == 0x06029D18u) call(c, 0x0602B160u, x); else call(c, c.pr, x); }  // 0602B15C jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B160 tst r0,r0
    if (c.t) { goto L_0602B168; }  // 0602B162 bt 0x0602B168
    goto L_0602B2DC;  // 0602B164 bra 0x0602B2DC ; nop
L_0602B168:
    c.r[3] = 0x06029800u;  // 0602B168 mov.l 0x0602B1FC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B16Eu; c.r[4] = c.r[13]; poll(); if (x == 0x06029800u) call(c, 0x0602B16Eu, x); else call(c, c.pr, x); }  // 0602B16A jsr @r3 ; mov r13,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B16E tst r0,r0
    if (!c.t) { goto L_0602B176; }  // 0602B170 bf 0x0602B176
    goto L_0602B2DC;  // 0602B172 bra 0x0602B2DC ; nop
L_0602B176:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[9] + 8);  // 0602B176 mov.w @(8,r9),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 0602B178 tst r0,r0
    if (!c.t) { goto L_0602B180; }  // 0602B17A bf 0x0602B180
    goto L_0602B2DC;  // 0602B17C bra 0x0602B2DC ; nop
L_0602B180:
    c.r[14] = 0x06089278u;  // 0602B180 mov.l 0x0602B200,r14
    c.r[8] = 0x4u;  // 0602B182 mov #4,r8
    c.r[10] = 0x2Bu;  // 0602B184 mov #43,r10
    c.r[11] = 0x12u;  // 0602B186 mov #18,r11
    c.r[12] = 0x6u; goto L_0602B290;  // 0602B188 bra 0x0602B290 ; mov #6,r12
L_0602B18C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0602B18C mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B18E cmp/eq #83,r0
    if (!c.t) { goto L_0602B1C2; }  // 0602B190 bf 0x0602B1C2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 0602B192 mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B194 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602B196 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B198 cmp/eq r0,r3
    if (!c.t) { goto L_0602B1C2; }  // 0602B19A bf 0x0602B1C2
    c.r[4] = 0xD4u;  // 0602B19C mov.w 0x0602B1F4,r4
    c.r[4] += c.r[14];  // 0602B19E add r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 8);  // 0602B1A0 mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B1A2 cmp/eq #1,r0
    if (!c.t) { goto L_0602B1B8; }  // 0602B1A4 bf 0x0602B1B8
    c.r[0] = 0x7Eu;  // 0602B1A6 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602B1A8 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B1AA cmp/eq #17,r0
    if (!c.t) { goto L_0602B1C2; }  // 0602B1AC bf 0x0602B1C2
    c.r[0] = 0x7Eu;  // 0602B1AE mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602B1B0 mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B1B2 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B1C2;  // 0602B1B4 bra 0x0602B1C2 ; mov.w r12,@(r0,r14)
L_0602B1B8:
    c.r[2] = m.ld32(c.r[9]);  // 0602B1B8 mov.l @r9,r2
    m.st32(c.r[4], c.r[2]);  // 0602B1BA mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B1BC mov.l 0x0602B204,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B1C2u; c.r[4] = c.r[14]; poll(); if (x == 0x0602992Cu) call(c, 0x0602B1C2u, x); else call(c, c.pr, x); }  // 0602B1BE jsr @r3 ; mov r14,r4
L_0602B1C2:
    c.r[2] = 0x114u;  // 0602B1C2 mov.w 0x0602B1F6,r2
    c.r[14] += c.r[2];  // 0602B1C4 add r2,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0602B1C6 mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B1C8 cmp/eq #83,r0
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0602B212; } }  // 0602B1CA bf/s 0x0602B212 ; add #-1,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 0602B1CE mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B1D0 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602B1D2 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B1D4 cmp/eq r0,r3
    if (!c.t) { goto L_0602B212; }  // 0602B1D6 bf 0x0602B212
    c.r[4] = 0xD4u;  // 0602B1D8 mov.w 0x0602B1F4,r4
    c.r[4] += c.r[14];  // 0602B1DA add r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 8);  // 0602B1DC mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B1DE cmp/eq #1,r0
    if (!c.t) { goto L_0602B208; }  // 0602B1E0 bf 0x0602B208
    c.r[0] = 0x7Eu;  // 0602B1E2 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602B1E4 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B1E6 cmp/eq #17,r0
    if (!c.t) { goto L_0602B212; }  // 0602B1E8 bf 0x0602B212
    c.r[0] = 0x7Eu;  // 0602B1EA mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602B1EC mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B1EE mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B212;  // 0602B1F0 bra 0x0602B212 ; mov.w r12,@(r0,r14)
L_0602B208:
    c.r[2] = m.ld32(c.r[9]);  // 0602B208 mov.l @r9,r2
    m.st32(c.r[4], c.r[2]);  // 0602B20A mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B20C mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B212u; c.r[4] = c.r[14]; poll(); if (x == 0x0602992Cu) call(c, 0x0602B212u, x); else call(c, c.pr, x); }  // 0602B20E jsr @r3 ; mov r14,r4
L_0602B212:
    c.r[2] = 0x114u;  // 0602B212 mov.w 0x0602B2FE,r2
    c.r[14] += c.r[2];  // 0602B214 add r2,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0602B216 mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B218 cmp/eq #83,r0
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0602B24E; } }  // 0602B21A bf/s 0x0602B24E ; add #-1,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 0602B21E mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B220 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602B222 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B224 cmp/eq r0,r3
    if (!c.t) { goto L_0602B24E; }  // 0602B226 bf 0x0602B24E
    c.r[4] = 0xD4u;  // 0602B228 mov.w 0x0602B300,r4
    c.r[4] += c.r[14];  // 0602B22A add r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 8);  // 0602B22C mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B22E cmp/eq #1,r0
    if (!c.t) { goto L_0602B244; }  // 0602B230 bf 0x0602B244
    c.r[0] = 0x7Eu;  // 0602B232 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602B234 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B236 cmp/eq #17,r0
    if (!c.t) { goto L_0602B24E; }  // 0602B238 bf 0x0602B24E
    c.r[0] = 0x7Eu;  // 0602B23A mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602B23C mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B23E mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B24E;  // 0602B240 bra 0x0602B24E ; mov.w r12,@(r0,r14)
L_0602B244:
    c.r[2] = m.ld32(c.r[9]);  // 0602B244 mov.l @r9,r2
    m.st32(c.r[4], c.r[2]);  // 0602B246 mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B248 mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B24Eu; c.r[4] = c.r[14]; poll(); if (x == 0x0602992Cu) call(c, 0x0602B24Eu, x); else call(c, c.pr, x); }  // 0602B24A jsr @r3 ; mov r14,r4
L_0602B24E:
    c.r[2] = 0x114u;  // 0602B24E mov.w 0x0602B2FE,r2
    c.r[14] += c.r[2];  // 0602B250 add r2,r14
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0602B252 mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B254 cmp/eq #83,r0
    { const bool k = !c.t; c.r[10] -= 1; if (k) { goto L_0602B28A; } }  // 0602B256 bf/s 0x0602B28A ; add #-1,r10
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 0602B25A mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B25C mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602B25E mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B260 cmp/eq r0,r3
    if (!c.t) { goto L_0602B28A; }  // 0602B262 bf 0x0602B28A
    c.r[4] = 0xD4u;  // 0602B264 mov.w 0x0602B300,r4
    c.r[4] += c.r[14];  // 0602B266 add r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 8);  // 0602B268 mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B26A cmp/eq #1,r0
    if (!c.t) { goto L_0602B280; }  // 0602B26C bf 0x0602B280
    c.r[0] = 0x7Eu;  // 0602B26E mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602B270 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B272 cmp/eq #17,r0
    if (!c.t) { goto L_0602B28A; }  // 0602B274 bf 0x0602B28A
    c.r[0] = 0x7Eu;  // 0602B276 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602B278 mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B27A mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B28A;  // 0602B27C bra 0x0602B28A ; mov.w r12,@(r0,r14)
L_0602B280:
    c.r[2] = m.ld32(c.r[9]);  // 0602B280 mov.l @r9,r2
    m.st32(c.r[4], c.r[2]);  // 0602B282 mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B284 mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B28Au; c.r[4] = c.r[14]; poll(); if (x == 0x0602992Cu) call(c, 0x0602B28Au, x); else call(c, c.pr, x); }  // 0602B286 jsr @r3 ; mov r14,r4
L_0602B28A:
    c.r[10] -= 1;  // 0602B28A add #-1,r10
    c.r[2] = 0x114u;  // 0602B28C mov.w 0x0602B2FE,r2
    c.r[14] += c.r[2];  // 0602B28E add r2,r14
L_0602B290:
    c.t = (int32_t)c.r[10] > (int32_t)c.r[8];  // 0602B290 cmp/gt r8,r10
    if (!c.t) { goto L_0602B298; }  // 0602B292 bf 0x0602B298
    poll(); goto L_0602B18C;  // 0602B294 bra 0x0602B18C ; nop
L_0602B298:
    c.t = (int32_t)c.r[10] > 0;  // 0602B298 cmp/pl r10
    if (!c.t) { goto L_0602B2DC; }  // 0602B29A bf 0x0602B2DC
L_0602B29C:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0602B29C mov.w @r14,r0
    c.t = c.r[0] == 0x53u;  // 0602B29E cmp/eq #83,r0
    if (!c.t) { goto L_0602B2D2; }  // 0602B2A0 bf 0x0602B2D2
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 4);  // 0602B2A2 mov.b @(4,r14),r0
    c.r[3] = c.r[0];  // 0602B2A4 mov r0,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[13] + 4);  // 0602B2A6 mov.b @(4,r13),r0
    c.t = c.r[3] == c.r[0];  // 0602B2A8 cmp/eq r0,r3
    if (!c.t) { goto L_0602B2D2; }  // 0602B2AA bf 0x0602B2D2
    c.r[4] = 0xD4u;  // 0602B2AC mov.w 0x0602B300,r4
    c.r[4] += c.r[14];  // 0602B2AE add r14,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 8);  // 0602B2B0 mov.w @(8,r4),r0
    c.t = c.r[0] == 0x1u;  // 0602B2B2 cmp/eq #1,r0
    if (!c.t) { goto L_0602B2C8; }  // 0602B2B4 bf 0x0602B2C8
    c.r[0] = 0x7Eu;  // 0602B2B6 mov #126,r0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0602B2B8 mov.w @(r0,r13),r0
    c.t = c.r[0] == 0x11u;  // 0602B2BA cmp/eq #17,r0
    if (!c.t) { goto L_0602B2D2; }  // 0602B2BC bf 0x0602B2D2
    c.r[0] = 0x7Eu;  // 0602B2BE mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[11]);  // 0602B2C0 mov.w r11,@(r0,r14)
    c.r[0] = 0x4Cu;  // 0602B2C2 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[12]); goto L_0602B2D2;  // 0602B2C4 bra 0x0602B2D2 ; mov.w r12,@(r0,r14)
L_0602B2C8:
    c.r[2] = m.ld32(c.r[9]);  // 0602B2C8 mov.l @r9,r2
    m.st32(c.r[4], c.r[2]);  // 0602B2CA mov.l r2,@r4
    c.r[3] = 0x0602992Cu;  // 0602B2CC mov.l 0x0602B304,r3
    { const uint32_t x = c.r[3]; c.pr = 0x0602B2D2u; c.r[4] = c.r[14]; poll(); if (x == 0x0602992Cu) call(c, 0x0602B2D2u, x); else call(c, c.pr, x); }  // 0602B2CE jsr @r3 ; mov r14,r4
L_0602B2D2:
    c.r[10] -= 1;  // 0602B2D2 add #-1,r10
    c.r[2] = 0x114u;  // 0602B2D4 mov.w 0x0602B2FE,r2
    c.t = (int32_t)c.r[10] > 0;  // 0602B2D6 cmp/pl r10
    { const bool k = c.t; c.r[14] += c.r[2]; if (k) { poll(); goto L_0602B29C; } }  // 0602B2D8 bt/s 0x0602B29C ; add r2,r14
L_0602B2DC:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0602B2DC lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602B2DE mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602B2E0 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602B2E2 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602B2E4 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602B2E6 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0602B2E8 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0602B2EA rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s106(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0602B13Au: native_0602B13A(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
