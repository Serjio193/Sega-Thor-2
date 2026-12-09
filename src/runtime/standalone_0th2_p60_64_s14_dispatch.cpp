/// @file standalone_0th2_p60_64_s14_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P60..P64, shard 14.

#include "thor/runtime/standalone_set_overlay_dispatch.hpp"

#include "thor/game/p62_0th2_3.hpp"
#include "standalone_0th2_p60_64_helpers_a.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Native override for `0x06031A16`.
inline void p62_3_f_06031A16(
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
    call(c, 0x06031A20u, thor::game::P62_3_FUNC_06018BD4);
    switch (c.r[0]) {
        case 2u:
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 14u);
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 9u);
            c.r[0] = 1u;
            return;
        case 3u:
            m.st32(obj + thor::game::P62_3_OFF_OBJ_LONG40, 0u);
            m.st32(obj + thor::game::P62_3_OFF_OBJ_LONG44, 0u);
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 6u);
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 28u);
            c.r[4] = obj;
            call(c, 0x06031A60u, thor::game::P62_3_FUNC_06018AE0);
            c.r[0] = 1u;
            return;
        case 4u:
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD7E, 7u);
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD4C, 23u);
            c.r[0] = 1u;
            return;
        default:
            c.r[0] = 0u;
            return;
    }
}

/// @brief Native override for `0x06045C00`.
inline void p62_3_f_06045C00(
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
    const uint32_t sub = obj + thor::game::P62_3_OFF_SUBSTRUCT_D4;
    if (static_cast<int16_t>(m.ld16(sub + 30u)) != 0) {
        c.r[0] = 0u;
        return;
    }
    if (m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE61) >= 1u) {
        c.r[6] = 34u;
        c.r[5] = 0x014Au;
        c.r[4] = obj;
        call(c, 0x06045C26u, thor::game::P62_3_FUNC_06046506);
        if (c.r[0] != 0u) {
            c.r[4] = obj;
            call(c, 0x06045C30u, thor::game::P62_3_FUNC_06042D06);
            c.r[0] = 1u;
            return;
        }
    }
    c.r[6] = 114u;
    c.r[5] = 210u;
    c.r[4] = obj;
    call(c, 0x06045C3Eu, thor::game::P62_3_FUNC_06046506);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[5] = m.ld32(sub);
    c.r[4] = obj;
    call(c, 0x06045C4Au, thor::game::P62_3_FUNC_0601B488);
    c.r[4] = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(c.r[0])));
    call(c, 0x06045C50u, thor::game::P62_3_FUNC_0601B18C);
    c.r[5] = c.r[0];
    c.r[4] = obj;
    call(c, 0x06045C56u, thor::game::P62_3_FUNC_06045E30);
    if (c.r[0] == 0u) {
        c.r[0] = 0u;
        return;
    }
    c.r[4] = obj;
    call(c, 0x06045C5Eu, thor::game::P62_3_FUNC_06045D5E);
    c.r[0] = 1u;
}

/// @brief Native override for `0x0605CECC`.
inline void p62_3_f_0605CECC(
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
    constexpr uint16_t kProbeOffsets[4] = {0x00C0u, 0x00D5u, 0x00F0u, 0x011Eu};
    constexpr uint32_t kRetPcs[4]       = {0x0605CEEAu, 0x0605CEFAu, 0x0605CF0Au, 0x0605CF1Au};
    const uint32_t obj = c.r[4];
    const uint32_t target = m.ld32(obj + thor::game::P62_3_OFF_SUBSTRUCT_D4);
    int32_t state = -1;
    for (uint32_t i = 0u; i < 4u; ++i) {
        c.r[6] = kProbeOffsets[i];
        c.r[5] = target;
        c.r[4] = obj;
        call(c, kRetPcs[i], thor::game::P62_3_FUNC_06019492);
        if (c.r[0] != 0u) {
            state = thor::game::p62_3_probe_state_for_index(i);
            break;
        }
    }
    if (state < 0) {
        c.r[0] = 0u;
        return;
    }
    c.r[6] = thor::game::P62_3_TBL_06085F40;
    c.r[5] = static_cast<uint32_t>(state);
    c.r[4] = obj;
    call(c, 0x0605CF2Eu, thor::game::P62_3_FUNC_0601BF98);
    c.r[0] = 1u;
}

/// @brief Native override for `0x06068150`.
inline void p62_3_f_06068150(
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
    const uint32_t sub = obj + thor::game::P62_3_OFF_SUBSTRUCT_D4;
    const bool dir = static_cast<int16_t>(m.ld16(obj + thor::game::P62_3_OFF_OBJ_WORD78)) != 0;
    const int32_t vel = thor::game::p62_3_step_vel(static_cast<int32_t>(m.ld32(sub + 8u)), dir);
    m.st32(sub + 8u, static_cast<uint32_t>(vel));
    const int16_t z_lo = static_cast<int16_t>(m.ld16(obj + thor::game::P62_3_OFF_OBJ_POS_Z_LO));
    if (dir) {
        if (vel >= thor::game::P62_3_VEL_POS_LIMIT && z_lo > 64) {
            m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD78, 0u);
            c.r[6] = 30u;
            c.r[5] = 62u;
            c.r[4] = obj;
            call(c, 0x0606818Cu, thor::game::P62_3_FUNC_06013924);
        }
    } else if (vel <= thor::game::P62_3_VEL_NEG_LIMIT && z_lo < 80) {
        m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD78, 1u);
    }
    const uint32_t cur_vel = m.ld32(sub + 8u);
    m.st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z2, m.ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z2) + cur_vel);
}

/// @brief Native override for `0x0606AC20`.
inline void p62_3_f_0606AC20(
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
    p62_3_hit_step_helper(c, m, call, tail, poll, 0x0606AC66u, 0x02u, 9u, thor::game::P62_3_TBL_060862B8, 0x0606AC84u);
}

/// @brief Native override for `0x0606BFCC`.
inline void p62_3_f_0606BFCC(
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
    p62_3_hit_step_helper(c, m, call, tail, poll, 0x0606C012u, 0x02u, 3u, thor::game::P62_3_TBL_06086328, 0x0606C030u);
}

/// @brief Native override for `0x0606C1E6`.
inline void p62_3_f_0606C1E6(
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
    p62_3_hit_step_helper(c, m, call, tail, poll, 0x0606C22Cu, 0x04u, 1u, thor::game::P62_3_TBL_06086338, 0x0606C24Au);
}

/// @brief Native override for `0x0606C7E6`.
inline void p62_3_f_0606C7E6(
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
    p62_3_hit_step_helper(c, m, call, tail, poll, 0x0606C82Au, 0x02u, 3u, thor::game::P62_3_TBL_060863A8, 0x0606C84Au);
}

/// @brief Native override for `0x0606CAB8`.
inline void p62_3_f_0606CAB8(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z, 0u);
    }
    if (static_cast<int16_t>(m.ld16(obj + thor::game::P62_3_OFF_OBJ_WORD68)) == 0x7F7F) {
        m.st16(obj + thor::game::P62_3_OFF_OBJ_FLAGS2,
            static_cast<uint16_t>(m.ld16(obj + thor::game::P62_3_OFF_OBJ_FLAGS2) & 0xF7FFu));
        m.st8(obj + thor::game::P62_3_OFF_OBJ_BYTE67, 0u);
        c.r[6] = thor::game::P62_3_TBL_060863B8;
        c.r[5] = 5u;
        call(c, 0x0606CAE2u, thor::game::P62_3_FUNC_0601BF98);
        c.r[0] = 1u;
        return;
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P62_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66)) != 0) {
        m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD68, 0u);
        m.st8(obj + thor::game::P62_3_OFF_OBJ_BYTE66, 0u);
        c.r[5] = 8u;
        call(c, 0x0606CB22u, thor::game::P62_3_FUNC_060180B8);
    }
    c.r[0] = 0u;
}

/// @brief Native override for `0x0606F0B4`.
inline void p62_3_f_0606F0B4(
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
    if (static_cast<int32_t>(m.ld32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z)) > 0) {
        m.st32(obj + thor::game::P62_3_OFF_OBJ_VEL_Z, 0u);
    }
    const int8_t b62 = static_cast<int8_t>(m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE62));
    if (b62 != 0) {
        m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD50,
            static_cast<uint16_t>(static_cast<int16_t>(m.ld16(obj + thor::game::P62_3_OFF_OBJ_WORD50)) + 1));
        const int8_t next = static_cast<int8_t>(b62 - 1);
        m.st8(obj + thor::game::P62_3_OFF_OBJ_BYTE62, static_cast<uint8_t>(next));
        if (next != 0) {
            c.r[0] = 0xFFFFFFFFu;
            return;
        }
    }
    if (static_cast<int8_t>(m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66)) != 0) {
        c.r[5] = 8u;
        c.r[4] = obj;
        call(c, 0x0606F0F8u, thor::game::P62_3_FUNC_060180B8);
        const uint8_t b66 = m.ld8(obj + thor::game::P62_3_OFF_OBJ_BYTE66);
        m.st8(obj + thor::game::P62_3_OFF_OBJ_BYTE66, 0u);
        m.st16(obj + thor::game::P62_3_OFF_OBJ_WORD68, 0u);
        if ((b66 & 0x20u) != 0u) {
            c.r[6] = thor::game::P62_3_TBL_06086470;
            c.r[5] = 1u;
            c.r[4] = obj;
            call(c, 0x0606F112u, thor::game::P62_3_FUNC_0601BF98);
            c.r[0] = 1u;
            return;
        }
        c.r[4] = obj;
        call(c, 0x0606F11Au, thor::game::P62_3_FUNC_0606F056);
    }
    c.r[0] = 0u;
}

} // namespace

bool dispatch_0th2_p60_64_s14(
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
        case 0x06031A16u: p62_3_f_06031A16(c, m, call, tail, poll); return true;
        case 0x06045C00u: p62_3_f_06045C00(c, m, call, tail, poll); return true;
        case 0x0605CECCu: p62_3_f_0605CECC(c, m, call, tail, poll); return true;
        case 0x06068150u: p62_3_f_06068150(c, m, call, tail, poll); return true;
        case 0x0606AC20u: p62_3_f_0606AC20(c, m, call, tail, poll); return true;
        case 0x0606BFCCu: p62_3_f_0606BFCC(c, m, call, tail, poll); return true;
        case 0x0606C1E6u: p62_3_f_0606C1E6(c, m, call, tail, poll); return true;
        case 0x0606C7E6u: p62_3_f_0606C7E6(c, m, call, tail, poll); return true;
        case 0x0606CAB8u: p62_3_f_0606CAB8(c, m, call, tail, poll); return true;
        case 0x0606F0B4u: p62_3_f_0606F0B4(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
