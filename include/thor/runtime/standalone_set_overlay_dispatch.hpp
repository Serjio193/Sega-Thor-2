#pragma once

/// @file standalone_set_overlay_dispatch.hpp
/// @brief SaturnKit-free CRC32-qualified dispatcher for `SET00..SET06` (`152/152`) and `SET07` (`449/449`) functions.

#include "thor/game/p159_set07_sys_ops.hpp"
#include "thor/runtime/standalone_guest_adapter.hpp"

#include <cstdint>
#include <functional>

namespace thor::runtime {

/// Callback signature used by promoted overlay routines for `bsr`/`jsr` sub-calls.
using StandaloneCallFn = std::function<void(StandaloneSh2GuestContext&, uint32_t ret_pc, uint32_t target_addr)>;
/// Callback signature used by promoted overlay routines for `bra`/`jmp` tail calls.
using StandaloneTailFn = std::function<void(StandaloneSh2GuestContext&, uint32_t target_addr)>;
/// Callback signature invoked at SH-2 polling edges inside promoted overlay routines.
using StandalonePollFn = std::function<void()>;

namespace detail {

/// Sign-extend the low 8 bits of a guest value to a 32-bit unsigned SH-2 register value.
inline uint32_t sx8(uint32_t v) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(v)));
}

/// Sign-extend the low 16 bits of a guest value to a 32-bit unsigned SH-2 register value.
inline uint32_t sx16(uint32_t v) noexcept {
    return static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(v)));
}

/// Read packed SH-2 SR bits (M, Q, IMASK, S, T) without triggering bool-bitwise conversion warnings.
inline uint32_t sh2_get_sr(const StandaloneSh2GuestContext& c) noexcept {
    return (c.m << 9) | (c.q << 8) | (c.imask << 4) | (c.s << 1) | (c.t ? 1u : 0u);
}

/// Write packed SH-2 SR bits (M, Q, IMASK, S, T) into `StandaloneSh2GuestContext`.
inline void sh2_set_sr(StandaloneSh2GuestContext& c, uint32_t v) noexcept {
    c.m = (v >> 9) & 1u;
    c.q = (v >> 8) & 1u;
    c.imask = (v >> 4) & 15u;
    c.s = (v >> 1) & 1u;
    c.t = (v & 1u) != 0u;
}

/// Execute SH-2 `mac.l @Rm+,@Rn+` via the portable 64-bit `thor::game::set07::mac_l` helper.
inline void sh2_mac_l(StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, int n, int m_idx) {
    thor::game::set07::mac_l(c, m, n, m_idx);
}

/// Advance past an inline SH-2 `SLEEP` instruction (`0x001B`), matching `thor::sh2` step behavior.
inline void sh2_sleep(StandaloneSh2GuestContext& c, uint32_t /*pc*/) noexcept {
    (void)c;
}

bool dispatch_set00(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set01(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set02(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set03(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set04(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set05(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set07_p149_p156(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set07_p157_a(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_set07_p157_b(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_0th2_actor_anim(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m);
bool dispatch_0th2_actor_cd_combat(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m);
bool dispatch_0th2_actor_state(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m);
bool dispatch_0th2_ext_misc(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m);
bool dispatch_0th2_gfx_sector(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m);
bool dispatch_0th2_sbl_gfs(uint32_t th2_crc32, uint32_t th2low_crc32, uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m);
bool dispatch_0th2_p90_99(uint32_t th2_crc32, uint32_t th2low_crc32, uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_0th2_p100_119(uint32_t th2_crc32, uint32_t th2low_crc32, uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
bool dispatch_0th2_p120_147(uint32_t th2_crc32, uint32_t th2low_crc32, uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneCallFn& call, const StandaloneTailFn& tail, const StandalonePollFn& poll);
} // namespace detail

/// Dispatch an overlay entry in `[0x060F8000, 0x06100000)` only when `overlay_crc32` matches a
/// verified generation (`overlay_generation.hpp`) and `addr` is an audited native function.
/// Covers all `152/152` `SET00..SET06` core functions (`SET00..SET06`); fails closed otherwise.
bool try_dispatch_standalone_set_overlay(
    uint32_t overlay_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll);

/// Dispatch a promoted `SET07` (`0x060D8000..0x060F0000`) entry when `set07_crc32 == kSet07Crc32`.
/// Covers all `449/449` promoted `P149..P157` + `P159` entries; fails closed otherwise.
bool try_dispatch_standalone_set07(
    uint32_t set07_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll);

/// Dispatch a promoted core/math/direct/item `0TH2.BIN` (`0x06004000..0x06088000`) entry
/// when `th2_crc32 == k0Th2Crc32` (`0xD7C226CAu`). Covers 102 semantic `thor_game` routines.
bool try_dispatch_standalone_0th2_core(
    uint32_t th2_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem);

/// Dispatch all 18 named `0TH2.BIN` (`k0Th2Crc32`) & `TH2.LOW` (`kTh2LowCrc32`) leaf modules (`284` net-new entries).
bool try_dispatch_standalone_0th2_leaves(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem);

/// Dispatch promoted non-leaf/batch `0TH2.BIN` (`k0Th2Crc32`) & `TH2.LOW` (`kTh2LowCrc32`) entries
/// (`P29..P31`, `152` net-new unique functions).
bool try_dispatch_standalone_0th2_batches(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll);

} // namespace thor::runtime

#include "thor/runtime/standalone_0th2_batches_decls.hpp"
