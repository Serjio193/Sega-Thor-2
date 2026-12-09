/// @file standalone_0th2_p60_64_s2_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 2.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p60_0th2_2.hpp"
#include "thor/game/p60_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x0602F648`.
inline void p60_2_f_0602F648(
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
    const uint32_t target = c.r[5];
    c.r[7] = 30u;
    c.r[6] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(target + thor::game::P60_2_OFF_OBJ_POS_Y))));
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(target + thor::game::P60_2_OFF_OBJ_POS_X))));
    c.r[4] = obj;
    call(c, 0x0602F664u, thor::game::P60_2_FUNC_06019DA2);
    m.st16(obj + thor::game::P60_2_OFF_OBJ_WORD7E, 14u);
    m.st16(obj + thor::game::P60_2_OFF_OBJ_WORD4C, 13u);
}

/// @brief Native override for `0x06038880`.
inline void p60_2_f_06038880(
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
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int8_t>(m.ld8(obj + thor::game::P60_2_OFF_OBJ_BYTE5C))));
    c.r[4] = obj;
    call(c, 0x06038890u, thor::game::P60_2_FUNC_0601AF1E);
    c.r[0] = thor::game::p60_2_outside_neg1_to_0(static_cast<int32_t>(c.r[0]));
}

/// @brief Native override for `0x060436C0`.
inline void p60_2_f_060436C0(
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
    const uint32_t sub = obj + thor::game::P60_2_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(sub + 12u))));
    call(c, 0x060436D8u, thor::game::P60_2_FUNC_0601B18C);
    c.r[4] = obj;
    c.r[5] = c.r[0];
    call(c, 0x060436E2u, thor::game::P60_2_FUNC_0601ACF8);
    c.r[0] = thor::game::p60_2_ge_3(static_cast<int32_t>(c.r[0]));
}

/// @brief Native override for `0x06044AF4`.
inline void p60_2_f_06044AF4(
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
    const uint32_t sub = obj + thor::game::P60_2_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(
        static_cast<int16_t>(m.ld16(sub + 16u))));
    call(c, 0x06044B0Cu, thor::game::P60_2_FUNC_0601B18C);
    c.r[4] = obj;
    c.r[5] = c.r[0];
    call(c, 0x06044B16u, thor::game::P60_2_FUNC_0601ACF8);
    c.r[0] = thor::game::p60_2_ge_3(static_cast<int32_t>(c.r[0]));
}

/// @brief Native override for `0x0605D998`.
inline void p60_2_f_0605D998(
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
    call(c, 0x0605D9A2u, thor::game::P60_2_FUNC_0605D928);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_2_TBL_06085F40;
    c.r[4] = obj;
    c.r[5] = 20u;
    call(c, 0x0605D9B0u, thor::game::P60_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606FA7E`.
inline void p60_2_f_0606FA7E(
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
    call(c, 0x0606FA8Au, thor::game::P60_2_FUNC_0601A94A);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_2_TBL_06086494;
    c.r[4] = obj;
    c.r[5] = 3u;
    call(c, 0x0606FA98u, thor::game::P60_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0606FDF2`.
inline void p60_2_f_0606FDF2(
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
    call(c, 0x0606FDFEu, thor::game::P60_2_FUNC_0601A94A);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P60_2_TBL_060864A4;
    c.r[4] = obj;
    c.r[5] = 4u;
    call(c, 0x0606FE0Cu, thor::game::P60_2_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06073B46`.
inline void p60_2_f_06073B46(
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
    const uint32_t sub = m.ld32(obj) + thor::game::P60_2_OFF_SUB_34;
    while (m.ld32(sub + thor::game::P60_2_OFF_SUB_9C) != 0u) {
        c.r[4] = obj;
        call(c, 0x06073B5Eu, thor::game::P60_2_FUNC_0606FA24);
        poll();
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x06073B8C`.
inline void p60_2_f_06073B8C(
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
    const uint32_t sub = m.ld32(obj) + thor::game::P60_2_OFF_SUB_34;
    c.r[4] = obj;
    call(c, 0x06073B9Eu, thor::game::P60_2_FUNC_06073B46);
    if (m.ld32(sub + 4u) == 4u) {
        c.r[4] = obj;
        call(c, 0x06073BAAu, thor::game::P60_2_FUNC_06073124);
    }
    m.st32(sub + 4u, 5u);
}

/// @brief Native override for `0x06023564`.
inline void p60_3_f_06023564(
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
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x06023574u, thor::game::P60_3_FUNC_0601A250);
    m.st32(sub, c.r[0]);
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD8, 0u);
    m.st16(obj + thor::game::P60_3_OFF_OBJ_WORD4C, 1u);
    m.st16(obj + thor::game::P60_3_OFF_OBJ_WORD7E, 2u);
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD26, m.ld16(obj + thor::game::P60_3_OFF_OBJ_POS_X));
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD28, m.ld16(obj + thor::game::P60_3_OFF_OBJ_POS_Y));
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD30, 30u);
}

/// @brief Native override for `0x060258FE`.
inline void p60_3_f_060258FE(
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
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = obj;
    call(c, 0x0602590Eu, thor::game::P60_3_FUNC_0601A250);
    m.st32(sub, c.r[0]);
    m.st16(obj + thor::game::P60_3_OFF_OBJ_WORD7E, 2u);
    m.st16(obj + thor::game::P60_3_OFF_OBJ_WORD4C, 3u);
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD4, 0u);
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD8, m.ld16(obj + thor::game::P60_3_OFF_OBJ_POS_X));
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD10, m.ld16(obj + thor::game::P60_3_OFF_OBJ_POS_Y));
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD12, 30u);
}

/// @brief Native override for `0x0602FE44`.
inline void p60_3_f_0602FE44(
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
    m.st16(obj + thor::game::P60_3_OFF_OBJ_WORD7E, 12u);
    m.st16(obj + thor::game::P60_3_OFF_OBJ_WORD4C, 9u);
    m.st8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C,
        thor::game::p60_3_toggle_bit1(m.ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C)));
    c.r[5] = thor::game::P60_3_CONST_00060000;
    c.r[4] = obj;
    call(c, 0x0602FE68u, thor::game::P60_3_FUNC_0601980E);
    m.st8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C,
        thor::game::p60_3_toggle_bit1(m.ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C)));
}

/// @brief Native override for `0x06035BB4`.
inline void p60_3_f_06035BB4(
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
    const uint32_t arg1 = c.r[5];
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[6] = thor::game::P60_3_TBL_060856EC;
    c.r[5] = 4u;
    c.r[4] = obj;
    call(c, 0x06035BCEu, thor::game::P60_3_FUNC_0601BF98);
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + thor::game::P60_3_OFF_SUB_WORD6)));
    c.r[4] = arg1;
    call(c, 0x06035BDCu, thor::game::P60_3_FUNC_06004076);
    m.st32(obj + thor::game::P60_3_OFF_OBJ_VEL_Z, c.r[0]);
}

/// @brief Native override for `0x060388D0`.
inline void p60_3_f_060388D0(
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
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + thor::game::P60_3_OFF_SUB_WORD12)));
    call(c, 0x060388E6u, thor::game::P60_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[6] = 0u;
    c.r[7] = 0u;
    call(c, 0x060388F2u, thor::game::P60_3_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    call(c, 0x060388F8u, thor::game::P60_3_FUNC_0601B1BA);
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD12, static_cast<uint16_t>(c.r[0]));
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD14, static_cast<uint16_t>(c.r[0]));
}

} // namespace

bool dispatch_0th2_p60_64_s2(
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
        case 0x0602F648u: p60_2_f_0602F648(c, m, call, tail, poll); return true;
        case 0x06038880u: p60_2_f_06038880(c, m, call, tail, poll); return true;
        case 0x060436C0u: p60_2_f_060436C0(c, m, call, tail, poll); return true;
        case 0x06044AF4u: p60_2_f_06044AF4(c, m, call, tail, poll); return true;
        case 0x0605D998u: p60_2_f_0605D998(c, m, call, tail, poll); return true;
        case 0x0606FA7Eu: p60_2_f_0606FA7E(c, m, call, tail, poll); return true;
        case 0x0606FDF2u: p60_2_f_0606FDF2(c, m, call, tail, poll); return true;
        case 0x06073B46u: p60_2_f_06073B46(c, m, call, tail, poll); return true;
        case 0x06073B8Cu: p60_2_f_06073B8C(c, m, call, tail, poll); return true;
        case 0x06023564u: p60_3_f_06023564(c, m, call, tail, poll); return true;
        case 0x060258FEu: p60_3_f_060258FE(c, m, call, tail, poll); return true;
        case 0x0602FE44u: p60_3_f_0602FE44(c, m, call, tail, poll); return true;
        case 0x06035BB4u: p60_3_f_06035BB4(c, m, call, tail, poll); return true;
        case 0x060388D0u: p60_3_f_060388D0(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
