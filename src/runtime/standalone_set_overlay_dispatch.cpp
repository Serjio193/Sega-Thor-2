/// @file standalone_set_overlay_dispatch.cpp
/// @brief Standalone C++20 dispatch table for CRC32-qualified `thor::game::set06` (15/15) functions.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"
#include "thor/runtime/standalone_hle_bridge.hpp"
#include <limits>
#include "thor/game/p158_set06_ops_1.hpp"
#include "thor/game/p158_set06_ops_2.hpp"
#include "thor/game/p158_set06_ops_3.hpp"
#include "thor/game/p158_set06_ops_4.hpp"
#include "thor/game/p158_set06_ops_5.hpp"
#include "thor/game/p158_set06_ops_6.hpp"
#include "thor/game/p158_set06_ops_7.hpp"

namespace thor::runtime {

namespace {

bool dispatch_set06(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    namespace s6 = thor::game::set06;
    switch (addr) {
        case 0x060F8040u: s6::op_060F8040(c); return true;
        case 0x060F8044u: s6::op_060F8044(c, m, call, poll); return true;
        case 0x060F8094u: s6::op_060F8094(c, m, call, poll); return true;
        case 0x060F80E4u: s6::op_060F80E4(c, m, call, tail, poll); return true;
        case 0x060F81ECu: s6::op_060F81EC(c, m, call, tail, poll); return true;
        case 0x060F8474u: s6::op_060F8474(c, m, call, tail, poll); return true;
        case 0x060F866Cu: s6::op_060F866C(c, m, call, tail, poll); return true;
        // 0x060F87CA executes multi-frame blocking cutscene wait loops; run in SH-2 interpreter
        // so run_frame() yields cleanly every 16.6 ms and processes live input & VBlank cadence.
        case 0x060F87CAu: return false;
        case 0x060F8A44u: s6::op_060F8A44(c, m, call, tail, poll); return true;
        case 0x060F8BE0u: s6::op_060F8BE0(c, m, call, tail, poll); return true;
        case 0x060F8DE6u: s6::op_060F8DE6(c, m, call, tail, poll); return true;
        case 0x060F8FC8u: s6::op_060F8FC8(c, m, call, tail, poll); return true;
        case 0x060F90E4u: s6::op_060F90E4(c, m, call, tail, poll); return true;
        case 0x060F92BAu: s6::op_060F92BA(c, m, call, tail, poll); return true;
        case 0x060F99B0u: s6::op_060F99B0(c, m); return true;
        default: return false;
    }
}

} // namespace

bool try_dispatch_standalone_set_overlay(
    uint32_t overlay_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    if (!thor::game::is_set_overlay_addr(addr)) return false;
    switch (thor::game::overlay_gen_from_crc(overlay_crc32)) {
        case thor::game::SetOverlayGen::Set00:
            return detail::dispatch_set00(addr, ctx, mem, call, tail, poll);
        case thor::game::SetOverlayGen::Set01:
            return detail::dispatch_set01(addr, ctx, mem, call, tail, poll);
        case thor::game::SetOverlayGen::Set02:
            return detail::dispatch_set02(addr, ctx, mem, call, tail, poll);
        case thor::game::SetOverlayGen::Set03:
            return detail::dispatch_set03(addr, ctx, mem, call, tail, poll);
        case thor::game::SetOverlayGen::Set04:
            return detail::dispatch_set04(addr, ctx, mem, call, tail, poll);
        case thor::game::SetOverlayGen::Set05:
            return detail::dispatch_set05(addr, ctx, mem, call, tail, poll);
        case thor::game::SetOverlayGen::Set06:
            return dispatch_set06(addr, ctx, mem, call, tail, poll);
        case thor::game::SetOverlayGen::Unknown:
        default:
            return false;
    }
}

bool try_read_sh2_divu(const StandaloneBiosState& bios, uint32_t addr, uint32_t& out) noexcept {
    if (addr < 0xFFFFFF00u || addr > 0xFFFFFF1Fu) {
        return false;
    }
    switch (addr & 0xFFFFFFFCu) {
        case 0xFFFFFF00u: out = bios.divu_dvsr; break;
        case 0xFFFFFF04u: out = bios.divu_dvdntl; break;
        case 0xFFFFFF08u: out = bios.divu_dvcr; break;
        case 0xFFFFFF0Cu: out = bios.divu_vcrdiv; break;
        case 0xFFFFFF10u:
        case 0xFFFFFF18u: out = static_cast<uint32_t>(bios.divu_dvdnth); break;
        case 0xFFFFFF14u:
        case 0xFFFFFF1Cu: out = bios.divu_dvdntl; break;
        default: return false;
    }
    return true;
}

bool try_write_sh2_divu(StandaloneBiosState& bios, uint32_t addr, uint32_t value) noexcept {
    if (addr < 0xFFFFFF00u || addr > 0xFFFFFF1Fu) {
        return false;
    }
    const auto finish_div = [&](int64_t dividend) noexcept {
        const int32_t divisor = static_cast<int32_t>(bios.divu_dvsr);
        constexpr int64_t kMaxI32 = std::numeric_limits<int32_t>::max();
        constexpr int64_t kMinI32 = std::numeric_limits<int32_t>::min();
        if (divisor == 0) {
            bios.divu_dvcr |= 1u;
            bios.divu_dvdntl = (dividend < 0) ? 0x80000000u : 0x7FFFFFFFu;
            bios.divu_dvdnth = static_cast<int32_t>(dividend);
            return;
        }
        if (dividend == std::numeric_limits<int64_t>::min() && divisor == -1) {
            bios.divu_dvcr |= 1u;
            bios.divu_dvdntl = 0x7FFFFFFFu;
            bios.divu_dvdnth = 0;
            return;
        }
        const int64_t q = dividend / divisor;
        const int64_t rem = dividend % divisor;
        if (q > kMaxI32 || q < kMinI32) {
            bios.divu_dvcr |= 1u;
            bios.divu_dvdntl = (q < 0) ? 0x80000000u : 0x7FFFFFFFu;
        } else {
            bios.divu_dvdntl = static_cast<uint32_t>(static_cast<int32_t>(q));
        }
        bios.divu_dvdnth = static_cast<int32_t>(rem);
    };
    switch (addr & 0xFFFFFFFCu) {
        case 0xFFFFFF00u: bios.divu_dvsr = value; break;
        case 0xFFFFFF04u: finish_div(static_cast<int64_t>(static_cast<int32_t>(value))); break;
        case 0xFFFFFF08u: bios.divu_dvcr = value; break;
        case 0xFFFFFF0Cu: bios.divu_vcrdiv = value; break;
        case 0xFFFFFF10u:
        case 0xFFFFFF18u: bios.divu_dvdnth = static_cast<int32_t>(value); break;
        case 0xFFFFFF14u:
        case 0xFFFFFF1Cu: {
            const int64_t num = static_cast<int64_t>(
                (static_cast<uint64_t>(static_cast<uint32_t>(bios.divu_dvdnth)) << 32) | value);
            finish_div(num);
            break;
        }
        default: return false;
    }
    return true;
}

} // namespace thor::runtime
