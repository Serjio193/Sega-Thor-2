#pragma once
/**
 * @file oth2_native_game_p134_5.hpp
 * @brief Direct native Master SH-2 translations for P134 packet 5.
 * Scope: patched NTSC 0TH2.BIN, revision thor2_ntsc_patched_fe11d2fb; guest memory uses Saturn helpers.
 */
#include <cstdint>
#include "oth2_native_call_helper.hpp"
#include "thor/game/p134_0th2_5.hpp"

namespace thor::probe {

/// @brief Gate into shared body 0x06069AD8, preserving its guest stack contract.
/// @param c Master SH-2 state with guest record pointer in r4; helpers may modify guest memory.
/// @return Guest result in r0; local returns restore saved r13, PR, and r14.
/// @details Source: p_0th2_024.cpp:8615, patched NTSC revision. Entry B72 gates back to the
/// earlier shared prologue; polls precede calls and the backedge, never the fixed JMP.
inline void native_06069B72(SH2Context& c) {
    goto B72;
AD8:
    c.r[15] -= 4;                       // 06069AD8 mov.l r14,@-r15
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];                   // 06069ADA mov r4,r14
    c.r[15] -= 4;                       // 06069ADC mov.l r13,@-r15
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4;                       // 06069ADE sts.l pr,@-r15
    st32(c.r[15], c.pr);
    c.r[3] = ld32(c.r[14] + 48);        // 06069AE0 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;          // 06069AE2 cmp/pl r3
    { const bool k = !c.t;              // 06069AE4 bf/s ; delay slot
      c.r[13] = 0;                      // 06069AE6 mov #0,r13
      if (k) goto AEA; }
    st32(c.r[14] + 48, c.r[13]);       // 06069AE8 mov.l r13,@(48,r14)
AEA:
    c.r[0] = 0x62u;                     // 06069AEA mov #98,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069AEC mov.b @(r0,r14),r0
    c.t = c.r[0] == 0;                  // 06069AEE tst r0,r0
    if (c.t) goto B0C;                 // 06069AF0 bt
    c.r[0] = 0x50u;                     // 06069AF2 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069AF4 mov.w @(r0,r14),r3
    c.r[3] += 1;                        // 06069AF6 add #1,r3
    st16(c.r[0] + c.r[14], c.r[3]);    // 06069AF8 mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;                     // 06069AFA mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069AFC mov.b @(r0,r14),r2
    c.r[2] -= 1;                        // 06069AFE add #-1,r2
    st8(c.r[0] + c.r[14], c.r[2]);     // 06069B00 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2]; // 06069B02 exts.b r2,r2
    c.t = c.r[2] == 0;                  // 06069B04 tst r2,r2
    if (c.t) goto B0C;                 // 06069B06 bt
    c.r[0] = 0xFFFFFFFFu;              // 06069B08 mov #-1,r0 ; bra delay slot
    goto B6A;
B0C:
    c.r[0] = 0x66u;                     // 06069B0C mov #102,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069B0E mov.b @(r0,r14),r1
    c.t = c.r[1] == 0;                  // 06069B10 tst r1,r1
    if (c.t) goto B68;                 // 06069B12 bt
    c.r[3] = 0x060180B8u;              // 06069B14 mov.l helper,r3
    c.r[5] = 8;                         // 06069B16 mov #8,r5
    c.pr = 0x06069B1Cu;                // 06069B18 jsr return address
    c.r[4] = c.r[14];                  // 06069B1A jsr delay slot: mov r14,r4
    SH2_POLL(c);
    native_jsr(c, 0x06069B1Cu, 0x060180B8u);
    SH2_RET(c, 0x06069B1Cu);
    c.r[0] = 0x66u;                     // 06069B1C mov #102,r0
    c.r[5] = 0x10u;                     // 06069B1E mov #16,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069B20 mov.b @(r0,r14),r0
    c.r[6] = 2;                         // 06069B22 mov #2,r6
    c.r[5] &= c.r[0];                  // 06069B24 and r0,r5
    c.r[0] = 0x64u;                     // 06069B26 mov #100,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069B28 mov.b @(r0,r14),r0
    c.t = c.r[5] == 0;                  // 06069B2A tst r5,r5
    c.r[6] &= c.r[0];                  // 06069B2C and r0,r6
    c.r[0] = 0x68u;                     // 06069B2E mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069B30 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;                     // 06069B32 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[13]);    // 06069B34 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;                     // 06069B36 mov #104,r0
    st16(c.r[0] + c.r[14], c.r[13]);   // 06069B38 mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;                     // 06069B3A mov #100,r0
    { const bool k = c.t;               // 06069B3C bt/s ; delay slot
      st8(c.r[0] + c.r[14], c.r[13]);
      if (k) goto B68; }
    c.t = c.r[4] == 0;                  // 06069B40 tst r4,r4
    if (c.t) goto B68;                 // 06069B42 bt
    c.t = c.r[6] == 0;                  // 06069B44 tst r6,r6
    if (!c.t) goto B68;                // 06069B46 bf
    c.r[0] = 0x72u;                     // 06069B48 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069B4A mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];                  // 06069B4C sub r4,r3
    st16(c.r[0] + c.r[14], c.r[3]);   // 06069B4E mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069B50 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;          // 06069B52 cmp/pl r2
    if (c.t) goto B68;                 // 06069B54 bt
    c.r[0] = 0x72u;                     // 06069B56 mov #114,r0
    c.r[6] = 0x060863F8u;              // 06069B58 mov.l table,r6
    c.r[5] = 1;                         // 06069B5A mov #1,r5
    c.r[3] = 0x0601BF98u;              // 06069B5C mov.l helper,r3
    st16(c.r[0] + c.r[14], c.r[13]);   // 06069B5E mov.w r13,@(r0,r14)
    c.pr = 0x06069B64u;                // 06069B60 jsr return address
    c.r[4] = c.r[14];                  // 06069B62 jsr delay slot: mov r14,r4
    SH2_POLL(c);
    native_jsr(c, 0x06069B64u, 0x0601BF98u);
    SH2_RET(c, 0x06069B64u);
    c.r[0] = 1;                         // 06069B64 mov #1,r0 ; bra delay slot
    goto B6A;
B68:
    c.r[0] = 0;                         // 06069B68 mov #0,r0
B6A:
    { uint32_t v = ld32(c.r[15]);       // 06069B6A lds.l @r15+,pr
      c.r[15] += 4;
      c.pr = v; }
    c.r[13] = ld32(c.r[15]);            // 06069B6C mov.l @r15+,r13
    c.r[15] += 4;
    { const uint32_t x = c.pr;           // 06069B6E rts ; delay slot restores r14
      c.r[14] = ld32(c.r[15]);
      c.r[15] += 4;
      c.pc = x;
      return; }
B72:
    c.r[0] = 0x80u;                     // 06069B72 mov.w #128,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]); // 06069B74 mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[3] >= 0;          // 06069B76 cmp/pz r3
    if (c.t) goto B80;                 // 06069B78 bt
    c.r[2] = 0x0600B1E6u;              // 06069B7A mov.l target,r2
    // Guest JMP delay slot clears r5; this fixed tail has no poll.
    c.r[5] = 0;                         // 06069B7C mov #0,r5
    native_tail_jmp(c, 0x0600B1E6u);
    return;
B80:
    SH2_POLL(c);                        // 06069B80 branch back to shared prologue
    goto AD8;
}

/// @brief Gate into shared guest body 0x06069CC4, retaining its balanced stack exits.
/// @param c Master SH-2 state with guest record pointer in r4; callbacks access guest memory.
/// @return Guest result in r0 and corresponding guest memory effects.
/// @details Source: p_0th2_024.cpp:8909, patched NTSC revision. The entry gate's polled
/// backedge enters the earlier prologue; local exits restore r13, PR, and r14.
inline void native_06069D86(SH2Context& c) {
    goto D86;
CC4:
    c.r[15] -= 4;                       // 06069CC4 mov.l r14,@-r15
    st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];                   // 06069CC6 mov r4,r14
    c.r[15] -= 4;                       // 06069CC8 mov.l r13,@-r15
    st32(c.r[15], c.r[13]);
    c.r[15] -= 4;                       // 06069CCA sts.l pr,@-r15
    st32(c.r[15], c.pr);
    c.r[3] = ld32(c.r[14] + 48);        // 06069CCC mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;          // 06069CCE cmp/pl r3
    { const bool k = !c.t;              // 06069CD0 bf/s ; delay slot
      c.r[13] = 0;
      if (k) goto CD6; }
    st32(c.r[14] + 48, c.r[13]);       // 06069CD4 mov.l r13,@(48,r14)
CD6:
    c.r[0] = 0x62u;                     // 06069CD6 mov #98,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069CD8 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0;                  // 06069CDA tst r0,r0
    if (c.t) goto D20;                 // 06069CDC bt
    c.r[0] = 0x50u;                     // 06069CDE mov #80,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069CE0 mov.w @(r0,r14),r3
    c.r[3] += 1;                        // 06069CE2 add #1,r3
    st16(c.r[0] + c.r[14], c.r[3]);    // 06069CE4 mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;                     // 06069CE6 mov #98,r0
    c.r[2] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069CE8 mov.b @(r0,r14),r2
    c.r[2] -= 1;                        // 06069CEA add #-1,r2
    st8(c.r[0] + c.r[14], c.r[2]);     // 06069CEC mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2]; // 06069CEE exts.b r2,r2
    c.t = c.r[2] == 0;                  // 06069CF0 tst r2,r2
    if (c.t) goto D20;                 // 06069CF2 bt
    c.r[0] = 0xFFFFFFFFu;              // 06069CF4 mov #-1,r0 ; bra delay slot
    goto D7E;
D20:
    c.r[0] = 0x66u;                     // 06069D20 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069D22 mov.b @(r0,r14),r1
    c.t = c.r[1] == 0;                  // 06069D24 tst r1,r1
    if (c.t) goto D7C;                 // 06069D26 bt
    c.r[3] = 0x060180B8u;              // 06069D28 mov.l helper,r3
    c.r[5] = 8;                         // 06069D2A mov #8,r5
    c.pr = 0x06069D30u;                // 06069D2C jsr return address
    c.r[4] = c.r[14];                  // 06069D2E jsr delay slot: mov r14,r4
    SH2_POLL(c);
    native_jsr(c, 0x06069D30u, 0x060180B8u);
    SH2_RET(c, 0x06069D30u);
    c.r[0] = 0x66u;                     // 06069D30 mov #102,r0
    c.r[5] = 0x40u;                     // 06069D32 mov #64,r5
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069D34 mov.b @(r0,r14),r0
    c.r[6] = 2;                         // 06069D36 mov #2,r6
    c.r[5] &= c.r[0];                  // 06069D38 and r0,r5
    c.r[0] = 0x64u;                     // 06069D3A mov #100,r0
    c.r[0] = (uint32_t)(int8_t)ld8(c.r[0] + c.r[14]); // 06069D3C mov.b @(r0,r14),r0
    c.t = c.r[5] == 0;                  // 06069D3E tst r5,r5
    c.r[6] &= c.r[0];                  // 06069D40 and r0,r6
    c.r[0] = 0x68u;                     // 06069D42 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069D44 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;                     // 06069D46 mov #102,r0
    st8(c.r[0] + c.r[14], c.r[13]);    // 06069D48 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;                     // 06069D4A mov #104,r0
    st16(c.r[0] + c.r[14], c.r[13]);   // 06069D4C mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;                     // 06069D4E mov #100,r0
    { const bool k = c.t;               // 06069D50 bt/s ; delay slot
      st8(c.r[0] + c.r[14], c.r[13]);
      if (k) goto D7C; }
    c.t = c.r[4] == 0;                  // 06069D54 tst r4,r4
    if (c.t) goto D7C;                 // 06069D56 bt
    c.t = c.r[6] == 0;                  // 06069D58 tst r6,r6
    if (!c.t) goto D7C;                // 06069D5A bf
    c.r[0] = 0x72u;                     // 06069D5C mov #114,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069D5E mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];                  // 06069D60 sub r4,r3
    st16(c.r[0] + c.r[14], c.r[3]);   // 06069D62 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[14]); // 06069D64 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;          // 06069D66 cmp/pl r2
    if (c.t) goto D7C;                 // 06069D68 bt
    c.r[0] = 0x72u;                     // 06069D6A mov #114,r0
    c.r[6] = 0x06086400u;              // 06069D6C mov.l table,r6
    c.r[5] = 1;                         // 06069D6E mov #1,r5
    c.r[3] = 0x0601BF98u;              // 06069D70 mov.l helper,r3
    st16(c.r[0] + c.r[14], c.r[13]);   // 06069D72 mov.w r13,@(r0,r14)
    c.pr = 0x06069D78u;                // 06069D74 jsr return address
    c.r[4] = c.r[14];                  // 06069D76 jsr delay slot: mov r14,r4
    SH2_POLL(c);
    native_jsr(c, 0x06069D78u, 0x0601BF98u);
    SH2_RET(c, 0x06069D78u);
    c.r[0] = 1;                         // 06069D78 mov #1,r0 ; bra delay slot
    goto D7E;
D7C:
    c.r[0] = 0;                         // 06069D7C mov #0,r0
D7E:
    { uint32_t v = ld32(c.r[15]);       // 06069D7E lds.l @r15+,pr
      c.r[15] += 4;
      c.pr = v; }
    c.r[13] = ld32(c.r[15]);            // 06069D80 mov.l @r15+,r13
    c.r[15] += 4;
    { const uint32_t x = c.pr;           // 06069D82 rts ; delay slot restores r14
      c.r[14] = ld32(c.r[15]);
      c.r[15] += 4;
      c.pc = x;
      return; }
D86:
    c.r[0] = 0x80u;                     // 06069D86 mov.w #128,r0
    c.r[3] = (uint32_t)(int16_t)ld16(c.r[0] + c.r[4]); // 06069D88 mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[3] >= 0;          // 06069D8A cmp/pz r3
    if (c.t) goto D94;                 // 06069D8C bt
    c.r[2] = 0x0600B1E6u;              // 06069D8E mov.l target,r2
    c.r[5] = 0;                         // 06069D90 jmp delay slot: mov #0,r5
    native_tail_jmp(c, 0x0600B1E6u);    // Fixed tail; original has no poll.
    return;
D94:
    SH2_POLL(c);                        // 06069D94 branch back to shared prologue
    goto CC4;
}

} // namespace thor::probe
