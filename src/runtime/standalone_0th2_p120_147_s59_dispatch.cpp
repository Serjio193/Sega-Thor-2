/// @file standalone_0th2_p120_147_s59_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 59.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p132_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Accumulate signed products while updating guest record fields.
/// @param c Master SH-2 state with guest registers, T, MACL, PC/PR, stack, and memory.
/// @return Original guest return values and control flow are retained in c.
/// @details r4/r5 provide signed operands and guest record values. The routine calls guest lookup/update helpers, performs signed 16-bit multiplications, and leaves each product in MACL before using it as a guest field value. Stack locals and loop order follow the original instruction stream.
/// Canonical source: `p_0th2_001.cpp:3335`, entry `0x06009F7C`; annotated guest instructions: 93, polls: 8, call instructions: 8.
inline void native_06009F7C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06009F7C mov.l r14,@-r15
    c.r[0] = c.r[5];  // 06009F7E mov r5,r0
    c.r[3] = 0x06093A68u;  // 06009F80 mov.l 0x0600A060,r3
    c.r[14] = c.r[4];  // 06009F82 mov r4,r14
    c.r[2] = 0x06093A69u;  // 06009F84 mov.l 0x0600A064,r2
    c.r[4] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06009F86 exts.w r14,r4
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06009F88 mov.l r13,@-r15
    c.r[13] = 0x0u;  // 06009F8A mov #0,r13
    c.r[5] = 0x2710u;  // 06009F8C mov.w 0x0600A052,r5
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06009F8E sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 06009F90 sts.l macl,@-r15
    c.t = (int32_t)c.r[4] >= (int32_t)c.r[5];  // 06009F92 cmp/ge r5,r4
    c.r[15] -= 8;  // 06009F94 add #-8,r15
    m.st8(c.r[15] + 4, c.r[0]);  // 06009F96 mov.b r0,@(4,r15)
    m.st8(c.r[3], c.r[13]);  // 06009F98 mov.b r13,@r3
    m.st32(c.r[15], c.r[2]);  // 06009F9A mov.l r2,@r15
    if (!c.t) { goto L_06009FB2; }  // 06009F9C bf 0x06009FB2
    c.r[1] = c.r[4];  // 06009F9E mov r4,r1
    c.r[2] = 0x0606DD04u;  // 06009FA0 mov.l 0x0600A068,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06009FA6u; c.r[0] = c.r[5]; poll(); call(c, 0x06009FA6u, target); }  // 06009FA2 jsr @r2 ; mov r5,r0
    c.r[5] = c.r[0];  // 06009FA6 mov r0,r5
    c.r[1] = 0x2710u;  // 06009FA8 mov.w 0x0600A052,r1
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[5] * (int16_t)c.r[1]);  // 06009FAA muls.w r1,r5
    c.r[1] = c.macl;  // 06009FAC sts macl,r1
    c.r[14] -= c.r[1]; goto L_06009FB4;  // 06009FAE bra 0x06009FB4 ; sub r1,r14
L_06009FB2:
    c.r[5] = c.r[13];  // 06009FB2 mov r13,r5
L_06009FB4:
    c.r[4] = c.r[15];  // 06009FB4 mov r15,r4
    c.pr = 0x06009FBAu; poll(); call(c, 0x06009FBAu, 0x0600A06Cu);  // 06009FB6 bsr 0x0600A06C ; nop
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06009FBA exts.w r14,r2
    c.r[4] = 0x3E8u;  // 06009FBC mov.w 0x0600A054,r4
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[4];  // 06009FBE cmp/ge r4,r2
    if (!c.t) { goto L_06009FD6; }  // 06009FC0 bf 0x06009FD6
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06009FC2 exts.w r14,r1
    c.r[3] = 0x0606DD04u;  // 06009FC4 mov.l 0x0600A068,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06009FCAu; c.r[0] = c.r[4]; poll(); call(c, 0x06009FCAu, target); }  // 06009FC6 jsr @r3 ; mov r4,r0
    c.r[5] = c.r[0];  // 06009FCA mov r0,r5
    c.r[2] = 0x3E8u;  // 06009FCC mov.w 0x0600A054,r2
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[5] * (int16_t)c.r[2]);  // 06009FCE muls.w r2,r5
    c.r[2] = c.macl;  // 06009FD0 sts macl,r2
    c.r[14] -= c.r[2]; goto L_06009FD8;  // 06009FD2 bra 0x06009FD8 ; sub r2,r14
L_06009FD6:
    c.r[5] = c.r[13];  // 06009FD6 mov r13,r5
L_06009FD8:
    c.r[4] = c.r[15];  // 06009FD8 mov r15,r4
    c.pr = 0x06009FDEu; poll(); call(c, 0x06009FDEu, 0x0600A06Cu);  // 06009FDA bsr 0x0600A06C ; nop
    c.r[4] = 0x64u;  // 06009FDE mov #100,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06009FE0 exts.w r14,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];  // 06009FE2 cmp/ge r4,r3
    if (!c.t) { goto L_06009FFA; }  // 06009FE4 bf 0x06009FFA
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 06009FE6 exts.w r14,r1
    c.r[3] = 0x0606DD04u;  // 06009FE8 mov.l 0x0600A068,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06009FEEu; c.r[0] = c.r[4]; poll(); call(c, 0x06009FEEu, target); }  // 06009FEA jsr @r3 ; mov r4,r0
    c.r[5] = c.r[0];  // 06009FEE mov r0,r5
    c.r[2] = 0x64u;  // 06009FF0 mov #100,r2
    c.macl = (uint32_t)((int32_t)(int16_t)c.r[5] * (int16_t)c.r[2]);  // 06009FF2 muls.w r2,r5
    c.r[2] = c.macl;  // 06009FF4 sts macl,r2
    c.r[14] -= c.r[2]; goto L_06009FFC;  // 06009FF6 bra 0x06009FFC ; sub r2,r14
L_06009FFA:
    c.r[5] = c.r[13];  // 06009FFA mov r13,r5
L_06009FFC:
    c.r[4] = c.r[15];  // 06009FFC mov r15,r4
    c.pr = 0x0600A002u; poll(); call(c, 0x0600A002u, 0x0600A06Cu);  // 06009FFE bsr 0x0600A06C ; nop
    c.r[4] = 0xAu;  // 0600A002 mov #10,r4
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600A004 exts.w r14,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[4];  // 0600A006 cmp/ge r4,r3
    if (!c.t) { goto L_0600A022; }  // 0600A008 bf 0x0600A022
    c.r[1] = (uint32_t)(int32_t)(int16_t)c.r[14];  // 0600A00A exts.w r14,r1
    c.r[3] = 0x0606DD04u;  // 0600A00C mov.l 0x0600A068,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0600A012u; c.r[0] = c.r[4]; poll(); call(c, 0x0600A012u, target); }  // 0600A00E jsr @r3 ; mov r4,r0
    c.r[2] = c.r[0];  // 0600A012 mov r0,r2
    c.r[3] = c.r[0];  // 0600A014 mov r0,r3
    c.r[2] <<= 2;  // 0600A016 shll2 r2
    c.r[2] += c.r[3];  // 0600A018 add r3,r2
    c.t = c.r[2] >> 31; c.r[2] <<= 1;  // 0600A01A shll r2
    c.r[14] -= c.r[2];  // 0600A01C sub r2,r14
    c.r[5] = c.r[0]; goto L_0600A024;  // 0600A01E bra 0x0600A024 ; mov r0,r5
L_0600A022:
    c.r[5] = c.r[13];  // 0600A022 mov r13,r5
L_0600A024:
    c.r[4] = c.r[15];  // 0600A024 mov r15,r4
    c.pr = 0x0600A02Au; poll(); call(c, 0x0600A02Au, 0x0600A06Cu);  // 0600A026 bsr 0x0600A06C ; nop
    c.r[14] += 48;  // 0600A02A add #48,r14
    c.r[2] = m.ld32(c.r[15]);  // 0600A02C mov.l @r15,r2
    c.r[2] += 1;  // 0600A02E add #1,r2
    m.st32(c.r[15], c.r[2]);  // 0600A030 mov.l r2,@r15
    c.r[2] -= 1;  // 0600A032 add #-1,r2
    m.st8(c.r[2], c.r[14]);  // 0600A034 mov.b r14,@r2
    c.r[3] = m.ld32(c.r[15]);  // 0600A036 mov.l @r15,r3
    m.st8(c.r[3], c.r[13]);  // 0600A038 mov.b r13,@r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[15] + 4);  // 0600A03A mov.b @(4,r15),r0
    c.r[3] = 0x06093A69u;  // 0600A03C mov.l 0x0600A064,r3
    c.r[15] += 8;  // 0600A03E add #8,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0600A040 lds.l @r15+,macl
    c.r[3] -= c.r[0];  // 0600A042 sub r0,r3
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0600A044 lds.l @r15+,pr
    c.r[0] = c.r[3];  // 0600A046 mov r3,r0
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600A048 mov.l @r15+,r13
    c.r[0] += 5;  // 0600A04A add #5,r0
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600A04C rts ; mov.l @r15+,r14
}

/// @brief Resolve and update linked guest context records.
/// @param c Master SH-2 state with guest registers, T, MACL, PC/PR, stack, and memory.
/// @return Original guest return values and control flow are retained in c.
/// @details r4 points to the guest context; fixed guest tables at 0x06089164 and 0x060917BE supply and receive linked-record state. The candidate 0x060249E6 remains a runtime fallback because it was rejected for native promotion; other calls preserve guest PR and slot effects.
/// Canonical source: `p_0th2_007.cpp:7938`, entry `0x060248FC`; annotated guest instructions: 93, polls: 6, call instructions: 6.
inline void native_060248FC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060248FC mov.l r14,@-r15
    c.r[0] = 0x24u;  // 060248FE mov #36,r0
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06024900 mov.l r13,@-r15
    c.r[14] = c.r[4];  // 06024902 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06024904 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 06024906 mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06024908 sts.l pr,@-r15
    c.r[11] = 0x06089164u;  // 0602490A mov.l 0x06024970,r11
    c.r[13] = 0xD4u;  // 0602490C mov.w 0x06024966,r13
    c.r[13] += c.r[14];  // 0602490E add r14,r13
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06024910 mov.w @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06024912 tst r3,r3
    if (!c.t) { goto L_06024980; }  // 06024914 bf 0x06024980
    c.pr = 0x0602491Au; c.r[4] = c.r[11]; poll(); call(c, 0x0602491Au, 0x06024B80u);  // 06024916 bsr 0x06024B80 ; mov r11,r4
    c.r[12] = c.r[0];  // 0602491A mov r0,r12
    c.t = (c.r[12] & c.r[12]) == 0;  // 0602491C tst r12,r12
    if (c.t) { goto L_06024980; }  // 0602491E bt 0x06024980
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06024920 mov.w @(20,r12),r0
    c.r[6] = c.r[0];  // 06024922 mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06024924 mov.w @(16,r12),r0
    c.r[5] = c.r[0];  // 06024926 mov r0,r5
    c.r[3] = 0x06019D30u;  // 06024928 mov.l 0x06024974,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0602492Eu; c.r[4] = c.r[14]; poll(); call(c, 0x0602492Eu, target); }  // 0602492A jsr @r3 ; mov r14,r4
    c.r[5] = c.r[12];  // 0602492E mov r12,r5
    c.r[2] = 0x0601B23Au;  // 06024930 mov.l 0x06024978,r2
    { const uint32_t target = c.r[2]; c.pr = 0x06024936u; c.r[4] = c.r[14]; poll(); call(c, 0x06024936u, target); }  // 06024932 jsr @r2 ; mov r14,r4
    c.r[1] = 0x5Cu;  // 06024936 mov #92,r1
    c.r[1] += c.r[14];  // 06024938 add r14,r1
    c.r[3] = 0x16u;  // 0602493A mov #22,r3
    m.st8(c.r[1], c.r[0]);  // 0602493C mov.b r0,@r1
    c.r[2] = 0xDu;  // 0602493E mov #13,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 06024940 mov.w @(16,r12),r0
    m.st16(c.r[13] + 24, c.r[0]);  // 06024942 mov.w r0,@(24,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06024944 mov.w @(20,r12),r0
    m.st16(c.r[13] + 26, c.r[0]);  // 06024946 mov.w r0,@(26,r13)
    m.st32(c.r[13], c.r[12]);  // 06024948 mov.l r12,@r13
    c.r[0] = 0x7Eu;  // 0602494A mov #126,r0
    c.r[1] = 0x060917BEu;  // 0602494C mov.l 0x0602497C,r1
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 0602494E mov.w r3,@(r0,r14)
    c.r[3] = 0x168u;  // 06024950 mov.w 0x06024962,r3
    c.r[0] = 0x4Cu;  // 06024952 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 06024954 mov.w r2,@(r0,r14)
    c.r[0] += 52;  // 06024956 add #52,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 06024958 mov.w r3,@(r0,r14)
    c.r[2] = 0x1u;  // 0602495A mov #1,r2
    m.st8(c.r[1], c.r[2]);  // 0602495C mov.b r2,@r1
    c.r[0] = c.r[2]; goto L_060249DA;  // 0602495E bra 0x060249DA ; mov r2,r0
L_06024980:
    c.r[0] = 0x26u;  // 06024980 mov #38,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06024982 mov.w @(r0,r13),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06024984 tst r3,r3
    if (!c.t) { goto L_060249D8; }  // 06024986 bf 0x060249D8
    c.r[6] = 0x40u;  // 06024988 mov #64,r6
    c.r[5] = 0x11u;  // 0602498A mov #17,r5
    { c.pr = 0x06024990u; c.r[4] = c.r[11]; poll(); call(c, c.pr, 0x060249E6u); }  // 0602498C bsr 0x060249E6 ; mov r11,r4
    c.r[12] = c.r[0];  // 06024990 mov r0,r12
    c.t = (c.r[12] & c.r[12]) == 0;  // 06024992 tst r12,r12
    if (c.t) { goto L_060249D8; }  // 06024994 bt 0x060249D8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 06024996 mov.w @(20,r12),r0
    c.r[3] = 0x06019D30u;  // 06024998 mov.l 0x06024A0C,r3
    c.r[6] = c.r[0];  // 0602499A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 0602499C mov.w @(16,r12),r0
    c.r[5] = c.r[0];  // 0602499E mov r0,r5
    { const uint32_t target = c.r[3]; c.pr = 0x060249A4u; c.r[4] = c.r[14]; poll(); call(c, 0x060249A4u, target); }  // 060249A0 jsr @r3 ; mov r14,r4
    c.r[2] = 0x0601B23Au;  // 060249A4 mov.l 0x06024A10,r2
    c.r[5] = c.r[12];  // 060249A6 mov r12,r5
    { const uint32_t target = c.r[2]; c.pr = 0x060249ACu; c.r[4] = c.r[14]; poll(); call(c, 0x060249ACu, target); }  // 060249A8 jsr @r2 ; mov r14,r4
    c.r[1] = 0x5Cu;  // 060249AC mov #92,r1
    c.r[1] += c.r[14];  // 060249AE add r14,r1
    m.st8(c.r[1], c.r[0]);  // 060249B0 mov.b r0,@r1
    c.r[3] = 0x18u;  // 060249B2 mov #24,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 16);  // 060249B4 mov.w @(16,r12),r0
    c.r[2] = 0xDu;  // 060249B6 mov #13,r2
    c.r[1] = 0x060917BEu;  // 060249B8 mov.l 0x06024A14,r1
    m.st16(c.r[13] + 24, c.r[0]);  // 060249BA mov.w r0,@(24,r13)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[12] + 20);  // 060249BC mov.w @(20,r12),r0
    m.st16(c.r[13] + 26, c.r[0]);  // 060249BE mov.w r0,@(26,r13)
    m.st32(c.r[13], c.r[12]);  // 060249C0 mov.l r12,@r13
    c.r[0] = 0x7Eu;  // 060249C2 mov #126,r0
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060249C4 mov.w r3,@(r0,r14)
    c.r[0] = 0x4Cu;  // 060249C6 mov #76,r0
    m.st16(c.r[0] + c.r[14], c.r[2]);  // 060249C8 mov.w r2,@(r0,r14)
    c.r[3] = 0x3Cu;  // 060249CA mov #60,r3
    c.r[0] += 52;  // 060249CC add #52,r0
    c.r[2] = 0x1u;  // 060249CE mov #1,r2
    m.st16(c.r[0] + c.r[14], c.r[3]);  // 060249D0 mov.w r3,@(r0,r14)
    m.st8(c.r[1], c.r[2]);  // 060249D2 mov.b r2,@r1
    c.r[0] = c.r[2]; goto L_060249DA;  // 060249D4 bra 0x060249DA ; mov r2,r0
L_060249D8:
    c.r[0] = 0x0u;  // 060249D8 mov #0,r0
L_060249DA:
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060249DA lds.l @r15+,pr
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 060249DC mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 060249DE mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060249E0 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 060249E2 rts ; mov.l @r15+,r14
}

/// @brief Validate a guest request and dispatch through its BIOS vector.
/// @param c Master SH-2 state with guest registers, T, MACL, PC/PR, stack, and memory.
/// @return Original guest return values and control flow are retained in c.
/// @details r4-r6 provide the guest request descriptor and output state. The routine validates guest fields, reads the BIOS target from the big-endian guest vector at 0x06000344, and dispatches it dynamically. Error exits restore guest stack/registers then tail-dispatch to 0x0607907E without adding polls.
/// Canonical source: `p_0th2_029.cpp:1335`, entry `0x0607817C`; annotated guest instructions: 94, polls: 7, call instructions: 7.
inline void native_0607817C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0607817C mov.l r14,@-r15
    c.r[3] = 0x1u;  // 0607817E mov #1,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06078180 mov.l r13,@-r15
    c.r[13] = c.r[4];  // 06078182 mov r4,r13
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06078184 sts.l pr,@-r15
    c.r[15] -= 4;  // 06078186 add #-4,r15
    m.st32(c.r[15], c.r[5]);  // 06078188 mov.l r5,@r15
    c.t = (int32_t)c.r[13] >= (int32_t)c.r[3];  // 0607818A cmp/ge r3,r13
    { const bool k = !c.t; c.r[14] = c.r[6]; if (k) { goto L_06078196; } }  // 0607818C bf/s 0x06078196 ; mov r6,r14
    c.r[3] = 0x18u;  // 06078190 mov #24,r3
    c.t = (int32_t)c.r[13] > (int32_t)c.r[3];  // 06078192 cmp/gt r3,r13
    if (!c.t) { goto L_0607819A; }  // 06078194 bf 0x0607819A
L_06078196:
    c.r[0] = 0xFFFFFFFBu; goto L_0607825E;  // 06078196 bra 0x0607825E ; mov #-5,r0
L_0607819A:
    c.r[0] = m.ld32(c.r[15]);  // 0607819A mov.l @r15,r0
    c.t = (c.r[0] & 0x3u) == 0;  // 0607819C tst #3,r0
    if (c.t) { goto L_060781A4; }  // 0607819E bt 0x060781A4
    c.r[0] = 0xFFFFFFEBu; goto L_0607825E;  // 060781A0 bra 0x0607825E ; mov #-21,r0
L_060781A4:
    c.t = (c.r[14] & c.r[14]) == 0;  // 060781A4 tst r14,r14
    if (c.t) { goto L_060781C6; }  // 060781A6 bt 0x060781C6
    c.r[4] = m.ld32(c.r[14]);  // 060781A8 mov.l @r14,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 060781AA tst r4,r4
    if (c.t) { goto L_060781B4; }  // 060781AC bt 0x060781B4
    c.r[0] = c.r[4];  // 060781AE mov r4,r0
    c.t = c.r[0] == 0x1u;  // 060781B0 cmp/eq #1,r0
    if (!c.t) { goto L_060781C2; }  // 060781B2 bf 0x060781C2
L_060781B4:
    c.r[2] = m.ld32(c.r[14] + 4);  // 060781B4 mov.l @(4,r14),r2
    c.r[3] = 0x2u;  // 060781B6 mov #2,r3
    c.t = (int32_t)c.r[2] >= (int32_t)c.r[3];  // 060781B8 cmp/ge r3,r2
    if (!c.t) { goto L_060781C2; }  // 060781BA bf 0x060781C2
    c.r[0] = m.ld32(c.r[14] + 8);  // 060781BC mov.l @(8,r14),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 060781BE tst r0,r0
    if (!c.t) { goto L_060781C6; }  // 060781C0 bf 0x060781C6
L_060781C2:
    c.r[0] = 0xFFFFFFFCu; goto L_0607825E;  // 060781C2 bra 0x0607825E ; mov #-4,r0
L_060781C6:
    c.r[3] = 0x06000344u;  // 060781C6 mov.l 0x060781FC,r3
    c.r[4] = 0xFFFFF7FFu;  // 060781C8 mov.w 0x060781FA,r4
    c.r[3] = m.ld32(c.r[3]);  // 060781CA mov.l @r3,r3
    { const uint32_t target = c.r[3]; c.pr = 0x060781D0u; c.r[5] = 0x0u; poll(); call(c, c.pr, target); }  // 060781CC jsr @r3 ; mov #0,r5
    c.r[2] = m.ld32(c.r[15]);  // 060781D0 mov.l @r15,r2
    c.r[3] = 0x06088504u;  // 060781D2 mov.l 0x06078200,r3
    m.st32(c.r[3], c.r[2]);  // 060781D4 mov.l r2,@r3
    c.pr = 0x060781DAu; c.r[4] = c.r[13]; poll(); call(c, 0x060781DAu, 0x06078EACu);  // 060781D6 bsr 0x06078EAC ; mov r13,r4
    c.t = (c.r[14] & c.r[14]) == 0;  // 060781DA tst r14,r14
    if (!c.t) { goto L_060781E2; }  // 060781DC bf 0x060781E2
    c.r[4] = 0x1u; goto L_060781E4;  // 060781DE bra 0x060781E4 ; mov #1,r4
L_060781E2:
    c.r[4] = 0x0u;  // 060781E2 mov #0,r4
L_060781E4:
    c.r[3] = 0x0607E190u;  // 060781E4 mov.l 0x06078204,r3
    { const uint32_t target = c.r[3]; c.pr = 0x060781EAu; poll(); call(c, 0x060781EAu, target); }  // 060781E6 jsr @r3 ; nop
    c.r[4] = c.r[0];  // 060781EA mov r0,r4
    c.t = (c.r[4] & c.r[4]) == 0;  // 060781EC tst r4,r4
    if (c.t) { goto L_06078208; }  // 060781EE bt 0x06078208
    c.r[15] += 4;  // 060781F0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 060781F2 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 060781F4 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x0607907Eu); return; }  // 060781F6 bra 0x0607907E ; mov.l @r15+,r14
L_06078208:
    c.r[0] = 0x06088504u;  // 06078208 mov.l 0x060782AC,r0
    c.r[1] = 0xC4u;  // 0607820A mov.w 0x060782A6,r1
    c.r[0] = m.ld32(c.r[0]);  // 0607820C mov.l @r0,r0
    c.r[0] = m.ld32(c.r[0] + c.r[1]);  // 0607820E mov.l @(r0,r1),r0
    c.t = (c.r[0] & 0x1u) == 0;  // 06078210 tst #1,r0
    if (!c.t) { goto L_06078220; }  // 06078212 bf 0x06078220
    c.r[4] = 0xFFFFFFFEu;  // 06078214 mov #-2,r4
    c.r[15] += 4;  // 06078216 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06078218 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607821A mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x0607907Eu); return; }  // 0607821C bra 0x0607907E ; mov.l @r15+,r14
L_06078220:
    c.t = (c.r[14] & c.r[14]) == 0;  // 06078220 tst r14,r14
    if (!c.t) { goto L_0607823C; }  // 06078222 bf 0x0607823C
    c.r[3] = 0x0607D0C4u;  // 06078224 mov.l 0x060782B0,r3
    { const uint32_t target = c.r[3]; c.pr = 0x0607822Au; poll(); call(c, 0x0607822Au, target); }  // 06078226 jsr @r3 ; nop
    c.r[13] = c.r[0];  // 0607822A mov r0,r13
    c.t = (int32_t)c.r[13] >= 0;  // 0607822C cmp/pz r13
    if (c.t) { goto L_06078254; }  // 0607822E bt 0x06078254
    c.r[4] = 0xFFFFFFF9u;  // 06078230 mov #-7,r4
    c.r[15] += 4;  // 06078232 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06078234 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06078236 mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x0607907Eu); return; }  // 06078238 bra 0x0607907E ; mov.l @r15+,r14
L_0607823C:
    c.r[3] = 0x0607936Eu;  // 0607823C mov.l 0x060782B4,r3
    { const uint32_t target = c.r[3]; c.pr = 0x06078242u; c.r[4] = c.r[14]; poll(); call(c, 0x06078242u, target); }  // 0607823E jsr @r3 ; mov r14,r4
    c.r[13] = c.r[0];  // 06078242 mov r0,r13
    c.t = (int32_t)c.r[13] > 0;  // 06078244 cmp/pl r13
    if (c.t) { goto L_06078254; }  // 06078246 bt 0x06078254
    c.r[4] = c.r[13];  // 06078248 mov r13,r4
    c.r[15] += 4;  // 0607824A add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0607824C lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0607824E mov.l @r15+,r13
    c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; { tail(c, 0x0607907Eu); return; }  // 06078250 bra 0x0607907E ; mov.l @r15+,r14
L_06078254:
    c.pr = 0x06078258u; c.r[4] = c.r[14]; poll(); call(c, 0x06078258u, 0x06078306u);  // 06078254 bsr 0x06078306 ; mov r14,r4
    c.pr = 0x0607825Cu; c.r[4] = 0x0u; poll(); call(c, 0x0607825Cu, 0x0607907Eu);  // 06078258 bsr 0x0607907E ; mov #0,r4
    c.r[0] = c.r[13];  // 0607825C mov r13,r0
L_0607825E:
    c.r[15] += 4;  // 0607825E add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06078260 lds.l @r15+,pr
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 06078262 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06078264 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s59(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06009F7Cu: native_06009F7C(c, m, call, tail, poll); return true;
        case 0x060248FCu: native_060248FC(c, m, call, tail, poll); return true;
        case 0x0607817Cu: native_0607817C(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
