/// @file standalone_0th2_p29_31_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch shard 8 for P29..P31 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p31_0th2_4.hpp"
#include "thor/game/p31_0th2_5.hpp"

namespace thor::runtime::detail {

bool dispatch_0th2_p29_31_s8(uint32_t addr, StandaloneSh2GuestContext& c, StandaloneGuestMemory& m, const StandaloneTailFn& tail) {
    using namespace thor::game;
    (void)tail;
    switch (addr) {
        case 0x0605285Eu: {
            const uint32_t base = c.r[4];
            const int16_t timer = static_cast<int16_t>(m.ld16(base + 0x80u));
            if (thor::game::p31_4_should_dispatch_timer_0605285E(timer)) {
                c.r[5] = 0x29u;
                c.r[2] = thor::game::P31_4_FUNC_0600B1E6;
                tail(c, thor::game::P31_4_FUNC_0600B1E6);
                return true;
            }
            if ((m.ld8(base + 5u) & 0x1u) != 0u) {
                m.st16(base, 0u);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x0606F9DEu: {
            const uint32_t obj = m.ld32(c.r[4]) + 52u;
            c.r[6] = obj;
            if (m.ld32(obj + 0x9Cu) == 0u) {
                tail(c, thor::game::P31_4_FUNC_0606F9A8);
                return true;
            }
            const uint32_t updated = thor::game::p31_4_accum_field_0606F9DE(
                m.ld32(obj + 0xA4u), c.r[5]);
            m.st32(obj + 0xA4u, updated);
            c.pc = c.pr;
            return true;
        }
        case 0x0601EAF0u: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = 1u;
                c.r[3] = thor::game::P31_5_kTarget_0600B70C;
                const uint32_t saved_pr = c.pr;
                tail(c, thor::game::P31_5_kTarget_0600B70C);
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 1u || c.r[0] == 2u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x0601EFDEu: {
            c.r[0] = c.r[4];
            if (c.r[0] == 0u) {
                c.t = 1u;
                c.r[3] = thor::game::P31_5_kTarget_0600B70C;
                const uint32_t saved_pr = c.pr;
                tail(c, thor::game::P31_5_kTarget_0600B70C);
                c.pc = saved_pr;
                return true;
            }
            if (c.r[0] == 1u) {
                c.t = 1u;
                c.r[5] = 0xAu;
                c.r[2] = thor::game::P31_5_kTarget_0600C592;
                c.r[7] = 0x2D0u;
                c.r[6] = 0xB8u;
                c.r[4] = 0x3u;
                const uint32_t saved_pr = c.pr;
                tail(c, thor::game::P31_5_kTarget_0600C592);
                c.pc = saved_pr;
                return true;
            }
            c.t = (c.r[0] == 2u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        }
        case 0x06025FB4u: {
            c.r[0] = thor::game::P31_5_kActorTimer80Offset;
            int16_t timer = static_cast<int16_t>(m.ld16(c.r[0] + c.r[4]));
            const bool hit_zero = thor::game::p31_5_step_timer_to_zero(timer);
            m.st16(c.r[0] + c.r[4], static_cast<uint16_t>(timer));
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(timer));
            if (!hit_zero) {
                c.t = 0u;
                c.pc = c.pr;
                return true;
            }
            c.t = 1u;
            c.r[2] = 0x2u;
            m.st16(thor::game::P31_5_kActorState7EOffset + c.r[4], c.r[2]);
            c.r[6] = 0x22u;
            c.r[0] = thor::game::P31_5_kActorAnim4COffset;
            m.st16(c.r[0] + c.r[4], 0xAu);
            c.r[3] = thor::game::P31_5_kTarget_06013924;
            c.r[5] = 0x44u;
            const uint32_t saved_pr = c.pr;
            tail(c, thor::game::P31_5_kTarget_06013924);
            c.pc = saved_pr;
            return true;
        }
        case 0x0602DF72u: {
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P31_5_kActorFlags05Offset))));
            if ((c.r[0] & 0x1u) == 0u) {
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            c.t = 0u;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P31_5_kActorFlags07Offset)))) & 0xEFu;
            m.st8(c.r[4] + thor::game::P31_5_kActorFlags07Offset, c.r[0]);
            const uint32_t saved_pr = c.pr;
            tail(c, thor::game::P31_5_kTarget_0602D0CC);
            c.pc = saved_pr;
            return true;
        }
        case 0x06037942u: {
            c.r[0] = thor::game::P31_5_kActorTimer80Offset;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[0] + c.r[4]))));
            if (static_cast<int32_t>(c.r[3]) >= 0) {
                c.t = 1u;
                c.r[2] = thor::game::P31_5_kTarget_06018CC0;
                c.r[5] = 0x2u;
                const uint32_t saved_pr = c.pr;
                tail(c, thor::game::P31_5_kTarget_06018CC0);
                c.pc = saved_pr;
                return true;
            }
            c.t = 0u;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(c.r[4] + thor::game::P31_5_kActorFlags07Offset)))) | 0x11u;
            m.st8(c.r[4] + thor::game::P31_5_kActorFlags07Offset, c.r[0]);
            c.pc = c.pr;
            return true;
        }
        case 0x060588ACu: {
            const uint32_t actor = c.r[4];
            c.r[0] = thor::game::P31_5_kActorTimer80Offset;
            c.r[3] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(c.r[0] + actor))));
            if (static_cast<int32_t>(c.r[3]) < 0) {
                c.t = 0u;
                c.r[2] = thor::game::P31_5_kTarget_0600B1E6;
                c.r[5] = 0xAu;
                c.r[4] = actor;
                const uint32_t saved_pr = c.pr;
                tail(c, thor::game::P31_5_kTarget_0600B1E6);
                c.pc = saved_pr;
                return true;
            }
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int8_t>(m.ld8(actor + thor::game::P31_5_kActorFlags05Offset))));
            if ((c.r[0] & 0x1u) == 0u) {
                c.t = 1u;
                c.pc = c.pr;
                return true;
            }
            c.r[6] = thor::game::P31_5_kAddrSharedData_06085F40;
            c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(
                static_cast<int16_t>(m.ld16(thor::game::P31_5_kActorParam72Offset + actor))));
            c.t = (c.r[0] == 0u) ? 1u : 0u;
            c.r[4] = actor;
            c.r[5] = c.t ? 0xAu : 0x9u;
            c.r[2] = thor::game::P31_5_kTarget_0601BF98;
            const uint32_t saved_pr = c.pr;
            tail(c, thor::game::P31_5_kTarget_0601BF98);
            c.pc = saved_pr;
            return true;
        }
        case 0x0607757Cu: {
            const uint16_t state = static_cast<uint16_t>(m.ld16(thor::game::P31_5_kAddrPollState_06086B20));
            c.r[0] = static_cast<uint32_t>(state);
            if (state == 1u) {
                c.r[4] = thor::game::P31_5_kAddrPollCount_06086B2C;
                int32_t count = static_cast<int32_t>(m.ld32(c.r[4]));
                const int32_t limit = static_cast<int32_t>(m.ld32(thor::game::P31_5_kAddrPollLimit_06086B28));
                const bool keep_waiting = thor::game::p31_5_step_poll_counter(state, limit, count);
                m.st32(c.r[4], static_cast<uint32_t>(count));
                c.r[2] = static_cast<uint32_t>(count);
                c.r[3] = static_cast<uint32_t>(limit);
                if (keep_waiting) {
                    c.t = 1u;
                    c.pc = c.pr;
                    return true;
                }
            }
            c.t = 0u;
            c.r[3] = thor::game::P31_5_kTarget_0607557E;
            const uint32_t saved_pr = c.pr;
            tail(c, thor::game::P31_5_kTarget_0607557E);
            c.pc = saved_pr;
            return true;
        }
        default: return false;
    }
}

} // namespace thor::runtime::detail
