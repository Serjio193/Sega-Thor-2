/**
 * @file oth2_native_game_p147_06074390_guest_0607457A_0607476C.inc
 * @brief Guest-PC range 0x0607457A through 0x0607476C inside native entry 0x06074390.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 10);  // 0607457A mov.w @(10,r6),r0
    c.r[3] = c.r[0];  // 0607457C mov r0,r3
    c.r[3] &= c.r[8];  // 0607457E and r8,r3
    c.r[0] = c.r[3];  // 06074580 mov r3,r0
    m.st16(c.r[6] + 10, c.r[0]);  // 06074582 mov.w r0,@(10,r6)
    c.r[11] = c.r[11] & 0xFFFFu;  // 06074584 extu.w r11,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 10);  // 06074586 mov.w @(10,r6),r0
    c.r[3] = c.r[0];  // 06074588 mov r0,r3
    c.r[3] |= c.r[11];  // 0607458A or r11,r3
    c.r[0] = c.r[3];  // 0607458C mov r3,r0
    m.st16(c.r[6] + 10, c.r[0]);  // 0607458E mov.w r0,@(10,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 06074590 mov.b @(3,r5),r0
    c.r[4] = c.r[0];  // 06074592 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074594 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074596 extu.w r4,r4
    c.r[4] <<= 2;  // 06074598 shll2 r4
    c.r[4] &= c.r[10];  // 0607459A and r10,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607459C extu.w r4,r4
    c.r[3] = 0xFFF3u;  // 0607459E mov.l 0x06074640,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060745A0 mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 060745A2 mov r0,r2
    c.r[2] &= c.r[3];  // 060745A4 and r3,r2
    c.r[0] = c.r[2];  // 060745A6 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 060745A8 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060745AA mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 060745AC mov r0,r3
    c.r[3] |= c.r[4];  // 060745AE or r4,r3
    c.r[0] = c.r[3];  // 060745B0 mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 060745B2 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 4);  // 060745B4 mov.b @(4,r5),r0
    c.r[4] = c.r[0];  // 060745B6 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060745B8 extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060745BA extu.w r4,r4
    c.r[4] <<= 8;  // 060745BC shll8 r4
    c.r[4] <<= 2;  // 060745BE shll2 r4
    c.r[3] = 0xC00u;  // 060745C0 mov.w 0x06074632,r3
    c.r[4] &= c.r[3];  // 060745C2 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060745C4 extu.w r4,r4
    c.r[2] = 0xF3FFu;  // 060745C6 mov.l 0x06074644,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060745C8 mov.w @r6,r3
    c.r[3] &= c.r[2];  // 060745CA and r2,r3
    m.st16(c.r[6], c.r[3]);  // 060745CC mov.w r3,@r6
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060745CE mov.w @r6,r2
    c.r[2] |= c.r[4];  // 060745D0 or r4,r2
    m.st16(c.r[6], c.r[2]);  // 060745D2 mov.w r2,@r6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 5);  // 060745D4 mov.b @(5,r5),r0
    c.r[3] = 0x3000u;  // 060745D6 mov.w 0x06074634,r3
    c.r[2] = 0xCFFFu;  // 060745D8 mov.l 0x06074648,r2
    c.r[4] = c.r[0];  // 060745DA mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060745DC extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060745DE extu.w r4,r4
    c.r[4] <<= 8;  // 060745E0 shll8 r4
    c.r[4] <<= 2;  // 060745E2 shll2 r4
    c.r[4] <<= 2;  // 060745E4 shll2 r4
    c.r[4] &= c.r[3];  // 060745E6 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060745E8 extu.w r4,r4
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060745EA mov.w @r6,r3
    c.r[3] &= c.r[2];  // 060745EC and r2,r3
    m.st16(c.r[6], c.r[3]);  // 060745EE mov.w r3,@r6
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 060745F0 mov.w @r6,r2
    c.r[2] |= c.r[4];  // 060745F2 or r4,r2
    m.st16(c.r[6], c.r[2]);  // 060745F4 mov.w r2,@r6
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 6);  // 060745F6 mov.b @(6,r5),r0
    c.r[4] = c.r[0];  // 060745F8 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060745FA extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060745FC extu.w r4,r4
    c.r[4] <<= 8;  // 060745FE shll8 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 06074600 shll r4
    c.r[3] = 0x200u;  // 06074602 mov.w 0x06074636,r3
    c.r[4] &= c.r[3];  // 06074604 and r3,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 06074606 extu.w r4,r4
    c.r[2] = 0xFDFFu;  // 06074608 mov.l 0x0607464C,r2
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 0607460A mov.w @r6,r3
    c.r[3] &= c.r[2];  // 0607460C and r2,r3
    m.st16(c.r[6], c.r[3]);  // 0607460E mov.w r3,@r6
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[6]);  // 06074610 mov.w @r6,r2
    c.r[2] |= c.r[4];  // 06074612 or r4,r2
    m.st16(c.r[6], c.r[2]);  // 06074614 mov.w r2,@r6
    c.r[3] = 0xFF0Fu;  // 06074616 mov.l 0x06074650,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 06074618 mov.w @(20,r6),r0
    c.r[2] = c.r[0];  // 0607461A mov r0,r2
    c.r[2] &= c.r[3];  // 0607461C and r3,r2
    c.r[0] = c.r[2];  // 0607461E mov r2,r0
    m.st16(c.r[6] + 20, c.r[0]);  // 06074620 mov.w r0,@(20,r6)
    c.r[4] = c.r[6];  // 06074622 mov r6,r4
    c.r[4] += 20;  // 06074624 add #20,r4
    c.r[11] = 0x4u;  // 06074626 mov #4,r11
    c.r[10] = c.r[6];  // 06074628 mov r6,r10
    c.r[10] += 28; goto L_06074840;  // 0607462A bra 0x06074840 ; add #28,r10
L_06074654:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06074654 mov.b @r5,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074656 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074658 extu.w r4,r0
    c.r[0] <<= 2;  // 0607465A shll2 r0
    c.r[0] &= 0x4u;  // 0607465C and #4,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 0607465E extu.w r0,r4
    c.r[3] = 0xFFFBu;  // 06074660 mov.l 0x0607473C,r3
    c.r[0] = 0x20u;  // 06074662 mov #32,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074664 mov.w @(r0,r13),r2
    c.r[2] &= c.r[3];  // 06074666 and r3,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 06074668 mov.w r2,@(r0,r13)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 0607466A mov.w @(r0,r13),r3
    c.r[3] |= c.r[4];  // 0607466C or r4,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0607466E mov.w r3,@(r0,r13)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 1);  // 06074670 mov.b @(1,r5),r0
    c.r[4] = c.r[0];  // 06074672 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074674 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074676 extu.w r4,r0
    c.r[0] &= 0x1u;  // 06074678 and #1,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 0607467A extu.w r0,r4
    c.r[3] = 0xFFFEu;  // 0607467C mov.l 0x06074740,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 0607467E mov.w @(2,r6),r0
    c.r[2] = c.r[0];  // 06074680 mov r0,r2
    c.r[2] &= c.r[3];  // 06074682 and r3,r2
    c.r[0] = c.r[2];  // 06074684 mov r2,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074686 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074688 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 0607468A mov r0,r3
    c.r[3] |= c.r[4];  // 0607468C or r4,r3
    c.r[0] = c.r[3];  // 0607468E mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074690 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[5] + 10);  // 06074692 mov.w @(10,r5),r0
    m.st16(c.r[6] + 12, c.r[0]);  // 06074694 mov.w r0,@(12,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 2);  // 06074696 mov.b @(2,r5),r0
    c.r[4] = c.r[0];  // 06074698 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 0607469A extu.b r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607469C extu.w r4,r4
    c.r[4] <<= 8;  // 0607469E shll8 r4
    c.r[4] <<= 2;  // 060746A0 shll2 r4
    c.r[4] <<= 2;  // 060746A2 shll2 r4
    c.r[4] <<= 2;  // 060746A4 shll2 r4
    c.t = c.r[4] >> 31; c.r[4] <<= 1;  // 060746A6 shll r4
    c.r[4] &= c.r[9];  // 060746A8 and r9,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 060746AA extu.w r4,r4
    c.r[3] = 0x7FFFu;  // 060746AC mov.w 0x0607473A,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 12);  // 060746AE mov.w @(12,r6),r0
    c.r[2] = c.r[0];  // 060746B0 mov r0,r2
    c.r[2] &= c.r[3];  // 060746B2 and r3,r2
    c.r[0] = c.r[2];  // 060746B4 mov r2,r0
    m.st16(c.r[6] + 12, c.r[0]);  // 060746B6 mov.w r0,@(12,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 12);  // 060746B8 mov.w @(12,r6),r0
    c.r[3] = c.r[0];  // 060746BA mov r0,r3
    c.r[3] |= c.r[4];  // 060746BC or r4,r3
    c.r[0] = c.r[3];  // 060746BE mov r3,r0
    m.st16(c.r[6] + 12, c.r[0]);  // 060746C0 mov.w r0,@(12,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 12);  // 060746C2 mov.w @(12,r6),r0
    c.r[3] = c.r[0];  // 060746C4 mov r0,r3
    c.r[3] &= c.r[8];  // 060746C6 and r8,r3
    c.r[0] = c.r[3];  // 060746C8 mov r3,r0
    m.st16(c.r[6] + 12, c.r[0]);  // 060746CA mov.w r0,@(12,r6)
    c.r[11] = c.r[11] & 0xFFFFu;  // 060746CC extu.w r11,r11
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 12);  // 060746CE mov.w @(12,r6),r0
    c.r[3] = c.r[0];  // 060746D0 mov r0,r3
    c.r[3] |= c.r[11];  // 060746D2 or r11,r3
    c.r[0] = c.r[3];  // 060746D4 mov r3,r0
    m.st16(c.r[6] + 12, c.r[0]);  // 060746D6 mov.w r0,@(12,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 3);  // 060746D8 mov.b @(3,r5),r0
    c.r[3] = 0xFFCFu;  // 060746DA mov.l 0x06074744,r3
    c.r[4] = c.r[0];  // 060746DC mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 060746DE extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 060746E0 extu.w r4,r0
    c.r[0] <<= 2;  // 060746E2 shll2 r0
    c.r[0] <<= 2;  // 060746E4 shll2 r0
    c.r[0] &= 0x30u;  // 060746E6 and #48,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 060746E8 extu.w r0,r4
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060746EA mov.w @(18,r6),r0
    c.r[2] = c.r[0];  // 060746EC mov r0,r2
    c.r[2] &= c.r[3];  // 060746EE and r3,r2
    c.r[0] = c.r[2];  // 060746F0 mov r2,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 060746F2 mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 18);  // 060746F4 mov.w @(18,r6),r0
    c.r[3] = c.r[0];  // 060746F6 mov r0,r3
    c.r[3] |= c.r[4];  // 060746F8 or r4,r3
    c.r[0] = c.r[3];  // 060746FA mov r3,r0
    m.st16(c.r[6] + 18, c.r[0]);  // 060746FC mov.w r0,@(18,r6)
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[5] + 5);  // 060746FE mov.b @(5,r5),r0
    c.r[4] = c.r[0];  // 06074700 mov r0,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074702 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074704 extu.w r4,r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06074706 shll r0
    c.r[0] &= 0x2u;  // 06074708 and #2,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 0607470A extu.w r0,r4
    c.r[3] = 0xFFFDu;  // 0607470C mov.l 0x06074748,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 0607470E mov.w @(2,r6),r0
    c.r[2] = c.r[0];  // 06074710 mov r0,r2
    c.r[2] &= c.r[3];  // 06074712 and r3,r2
    c.r[0] = c.r[2];  // 06074714 mov r2,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074716 mov.w r0,@(2,r6)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 2);  // 06074718 mov.w @(2,r6),r0
    c.r[3] = c.r[0];  // 0607471A mov r0,r3
    c.r[3] |= c.r[4];  // 0607471C or r4,r3
    c.r[0] = c.r[3];  // 0607471E mov r3,r0
    m.st16(c.r[6] + 2, c.r[0]);  // 06074720 mov.w r0,@(2,r6)
    c.r[3] = 0xF0FFu;  // 06074722 mov.l 0x0607474C,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[6] + 20);  // 06074724 mov.w @(20,r6),r0
    c.r[2] = c.r[0];  // 06074726 mov r0,r2
    c.r[2] &= c.r[3];  // 06074728 and r3,r2
    c.r[0] = c.r[2];  // 0607472A mov r2,r0
    m.st16(c.r[6] + 20, c.r[0]);  // 0607472C mov.w r0,@(20,r6)
    c.r[4] = c.r[6];  // 0607472E mov r6,r4
    c.r[4] += 20;  // 06074730 add #20,r4
    c.r[11] = 0x8u;  // 06074732 mov #8,r11
    c.r[10] = c.r[6];  // 06074734 mov r6,r10
    c.r[10] += 32; goto L_06074840;  // 06074736 bra 0x06074840 ; add #32,r10
L_06074750:
    c.r[4] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06074750 mov.b @r5,r4
    c.r[4] = c.r[4] & 0xFFu;  // 06074752 extu.b r4,r4
    c.r[0] = c.r[4] & 0xFFFFu;  // 06074754 extu.w r4,r0
    c.r[0] <<= 2;  // 06074756 shll2 r0
    c.t = c.r[0] >> 31; c.r[0] <<= 1;  // 06074758 shll r0
    c.r[0] &= 0x8u;  // 0607475A and #8,r0
    c.r[4] = c.r[0] & 0xFFFFu;  // 0607475C extu.w r0,r4
    c.r[3] = 0xFFF7u;  // 0607475E mov.l 0x06074848,r3
    c.r[0] = 0x20u;  // 06074760 mov #32,r0
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074762 mov.w @(r0,r13),r2
    c.r[2] &= c.r[3];  // 06074764 and r3,r2
    m.st16(c.r[0] + c.r[13], c.r[2]);  // 06074766 mov.w r2,@(r0,r13)
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[13]);  // 06074768 mov.w @(r0,r13),r3
    c.r[3] |= c.r[4];  // 0607476A or r4,r3
    m.st16(c.r[0] + c.r[13], c.r[3]);  // 0607476C mov.w r3,@(r0,r13)
