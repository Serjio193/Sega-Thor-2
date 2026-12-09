/// @file standalone_0th2_p120_147_s51_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 51.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p130_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Accumulate guest grid attributes over the actor's signed halfword extent.
/// @param c Master SH-2 state; `r4` is the actor pointer. Other registers change as in the guest.
/// @details Saves r8..r14 plus sixteen guest-local bytes, then scans `0x0609BAA0` with row
/// stride 0x200. Halfword truncation precedes SHAR division for negative coordinates.
/// Local+0 first holds a halfword extent and later a long counter. Writes actor+0x48/+0xBC
/// aggregates and actor+0x94/+0x93 bytes. Preserve the byte store on both BT/S edges and the
/// two taken backedge polls; all stack aliases use Saturn big-endian memory.
inline void native_0600DF24([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0600DF24 mov.l r14,@-r15
    c.r[6] = 0x0u;  // 0600DF26 mov #0,r6
    c.r[3] = 0x1F000000u;  // 0600DF28 mov.l 0x0600E024,r3
    c.r[14] = c.r[6];  // 0600DF2A mov r6,r14
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0600DF2C mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0600DF2E mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0600DF30 mov.l r11,@-r15
    c.r[12] = 0xFFFFFFFFu;  // 0600DF32 mov #-1,r12
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0600DF34 mov.l r10,@-r15
    c.r[11] = 0x1u;  // 0600DF36 mov #1,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0600DF38 mov.l r9,@-r15
    c.r[10] = c.r[6];  // 0600DF3A mov r6,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0600DF3C mov.l r8,@-r15
    c.r[15] -= 16;  // 0600DF3E add #-16,r15
    m.st32(c.r[15] + 4, c.r[3]);  // 0600DF40 mov.l r3,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0600DF42 mov.w @(16,r4),r0
    c.r[7] = c.r[0];  // 0600DF44 mov r0,r7
    c.r[0] = 0x26u;  // 0600DF46 mov #38,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600DF48 mov.w @(r0,r4),r5
    m.st16(c.r[15], c.r[5]);  // 0600DF4A mov.w r5,@r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600DF4C mov.w @r15,r3
    c.r[5] += c.r[7];  // 0600DF4E add r7,r5
    c.r[7] -= c.r[3];  // 0600DF50 sub r3,r7
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0600DF52 exts.w r7,r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0600DF54 shar r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0600DF56 shar r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 0600DF58 shar r7
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DF5A exts.w r5,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DF5C shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DF5E shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DF60 shar r5
    c.r[5] -= c.r[7];  // 0600DF62 sub r7,r5
    c.r[0] = c.r[5];  // 0600DF64 mov r5,r0
    c.r[0] += 1;  // 0600DF66 add #1,r0
    m.st16(c.r[15] + 12, c.r[0]);  // 0600DF68 mov.w r0,@(12,r15)
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0600DF6A exts.w r7,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0600DF6C mov.w @(20,r4),r0
    c.r[7] <<= 2;  // 0600DF6E shll2 r7
    c.r[5] = c.r[0];  // 0600DF70 mov r0,r5
    c.r[0] = 0x28u;  // 0600DF72 mov #40,r0
    c.r[13] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]);  // 0600DF74 mov.w @(r0,r4),r13
    m.st16(c.r[15], c.r[13]);  // 0600DF76 mov.w r13,@r15
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0600DF78 mov.w @r15,r3
    c.r[13] += c.r[5];  // 0600DF7A add r5,r13
    c.r[5] -= c.r[3];  // 0600DF7C sub r3,r5
    c.r[5] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DF7E exts.w r5,r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DF80 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DF82 shar r5
    c.t = c.r[5] & 1; c.r[5] = (uint32_t)((int32_t)c.r[5] >> 1);  // 0600DF84 shar r5
    c.r[13] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0600DF86 exts.w r13,r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0600DF88 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0600DF8A shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0600DF8C shar r13
    c.r[13] -= c.r[5];  // 0600DF8E sub r5,r13
    c.r[0] = c.r[13];  // 0600DF90 mov r13,r0
    c.r[0] += 1;  // 0600DF92 add #1,r0
    m.st16(c.r[15] + 8, c.r[0]);  // 0600DF94 mov.w r0,@(8,r15)
    c.r[9] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 0600DF96 exts.w r5,r9
    c.r[9] <<= 2;  // 0600DF98 shll2 r9
    c.r[9] <<= 2;  // 0600DF9A shll2 r9
    c.r[9] <<= 2;  // 0600DF9C shll2 r9
    c.t = c.r[9] >> 31; c.r[9] <<= 1;  // 0600DF9E shll r9
    c.r[9] <<= 2;  // 0600DFA0 shll2 r9
    c.r[9] += c.r[7];  // 0600DFA2 add r7,r9
    c.r[2] = 0x0609BAA0u;  // 0600DFA4 mov.l 0x0600E028,r2
    m.st32(c.r[15], c.r[6]);  // 0600DFA6 mov.l r6,@r15
    c.r[9] += c.r[2]; goto L_0600DFE0;  // 0600DFA8 bra 0x0600DFE0 ; add r2,r9
L_0600DFAC:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 12);  // 0600DFAC mov.w @(12,r15),r0
    c.r[8] = c.r[9];  // 0600DFAE mov r9,r8
    c.r[13] = c.r[0];  // 0600DFB0 mov r0,r13
    c.t = (int32_t)c.r[13] > 0;  // 0600DFB2 cmp/pl r13
    { const bool k = !c.t; c.r[7] = c.r[6]; if (k) { goto L_0600DFD6; } }  // 0600DFB4 bf/s 0x0600DFD6 ; mov r6,r7
L_0600DFB8:
    c.r[5] = m.ld32(c.r[8]); c.r[8] += 4;  // 0600DFB8 mov.l @r8+,r5
    c.r[10] |= c.r[5];  // 0600DFBA or r5,r10
    c.r[3] = m.ld32(c.r[15] + 4);  // 0600DFBC mov.l @(4,r15),r3
    c.r[12] &= c.r[5];  // 0600DFBE and r5,r12
    c.r[5] &= c.r[3];  // 0600DFC0 and r3,r5
    c.t = (c.r[5] & c.r[5]) == 0;  // 0600DFC2 tst r5,r5
    if (c.t) { goto L_0600DFCE; }  // 0600DFC4 bt 0x0600DFCE
    c.t = c.r[5] > c.r[14];  // 0600DFC6 cmp/hi r14,r5
    if (!c.t) { goto L_0600DFD0; }  // 0600DFC8 bf 0x0600DFD0
    c.r[14] = c.r[5]; goto L_0600DFD0;  // 0600DFCA bra 0x0600DFD0 ; mov r5,r14
L_0600DFCE:
    c.r[11] = c.r[6];  // 0600DFCE mov r6,r11
L_0600DFD0:
    c.r[7] += 1;  // 0600DFD0 add #1,r7
    c.t = (int32_t)c.r[7] >= (int32_t)c.r[13];  // 0600DFD2 cmp/ge r13,r7
    if (!c.t) { poll(); goto L_0600DFB8; }  // 0600DFD4 bf 0x0600DFB8
L_0600DFD6:
    c.r[3] = 0x200u;  // 0600DFD6 mov.w 0x0600E01E,r3
    c.r[2] = m.ld32(c.r[15]);  // 0600DFD8 mov.l @r15,r2
    c.r[9] += c.r[3];  // 0600DFDA add r3,r9
    c.r[2] += 1;  // 0600DFDC add #1,r2
    m.st32(c.r[15], c.r[2]);  // 0600DFDE mov.l r2,@r15
L_0600DFE0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 0600DFE0 mov.w @(8,r15),r0
    c.r[3] = m.ld32(c.r[15]);  // 0600DFE2 mov.l @r15,r3
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 0600DFE4 cmp/ge r0,r3
    if (!c.t) { poll(); goto L_0600DFAC; }  // 0600DFE6 bf 0x0600DFAC
    c.r[0] = 0x48u;  // 0600DFE8 mov #72,r0
    c.r[14] >>= 16;  // 0600DFEA shlr16 r14
    m.st32(c.r[0] + c.r[4], c.r[10]);  // 0600DFEC mov.l r10,@(r0,r4)
    c.r[11] = (uint32_t)(int32_t)(int8_t)c.r[11];  // 0600DFEE exts.b r11,r11
    c.r[0] += 116;  // 0600DFF0 add #116,r0
    c.r[14] >>= 8;  // 0600DFF2 shlr8 r14
    m.st32(c.r[0] + c.r[4], c.r[12]);  // 0600DFF4 mov.l r12,@(r0,r4)
    c.t = (c.r[11] & c.r[11]) == 0;  // 0600DFF6 tst r11,r11
    c.r[0] -= 40;  // 0600DFF8 add #-40,r0
    { const bool k = c.t; m.st8(c.r[0] + c.r[4], c.r[14]); if (k) { goto L_0600E008; } }  // 0600DFFA bt/s 0x0600E008 ; mov.b r14,@(r0,r4)
    c.r[0] = 0x94u;  // 0600DFFE mov.w 0x0600E020,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[4]);  // 0600E000 mov.b @(r0,r4),r3
    c.r[0] -= 1;  // 0600E002 add #-1,r0
    m.st8(c.r[0] + c.r[4], c.r[3]); goto L_0600E00C;  // 0600E004 bra 0x0600E00C ; mov.b r3,@(r0,r4)
L_0600E008:
    c.r[0] = 0x93u;  // 0600E008 mov.w 0x0600E022,r0
    m.st8(c.r[0] + c.r[4], c.r[6]);  // 0600E00A mov.b r6,@(r0,r4)
L_0600E00C:
    c.r[15] += 16;  // 0600E00C add #16,r15
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600E00E mov.l @r15+,r8
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600E010 mov.l @r15+,r9
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600E012 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600E014 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600E016 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0600E018 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0600E01A rts ; mov.l @r15+,r14
}

/// @brief Query/update a guest actor, returning the exact -1/0/1/2 status in r0.
/// @param c Master SH-2 state; `r4` points to the actor and scratch is actor+0xD4.
/// @details Saves r14/PR and a four-byte guest local containing the scratch pointer. Reload
/// that pointer after helper calls before reading its +15 byte; do not cache guest contents.
/// Four fixed calls retain their PR values, r4 argument delay slots and pre-call polls.
/// Every early return discards the same local and restores r14 in the RTS delay slot.
inline void native_06036E1C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06036E1C mov.l r14,@-r15
    c.r[5] = 0x26u;  // 06036E1E mov #38,r5
    c.r[3] = 0xD4u;  // 06036E20 mov.w 0x06036ED8,r3
    c.r[14] = c.r[4];  // 06036E22 mov r4,r14
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06036E24 sts.l pr,@-r15
    c.r[3] += c.r[14];  // 06036E26 add r14,r3
    c.r[15] -= 4;  // 06036E28 add #-4,r15
    m.st32(c.r[15], c.r[3]);  // 06036E2A mov.l r3,@r15
    c.r[3] = 0x0603528Au;  // 06036E2C mov.l 0x06036EEC,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036E32u; c.r[4] = c.r[14]; poll(); call(c, 0x06036E32u, x); }  // 06036E2E jsr @r3 ; mov r14,r4
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036E32 tst r0,r0
    if (c.t) { goto L_06036E40; }  // 06036E34 bt 0x06036E40
    c.r[0] = 0x1u;  // 06036E36 mov #1,r0
    c.r[15] += 4;  // 06036E38 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036E3A lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036E3C rts ; mov.l @r15+,r14
L_06036E40:
    c.r[3] = 0x06018754u;  // 06036E40 mov.l 0x06036EF0,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036E46u; c.r[4] = c.r[14]; poll(); call(c, 0x06036E46u, x); }  // 06036E42 jsr @r3 ; mov r14,r4
    c.r[4] = c.r[0];  // 06036E46 mov r0,r4
    c.t = c.r[0] == 0x0u;  // 06036E48 cmp/eq #0,r0
    if (c.t) { goto L_06036E64; }  // 06036E4A bt 0x06036E64
    c.t = c.r[0] == 0x1u;  // 06036E4C cmp/eq #1,r0
    if (c.t) { goto L_06036E6E; }  // 06036E4E bt 0x06036E6E
    c.t = c.r[0] == 0x5u;  // 06036E50 cmp/eq #5,r0
    if (c.t) { goto L_06036E6E; }  // 06036E52 bt 0x06036E6E
    c.t = c.r[0] == 0x6u;  // 06036E54 cmp/eq #6,r0
    if (c.t) { goto L_06036E64; }  // 06036E56 bt 0x06036E64
    c.t = c.r[0] == 0x8u;  // 06036E58 cmp/eq #8,r0
    if (c.t) { goto L_06036E64; }  // 06036E5A bt 0x06036E64
    c.t = c.r[0] == 0xBu;  // 06036E5C cmp/eq #11,r0
    if (c.t) { goto L_06036E64; }  // 06036E5E bt 0x06036E64
    goto L_06036E78;  // 06036E60 bra 0x06036E78 ; nop
L_06036E64:
    c.r[0] = 0x0u;  // 06036E64 mov #0,r0
    c.r[15] += 4;  // 06036E66 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036E68 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036E6A rts ; mov.l @r15+,r14
L_06036E6E:
    c.r[0] = 0xFFFFFFFFu;  // 06036E6E mov #-1,r0
    c.r[15] += 4;  // 06036E70 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036E72 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036E74 rts ; mov.l @r15+,r14
L_06036E78:
    c.r[0] = 0x8Au;  // 06036E78 mov.w 0x06036EDA,r0
    c.r[4] = 0x0u;  // 06036E7A mov #0,r4
    m.st32(c.r[14] + 48, c.r[4]);  // 06036E7C mov.l r4,@(48,r14)
    c.r[5] = c.r[14];  // 06036E7E mov r14,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[5]);  // 06036E80 mov.w @(r0,r5),r0
    c.t = (c.r[0] & 0x4u) == 0;  // 06036E82 tst #4,r0
    if (c.t) { goto L_06036E8A; }  // 06036E84 bt 0x06036E8A
    c.r[5] = 0x1u; goto L_06036E8C;  // 06036E86 bra 0x06036E8C ; mov #1,r5
L_06036E8A:
    c.r[5] = c.r[4];  // 06036E8A mov r4,r5
L_06036E8C:
    c.r[0] = c.r[5];  // 06036E8C mov r5,r0
    c.t = c.r[0] == 0x0u;  // 06036E8E cmp/eq #0,r0
    if (c.t) { goto L_06036E9A; }  // 06036E90 bt 0x06036E9A
    c.t = c.r[0] == 0x1u;  // 06036E92 cmp/eq #1,r0
    if (c.t) { goto L_06036EBC; }  // 06036E94 bt 0x06036EBC
    goto L_06036ED0;  // 06036E96 bra 0x06036ED0 ; nop
L_06036E9A:
    c.r[3] = m.ld32(c.r[15]);  // 06036E9A mov.l @r15,r3
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[3] + 15);  // 06036E9C mov.b @(15,r3),r0
    c.t = (c.r[0] & c.r[0]) == 0;  // 06036E9E tst r0,r0
    if (c.t) { goto L_06036EB0; }  // 06036EA0 bt 0x06036EB0
    c.r[0] = 0x8Au;  // 06036EA2 mov.w 0x06036EDA,r0
    m.st16(c.r[0] + c.r[14], c.r[4]);  // 06036EA4 mov.w r4,@(r0,r14)
    c.r[0] = 0x0u;  // 06036EA6 mov #0,r0
    c.r[15] += 4;  // 06036EA8 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036EAA lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036EAC rts ; mov.l @r15+,r14
L_06036EB0:
    m.st32(c.r[14] + 48, c.r[4]);  // 06036EB0 mov.l r4,@(48,r14)
    c.r[0] = 0x2u;  // 06036EB2 mov #2,r0
    c.r[15] += 4;  // 06036EB4 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036EB6 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036EB8 rts ; mov.l @r15+,r14
L_06036EBC:
    c.r[2] = 0x0600B1E6u;  // 06036EBC mov.l 0x06036EE0,r2
    c.r[5] = 0x25u;  // 06036EBE mov #37,r5
    { const uint32_t x = c.r[2]; c.pr = 0x06036EC4u; c.r[4] = c.r[14]; poll(); call(c, 0x06036EC4u, x); }  // 06036EC0 jsr @r2 ; mov r14,r4
    c.r[6] = 0x060857BCu;  // 06036EC4 mov.l 0x06036EE4,r6
    c.r[5] = 0x27u;  // 06036EC6 mov #39,r5
    c.r[3] = 0x0601BF98u;  // 06036EC8 mov.l 0x06036EE8,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06036ECEu; c.r[4] = c.r[14]; poll(); call(c, 0x06036ECEu, x); }  // 06036ECA jsr @r3 ; mov r14,r4
    c.r[0] = 0x1u;  // 06036ECE mov #1,r0
L_06036ED0:
    c.r[15] += 4;  // 06036ED0 add #4,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 06036ED2 lds.l @r15+,pr
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06036ED4 rts ; mov.l @r15+,r14
}

/// @brief Copy a NUL-terminated guest byte string and return the original destination in r0.
/// @param c Master SH-2 state; `r0` is destination and `r1` is source, both Saturn addresses.
/// @details Saves r3/r4; the aligned path also saves r5/r6 and copies longwords after CMP/STR
/// checks. Source prefetches, byte order, overlap behavior and two backedge polls stay exact.
/// The JMP at 0x0606ED02 follows an immediate fixed load of 0x06071A80, with no intervening
/// poll or mutation, so its complete aligned body is reached locally without a runtime target.
/// No poll is added at that JMP. Both epilogues restore the original r3/r4 and incoming PR.
inline void native_0606ECBC([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 0606ECBC mov.l r3,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[4]);  // 0606ECBE mov.l r4,@-r15
    c.r[3] = 0x3u;  // 0606ECC0 mov #3,r3
    c.r[4] = c.r[0];  // 0606ECC2 mov r0,r4
    c.r[4] &= c.r[3];  // 0606ECC4 and r3,r4
    c.r[3] &= c.r[1];  // 0606ECC6 and r1,r3
    c.r[3] |= c.r[4];  // 0606ECC8 or r4,r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 0606ECCA tst r3,r3
    if (c.t) { goto L_0606ED00; }  // 0606ECCC bt 0x0606ED00
    c.r[4] = c.r[0];  // 0606ECCE mov r0,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 0606ECD0 mov.b @r1+,r0
    c.r[3] = c.r[4];  // 0606ECD2 mov r4,r3
L_0606ECD4:
    c.t = c.r[0] == 0x0u;  // 0606ECD4 cmp/eq #0,r0
    m.st8(c.r[3], c.r[0]);  // 0606ECD6 mov.b r0,@r3
    if (c.t) { goto L_0606ECF8; }  // 0606ECD8 bt 0x0606ECF8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 0606ECDA mov.b @r1+,r0
    c.t = c.r[0] == 0x0u;  // 0606ECDC cmp/eq #0,r0
    m.st8(c.r[3] + 1, c.r[0]);  // 0606ECDE mov.b r0,@(1,r3)
    if (c.t) { goto L_0606ECF8; }  // 0606ECE0 bt 0x0606ECF8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 0606ECE2 mov.b @r1+,r0
    c.t = c.r[0] == 0x0u;  // 0606ECE4 cmp/eq #0,r0
    m.st8(c.r[3] + 2, c.r[0]);  // 0606ECE6 mov.b r0,@(2,r3)
    if (c.t) { goto L_0606ECF8; }  // 0606ECE8 bt 0x0606ECF8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 0606ECEA mov.b @r1+,r0
    c.t = c.r[0] == 0x0u;  // 0606ECEC cmp/eq #0,r0
    m.st8(c.r[3] + 3, c.r[0]);  // 0606ECEE mov.b r0,@(3,r3)
    if (c.t) { goto L_0606ECF8; }  // 0606ECF0 bt 0x0606ECF8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 0606ECF2 mov.b @r1+,r0
    c.r[3] += 4; poll(); goto L_0606ECD4;  // 0606ECF4 bra 0x0606ECD4 ; add #4,r3
L_0606ECF8:
    c.r[0] = c.r[4];  // 0606ECF8 mov r4,r0
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4;  // 0606ECFA mov.l @r15+,r4
    { const uint32_t x = c.pr; c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0606ECFC rts ; mov.l @r15+,r3
L_0606ED00:
    c.r[3] = 0x06071A80u;  // 0606ED00 mov.l 0x0606ED08,r3
    goto L_06071A80;  // 0606ED02 jmp @r3 ; nop
L_06071A80:
    c.r[15] -= 4; m.st32(c.r[15], c.r[5]);  // 06071A80 mov.l r5,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[6]);  // 06071A82 mov.l r6,@-r15
    c.r[3] = c.r[0];  // 06071A84 mov r0,r3
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;  // 06071A86 mov.l @r1+,r4
    c.r[6] = 0x0u;  // 06071A88 mov #0,r6
L_06071A8A:
    c.t = thor::game::p130_5_cmpstr(c.r[6], c.r[4]);  // 06071A8A cmp/str r4,r6
    if (c.t) { goto L_06071AB8; }  // 06071A8C bt 0x06071AB8
    c.r[5] = m.ld32(c.r[1]); c.r[1] += 4;  // 06071A8E mov.l @r1+,r5
    m.st32(c.r[0], c.r[4]);  // 06071A90 mov.l r4,@r0
    c.t = thor::game::p130_5_cmpstr(c.r[6], c.r[5]);  // 06071A92 cmp/str r5,r6
    if (c.t) { goto L_06071AAE; }  // 06071A94 bt 0x06071AAE
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;  // 06071A96 mov.l @r1+,r4
    m.st32(c.r[0] + 4, c.r[5]);  // 06071A98 mov.l r5,@(4,r0)
    c.t = thor::game::p130_5_cmpstr(c.r[6], c.r[4]);  // 06071A9A cmp/str r4,r6
    if (c.t) { goto L_06071AB2; }  // 06071A9C bt 0x06071AB2
    c.r[5] = m.ld32(c.r[1]); c.r[1] += 4;  // 06071A9E mov.l @r1+,r5
    m.st32(c.r[0] + 8, c.r[4]);  // 06071AA0 mov.l r4,@(8,r0)
    c.t = thor::game::p130_5_cmpstr(c.r[6], c.r[5]);  // 06071AA2 cmp/str r5,r6
    if (c.t) { goto L_06071AB6; }  // 06071AA4 bt 0x06071AB6
    c.r[4] = m.ld32(c.r[1]); c.r[1] += 4;  // 06071AA6 mov.l @r1+,r4
    m.st32(c.r[0] + 12, c.r[5]);  // 06071AA8 mov.l r5,@(12,r0)
    c.r[0] += 16; poll(); goto L_06071A8A;  // 06071AAA bra 0x06071A8A ; add #16,r0
L_06071AAE:
    c.r[0] += 4; goto L_06071AB8;  // 06071AAE bra 0x06071AB8 ; add #4,r0
L_06071AB2:
    c.r[0] += 8; goto L_06071AB8;  // 06071AB2 bra 0x06071AB8 ; add #8,r0
L_06071AB6:
    c.r[0] += 12;  // 06071AB6 add #12,r0
L_06071AB8:
    c.r[1] -= 4;  // 06071AB8 add #-4,r1
    c.r[6] = c.r[0];  // 06071ABA mov r0,r6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 06071ABC mov.b @r1+,r0
    c.t = c.r[0] == 0x0u;  // 06071ABE cmp/eq #0,r0
    m.st8(c.r[6], c.r[0]);  // 06071AC0 mov.b r0,@r6
    if (c.t) { goto L_06071AD8; }  // 06071AC2 bt 0x06071AD8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 06071AC4 mov.b @r1+,r0
    c.t = c.r[0] == 0x0u;  // 06071AC6 cmp/eq #0,r0
    m.st8(c.r[6] + 1, c.r[0]);  // 06071AC8 mov.b r0,@(1,r6)
    if (c.t) { goto L_06071AD8; }  // 06071ACA bt 0x06071AD8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 06071ACC mov.b @r1+,r0
    c.t = c.r[0] == 0x0u;  // 06071ACE cmp/eq #0,r0
    m.st8(c.r[6] + 2, c.r[0]);  // 06071AD0 mov.b r0,@(2,r6)
    if (c.t) { goto L_06071AD8; }  // 06071AD2 bt 0x06071AD8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]); c.r[1] += 1;  // 06071AD4 mov.b @r1+,r0
    m.st8(c.r[6] + 3, c.r[0]);  // 06071AD6 mov.b r0,@(3,r6)
L_06071AD8:
    c.r[6] = m.ld32(c.r[15]); c.r[15] += 4;  // 06071AD8 mov.l @r15+,r6
    c.r[0] = c.r[3];  // 06071ADA mov r3,r0
    c.r[5] = m.ld32(c.r[15]); c.r[15] += 4;  // 06071ADC mov.l @r15+,r5
    c.r[4] = m.ld32(c.r[15]); c.r[15] += 4;  // 06071ADE mov.l @r15+,r4
    { const uint32_t x = c.pr; c.r[3] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 06071AE0 rts ; mov.l @r15+,r3
}

} // namespace

bool dispatch_0th2_p120_147_s51(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x0600DF24u: native_0600DF24(c, m, call, tail, poll); return true;
        case 0x06036E1Cu: native_06036E1C(c, m, call, tail, poll); return true;
        case 0x0606ECBCu: native_0606ECBC(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
