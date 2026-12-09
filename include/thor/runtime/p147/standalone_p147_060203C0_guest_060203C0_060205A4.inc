/**
 * @file oth2_native_game_p147_060203C0_guest_060203C0_060205A4.inc
 * @brief Guest-PC range 0x060203C0 through 0x060205A4 inside native entry 0x060203C0.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 060203C0 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 060203C2 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 060203C4 mov.l r12,@-r15
    c.r[13] = c.r[4];  // 060203C6 mov r4,r13
    c.r[3] = 0xD4u;  // 060203C8 mov.w 0x06020472,r3
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 060203CA mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 060203CC mov.l r10,@-r15
    c.r[3] += c.r[13];  // 060203CE add r13,r3
    c.r[14] = 0x06089278u;  // 060203D0 mov.l 0x06020498,r14
    c.r[11] = 0x2u;  // 060203D2 mov #2,r11
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 060203D4 mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 060203D6 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 060203D8 sts.l pr,@-r15
    c.r[8] = 0x40u;  // 060203DA mov #64,r8
    c.r[10] = 0xB4u;  // 060203DC mov.w 0x06020474,r10
    c.r[15] -= 20;  // 060203DE add #-20,r15
    m.st32(c.r[15] + 16, c.r[3]);  // 060203E0 mov.l r3,@(16,r15)
    c.r[3] = 0x2Bu;  // 060203E2 mov #43,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 24);  // 060203E4 mov.w @(24,r13),r0
    c.r[9] = c.r[0];  // 060203E6 mov r0,r9
    m.st32(c.r[15] + 12, c.r[3]);  // 060203E8 mov.l r3,@(12,r15)
    c.r[10] += c.r[9];  // 060203EA add r9,r10
    c.r[12] = 0x0u; goto L_06020A6C;  // 060203EC bra 0x06020A6C ; mov #0,r12
L_060203F0:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 060203F0 mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 060203F2 cmp/pl r2
    if (c.t) { goto L_060203FA; }  // 060203F4 bt 0x060203FA
    goto L_06020590;  // 060203F6 bra 0x06020590 ; nop
L_060203FA:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 060203FA mov.w @(2,r14),r0
    c.t = (c.r[0] & 0x24u) == 0;  // 060203FC tst #36,r0
    if (!c.t) { goto L_06020404; }  // 060203FE bf 0x06020404
    goto L_06020590;  // 06020400 bra 0x06020590 ; nop
L_06020404:
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[14] + 7);  // 06020404 mov.b @(7,r14),r0
    c.t = (c.r[0] & 0x10u) == 0;  // 06020406 tst #16,r0
    if (c.t) { goto L_0602040E; }  // 06020408 bt 0x0602040E
    goto L_06020590;  // 0602040A bra 0x06020590 ; nop
L_0602040E:
    c.r[0] = 0x62u;  // 0602040E mov #98,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[14]);  // 06020410 mov.b @(r0,r14),r3
    c.t = (c.r[3] & c.r[3]) == 0;  // 06020412 tst r3,r3
    if (c.t) { goto L_0602041A; }  // 06020414 bt 0x0602041A
    goto L_06020590;  // 06020416 bra 0x06020590 ; nop
L_0602041A:
    c.r[3] = 0x24u;  // 0602041A mov #36,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 0602041C mov.w @(24,r14),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0602041E exts.w r9,r2
    c.r[3] += c.r[14];  // 06020420 add r14,r3
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[3]);  // 06020422 mov.w @r3,r3
    c.r[0] += c.r[3];  // 06020424 add r3,r0
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06020426 cmp/gt r2,r0
    if (c.t) { goto L_0602042E; }  // 06020428 bt 0x0602042E
    goto L_06020590;  // 0602042A bra 0x06020590 ; nop
L_0602042E:
    c.r[3] = 0x23u;  // 0602042E mov #35,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 06020430 mov.w @(24,r14),r0
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 06020432 exts.w r10,r2
    c.r[3] += c.r[14];  // 06020434 add r14,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06020436 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06020438 add r3,r0
    c.t = (int32_t)c.r[0] >= (int32_t)c.r[2];  // 0602043A cmp/ge r2,r0
    if (!c.t) { goto L_06020442; }  // 0602043C bf 0x06020442
    goto L_06020590;  // 0602043E bra 0x06020590 ; nop
L_06020442:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 06020442 mov.w @(20,r13),r0
    c.r[3] = 0x0606BEACu;  // 06020444 mov.l 0x0602049C,r3
    c.r[7] = c.r[0];  // 06020446 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06020448 mov.w @(16,r13),r0
    c.r[6] = c.r[0];  // 0602044A mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 0602044C mov.w @(20,r14),r0
    c.r[5] = c.r[0];  // 0602044E mov r0,r5
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06020450 mov.w @(16,r14),r0
    { const uint32_t x = c.r[3]; c.pr = 0x06020456u; c.r[4] = c.r[0]; poll(); if (x == 0x0606BEACu) call(c, c.pr, 0x0606BEACu); else call(c, c.pr, x); }  // 06020452 jsr @r3 ; mov r0,r4
    c.r[2] = 0x18u;  // 06020456 mov #24,r2
    c.t = (int32_t)c.r[0] > (int32_t)c.r[2];  // 06020458 cmp/gt r2,r0
    if (!c.t) { goto L_06020460; }  // 0602045A bf 0x06020460
    goto L_06020590;  // 0602045C bra 0x06020590 ; nop
L_06020460:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 06020460 mov.w @(16,r13),r0
    c.r[3] = c.r[0];  // 06020462 mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 06020464 mov.w @(16,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06020466 cmp/ge r0,r3
    if (c.t) { goto L_060204A0; }  // 06020468 bt 0x060204A0
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 0602046A mov.w @(16,r13),r0
    m.st16(c.r[15], c.r[0]);  // 0602046C mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16); goto L_060204A6;  // 0602046E bra 0x060204A6 ; mov.w @(16,r14),r0
L_060204A0:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 16);  // 060204A0 mov.w @(16,r14),r0
    m.st16(c.r[15], c.r[0]);  // 060204A2 mov.w r0,@r15
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 16);  // 060204A4 mov.w @(16,r13),r0
L_060204A6:
    c.r[7] = c.r[0];  // 060204A6 mov r0,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060204A8 mov.w @(20,r13),r0
    c.r[3] = c.r[0];  // 060204AA mov r0,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060204AC mov.w @(20,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060204AE cmp/ge r0,r3
    if (c.t) { goto L_060204BA; }  // 060204B0 bt 0x060204BA
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060204B2 mov.w @(20,r13),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 060204B4 mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20); goto L_060204C0;  // 060204B6 bra 0x060204C0 ; mov.w @(20,r14),r0
L_060204BA:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 20);  // 060204BA mov.w @(20,r14),r0
    m.st16(c.r[15] + 4, c.r[0]);  // 060204BC mov.w r0,@(4,r15)
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[13] + 20);  // 060204BE mov.w @(20,r13),r0
L_060204C0:
    c.r[5] = c.r[0];  // 060204C0 mov r0,r5
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 060204C2 exts.w r9,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060204C4 mov.w @(24,r14),r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060204C6 cmp/ge r0,r3
    if (c.t) { goto L_060204CE; }  // 060204C8 bt 0x060204CE
    c.r[4] = c.r[9]; goto L_060204D2;  // 060204CA bra 0x060204D2 ; mov r9,r4
L_060204CE:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060204CE mov.w @(24,r14),r0
    c.r[4] = c.r[0];  // 060204D0 mov r0,r4
L_060204D2:
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[10];  // 060204D2 exts.w r10,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060204D4 mov.w @(24,r14),r0
    c.r[2] = 0x24u;  // 060204D6 mov #36,r2
    c.r[2] += c.r[14];  // 060204D8 add r14,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060204DA mov.w @r2,r2
    c.r[0] += c.r[2];  // 060204DC add r2,r0
    c.t = (int32_t)c.r[3] > (int32_t)c.r[0];  // 060204DE cmp/gt r0,r3
    { const bool k = !c.t; c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[7]; if (k) { goto L_060204E8; } }  // 060204E0 bf/s 0x060204E8 ; exts.w r7,r7
    c.r[6] = c.r[10]; goto L_060204F2;  // 060204E4 bra 0x060204F2 ; mov r10,r6
L_060204E8:
    c.r[0] = 0x24u;  // 060204E8 mov #36,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 060204EA mov.w @(r0,r14),r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060204EC mov.w @(24,r14),r0
    c.r[6] = c.r[0];  // 060204EE mov r0,r6
    c.r[6] += c.r[3];  // 060204F0 add r3,r6
L_060204F2:
    c.r[0] = (uint32_t)(int32_t)(int16_t)c.r[5];  // 060204F2 exts.w r5,r0
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060204F4 mov.w @r15,r3
    c.r[6] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 060204F6 exts.w r6,r6
    c.r[7] -= c.r[3];  // 060204F8 sub r3,r7
    c.t = c.r[7] & 1; c.r[7] = (uint32_t)((int32_t)c.r[7] >> 1);  // 060204FA shar r7
    c.r[7] += c.r[3];  // 060204FC add r3,r7
    c.r[3] = c.r[0];  // 060204FE mov r0,r3
    m.st16(c.r[15], c.r[7]);  // 06020500 mov.w r7,@r15
    c.r[7] = (uint32_t)(int32_t)(int16_t)c.r[4];  // 06020502 exts.w r4,r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 06020504 mov.w @(4,r15),r0
    c.r[6] -= c.r[7];  // 06020506 sub r7,r6
    c.r[3] -= c.r[0];  // 06020508 sub r0,r3
    c.t = c.r[3] & 1; c.r[3] = (uint32_t)((int32_t)c.r[3] >> 1);  // 0602050A shar r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0602050C mov.w @(4,r15),r0
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 0602050E shar r6
    c.r[6] += c.r[7];  // 06020510 add r7,r6
    c.t = c.r[6] & 1; c.r[6] = (uint32_t)((int32_t)c.r[6] >> 1);  // 06020512 shar r6
    c.r[3] -= c.r[6];  // 06020514 sub r6,r3
    c.r[0] += c.r[3];  // 06020516 add r3,r0
    m.st16(c.r[15] + 4, c.r[0]);  // 06020518 mov.w r0,@(4,r15)
    c.r[3] = c.r[15];  // 0602051A mov r15,r3
    c.r[0] = 0x64u;  // 0602051C mov #100,r0
    c.r[3] += 8;  // 0602051E add #8,r3
    m.st8(c.r[0] + c.r[14], c.r[8]);  // 06020520 mov.b r8,@(r0,r14)
    c.r[7] = 0x1u;  // 06020522 mov #1,r7
    c.r[15] -= 4; m.st32(c.r[15], c.r[3]);  // 06020524 mov.l r3,@-r15
    c.r[0] = 0x61u;  // 06020526 mov #97,r0
    c.r[6] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 06020528 mov.b @(r0,r13),r6
    c.r[6] = c.r[6] & 0xFFu;  // 0602052A extu.b r6,r6
    c.r[6] <<= 2;  // 0602052C shll2 r6
    c.r[6] <<= 2;  // 0602052E shll2 r6
    c.r[3] = 0x0600EAECu;  // 06020530 mov.l 0x06020638,r3
    c.t = c.r[6] >> 31; c.r[6] <<= 1;  // 06020532 shll r6
    c.r[6] += 96;  // 06020534 add #96,r6
    c.r[5] = c.r[14];  // 06020536 mov r14,r5
    { const uint32_t x = c.r[3]; c.pr = 0x0602053Cu; c.r[4] = c.r[13]; poll(); if (x == 0x0600EAECu) call(c, c.pr, 0x0600EAECu); else call(c, c.pr, x); }  // 06020538 jsr @r3 ; mov r13,r4
    c.r[3] = 0x0600EC96u;  // 0602053C mov.l 0x0602063C,r3
    c.r[15] += 4;  // 0602053E add #4,r15
    c.r[1] = 0x68u;  // 06020540 mov #104,r1
    c.r[1] += c.r[14];  // 06020542 add r14,r1
    m.st16(c.r[1], c.r[0]);  // 06020544 mov.w r0,@r1
    c.r[0] = 0x68u;  // 06020546 mov #104,r0
    c.r[5] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 06020548 mov.w @r15,r5
    c.r[7] = (uint32_t)(int16_t)m.ld16(c.r[0] + c.r[14]);  // 0602054A mov.w @(r0,r14),r7
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 4);  // 0602054C mov.w @(4,r15),r0
    c.r[6] = c.r[0];  // 0602054E mov r0,r6
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[15] + 8);  // 06020550 mov.w @(8,r15),r0
    c.r[4] = c.r[0];  // 06020552 mov r0,r4
    { const uint32_t x = c.r[3]; c.pr = 0x06020558u; poll(); if (x == 0x0600EC96u) call(c, c.pr, 0x0600EC96u); else call(c, c.pr, x); }  // 06020554 jsr @r3 ; nop
    c.r[1] = 0x06088AF8u;  // 06020558 mov.l 0x06020644,r1
    c.r[6] = c.r[14];  // 0602055A mov r14,r6
    c.r[0] = 0x62u;  // 0602055C mov #98,r0
    c.r[3] = 0x1u;  // 0602055E mov #1,r3
    m.st8(c.r[0] + c.r[13], c.r[11]);  // 06020560 mov.b r11,@(r0,r13)
    c.r[5] = c.r[13];  // 06020562 mov r13,r5
    m.st8(c.r[0] + c.r[14], c.r[11]);  // 06020564 mov.b r11,@(r0,r14)
    c.r[0] = 0x63u;  // 06020566 mov #99,r0
    m.st8(c.r[0] + c.r[14], c.r[12]);  // 06020568 mov.b r12,@(r0,r14)
    c.r[0] = 0x66u;  // 0602056A mov #102,r0
    m.st8(c.r[0] + c.r[14], c.r[3]);  // 0602056C mov.b r3,@(r0,r14)
    c.r[0] += 90;  // 0602056E add #90,r0
    c.r[3] = 0x000C0000u;  // 06020570 mov.l 0x06020640,r3
    m.st32(c.r[0] + c.r[14], c.r[13]);  // 06020572 mov.l r13,@(r0,r14)
    c.r[0] = 0x40u;  // 06020574 mov #64,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 06020576 mov.l r12,@(r0,r14)
    c.r[0] = 0x44u;  // 06020578 mov #68,r0
    m.st32(c.r[0] + c.r[14], c.r[12]);  // 0602057A mov.l r12,@(r0,r14)
    c.r[2] = m.ld32(c.r[14] + 48);  // 0602057C mov.l @(48,r14),r2
    c.r[2] += c.r[3];  // 0602057E add r3,r2
    m.st32(c.r[14] + 48, c.r[2]);  // 06020580 mov.l r2,@(48,r14)
    c.r[2] = 0x78u;  // 06020582 mov #120,r2
    c.r[0] = 0x06088AFCu;  // 06020584 mov.l 0x06020648,r0
    m.st32(c.r[1], c.r[14]);  // 06020586 mov.l r14,@r1
    m.st16(c.r[0], c.r[2]);  // 06020588 mov.w r2,@r0
    c.r[3] = 0x0600EA76u;  // 0602058A mov.l 0x0602064C,r3
    { const uint32_t x = c.r[3]; c.pr = 0x06020590u; c.r[4] = 0xDu; poll(); if (x == 0x0600EA76u) call(c, c.pr, 0x0600EA76u); else call(c, c.pr, x); }  // 0602058C jsr @r3 ; mov #13,r4
L_06020590:
    c.r[2] = m.ld32(c.r[15] + 12);  // 06020590 mov.l @(12,r15),r2
    c.r[2] -= 1;  // 06020592 add #-1,r2
    m.st32(c.r[15] + 12, c.r[2]);  // 06020594 mov.l r2,@(12,r15)
    c.r[3] = 0x114u;  // 06020596 mov.w 0x06020636,r3
    c.r[14] += c.r[3];  // 06020598 add r3,r14
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[14]);  // 0602059A mov.w @r14,r2
    c.t = (int32_t)c.r[2] > 0;  // 0602059C cmp/pl r2
    if (c.t) { goto L_060205A4; }  // 0602059E bt 0x060205A4
    goto L_0602072A;  // 060205A0 bra 0x0602072A ; nop
L_060205A4:
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 2);  // 060205A4 mov.w @(2,r14),r0
