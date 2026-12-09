/// @file standalone_0th2_p65_69_s8_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 8.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_5.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602CA1C`.
inline void p65_5_f_0602CA1C(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    call(c, 0x0602CA30u, thor::game::P65_5_FUNC_0602B678);
    if (c.r[0] != 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD52)) == 16 &&
        (m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 4u) != 0u) {
        uint32_t slot = m.ld32(sub + 12u);
        m.st32(sub + 16u, 0u);
        m.st32(sub + 20u, 0u);
        m.st32(sub + 24u, 0x00020000u);
        const uint32_t dir_off = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(obj + thor::game::P65_5_OFF_OBJ_DIR))) << 3;
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
        c.r[4] = m.ld32(thor::game::P65_5_TBL_060854A0 + dir_off);
        call(c, 0x0602CA64u, thor::game::P65_5_FUNC_06004076);
        m.st32(sub + 28u, c.r[0]);
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
        c.r[4] = m.ld32(thor::game::P65_5_TBL_060854A4 + dir_off);
        call(c, 0x0602CA7Au, thor::game::P65_5_FUNC_06004076);
        m.st32(sub + 32u, c.r[0]);
        m.st32(sub + 36u, 0u);
        bool ok = (static_cast<int16_t>(m.ld16(slot)) == -1);
        if (!ok) {
            call(c, 0x0602CA8Cu, thor::game::P65_5_FUNC_060138C0);
            slot = c.r[0];
            ok = (slot != 0u);
        }
        if (ok) {
            const uint32_t param = m.ld8(obj + thor::game::P65_5_OFF_OBJ_BYTE61);
            c.r[15] -= 16u;
            m.st32(c.r[15] + 0u, 0x0258u);
            m.st32(c.r[15] + 4u, obj + thor::game::P65_5_OFF_OBJ_POS_X);
            m.st32(c.r[15] + 8u, sub + 16u);
            m.st32(c.r[15] + 12u, sub + 28u);
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
            c.r[4] = (param << 5) + 0x00C0u;
            call(c, 0x0602CAD0u, thor::game::P65_5_FUNC_0600406C);
            c.r[7] = (param << 3) + 8u;
            c.r[6] = c.r[0];
            c.r[5] = obj;
            c.r[4] = slot;
            call(c, 0x0602CADCu, thor::game::P65_5_FUNC_06013A86);
            c.r[15] += 16u;
            const uint16_t w58 = m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58);
            m.st16(slot + thor::game::P65_5_OFF_OBJ_WORD5A, w58);
            m.st16(slot + thor::game::P65_5_OFF_OBJ_WORD58, w58);
        }
    }
    if ((m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P65_5_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0602E6B8`.
inline void p65_5_f_0602E6B8(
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
    const uint8_t b5 = m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5);
    if ((b5 & 1u) != 0u &&
        static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD4C)) == 14 &&
        (b5 & 8u) == 0u) {
        m.st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6, m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6) | 64u);
        m.st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5, b5 | 8u);
        m.st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, 30u);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD4C)) == 14 &&
        (m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 8u) != 0u) {
        const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_TIMER)) - 1;
        m.st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, static_cast<uint16_t>(t));
        if (t == 0) {
            int16_t x = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_POS_X));
            int16_t y = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_POS_Y));
            const int16_t hw = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_W));
            const int16_t hh = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_HALF_H));
            thor::game::p65_5_shift_pos_by_dir(
                static_cast<int8_t>(m.ld8(obj + thor::game::P65_5_OFF_OBJ_DIR)), x, y, hw, hh);
            m.st16(obj + thor::game::P65_5_OFF_OBJ_POS_X, static_cast<uint16_t>(x));
            m.st16(obj + thor::game::P65_5_OFF_OBJ_POS_Y, static_cast<uint16_t>(y));
            m.st32(obj + thor::game::P65_5_OFF_OBJ_POS_Z, 0u);
            c.r[4] = obj;
            call(c, 0x0602E75Eu, thor::game::P65_5_FUNC_0600E1E4);
            m.st16(obj + thor::game::P65_5_OFF_OBJ_POS_Z, static_cast<uint16_t>(c.r[0]));
            c.r[4] = obj;
            call(c, 0x0602E766u, thor::game::P65_5_FUNC_0600DEDC);
            m.st16(obj + thor::game::P65_5_OFF_OBJ_WORD4C, 16u);
            m.st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5, m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 247u);
            m.st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6, m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS6) & 191u);
            return;
        }
    }
    if ((m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS5) & 1u) != 0u &&
        static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD4C)) == 16) {
        m.st8(obj + thor::game::P65_5_OFF_OBJ_FLAGS7, m.ld8(obj + thor::game::P65_5_OFF_OBJ_FLAGS7) & 170u);
        c.r[4] = obj;
        tail(c, thor::game::P65_5_FUNC_0602D990);
    }
}

/// @brief Native override for `0x0604B78E`.
inline void p65_5_f_0604B78E(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    const int16_t t = static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_TIMER)) - 1;
    m.st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, static_cast<uint16_t>(t));
    if (t == 0) {
        c.r[4] = 60u;
        call(c, 0x0604B7B2u, thor::game::P65_5_FUNC_06019344);
        const uint32_t child = c.r[0];
        if (child != 0u) {
            c.r[5] = child;
            c.r[4] = obj;
            call(c, 0x0604B7C0u, thor::game::P65_5_FUNC_06019386);
            m.st16(child + thor::game::P65_5_OFF_OBJ_WORD7E, 13u);
            m.st8(child + thor::game::P65_5_OFF_OBJ_FLAGS5, m.ld8(child + thor::game::P65_5_OFF_OBJ_FLAGS5) & 247u);
            m.st8(child + thor::game::P65_5_OFF_OBJ_FLAGS6, m.ld8(child + thor::game::P65_5_OFF_OBJ_FLAGS6) & 191u);
            m.st16(child + thor::game::P65_5_OFF_OBJ_WORD56, 0xFFFFu);
        }
        const int16_t cnt = static_cast<int16_t>(m.ld16(sub + 8u)) - 1;
        m.st16(sub + 8u, static_cast<uint16_t>(cnt));
        if (cnt == 0) {
            m.st16(obj, 0u);
            return;
        }
        m.st16(obj + thor::game::P65_5_OFF_OBJ_TIMER, 10u);
        m.st8(thor::game::P65_5_ADDR_06088B0F, 3u);
    }
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0604B800u, thor::game::P65_5_FUNC_0601A4C6);
    c.r[7] = 0x00080000u;
    c.r[6] = m.ld32(sub);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    call(c, 0x0604B810u, thor::game::P65_5_FUNC_0601A28C);
    c.r[15] += 4u;
    const uint32_t ang = c.r[0];
    m.st32(sub, ang);
    c.r[4] = ang;
    call(c, 0x0604B81Au, thor::game::P65_5_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>(c.r[0] << 4) >> 4;
    m.st32(obj + thor::game::P65_5_OFF_OBJ_POS_X32,
         m.ld32(obj + thor::game::P65_5_OFF_OBJ_POS_X32) + static_cast<uint32_t>(vx));
    c.r[4] = m.ld32(sub);
    call(c, 0x0604B832u, thor::game::P65_5_FUNC_06077948);
    const int32_t vy = (13 * static_cast<int32_t>(c.r[0])) >> 4;
    m.st32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32,
         m.ld32(obj + thor::game::P65_5_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(vy));
}

/// @brief Native override for `0x06050DB6` (spawn linked child actor).
inline void p65_5_f_06050DB6(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    c.r[4] = 1u;
    call(c, 0x06050DCEu, thor::game::P65_5_FUNC_06019344);
    const uint32_t spawned = c.r[0];
    if (spawned == 0u) {
        c.r[0] = 0u;
        return;
    }
    uint32_t src = m.ld32(sub + 16u);
    if (src == 0u) {
        src = obj;
    }
    c.r[2] = src;
    c.r[1] = spawned;
    c.r[0] = 0x0114u;
    call(c, 0x06050DEAu, thor::game::P65_5_FUNC_0606DF28);
    m.st16(spawned + 2u, 32u);
    m.st8(spawned + thor::game::P65_5_OFF_OBJ_BYTE5D, 32u);
    int16_t w = 54;
    if (src != obj) {
        c.r[5] = 0x013Cu;
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src + thor::game::P65_5_OFF_OBJ_WORD58)));
        call(c, 0x06050E06u, thor::game::P65_5_FUNC_0600406C);
        w = static_cast<int16_t>(c.r[0]);
    }
    m.st16(spawned + thor::game::P65_5_OFF_OBJ_WORD5A, static_cast<uint16_t>(w));
    m.st16(spawned + thor::game::P65_5_OFF_OBJ_WORD58, static_cast<uint16_t>(w));
    m.st16(spawned + thor::game::P65_5_OFF_OBJ_HALF_W, 1u);
    m.st16(spawned + thor::game::P65_5_OFF_OBJ_HALF_H, 1u);
    m.st8(spawned + thor::game::P65_5_OFF_OBJ_DIR, 0u);
    if (src != obj) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(src + thor::game::P65_5_OFF_OBJ_WORD5A)));
        c.r[4] = 40u;
        call(c, 0x06050E2Eu, thor::game::P65_5_FUNC_0600406C);
        m.st16(spawned + thor::game::P65_5_OFF_OBJ_POS_Z,
             static_cast<uint16_t>(static_cast<int16_t>(m.ld16(spawned + thor::game::P65_5_OFF_OBJ_POS_Z)) +
                                   static_cast<int16_t>(c.r[0])));
    }
    m.st16(spawned + thor::game::P65_5_OFF_OBJ_Z_SHADOW, m.ld16(spawned + thor::game::P65_5_OFF_OBJ_POS_Z));
    c.r[4] = spawned;
    call(c, 0x06050E44u, thor::game::P65_5_FUNC_0600DEDC);
    m.st32(spawned + thor::game::P65_5_OFF_OBJ_VEL_Z, 0u);
    m.st32(spawned + thor::game::P65_5_OFF_OBJ_VEL_X32, 0u);
    m.st32(spawned + thor::game::P65_5_OFF_OBJ_VEL_Y32, 0u);
    const uint32_t sp_sub = spawned + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    m.st32(sp_sub, src);
    m.st32(sp_sub + 16u, 0u);
    if (src == obj) {
        m.st32(sub + 20u, spawned);
    } else {
        m.st32(src + thor::game::P65_5_OFF_SUBSTRUCT_D4 + 16u, spawned);
    }
    c.r[6] = thor::game::P65_5_TBL_06085E34;
    c.r[5] = 36u;
    c.r[4] = spawned;
    call(c, 0x06050E6Eu, thor::game::P65_5_FUNC_0601BF98);
    m.st32(sub + 16u, spawned);
    m.st16(sub + 24u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(sub + 24u)) - 1));
    c.r[5] = 0x013Cu;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 26u)));
    call(c, 0x06050E80u, thor::game::P65_5_FUNC_0600406C);
    m.st16(sub + 26u, static_cast<uint16_t>(c.r[0]));
    c.r[0] = spawned;
}

/// @brief Native override for `0x06053148`.
inline void p65_5_f_06053148(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t buf = c.r[15];
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(other + thor::game::P65_5_OFF_OBJ_WORD58)));
    c.r[4] = 9u;
    call(c, 0x0605316Au, thor::game::P65_5_FUNC_0600406C);
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 14u)));
    c.r[4] = buf;
    call(c, 0x0605317Cu, thor::game::P65_5_FUNC_0601B792);
    m.st32(obj + 16u, m.ld32(other + 16u) - m.ld32(buf + 0u));
    m.st32(obj + 20u, m.ld32(other + 20u) - m.ld32(buf + 4u));
    m.st32(obj + 24u, m.ld32(other + 24u) - m.ld32(buf + 8u));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD58)));
    c.r[4] = 9u;
    call(c, 0x060531ACu, thor::game::P65_5_FUNC_0600406C);
    c.r[7] = c.r[0];
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 14u)));
    c.r[4] = buf;
    call(c, 0x060531BEu, thor::game::P65_5_FUNC_0601B792);
    m.st32(obj + 16u, m.ld32(obj + 16u) - m.ld32(buf + 0u));
    m.st32(obj + 20u, m.ld32(obj + 20u) - m.ld32(buf + 4u));
    m.st32(obj + 24u, m.ld32(obj + 24u) - m.ld32(buf + 8u));
    c.r[15] += 12u;
    c.r[4] = obj;
    call(c, 0x060531E2u, thor::game::P65_5_FUNC_0600E1E4);
    const int16_t z_floor = static_cast<int16_t>(c.r[0]);
    if (z_floor > static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_POS_Z))) {
        m.st16(obj + thor::game::P65_5_OFF_OBJ_POS_Z, static_cast<uint16_t>(z_floor));
    }
    m.st16(obj + thor::game::P65_5_OFF_OBJ_Z_SHADOW, m.ld16(obj + thor::game::P65_5_OFF_OBJ_POS_Z));
    c.r[4] = obj;
    call(c, 0x060531FCu, thor::game::P65_5_FUNC_0600DEDC);
}

/// @brief Native override for `0x0605AB2E`.
inline void p65_5_f_0605AB2E(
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
    const uint32_t sub = obj + thor::game::P65_5_OFF_SUBSTRUCT_D4;
    if ((m.ld8(sub + 16u) & 16u) == 0u) {
        return;
    }
    const uint32_t p = m.ld32(sub + 8u) + 2u;
    m.st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 16u)) - 22));
    m.st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 20u)) - 36));
    int32_t idx = static_cast<int16_t>(m.ld16(p + 6u)) + 1;
    if (static_cast<int16_t>(idx) >= 3) {
        idx = 0;
    }
    m.st16(p + 6u, static_cast<uint16_t>(idx));
    const uint32_t arg5 = static_cast<uint32_t>(idx + static_cast<int16_t>(m.ld16(obj + thor::game::P65_5_OFF_OBJ_WORD7C)) + 0x200B);
    c.r[15] -= 4u;
    m.st32(c.r[15], arg5);
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(p)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(p + 2u)));
    c.r[5] = p + 8u;
    c.r[4] = obj;
    call(c, 0x0605AB86u, thor::game::P65_5_FUNC_0601CA9E);
    c.r[15] += 4u;
    m.st16(obj + 16u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 16u)) + 22));
    m.st16(obj + 20u, static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + 20u)) + 36));
}

} // namespace

bool dispatch_0th2_p65_69_s8(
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
        case 0x0602CA1Cu: p65_5_f_0602CA1C(c, m, call, tail, poll); return true;
        case 0x0602E6B8u: p65_5_f_0602E6B8(c, m, call, tail, poll); return true;
        case 0x0604B78Eu: p65_5_f_0604B78E(c, m, call, tail, poll); return true;
        case 0x06050DB6u: p65_5_f_06050DB6(c, m, call, tail, poll); return true;
        case 0x06053148u: p65_5_f_06053148(c, m, call, tail, poll); return true;
        case 0x0605AB2Eu: p65_5_f_0605AB2E(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
