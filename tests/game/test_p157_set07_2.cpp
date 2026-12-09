/** @file test_p157_set07_2.cpp @brief Test P157 fixed state-word accessors. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_2.hpp"
#include "thor/game/p157_set07_ops_2.hpp"
/// @brief Verify fixed halfword addresses, signed read, ordering and PR returns.
int main() {
    using namespace thor::game;
    Set07TestContext c{}; Set07TestGuestMemory m{};
    static_assert(P157_SET07_2_ENTRY_060DDE74==0x060DDE74u);
    static_assert(P157_SET07_2_ENTRY_060DDEA6==0x060DDEA6u);
    static_assert(P157_SET07_2_ENTRY_060DDEB8==0x060DDEB8u);
    c.pr=0x4567; c.r[4]=0xABCD9876;
    set07::op_060DDE74(c,m);
    assert(m.peek16(0x25890008)==0x9876 && c.r[3]==0x25890008 && c.pc==c.pr);
    assert(m.events.size()==1 && m.events[0].write && m.events[0].width==2);

    c={}; c.pr=0x89AB; m.put16(0x2589000C,0xF234); m.events.clear();
    set07::op_060DDEA6(c,m);
    assert(c.r[0]==0xFFFFF234 && c.pc==c.pr);
    assert(m.events.size()==1 && !m.events[0].write && m.events[0].width==2);

    c={}; c.pr=0xCDEF; c.r[4]=0x12345678; m.events.clear();
    set07::op_060DDEB8(c,m);
    assert(m.peek16(0x2589000C)==0x5678 && c.r[3]==0x2589000C && c.pc==c.pr);
    assert(m.events.size()==1 && m.events[0].write && m.events[0].width==2);
    assert(m.events[0].address==0x2589000C && m.events[0].value==0x5678);
}
