/// @file standalone_0th2_p70_74_s6_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P70..P74, shard 6.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p71_0th2_1.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060409F8`.
inline void p71_1_f_060409F8(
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
    const uint32_t other = c.r[5];
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    if (other == 0u || static_cast<int16_t>(m.ld16(other)) <= 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[15] -= 16u;
    const uint32_t sp = c.r[15];
    call(c, 0x06040A3Eu, thor::game::P71_1_FUNC_06009F44);
    c.r[4] = c.r[0] & 3u;
    call(c, 0x06040A46u, thor::game::P71_1_FUNC_0601B1BA);
    m.st32(sp, static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0] & 0xFFFFu))));

    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(sub + 26u))));
    c.r[4] = 75u;
    call(c, 0x06040A58u, thor::game::P71_1_FUNC_0600406C);
    c.r[7] = c.r[0];
    c.r[6] = m.ld32(sp);
    c.r[5] = 0u;
    c.r[4] = sp + 4u;
    call(c, 0x06040A64u, thor::game::P71_1_FUNC_0601B792);

    const uint32_t p9 = sp + 4u;
    const uint32_t p10 = sp + 8u;
    const uint32_t p12 = sp + 12u;
    m.st32(p9, m.ld32(p9) + m.ld32(other + 16u));
    m.st32(p10, m.ld32(p10) + m.ld32(other + 20u));
    m.st32(p12, m.ld32(other + 24u));

    const uint32_t x16 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p9))));
    const uint32_t y16 = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.ld16(p10))));
    c.r[5] = y16;
    c.r[4] = x16;
    call(c, 0x06040A8Au, thor::game::P71_1_FUNC_0601B6B4);
    if (c.r[0] != 0u) {
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }
    c.r[6] = y16;
    c.r[5] = x16;
    c.r[4] = obj;
    call(c, 0x06040A9Cu, thor::game::P71_1_FUNC_06018326);
    if ((c.r[0] & 0x00080000u) != 0u) {
        c.r[0] = 0u;
        c.r[15] += 16u;
        return;
    }
    c.r[4] = other;
    call(c, 0x06040AACu, thor::game::P71_1_FUNC_060182CA);
    c.r[6] = c.r[0] & 1u;
    c.r[5] = y16;
    c.r[4] = x16;
    call(c, 0x06040AB8u, thor::game::P71_1_FUNC_0601BE92);
    const int16_t floor_z = static_cast<int16_t>(c.r[0] & 0xFFFFu);
    if (floor_z > static_cast<int16_t>(m.ld16(p12))) {
        m.st16(p12, static_cast<uint16_t>(floor_z));
    }
    m.st16(sub + 32u, m.ld16(p9));
    m.st16(sub + 34u, m.ld16(p10));
    m.st16(sub + 36u, m.ld16(p12));
    c.r[6] = thor::game::P71_1_TBL_06085A3C;
    c.r[5] = 3u;
    c.r[4] = obj;
    call(c, 0x06040ADEu, thor::game::P71_1_FUNC_0601BF98);
    c.r[0] = 1u;
    c.r[15] += 16u;
}

/// @brief Native override for `0x0604C21C`.
inline void p71_1_f_0604C21C(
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
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    c.r[5] = 6u;
    c.r[4] = obj;
    call(c, 0x0604C232u, thor::game::P71_1_FUNC_0600E380);
    if (c.r[0] == 1u) {
        c.r[4] = obj;
        tail(c, thor::game::P71_1_FUNC_0604C1E4);
        return;
    }
    if ((m.ld32(obj + thor::game::P71_1_OFF_OBJ_FLAGS8) & 0x0380u) != 0u) {
        c.r[4] = obj;
        call(c, 0x0604C254u, thor::game::P71_1_FUNC_0604C1E4);
        m.st16(obj, 55u);
        c.r[6] = 0x002FD5CCu;
        c.r[5] = 0x002EE11Au;
        c.r[4] = obj;
        call(c, 0x0604C262u, thor::game::P71_1_FUNC_06019A34);
        m.st16(obj + thor::game::P71_1_OFF_OBJ_WORD7C, 0x0200u);
        m.st16(obj + thor::game::P71_1_OFF_OBJ_WORD7E, 26u);
        m.st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 0u);
        m.st16(obj + thor::game::P71_1_OFF_OBJ_WORD5A, 0x0180u);
        m.st16(obj + thor::game::P71_1_OFF_OBJ_WORD58, 0x0180u);
        c.r[6] = 32u;
        c.r[5] = 30u;
        c.r[4] = obj;
        call(c, 0x0604C288u, thor::game::P71_1_FUNC_06013924);
        m.st8(thor::game::P71_1_ADDR_06088B0F, 6u);
        return;
    }
    const int32_t idx = static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX));
    const uint32_t entry = m.ld32(sub + 4u) + static_cast<uint32_t>(idx * 6);
    m.st16(entry, m.ld16(obj + thor::game::P71_1_OFF_OBJ_X16));
    m.st16(entry + 2u, m.ld16(obj + thor::game::P71_1_OFF_OBJ_Y16));
    m.st16(entry + 4u, m.ld16(obj + thor::game::P71_1_OFF_OBJ_Z_POS16));
    const int16_t next_idx = static_cast<int16_t>(idx + 1);
    m.st16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX, static_cast<uint16_t>(next_idx));
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX)) > 44) {
        m.st16(obj + thor::game::P71_1_OFF_OBJ_RING_IDX, 0u);
    }
    m.st32(obj + thor::game::P71_1_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P71_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32));
}

/// @brief Native override for `0x0605FAAC`.
inline void p71_1_f_0605FAAC(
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
    const uint32_t sub = obj + thor::game::P71_1_OFF_SUBSTRUCT_D4;
    const int16_t state = static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_STATE76));
    if (state == 8) {
        if ((m.ld8(obj + thor::game::P71_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
            m.st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 9u);
        }
    } else if (state == 9) {
        const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P71_1_OFF_OBJ_WORD80, static_cast<uint16_t>(t));
        if (t < 0) {
            m.st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 10u);
        }
    } else if (state == 10) {
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_Z16)) < 120) {
            m.st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 6u);
        }
    } else {
        c.r[4] = obj;
        call(c, 0x0605FB24u, thor::game::P71_1_FUNC_06018AFE);
        if (c.r[0] == 5u) {
            m.st16(obj + thor::game::P71_1_OFF_OBJ_WORD7E, 24u);
            m.st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 7u);
            c.r[6] = 32u;
            c.r[5] = 75u;
            c.r[4] = thor::game::P71_1_ADDR_06088D14;
            call(c, 0x0605FB46u, thor::game::P71_1_FUNC_06013924);
            m.st32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32, 0u);
            m.st32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32, 0u);
            m.st32(obj + thor::game::P71_1_OFF_OBJ_VEL_Z, 0u);
        }
    }
    if (static_cast<int16_t>(m.ld16(sub + 24u)) != 4) {
        c.r[5] = 0u;
        c.r[4] = obj;
        call(c, 0x0605FB62u, thor::game::P71_1_FUNC_0600E380);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_STATE76)) == 10 &&
        (m.ld8(obj + thor::game::P71_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        m.st16(obj + thor::game::P71_1_OFF_OBJ_STATE76, 6u);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P71_1_OFF_OBJ_Z16)) > 0) {
        m.st32(obj + thor::game::P71_1_OFF_OBJ_POS_X32,
            m.ld32(obj + thor::game::P71_1_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_X32));
        m.st32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32,
            m.ld32(obj + thor::game::P71_1_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P71_1_OFF_OBJ_VEL_Y32));
    }
}

/// @brief Native override for `0x06079788`.
inline void p71_1_f_06079788(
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
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    const uint32_t arg2 = c.r[6];
    const uint32_t saved_imask = c.imask & 0xFu;
    c.imask = 15u;

    if (thor::game::p71_1_is_wram_l_addr(arg0) || thor::game::p71_1_is_wram_l_addr(arg1)) {
        m.st8(thor::game::P71_1_ADDR_06088514, 0u);
        call(c, 0x060797E0u, thor::game::P71_1_FUNC_0606EE8C);
        m.st8(thor::game::P71_1_ADDR_06088515, 1u);
        c.imask = saved_imask;
        poll();
        return;
    }

    c.r[15] -= 44u;
    const uint32_t sp = c.r[15];
    m.st8(thor::game::P71_1_ADDR_06088514, 1u);
    m.st32(thor::game::P71_1_ADDR_0608850C, arg0);
    m.st32(thor::game::P71_1_ADDR_06088510, arg2);
    m.st32(sp + 4u, arg1);
    m.st32(sp + 8u, arg0);
    m.st32(sp + 12u, arg2);
    m.st32(sp + 16u, 0x0100u);
    m.st32(sp + 20u, thor::game::p71_1_is_vram_addr(arg0) ? 1u : 2u);
    m.st32(sp + 24u, 0u);
    m.st32(sp + 28u, 0u);
    m.st32(sp + 32u, 0u);
    m.st32(sp + 36u, 7u);
    m.st32(sp + 40u, 3u);

    c.r[5] = 0u;
    c.r[4] = sp + 4u;
    call(c, 0x06079866u, thor::game::P71_1_FUNC_060808A0);
    c.r[4] = 0u;
    call(c, 0x0607986Cu, thor::game::P71_1_FUNC_06080900);

    m.st8(thor::game::P71_1_ADDR_06088515, 1u);
    c.imask = saved_imask;
    c.r[15] += 44u;
    poll();
}

/// @brief Native override for `0x0607F9A0`.
inline void p71_1_f_0607F9A0(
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
    const uint32_t arg0 = c.r[4];
    const uint32_t arg1 = c.r[5];
    c.r[15] -= 16u;
    const uint32_t sp = c.r[15];
    m.st32(sp + 12u, arg1);

    auto in_range_1 = [&m, sp, arg0]() -> bool {
        const int32_t start = static_cast<int32_t>(m.ld32(sp));
        const int32_t pos = static_cast<int32_t>(arg0);
        if (pos < start) {
            return false;
        }
        const int32_t end = static_cast<int32_t>(m.ld32(sp) + m.ld32(sp + 4u));
        return end > pos;
    };

    c.r[6] = sp + 8u;
    c.r[5] = sp + 4u;
    c.r[4] = sp;
    call(c, 0x0607F9BCu, thor::game::P71_1_FUNC_06081200);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFF5u;
        c.r[15] += 16u;
        return;
    }
    if (!in_range_1()) {
        c.r[5] = arg0;
        c.r[4] = 23u;
        call(c, 0x0607F9ECu, thor::game::P71_1_FUNC_060811B8);
        if (c.r[0] != 0u) {
            c.r[0] = 0xFFFFFFF5u;
            c.r[15] += 16u;
            return;
        }
        for (;;) {
            c.r[4] = 0x0200u;
            call(c, 0x0607F9FAu, thor::game::P71_1_FUNC_06080654);
            if (c.r[0] != 0u) {
                break;
            }
            poll();
        }
        c.r[6] = sp + 8u;
        c.r[5] = sp + 4u;
        c.r[4] = sp;
        call(c, 0x0607FA0Cu, thor::game::P71_1_FUNC_06081200);
        if (c.r[0] != 0u) {
            c.r[0] = 0xFFFFFFF5u;
            c.r[15] += 16u;
            return;
        }
        const int32_t start = static_cast<int32_t>(m.ld32(sp));
        const int32_t pos = static_cast<int32_t>(arg0);
        const int32_t end = static_cast<int32_t>(m.ld32(sp) + m.ld32(sp + 4u));
        if (pos < start && end <= pos) {
            c.r[0] = 0xFFFFFFF5u;
            c.r[15] += 16u;
            return;
        }
    }

    c.r[5] = m.ld32(sp + 12u);
    c.r[4] = arg0;
    call(c, 0x0607FA2Eu, thor::game::P71_1_FUNC_06081262);
    if (c.r[0] != 0u) {
        c.r[0] = 0xFFFFFFF5u;
        c.r[15] += 16u;
        return;
    }
    if (m.ld32(sp + 8u) != 0u && (m.ld32(sp) + m.ld32(sp + 4u) - 1u) == arg0) {
        const uint32_t out_ptr = m.ld32(sp + 12u);
        m.st8(out_ptr + 11u, static_cast<uint8_t>(m.ld8(out_ptr + 11u) | 1u));
    }
    call(c, 0x0607FA62u, thor::game::P71_1_FUNC_060806FE);
    c.r[0] = 0u;
    c.r[15] += 16u;
}

} // namespace

bool dispatch_0th2_p70_74_s6(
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
        case 0x060409F8u: p71_1_f_060409F8(c, m, call, tail, poll); return true;
        case 0x0604C21Cu: p71_1_f_0604C21C(c, m, call, tail, poll); return true;
        case 0x0605FAACu: p71_1_f_0605FAAC(c, m, call, tail, poll); return true;
        case 0x06079788u: p71_1_f_06079788(c, m, call, tail, poll); return true;
        case 0x0607F9A0u: p71_1_f_0607F9A0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
