/// @file standalone_0th2_p60_64_s3_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 3.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p60_0th2_3.hpp"
#include "thor/game/p60_0th2_4.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06040228`.
inline void p60_3_f_06040228(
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
    const uint32_t base = c.r[5] + thor::game::p60_3_scaled_offset(m.ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE61));
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + thor::game::P60_3_OFF_SUB_WORD8)));
    c.r[4] = base;
    call(c, 0x06040250u, thor::game::P60_3_FUNC_06004076);
    m.st32(sub + thor::game::P60_3_OFF_SUB_WORD16, c.r[0]);
}

/// @brief Native override for `0x06040274`.
inline void p60_3_f_06040274(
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
    const uint32_t base = c.r[5] + thor::game::p60_3_scaled_offset(m.ld8(obj + thor::game::P60_3_OFF_OBJ_BYTE61));
    const uint32_t sub = obj + thor::game::P60_3_OFF_SUBSTRUCT_D4;
    c.r[5] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + thor::game::P60_3_OFF_SUB_WORD8)));
    c.r[4] = base;
    call(c, 0x0604029Cu, thor::game::P60_3_FUNC_06004076);
    m.st32(sub + thor::game::P60_3_OFF_SUB_WORD12, c.r[0]);
}

/// @brief Native override for `0x060436EE`.
inline void p60_3_f_060436EE(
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
    call(c, 0x06043704u, thor::game::P60_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[6] = 0xFFFFFFFDu;
    c.r[7] = 2u;
    call(c, 0x06043710u, thor::game::P60_3_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    call(c, 0x06043716u, thor::game::P60_3_FUNC_0601B1BA);
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD12, static_cast<uint16_t>(c.r[0]));
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD14, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x06044B22`.
inline void p60_3_f_06044B22(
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
    c.r[4] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(sub + thor::game::P60_3_OFF_SUB_WORD16)));
    call(c, 0x06044B38u, thor::game::P60_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    c.r[6] = 0xFFFFFFFDu;
    c.r[7] = 2u;
    call(c, 0x06044B44u, thor::game::P60_3_FUNC_0601B5C6);
    c.r[4] = c.r[0];
    call(c, 0x06044B4Au, thor::game::P60_3_FUNC_0601B1BA);
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD16, static_cast<uint16_t>(c.r[0]));
    m.st16(sub + thor::game::P60_3_OFF_SUB_WORD18, static_cast<uint16_t>(c.r[0]));
}

/// @brief Native override for `0x0605BC1C`.
inline void p60_3_f_0605BC1C(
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
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x0605BC34u, thor::game::P60_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] == 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x0605BC42u, thor::game::P60_3_FUNC_0601C4E4);
    m.st32(sub, c.r[0]);
}

/// @brief Native override for `0x06061A04`.
inline void p60_3_f_06061A04(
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
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x06061A1Cu, thor::game::P60_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] == 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x06061A2Au, thor::game::P60_3_FUNC_0601C4E4);
    m.st32(sub, c.r[0]);
}

/// @brief Native override for `0x060651D6`.
inline void p60_3_f_060651D6(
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
    c.r[5] = 2u;
    c.r[4] = obj;
    call(c, 0x060651E8u, thor::game::P60_3_FUNC_0601A4C6);
    c.r[5] = c.r[0];
    if (c.r[5] == 0u) {
        return;
    }
    c.r[4] = obj;
    call(c, 0x060651F4u, thor::game::P60_3_FUNC_0601C4E4);
    m.st32(sub, c.r[0]);
    c.r[4] = c.r[0];
    call(c, 0x060651FCu, thor::game::P60_3_FUNC_060193CC);
    m.st8(obj + thor::game::P60_3_OFF_OBJ_BYTE5C, static_cast<uint8_t>(c.r[0]));
}

/// @brief Native override for `0x0600E0F8`.
inline void p60_4_f_0600E0F8(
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
    const uint32_t saved_r5 = c.r[5];
    call(c, 0x0600E106u, thor::game::P60_4_FUNC_06078358);
    int32_t handle = static_cast<int32_t>(c.r[0]);
    if (handle < 0) {
        c.r[4] = 1u;
        call(c, 0x0600E110u, thor::game::P60_4_FUNC_0600E428);
    }
    c.r[7] = 0xFFFFFFFFu;
    c.r[6] = saved_r5;
    c.r[5] = 0u;
    c.r[4] = static_cast<uint32_t>(handle);
    call(c, 0x0600E11Cu, thor::game::P60_4_FUNC_060786FA);
    handle = static_cast<int32_t>(c.r[0]);
    if (handle < 0) {
        c.r[4] = 2u;
        call(c, 0x0600E126u, thor::game::P60_4_FUNC_0600E428);
    }
    c.r[0] = static_cast<uint32_t>(handle);
}

/// @brief Native override for `0x0600EE92`.
inline void p60_4_f_0600EE92(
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
    if (static_cast<int8_t>(m.ld8(thor::game::P60_4_ADDR_06096520)) >= 0) {
        return;
    }
    m.st8(thor::game::P60_4_ADDR_06096520, 0u);
    const int16_t arg = static_cast<int16_t>(m.ld16(thor::game::P60_4_ADDR_0609651E));
    if (arg == 0) {
        return;
    }
    c.r[5] = static_cast<uint32_t>(static_cast<int32_t>(arg));
    c.r[4] = thor::game::P60_4_ADDR_06096A70;
    call(c, 0x0600EEB8u, thor::game::P60_4_FUNC_060040BA);
    m.st32(thor::game::P60_4_ADDR_06096510, thor::game::P60_4_ADDR_06096A70);
    m.st16(thor::game::P60_4_ADDR_0609651E, 0u);
}

/// @brief Native override for `0x06010944`.
inline void p60_4_f_06010944(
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
    c.r[5] = 4u;
    c.r[4] = 8u;
    call(c, 0x06010950u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 2u;
    c.r[4] = 16u;
    call(c, 0x06010956u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 2u;
    c.r[4] = 0x0400u;
    call(c, 0x0601095Cu, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 3u;
    c.r[4] = 0x0800u;
    call(c, 0x06010962u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 1u;
    c.r[4] = 3u;
    call(c, 0x0601096Au, thor::game::P60_4_FUNC_06075AA4);
    m.st8(thor::game::P60_4_ADDR_06087EA4, m.ld8(thor::game::P60_4_ADDR_06087EA4) | 0x20u);
    m.st8(thor::game::P60_4_ADDR_06087EA4, m.ld8(thor::game::P60_4_ADDR_06087EA4) | 0x40u);
}

/// @brief Native override for `0x06010980`.
inline void p60_4_f_06010980(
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
    c.r[4] = 8u;
    call(c, 0x0601098Au, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 4u;
    c.r[4] = 16u;
    call(c, 0x06010990u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 4u;
    c.r[4] = 0x0400u;
    call(c, 0x06010996u, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 5u;
    c.r[4] = 0x0800u;
    call(c, 0x0601099Cu, thor::game::P60_4_FUNC_06075824);
    c.r[5] = 1u;
    c.r[4] = 5u;
    call(c, 0x060109A4u, thor::game::P60_4_FUNC_06075AA4);
    m.st8(thor::game::P60_4_ADDR_06087EA4, m.ld8(thor::game::P60_4_ADDR_06087EA4) | 0x20u);
    m.st8(thor::game::P60_4_ADDR_06087EA4, m.ld8(thor::game::P60_4_ADDR_06087EA4) | 0x40u);
}

/// @brief Native override for `0x0602A650`.
inline void p60_4_f_0602A650(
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
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    call(c, 0x0602A660u, thor::game::P60_4_FUNC_0601A250);
    m.st32(sub, c.r[0]);
    m.st16(obj + thor::game::P60_4_OFF_OBJ_WORD7E, 4u);
    m.st16(obj + thor::game::P60_4_OFF_OBJ_WORD4C, 1u);
    m.st16(sub + 4u, 0u);
    m.st16(sub + 6u, m.ld16(obj + thor::game::P60_4_OFF_OBJ_POS_X));
    m.st16(sub + 8u, m.ld16(obj + thor::game::P60_4_OFF_OBJ_POS_Y));
    m.st16(sub + 10u, 30u);
}

/// @brief Native override for `0x0602C444`.
inline void p60_4_f_0602C444(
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
    const uint32_t sub = obj + thor::game::P60_4_OFF_SUBSTRUCT_D4;
    call(c, 0x0602C454u, thor::game::P60_4_FUNC_0601A250);
    m.st32(sub + 4u, c.r[0]);
    m.st16(obj + thor::game::P60_4_OFF_OBJ_WORD7E, 3u);
    m.st16(obj + thor::game::P60_4_OFF_OBJ_WORD4C, 0u);
    m.st16(sub + 8u, 0u);
    m.st16(sub + 12u, m.ld16(obj + thor::game::P60_4_OFF_OBJ_POS_X));
    m.st16(sub + 14u, m.ld16(obj + thor::game::P60_4_OFF_OBJ_POS_Y));
    m.st16(sub + 16u, 30u);
}

} // namespace

bool dispatch_0th2_p60_64_s3(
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
        case 0x06040228u: p60_3_f_06040228(c, m, call, tail, poll); return true;
        case 0x06040274u: p60_3_f_06040274(c, m, call, tail, poll); return true;
        case 0x060436EEu: p60_3_f_060436EE(c, m, call, tail, poll); return true;
        case 0x06044B22u: p60_3_f_06044B22(c, m, call, tail, poll); return true;
        case 0x0605BC1Cu: p60_3_f_0605BC1C(c, m, call, tail, poll); return true;
        case 0x06061A04u: p60_3_f_06061A04(c, m, call, tail, poll); return true;
        case 0x060651D6u: p60_3_f_060651D6(c, m, call, tail, poll); return true;
        case 0x0600E0F8u: p60_4_f_0600E0F8(c, m, call, tail, poll); return true;
        case 0x0600EE92u: p60_4_f_0600EE92(c, m, call, tail, poll); return true;
        case 0x06010944u: p60_4_f_06010944(c, m, call, tail, poll); return true;
        case 0x06010980u: p60_4_f_06010980(c, m, call, tail, poll); return true;
        case 0x0602A650u: p60_4_f_0602A650(c, m, call, tail, poll); return true;
        case 0x0602C444u: p60_4_f_0602C444(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
