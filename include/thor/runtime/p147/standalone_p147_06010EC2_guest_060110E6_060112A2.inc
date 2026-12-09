/**
 * @file oth2_native_game_p147_06010EC2_guest_060110E6_060112A2.inc
 * @brief Guest-PC range 0x060110E6 through 0x060112A2 inside native entry 0x06010EC2.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[12] += c.r[4];  // 060110E6 add r4,r12
    c.r[9] = (uint32_t)(int8_t)m.ld8(c.r[9]);  // 060110E8 mov.b @r9,r9
    c.r[9] += c.r[4];  // 060110EA add r4,r9
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[14] + 24);  // 060110EC mov.w @(24,r14),r0
    c.r[4] = c.r[0];  // 060110EE mov r0,r4
    c.r[11] = c.r[0];  // 060110F0 mov r0,r11
    c.r[11] -= 20;  // 060110F2 add #-20,r11
    c.r[4] += c.r[3];  // 060110F4 add r3,r4
    m.st16(c.r[15], c.r[4]);  // 060110F6 mov.w r4,@r15
    c.r[4] = 0x06088D14u;  // 060110F8 mov.l 0x06011204,r4
L_060110FA:
    c.r[3] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 060110FA mov.w @r4,r3
    c.t = (int32_t)c.r[3] > 0;  // 060110FC cmp/pl r3
    if (!c.t) { goto L_06011176; }  // 060110FE bf 0x06011176
    c.t = c.r[4] == c.r[14];  // 06011100 cmp/eq r14,r4
    if (c.t) { goto L_06011176; }  // 06011102 bt 0x06011176
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 06011104 mov.b @(7,r4),r0
    c.t = (c.r[0] & c.r[13]) == 0;  // 06011106 tst r13,r0
    if (!c.t) { goto L_06011176; }  // 06011108 bf 0x06011176
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0601110A exts.w r6,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601110C mov.w @(16,r4),r0
    c.r[2] = 0x20u;  // 0601110E mov #32,r2
    c.r[2] += c.r[4];  // 06011110 add r4,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06011112 mov.b @r2,r2
    c.r[0] += c.r[2];  // 06011114 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06011116 cmp/ge r0,r3
    if (c.t) { goto L_06011176; }  // 06011118 bt 0x06011176
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0601111A exts.w r7,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601111C mov.w @(16,r4),r0
    c.r[3] = 0x1Fu;  // 0601111E mov #31,r3
    c.r[3] += c.r[4];  // 06011120 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06011122 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06011124 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 06011126 cmp/gt r0,r2
    if (!c.t) { goto L_06011176; }  // 06011128 bf 0x06011176
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0601112A exts.w r12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0601112C mov.w @(20,r4),r0
    c.r[2] = 0x22u;  // 0601112E mov #34,r2
    c.r[2] += c.r[4];  // 06011130 add r4,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06011132 mov.b @r2,r2
    c.r[0] += c.r[2];  // 06011134 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06011136 cmp/ge r0,r3
    if (c.t) { goto L_06011176; }  // 06011138 bt 0x06011176
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601113A exts.w r9,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0601113C mov.w @(20,r4),r0
    c.r[3] = 0x21u;  // 0601113E mov #33,r3
    c.r[3] += c.r[4];  // 06011140 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06011142 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06011144 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 06011146 cmp/gt r0,r2
    if (!c.t) { goto L_06011176; }  // 06011148 bf 0x06011176
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601114A exts.w r11,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0601114C mov.w @(24,r4),r0
    c.r[2] = 0x24u;  // 0601114E mov #36,r2
    c.r[2] += c.r[4];  // 06011150 add r4,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06011152 mov.w @r2,r2
    c.r[0] += c.r[2];  // 06011154 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06011156 cmp/ge r0,r3
    if (c.t) { goto L_06011176; }  // 06011158 bt 0x06011176
    c.r[3] = 0x23u;  // 0601115A mov #35,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601115C mov.w @r15,r2
    c.r[3] += c.r[4];  // 0601115E add r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 06011160 mov.w @(24,r4),r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06011162 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06011164 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 06011166 cmp/gt r0,r2
    if (!c.t) { goto L_06011176; }  // 06011168 bf 0x06011176
    c.r[3] = m.ld32(c.r[4] + 56);  // 0601116A mov.l @(56,r4),r3
    c.r[3] += c.r[10];  // 0601116C add r10,r3
    m.st32(c.r[4] + 56, c.r[3]);  // 0601116E mov.l r3,@(56,r4)
    c.r[2] = m.ld32(c.r[4] + 60);  // 06011170 mov.l @(60,r4),r2
    c.r[2] += c.r[5];  // 06011172 add r5,r2
    m.st32(c.r[4] + 60, c.r[2]);  // 06011174 mov.l r2,@(60,r4)
L_06011176:
    c.r[3] = 0x114u;  // 06011176 mov.w 0x06011202,r3
    c.r[4] += c.r[3];  // 06011178 add r3,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601117A mov.w @r4,r2
    c.t = (int32_t)c.r[2] > 0;  // 0601117C cmp/pl r2
    { const bool k = !c.t; c.r[8] -= 1; if (k) { goto L_060111F8; } }  // 0601117E bf/s 0x060111F8 ; add #-1,r8
    c.t = c.r[4] == c.r[14];  // 06011182 cmp/eq r14,r4
    if (c.t) { goto L_060111F8; }  // 06011184 bt 0x060111F8
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 06011186 mov.b @(7,r4),r0
    c.t = (c.r[0] & c.r[13]) == 0;  // 06011188 tst r13,r0
    if (!c.t) { goto L_060111F8; }  // 0601118A bf 0x060111F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601118C mov.w @(16,r4),r0
    c.r[2] = 0x20u;  // 0601118E mov #32,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 06011190 exts.w r6,r3
    c.r[2] += c.r[4];  // 06011192 add r4,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06011194 mov.b @r2,r2
    c.r[0] += c.r[2];  // 06011196 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06011198 cmp/ge r0,r3
    if (c.t) { goto L_060111F8; }  // 0601119A bt 0x060111F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601119C mov.w @(16,r4),r0
    c.r[3] = 0x1Fu;  // 0601119E mov #31,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 060111A0 exts.w r7,r2
    c.r[3] += c.r[4];  // 060111A2 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060111A4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060111A6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060111A8 cmp/gt r0,r2
    if (!c.t) { goto L_060111F8; }  // 060111AA bf 0x060111F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 060111AC mov.w @(20,r4),r0
    c.r[2] = 0x22u;  // 060111AE mov #34,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 060111B0 exts.w r12,r3
    c.r[2] += c.r[4];  // 060111B2 add r4,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 060111B4 mov.b @r2,r2
    c.r[0] += c.r[2];  // 060111B6 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060111B8 cmp/ge r0,r3
    if (c.t) { goto L_060111F8; }  // 060111BA bt 0x060111F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 060111BC mov.w @(20,r4),r0
    c.r[3] = 0x21u;  // 060111BE mov #33,r3
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 060111C0 exts.w r9,r2
    c.r[3] += c.r[4];  // 060111C2 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060111C4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060111C6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060111C8 cmp/gt r0,r2
    if (!c.t) { goto L_060111F8; }  // 060111CA bf 0x060111F8
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 060111CC mov.w @(24,r4),r0
    c.r[2] = 0x24u;  // 060111CE mov #36,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 060111D0 exts.w r11,r3
    c.r[2] += c.r[4];  // 060111D2 add r4,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 060111D4 mov.w @r2,r2
    c.r[0] += c.r[2];  // 060111D6 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 060111D8 cmp/ge r0,r3
    if (c.t) { goto L_060111F8; }  // 060111DA bt 0x060111F8
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 060111DC mov.w @r15,r2
    c.r[3] = 0x23u;  // 060111DE mov #35,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 060111E0 mov.w @(24,r4),r0
    c.r[3] += c.r[4];  // 060111E2 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 060111E4 mov.b @r3,r3
    c.r[0] += c.r[3];  // 060111E6 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 060111E8 cmp/gt r0,r2
    if (!c.t) { goto L_060111F8; }  // 060111EA bf 0x060111F8
    c.r[3] = m.ld32(c.r[4] + 56);  // 060111EC mov.l @(56,r4),r3
    c.r[3] += c.r[10];  // 060111EE add r10,r3
    m.st32(c.r[4] + 56, c.r[3]);  // 060111F0 mov.l r3,@(56,r4)
    c.r[2] = m.ld32(c.r[4] + 60);  // 060111F2 mov.l @(60,r4),r2
    c.r[2] += c.r[5];  // 060111F4 add r5,r2
    m.st32(c.r[4] + 60, c.r[2]);  // 060111F6 mov.l r2,@(60,r4)
L_060111F8:
    c.r[3] = 0x114u;  // 060111F8 mov.w 0x06011202,r3
    c.r[4] += c.r[3];  // 060111FA add r3,r4
    c.r[8] -= 1; goto L_06011208;  // 060111FC bra 0x06011208 ; add #-1,r8
L_06011208:
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 06011208 mov.w @r4,r2
    c.t = (int32_t)c.r[2] > 0;  // 0601120A cmp/pl r2
    { const bool k = !c.t; if (k) { goto L_06011286; } }  // 0601120C bf/s 0x06011286 ; nop
    c.t = c.r[4] == c.r[14];  // 06011210 cmp/eq r14,r4
    if (c.t) { goto L_06011286; }  // 06011212 bt 0x06011286
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 06011214 mov.b @(7,r4),r0
    c.t = (c.r[0] & c.r[13]) == 0;  // 06011216 tst r13,r0
    if (!c.t) { goto L_06011286; }  // 06011218 bf 0x06011286
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 0601121A exts.w r6,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601121C mov.w @(16,r4),r0
    c.r[2] = 0x20u;  // 0601121E mov #32,r2
    c.r[2] += c.r[4];  // 06011220 add r4,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06011222 mov.b @r2,r2
    c.r[0] += c.r[2];  // 06011224 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06011226 cmp/ge r0,r3
    if (c.t) { goto L_06011286; }  // 06011228 bt 0x06011286
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[7];  // 0601122A exts.w r7,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601122C mov.w @(16,r4),r0
    c.r[3] = 0x1Fu;  // 0601122E mov #31,r3
    c.r[3] += c.r[4];  // 06011230 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06011232 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06011234 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 06011236 cmp/gt r0,r2
    if (!c.t) { goto L_06011286; }  // 06011238 bf 0x06011286
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[12];  // 0601123A exts.w r12,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0601123C mov.w @(20,r4),r0
    c.r[2] = 0x22u;  // 0601123E mov #34,r2
    c.r[2] += c.r[4];  // 06011240 add r4,r2
    c.r[2] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06011242 mov.b @r2,r2
    c.r[0] += c.r[2];  // 06011244 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06011246 cmp/ge r0,r3
    if (c.t) { goto L_06011286; }  // 06011248 bt 0x06011286
    c.r[2] = (uint32_t)(int32_t)(int16_t)c.r[9];  // 0601124A exts.w r9,r2
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 20);  // 0601124C mov.w @(20,r4),r0
    c.r[3] = 0x21u;  // 0601124E mov #33,r3
    c.r[3] += c.r[4];  // 06011250 add r4,r3
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06011252 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06011254 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 06011256 cmp/gt r0,r2
    if (!c.t) { goto L_06011286; }  // 06011258 bf 0x06011286
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[11];  // 0601125A exts.w r11,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 0601125C mov.w @(24,r4),r0
    c.r[2] = 0x24u;  // 0601125E mov #36,r2
    c.r[2] += c.r[4];  // 06011260 add r4,r2
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[2]);  // 06011262 mov.w @r2,r2
    c.r[0] += c.r[2];  // 06011264 add r2,r0
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[0];  // 06011266 cmp/ge r0,r3
    if (c.t) { goto L_06011286; }  // 06011268 bt 0x06011286
    c.r[3] = 0x23u;  // 0601126A mov #35,r3
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[15]);  // 0601126C mov.w @r15,r2
    c.r[3] += c.r[4];  // 0601126E add r4,r3
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 24);  // 06011270 mov.w @(24,r4),r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[3]);  // 06011272 mov.b @r3,r3
    c.r[0] += c.r[3];  // 06011274 add r3,r0
    c.t = (int32_t)c.r[2] > (int32_t)c.r[0];  // 06011276 cmp/gt r0,r2
    if (!c.t) { goto L_06011286; }  // 06011278 bf 0x06011286
    c.r[3] = m.ld32(c.r[4] + 56);  // 0601127A mov.l @(56,r4),r3
    c.r[3] += c.r[10];  // 0601127C add r10,r3
    m.st32(c.r[4] + 56, c.r[3]);  // 0601127E mov.l r3,@(56,r4)
    c.r[2] = m.ld32(c.r[4] + 60);  // 06011280 mov.l @(60,r4),r2
    c.r[2] += c.r[5];  // 06011282 add r5,r2
    m.st32(c.r[4] + 60, c.r[2]);  // 06011284 mov.l r2,@(60,r4)
L_06011286:
    c.r[3] = 0x114u;  // 06011286 mov.w 0x06011330,r3
    c.r[4] += c.r[3];  // 06011288 add r3,r4
    c.r[2] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0601128A mov.w @r4,r2
    c.t = (int32_t)c.r[2] > 0;  // 0601128C cmp/pl r2
    { const bool k = !c.t; c.r[8] -= 1; if (k) { goto L_06011308; } }  // 0601128E bf/s 0x06011308 ; add #-1,r8
    c.t = c.r[4] == c.r[14];  // 06011292 cmp/eq r14,r4
    if (c.t) { goto L_06011308; }  // 06011294 bt 0x06011308
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[4] + 7);  // 06011296 mov.b @(7,r4),r0
    c.t = (c.r[0] & c.r[13]) == 0;  // 06011298 tst r13,r0
    if (!c.t) { goto L_06011308; }  // 0601129A bf 0x06011308
    c.r[0] = (uint32_t)(int16_t)m.ld16(c.r[4] + 16);  // 0601129C mov.w @(16,r4),r0
    c.r[2] = 0x20u;  // 0601129E mov #32,r2
    c.r[3] = (uint32_t)(int32_t)(int16_t)c.r[6];  // 060112A0 exts.w r6,r3
    c.r[2] += c.r[4];  // 060112A2 add r4,r2
