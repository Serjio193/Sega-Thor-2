/// @file standalone_0th2_p55_59_s17_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P55..P59, shard 17.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p58_0th2_2.hpp"
#include "thor/game/p58_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0605F6A8`.
inline void p58_2_f_0605F6A8(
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
    m.st16(obj + thor::game::P58_2_OFF_OBJ_WORD80, 2u);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Z, 0x000F0000u);
    c.r[4] = obj;
    call(c, 0x0605F6D8u, thor::game::P58_2_FUNC_06018AE0);
    c.r[4] = obj;
    call(c, 0x0605F6DEu, thor::game::P58_2_FUNC_060611D6);
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F6E4u, thor::game::P58_2_FUNC_06077988);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_X,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 31)));
    c.r[4] = m.ld32(sub);
    call(c, 0x0605F702u, thor::game::P58_2_FUNC_06077948);
    m.st32(obj + thor::game::P58_2_OFF_OBJ_VEL_Y,
        static_cast<uint32_t>(thor::game::p58_2_scale_sar4(static_cast<int32_t>(c.r[0]), 26)));
}

/// @brief Native override for `0x060127C4`.
inline void p58_3_f_060127C4(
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
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) == 0) {
        return;
    }
    call(c, 0x060127DAu, thor::game::P58_3_FUNC_0600A384);
    call(c, 0x060127E0u, thor::game::P58_3_FUNC_002E33A0);
    if (static_cast<int8_t>(m.ld8(thor::game::P58_3_PTR_06088B04)) == 0) {
        c.r[4] = obj;
        call(c, 0x060127ECu, thor::game::P58_3_FUNC_06012D90);
        m.st8(obj + thor::game::P58_3_OFF_OBJ_BYTE5C, m.ld8(thor::game::P58_3_PTR_06094F4C));
        return;
    }
    m.st32(obj + thor::game::P58_3_OFF_OBJ_LONG98, m.ld32(thor::game::P58_3_PTR_0609BA88));
    c.r[5] = m.ld32(thor::game::P58_3_PTR_0609BA84);
    c.r[4] = obj;
    call(c, 0x06012808u, thor::game::P58_3_FUNC_060147D4);
    m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD4E, 0xFFFFu);
    m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD56, 0xFFFFu);
    const int32_t idx = static_cast<int8_t>(m.ld8(thor::game::P58_3_PTR_060886F3));
    const uint32_t tbl_addr = thor::game::P58_3_TBL_06083010
        + static_cast<uint32_t>(idx << 1);
    c.r[6] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(tbl_addr)));
    c.r[5] = 33u;
    c.r[4] = obj;
    call(c, 0x06012824u, thor::game::P58_3_FUNC_0600B204);
    const uint32_t gptr = m.ld32(thor::game::P58_3_PTR_06094F48);
    m.st16(gptr + 16u, 0x270Fu);
    m.st8(thor::game::P58_3_PTR_06088B0C, 1u);
    m.st8(thor::game::P58_3_PTR_06088B08, 1u);
    m.st8(thor::game::P58_3_PTR_06088AED, 8u);
}

/// @brief Native override for `0x0603F146`.
inline void p58_3_f_0603F146(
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
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(sub + 24u)) > 0
        || static_cast<int8_t>(m.ld8(sub)) >= 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = obj;
    c.r[4] = other;
    call(c, 0x0603F16Cu, thor::game::P58_3_FUNC_0601B23A);
    const int32_t b11 = static_cast<int8_t>(c.r[0]);
    if (b11 != static_cast<int8_t>(m.ld8(other + thor::game::P58_3_OFF_OBJ_BYTE5C))
        || b11 != (static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5C)) ^ 2)) {
        c.r[0] = 0u;
        return;
    }
    if (static_cast<int8_t>(m.ld8(other + thor::game::P58_3_OFF_OBJ_BYTEDF)) == 0) {
        c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + 20u)));
        c.r[4] = 60u;
        call(c, 0x0603F192u, thor::game::P58_3_FUNC_0600406C);
        c.r[6] = c.r[0];
        c.r[5] = other;
        c.r[4] = obj;
        call(c, 0x0603F19Cu, thor::game::P58_3_FUNC_0601B1E8);
        if (c.r[0] == 0u) {
            c.r[0] = 0u;
            return;
        }
    }
    m.st8(sub + 1u, 0u);
    m.st16(sub + 22u, 120u);
    c.r[6] = thor::game::P58_3_TBL_060859F0;
    c.r[5] = 8u;
    c.r[4] = obj;
    call(c, 0x0603F1B2u, thor::game::P58_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0603FACC`.
inline void p58_3_f_0603FACC(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) < 0) {
        c.r[5] = 5u;
        c.r[4] = obj;
        call(c, 0x0603FAE2u, thor::game::P58_3_FUNC_0600B1E6);
        c.r[5] = 1u;
        c.r[4] = obj;
        call(c, 0x0603FAEAu, thor::game::P58_3_FUNC_0601CE06);
        const uint32_t param = m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE61);
        m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, static_cast<uint16_t>(param >> 1u));
        return;
    }
    c.r[4] = obj;
    call(c, 0x0603FB02u, thor::game::P58_3_FUNC_0603EB7C);
    if (c.r[0] != 0u) {
        return;
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        const int16_t next = static_cast<int16_t>(
            static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD80)) - 1);
        m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, static_cast<uint16_t>(next));
        if (next < 0) {
            c.r[4] = obj;
            call(c, 0x0603FB20u, thor::game::P58_3_FUNC_0601CE64);
            c.r[6] = thor::game::P58_3_TBL_060859F0;
            c.r[5] = 7u;
            c.r[4] = obj;
            call(c, 0x0603FB2Au, thor::game::P58_3_FUNC_0601BF98);
        }
    }
    c.r[5] = 7u;
    c.r[4] = obj;
    call(c, 0x0603FB32u, thor::game::P58_3_FUNC_0600E380);
    m.st32(obj + thor::game::P58_3_OFF_OBJ_ACC_X,
         m.ld32(obj + thor::game::P58_3_OFF_OBJ_ACC_X) + m.ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_X));
    m.st32(obj + thor::game::P58_3_OFF_OBJ_ACC_Y,
         m.ld32(obj + thor::game::P58_3_OFF_OBJ_ACC_Y) + m.ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y));
}

/// @brief Native override for `0x06046860`.
inline void p58_3_f_06046860(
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
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    c.r[15] -= 4u;
    m.st32(c.r[15], 0u);
    c.r[7] = 0x00060000u;
    c.r[6] = m.ld32(sub + 4u);
    c.r[5] = thor::game::P58_3_PTR_06088F3C;
    c.r[4] = obj;
    call(c, 0x0604687Eu, thor::game::P58_3_FUNC_0601A28C);
    c.r[15] += 4u;
    m.st32(sub + 4u, c.r[0]);
    c.r[4] = c.r[0];
    call(c, 0x06046888u, thor::game::P58_3_FUNC_06077988);
    const int32_t vx = static_cast<int32_t>((c.r[0] << 4u) + c.r[0]) >> 4;
    m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_X, static_cast<uint32_t>(vx));
    c.r[4] = m.ld32(sub + 4u);
    call(c, 0x060468A4u, thor::game::P58_3_FUNC_06077948);
    const int32_t vy = static_cast<int32_t>(14u * c.r[0]) >> 4;
    m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y, static_cast<uint32_t>(vy));
    const int16_t cnt = static_cast<int16_t>(static_cast<int16_t>(m.ld16(sub + 10u)) - 1);
    m.st16(sub + 10u, static_cast<uint16_t>(cnt));
    if (cnt < 0) {
        c.r[4] = m.ld32(sub + 4u);
        call(c, 0x060468CAu, thor::game::P58_3_FUNC_06019420);
        m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD4C, static_cast<uint16_t>(c.r[0]));
        m.st16(sub + 10u, 5u);
    }
}

/// @brief Native override for `0x0604867A`.
inline void p58_3_f_0604867A(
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
    const uint32_t sub = obj + thor::game::P58_3_OFF_SUBSTRUCT_D4;
    c.r[4] = m.ld32(sub);
    call(c, 0x06048690u, thor::game::P58_3_FUNC_060193CC);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x06048698u, thor::game::P58_3_FUNC_0601ACF8);
    switch (c.r[0]) {
        case 1u:
        case 2u:
            m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z,
                 m.ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z) + 0x1900u);
            break;
        case 3u:
            m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z,
                 m.ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z) + 0x2400u);
            break;
        case 4u:
        case 5u:
            m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD7E, 7u);
            m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, 120u);
            m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_X,
                 0u - m.ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_X));
            m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y,
                 0u - m.ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Y));
            break;
        case 6u:
            m.st32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z,
                 m.ld32(obj + thor::game::P58_3_OFF_OBJ_VEL_Z) - 0x2400u);
            break;
        default:
            break;
    }
}

/// @brief Native override for `0x0604B3A8`.
inline void p58_3_f_0604B3A8(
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
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0604B3B4u, thor::game::P58_3_FUNC_0600E380);
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD52)) == 32
        && (static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 4) != 0) {
        c.r[3] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD72)));
        c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD74)));
        c.r[4] = 3u;
        call(c, 0x0604B3D2u, thor::game::P58_3_FUNC_0606DD04);
        if (static_cast<int32_t>(c.r[3]) > static_cast<int32_t>(c.r[0] << 1u)) {
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x0604B3DEu, thor::game::P58_3_FUNC_0604B428);
        } else {
            c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD72)));
            c.r[1] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD74)));
            c.r[4] = 3u;
            call(c, 0x0604B3F0u, thor::game::P58_3_FUNC_0606DD04);
            c.r[5] = (static_cast<int32_t>(c.r[2]) > static_cast<int32_t>(c.r[0])) ? 3u : 5u;
            c.r[4] = obj;
            call(c, 0x0604B400u, thor::game::P58_3_FUNC_0604B428);
        }
        c.r[6] = 32u;
        c.r[5] = 41u;
        c.r[4] = obj;
        call(c, 0x0604B40Au, thor::game::P58_3_FUNC_06013924);
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD7E, 0u);
        m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD4C, 1u);
        m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD80, 30u);
    }
}

/// @brief Native override for `0x0604B8B4`.
inline void p58_3_f_0604B8B4(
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
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD52)) == 24
        && (static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 4) != 0) {
        const int16_t tgt = static_cast<int16_t>(m.ld16(thor::game::P58_3_PTR_06088F3C));
        const int16_t idx = static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD76));
        if (idx == tgt) {
            m.st8(thor::game::P58_3_PTR_060917BF, 1u);
            c.r[6] = 32u;
            c.r[5] = 103u;
            c.r[4] = obj;
            call(c, 0x0604B8E6u, thor::game::P58_3_FUNC_06013924);
        }
    }
    if ((static_cast<int8_t>(m.ld8(obj + thor::game::P58_3_OFF_OBJ_BYTE5)) & 1) != 0) {
        m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD7E, 1u);
        const int16_t w4c = static_cast<int16_t>(m.ld16(obj + thor::game::P58_3_OFF_OBJ_WORD4C));
        const int16_t mapped = thor::game::p58_3_map_w4c_state(w4c);
        if (mapped != w4c) {
            m.st16(obj + thor::game::P58_3_OFF_OBJ_WORD4C, static_cast<uint16_t>(mapped));
        }
    }
}

} // namespace

bool dispatch_0th2_p55_59_s17(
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
        case 0x0605F6A8u: p58_2_f_0605F6A8(c, m, call, tail, poll); return true;
        case 0x060127C4u: p58_3_f_060127C4(c, m, call, tail, poll); return true;
        case 0x0603F146u: p58_3_f_0603F146(c, m, call, tail, poll); return true;
        case 0x0603FACCu: p58_3_f_0603FACC(c, m, call, tail, poll); return true;
        case 0x06046860u: p58_3_f_06046860(c, m, call, tail, poll); return true;
        case 0x0604867Au: p58_3_f_0604867A(c, m, call, tail, poll); return true;
        case 0x0604B3A8u: p58_3_f_0604B3A8(c, m, call, tail, poll); return true;
        case 0x0604B8B4u: p58_3_f_0604B8B4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
