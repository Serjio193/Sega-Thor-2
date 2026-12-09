/// @file standalone_0th2_p55_59_s16_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 16.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p58_0th2_1.hpp"
#include "thor/game/p58_0th2_2.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06058000`.
inline void p58_1_f_06058000(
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
    const uint32_t parent_obj = c.r[4];
    c.r[4] = 0x00F0u;
    call(c, 0x06058010u, thor::game::P58_1_FUNC_06019344);
    const uint32_t obj = c.r[0];
    if (obj == 0u) {
        return;
    }
    c.r[5] = obj;
    c.r[4] = parent_obj;
    call(c, 0x0605801Eu, thor::game::P58_1_FUNC_06019386);
    const uint32_t sub = obj + thor::game::P58_1_OFF_SUBSTRUCT_D4;
    m.st16(sub + 14u, 3u);
    m.st8(obj + thor::game::P58_1_OFF_OBJ_BYTE1E, 2u);
    m.st32(obj + thor::game::P58_1_OFF_OBJ_LONG40, 0u);
    m.st32(obj + thor::game::P58_1_OFF_OBJ_LONG44, 0u);
    m.st32(obj + thor::game::P58_1_OFF_OBJ_VEL_Z, 0u);
    m.st32(obj + thor::game::P58_1_OFF_OBJ_LONGB4, 0u);
    m.st32(obj + thor::game::P58_1_OFF_OBJ_LONGB0, 0u);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD7E, 6u);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD4C, 3u);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD26, 3u);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD28, 2u);
    m.st8(obj + thor::game::P58_1_OFF_OBJ_BYTE7, m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE7) | 0x11u);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD58, 0x011Eu);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD5A, 0x011Eu);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD80, 0u);
    m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD8A, 0u);
}

/// @brief Native override for `0x06058ECC`.
inline void p58_1_f_06058ECC(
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
    struct ProbeCase {
        uint32_t probe_id;
        uint32_t next_state;
        uint32_t ret_pc;
    };
    static constexpr ProbeCase kCases[4] = {
        {0x00C0u, 12u, 0x06058EEAu},
        {0x00D5u, 13u, 0x06058EFAu},
        {0x00F0u, 14u, 0x06058F0Au},
        {0x011Eu, 21u, 0x06058F1Au},
    };
    const uint32_t obj = c.r[4];
    const uint32_t sub_val = m.ld32(obj + thor::game::P58_1_OFF_SUBSTRUCT_D4);
    int32_t matched_state = -1;
    for (const ProbeCase& pc : kCases) {
        c.r[6] = pc.probe_id;
        c.r[5] = sub_val;
        c.r[4] = obj;
        call(c, pc.ret_pc, thor::game::P58_1_FUNC_06019492);
        if (c.r[0] != 0u) {
            matched_state = static_cast<int32_t>(pc.next_state);
            break;
        }
    }
    if (matched_state >= 0) {
        c.r[6] = thor::game::P58_1_TBL_06085F40;
        c.r[5] = static_cast<uint32_t>(matched_state);
        c.r[4] = obj;
        call(c, 0x06058F2Eu, thor::game::P58_1_FUNC_0601BF98);
        c.r[0] = 1u;
    } else {
        c.r[0] = 0u;
    }
}

/// @brief Native override for `0x0605BAE2`.
inline void p58_1_f_0605BAE2(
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
    const uint8_t b5 = m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5);
    if ((b5 & 1u) != 0u) {
        m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD4C, 2u);
        m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD7E, 2u);
        const uint32_t param = static_cast<uint32_t>(m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE61));
        m.st16(obj + thor::game::P58_1_OFF_OBJ_WORD6E, static_cast<uint16_t>(param << 4));
        c.r[4] = 2u;
        call(c, 0x0605BB0Eu, thor::game::P58_1_FUNC_06014BDC);
    }
    if ((m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5) & 4u) == 0u) {
        return;
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_1_OFF_OBJ_WORD52)) == 16) {
        c.r[6] = 32u;
        c.r[5] = 103u;
        c.r[4] = thor::game::P58_1_ADDR_06088D14;
        call(c, 0x0605BB28u, thor::game::P58_1_FUNC_06013924);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_1_OFF_OBJ_WORD52)) == 36) {
        c.r[6] = 32u;
        c.r[5] = 51u;
        c.r[4] = thor::game::P58_1_ADDR_06088D14;
        call(c, 0x0605BB38u, thor::game::P58_1_FUNC_06013924);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_1_OFF_OBJ_WORD52)) == 80) {
        c.r[6] = 0x00FFu;
        c.r[5] = 76u;
        c.r[4] = thor::game::P58_1_ADDR_06088D14;
        call(c, 0x0605BB48u, thor::game::P58_1_FUNC_06013924);
    }
}

/// @brief Native override for `0x0605CF30`.
inline void p58_1_f_0605CF30(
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
    c.r[5] = 4u;
    c.r[4] = obj;
    call(c, 0x0605CF3Cu, thor::game::P58_1_FUNC_0600E380);
    if ((m.ld8(obj + thor::game::P58_1_OFF_OBJ_BYTE5) & 1u) != 0u) {
        c.r[4] = obj;
        tail(c, thor::game::P58_1_FUNC_0605D4C8);
    }
}

/// @brief Native override for `0x0604AFA8`.
inline void p58_2_f_0604AFA8(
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
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_2_OFF_OBJ_WORD52)) == 12 &&
        (m.ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 4u) != 0u) {
        const uint32_t child = m.ld32(sub + 24u) - 2u;
        c.r[5] = child;
        c.r[4] = obj;
        call(c, 0x0604AFCEu, thor::game::P58_2_FUNC_06019386);
        m.st32(child + thor::game::P58_2_OFF_OBJ_POS_Y,
            m.ld32(child + thor::game::P58_2_OFF_OBJ_POS_Y) + 0x0100u);
        m.st16(child + thor::game::P58_2_OFF_OBJ_WORD7E, 34u);
        m.st16(child + thor::game::P58_2_OFF_OBJ_WORD4C, 78u);
        m.st16(child + thor::game::P58_2_OFF_OBJ_WORD58, 16u);
        m.st16(child + thor::game::P58_2_OFF_OBJ_WORD5A, 0x0300u);
    }
    if ((m.ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 1u) != 0u) {
        const int16_t cur = static_cast<int16_t>(m.ld16(thor::game::P58_2_PTR_0608870A));
        if (cur < 0x7FFF) {
            m.st16(thor::game::P58_2_PTR_0608870A, static_cast<uint16_t>(cur + 1));
        }
        m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 33u);
        m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 0x00B4u);
        m.st8(obj + thor::game::P58_2_OFF_OBJ_BYTE6,
            m.ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE6) | 0x40u);
    }
}

/// @brief Native override for `0x0606D320`.
inline void p58_2_f_0606D320(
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
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    const int16_t timer = static_cast<int16_t>(
        static_cast<int16_t>(m.ld16(obj + thor::game::P58_2_OFF_OBJ_WORD80)) - 1);
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, static_cast<uint16_t>(timer));
    if (timer < 0) {
        if (static_cast<int16_t>(m.ld16(sub + 38u)) < 10) {
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x0606D34Au, thor::game::P58_2_FUNC_0606D8F0);
        }
        m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 1u);
        const uint16_t w4c = (static_cast<int16_t>(m.ld16(sub + 38u)) == 10) ? 13u : 10u;
        m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, w4c);
    }
    const int16_t sub38 = static_cast<int16_t>(m.ld16(sub + 38u));
    c.r[5] = (sub38 == 1) ? 12u : 1u;
    c.r[4] = obj;
    call(c, 0x0606D37Au, thor::game::P58_2_FUNC_0606DA44);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P58_2_OFF_OBJ_POS_X32) +
        m.ld32(obj + thor::game::P58_2_OFF_OBJ_VEL_X));
    m.st32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32) +
        m.ld32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x06053284`.
inline void p58_2_f_06053284(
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
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    c.r[15] -= 12u;
    const uint32_t sp = c.r[15];
    c.r[7] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 16u)));
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 12u)));
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 14u)));
    c.r[4] = sp;
    call(c, 0x060532A8u, thor::game::P58_2_FUNC_0601B792);
    const int32_t dx = thor::game::p58_2_sar8(static_cast<int32_t>(m.ld32(sp)));
    const int32_t dy = thor::game::p58_2_sar8(static_cast<int32_t>(m.ld32(sp + 4u)));
    const int32_t dz = thor::game::p58_2_sar8(static_cast<int32_t>(m.ld32(sp + 8u)));
    m.st32(obj + thor::game::P58_2_OFF_OBJ_POS_X32,
        m.ld32(obj + thor::game::P58_2_OFF_OBJ_POS_X32) + static_cast<uint32_t>(dx));
    m.st32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32,
        m.ld32(obj + thor::game::P58_2_OFF_OBJ_POS_Y32) + static_cast<uint32_t>(dy));
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z2,
        m.ld32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z2) + static_cast<uint32_t>(dz));
    c.r[15] += 12u;
}

/// @brief Native override for `0x0605F598`.
inline void p58_2_f_0605F598(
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
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 12u);
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 22u);
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 0xFFFFu);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x000F0000u);
    m.st8(obj + thor::game::P58_2_OFF_OBJ_BYTE7,
        m.ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE7) & 0xEFu);
    c.r[4] = obj;
    call(c, 0x0605F5CEu, thor::game::P58_2_FUNC_06018AE0);
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F5D4u, thor::game::P58_2_FUNC_06077988);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(-thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 41)));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F5F0u, thor::game::P58_2_FUNC_06077948);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(-thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 35)));
}

/// @brief Native override for `0x0605F630`.
inline void p58_2_f_0605F630(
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
    const uint32_t sub = obj + thor::game::P58_2_OFF_SUBSTRUCT_D4;
    if ((m.ld8(obj + thor::game::P58_2_OFF_OBJ_BYTE5) & 1u) == 0u) {
        return;
    }
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD4C, 5u);
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD7E, 22u);
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 3u);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x000C0000u);
    c.r[4] = obj;
    call(c, 0x0605F660u, thor::game::P58_2_FUNC_06018AE0);
    c.r[4] = obj;
    call(c, 0x0605F666u, thor::game::P58_2_FUNC_060611D6);
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F66Cu, thor::game::P58_2_FUNC_06077988);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 31)));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F68Au, thor::game::P58_2_FUNC_06077948);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 26)));
}

} // namespace

bool dispatch_0th2_p55_59_s16(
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
        case 0x06058000u: p58_1_f_06058000(c, m, call, tail, poll); return true;
        case 0x06058ECCu: p58_1_f_06058ECC(c, m, call, tail, poll); return true;
        case 0x0605BAE2u: p58_1_f_0605BAE2(c, m, call, tail, poll); return true;
        case 0x0605CF30u: p58_1_f_0605CF30(c, m, call, tail, poll); return true;
        case 0x0604AFA8u: p58_2_f_0604AFA8(c, m, call, tail, poll); return true;
        case 0x0606D320u: p58_2_f_0606D320(c, m, call, tail, poll); return true;
        case 0x06053284u: p58_2_f_06053284(c, m, call, tail, poll); return true;
        case 0x0605F598u: p58_2_f_0605F598(c, m, call, tail, poll); return true;
        case 0x0605F630u: p58_2_f_0605F630(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
