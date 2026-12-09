/// @file standalone_0th2_p120_147_s72_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 72.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p134_0th2_5.hpp"
#include "thor/game/p135_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Gate into shared body 0x06069AD8, preserving its guest stack contract.
/// @param c Master SH-2 state with guest record pointer in r4; helpers may modify guest memory.
/// @return Guest result in r0; local returns restore saved r13, PR, and r14.
/// @details Source: p_0th2_024.cpp:8615, patched NTSC revision. Entry B72 gates back to the
/// earlier shared prologue; polls precede calls and the backedge, never the fixed JMP.
inline void native_06069B72([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto B72;
AD8:
    c.r[15] -= 4;                       // 06069AD8 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];                   // 06069ADA mov r4,r14
    c.r[15] -= 4;                       // 06069ADC mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4;                       // 06069ADE sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = m.ld32(c.r[14] + 48);        // 06069AE0 mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;          // 06069AE2 cmp/pl r3
    { const bool k = !c.t;              // 06069AE4 bf/s ; delay slot
      c.r[13] = 0;                      // 06069AE6 mov #0,r13
      if (k) goto AEA; }
    m.st32(c.r[14] + 48, c.r[13]);       // 06069AE8 mov.l r13,@(48,r14)
AEA:
    c.r[0] = 0x62u;                     // 06069AEA mov #98,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069AEC mov.b @(r0,r14),r0
    c.t = c.r[0] == 0;                  // 06069AEE tst r0,r0
    if (c.t) goto B0C;                 // 06069AF0 bt
    c.r[0] = 0x50u;                     // 06069AF2 mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069AF4 mov.w @(r0,r14),r3
    c.r[3] += 1;                        // 06069AF6 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);    // 06069AF8 mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;                     // 06069AFA mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069AFC mov.b @(r0,r14),r2
    c.r[2] -= 1;                        // 06069AFE add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);     // 06069B00 mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2]; // 06069B02 exts.b r2,r2
    c.t = c.r[2] == 0;                  // 06069B04 tst r2,r2
    if (c.t) goto B0C;                 // 06069B06 bt
    c.r[0] = 0xFFFFFFFFu;              // 06069B08 mov #-1,r0 ; bra delay slot
    goto B6A;
B0C:
    c.r[0] = 0x66u;                     // 06069B0C mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069B0E mov.b @(r0,r14),r1
    c.t = c.r[1] == 0;                  // 06069B10 tst r1,r1
    if (c.t) goto B68;                 // 06069B12 bt
    c.r[3] = 0x060180B8u;              // 06069B14 mov.l helper,r3
    c.r[5] = 8;                         // 06069B16 mov #8,r5
    c.pr = 0x06069B1Cu;                // 06069B18 jsr return address
    c.r[4] = c.r[14];                  // 06069B1A jsr delay slot: mov r14,r4
    poll();
    call(c, 0x06069B1Cu, 0x060180B8u);
    
    c.r[0] = 0x66u;                     // 06069B1C mov #102,r0
    c.r[5] = 0x10u;                     // 06069B1E mov #16,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069B20 mov.b @(r0,r14),r0
    c.r[6] = 2;                         // 06069B22 mov #2,r6
    c.r[5] &= c.r[0];                  // 06069B24 and r0,r5
    c.r[0] = 0x64u;                     // 06069B26 mov #100,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069B28 mov.b @(r0,r14),r0
    c.t = c.r[5] == 0;                  // 06069B2A tst r5,r5
    c.r[6] &= c.r[0];                  // 06069B2C and r0,r6
    c.r[0] = 0x68u;                     // 06069B2E mov #104,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069B30 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;                     // 06069B32 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);    // 06069B34 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;                     // 06069B36 mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);   // 06069B38 mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;                     // 06069B3A mov #100,r0
    { const bool k = c.t;               // 06069B3C bt/s ; delay slot
      m.st8(c.r[0] + c.r[14], c.r[13]);
      if (k) goto B68; }
    c.t = c.r[4] == 0;                  // 06069B40 tst r4,r4
    if (c.t) goto B68;                 // 06069B42 bt
    c.t = c.r[6] == 0;                  // 06069B44 tst r6,r6
    if (!c.t) goto B68;                // 06069B46 bf
    c.r[0] = 0x72u;                     // 06069B48 mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069B4A mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];                  // 06069B4C sub r4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);   // 06069B4E mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069B50 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;          // 06069B52 cmp/pl r2
    if (c.t) goto B68;                 // 06069B54 bt
    c.r[0] = 0x72u;                     // 06069B56 mov #114,r0
    c.r[6] = 0x060863F8u;              // 06069B58 mov.l table,r6
    c.r[5] = 1;                         // 06069B5A mov #1,r5
    c.r[3] = 0x0601BF98u;              // 06069B5C mov.l helper,r3
    m.st16(c.r[0] + c.r[14], c.r[13]);   // 06069B5E mov.w r13,@(r0,r14)
    c.pr = 0x06069B64u;                // 06069B60 jsr return address
    c.r[4] = c.r[14];                  // 06069B62 jsr delay slot: mov r14,r4
    poll();
    call(c, 0x06069B64u, 0x0601BF98u);
    
    c.r[0] = 1;                         // 06069B64 mov #1,r0 ; bra delay slot
    goto B6A;
B68:
    c.r[0] = 0;                         // 06069B68 mov #0,r0
B6A:
    { uint32_t v = m.ld32(c.r[15]);       // 06069B6A lds.l @r15+,pr
      c.r[15] += 4;
      c.pr = v; }
    c.r[13] = m.ld32(c.r[15]);            // 06069B6C mov.l @r15+,r13
    c.r[15] += 4;
    { const uint32_t x = c.pr;           // 06069B6E rts ; delay slot restores r14
      c.r[14] = m.ld32(c.r[15]);
      c.r[15] += 4;
      c.pc = x;
      return; }
B72:
    c.r[0] = 0x80u;                     // 06069B72 mov.w #128,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]); // 06069B74 mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[3] >= 0;          // 06069B76 cmp/pz r3
    if (c.t) goto B80;                 // 06069B78 bt
    c.r[2] = 0x0600B1E6u;              // 06069B7A mov.l target,r2
    // Guest JMP delay slot clears r5; this fixed tail has no poll.
    c.r[5] = 0;                         // 06069B7C mov #0,r5
    tail(c, 0x0600B1E6u);
    return;
B80:
    poll();                        // 06069B80 branch back to shared prologue
    goto AD8;
}

/// @brief Gate into shared guest body 0x06069CC4, retaining its balanced stack exits.
/// @param c Master SH-2 state with guest record pointer in r4; callbacks access guest memory.
/// @return Guest result in r0 and corresponding guest memory effects.
/// @details Source: p_0th2_024.cpp:8909, patched NTSC revision. The entry gate's polled
/// backedge enters the earlier prologue; local exits restore r13, PR, and r14.
inline void native_06069D86([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    goto D86;
CC4:
    c.r[15] -= 4;                       // 06069CC4 mov.l r14,@-r15
    m.st32(c.r[15], c.r[14]);
    c.r[14] = c.r[4];                   // 06069CC6 mov r4,r14
    c.r[15] -= 4;                       // 06069CC8 mov.l r13,@-r15
    m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4;                       // 06069CCA sts.l pr,@-r15
    m.st32(c.r[15], c.pr);
    c.r[3] = m.ld32(c.r[14] + 48);        // 06069CCC mov.l @(48,r14),r3
    c.t = (int32_t)c.r[3] > 0;          // 06069CCE cmp/pl r3
    { const bool k = !c.t;              // 06069CD0 bf/s ; delay slot
      c.r[13] = 0;
      if (k) goto CD6; }
    m.st32(c.r[14] + 48, c.r[13]);       // 06069CD4 mov.l r13,@(48,r14)
CD6:
    c.r[0] = 0x62u;                     // 06069CD6 mov #98,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069CD8 mov.b @(r0,r14),r0
    c.t = c.r[0] == 0;                  // 06069CDA tst r0,r0
    if (c.t) goto D20;                 // 06069CDC bt
    c.r[0] = 0x50u;                     // 06069CDE mov #80,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069CE0 mov.w @(r0,r14),r3
    c.r[3] += 1;                        // 06069CE2 add #1,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);    // 06069CE4 mov.w r3,@(r0,r14)
    c.r[0] = 0x62u;                     // 06069CE6 mov #98,r0
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069CE8 mov.b @(r0,r14),r2
    c.r[2] -= 1;                        // 06069CEA add #-1,r2
    m.st8(c.r[0] + c.r[14], c.r[2]);     // 06069CEC mov.b r2,@(r0,r14)
    c.r[2] = (uint32_t)(int32_t)(int8_t)c.r[2]; // 06069CEE exts.b r2,r2
    c.t = c.r[2] == 0;                  // 06069CF0 tst r2,r2
    if (c.t) goto D20;                 // 06069CF2 bt
    c.r[0] = 0xFFFFFFFFu;              // 06069CF4 mov #-1,r0 ; bra delay slot
    goto D7E;
D20:
    c.r[0] = 0x66u;                     // 06069D20 mov #102,r0
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069D22 mov.b @(r0,r14),r1
    c.t = c.r[1] == 0;                  // 06069D24 tst r1,r1
    if (c.t) goto D7C;                 // 06069D26 bt
    c.r[3] = 0x060180B8u;              // 06069D28 mov.l helper,r3
    c.r[5] = 8;                         // 06069D2A mov #8,r5
    c.pr = 0x06069D30u;                // 06069D2C jsr return address
    c.r[4] = c.r[14];                  // 06069D2E jsr delay slot: mov r14,r4
    poll();
    call(c, 0x06069D30u, 0x060180B8u);
    
    c.r[0] = 0x66u;                     // 06069D30 mov #102,r0
    c.r[5] = 0x40u;                     // 06069D32 mov #64,r5
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069D34 mov.b @(r0,r14),r0
    c.r[6] = 2;                         // 06069D36 mov #2,r6
    c.r[5] &= c.r[0];                  // 06069D38 and r0,r5
    c.r[0] = 0x64u;                     // 06069D3A mov #100,r0
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]); // 06069D3C mov.b @(r0,r14),r0
    c.t = c.r[5] == 0;                  // 06069D3E tst r5,r5
    c.r[6] &= c.r[0];                  // 06069D40 and r0,r6
    c.r[0] = 0x68u;                     // 06069D42 mov #104,r0
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069D44 mov.w @(r0,r14),r4
    c.r[0] = 0x66u;                     // 06069D46 mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[13]);    // 06069D48 mov.b r13,@(r0,r14)
    c.r[0] = 0x68u;                     // 06069D4A mov #104,r0
    m.st16(c.r[0] + c.r[14], c.r[13]);   // 06069D4C mov.w r13,@(r0,r14)
    c.r[0] = 0x64u;                     // 06069D4E mov #100,r0
    { const bool k = c.t;               // 06069D50 bt/s ; delay slot
      m.st8(c.r[0] + c.r[14], c.r[13]);
      if (k) goto D7C; }
    c.t = c.r[4] == 0;                  // 06069D54 tst r4,r4
    if (c.t) goto D7C;                 // 06069D56 bt
    c.t = c.r[6] == 0;                  // 06069D58 tst r6,r6
    if (!c.t) goto D7C;                // 06069D5A bf
    c.r[0] = 0x72u;                     // 06069D5C mov #114,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069D5E mov.w @(r0,r14),r3
    c.r[3] -= c.r[4];                  // 06069D60 sub r4,r3
    m.st16(c.r[0] + c.r[14], c.r[3]);   // 06069D62 mov.w r3,@(r0,r14)
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]); // 06069D64 mov.w @(r0,r14),r2
    c.t = (int32_t)c.r[2] > 0;          // 06069D66 cmp/pl r2
    if (c.t) goto D7C;                 // 06069D68 bt
    c.r[0] = 0x72u;                     // 06069D6A mov #114,r0
    c.r[6] = 0x06086400u;              // 06069D6C mov.l table,r6
    c.r[5] = 1;                         // 06069D6E mov #1,r5
    c.r[3] = 0x0601BF98u;              // 06069D70 mov.l helper,r3
    m.st16(c.r[0] + c.r[14], c.r[13]);   // 06069D72 mov.w r13,@(r0,r14)
    c.pr = 0x06069D78u;                // 06069D74 jsr return address
    c.r[4] = c.r[14];                  // 06069D76 jsr delay slot: mov r14,r4
    poll();
    call(c, 0x06069D78u, 0x0601BF98u);
    
    c.r[0] = 1;                         // 06069D78 mov #1,r0 ; bra delay slot
    goto D7E;
D7C:
    c.r[0] = 0;                         // 06069D7C mov #0,r0
D7E:
    { uint32_t v = m.ld32(c.r[15]);       // 06069D7E lds.l @r15+,pr
      c.r[15] += 4;
      c.pr = v; }
    c.r[13] = m.ld32(c.r[15]);            // 06069D80 mov.l @r15+,r13
    c.r[15] += 4;
    { const uint32_t x = c.pr;           // 06069D82 rts ; delay slot restores r14
      c.r[14] = m.ld32(c.r[15]);
      c.r[15] += 4;
      c.pc = x;
      return; }
D86:
    c.r[0] = 0x80u;                     // 06069D86 mov.w #128,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[4]); // 06069D88 mov.w @(r0,r4),r3
    c.t = (int32_t)c.r[3] >= 0;          // 06069D8A cmp/pz r3
    if (c.t) goto D94;                 // 06069D8C bt
    c.r[2] = 0x0600B1E6u;              // 06069D8E mov.l target,r2
    c.r[5] = 0;                         // 06069D90 jmp delay slot: mov #0,r5
    tail(c, 0x0600B1E6u);    // Fixed tail; original has no poll.
    return;
D94:
    poll();                        // 06069D94 branch back to shared prologue
    goto CC4;
}

/// @brief Applies the AOT fixed-point update at guest PC 0x0601B852.
/// @param c Master SH-2 state; r4-r7 and guest memory are read or updated by the recovered routine.
/// @return Updates guest state and result registers exactly as the source routine; invokes six polled helper calls.
/// @details Source: patched NTSC 0TH2.BIN, p_0th2_005.cpp:6438. The guest stack saves r14/r13/r12/r11/r10/r8/PR/MACL plus 12 local bytes.
inline void native_0601B852([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 0601B852 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 0601B854 mov.l r13,@-r15
    c.r[13] = c.r[6];  // 0601B856 mov r6,r13
    c.r[3] = 0x06077988u;  // 0601B858 mov.l 0x0601BA24,r3
    c.r[13] >>= 8;  // 0601B85A shlr8 r13
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 0601B85C mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0601B85E mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0601B860 mov.l r10,@-r15
    c.r[10] = 0x0u;  // 0601B862 mov #0,r10
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 0601B864 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 0601B866 sts.l pr,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.macl);  // 0601B868 sts.l macl,@-r15
    c.r[15] -= 12;  // 0601B86A add #-12,r15
    m.st32(c.r[15] + 4, c.r[4]);  // 0601B86C mov.l r4,@(4,r15)
    c.r[14] = c.r[15];  // 0601B86E mov r15,r14
    m.st32(c.r[15], c.r[5]);  // 0601B870 mov.l r5,@r15
    c.r[14] += 8;  // 0601B872 add #8,r14
    m.st32(c.r[14], c.r[10]);  // 0601B874 mov.l r10,@r14
    m.st16(c.r[14], c.r[7]);  // 0601B876 mov.w r7,@r14
    { const uint32_t x = c.r[3]; c.pr = 0x0601B87Cu; c.r[4] = m.ld32(c.r[14]); poll(); call(c, c.pr, x);  }  // 0601B878 jsr @r3 ; mov.l @r14,r4
    c.r[3] = 0x06077948u;  // 0601B87C mov.l 0x0601BA28,r3
    c.r[12] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601B87E exts.w r13,r12
    c.macl = c.r[0] * c.r[12];  // 0601B880 mul.l r12,r0
    c.r[12] = c.macl;  // 0601B882 sts macl,r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B884 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B886 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B888 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B88A shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B88C shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B88E shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B890 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B892 shar r12
    { const uint32_t x = c.r[3]; c.pr = 0x0601B898u; c.r[4] = m.ld32(c.r[14]); poll(); call(c, c.pr, x);  }  // 0601B894 jsr @r3 ; mov.l @r14,r4
    c.r[2] = m.ld32(c.r[15]);  // 0601B898 mov.l @r15,r2
    c.r[13] = (uint32_t)(int32_t)(int16_t)c.r[13];  // 0601B89A exts.w r13,r13
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 0601B89C mov.w @r2,r3
    c.macl = c.r[0] * c.r[13];  // 0601B89E mul.l r13,r0
    m.st16(c.r[14], c.r[3]);  // 0601B8A0 mov.w r3,@r14
    c.r[0] = c.macl;  // 0601B8A2 sts macl,r0
    c.r[11] = m.ld32(c.r[15] + 4);  // 0601B8A4 mov.l @(4,r15),r11
    c.r[13] = c.r[0];  // 0601B8A6 mov r0,r13
    c.r[3] = 0x06077988u;  // 0601B8A8 mov.l 0x0601BA24,r3
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8AA shar r13
    c.r[11] = m.ld32(c.r[11]);  // 0601B8AC mov.l @r11,r11
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8AE shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B0 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B2 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B4 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B6 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8B8 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B8BA shar r13
    c.r[11] >>= 8;  // 0601B8BC shlr8 r11
    { const uint32_t x = c.r[3]; c.pr = 0x0601B8C2u; c.r[4] = m.ld32(c.r[14]); poll(); call(c, c.pr, x);  }  // 0601B8BE jsr @r3 ; mov.l @r14,r4
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601B8C2 exts.w r11,r2
    c.r[3] = 0x06077948u;  // 0601B8C4 mov.l 0x0601BA28,r3
    c.macl = c.r[0] * c.r[2];  // 0601B8C6 mul.l r2,r0
    c.r[0] = c.macl;  // 0601B8C8 sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8CA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8CC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8CE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8D8 shar r0
    c.r[12] += c.r[0];  // 0601B8DA add r0,r12
    { const uint32_t x = c.r[3]; c.pr = 0x0601B8E0u; c.r[4] = m.ld32(c.r[14]); poll(); call(c, c.pr, x);  }  // 0601B8DC jsr @r3 ; mov.l @r14,r4
    c.r[8] = m.ld32(c.r[15]);  // 0601B8E0 mov.l @r15,r8
    c.r[5] = c.r[10];  // 0601B8E2 mov r10,r5
    c.r[11] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601B8E4 exts.w r11,r11
    c.macl = c.r[0] * c.r[11];  // 0601B8E6 mul.l r11,r0
    c.r[0] = c.macl;  // 0601B8E8 sts macl,r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8EA shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8EC shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8EE shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F0 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F2 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F4 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F6 shar r0
    c.t = c.r[0] & 1; c.r[0] = (uint32_t)((int32_t)c.r[0] >> 1);  // 0601B8F8 shar r0
    c.r[13] += c.r[0];  // 0601B8FA add r0,r13
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B8FC shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B8FE shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B900 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B902 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B904 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B906 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B908 shar r12
    c.t = c.r[12] & 1; c.r[12] = (uint32_t)((int32_t)c.r[12] >> 1);  // 0601B90A shar r12
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B90C shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B90E shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B910 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B912 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B914 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B916 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B918 shar r13
    c.t = c.r[13] & 1; c.r[13] = (uint32_t)((int32_t)c.r[13] >> 1);  // 0601B91A shar r13
    c.r[7] = c.r[13];  // 0601B91C mov r13,r7
    c.r[6] = c.r[12];  // 0601B91E mov r12,r6
    c.pr = 0x0601B924u; c.r[4] = c.r[10]; poll(); call(c, c.pr, 0x0601B44Cu);   // 0601B920 bsr 0x0601B44C ; mov r10,r4
    m.st16(c.r[8], c.r[0]);  // 0601B924 mov.w r0,@r8
    c.r[7] = c.r[13];  // 0601B926 mov r13,r7
    c.r[3] = 0x0606BEACu;  // 0601B928 mov.l 0x0601BA2C,r3
    c.r[6] = c.r[12];  // 0601B92A mov r12,r6
    c.r[8] = m.ld32(c.r[15] + 4);  // 0601B92C mov.l @(4,r15),r8
    c.r[5] = c.r[10];  // 0601B92E mov r10,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0601B934u; c.r[4] = c.r[10]; poll(); call(c, c.pr, x);  }  // 0601B930 jsr @r3 ; mov r10,r4
    c.r[0] <<= 8;  // 0601B934 shll8 r0
    m.st32(c.r[8], c.r[0]);  // 0601B936 mov.l r0,@r8
    c.r[15] += 12;  // 0601B938 add #12,r15
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.macl = v; }  // 0601B93A lds.l @r15+,macl
    { uint32_t v = m.ld32(c.r[15]); c.r[15] += 4; c.pr = v; }  // 0601B93C lds.l @r15+,pr
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601B93E mov.l @r15+,r8
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601B940 mov.l @r15+,r10
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601B942 mov.l @r15+,r11
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601B944 mov.l @r15+,r12
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4;  // 0601B946 mov.l @r15+,r13
    { const uint32_t x = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4; c.pc = x; return; }  // 0601B948 rts ; mov.l @r15+,r14
}

} // namespace

bool dispatch_0th2_p120_147_s72(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06069B72u: native_06069B72(c, m, call, tail, poll); return true;
        case 0x06069D86u: native_06069D86(c, m, call, tail, poll); return true;
        case 0x0601B852u: native_0601B852(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
