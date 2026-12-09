/// @file standalone_0th2_p120_147_s39_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 39.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p128_0th2_3.hpp"
#include "thor/game/p128_0th2_4.hpp"
#include "thor/game/p128_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Allocate and initialize the guest records associated with an actor.
/// @param c Master SH-2 context; `r4` is the actor pointer and `r5..r7` are guest halfword inputs.
/// @return The first allocated guest record in `r0`, or zero when the first allocation fails.
/// @details Reserves 16 guest local bytes and saves r11-r14/PR. If allocation two fails, the
/// first guest object's word is cleared and that first pointer is returned. Both allocation
/// calls poll at their original JSR sites; the `bt/s` and `bf/s` slot register copies execute on
/// both branch edges. All actor and object fields use guest memory helpers.
inline void native_06063598([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[0] = c.r[5];
    c.r[3] = 0x06019344u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[15] -= 16u;
    m.st32(c.r[15], c.r[4]);
    m.st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = c.r[6];
    m.st16(c.r[15] + 4u, c.r[0]);
    c.r[0] = c.r[7];
    m.st16(c.r[15] + 8u, c.r[0]);
    c.pr = 0x060635B8u; c.r[4] = 1u; poll(); call(c, 0x060635B8u, 0x06019344u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[14] = c.r[0]; if (take) goto L_06063662; }
    c.r[12] = 0u;
    c.r[3] = 0x06019344u;
    c.pr = 0x060635C6u; c.r[4] = 1u; poll(); call(c, 0x060635C6u, 0x06019344u);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[11] = c.r[0]; if (take) goto L_060635FC; }
    m.st16(c.r[14], c.r[12]);
    goto L_06063662;

L_060635FC:
    c.r[13] = P128_3_ACTOR_SCRATCH;
    c.r[2] = 0xFFFFFFFEu;
    c.r[0] = 0x114u;
    c.r[13] += c.r[14];
    c.r[3] = 0x0606DF28u;
    m.st16(c.r[11], c.r[2]);
    c.r[2] = m.ld32(c.r[15]);
    c.r[1] = c.r[14]; c.pr = 0x0606360Eu; poll(); call(c, 0x0606360Eu, 0x0606DF28u);
    c.r[4] = 1u;
    c.r[0] = 0xB4u;
    c.r[1] = 0x2Au;
    m.st32(c.r[0] + c.r[14], c.r[12]);
    c.r[1] += c.r[14];
    c.r[0] = 0x26u;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] = 0x28u;
    m.st16(c.r[0] + c.r[14], c.r[4]);
    c.r[0] += 98u;
    m.st16(c.r[0] + c.r[14], c.r[12]);
    c.r[0] = p128_3_exts_w(m.ld16(c.r[15] + 12u));
    m.st16(c.r[13] + 6u, c.r[0]);
    m.st16(c.r[13] + 8u, c.r[0]);
    c.r[0] = p128_3_exts_w(m.ld16(c.r[15] + 4u));
    c.r[3] = c.r[0];
    c.r[0] = p128_3_exts_w(m.ld16(c.r[14] + 16u));
    c.r[0] += c.r[3];
    m.st16(c.r[14] + 16u, c.r[0]);
    c.r[0] = p128_3_exts_w(m.ld16(c.r[15] + 8u));
    c.r[3] = c.r[0];
    c.r[0] = p128_3_exts_w(m.ld16(c.r[14] + 24u));
    c.r[0] += c.r[3];
    m.st16(c.r[14] + 24u, c.r[0]);
    m.st16(c.r[1], c.r[0]);
    c.r[3] = 0x0600DEDCu;
    c.r[4] = c.r[14];
    c.pr = 0x06063642u; poll(); call(c, 0x06063642u, c.r[3]);
    c.r[1] = 0x7Cu;
    c.r[3] = 0xFFF0u;
    c.r[5] = c.r[11];
    c.r[0] = p128_3_exts_w(m.ld16(c.r[13] + 4u));
    c.r[6] = 0x2Au;
    c.r[0] += c.r[3];
    c.r[1] += c.r[14];
    m.st16(c.r[1], c.r[0]);
    c.r[5] += 2u;
    m.st32(c.r[13] + 16u, c.r[5]);
    c.pr = 0x0606365Eu; c.r[4] = c.r[14]; poll(); call(c, 0x0606365Eu, 0x060636DCu);
    c.r[0] = 0x76u;
    m.st16(c.r[0] + c.r[14], c.r[12]);

L_06063662:
    c.r[0] = c.r[14];
    c.r[15] += 16u;
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t value = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = value; return; }
}

/// @brief OR guest words from the actor's signed-coordinate rectangle and return the mask.
/// @param c Master SH-2 state; `r4` points to the actor whose rectangle is read.
/// @return Bitwise OR of the addressed guest grid words, accumulated in `r0`.
/// @details The nested loops poll only their taken backedges. Signed halfword truncations and
/// repeated SHAR operations are preserved because negative values also set observable SH-2 T.
inline void native_0600E02C([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[7] = 0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]); c.r[14] = c.r[7];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]); c.r[15] -= 4u; m.st32(c.r[15], c.r[9]); c.r[15] -= 4u;
    c.r[0] = p128_4_exts_w(m.ld16(c.r[4] + 16u)); c.r[5] = c.r[0];
    c.r[0] = 0x26u; c.r[6] = p128_4_exts_w(m.ld16(c.r[0] + c.r[4]));
    m.st16(c.r[15], c.r[6]); c.r[3] = p128_4_exts_w(m.ld16(c.r[15])); c.r[6] += c.r[5];
    c.r[0] = p128_4_exts_w(m.ld16(c.r[4] + 20u)); c.r[5] -= c.r[3]; c.r[5] = p128_4_exts_w(c.r[5]);
    c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[5], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[5], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[5], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[6] = p128_4_exts_w(c.r[6]); c.r[6] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[6], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[6] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[6], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[6] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[6], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[6] -= c.r[5];
    c.r[9] = c.r[6] + 1u; c.r[6] = c.r[0]; c.r[0] = 0x28u;
    c.r[3] = p128_4_exts_w(m.ld16(c.r[0] + c.r[4])); m.st16(c.r[15], c.r[3]); c.r[4] = c.r[6];
    c.r[2] = P128_4_GRID_BASE; c.r[5] = p128_4_exts_w(c.r[5]); c.r[1] = 0x200u;
    c.r[4] += c.r[3]; c.r[3] = p128_4_exts_w(m.ld16(c.r[15])); c.r[4] = p128_4_exts_w(c.r[4]);
    c.r[6] -= c.r[3]; c.r[6] = p128_4_exts_w(c.r[6]);
    c.r[6] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[6], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[6] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[6], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[6] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[6], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[4] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[4], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[4] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[4], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[4] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_4_shar(c.r[4], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[4] -= c.r[6]; c.r[10] = c.r[4] + 1u; c.r[12] = p128_4_exts_w(c.r[6]);
    c.r[12] <<= 2u; c.r[12] <<= 2u; c.r[12] <<= 2u;
    c.t = (c.r[12] >> 31u) != 0u; c.r[12] <<= 1u; c.r[12] <<= 2u;
    c.r[5] <<= 2u; c.r[12] += c.r[5]; c.r[12] += c.r[2]; c.r[6] = c.r[14];
    goto L_0600E0BC; // Original BRA delay slot loads r6 before entering the outer loop.
L_0600E0A4:
    c.r[0] = c.r[12]; c.r[5] = p128_4_exts_w(c.r[9]);
    c.t = static_cast<int32_t>(c.r[5]) > 0;
    c.r[4] = c.r[7]; // `bf/s` slot executes on either edge.
    if (!c.t) goto L_0600E0B8;
L_0600E0AE:
    c.r[4] += 1u; c.r[3] = m.ld32(c.r[0]); c.r[0] += 4u;
    c.t = static_cast<int32_t>(c.r[4]) >= static_cast<int32_t>(c.r[5]);
    c.r[14] |= c.r[3]; // Inner `bf/s` delay slot executes before both exit and backedge.
    if (!c.t) { poll(); goto L_0600E0AE; }
L_0600E0B8:
    c.r[12] += c.r[1]; c.r[6] += 1u;
L_0600E0BC:
    c.r[3] = p128_4_exts_w(c.r[10]); c.t = static_cast<int32_t>(c.r[6]) >= static_cast<int32_t>(c.r[3]);
    if (!c.t) { poll(); goto L_0600E0A4; }
    c.r[0] = c.r[14]; c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Update an actor's optional target and clamp its guest height adjustment.
/// @param c Master SH-2 state; `r4` points to the actor record.
/// @details Uses a four-byte guest local as mutable long state, preserving signed comparisons,
/// 32-bit wrap, and distinct inclusive/exclusive bounds. Both helper calls retain AOT polls.
inline void native_0603EE0A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[14] = c.r[4]; c.r[15] -= 4u; m.st32(c.r[15], c.pr); c.r[15] -= 4u;
    c.r[13] = c.r[14] + 0xD4u; c.r[4] = m.ld32(c.r[13] + 4u);
    c.t = c.r[4] == 0u; if (c.t) goto L_0603EE30;
    c.r[0] = 0xBCu; c.r[3] = m.ld32(c.r[0] + c.r[4]);
    c.t = static_cast<int32_t>(c.r[3]) >= 0; if (!c.t) goto L_0603EE30;
    c.r[1] = 0x24u; c.r[0] = p128_4_exts_w(m.ld16(c.r[4] + 24u)); c.r[1] += c.r[13];
    m.st16(c.r[1], c.r[0]); goto L_0603EE54;
L_0603EE30:
    c.r[0] = 0xBCu; c.r[2] = m.ld32(c.r[0] + c.r[14]);
    c.t = static_cast<int32_t>(c.r[2]) >= 0; if (!c.t) goto L_0603EE54;
    c.r[2] = 0x060182CAu; c.r[4] = c.r[14]; c.pr = 0x0603EE3Eu; poll(); call(c, 0x0603EE3Eu, c.r[2]);
    c.r[6] = 1u; c.r[3] = 0x0601BE92u; c.r[6] &= c.r[0];
    c.r[0] = p128_4_exts_w(m.ld16(c.r[14] + 20u)); c.r[5] = c.r[0];
    c.r[0] = p128_4_exts_w(m.ld16(c.r[14] + 16u)); c.r[4] = c.r[0];
    c.pr = 0x0603EE4Eu; poll(); call(c, 0x0603EE4Eu, c.r[3]);
    c.r[1] = 0x24u; c.r[1] += c.r[13]; m.st16(c.r[1], c.r[0]);
L_0603EE54:
    c.r[3] = m.ld32(c.r[13] + 8u); c.r[4] = c.r[15]; c.r[5] = 0xC00u; m.st32(c.r[4], c.r[3]);
    c.r[0] = p128_4_exts_w(m.ld16(c.r[14] + 24u)); c.r[3] = 0x24u; c.r[3] += c.r[13];
    c.r[3] = p128_4_exts_w(m.ld16(c.r[3])); c.r[3] += 40u;
    c.t = static_cast<int32_t>(c.r[0]) >= static_cast<int32_t>(c.r[3]);
    if (!c.t) goto L_0603EE98;
    c.r[3] = m.ld32(c.r[4]); c.r[3] -= c.r[5]; c.r[2] = c.r[3]; m.st32(c.r[4], c.r[3]);
    c.r[5] = 0xFFFF3000u; c.t = static_cast<int32_t>(c.r[2]) >= static_cast<int32_t>(c.r[5]);
    if (c.t) goto L_0603EEB6;
    m.st32(c.r[4], c.r[5]); goto L_0603EEB6;
L_0603EE98:
    c.r[0] = p128_4_exts_w(m.ld16(c.r[14] + 24u)); c.r[3] = 0x24u; c.r[3] += c.r[13];
    c.r[3] = p128_4_exts_w(m.ld16(c.r[3])); c.r[3] += 36u;
    c.t = static_cast<int32_t>(c.r[0]) > static_cast<int32_t>(c.r[3]);
    if (c.t) goto L_0603EEB6;
    c.r[3] = m.ld32(c.r[4]); c.r[3] += c.r[5]; c.r[2] = c.r[3]; m.st32(c.r[4], c.r[3]);
    c.r[5] = 0xD000u; c.t = static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[5]);
    if (!c.t) goto L_0603EEB6;
    m.st32(c.r[4], c.r[5]);
L_0603EEB6:
    c.r[2] = m.ld32(c.r[4]); m.st32(c.r[13] + 8u, c.r[2]); c.r[3] = m.ld32(c.r[4]);
    c.r[1] = m.ld32(c.r[14] + 52u); c.r[1] += c.r[3]; m.st32(c.r[14] + 52u, c.r[1]);
    c.r[15] += 4u; { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Read guest actor state, invoke the table helper, and return a selected table result.
/// @param c Master SH-2 state; `r4` selects the byte value and `r5`/`r6`/`r7` are guest inputs.
/// @return Zero or one in `r0` on the observed paths; otherwise the selected guest pointer.
/// @details `ld8(SP+27)` aliases incoming SP+3 after the saved registers and local area. The
/// pointer table is read from guest WRAM after the helper returns, never from host memory.
inline void native_0600C5BE([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[0] = 126u; c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); c.r[14] = 0x06082E51u; c.r[15] -= 8u;
    m.st16(c.r[15], c.r[5]); c.r[5] = P128_5_GLOBAL_ACTOR;
    c.r[0] = p128_5_exts_w(m.ld16(c.r[0] + c.r[5])); m.st16(c.r[15] + 4u, c.r[0]);
    c.r[1] = p128_5_exts_b(m.ld8(c.r[14])); c.r[0] = 27u;
    c.r[13] = p128_5_exts_b(m.ld8(c.r[0] + c.r[15])); c.t = c.r[1] == 0u;
    c.r[12] = c.r[4] & 0xFFu; // `bt/s` slot executes before either edge is selected.
    if (c.t) goto L_0600C608;
    c.t = c.r[13] == c.r[12]; if (c.t) goto L_0600C676;
    c.r[2] = 0u; m.st8(c.r[14], c.r[2]); goto L_0600C676;
L_0600C608:
    c.r[0] = m.ld32(c.r[5] + 12u); c.t = c.r[0] == 0u; if (!c.t) goto L_0600C676;
    c.r[0] = p128_5_exts_w(m.ld16(c.r[15] + 4u)); c.r[4] = c.r[0];
    c.t = c.r[4] == 0u; if (c.t) goto L_0600C628;
    c.t = c.r[4] == 1u; if (c.t) goto L_0600C628;
    c.t = c.r[4] == 8u; if (c.t) goto L_0600C628;
    c.t = c.r[4] == 5u; if (!c.t) goto L_0600C676;
L_0600C628:
    c.t = c.r[13] == c.r[12]; if (!c.t) goto L_0600C676;
    c.r[3] = 0x06096A4Eu; c.r[0] = 0x5Cu; c.r[2] = 0x06096A50u; c.r[13] = 1u;
    m.st16(c.r[3], c.r[6]); m.st16(c.r[2], c.r[7]);
    c.r[1] = p128_5_exts_b(m.ld8(c.r[0] + c.r[5])); c.r[3] = 0x06096A44u;
    m.st8(c.r[3], c.r[1]); m.st8(c.r[14], c.r[13]);
    c.r[4] = p128_5_exts_w(m.ld16(c.r[15])); c.r[0] = 0x0600B668u;
    c.pr = 0x0600C646u; poll(); call(c, 0x0600C646u, c.r[0]);
    c.r[5] = c.r[0]; c.r[1] = P128_5_POINTER_TABLE; c.r[3] = 15u;
    c.r[4] = c.r[5] & 0xFFFFu; c.r[0] = c.r[4];
    c.r[0] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[0], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[0] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[0], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[0] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[0], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[0] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[0], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[0] <<= 2u;
    c.r[3] &= c.r[4]; c.r[2] = m.ld32(c.r[0] + c.r[1]); c.r[3] <<= 2u; c.r[3] += c.r[2];
    c.r[0] = m.ld32(c.r[3]); c.t = c.r[0] == 0u; if (c.t) goto L_0600C676;
    c.r[0] = p128_5_exts_w(m.ld16(c.r[15])); c.r[3] = 0x06096A48u; c.r[2] = 0x06088B0Du;
    m.st16(c.r[3], c.r[0]); m.st8(c.r[2], c.r[13]); c.r[0] = c.r[13]; goto L_0600C678;
L_0600C676:
    c.r[0] = 0u;
L_0600C678:
    c.r[15] += 8u; { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Derive a bounded signed actor-relative adjustment and tail-call the guest updater.
/// @param c Master SH-2 state; `r4`/`r5`/`r6`/`r7` are the original guest input words.
/// @details The first local halfword at `SP+34` aliases incoming SP+2. SHAR and EXTS.W steps
/// remain separate for negative inputs. The conditional tail has no poll; r14 is restored in
/// its JMP delay slot after the guest PR and r13 are restored.
inline void native_060139D0([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[0] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[14] = P128_5_GLOBAL_ACTOR; c.r[15] -= 20u; m.st16(c.r[15] + 8u, c.r[0]);
    c.r[0] = c.r[5]; m.st8(c.r[15] + 4u, c.r[0]); c.r[0] = c.r[6]; m.st16(c.r[15] + 12u, c.r[0]);
    c.r[0] = 0x22u; m.st16(c.r[15], c.r[7]); c.r[13] = p128_5_exts_w(m.ld16(c.r[0] + c.r[15]));
    c.r[0] = p128_5_exts_w(m.ld16(c.r[14] + 24u)); c.r[13] -= c.r[0];
    c.r[13] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[13], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[13] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[13], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[3] = p128_5_exts_w(c.r[13]); c.t = static_cast<int32_t>(c.r[3]) >= 0;
    c.r[0] = p128_5_exts_w(m.ld16(c.r[14] + 20u)); // `bt/s` delay slot is unconditional.
    if (!c.t) c.r[13] = 0u - c.r[13];
    c.r[7] = c.r[0]; c.r[5] = p128_5_exts_w(m.ld16(c.r[15]));
    c.r[0] = p128_5_exts_w(m.ld16(c.r[14] + 16u)); c.r[3] = 0x0606BEE8u; c.r[6] = c.r[0];
    c.r[0] = p128_5_exts_w(m.ld16(c.r[15] + 12u)); m.st32(c.r[15] + 16u, c.r[0]); c.r[4] = c.r[0];
    c.pr = 0x06013A10u; poll(); call(c, 0x06013A10u, c.r[3]);
    c.r[5] = c.r[13] + c.r[0]; c.r[5] -= 40u; c.r[2] = p128_5_exts_w(c.r[5]);
    c.t = static_cast<int32_t>(c.r[2]) >= 0; c.r[4] = 0x7Fu;
    if (!c.t) { c.r[13] = c.r[4]; goto L_06013A46; }
    c.r[5] = p128_5_exts_w(c.r[5]); c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[5], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[5], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[5], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[5] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[5], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }());
    c.r[13] = c.r[4] - c.r[5]; c.r[3] = p128_5_exts_w(c.r[13]); c.r[2] = 0x5Cu;
    c.t = static_cast<int32_t>(c.r[3]) >= static_cast<int32_t>(c.r[2]); if (!c.t) goto L_06013A7C;
L_06013A46:
    c.r[1] = P128_5_GLOBAL_ACTOR; c.r[14] = m.ld32(c.r[15] + 16u);
    c.r[0] = p128_5_exts_w(m.ld16(c.r[1] + 16u)); c.r[14] -= c.r[0];
    c.r[14] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[14], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[14] = ([&]() { uint32_t t_tmp = c.t ? 1u : 0u; const uint32_t r_tmp = p128_5_shar(c.r[14], t_tmp); c.t = (t_tmp != 0u); return r_tmp; }()); c.r[14] += 64u;
    c.r[5] = p128_5_exts_w(c.r[14]); c.t = static_cast<int32_t>(c.r[5]) > static_cast<int32_t>(c.r[4]);
    if (c.t) { c.r[14] = c.r[4]; goto L_06013A64; }
    c.t = static_cast<int32_t>(c.r[5]) >= 0; if (c.t) goto L_06013A64; c.r[14] = 0u;
L_06013A64:
    c.r[0] = p128_5_exts_b(m.ld8(c.r[15] + 4u)); c.r[7] = c.r[14]; c.r[3] = 0x06014CA2u;
    c.r[6] = c.r[13]; c.r[5] = c.r[0]; c.r[0] = p128_5_exts_w(m.ld16(c.r[15] + 8u)); c.r[4] = c.r[0];
    c.r[15] += 20u; { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    tail(c, c.r[3]); return;
L_06013A7C:
    c.r[15] += 20u; { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t ret = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = ret; }
}

/// @brief Populate a guest actor object from three caller-owned records and tail-call its updater.
/// @param c Master SH-2 state; `r4` is actor, `r5`/`r6`/`r7` are guest record pointers/values.
/// @details Caller stack aliases at SP+34/+36/+40/+44 read incoming SP+2/+4/+8/+12. The
/// final helper tail is unpolled and restores r14 in the JMP delay slot after restoring PR.
inline void native_06013A86([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;
    c.r[0] = c.r[7]; c.r[3] = 0x060146A0u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]); c.r[15] -= 4u; m.st32(c.r[15], c.r[13]); c.r[14] = c.r[4];
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]); c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr); c.r[15] -= 12u;
    m.st32(c.r[15] + 4u, c.r[5]); c.r[5] = 12u; m.st16(c.r[15], c.r[6]); m.st16(c.r[15] + 8u, c.r[0]);
    c.r[13] = m.ld32(c.r[15] + 36u); c.r[11] = m.ld32(c.r[15] + 40u); c.r[12] = m.ld32(c.r[15] + 44u);
    c.r[4] = c.r[14]; c.pr = 0x06013AAAu; poll(); call(c, 0x06013AAAu, c.r[3]);
    c.r[0] = 0x7Au; c.r[3] = 0x200u; c.r[2] = 0x4880u; c.r[5] = 0x002C2ED0u;
    m.st16(c.r[0] + c.r[14], c.r[2]); c.r[0] = 0x7Cu; m.st16(c.r[0] + c.r[14], c.r[3]);
    c.r[3] = 0x060147D4u; c.r[4] = c.r[14]; c.pr = 0x06013ABEu; poll(); call(c, 0x06013ABEu, c.r[3]);
    c.r[0] = 0x40u; c.r[2] = m.ld32(c.r[13]); c.r[1] = c.r[14] + 0x2Au;
    m.st32(c.r[14] + 16u, c.r[2]); c.r[3] = m.ld32(c.r[13] + 4u); m.st32(c.r[14] + 20u, c.r[3]);
    c.r[2] = m.ld32(c.r[13] + 8u); m.st32(c.r[14] + 24u, c.r[2]);
    c.r[3] = m.ld32(c.r[11]); m.st32(c.r[0] + c.r[14], c.r[3]);
    c.r[2] = m.ld32(c.r[11] + 4u); c.r[0] = 0x44u; m.st32(c.r[0] + c.r[14], c.r[2]);
    c.r[3] = m.ld32(c.r[11] + 8u); m.st32(c.r[14] + 48u, c.r[3]);
    c.r[2] = m.ld32(c.r[12]); m.st32(c.r[14] + 56u, c.r[2]);
    c.r[3] = m.ld32(c.r[12] + 4u); m.st32(c.r[14] + 60u, c.r[3]);
    c.r[2] = m.ld32(c.r[12] + 8u); c.r[3] = 0x0600DEDCu; m.st32(c.r[14] + 52u, c.r[2]);
    c.r[0] = p128_5_exts_w(m.ld16(c.r[14] + 24u)); m.st16(c.r[1], c.r[0]);
    c.r[4] = c.r[14]; c.pr = 0x06013AF4u; poll(); call(c, 0x06013AF4u, c.r[3]);
    c.r[2] = 0x060078F4u; c.r[4] = c.r[14]; c.pr = 0x06013AFAu; poll(); call(c, 0x06013AFAu, c.r[2]);
    c.r[1] = 0x6Cu; c.r[0] = p128_5_exts_w(m.ld16(c.r[15] + 8u)); c.r[1] += c.r[14]; m.st16(c.r[1], c.r[0]);
    c.r[3] = m.ld32(c.r[15] + 4u); m.st32(c.r[14] + 0xD4u, c.r[3]);
    c.r[0] = 0x22u; c.r[4] = p128_5_exts_w(m.ld16(c.r[0] + c.r[15]));
    c.t = static_cast<int32_t>(c.r[4]) >= 0; m.st32(c.r[14] + 0xDCu, c.r[4]);
    c.r[3] = p128_5_exts_w(m.ld16(c.r[15])); m.st32(c.r[14] + 0xE0u, c.r[3]);
    c.r[4] = c.r[14]; if (c.t) { c.r[6] = 1u; c.r[5] = 0u; } else { c.r[6] = 0u; c.r[5] = c.r[6]; }
    c.r[15] += 12u; c.r[2] = 0x0600B204u;
    { const uint32_t v = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = v; }
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u;
    tail(c, c.r[2]);
}

} // namespace

bool dispatch_0th2_p120_147_s39(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06063598u: native_06063598(c, m, call, tail, poll); return true;
        case 0x0600E02Cu: native_0600E02C(c, m, call, tail, poll); return true;
        case 0x0603EE0Au: native_0603EE0A(c, m, call, tail, poll); return true;
        case 0x0600C5BEu: native_0600C5BE(c, m, call, tail, poll); return true;
        case 0x060139D0u: native_060139D0(c, m, call, tail, poll); return true;
        case 0x06013A86u: native_06013A86(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
