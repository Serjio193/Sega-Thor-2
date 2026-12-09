/** @file test_p157_set07_5.cpp @brief P157 SET07 record-copy and table tests. */
#include "set07_memory_test_support.hpp"
#include "thor/game/p157_set07_5.hpp"
#include "thor/game/p157_set07_ops_5.hpp"
/// @brief Check all three audited address-based operations and their guest access contracts.
int main() {
    using namespace thor::game;
    static_assert(P157_SET07_5_ENTRY_060DF4DA==0x060DF4DAu);
    static_assert(P157_SET07_5_ENTRY_060D8252==0x060D8252u);
    static_assert(P157_SET07_5_ENTRY_060E2240==0x060E2240u);
    Set07TestContext c{}; Set07TestGuestMemory m{};

    c.pr=0x1111; c.r[4]=0x1000; c.r[5]=0x2000; c.r[6]=0x2004; c.r[7]=0x2008; c.r[15]=0x3000;
    m.put32(0x1000,0xAABBCCDDu); m.put32(0x1004,0x11223344u); m.put32(0x1010,0x55667788u);
    m.put32(0x1014,0x01020304u); m.put32(0x1018,0x00000005u); m.put8(0x100E,0x80); m.put8(0x100F,0xFF);
    m.put32(0x3000,0x2010); m.put32(0x3004,0x2014); m.put32(0x3008,0x2018); m.put32(0x300C,0x201C);
    set07::op_060DF4DA(c,m);
    assert(m.peek32(0x2000)==0xAABBCCDDu && m.peek32(0x2004)==0x11223344u && m.peek32(0x2008)==0x55667788u);
    assert(m.peek32(0x2010)==0x01020304u && m.peek32(0x2014)==0x55667783u);
    assert(m.peek32(0x2018)==0x80u && m.peek32(0x201C)==0xFFu && c.t==0u && c.pc==c.pr);
    assert(m.events.size()==23 && m.events[21].width==1 && m.events[22].write);

    c={}; m={}; c.pr=0x2222;
    set07::op_060D8252(c,m);
    assert(m.peek32(P157_SET07_5_POINTER_CELL)==P157_SET07_5_TABLE+100u);
    assert(m.peek16(P157_SET07_5_COUNTER)==3u && c.pc==c.pr && c.r[2]==P157_SET07_5_TABLE+100u);
    assert(m.peek16(0x060EB26C)==0x5000u && m.peek16(0x060EB26E)==4u);
    assert(m.peek16(0x060EB28C)==9u && m.peek16(0x060EB28E)==0u);
    assert(m.peek16(0x060EB2A0)==0x13Fu && m.peek16(0x060EB2A2)==0xDFu);
    assert(m.peek16(0x060EB2AC)==10u && m.peek16(0x060EB2AE)==0u && m.peek16(0x060EB2B8)==0u);
    assert(m.peek16(0x060EB2CC)==0x8000u && m.events.back().address==P157_SET07_5_POINTER_CELL);
    assert(m.events.back().write && m.events.back().width==4);

    c={}; m={}; c.pr=0x3333; c.r[4]=0x4000; c.r[5]=0x5000; c.r[6]=0x5004; c.r[7]=0x5008; c.r[15]=0x6000;
    m.put32(0x4000,0xABCDEF01u); m.put32(0x4004,0x12345678u); m.put32(0x4010,0x100u); m.put32(0x4014,0xA0u); m.put32(0x4018,0x20u);
    m.put8(0x400E,0x80); m.put8(0x400F,0x08);
    m.put32(0x6000,0x5010); m.put32(0x6004,0x500C); m.put32(0x6008,0x5014); m.put32(0x600C,0x5018);
    set07::op_060E2240(c,m);
    assert(m.peek32(0x5000)==0xABCDEF01u && m.peek32(0x5004)==0x12345678u && m.peek32(0x5008)==0x100u);
    assert(m.peek32(0x5010)==0xA0u && m.peek32(0x5014)==0x80u && m.peek32(0x5018)==8u);
    assert(m.peek32(0x500C)==0xE0u);
    assert(c.t==1u && c.pc==c.pr);

    c={}; m={}; c.pr=0x4444; c.r[4]=0x4000; c.r[15]=0x6000;
    m.put32(0x4010,0x100u); m.put32(0x4018,0x20u); m.put8(0x400F,0x18); m.put32(0x6004,0x500Cu);
    set07::op_060E2240(c,m);
    assert(m.peek32(0x500C)==0u && c.t==0u && c.pc==c.pr);
    assert(m.events.back().address==0x500C && m.events.back().write && m.events.back().width==4);

    const uint8_t masks[]={0x00,0x08,0x10,0x18};
    for (uint8_t mask:masks) {
        c={}; m={}; c.pr=0x5555; c.r[4]=0x7000; c.r[15]=0x8000;
        m.put32(0x7010,0x100u); m.put32(0x7018,0x20u); m.put8(0x700F,mask); m.put32(0x8004,0x9000);
        set07::op_060E2240(c,m);
        assert(m.peek32(0x9000)==(mask==0x18?0u:0xE0u));
        assert(c.t==(mask==0x18?0u:1u) && c.pc==c.pr);
    }
    c={}; m=Set07TestGuestMemory{}; c.pr=0x6666; c.r[4]=0x7000; c.r[15]=0x8000;
    m.put8(0x700F,0x18); // Null final output suppresses the mask computation and store.
    set07::op_060E2240(c,m);
    assert(m.events.size()==4);
    const uint32_t null_reads[]={0x8004,0x8008,0x8000,0x800C};
    for (unsigned i=0;i<4;++i) assert(m.events[i].address==null_reads[i] && !m.events[i].write);
    assert(c.t==1u && c.pc==c.pr);
    return 0;
}
