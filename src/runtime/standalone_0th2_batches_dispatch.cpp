/// @file standalone_0th2_batches_dispatch.cpp
/// @brief Standalone TH2.LOW P29..P31 leaves/tails and `try_dispatch_standalone_0th2_batches()` router.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"
#include "thor/game/p29_th2low_0th2_1.hpp"
#include "thor/game/p29_th2low_0th2_2.hpp"
#include "thor/game/p31_0th2_1.hpp"
#include "thor/game/p31_0th2_5.hpp"

namespace thor::runtime {
namespace detail {

bool dispatch_0th2_p29_31_low(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    (void)tail;
    switch (addr) {
        case 0x002E3360u:
            c.r[0] = thor::game::check_mode_flag_002e3360(
                static_cast<int8_t>(m.ld8(thor::game::kAddrP29ModeSelect)),
                m.ld8(thor::game::kAddrP29Flag1),
                m.ld8(thor::game::kAddrP29Flag2),
                m.ld8(thor::game::kAddrP29Flag3));
            c.pc = c.pr;
            return true;
        case 0x002EB1C2u: {
            if (static_cast<int8_t>(m.ld8(0x060917B6u)) != 0) {
                c.r[0] = 0u;
                c.pc = c.pr;
                return true;
            }
            const uint32_t player = 0x06088D14u;
            const bool hit = thor::game::check_actor_player_box(
                static_cast<int16_t>(m.ld16(c.r[4] + 16u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 20u)),
                static_cast<int16_t>(m.ld16(c.r[4] + 24u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 31u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 32u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 33u)),
                static_cast<int8_t>(m.ld8(c.r[4] + 34u)),
                static_cast<int16_t>(m.ld16(player)),
                static_cast<int16_t>(m.ld16(player + 16u)),
                static_cast<int16_t>(m.ld16(player + 20u)),
                static_cast<int16_t>(m.ld16(player + 24u)));
            c.r[0] = hit ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x002E890Cu: {
            const int8_t flag = static_cast<int8_t>(m.ld8(thor::game::P31_1_ADDR_XFER_FLAG_002FDF51));
            if (flag != 0) {
                m.st8(thor::game::P31_1_ADDR_XFER_FLAG_002FDF51, 0u);
                c.r[3] = thor::game::P31_1_FN_DMA_EXEC_002E5554;
                c.r[4] = thor::game::P31_1_ADDR_DMA_SRC_060B3D18;
                c.r[5] = thor::game::P31_1_ADDR_VDP2_VRAM_25F00000;
                c.r[6] = 0x100u;
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(
                    static_cast<int16_t>(m.ld16(thor::game::P31_1_ADDR_XFER_SIZE_002FDF52))));
                tail(c, thor::game::P31_1_FN_DMA_EXEC_002E5554);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x002E5534u: {
            c.r[3] = thor::game::P31_5_kAddrModeByte_002FDF51;
            const int8_t mode = static_cast<int8_t>(m.ld8(c.r[3]));
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(mode));
            c.r[4] = c.r[0];
            if (thor::game::p31_5_should_dispatch_mode(mode)) {
                c.t = 1u;
                c.r[3] = thor::game::P31_5_kAddrModeParam_002FDF52;
                c.r[6] = thor::game::P31_5_kTransferSize_0100;
                c.r[5] = thor::game::P31_5_kAddrVramDst_25F00000;
                c.r[4] = thor::game::P31_5_kAddrSrcBuf_060D3D18;
                c.r[7] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(c.r[3]))));
                const uint32_t saved_pr = c.pr;
                tail(c, thor::game::P31_5_kTarget_002E5554);
                c.pc = saved_pr;
                return true;
            }
            c.t = 0u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace detail

bool try_dispatch_standalone_0th2_batches(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        if (detail::dispatch_0th2_p29_31_s1(addr, ctx, mem, tail) ||
            detail::dispatch_0th2_p29_31_s2(addr, ctx, mem, tail) ||
            detail::dispatch_0th2_p29_31_s3(addr, ctx, mem, tail) ||
            detail::dispatch_0th2_p29_31_s4(addr, ctx, mem, tail) ||
            detail::dispatch_0th2_p29_31_s5(addr, ctx, mem, tail) ||
            detail::dispatch_0th2_p29_31_s6(addr, ctx, mem, tail) ||
            detail::dispatch_0th2_p29_31_s7(addr, ctx, mem, tail) ||
            detail::dispatch_0th2_p29_31_s8(addr, ctx, mem, tail)) {
            return true;
        }
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        if (detail::dispatch_0th2_p29_31_low(addr, ctx, mem, tail)) {
            return true;
        }
    }
    return detail::dispatch_0th2_p32_35(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p36_39(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p40_44(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p45_49(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p50_54(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p55_59(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p60_64(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p65_69(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p70_74(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p75_79(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p80_84(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p85_89(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p90_99(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p100_119(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll) ||
           detail::dispatch_0th2_p120_147(th2_crc32, th2low_crc32, addr, ctx, mem, call, tail, poll);
}

} // namespace thor::runtime
