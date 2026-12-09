/**
 * @file oth2_native_game_p147_06074390_guest_0607476E_06074936.inc
 * @brief Guest-PC range 0x0607476E through 0x06074936 inside native entry 0x06074390.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 0607476E mov.b @(1,r5),r0
    c.r[4] = c.r[0];  // 06074770 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074772 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074774 extu.w r4,r0
    c.r[0] <<= 2;  // 06074776 shll2 r0
    c.r[0] <<= 2;  // 06074778 shll2 r0
    c.r[0] &= 0x10u;  // 0607477A and #16,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 0607477C extu.w r0,r4
    c.r[3] = 0xFFEFu;  // 0607477E mov.l 0x0607484C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074780 mov.w @(2,r6),r0
    c.r[2] = c.r[0];  // 06074782 mov r0,r2
    c.r[2] &= c.r[3];  // 06074784 and r3,r2
    c.r[0] = c.r[2];  // 06074786 mov r2,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074788 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 0607478A mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 0607478C mov r0,r3
    c.r[3] |= c.r[4];  // 0607478E or r4,r3
    c.r[0] = c.r[3];  // 06074790 mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074792 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 10);  // 06074794 mov.w @(10,r5),r0
    m.st16(c.r[6] + 14, c.r[0]);  // 06074796 mov.w r0,@(14,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 2);  // 06074798 mov.b @(2,r5),r0
    c.r[4] = c.r[0];  // 0607479A mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607479C extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607479E extu.w r4,r4
    c.r[4] <<= 8;  // 060747A0 shll8 r4
    c.r[4] <<= 2;  // 060747A2 shll2 r4
    c.r[4] <<= 2;  // 060747A4 shll2 r4
    c.r[4] <<= 2;  // 060747A6 shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 060747A8 shll r4
    c.r[4] &= c.r[9];  // 060747AA and r9,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060747AC extu.w r4,r4
    c.r[3] = 0x7FFFu;  // 060747AE mov.w 0x06074844,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 14);  // 060747B0 mov.w @(14,r6),r0
    c.r[2] = c.r[0];  // 060747B2 mov r0,r2
    c.r[2] &= c.r[3];  // 060747B4 and r3,r2
    c.r[0] = c.r[2];  // 060747B6 mov r2,r0
    m.st16(c.r[6] + 14, c.r[0]);  // 060747B8 mov.w r0,@(14,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 14);  // 060747BA mov.w @(14,r6),r0
    c.r[3] = c.r[0];  // 060747BC mov r0,r3
    c.r[3] |= c.r[4];  // 060747BE or r4,r3
    c.r[0] = c.r[3];  // 060747C0 mov r3,r0
    m.st16(c.r[6] + 14, c.r[0]);  // 060747C2 mov.w r0,@(14,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 14);  // 060747C4 mov.w @(14,r6),r0
    c.r[3] = c.r[0];  // 060747C6 mov r0,r3
    c.r[3] &= c.r[8];  // 060747C8 and r8,r3
    c.r[0] = c.r[3];  // 060747CA mov r3,r0
    m.st16(c.r[6] + 14, c.r[0]);  // 060747CC mov.w r0,@(14,r6)
    c.r[11] = c.r[11] & 0xFFFFu;  // 060747CE extu.w r11,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 14);  // 060747D0 mov.w @(14,r6),r0
    c.r[3] = c.r[0];  // 060747D2 mov r0,r3
    c.r[3] |= c.r[11];  // 060747D4 or r11,r3
    c.r[0] = c.r[3];  // 060747D6 mov r3,r0
    m.st16(c.r[6] + 14, c.r[0]);  // 060747D8 mov.w r0,@(14,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 060747DA mov.b @(3,r5),r0
    c.r[4] = c.r[0];  // 060747DC mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060747DE extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 060747E0 extu.w r4,r0
    c.r[0] <<= 2;  // 060747E2 shll2 r0
    c.r[0] <<= 2;  // 060747E4 shll2 r0
    c.r[0] <<= 2;  // 060747E6 shll2 r0
    c.r[0] &= 0xC0u;  // 060747E8 and #192,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 060747EA extu.w r0,r4
    c.r[3] = 0xFF3Fu;  // 060747EC mov.l 0x06074850,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060747EE mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 060747F0 mov r0,r2
    c.r[2] &= c.r[3];  // 060747F2 and r3,r2
    c.r[0] = c.r[2];  // 060747F4 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 060747F6 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060747F8 mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 060747FA mov r0,r3
    c.r[3] |= c.r[4];  // 060747FC or r4,r3
    c.r[0] = c.r[3];  // 060747FE mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 06074800 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 5);  // 06074802 mov.b @(5,r5),r0
    c.r[4] = c.r[0];  // 06074804 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074806 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074808 extu.w r4,r0
    c.r[0] <<= 2;  // 0607480A shll2 r0
    c.r[0] <<= 2;  // 0607480C shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 0607480E shll r0
    c.r[0] &= 0x20u;  // 06074810 and #32,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 06074812 extu.w r0,r4
    c.r[3] = 0xFFDFu;  // 06074814 mov.l 0x06074854,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074816 mov.w @(2,r6),r0
    c.r[2] = c.r[0];  // 06074818 mov r0,r2
    c.r[2] &= c.r[3];  // 0607481A and r3,r2
    c.r[0] = c.r[2];  // 0607481C mov r2,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 0607481E mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074820 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 06074822 mov r0,r3
    c.r[3] |= c.r[4];  // 06074824 or r4,r3
    c.r[0] = c.r[3];  // 06074826 mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074828 mov.w r0,@(2,r6)
    c.r[3] = 0xFFFu;  // 0607482A mov.w 0x06074846,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 0607482C mov.w @(20,r6),r0
    c.r[2] = c.r[0];  // 0607482E mov r0,r2
    c.r[2] &= c.r[3];  // 06074830 and r3,r2
    c.r[0] = c.r[2];  // 06074832 mov r2,r0
    m.st16(c.r[6] + 20, c.r[0]);  // 06074834 mov.w r0,@(20,r6)
    c.r[4] = c.r[6];  // 06074836 mov r6,r4
    c.r[4] += 20;  // 06074838 add #20,r4
    c.r[11] = c.r[10] & 0xFFFFu;  // 0607483A extu.w r10,r11
    c.r[10] = c.r[6];  // 0607483C mov r6,r10
    c.r[10] += 36;  // 0607483E add #36,r10
L_06074840:
    c.r[13] = 0x2u; goto L_06074D10;  // 06074840 bra 0x06074D10 ; mov #2,r13
L_06074858:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06074858 mov.b @r5,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607485A extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 0607485C extu.w r4,r0
    c.r[0] <<= 2;  // 0607485E shll2 r0
    c.r[0] <<= 2;  // 06074860 shll2 r0
    c.r[0] &= 0x10u;  // 06074862 and #16,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 06074864 extu.w r0,r4
    c.r[3] = 0xFFEFu;  // 06074866 mov.l 0x060749B4,r3
    c.r[0] = 0x20u;  // 06074868 mov #32,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0607486A mov.w @(r0,r13),r2
    c.r[2] &= c.r[3];  // 0607486C and r3,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 0607486E mov.w r2,@(r0,r13)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074870 mov.w @(r0,r13),r3
    c.r[3] |= c.r[4];  // 06074872 or r4,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 06074874 mov.w r3,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 06074876 mov.b @(1,r5),r0
    c.r[4] = c.r[0];  // 06074878 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607487A extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607487C extu.w r4,r4
    c.r[4] <<= 8;  // 0607487E shll8 r4
    c.r[3] = 0x100u;  // 06074880 mov.w 0x060749A6,r3
    c.r[4] &= c.r[3];  // 06074882 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074884 extu.w r4,r4
    c.r[2] = 0xFEFFu;  // 06074886 mov.l 0x060749B8,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074888 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 0607488A mov r0,r3
    c.r[3] &= c.r[2];  // 0607488C and r2,r3
    c.r[0] = c.r[3];  // 0607488E mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074890 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074892 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 06074894 mov r0,r3
    c.r[3] |= c.r[4];  // 06074896 or r4,r3
    c.r[0] = c.r[3];  // 06074898 mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 0607489A mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 10);  // 0607489C mov.w @(10,r5),r0
    m.st16(c.r[6] + 16, c.r[0]);  // 0607489E mov.w r0,@(16,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 2);  // 060748A0 mov.b @(2,r5),r0
    c.r[4] = c.r[0];  // 060748A2 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060748A4 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060748A6 extu.w r4,r4
    c.r[4] <<= 8;  // 060748A8 shll8 r4
    c.r[4] <<= 2;  // 060748AA shll2 r4
    c.r[4] <<= 2;  // 060748AC shll2 r4
    c.r[4] <<= 2;  // 060748AE shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 060748B0 shll r4
    c.r[4] &= c.r[9];  // 060748B2 and r9,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060748B4 extu.w r4,r4
    c.r[3] = 0x7FFFu;  // 060748B6 mov.w 0x060749A8,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 060748B8 mov.w @(16,r6),r0
    c.r[2] = c.r[0];  // 060748BA mov r0,r2
    c.r[2] &= c.r[3];  // 060748BC and r3,r2
    c.r[0] = c.r[2];  // 060748BE mov r2,r0
    m.st16(c.r[6] + 16, c.r[0]);  // 060748C0 mov.w r0,@(16,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 060748C2 mov.w @(16,r6),r0
    c.r[3] = c.r[0];  // 060748C4 mov r0,r3
    c.r[3] |= c.r[4];  // 060748C6 or r4,r3
    c.r[0] = c.r[3];  // 060748C8 mov r3,r0
    m.st16(c.r[6] + 16, c.r[0]);  // 060748CA mov.w r0,@(16,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 060748CC mov.w @(16,r6),r0
    c.r[3] = c.r[0];  // 060748CE mov r0,r3
    c.r[3] &= c.r[8];  // 060748D0 and r8,r3
    c.r[0] = c.r[3];  // 060748D2 mov r3,r0
    m.st16(c.r[6] + 16, c.r[0]);  // 060748D4 mov.w r0,@(16,r6)
    c.r[11] = c.r[11] & 0xFFFFu;  // 060748D6 extu.w r11,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 16);  // 060748D8 mov.w @(16,r6),r0
    c.r[3] = c.r[0];  // 060748DA mov r0,r3
    c.r[3] |= c.r[11];  // 060748DC or r11,r3
    c.r[0] = c.r[3];  // 060748DE mov r3,r0
    m.st16(c.r[6] + 16, c.r[0]);  // 060748E0 mov.w r0,@(16,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 4);  // 060748E2 mov.b @(4,r5),r0
    c.r[4] = c.r[0];  // 060748E4 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060748E6 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060748E8 extu.w r4,r4
    c.r[4] <<= 8;  // 060748EA shll8 r4
    c.r[4] <<= 2;  // 060748EC shll2 r4
    c.r[3] = 0x400u;  // 060748EE mov.w 0x060749AA,r3
    c.r[4] &= c.r[3];  // 060748F0 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060748F2 extu.w r4,r4
    c.r[2] = 0xFBFFu;  // 060748F4 mov.l 0x060749BC,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 060748F6 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 060748F8 mov r0,r3
    c.r[3] &= c.r[2];  // 060748FA and r2,r3
    c.r[0] = c.r[3];  // 060748FC mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 060748FE mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074900 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 06074902 mov r0,r3
    c.r[3] |= c.r[4];  // 06074904 or r4,r3
    c.r[0] = c.r[3];  // 06074906 mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074908 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 5);  // 0607490A mov.b @(5,r5),r0
    c.r[4] = c.r[0];  // 0607490C mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607490E extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074910 extu.w r4,r4
    c.r[4] <<= 8;  // 06074912 shll8 r4
    c.r[4] <<= 2;  // 06074914 shll2 r4
    c.r[4] <<= 2;  // 06074916 shll2 r4
    c.r[3] = 0x7000u;  // 06074918 mov.w 0x060749AC,r3
    c.r[2] = 0x8FFFu;  // 0607491A mov.l 0x060749C0,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 0607491C mov.w @(2,r6),r0
    c.r[4] &= c.r[3];  // 0607491E and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074920 extu.w r4,r4
    c.r[3] = c.r[0];  // 06074922 mov r0,r3
    c.r[3] &= c.r[2];  // 06074924 and r2,r3
    c.r[0] = c.r[3];  // 06074926 mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074928 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 0607492A mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 0607492C mov r0,r3
    c.r[3] |= c.r[4];  // 0607492E or r4,r3
    c.r[0] = c.r[3];  // 06074930 mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074932 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 6);  // 06074934 mov.b @(6,r5),r0
    c.r[4] = c.r[0];  // 06074936 mov r0,r4
