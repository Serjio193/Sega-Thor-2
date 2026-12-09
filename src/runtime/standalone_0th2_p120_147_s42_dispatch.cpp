/// @file standalone_0th2_p120_147_s42_dispatch.cpp
/// @brief Standalone 0TH2.BIN dispatch for P120..P147, shard 42.

#include "thor/runtime/standalone_0th2_p120_147_decls.hpp"

#include "thor/game/p129_0th2_3.hpp"

namespace thor::runtime::detail {

namespace {

/// @brief Fill ten angle records and install two guest callback pointers on an actor.
/// @param c Master SH-2 context; `r4` is the guest actor pointer.
/// @return Returns through the incoming PR with r0 preserved.
/// @details Writes signed halfwords at actor `+0xD6` onward, alternating `+45/-45` and
/// advancing the angle by 36 degrees with wrap above 180. Polls occur only on the two
/// taken backedges. Conditional delay-slot pointer increments execute on both edges.
inline void native_06050682([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[7] = 10u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[11] = 2u;
    c.r[13] = 360u;
    c.r[10] = 4u;
    c.r[14] = 180u;
    c.r[5] = P129_3_ANGLE_BUFFER_OFFSET;
    c.r[5] += c.r[4];
    c.r[6] = c.r[5];
    c.r[6] += 2u;
    c.r[5] = 0u;
    c.r[12] = 1u;
    goto L_06050754;

L_060506C4:
    m.st16(c.r[6], c.r[11]);
    c.r[1] = c.r[7];
    c.r[6] += 2u;
    c.r[3] = c.r[6];
    c.t = (c.r[1] & c.r[12]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[6] += 2u; if (take) goto L_060506D6; }
    c.r[2] = 0xFFFFFFD3u;
    goto L_060506D8;
L_060506D6:
    c.r[2] = 45u;
L_060506D8:
    m.st16(c.r[3], c.r[2]);
    m.st16(c.r[6], c.r[5]);
    c.r[5] += 36u;
    c.t = static_cast<int32_t>(c.r[5]) > static_cast<int32_t>(c.r[14]) ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[6] += 2u; if (take) goto L_060506E6; }
    c.r[5] -= c.r[13];
L_060506E6:
    c.r[7] -= 1u;
    m.st16(c.r[6], c.r[11]);
    c.r[1] = c.r[7];
    c.r[6] += 2u;
    c.r[2] = c.r[6];
    c.t = (c.r[1] & c.r[12]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[6] += 2u; if (take) goto L_060506FA; }
    c.r[3] = 0xFFFFFFD3u;
    goto L_060506FC;
L_060506FA:
    c.r[3] = 45u;
L_060506FC:
    m.st16(c.r[2], c.r[3]);
    m.st16(c.r[6], c.r[5]);
    c.r[5] += 36u;
    c.t = static_cast<int32_t>(c.r[5]) > static_cast<int32_t>(c.r[14]) ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[6] += 2u; if (take) goto L_0605070A; }
    c.r[5] -= c.r[13];
L_0605070A:
    c.r[7] -= 1u;
    m.st16(c.r[6], c.r[11]);
    c.r[1] = c.r[7];
    c.r[6] += 2u;
    c.r[3] = c.r[6];
    c.t = (c.r[1] & c.r[12]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[6] += 2u; if (take) goto L_0605071E; }
    c.r[2] = 0xFFFFFFD3u;
    goto L_06050720;
L_0605071E:
    c.r[2] = 45u;
L_06050720:
    m.st16(c.r[3], c.r[2]);
    m.st16(c.r[6], c.r[5]);
    c.r[5] += 36u;
    c.t = static_cast<int32_t>(c.r[5]) > static_cast<int32_t>(c.r[14]) ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[6] += 2u; if (take) goto L_0605072E; }
    c.r[5] -= c.r[13];
L_0605072E:
    c.r[7] -= 1u;
    m.st16(c.r[6], c.r[11]);
    c.r[1] = c.r[7];
    c.r[6] += 2u;
    c.r[2] = c.r[6];
    c.t = (c.r[1] & c.r[12]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[6] += 2u; if (take) goto L_06050742; }
    c.r[3] = 0xFFFFFFD3u;
    goto L_06050744;
L_06050742:
    c.r[3] = 45u;
L_06050744:
    m.st16(c.r[2], c.r[3]);
    m.st16(c.r[6], c.r[5]);
    c.r[5] += 36u;
    c.t = static_cast<int32_t>(c.r[5]) > static_cast<int32_t>(c.r[14]) ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[6] += 2u; if (take) goto L_06050752; }
    c.r[5] -= c.r[13];
L_06050752:
    c.r[7] -= 1u;
L_06050754:
    c.t = static_cast<int32_t>(c.r[7]) > static_cast<int32_t>(c.r[10]) ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_060506C4; }
    c.t = static_cast<int32_t>(c.r[7]) > 0 ? 1u : 0u;
    if (c.t == 0u) goto L_06050784;
L_0605075C:
    m.st16(c.r[6], c.r[11]);
    c.r[1] = c.r[7];
    c.r[6] += 2u;
    c.r[3] = c.r[6];
    c.t = (c.r[1] & c.r[12]) == 0u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[6] += 2u; if (take) goto L_0605076E; }
    c.r[2] = 0xFFFFFFD3u;
    goto L_06050770;
L_0605076E:
    c.r[2] = 45u;
L_06050770:
    m.st16(c.r[3], c.r[2]);
    m.st16(c.r[6], c.r[5]);
    c.r[5] += 36u;
    c.t = static_cast<int32_t>(c.r[5]) > static_cast<int32_t>(c.r[14]) ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[6] += 2u; if (take) goto L_0605077E; }
    c.r[5] -= c.r[13];
L_0605077E:
    c.r[7] -= 1u;
    c.t = static_cast<int32_t>(c.r[7]) > 0 ? 1u : 0u;
    if (c.t != 0u) { poll(); goto L_0605075C; }
L_06050784:
    c.r[3] = 0x0605090Au;
    c.r[2] = 0xFFFFFFFFu;
    c.r[0] = 0xB0u;
    m.st16(c.r[6], c.r[2]);
    m.st32(c.r[0] + c.r[4], c.r[3]);
    c.r[0] += 4u;
    c.r[2] = 0x06050962u;
    m.st32(c.r[0] + c.r[4], c.r[2]);
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t return_pc = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = return_pc; return; }
}

/// @brief Scan up to sixteen guest actors and mark the first matching active actor.
/// @param c Master SH-2 context; `r4` identifies the actor whose fields are copied on a match.
/// @return Sets `r0` to one when an actor matched, otherwise zero.
/// @details Reads the actor table at `0x0608C0D4` with stride `0x114`; helper calls use fixed
/// targets and their original PR/poll boundaries. The taken backedge's delay slot increments
/// the actor pointer even when that edge exits the scan.
inline void native_0602483A([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[0] = 0x20u;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[12]);
    c.r[13] = c.r[4];
    c.r[14] = P129_3_ACTOR_ARRAY;
    c.r[15] -= 4u; m.st32(c.r[15], c.r[11]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[10]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[9]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[8]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[11] = P129_3_ANGLE_BUFFER_OFFSET;
    c.r[11] += c.r[13];
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[11])));
    c.t = c.r[0] == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_06024878;
    c.r[0] = 0u;
    goto L_060248EA;

L_06024878:
    c.r[12] = 16u;
    c.r[8] = 28u;
    c.r[9] = 21u;
    c.r[10] = 13u;
L_06024880:
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[14])));
    c.t = c.r[0] == 11u ? 1u : 0u;
    if (c.t == 0u) goto L_060248DE;
    c.r[0] = 0x7Eu;
    c.r[2] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
    if (c.t == 0u) goto L_060248DE;
    c.r[3] = m.ld32(c.r[14] + 48u);
    c.t = (c.r[3] & c.r[3]) == 0u ? 1u : 0u;
    if (c.t == 0u) goto L_060248DE;
    c.r[3] = 0x06018D5Eu;
    c.r[5] = c.r[14];
    c.pr = 0x0602489Cu; c.r[4] = c.r[13]; poll(); call(c, 0x0602489Cu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_060248DE;
    c.r[3] = 0x06018DB4u;
    c.r[7] = 8u;
    c.r[6] = 6u;
    c.r[5] = c.r[14];
    c.pr = 0x060248ACu; c.r[4] = c.r[13]; poll(); call(c, 0x060248ACu, c.r[3]);
    c.t = (c.r[0] & c.r[0]) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_060248DE;
    c.r[0] = 0x54u;
    c.r[0] = static_cast<uint32_t>(static_cast<int16_t>(m.ld16(c.r[0] + c.r[14])));
    c.t = c.r[0] == 0x35u ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[4] = c.r[0]; if (take) goto L_060248C0; }
    c.r[0] = c.r[4];
    c.t = c.r[0] == 0x3Cu ? 1u : 0u;
    if (c.t == 0u) goto L_060248C6;
L_060248C0:
    c.r[0] = 0x7Eu;
    m.st16(c.r[0] + c.r[13], c.r[8]);
    goto L_060248CA;
L_060248C6:
    c.r[0] = 0x7Eu;
    m.st16(c.r[0] + c.r[13], c.r[9]);
L_060248CA:
    c.r[0] = 0x4Cu;
    c.r[2] = 360u;
    c.r[3] = 0x3Cu;
    m.st16(c.r[0] + c.r[13], c.r[10]);
    c.r[0] += 52u;
    m.st16(c.r[0] + c.r[13], c.r[3]);
    c.r[0] = 0x20u;
    m.st16(c.r[0] + c.r[11], c.r[2]);
    c.r[0] = 1u;
    goto L_060248EA;

L_060248DE:
    c.r[12] -= 1u;
    c.r[3] = P129_3_ACTOR_STRIDE;
    c.t = static_cast<int32_t>(c.r[12]) > 0 ? 1u : 0u;
    { const bool take = c.t != 0u; c.r[14] += c.r[3]; if (take) { poll(); goto L_06024880; } }
    c.r[0] = 0u;
L_060248EA:
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[8] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[9] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[10] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[11] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[12] = m.ld32(c.r[15]); c.r[15] += 4u;
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t return_pc = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = return_pc; return; }
}

/// @brief Process the current guest event state and update Saturn queue and wait fields.
/// @param c Master SH-2 context; the event handler has no explicit register arguments.
/// @return Returns through the incoming PR; helper return values are preserved as in the AOT.
/// @details Reads the state byte at `0x060864BB`, updates queue links at `0x060931EC/F0/F4`,
/// and may write `0x060917DC`. Calls to `0x060775A6`, `0x0607AA6C`, and `0x06004CF8` each
/// retain their original PR assignment and scheduler poll. Repeated guest reads are intentional.
inline void native_06004BCA([[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    using namespace thor::game;

    c.r[15] -= 4u; m.st32(c.r[15], c.r[14]);
    c.r[15] -= 4u; m.st32(c.r[15], c.r[13]);
    c.r[15] -= 4u; m.st32(c.r[15], c.pr);
    c.r[3] = 0x060775A6u;
    c.pr = 0x06004BD6u; poll(); call(c, 0x06004BD6u, c.r[3]);
    c.r[13] = 0x06082CECu;
    c.r[3] = P129_3_EVENT_STATE;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
    { const bool take = c.t == 0u; c.r[14] = 0u; if (take) goto L_06004BF0; }
    c.r[5] = P129_3_QUEUE_LIMIT;
    c.r[4] = P129_3_QUEUE_TAIL;
    c.r[2] = 0x0607AA6Cu;
    c.pr = 0x06004BECu; poll(); call(c, 0x06004BECu, c.r[2]);
    goto L_06004C68;

L_06004BF0:
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = c.r[0] == 1u ? 1u : 0u;
    if (c.t == 0u) goto L_06004C0A;
    c.r[5] = P129_3_QUEUE_LIMIT;
    c.r[4] = P129_3_QUEUE_TAIL;
    c.r[1] = 0x0607AA6Cu;
    c.pr = 0x06004C00u; poll(); call(c, 0x06004C00u, c.r[1]);
    c.r[2] = 0x0608854Cu;
    c.r[3] = m.ld32(c.r[2]);
    c.r[1] = 0x06096528u;
    m.st32(c.r[1], c.r[3]);
    goto L_06004C68;

L_06004C0A:
    c.r[5] = P129_3_QUEUE_LIMIT;
    c.r[4] = P129_3_QUEUE_HEAD;
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = c.r[0] == 2u ? 1u : 0u;
    if (c.t == 0u) goto L_06004C1A;
    c.r[1] = P129_3_EVENT_STATE;
    m.st8(c.r[1], c.r[14]);
    goto L_06004C26;
L_06004C1A:
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = c.r[0] == 3u ? 1u : 0u;
    if (c.t == 0u) goto L_06004C2A;
    c.r[2] = P129_3_EVENT_STATE;
    c.r[1] = 1u;
    m.st8(c.r[2], c.r[1]);
L_06004C26:
    goto L_06004C36;
L_06004C2A:
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = c.r[0] == 4u ? 1u : 0u;
    if (c.t == 0u) goto L_06004C3A;
    c.r[2] = P129_3_EVENT_STATE;
    c.r[1] = 5u;
    m.st8(c.r[2], c.r[1]);
L_06004C36:
    goto L_06004C52;
L_06004C3A:
    c.r[0] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = c.r[0] == 5u ? 1u : 0u;
    if (c.t == 0u) goto L_06004C5C;
    c.r[1] = 0x0608855Cu;
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[1])));
    c.t = (c.r[2] & c.r[2]) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_06004C4C;
    c.r[1] = 0u;
    goto L_06004C4E;
L_06004C4C:
    c.r[1] = 0x06088550u;
L_06004C4E:
    c.r[2] = 0x060917DCu;
    m.st32(c.r[2], c.r[1]);
L_06004C52:
    c.r[0] = c.r[14];
    m.st8(c.r[13], c.r[14]);
    m.st8(c.r[4] + 1u, c.r[0]);
    m.st32(c.r[5], c.r[4]);
    goto L_06004C68;
L_06004C5C:
    c.r[2] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[3])));
    c.t = static_cast<int32_t>(c.r[2]) >= 0 ? 1u : 0u;
    if (c.t != 0u) goto L_06004C68;
    c.r[0] = c.r[14];
    m.st8(c.r[4] + 1u, c.r[0]);
    m.st32(c.r[5], c.r[4]);

L_06004C68:
    c.r[1] = static_cast<uint32_t>(static_cast<int8_t>(m.ld8(c.r[13])));
    c.t = (c.r[1] & c.r[1]) == 0u ? 1u : 0u;
    if (c.t != 0u) goto L_06004C74;
    c.r[3] = 0x06004CF8u;
    c.pr = 0x06004C74u; poll(); call(c, 0x06004C74u, c.r[3]);
L_06004C74:
    c.r[2] = 0x06096521u;
    m.st8(c.r[2], c.r[14]);
    { const uint32_t value = m.ld32(c.r[15]); c.r[15] += 4u; c.pr = value; }
    c.r[13] = m.ld32(c.r[15]); c.r[15] += 4u;
    { const uint32_t return_pc = c.pr; c.r[14] = m.ld32(c.r[15]); c.r[15] += 4u; c.pc = return_pc; return; }
}

} // namespace

bool dispatch_0th2_p120_147_s42(uint32_t addr, [[maybe_unused]] StandaloneSh2GuestContext& c, [[maybe_unused]] StandaloneGuestMemory& m,
    [[maybe_unused]] const StandaloneCallFn& call, [[maybe_unused]] const StandaloneTailFn& tail, [[maybe_unused]] const StandalonePollFn& poll) {
    switch (addr) {
        case 0x06050682u: native_06050682(c, m, call, tail, poll); return true;
        case 0x0602483Au: native_0602483A(c, m, call, tail, poll); return true;
        case 0x06004BCAu: native_06004BCA(c, m, call, tail, poll); return true;
        default: return false;
    }
}

} // namespace thor::runtime::detail
