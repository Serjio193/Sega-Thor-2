/// @file standalone_0th2_p65_69_s1_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P65..P69, shard 1.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p65_0th2_1.hpp"
#include "standalone_0th2_p65_69_helpers.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x060106A4`.
inline void p65_1_f_060106A4(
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
    m.st8(m.ld32(thor::game::P65_1_ADDR_06094F48) + 11u, 2u);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD52)) == 12 &&
        (m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const int16_t w5a = static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD5A));
        c.r[4] = obj;
        c.r[5] = 1u;
        c.r[6] = 32u;
        call(c, 0x060106D8u, thor::game::P65_1_FUNC_06013924);
        const uint32_t sp_base = c.r[15] - 24u;
        c.r[15] = sp_base;
        const uint32_t r11 = sp_base + 12u;
        const uint32_t r10 = sp_base;
        const int32_t facing = static_cast<int8_t>(m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5C));
        const uint32_t f4 = static_cast<uint32_t>(facing << 2);
        const uint32_t f2 = static_cast<uint32_t>(facing << 1);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_1_TBL_06082476 + f4))) << 8;
        c.r[5] = static_cast<uint32_t>(w5a);
        call(c, 0x060106EEu, thor::game::P65_1_FUNC_06004076);
        m.st32(r11, c.r[0]);
        c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(thor::game::P65_1_TBL_06082478 + f4))) << 8;
        c.r[5] = static_cast<uint32_t>(w5a);
        call(c, 0x06010700u, thor::game::P65_1_FUNC_06004076);
        m.st32(r11 + 4u, c.r[0]);
        const int32_t dz = 4 - static_cast<int8_t>(m.ld8(thor::game::P65_1_ADDR_06088705));
        c.r[4] = static_cast<uint32_t>(dz) << 16;
        c.r[5] = static_cast<uint32_t>(w5a);
        call(c, 0x06010710u, thor::game::P65_1_FUNC_06004076);
        m.st32(r11 + 8u, c.r[0]);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_1_TBL_06082486 + f2))) << 16;
        c.r[5] = static_cast<uint32_t>(w5a);
        call(c, 0x06010724u, thor::game::P65_1_FUNC_06004076);
        m.st32(r10, c.r[0]);
        c.r[4] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(thor::game::P65_1_TBL_06082487 + f2))) << 16;
        c.r[5] = static_cast<uint32_t>(w5a);
        call(c, 0x06010736u, thor::game::P65_1_FUNC_06004076);
        m.st32(r10 + 4u, c.r[0]);
        c.r[4] = 0x00080000u;
        c.r[5] = static_cast<uint32_t>(w5a);
        call(c, 0x06010740u, thor::game::P65_1_FUNC_06004076);
        m.st32(r10 + 8u, c.r[0]);
        c.r[4] = obj;
        c.r[5] = r11;
        c.r[6] = r10;
        c.r[7] = 2u;
        call(c, 0x0601074Au, thor::game::P65_1_FUNC_0601045C);
        c.r[15] = sp_base + 24u;
    }
    if ((m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        call(c, 0x06010754u, thor::game::P65_1_FUNC_06010BC2);
        c.r[4] = obj;
        c.r[5] = 7u;
        c.r[6] = 7u;
        call(c, 0x0601075Eu, thor::game::P65_1_FUNC_0600B204);
    }
}

/// @brief Native override for `0x0601D11E`.
inline void p65_1_f_0601D11E(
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
    const uint32_t ptr = c.r[5];
    const int32_t count = static_cast<int16_t>(c.r[6]);
    const int16_t arg3 = static_cast<int16_t>(c.r[7]);
    if (count == 0 || ptr == 0u || static_cast<int16_t>(m.ld16(ptr)) != -2) {
        return;
    }
    if ((m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE1C) & 16u) != 0u &&
        m.ld8(thor::game::P65_1_ADDR_060917C2) == 0u) {
        return;
    }
    const uint32_t list_base = ptr + 2u;
    int32_t idx = static_cast<int16_t>(m.ld16(list_base + 2u));
    int32_t step = count;
    while (step > 0) {
        idx += step;
        const int32_t cap = static_cast<int16_t>(m.ld16(list_base));
        if (idx > cap) {
            idx -= cap;
        }
        --step;
        poll();
    }
    if (step > count) {
        return;
    }
    while (true) {
        const uint32_t entry = list_base + static_cast<uint32_t>(idx << 2);
        const int16_t ex = static_cast<int16_t>(m.ld16(entry + 4u));
        const int16_t ey = static_cast<int16_t>(m.ld16(entry + 6u));
        if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_POS_X)) != ex ||
            static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_POS_Y)) != ey) {
            c.r[4] = obj;
            c.r[5] = static_cast<uint32_t>(ex);
            c.r[6] = static_cast<uint32_t>(ey);
            c.r[7] = static_cast<uint32_t>(arg3);
            call(c, 0x0601D1AAu, thor::game::P65_1_FUNC_0601D210);
        }
        idx -= step;
        if (idx < 0) {
            idx += static_cast<int16_t>(m.ld16(list_base));
        }
        ++step;
        if (step > count) {
            break;
        }
        poll();
    }
}

/// @brief Native override for `0x0601FE6C`.
inline void p65_1_f_0601FE6C(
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
    const uint32_t sub = obj + thor::game::P65_1_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD52)) == 4 &&
        (m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 4u) != 0u) {
        if (static_cast<int16_t>(m.ld16(m.ld32(sub + 20u))) == -1) {
            p65_1_call_06020FF6(c, m, call, tail, poll, 0x0601FEA0u, obj, 0x000C0000u, 0u, 0x00028000u, 0u);
        }
        c.r[4] = 60u;
        call(c, 0x0601FEA8u, thor::game::P65_1_FUNC_0601936A);
        m.st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, m, call, tail, poll, 0x0601FEBEu, obj, 0x000A0000u, 0x00030000u, 0x00024000u, 0x00008000u);
        c.r[4] = 60u;
        call(c, 0x0601FEC4u, thor::game::P65_1_FUNC_0601936A);
        m.st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, m, call, tail, poll, 0x0601FEDAu, obj, 0x000A0000u, 0xFFFD0000u, 0x00024000u, 0xFFFF8000u);
        c.r[4] = 60u;
        call(c, 0x0601FEE0u, thor::game::P65_1_FUNC_0601936A);
        m.st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, m, call, tail, poll, 0x0601FEF6u, obj, 0x00080000u, 0x00060000u, 0x0001C000u, 0x0000C000u);
        c.r[4] = 60u;
        call(c, 0x0601FEFCu, thor::game::P65_1_FUNC_0601936A);
        m.st32(sub + 20u, c.r[0]);
        if (c.r[0] == 0u) {
            return;
        }
        p65_1_call_06020FF6(c, m, call, tail, poll, 0x0601FF12u, obj, 0x00080000u, 0xFFFA0000u, 0x0001C000u, 0xFFFF4000u);
        c.r[4] = obj;
        c.r[5] = 62u;
        c.r[6] = 32u;
        call(c, 0x0601FF1Eu, thor::game::P65_1_FUNC_06013924);
    }
    if ((m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        call(c, 0x0601FF28u, thor::game::P65_1_FUNC_06018460);
        c.r[4] = obj;
        tail(c, thor::game::P65_1_FUNC_0601F514);
    }
}

/// @brief Native override for `0x0602C9CE`.
inline void p65_1_f_0602C9CE(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD52)) == 8) {
        const int16_t next = static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD80)) - 1;
        m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next == 0) {
            m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD50, 1u);
        }
    }
    c.r[4] = obj;
    c.r[5] = 3u;
    call(c, 0x0602C9F8u, thor::game::P65_1_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P65_1_FUNC_0602BE78);
    }
}

/// @brief Native override for `0x0604168A`.
inline void p65_1_f_0604168A(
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
    int16_t val = static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_WORD68));
    if (m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE62) == 1u) {
        const int32_t flags = static_cast<int8_t>(m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE66));
        if (flags != 0 && val > 16) {
            const uint8_t param = m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE61);
            int32_t base = 0;
            bool call_helper = true;
            if ((flags & 1) != 0) {
                base = 0x008E;
            } else if ((flags & 8) != 0) {
                base = 0x014E;
            } else if ((flags & 4) != 0) {
                base = 0x012E;
            } else {
                call_helper = false;
            }
            if (call_helper) {
                c.r[4] = static_cast<uint32_t>(val);
                c.r[5] = static_cast<uint32_t>(thor::game::p65_1_scaled_param(base, param));
                call(c, 0x060416E2u, thor::game::P65_1_FUNC_0600406C);
                val = static_cast<int16_t>(c.r[0]);
            }
            if (val < 16) {
                val = 16;
            }
        }
    }
    m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD68, static_cast<uint16_t>(val));
    c.r[0] = static_cast<uint32_t>(static_cast<int32_t>(val));
}

/// @brief Native override for `0x06047928`.
inline void p65_1_f_06047928(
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
    const uint32_t sub = obj + thor::game::P65_1_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        return;
    }
    m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD8A, 0u);
    m.st8(obj + thor::game::P65_1_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P65_1_OFF_OBJ_BYTE7) & 0xEFu);
    m.st16(sub + 14u, 0u);
    m.st16(sub + 12u, 3u);
    if (m.ld8(sub + 16u) == 1u) {
        m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD4C, (m.ld16(sub + 10u) != 0u) ? 17u : 2u);
        m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD7E, 2u);
        m.st8(sub + 16u, 0u);
    } else {
        c.r[4] = obj;
        c.r[5] = 2u;
        call(c, 0x06047986u, thor::game::P65_1_FUNC_0601A4C6);
        const uint32_t target = c.r[0];
        bool fallback = true;
        if (target != 0u && m.ld16(sub + 10u) == 0u) {
            c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_POS_X)));
            c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P65_1_OFF_OBJ_POS_Y)));
            c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P65_1_OFF_OBJ_POS_X)));
            c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(target + thor::game::P65_1_OFF_OBJ_POS_Y)));
            call(c, 0x060479A6u, thor::game::P65_1_FUNC_0606BEAC);
            if (static_cast<int32_t>(c.r[0]) < 75) {
                m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD7E, 15u);
                m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD4C, 5u);
                m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD80, 2u);
                m.st8(sub + 17u, 1u);
                fallback = false;
            }
        }
        if (fallback) {
            m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD4C, 3u);
            m.st16(obj + thor::game::P65_1_OFF_OBJ_WORD7E, 10u);
        }
    }
    m.st32(obj + thor::game::P65_1_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + thor::game::P65_1_OFF_OBJ_VEL_Y32, 0u);
    m.st32(obj + thor::game::P65_1_OFF_OBJ_VEL_X32, 0u);
}

/// @brief Native override for `0x0604A5B6` (clear type-55 actors except `r4`).
inline void p65_1_f_0604A5B6(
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
    const uint32_t skip_actor = c.r[4];
    uint32_t actor = thor::game::P65_1_ARR_06089278;
    for (int32_t i = 0; i < 43; ++i) {
        if (i != 0) {
            poll();
        }
        if (static_cast<int16_t>(m.ld16(actor)) == 55 && actor != skip_actor) {
            m.st16(actor, 0u);
        }
        actor += 0x0114u;
    }
}

} // namespace

bool dispatch_0th2_p65_69_s1(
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
        case 0x060106A4u: p65_1_f_060106A4(c, m, call, tail, poll); return true;
        case 0x0601D11Eu: p65_1_f_0601D11E(c, m, call, tail, poll); return true;
        case 0x0601FE6Cu: p65_1_f_0601FE6C(c, m, call, tail, poll); return true;
        case 0x0602C9CEu: p65_1_f_0602C9CE(c, m, call, tail, poll); return true;
        case 0x0604168Au: p65_1_f_0604168A(c, m, call, tail, poll); return true;
        case 0x06047928u: p65_1_f_06047928(c, m, call, tail, poll); return true;
        case 0x0604A5B6u: p65_1_f_0604A5B6(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
