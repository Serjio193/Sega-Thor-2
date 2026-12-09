/// @file standalone_0th2_p60_64_low_dispatch.cpp
/// @brief Standalone TH2.LOW dispatch shard for P60..P64 modules.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p63_0th2_5.hpp"
#include "thor/game/p64_0th2_1.hpp"
#include "thor/game/p64_0th2_3.hpp"
#include "standalone_0th2_p60_64_helpers_b.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x002E7638` (50Hz time `MM:SS:CC` HUD formatter).
inline void p63_5_f_002E7638(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t ticks = c.r[4];
    const uint32_t dst = c.r[5];
    const uint32_t arg6 = c.r[6];
    const uint32_t arg7 = c.r[7];
    auto call_draw = [&](uint32_t fn, uint32_t ret_pc, uint32_t val, uint32_t x) {
        c.r[15] -= 8u;
        m.st32(c.r[15], arg7);
        m.st32(c.r[15] + 4u, 1u);
        c.r[7] = arg6;
        c.r[6] = x;
        c.r[5] = 2u;
        c.r[4] = val;
        call(c, ret_pc, fn);
        c.r[15] += 8u;
    };
    if (ticks >= 0x0112A880u) {
        call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E7664u, 99u, dst);
        call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E7674u, 59u, dst + 24u);
        call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E7684u, 59u, dst + 48u);
        return;
    }
    uint32_t mins = 0u, s = 0u, sub = 0u;
    thor::game::p63_5_split_time_50hz(ticks, mins, s, sub);
    call_draw(thor::game::P63_5_FUNC_002E74D8, 0x002E76A6u, mins, dst);
    call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E76C6u, s, dst + 24u);
    call_draw(thor::game::P63_5_FUNC_002E7588, 0x002E76E6u, sub, dst + 48u);
}

/// @brief Native override for `0x002E3DD0` (save-slot menu draw).
inline void p64_1_f_002E3DD0(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[7] = 7u;
    c.r[6] = 80u;
    c.r[5] = 112u;
    c.r[4] = thor::game::P64_1_ADDR_002EC2CE;
    call(c, 0x002E3DECu, thor::game::P64_1_FUNC_002E36AA);
    for (int32_t base = 0; base < 6; base += 3) {
        if (base != 0) {
            poll();
        }
        p64_1_draw_slot_entry(c, m, call, tail, poll, base + 0, 0x002E3E04u, 0x002E3E30u, 0x002E3E40u);
        p64_1_draw_slot_entry(c, m, call, tail, poll, base + 1, 0x002E3E4Cu, 0x002E3E78u, 0x002E3E88u);
        p64_1_draw_slot_entry(c, m, call, tail, poll, base + 2, 0x002E3E94u, 0x002E3EC0u, 0x002E3ED0u);
    }
    const int32_t sel = static_cast<int8_t>(m.ld8(thor::game::P64_1_ADDR_002FD462));
    c.r[15] -= 4u;
    m.st32(c.r[15], 3u);
    c.r[7] = 10u;
    c.r[6] = 36u;
    c.r[5] = static_cast<uint32_t>(sel * 10 + 89);
    c.r[4] = 0x008Eu;
    call(c, 0x002E3EF4u, thor::game::P64_1_FUNC_060053E4);
    c.r[15] += 4u;
}

/// @brief Native override for `0x002EA1B4` (SMPC/BUP init and save capacity check).
inline void p64_1_f_002EA1B4(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    c.r[15] -= 76u;
    const uint32_t sp = c.r[15];
    while ((m.ld8(thor::game::P64_1_SMPC_SF) & 1u) == 1u) {
        poll();
    }
    m.st8(thor::game::P64_1_SMPC_SF, 1u);
    m.st8(thor::game::P64_1_SMPC_COMREG, 26u);
    while ((m.ld8(thor::game::P64_1_SMPC_SF) & 1u) != 0u) {
        poll();
    }
    c.r[6] = sp + 64u;
    c.r[5] = thor::game::P64_1_ADDR_060DBD18;
    c.r[4] = thor::game::P64_1_ADDR_060D3D18;
    call(c, 0x002EA1F4u, m.ld32(thor::game::P64_1_PTR_BIOS_06000358));
    while ((m.ld8(thor::game::P64_1_SMPC_SF) & 1u) == 1u) {
        poll();
    }
    m.st8(thor::game::P64_1_SMPC_SF, 1u);
    m.st8(thor::game::P64_1_SMPC_COMREG, 25u);
    while ((m.ld8(thor::game::P64_1_SMPC_SF) & 1u) != 0u) {
        poll();
    }
    m.st8(thor::game::P64_1_ADDR_002FDF58, (m.ld16(sp + 68u) == 2u) ? 1u : 0u);
    c.r[6] = sp + 40u;
    c.r[5] = 0x000002B8u;
    c.r[4] = 0u;
    call(c, 0x002EA232u, m.ld32(m.ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
    if (c.r[0] == 2u) {
        c.r[0] = 1u;
        c.r[15] += 76u;
        return;
    }
    if (m.ld8(thor::game::P64_1_ADDR_002FDF58) != 0u) {
        c.r[6] = sp + 40u;
        c.r[5] = 0x000002B8u;
        c.r[4] = 1u;
        call(c, 0x002EA24Eu, m.ld32(m.ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
        if (c.r[0] == 2u) {
            c.r[0] = 2u;
            c.r[15] += 76u;
            return;
        }
    }
    call(c, 0x002EA25Au, thor::game::P64_1_FUNC_002EA39C);
    if (c.r[0] != 0u) {
        call(c, 0x002EA264u, thor::game::P64_1_FUNC_002E9C54);
        call(c, 0x002EA268u, thor::game::P64_1_FUNC_002EA440);
    }
    call(c, 0x002EA26Eu, thor::game::P64_1_FUNC_06004678);
    m.st8(thor::game::P64_1_ADDR_060889C1, (c.r[0] != 0u) ? 1u : 0u);
    uint32_t found = p64_1_bup_probe_slots(c, m, call, tail, poll, 0u, 0x002EA29Au);
    if (found == 1u) {
        c.r[0] = 0u;
        c.r[15] += 76u;
        return;
    }
    if (m.ld8(thor::game::P64_1_ADDR_002FDF58) != 0u) {
        found = p64_1_bup_probe_slots(c, m, call, tail, poll, 1u, 0x002EA2CEu);
    }
    if (found == 1u) {
        c.r[0] = 0u;
        c.r[15] += 76u;
        return;
    }
    c.r[6] = sp + 40u;
    c.r[5] = 0x000002B8u;
    c.r[4] = 0u;
    call(c, 0x002EA2F2u, m.ld32(m.ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
    const uint32_t need = thor::game::p64_1_bup_blocks_needed(0x000002D8u);
    if (m.ld32(sp + 56u) >= need) {
        found = 1u;
    }
    if (m.ld8(thor::game::P64_1_ADDR_002FDF58) != 0u) {
        c.r[6] = sp + 40u;
        c.r[5] = 0x000002B8u;
        c.r[4] = 1u;
        call(c, 0x002EA324u, m.ld32(m.ld32(thor::game::P64_1_PTR_BIOS_06000354) + 12u));
        if (m.ld32(sp + 56u) >= need) {
            found = 1u;
        }
    }
    c.r[0] = (found == 1u) ? 0u : 3u;
    c.r[15] += 76u;
}

/// @brief Native override for `0x002EB454` (target collision/hit check).
inline void p64_1_f_002EB454(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint32_t sub = obj + thor::game::P64_1_OFF_SUBSTRUCT_D4;
    const uint32_t tgt = thor::game::P64_1_ARR_06088D14;
    if (m.ld8(thor::game::P64_1_ADDR_060886F5) == 0u) {
        return;
    }
    const int16_t ox = static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_POS_X));
    const int16_t oy = static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Y));
    const int16_t ox_hi = static_cast<int16_t>(ox + 48);
    const int16_t oy_lo = static_cast<int16_t>(oy - 12);
    const int16_t oy_hi = static_cast<int16_t>(oy + 20);
    const int16_t tgt_st = static_cast<int16_t>(m.ld16(tgt + thor::game::P64_1_OFF_OBJ_WORD7E));
    if (tgt_st != 1 && tgt_st != 5) {
        return;
    }
    const int16_t tx = static_cast<int16_t>(m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_X));
    const int16_t ty = static_cast<int16_t>(m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Y));
    if (oy > ty) {
        if (static_cast<int8_t>(m.ld8(tgt + thor::game::P64_1_OFF_OBJ_BYTE5C)) != 2 ||
            oy_lo >= ty || ox >= tx || ox_hi <= tx ||
            static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Z)) !=
                static_cast<int16_t>(m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Z))) {
            return;
        }
        p64_1_hit_002EB454(c, m, call, tail, poll, obj, sub, 0x002EB4D0u, 0x002EB4DEu, 0x002EB4EEu);
    } else {
        if (m.ld8(tgt + thor::game::P64_1_OFF_OBJ_BYTE5C) != 0u ||
            oy_hi <= ty || ox >= tx || ox_hi <= tx ||
            static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_POS_Z)) !=
                static_cast<int16_t>(m.ld16(tgt + thor::game::P64_1_OFF_OBJ_POS_Z))) {
            return;
        }
        p64_1_hit_002EB454(c, m, call, tail, poll, obj, sub, 0x002EB52Au, 0x002EB538u, 0x002EB548u);
    }
}

/// @brief Native override for `0x002EB788` (cycle 6-bit slot mask).
inline void p64_1_f_002EB788(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t obj = c.r[4];
    const uint16_t mask114 = m.ld16(obj + thor::game::P64_1_OFF_OBJ_WORD72);
    for (int32_t i = 0; i < 6; ++i) {
        if (i != 0) {
            poll();
        }
        int16_t sw = static_cast<int16_t>(m.ld16(obj + thor::game::P64_1_OFF_OBJ_WORD7E) + 1u);
        m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD7E, static_cast<uint16_t>(sw));
        if (sw > 6) {
            sw = 1;
            m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD7E, 1u);
        }
        const uint16_t bit = thor::game::p64_1_slot_mask_1_6(sw);
        if ((mask114 & bit) != 0u) {
            m.st8(obj + thor::game::P64_1_OFF_OBJ_BYTE5F,
                m.ld8(obj + thor::game::P64_1_OFF_OBJ_BYTE7F));
            m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD4C, static_cast<uint16_t>(sw - 1));
            m.st16(obj + thor::game::P64_1_OFF_OBJ_WORD80,
                m.ld16(obj + thor::game::P64_1_OFF_OBJ_WORD76));
            return;
        }
    }
}

/// @brief Native override for `0x002EAC14` (query backup RAM save slot timestamp).
inline void p64_3_f_002EAC14(
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    const uint32_t old_sp = c.r[15];
    const uint32_t sp = old_sp - 44u;
    c.r[15] = sp;

    const uint8_t slot = static_cast<uint8_t>(c.r[4]);
    uint32_t out_str = c.r[5];
    const uint32_t name_buf = thor::game::P64_3_ADDR_002FD504;
    const uint32_t bios_ptr = thor::game::P64_3_PTR_BIOS_06000354;

    if (slot < 3u) {
        m.st8(name_buf + 10u, static_cast<uint8_t>(c.r[4] + 48u));
        c.r[7] = sp + 8u;
        c.r[6] = 1u;
        c.r[5] = name_buf;
        c.r[4] = 0u;
        call(c, 0x002EAC44u, m.ld32(m.ld32(bios_ptr) + 28u));
    } else {
        m.st8(name_buf + 10u, static_cast<uint8_t>(c.r[4] + 45u));
        c.r[7] = sp + 8u;
        c.r[6] = 1u;
        c.r[5] = name_buf;
        c.r[4] = 1u;
        call(c, 0x002EAC60u, m.ld32(m.ld32(bios_ptr) + 28u));
    }
    if (c.r[0] != 1u) {
        c.r[0] = 1u;
        c.r[15] = old_sp;
        return;
    }

    c.r[5] = sp;
    c.r[4] = m.ld32(sp + 32u);
    call(c, 0x002EAC74u, m.ld32(m.ld32(bios_ptr) + 36u));

    uint8_t mon = m.ld8(sp + 1u);
    if (mon > 9u) {
        m.st8(out_str++, static_cast<uint8_t>('1'));
        mon = static_cast<uint8_t>(mon - 10u);
    } else {
        m.st8(out_str++, static_cast<uint8_t>('0'));
    }
    m.st8(out_str++, static_cast<uint8_t>('0' + mon));
    m.st8(out_str++, static_cast<uint8_t>('/'));

    const uint8_t seps[3] = {'/', ':', '\0'};
    for (int i = 0; i < 3; ++i) {
        uint8_t val = m.ld8(sp + static_cast<uint32_t>(2 + i));
        uint8_t tens = 0u;
        while (val >= 10u) {
            val = static_cast<uint8_t>(val - 10u);
            ++tens;
            poll();
        }
        m.st8(out_str++, static_cast<uint8_t>('0' + tens));
        m.st8(out_str++, static_cast<uint8_t>('0' + val));
        m.st8(out_str++, seps[i]);
    }
    c.r[0] = 0u;
    c.r[15] = old_sp;
}

} // namespace

bool dispatch_0th2_p60_64_low(
    uint32_t addr,
    StandaloneSh2GuestContext& c,
    StandaloneGuestMemory& m,
    const StandaloneCallFn& call,
    const StandaloneTailFn& tail,
    const StandalonePollFn& poll) {
    (void)c;
    (void)m;
    (void)call;
    (void)tail;
    (void)poll;
    switch (addr) {
        case 0x002E7638u: p63_5_f_002E7638(c, m, call, tail, poll); return true;
        case 0x002E3DD0u: p64_1_f_002E3DD0(c, m, call, tail, poll); return true;
        case 0x002EA1B4u: p64_1_f_002EA1B4(c, m, call, tail, poll); return true;
        case 0x002EB454u: p64_1_f_002EB454(c, m, call, tail, poll); return true;
        case 0x002EB788u: p64_1_f_002EB788(c, m, call, tail, poll); return true;
        case 0x002EAC14u: p64_3_f_002EAC14(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
