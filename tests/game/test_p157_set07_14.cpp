/** @file test_p157_set07_14.cpp Selector/bus/poll tests for SET07 entry 0x060E4A5C. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_14.hpp"
#include "thor/game/p157_set07_ops_14.hpp"

namespace {

struct SelectorCase {
    uint32_t r4;
    uint32_t expected_r0;
    uint32_t expected_addr;
    uint8_t expected_width;
    uint32_t expected_t;
    uint32_t expected_polls;
    uint32_t expected_r1;
    uint32_t expected_r3;
};

/// @brief Verify all selector branches, guest-bus widths, T flags, and poll counts.
void test_selector_cases() {
    using namespace thor::game;
    constexpr uint32_t kInitialR1 = 0x11111111u;
    constexpr uint32_t kInitialR3 = 0x33333333u;
    constexpr uint32_t kReturnPc = 0x060DF8C4u;
    constexpr uint16_t kWord4 = 0x5639u; // bits: [14:12]=5, [10:8]=6, [6:4]=3, [2:0]=1
    constexpr uint16_t kWord6 = 0x0054u; // bits: [6:4]=5, [2:0]=4
    constexpr uint32_t kLong5C = 0xCAFEBABEu;

    const SelectorCase cases[] = {
        {0x1u, 4u, P157_SET07_14_FIELD_BASE + 6u, 2u, 1u, 1u, kInitialR1, kInitialR3},
        {0x2u, 1u, P157_SET07_14_FIELD_BASE + 4u, 2u, 1u, 1u, kInitialR1, kInitialR3},
        {0x4u, 1u, P157_SET07_14_FIELD_BASE + 4u, 2u, 1u, 1u, kInitialR1, kInitialR3},
        {0x8u, 3u, P157_SET07_14_FIELD_BASE + 4u, 2u, 0u, 1u, kInitialR1, kInitialR3},
        {0x10u, 6u, P157_SET07_14_FIELD_BASE + 4u, 2u, 0u, 1u, kInitialR1, 0x700u},
        {0x20u, 5u, P157_SET07_14_FIELD_BASE + 4u, 2u, 0u, 1u, kInitialR1, 0x7000u},
        {0x80u, 3u, P157_SET07_14_FIELD_BASE + 4u, 2u, 0u, 1u, 0x80u, kInitialR3},
        {0x100u, 5u, P157_SET07_14_FIELD_BASE + 6u, 2u, 0u, 1u, 0x100u, kInitialR3},
        {0x00040000u, kLong5C, P157_SET07_14_LONG_ADDR, 4u, 1u, 1u, 0x00040000u, kInitialR3},
        {0x0u, 0x0u, 0u, 0u, 0u, 0u, 0x00040000u, kInitialR3},
        {0x3u, 0x3u, 0u, 0u, 0u, 0u, 0x00040000u, kInitialR3},
    };

    for (const auto& tc : cases) {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        m.put16(P157_SET07_14_FIELD_BASE + 4u, kWord4);
        m.put16(P157_SET07_14_FIELD_BASE + 6u, kWord6);
        m.put32(P157_SET07_14_LONG_ADDR, kLong5C);
        c.r[1] = kInitialR1;
        c.r[3] = kInitialR3;
        c.r[4] = tc.r4;
        c.pr = kReturnPc;
        uint32_t polls = 0u;
        auto poll = [&]() {
            assert(c.t == 1u);
            ++polls;
        };

        set07::op_060E4A5C(c, m, poll);

        assert(polls == tc.expected_polls);
        assert(c.r[0] == tc.expected_r0);
        assert(c.r[1] == tc.expected_r1);
        assert(c.r[3] == tc.expected_r3);
        assert(c.r[5] == P157_SET07_14_FIELD_BASE);
        assert(c.r[6] == 0x70u && c.r[7] == 0x7u);
        assert(c.t == tc.expected_t);
        assert(c.pc == kReturnPc && c.pr == kReturnPc);
        if (tc.expected_width == 0u) {
            assert(m.events.empty());
        } else {
            assert(m.events.size() == 1u && !m.events[0].write);
            assert(m.events[0].address == tc.expected_addr);
            assert(m.events[0].width == tc.expected_width);
        }
    }
}

} // namespace

/// @brief Run deterministic P157 packet-14 selector and guest-bus assertions.
int main() {
    test_selector_cases();
    return 0;
}
