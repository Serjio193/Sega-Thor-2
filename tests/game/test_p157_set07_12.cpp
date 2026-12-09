/** @file test_p157_set07_12.cpp SR and bus tests for SET07 entry 0x060E48B4. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include <vector>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_12.hpp"
#include "thor/game/p157_set07_ops_12.hpp"

namespace {

/// @brief Minimal SH-2 state including the SR value exposed by callbacks.
struct SrTestContext : Set07TestContext { uint32_t sr = 0; };

/// @brief Verify mask raise/restore order, two poll observations and bus effects.
void test_temporary_imask() {
    using namespace thor::game;
    SrTestContext c{};
    Set07TestGuestMemory m{};
    constexpr uint32_t source = P157_SET07_12_BYTE_BASE + 0x24u;
    constexpr uint32_t destination = 0x06008000u;
    constexpr uint32_t original_sr = 0x000002A3u;
    constexpr uint32_t masked_sr = 0x000002F3u;
    c.sr = original_sr;
    c.r[0] = 0xAAAAAAAAu;
    c.r[2] = 0xBBBBBBBBu;
    c.r[3] = 0xCCCCCCCCu;
    c.r[4] = destination;
    c.r[5] = 0x24u;
    c.r[6] = 0xDDDDDDDDu;
    c.t = 1u;
    c.pr = 0x06001234u;
    m.put8(source, 0xE7u);
    std::vector<uint32_t> poll_sr;
    auto get_sr = [](SrTestContext& guest) { return guest.sr; };
    auto set_sr = [](SrTestContext& guest, uint32_t value) { guest.sr = value; };
    auto poll = [&]() { poll_sr.push_back(c.sr); };

    set07::op_060E48B4(c, m, get_sr, set_sr, poll);

    assert(c.sr == original_sr);
    assert((poll_sr == std::vector<uint32_t>{masked_sr, original_sr}));
    assert(c.r[0] == original_sr && c.r[2] == 0x00000203u);
    assert(c.r[3] == P157_SET07_12_SR_IMASK_CLEAR && c.r[4] == destination);
    assert(c.r[5] == source && c.r[6] == 0xAu);
    assert(c.t == 1u && c.pc == c.pr);
    assert(m.peek32(destination) == 0xE7u);
    assert(m.events.size() == 2u);
    assert(!m.events[0].write && m.events[0].address == source &&
           m.events[0].value == 0xE7u && m.events[0].width == 1u);
    assert(m.events[1].write && m.events[1].address == destination &&
           m.events[1].value == 0xE7u && m.events[1].width == 4u);
}

/// @brief Verify SR mask behavior for a zero saved mask and signed source byte.
void test_zero_imask() {
    using namespace thor::game;
    SrTestContext c{};
    Set07TestGuestMemory m{};
    c.sr = 0x00000003u;
    c.r[4] = 0x06008100u;
    c.r[5] = 0u;
    c.pr = 0x1234u;
    m.put8(P157_SET07_12_BYTE_BASE, 0x80u);
    unsigned polls = 0;
    auto get_sr = [](SrTestContext& guest) { return guest.sr; };
    auto set_sr = [](SrTestContext& guest, uint32_t value) { guest.sr = value; };
    auto poll = [&]() { ++polls; };
    set07::op_060E48B4(c, m, get_sr, set_sr, poll);
    assert(c.sr == 0x3u && polls == 2u);
    assert(c.r[3] == P157_SET07_12_SR_IMASK_CLEAR && c.r[6] == 0u &&
           c.r[5] == P157_SET07_12_BYTE_BASE);
    assert(m.peek32(0x06008100u) == 0x80u && c.t == 0u && c.pc == 0x1234u);
}

} // namespace

/// @brief Run deterministic P157 packet-12 SR, bus and poll assertions.
int main() {
    test_temporary_imask();
    test_zero_imask();
    return 0;
}
