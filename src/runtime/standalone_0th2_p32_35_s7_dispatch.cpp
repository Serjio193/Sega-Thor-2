/// @file standalone_0th2_p32_35_s7_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 7 for P32..P35 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p33_0th2_4.hpp"
#include "thor/game/p33_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p32_35_s7(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    using namespace thor::game;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x0601B3F6u: {
            // Compute screen-relative target angle and pass to 0x0601B18C (preserves macl).
            const uint32_t saved_macl = c.macl;
            const uint32_t obj = c.r[4];
            const int32_t base_y = static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P33_4_ADDR_WRAM_06096A60))) + 0xA0;
            const int32_t base_x = static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P33_4_ADDR_WRAM_06096A64))) + 0x80;
            const int32_t m0 = static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 20u)));
            const uint32_t macl_val = static_cast<uint32_t>(m0 * 0xC8);
            c.r[0] = 0xADu;
            c.r[1] = macl_val;
            c.macl = macl_val;
            call(c, 0x0601B41Cu, thor::game::P33_4_FUNC_0606DD04);

            const int32_t dx_adj = static_cast<int32_t>(c.r[0]) -
                                   (static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 24u))) >> 1);
            const int32_t target_x = base_x - dx_adj;
            const int32_t target_y = base_y - static_cast<int32_t>(static_cast<int16_t>(m.ld16(obj + 16u)));
            c.r[5] = static_cast<uint32_t>(target_y);
            c.r[4] = static_cast<uint32_t>(target_x);
            call(c, 0x0601B432u, thor::game::P33_4_FUNC_0606BFBC);

            c.r[4] = static_cast<uint32_t>(thor::game::p33_4_wrap_angle_180_0601B3F6(
                static_cast<int16_t>(c.r[0])));
            call(c, 0x0601B442u, thor::game::P33_4_FUNC_0601B18C);
            c.macl = saved_macl;
            c.pc = c.pr;
            return true;
        }
        case 0x0601DE9Au: {
            // 3-way state dispatcher (0: init/reset, 1: step via 0x0600C380, else: return).
            if (c.r[4] == 0u) {
                call(c, 0x0601DEB4u, thor::game::P33_4_FUNC_0600B70C);
                call(c, 0x0601DEBAu, thor::game::P33_4_FUNC_0600C97E);
                m.st8(thor::game::P33_4_ADDR_WRAM_06096A46, 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[4] == 1u) {
                tail(c, thor::game::P33_4_FUNC_0600C380);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601E2CAu: {
            // 3-way state dispatcher (0: 0x0600B70C, 1: 0x0600C380, 2: 0x0600C8AE).
            if (c.r[4] == 0u) {
                tail(c, thor::game::P33_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[4] == 1u) {
                call(c, 0x0601E2EAu, thor::game::P33_4_FUNC_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                c.pc = c.pr;
                return true;
            }
            if (c.r[4] == 2u) {
                c.r[7] = 2u;
                c.r[6] = 48u;
                c.r[5] = 78u;
                c.r[4] = 1u;
                tail(c, thor::game::P33_4_FUNC_0600C8AE);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0601E8D2u: {
            // 3-way state dispatcher (0: 0x0600B70C, 1: 0x0600C380 then 0x0600C592).
            if (c.r[4] == 0u) {
                tail(c, thor::game::P33_4_FUNC_0600B70C);
                return true;
            }
            if (c.r[4] == 1u) {
                call(c, 0x0601E90Au, thor::game::P33_4_FUNC_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (!c.t) {
                    c.pc = c.pr;
                    return true;
                }
                c.r[7] = 0x3E0u;
                c.r[6] = 0x200u;
                c.r[5] = 0x40u;
                c.r[4] = 0x3u;
                tail(c, thor::game::P33_4_FUNC_0600C592);
                return true;
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06021578u: {
            // Check 0x0601A338(..., 1) and clear sub-field when state == 5.
            c.r[5] = 1u;
            call(c, 0x06021584u, thor::game::P33_4_FUNC_0601A338);
            c.t = (c.r[0] == 0u);
            if (!c.t) {
                if (static_cast<int16_t>(m.ld16(thor::game::P33_4_ADDR_WRAM_06088F3C)) == 5) {
                    m.st16(thor::game::P33_4_ADDR_WRAM_06088F3C + 0xD4u + 36u, 0u);
                }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06022590u: {
            // If bit 0 of @(5, obj) is set, call 0x06018460 and reset actor state fields.
            const uint32_t obj = c.r[4];
            if ((static_cast<int8_t>(m.ld8(obj + 5u)) & 1) == 0) {
                c.t = true;
                c.pc = c.pr;
                return true;
            }
            call(c, 0x060225A2u, thor::game::P33_4_FUNC_06018460);
            m.st8(obj + 92u, 2u);
            m.st16(obj + 126u, 0u);
            m.st16(obj + 76u, 1u);
            m.st16(obj + 76u + 52u, 90u);
            c.r[4] = obj;
            c.pc = c.pr;
            return true;
        }
        case 0x0600A3FAu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            const int8_t gate = static_cast<int8_t>(m.ld8(thor::game::P33_5_kAddrGateFlag_06088B03));
            c.t = (gate == 0);
            if (!c.t) {
                c.r[4] = m.ld32(thor::game::P33_5_kAddrHandlePtr_0609BA9C);
                call(c, 0x0600A40Cu, thor::game::P33_5_kTarget_06078A72);
                c.t = (static_cast<int32_t>(c.r[0]) >= 0);
                if (!c.t) {
                    c.r[4] = 0xEu;
                    call(c, 0x0600A414u, thor::game::P33_5_kTarget_0600A428);
                }
                c.r[4] = m.ld32(thor::game::P33_5_kAddrHandlePtr_0609BA9C);
                call(c, 0x0600A41Cu, thor::game::P33_5_kTarget_06078498);
                m.st8(thor::game::P33_5_kAddrGateFlag_06088B03, 0u);
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06010094u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[14] = c.r[4];
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            const uint32_t f12 = m.ld32(c.r[14] + 12u);
            if (f12 != 0u) {
                c.r[0] = 0u;
                c.t = false;
            } else if ((m.ld32(c.r[14] + 0xBCu) & 0x80000000u) == 0u) {
                c.r[0] = 0u;
                c.t = true;
            } else {
                c.r[6] = 39u;
                c.r[5] = 29u;
                c.r[4] = c.r[14];
                call(c, 0x060100B4u, thor::game::P33_5_kTarget_0600B204);
                const uint8_t dir = static_cast<uint8_t>(m.ld8(c.r[14] + 92u));
                m.st8(thor::game::P33_5_kAddrDirByte_06094F4D, dir);
                m.st8(c.r[14] + 92u, 0u);
                m.st8(c.r[14] + 7u, static_cast<uint8_t>(m.ld8(c.r[14] + 7u) | 0x11u));
                const uint32_t actor = m.ld32(thor::game::P33_5_kAddrActorPtr_06094F48);
                m.st16(actor + 16u, thor::game::P33_5_kInitValue_2710);
                m.st16(actor + 22u, m.ld16(c.r[14] + 20u));
                c.r[6] = 32u;
                c.r[5] = 0xB0u;
                c.r[4] = c.r[14];
                call(c, 0x060100DEu, thor::game::P33_5_kTarget_06013924);
                c.r[0] = 1u;
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x06014BDCu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[14]);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.r[13]);
            c.r[14] = thor::game::P33_5_kAddrCmdBuf_06083C84;
            c.r[13] = thor::game::P33_5_kWaitTickInit_0200;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            m.st8(c.r[14], 5u);
            m.st8(c.r[14] + 2u, 0u);
            m.st8(c.r[14] + 3u, 127u);
            m.st8(c.r[14] + 4u, 0u);
            m.st8(c.r[14] + 16u, 1u);
            m.st8(c.r[14] + 18u, 0u);
            m.st8(c.r[14] + 19u, 0u);
            m.st8(c.r[14] + 20u, 0u);
            m.st8(c.r[14] + 21u, 0u);
            c.r[6] = c.r[14];
            for (;;) {
                c.r[5] = c.r[14];
                c.r[4] = 2u;
                call(c, 0x06014C24u, thor::game::P33_5_kTarget_06014A34);
                c.t = (c.r[0] == 1u);
                if (!c.t) {
                    break;
                }
                int32_t cnt = static_cast<int32_t>(c.r[13]);
                while (cnt > 0) {
                    m.st32(thor::game::P33_5_kAddrWaitTick_06096504, static_cast<uint32_t>(cnt));
                    --cnt;
                    m.st32(thor::game::P33_5_kAddrWaitTick_06096504, static_cast<uint32_t>(cnt));
                    --cnt;
                    poll();
                }
                c.r[4] = static_cast<uint32_t>(cnt);
                poll();
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[13] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.r[14] = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601980Eu: {
            c.r[6] = 0u;
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            c.r[15] -= 4u;
            m.st32(c.r[15], c.macl);
            c.macl = c.r[5] * thor::game::P33_5_kMoveScale_AD;
            c.r[0] = 0xC8u;
            c.r[1] = c.macl;
            call(c, 0x06019820u, thor::game::P33_5_kTarget_0606DD04);
            c.r[7] = c.r[0];
            const int8_t dir = static_cast<int8_t>(m.ld8(c.r[4] + 92u));
            switch (dir) {
                case 0:
                    m.st32(c.r[4] + 64u, c.r[6]);
                    c.r[7] = 0u - c.r[7];
                    m.st32(c.r[4] + 68u, c.r[7]);
                    c.t = true;
                    break;
                case 1:
                    m.st32(c.r[4] + 64u, c.r[5]);
                    m.st32(c.r[4] + 68u, c.r[6]);
                    c.t = true;
                    break;
                case 2:
                    m.st32(c.r[4] + 64u, c.r[6]);
                    m.st32(c.r[4] + 68u, c.r[7]);
                    c.t = true;
                    break;
                case 3:
                    c.r[5] = 0u - c.r[5];
                    m.st32(c.r[4] + 64u, c.r[5]);
                    m.st32(c.r[4] + 68u, c.r[6]);
                    c.t = true;
                    break;
                default:
                    c.t = false;
                    break;
            }
            c.macl = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601BEC0u: {
            c.r[4] &= thor::game::P33_5_kBitMask20_000FFFFF;
            c.r[0] = thor::game::p33_5_scan_slot_offset(c.r[4], c.r[5]);
            c.pc = c.pr;
            return true;
        }
        case 0x0601DED0u: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                call(c, 0x0601DEEAu, thor::game::P33_5_kTarget_0600B70C);
                call(c, 0x0601DEF0u, thor::game::P33_5_kTarget_0600C97E);
                m.st8(thor::game::P33_5_kAddrClearFlag_06096A46, 0u);
            } else if (mode == 1u) {
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                tail(c, thor::game::P33_5_kTarget_0600C380);
                return true;
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E30Au: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                tail(c, thor::game::P33_5_kTarget_0600B70C);
                return true;
            }
            if (mode == 1u) {
                call(c, 0x0601E32Au, thor::game::P33_5_kTarget_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x218u;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0xD0u + 76u;
                    c.r[4] = 3u;
                    call(c, 0x0601E33Eu, thor::game::P33_5_kTarget_0600C592);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                }
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601E9AAu: {
            c.r[15] -= 4u;
            m.st32(c.r[15], c.pr);
            const uint32_t mode = c.r[4];
            if (mode == 0u) {
                c.pr = m.ld32(c.r[15]);
                c.r[15] += 4u;
                tail(c, thor::game::P33_5_kTarget_0600B70C);
                return true;
            }
            if (mode == 1u) {
                call(c, 0x0601E9CAu, thor::game::P33_5_kTarget_0600C380);
                c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                c.t = (c.r[0] == 0u);
                if (c.t) {
                    c.r[7] = 0x208u;
                    c.r[6] = 0xD0u;
                    c.r[5] = 0xD0u + 119u;
                    c.r[4] = 3u;
                    call(c, 0x0601E9DEu, thor::game::P33_5_kTarget_0600C592);
                    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(c.r[0])));
                    c.t = (c.r[0] == 0u);
                }
            }
            c.pr = m.ld32(c.r[15]);
            c.r[15] += 4u;
            c.pc = c.pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
