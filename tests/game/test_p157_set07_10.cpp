/** @file test_p157_set07_10.cpp Packet tests for five SET07 guest routines. */
#ifdef NDEBUG
#undef NDEBUG
#endif
#include <cassert>
#include <cstdint>
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_10.hpp"
#include "thor/game/p157_set07_ops_10.hpp"

namespace {

/// @brief Count byte operations emitted by the packet's logical guest bus.
void expect_event(const Set07MemoryEvent& event, bool write, uint32_t address,
                  uint32_t value, uint8_t width) {
    assert(event.write == write);
    assert(event.address == address);
    assert(event.value == value);
    assert(event.width == width);
}

/// @brief Verify the first bounded scan's found and exhausted paths.
void test_scan_060E30BA() {
    using namespace thor::game;
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t buffer = 0x06004000u;
        constexpr uint32_t output = 0x06001000u;
        m.put32(P157_SET07_10_BUFFER_POINTER, buffer);
        m.put8(buffer, 0u);
        m.put8(buffer + 1u, 0u);
        m.put8(buffer + 2u, 0x80u);
        c.pr = 0x12345678u;
        c.r[4] = output;
        auto poll = [&]() { ++polls; };

        set07::op_060E30BA(c, m, poll);

        assert(polls == 2u);
        assert(c.r[0] == 0u && c.r[1] == 1u && c.r[3] == 0xFFFFFF80u);
        assert(c.r[4] == output && c.r[5] == 2u);
        assert(c.r[6] == P157_SET07_10_BUFFER_POINTER && c.r[7] == 24u);
        assert(c.t == 0u && c.pc == c.pr);
        assert(m.events.size() == 9u);
        expect_event(m.events[0], false, P157_SET07_10_BUFFER_POINTER, buffer, 4);
        expect_event(m.events[1], false, buffer, 0u, 1);
        expect_event(m.events[2], false, P157_SET07_10_BUFFER_POINTER, buffer, 4);
        expect_event(m.events[3], false, buffer + 1u, 0u, 1);
        expect_event(m.events[4], false, P157_SET07_10_BUFFER_POINTER, buffer, 4);
        expect_event(m.events[5], false, buffer + 2u, 0x80u, 1);
        expect_event(m.events[6], false, P157_SET07_10_BUFFER_POINTER, buffer, 4);
        expect_event(m.events[7], true, buffer + 2u, 1u, 1);
        expect_event(m.events[8], true, output, 2u, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t buffer = 0x06004100u;
        constexpr uint32_t output = 0x06001004u;
        m.put32(P157_SET07_10_BUFFER_POINTER, buffer);
        c.pr = 0x23456789u;
        c.r[4] = output;
        auto poll = [&]() { ++polls; };

        set07::op_060E30BA(c, m, poll);

        assert(polls == 23u);
        assert(c.r[0] == 0xFFFFFFFCu && c.r[3] == 0xFFFFFFFFu);
        assert(c.r[5] == 24u && c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 49u);
        assert(m.peek32(output) == 0xFFFFFFFFu);
        for (uint32_t i = 0; i < 24u; ++i) {
            expect_event(m.events[2u * i], false,
                         P157_SET07_10_BUFFER_POINTER, buffer, 4);
            expect_event(m.events[2u * i + 1u], false, buffer + i, 0u, 1);
        }
        expect_event(m.events.back(), true, output, 0xFFFFFFFFu, 4);
    }
}

/// @brief Verify the second bounded scan starts at the shared buffer's +24 offset.
void test_scan_060E3052() {
    using namespace thor::game;
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t buffer = 0x06004200u;
        constexpr uint32_t output = 0x06001008u;
        m.put32(P157_SET07_10_BUFFER_POINTER, buffer);
        m.put8(buffer + 24u, 0u);
        m.put8(buffer + 47u, 0x7Fu);
        c.pr = 0x3456789Au;
        c.r[4] = output;
        auto poll = [&]() { ++polls; };

        set07::op_060E3052(c, m, poll);

        assert(polls == 23u);
        assert(c.r[0] == 0u && c.r[2] == 0x7Fu && c.r[3] == buffer + 47u);
        assert(c.r[4] == output && c.r[5] == 23u);
        assert(c.r[6] == P157_SET07_10_BUFFER_POINTER && c.r[7] == 24u);
        assert(c.t == 0u && c.pc == c.pr);
        assert(m.events.size() == 51u);
        for (uint32_t i = 0; i < 23u; ++i) {
            expect_event(m.events[2u * i], false,
                         P157_SET07_10_BUFFER_POINTER, buffer, 4);
            expect_event(m.events[2u * i + 1u], false, buffer + 24u + i, 0u, 1);
        }
        expect_event(m.events[46], false, P157_SET07_10_BUFFER_POINTER, buffer, 4);
        expect_event(m.events[47], false, buffer + 47u, 0x7Fu, 1);
        expect_event(m.events[48], false, P157_SET07_10_BUFFER_POINTER, buffer, 4);
        expect_event(m.events[49], true, buffer + 47u, 1u, 1);
        expect_event(m.events[50], true, output, 23u, 4);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t buffer = 0x06004300u;
        constexpr uint32_t output = 0x0600100Cu;
        m.put32(P157_SET07_10_BUFFER_POINTER, buffer);
        c.pr = 0x456789ABu;
        c.r[4] = output;
        auto poll = [&]() { ++polls; };

        set07::op_060E3052(c, m, poll);

        assert(polls == 23u);
        assert(c.r[0] == 0xFFFFFFFDu && c.r[2] == 0xFFFFFFFFu);
        assert(c.r[5] == 24u && c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 49u);
        expect_event(m.events.back(), true, output, 0xFFFFFFFFu, 4);
    }
}

/// @brief Verify forward, reverse-overlap, same-pointer and zero-length copy paths.
void test_copy_060D9630() {
    using namespace thor::game::set07;
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t source = 0x06002000u;
        constexpr uint32_t destination = 0x06001000u;
        m.put8(source, 0x11u);
        m.put8(source + 1u, 0x22u);
        m.put8(source + 2u, 0x33u);
        c.pr = 0x56789ABCu;
        c.r[4] = destination;
        c.r[5] = source;
        c.r[6] = 3u;
        auto poll = [&]() { ++polls; };

        op_060D9630(c, m, poll);

        assert(polls == 2u && c.r[0] == destination);
        assert(c.r[1] == destination + 3u && c.r[4] == destination);
        assert(c.r[5] == 3u && c.r[6] == 3u && c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 6u);
        for (uint32_t i = 0; i < 3u; ++i) {
            expect_event(m.events[2u * i], false, source + i, 0x11u * (i + 1u), 1);
            expect_event(m.events[2u * i + 1u], true, destination + i,
                         0x11u * (i + 1u), 1);
        }
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t source = 0x06003000u;
        constexpr uint32_t destination = source + 1u;
        for (uint32_t i = 0; i < 5u; ++i) {
            m.put8(source + i, static_cast<uint8_t>(i + 1u));
        }
        c.pr = 0x6789ABCDu;
        c.r[4] = destination;
        c.r[5] = source;
        c.r[6] = 4u;
        auto poll = [&]() { ++polls; };

        op_060D9630(c, m, poll);

        assert(polls == 3u && c.r[0] == destination);
        assert(c.r[1] == destination && c.r[5] == 4u);
        assert(c.t == 1u && c.pc == c.pr && m.events.size() == 8u);
        for (uint32_t i = 0; i < 4u; ++i) {
            const uint32_t reverse = 3u - i;
            expect_event(m.events[2u * i], false, source + reverse, reverse + 1u, 1);
            expect_event(m.events[2u * i + 1u], true,
                         destination + reverse, reverse + 1u, 1);
        }
        for (uint32_t i = 0; i < 4u; ++i) {
            assert(m.peek8(destination + i) == i + 1u);
        }
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        c.pr = 0x789ABCDEu;
        c.r[0] = 0xCAFEBABEu;
        c.r[4] = 0x06005000u;
        c.r[5] = c.r[4];
        c.r[6] = 8u;
        c.r[7] = 0xA5A5A5A5u;
        auto poll = [&]() { ++polls; };

        op_060D9630(c, m, poll);

        assert(polls == 0u && m.events.empty());
        assert(c.r[0] == c.r[4] && c.r[7] == 0xA5A5A5A5u);
        assert(c.t == 1u && c.pc == c.pr);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        c.pr = 0x89ABCDEFu;
        c.r[4] = 0x06006000u;
        c.r[5] = 0x06007000u;
        c.r[6] = 0u;
        auto poll = [&]() { ++polls; };

        op_060D9630(c, m, poll);

        assert(polls == 0u && m.events.empty());
        assert(c.r[0] == c.r[4] && c.r[5] == 0u && c.t == 1u);
        assert(c.pc == c.pr);
    }
}

/// @brief Verify bounded read-only comparisons and exact terminator/poll behavior.
void test_compare_060D9AD0() {
    using namespace thor::game::set07;
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        c.pr = 0x9ABCDEF0u;
        c.r[4] = 0x06008000u;
        c.r[5] = 0x06008100u;
        c.r[6] = 0u;
        c.r[7] = 0xDEADBEEFu;
        auto poll = [&]() { ++polls; };

        op_060D9AD0(c, m, poll);

        assert(polls == 0u && m.events.empty());
        assert(c.r[0] == 0u && c.r[4] == 0x06008000u);
        assert(c.r[5] == 0x06008100u && c.r[7] == 0x06008100u);
        assert(c.t == 1u && c.pc == c.pr);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t left = 0x06008200u;
        constexpr uint32_t right = 0x06008300u;
        m.put8(left, 0x80u);
        m.put8(right, 1u);
        c.pr = 0xABCDEF01u;
        c.r[4] = left;
        c.r[5] = right;
        c.r[6] = 4u;
        auto poll = [&]() { ++polls; };

        op_060D9AD0(c, m, poll);

        assert(polls == 0u && c.r[0] == 0x7Fu);
        assert(c.r[4] == left + 1u && c.r[5] == 0u && c.r[7] == right);
        assert(c.t == 0u && c.pc == c.pr && m.events.size() == 4u);
        expect_event(m.events[0], false, left, 0x80u, 1);
        expect_event(m.events[1], false, right, 1u, 1);
        expect_event(m.events[2], false, left, 0x80u, 1);
        expect_event(m.events[3], false, right, 1u, 1);
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t left = 0x06008400u;
        constexpr uint32_t right = 0x06008500u;
        m.put8(left, 'A');
        m.put8(left + 1u, 0u);
        m.put8(right, 'A');
        m.put8(right + 1u, 0u);
        c.pr = 0xBCDEF012u;
        c.r[4] = left;
        c.r[5] = right;
        c.r[6] = 8u;
        auto poll = [&]() { ++polls; };

        op_060D9AD0(c, m, poll);

        assert(polls == 1u && c.r[0] == 0u);
        assert(c.r[4] == left + 2u && c.r[5] == 1u && c.r[7] == right + 1u);
        assert(c.t == 1u && c.pc == c.pr);
        assert(m.events.size() == 8u);
        for (uint32_t i = 0; i < m.events.size(); ++i) {
            assert(!m.events[i].write);
        }
    }
    {
        Set07TestContext c{};
        Set07TestGuestMemory m{};
        unsigned polls = 0;
        constexpr uint32_t left = 0x06008600u;
        constexpr uint32_t right = 0x06008700u;
        m.put8(left, 'a');
        m.put8(left + 1u, 'b');
        m.put8(left + 2u, 'c');
        m.put8(right, 'a');
        m.put8(right + 1u, 'b');
        m.put8(right + 2u, 'X');
        c.pr = 0xCDEF0123u;
        c.r[4] = left;
        c.r[5] = right;
        c.r[6] = 8u;
        auto poll = [&]() { ++polls; };

        op_060D9AD0(c, m, poll);

        assert(polls == 2u && c.r[0] == static_cast<uint32_t>('c' - 'X'));
        assert(c.r[4] == left + 3u && c.r[5] == 2u && c.r[7] == right + 2u);
        assert(c.t == 0u && c.pc == c.pr && m.events.size() == 10u);
    }
}

/// @brief Verify fixed HWRAM initialization order, widths, loop count and state.
void test_initialize_060DA698() {
    using namespace thor::game;
    Set07TestContext c{};
    Set07TestGuestMemory m{};
    unsigned polls = 0;
    constexpr uint32_t destination = P157_SET07_10_INIT_TABLE_A;
    c.pr = 0xDEF01234u;
    c.r[4] = destination;
    auto poll = [&]() { ++polls; };

    set07::op_060DA698(c, m, poll);

    assert(polls == 15u);
    assert(c.r[0] == 0u && c.r[2] == destination + 12u && c.r[3] == 16u);
    assert(c.r[4] == destination && c.r[5] == 0u);
    assert(c.r[6] == 16u && c.r[7] == 16u);
    assert(c.t == 1u && c.pc == c.pr);
    assert(m.events.size() == 26u);
    const uint32_t byte_offsets[] = {0u, 1u, 2u, 3u, 4u, 5u, 6u, 8u, 7u};
    for (uint32_t i = 0; i < 9u; ++i) {
        expect_event(m.events[i], true, destination + byte_offsets[i], 0u, 1);
    }
    expect_event(m.events[9], true, destination + 10u, 0u, 2);
    for (uint32_t i = 0; i < 16u; ++i) {
        expect_event(m.events[10u + i], true,
                     destination + 12u + 4u * i, 0u, 4);
    }
}

} // namespace

/// @brief Run the deterministic P157 SET07 packet 10 checks.
int main() {
    using namespace thor::game;
    static_assert(P157_SET07_10_ENTRY_060E30BA == 0x060E30BAu);
    static_assert(P157_SET07_10_ENTRY_060E3052 == 0x060E3052u);
    static_assert(P157_SET07_10_ENTRY_060D9630 == 0x060D9630u);
    static_assert(P157_SET07_10_ENTRY_060D9AD0 == 0x060D9AD0u);
    static_assert(P157_SET07_10_ENTRY_060DA698 == 0x060DA698u);
    test_scan_060E30BA();
    test_scan_060E3052();
    test_copy_060D9630();
    test_compare_060D9AD0();
    test_initialize_060DA698();
    return 0;
}
