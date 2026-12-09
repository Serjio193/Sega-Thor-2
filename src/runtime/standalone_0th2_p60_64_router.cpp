/// @file standalone_0th2_p60_64_router.cpp
/// @brief Sub-router for Standalone 0TH2.BIN and TH2.LOW P60..P64 dispatch shards.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p60_64(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    // P60..P64 0TH2.BIN shards (s1..s31) were generated with a +0x4000 PC base shift
    // (0x06008000 vs 0x06004000; 265/266 entries map to real BSR/ptr targets at addr-0x4000,
    // 257 of which already exist unshifted in other batches). Dispatching them at +0x4000
    // hijacks mid-function/delay-slot/literal-pool PCs (e.g. 0x0600E17C inside 0x0600E158).
    // Keep only verified unshifted TH2.LOW P60..P64 dispatch active.
    (void)th2_crc32;
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        const bool matched = dispatch_0th2_p60_64_low(addr, c, m, call, tail, poll);
        if (matched && c.pc == addr) {
            c.pc = c.pr;
        }
        return matched;
    }
    return false;
}

} // namespace thor::runtime::detail
