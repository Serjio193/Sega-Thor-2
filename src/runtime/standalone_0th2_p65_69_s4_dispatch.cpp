/// @file standalone_0th2_p65_69_s4_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 4.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_2.hpp"
#include "thor/game/p65_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605C86C` (conditional substruct reset + tail call).
inline void p65_2_f_0605C86C(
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
    const uint32_t sub = obj + thor::game::P65_2_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P65_2_OFF_OBJ_FLAGS5) & 1u) != 0u) {
        m.st16(sub + 20u, 0u);
        c.r[5] = sub;
        c.r[4] = obj;
        c.r[0] = 0u;
        tail(c, thor::game::P65_2_FUNC_0605D4C8);
    }
}

/// @brief Native override for `0x0605FE8A` (orbit/angle step and velocity integration).
inline void p65_2_f_0605FE8A(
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
    const uint32_t sub = obj + thor::game::P65_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(m.ld16(sub + 14u) - 1u);
    m.st16(sub + 14u, static_cast<uint16_t>(timer));
    if (timer < 1) {
        m.st16(obj + thor::game::P65_2_OFF_OBJ_WORD7E, 12u);
    }
    const uint32_t next_ang = thor::game::p65_2_wrap_angle_360(m.ld32(sub));
    m.st32(sub, next_ang);
    c.r[4] = next_ang;
    call(c, 0x0605FED4u, thor::game::P65_2_FUNC_060193CC);
    m.st8(obj + thor::game::P65_2_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_X32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_X32) + m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_X32));
    m.st32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32, m.ld32(obj + thor::game::P65_2_OFF_OBJ_POS_Y32) + m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_Y32));
    m.st32(obj + thor::game::P65_2_OFF_OBJ_VEL_Z2, m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_Z2) + m.ld32(obj + thor::game::P65_2_OFF_OBJ_VEL_Z));
}

/// @brief Native override for `0x0606FE06` (256-entry 4-bank lookup table build).
inline void p65_2_f_0606FE06(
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
    static constexpr uint32_t kBankOffs[4] = { 0x0174u, 0x0178u, 0x017Cu, 0x0180u };
    static constexpr uint32_t kRetPcs[4] = { 0x0606FE60u, 0x0606FE7Au, 0x0606FE94u, 0x0606FEAEu };
    const uint32_t base = m.ld32(c.r[4]);
    const uint32_t mode = (c.r[5] == 24u) ? 2u : 1u;
    for (uint32_t b = 0u; b < 4u; ++b) {
        m.st32(base + kBankOffs[b], base + 0x0384u + (b << 10));
    }
    for (uint32_t i = 0u; i < 0x0100u; ++i) {
        if (i != 0u) {
            poll();
        }
        const uint32_t off = static_cast<uint32_t>(static_cast<int8_t>(i)) << 2;
        for (uint32_t b = 0u; b < 4u; ++b) {
            const uint32_t ptr = m.ld32(base + kBankOffs[b]) + off;
            c.r[0] = i + (b << 8);
            c.r[1] = mode;
            call(c, kRetPcs[b], thor::game::P65_2_FUNC_0606E008);
            m.st32(ptr, (c.r[0] << 2) + base + 0x1184u);
        }
    }
}

/// @brief Native override for `0x0605D080` (flag check + tail jump).
inline void p65_3_f_0605D080(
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
    const uint32_t sub = obj + thor::game::P65_3_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5) & 1u) == 0u) {
        c.r[5] = sub;
        return;
    }
    m.st16(sub + 32u, 2u);
    c.r[5] = sub;
    c.r[3] = 2u;
    c.r[0] = 32u;
    tail(c, thor::game::P65_3_FUNC_0605D4C8);
}

/// @brief Native override for `0x06063F66` (countdown + hit state transition).
inline void p65_3_f_06063F66(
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
    if (m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE62) != 0u) {
        m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD50) + 1u));
        const int8_t next = static_cast<int8_t>(m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE62) - 1u);
        m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    const uint8_t b66 = m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE66);
    if (b66 != 0u) {
        const uint32_t arg5 = static_cast<uint32_t>(b66) & 0x7Eu;
        m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE66, 0u);
        c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD68)));
        c.r[5] = arg5;
        c.r[4] = obj;
        call(c, 0x06063FB8u, thor::game::P65_3_FUNC_0601890A);
        c.r[6] = thor::game::P65_3_TBL_06086130;
        c.r[5] = 28u;
        c.r[4] = obj;
        call(c, 0x06063FC2u, thor::game::P65_3_FUNC_0601BF98);
        m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD76, 0u);
        m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD72, 0u);
        c.r[0] = 1u;
        return;
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606BF20` (integer atan2 octant/degree lookup).
inline void p65_3_f_0606BF20(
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
    int32_t r4 = static_cast<int32_t>(c.r[4]);
    int32_t r5 = static_cast<int32_t>(c.r[5]);
    if (r4 == r5) {
        c.r[0] = 45u;
        return;
    }
    if (r5 == 0) {
        c.r[0] = 90u;
        return;
    }
    bool swapped = false;
    if (r5 <= r4) {
        std::swap(r4, r5);
        swapped = true;
    }
    const uint32_t q16 = thor::game::p65_3_sh2_div16_q16(
        static_cast<uint32_t>(r4) << 16, static_cast<uint32_t>(r5) << 16);
    int32_t deg = 44;
    if (q16 >= m.ld32(thor::game::P65_3_TBL_06082B64 + 0x00B0u)) {
        deg = 45;
    } else {
        if (q16 >= m.ld32(thor::game::P65_3_TBL_06082B64 + 0x0058u)) {
            deg = (q16 >= m.ld32(thor::game::P65_3_TBL_06082B64 + 0x0084u)) ? 33 : 22;
        } else {
            deg = (q16 >= m.ld32(thor::game::P65_3_TBL_06082B64 + 0x002Cu)) ? 11 : 0;
        }
        while (q16 >= m.ld32(thor::game::P65_3_TBL_06082B64 + (static_cast<uint32_t>(deg) << 2))) {
            ++deg;
            poll();
        }
    }
    if (swapped) {
        deg = 90 - deg;
    }
    c.r[0] = static_cast<uint32_t>(deg);
}

/// @brief Native override for `0x0604B2CE` (homing step toward target).
inline void p65_3_f_0604B2CE(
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
    c.r[5] = 0u;
    call(c, 0x0604B2DEu, thor::game::P65_3_FUNC_0600E380);
    c.r[5] = 1u;
    c.r[4] = obj;
    call(c, 0x0604B2E6u, thor::game::P65_3_FUNC_0601A4C6);
    const uint32_t target = c.r[0];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y)) - 64);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_X)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Y)));
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_POS_X)));
    call(c, 0x0604B2FEu, thor::game::P65_3_FUNC_0606BEAC);
    if (static_cast<int32_t>(c.r[0]) > 4) {
        const int16_t timer = static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_WORD80) - 1u);
        m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
        if (timer != 0) {
            const int32_t dx = static_cast<int16_t>(m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_X)) -
                               static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_POS_X));
            const int32_t dy = (static_cast<int16_t>(m.ld16(target + thor::game::P65_3_OFF_OBJ_POS_Y)) -
                                static_cast<int16_t>(m.ld16(obj + thor::game::P65_3_OFF_OBJ_POS_Y))) - 64;
            c.r[5] = static_cast<uint32_t>(dx);
            c.r[4] = static_cast<uint32_t>(dy);
            call(c, 0x0604B33Au, thor::game::P65_3_FUNC_0606BFBC);
            int32_t ang = static_cast<int16_t>(c.r[0]);
            if (ang > 180) {
                ang -= 360;
            }
            const uint32_t ang_q16 = static_cast<uint32_t>(ang) << 16;
            c.r[4] = ang_q16;
            call(c, 0x0604B34Eu, thor::game::P65_3_FUNC_06077988);
            const int32_t sx = static_cast<int32_t>(static_cast<uint32_t>(static_cast<int32_t>(c.r[0]) * 3) << 4) >> 4;
            m.st32(obj + thor::game::P65_3_OFF_OBJ_POS_X32,
                m.ld32(obj + thor::game::P65_3_OFF_OBJ_POS_X32) + static_cast<uint32_t>(sx));
            c.r[4] = ang_q16;
            call(c, 0x0604B36Cu, thor::game::P65_3_FUNC_06077948);
            const int32_t sy = (static_cast<int32_t>(c.r[0]) * 41) >> 4;
            m.st32(obj + thor::game::P65_3_OFF_OBJ_POS_Y32,
                m.ld32(obj + thor::game::P65_3_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(sy));
            return;
        }
    }
    m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD7E, 8u);
    m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD4C, 2u);
}

/// @brief Native override for `0x060137E8` (main 63-actor update loop).
inline void p65_3_f_060137E8(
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
    uint32_t obj = thor::game::P65_3_ARR_06088E28;
    for (int32_t i = 0; i < 63; ++i) {
        if (i != 0) {
            poll();
        }
        const int16_t type = static_cast<int16_t>(m.ld16(obj));
        if (type >= 5) {
            if ((m.ld32(obj + thor::game::P65_3_OFF_OBJ_COL_BC) & 0x40000000u) != 0u &&
                m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE62) == 0u &&
                m.ld32(obj + 12u) == 0u &&
                (m.ld16(obj + 2u) & 4u) != 0u &&
                (m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE7) & 16u) == 0u) {
                m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE64, 0u);
                m.st16(obj + thor::game::P65_3_OFF_OBJ_WORD68, 0x7FFFu);
                m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE63, 0u);
                const int16_t g = static_cast<int16_t>(m.ld16(thor::game::P65_3_ADDR_060886EC));
                m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE66, (g == 51 || g == 0x0243) ? 4u : 1u);
                m.st8(obj + thor::game::P65_3_OFF_OBJ_BYTE65, m.ld8(obj + thor::game::P65_3_OFF_OBJ_BYTE5C));
                m.st32(obj + thor::game::P65_3_OFF_OBJ_LONG_C0, 0u);
                m.st32(obj + thor::game::P65_3_OFF_OBJ_VEL_X32, 0u);
                m.st32(obj + thor::game::P65_3_OFF_OBJ_VEL_Y32, 0u);
                m.st32(obj + thor::game::P65_3_OFF_OBJ_VEL_Z, 0u);
                c.r[6] = 32u;
                c.r[5] = 12u;
                c.r[4] = obj;
                call(c, 0x06013874u, thor::game::P65_3_FUNC_06013924);
            }
            const int16_t cur_type = static_cast<int16_t>(m.ld16(obj));
            const uint32_t fn = m.ld32(thor::game::P65_3_TBL_0608306C + static_cast<uint32_t>((cur_type - 5) << 2));
            c.r[4] = obj;
            call(c, 0x06013882u, fn);
        } else if (type == -1) {
            c.r[4] = obj;
            call(c, 0x06013892u, thor::game::P65_3_FUNC_060182B4);
        }
        obj += 0x0114u;
    }
}

} // namespace

bool dispatch_0th2_p65_69_s4(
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
        case 0x0605C86Cu: p65_2_f_0605C86C(c, m, call, tail, poll); return true;
        case 0x0605FE8Au: p65_2_f_0605FE8A(c, m, call, tail, poll); return true;
        case 0x0606FE06u: p65_2_f_0606FE06(c, m, call, tail, poll); return true;
        case 0x0605D080u: p65_3_f_0605D080(c, m, call, tail, poll); return true;
        case 0x06063F66u: p65_3_f_06063F66(c, m, call, tail, poll); return true;
        case 0x0606BF20u: p65_3_f_0606BF20(c, m, call, tail, poll); return true;
        case 0x0604B2CEu: p65_3_f_0604B2CE(c, m, call, tail, poll); return true;
        case 0x060137E8u: p65_3_f_060137E8(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
