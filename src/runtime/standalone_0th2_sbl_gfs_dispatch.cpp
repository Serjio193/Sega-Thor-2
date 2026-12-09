/// @file standalone_0th2_sbl_gfs_dispatch.cpp
/// @brief Standalone dispatch for `sbl`, `sbl2`, `gfs` leaves and top-level `0TH2`/`TH2.LOW` leaf router.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/overlay_generation.hpp"
#include "thor/game/gfs_th2low_leaf.hpp"
#include "thor/game/sbl_cd_audio_leaf.hpp"
#include "thor/game/sbl_sys_leaf.hpp"

namespace thor::runtime {
namespace detail {

bool dispatch_0th2_sbl_gfs(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m) {
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        switch (addr) {
        // --- oth2_native_game_sbl.hpp ---

        case 0x0606F508u:
            m.st32(thor::game::kAddrPerInitState, 0u);
            m.st32(thor::game::kAddrPerPortBuf0, 0u);
            m.st32(thor::game::kAddrPerPortBuf1, 0u);
            c.pc = c.pr;
            return true;
        case 0x0606F540u:
            c.r[0] = m.ld32(thor::game::kAddrPerInitState);
            c.pc = c.pr;
            return true;
        case 0x0606F554u:
            m.st32(thor::game::kAddrPerPortBuf0, c.r[4]);
            m.st32(thor::game::kAddrPerPortBuf1, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x0606F562u:
            m.st32(thor::game::kAddrSysHandle1, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x0606FA02u:
            c.r[0] = m.ld32(c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x0606FA08u:
            c.r[0] = m.ld32(c.r[4]) + 52u;
            c.pc = c.pr;
            return true;
        case 0x0606FA10u:
            c.r[0] = m.ld32(m.ld32(c.r[4]) + 0x13Cu);
            c.pc = c.pr;
            return true;
        case 0x0606FA18u:
            m.st32(m.ld32(c.r[4]) + 56u, 2u);
            c.pc = c.pr;
            return true;
        case 0x060701A0u:
            m.st32(m.ld32(c.r[4]) + 112u, (c.r[5] == 1u) ? 1u : 0u);
            c.pc = c.pr;
            return true;
        case 0x0607023Cu:
            m.st32(m.ld32(c.r[4]) + 120u, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x06070246u:
            m.st32(m.ld32(c.r[4]) + 116u, c.r[5]);
            c.pc = c.pr;
            return true;
        case 0x0607037Au:
            m.st32(thor::game::kAddrSysHandle0, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x06070380u:
            c.r[0] = m.ld32(thor::game::kAddrSysHandle0);
            c.pc = c.pr;
            return true;
        case 0x0607041Eu: {
            const uint32_t mask = m.ld32(thor::game::kAddrPerPortMask);
            const uint32_t bit = m.ld32(thor::game::kAddrPerPortBitTable + (c.r[4] << 2u));
            c.r[0] = thor::game::resolve_per_slot_ptr(c.r[4], mask, bit);
            c.pc = c.pr;
            return true;
        }
    
        // --- oth2_native_game_sbl2.hpp ---

        case 0x06072DF0u:
            m.st8(thor::game::kAddrScspSlotStatusOut + c.r[4],
                m.ld8(0x25A000A0u + m.ld32(0x25A00404u) + (c.r[4] << 1u)));
            c.pc = c.pr;
            return true;
        case 0x0607337Cu: {
            uint32_t dst = c.r[4] + (c.r[6] << 1u);
            for (int32_t n = static_cast<int32_t>(c.r[6]) - 1; n >= 0; --n) {
                dst -= 2u; m.st16(dst, static_cast<uint16_t>(c.r[5]));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06073392u: {
            uint32_t dst = c.r[4] + (c.r[6] << 2u);
            for (int32_t n = static_cast<int32_t>(c.r[6]) - 1; n >= 0; --n) {
                dst -= 4u; m.st32(dst, c.r[5]);
            }
            c.pc = c.pr;
            return true;
        }
        case 0x060733A8u: {
            uint32_t dst = c.r[4] + (c.r[6] << 2u), src = c.r[5] + (c.r[6] << 2u);
            for (int32_t n = static_cast<int32_t>(c.r[6]) - 1; n >= 0; --n) {
                src -= 4u; dst -= 4u; m.st32(dst, m.ld32(src));
            }
            c.pc = c.pr;
            return true;
        }
        case 0x06073990u:
            c.r[0] = m.ld32(0x06086B40u + (c.r[4] << 2u));
            c.pc = c.pr;
            return true;
        case 0x06073C20u:
            m.st16(0x06086F4Au, (c.r[4] != 0u) ? 16u : 0u);
            c.pc = c.pr;
            return true;
        case 0x060750E4u:
            if (static_cast<uint16_t>(m.ld16(0x06086B00u)) == 1u) m.st16(0x06086B00u, 0u);
            m.st32(0x06086AFCu, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x060750F8u:
            if (static_cast<uint16_t>(m.ld16(0x06086B00u)) == 0u) m.st16(0x06086B00u, 1u);
            c.pc = c.pr;
            return true;
        case 0x06075B8Cu:
            m.st8(0x06087EF8u, 0u);
            c.pc = c.pr;
            return true;
        case 0x06077F1Cu:
            m.st32(thor::game::kAddrSblLcgSeed, c.r[4]);
            c.pc = c.pr;
            return true;
        case 0x06077F22u: {
            uint32_t s = m.ld32(thor::game::kAddrSblLcgSeed);
            c.r[0] = thor::game::step_sbl_lcg_prng(s);
            m.st32(thor::game::kAddrSblLcgSeed, s);
            c.pc = c.pr;
            return true;
        }
        case 0x06077F3Cu: c.r[0] = thor::game::kAddrCdBlockRegBase; c.pc = c.pr; return true;
        case 0x06077FA6u: c.r[0] = thor::game::kAddrCdBlockHirqBase; c.pc = c.pr; return true;
        case 0x06078158u:
            m.st16(c.r[4] + 0u, m.ld16(0x25890018u));
            m.st16(c.r[4] + 2u, m.ld16(0x2589001Cu));
            m.st16(c.r[4] + 4u, m.ld16(0x25890020u));
            m.st16(c.r[4] + 6u, m.ld16(0x25890024u));
            c.pc = c.pr;
            return true;
        case 0x06078E94u: {
            const uint32_t b = m.ld32(0x06088504u) + 4u;
            m.st32(b + 0u, 0x0607E3D2u);
            m.st32(b + 4u, 0x0607E518u);
            m.st32(b + 8u, 0x0607E5FEu);
            m.st32(b + 12u, 0x0607E5F2u);
            c.pc = c.pr;
            return true;
        }
        case 0x06078FFAu: m.st32(c.r[4], 0u); c.pc = c.pr; return true;
        case 0x06079654u: c.r[0] = m.ld32(c.r[4] + 88u); c.pc = c.pr; return true;
        case 0x0607A5C8u:
            m.st16(c.r[4], m.ld16(m.ld32(0x06088540u) + ((c.r[5] & 0xFFu) << 1u)));
            c.pc = c.pr;
            return true;
        case 0x0607A608u: {
            const uint32_t p = m.ld32(0x06088534u);
            m.st16(c.r[4], m.ld16(p));
            m.st16(c.r[5], m.ld16(p + 2u));
            c.pc = c.pr;
            return true;
        }
        case 0x0607B238u:
            if (static_cast<int32_t>(m.ld32(0x06088570u)) >= static_cast<int32_t>(static_cast<uint16_t>(m.ld16(0x06088566u)))) {
                m.st8(0x060885CCu, 1u);
            }
            c.pc = c.pr;
            return true;
        case 0x0607B45Au:
            m.st8(m.ld32(0x0608857Cu) + (static_cast<uint32_t>(m.ld8(0x06088568u)) + 2u) * m.ld32(0x06088570u),
                static_cast<uint8_t>(c.r[4]));
            c.pc = c.pr;
            return true;
    
        // --- oth2_native_game_gfs.hpp (0TH2) ---

        case 0x0607CBA0u: c.r[0] = c.r[4] << 16u; c.pc = c.pr; return true;
        case 0x0607D09Au: c.r[0] = static_cast<uint32_t>(m.ld8(c.r[5] + c.r[4] * 12u + 11u)); c.pc = c.pr; return true;
        case 0x0607D0AEu: c.r[0] = static_cast<uint32_t>(m.ld8(c.r[5] + c.r[4] * 24u + 11u)); c.pc = c.pr; return true;
        case 0x0607D260u:
            m.st32(c.r[4] + 0u, c.r[5]);
            m.st32(c.r[4] + 4u, m.ld32(thor::game::kAddrGfsDirBufPtr) + 0x460u);
            m.st32(c.r[4] + 8u, 0xFFFFFFFFu);
            m.st32(c.r[4] + 12u, 0u);
            m.st32(c.r[4] + 16u, m.ld32(c.r[5] + 32u));
            c.pc = c.pr;
            return true;
        case 0x0607EBF0u: c.r[0] = m.ld32(c.r[4] + 32u) + m.ld32(c.r[4] + 36u); c.pc = c.pr; return true;
        case 0x0607F2F0u: {
            const uint32_t mgr = m.ld32(thor::game::kAddrGfsManagerPtr);
            uint32_t fl = m.ld32(mgr + 48u);
            const int32_t rc = thor::game::gfs_close_if_match(fl, m.ld32(mgr + 56u), c.r[4]);
            if (rc == 0) m.st32(mgr + 48u, fl);
            c.r[0] = static_cast<uint32_t>(rc);
            c.pc = c.pr;
            return true;
        }
        case 0x0607F316u: {
            const uint32_t mgr = m.ld32(thor::game::kAddrGfsManagerPtr);
            c.r[0] = thor::game::gfs_is_handle_active(m.ld32(mgr + 48u), m.ld32(mgr + 56u), c.r[4]);
            c.pc = c.pr;
            return true;
        }
        case 0x0607F644u: {
            const uint32_t mgr = m.ld32(thor::game::kAddrGfsManagerPtr);
            c.r[0] = (m.ld32(mgr + 0x338u) != 0u && m.ld32(mgr + 0x33Cu) == c.r[4]) ? 0u : 1u;
            c.pc = c.pr;
            return true;
        }
        case 0x0607F7C4u:
            c.r[0] = (m.ld32(m.ld32(thor::game::kAddrGfsManagerPtr) + 0x348u) == 0u) ? 1u : 0u;
            c.pc = c.pr;
            return true;
        case 0x0607FC66u: m.st32(m.ld32(thor::game::kAddrGfsManagerPtr) + 60u, c.r[4]); c.pc = c.pr; return true;
        case 0x06080728u: {
            const uint32_t mgr = m.ld32(thor::game::kAddrGfsManagerPtr);
            m.st32(mgr + 76u, c.r[4]);
            m.st32(mgr + 80u, c.r[5]);
            c.pc = c.pr;
            return true;
        }
            default: break;
        }
    }
    if (th2low_crc32 == thor::game::kTh2LowCrc32 && thor::game::is_th2low_addr(addr)) {
        switch (addr) {
        // --- oth2_native_game_gfs.hpp (TH2.LOW) ---
        case 0x002E5460u: case 0x002E7740u: {
            const uint32_t cnt = (addr == 0x002E5460u) ? 0xFCu : 0x1F4u;
            c.r[0] = 0u;
            for (uint32_t i = 0; i < cnt; ++i) {
                const uint32_t slot = thor::game::kAddrTh2LowPool + i * 8u;
                if (static_cast<int16_t>(m.ld16(slot)) == 0) { c.r[0] = slot; break; }
            }
            c.pc = c.pr;
            return true;
        }
        case 0x002EB2EEu:
            if ((m.ld8(c.r[4] + 5u) & 1u) != 0u) {
                m.st16(c.r[4] + 0x7Eu, 4u);
                m.st16(c.r[4] + 0x4Cu, 4u);
            }
            c.pc = c.pr;
            return true;
        case 0x002EB42Au:
            for (uint32_t off = 31u; off <= 35u; ++off) m.st8(c.r[4] + off, 0u);
            m.st16(c.r[4] + 36u, 0u);
            c.pc = c.pr;
            return true;
    
            default: break;
        }
    }
    return false;
}

} // namespace detail

bool try_dispatch_standalone_0th2_leaves(
    uint32_t th2_crc32,
    uint32_t th2low_crc32,
    uint32_t addr,
    StandaloneSh2GuestContext& ctx,
    StandaloneGuestMemory& mem) {
    if (th2_crc32 == thor::game::k0Th2Crc32 && thor::game::is_0th2_addr(addr)) {
        if (detail::dispatch_0th2_actor_anim(addr, ctx, mem) ||
            detail::dispatch_0th2_actor_cd_combat(addr, ctx, mem) ||
            detail::dispatch_0th2_actor_state(addr, ctx, mem) ||
            detail::dispatch_0th2_ext_misc(addr, ctx, mem) ||
            detail::dispatch_0th2_gfx_sector(addr, ctx, mem)) {
            return true;
        }
    }
    return detail::dispatch_0th2_sbl_gfs(th2_crc32, th2low_crc32, addr, ctx, mem);
}

} // namespace thor::runtime
