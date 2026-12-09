/**
 * @file oth2_native_game_p147_06076114_guest_06076114_060762FA.inc
 * @brief Guest-PC range 0x06076114 through 0x060762FA inside native entry 0x06076114.
 * Included in source order within one function; guest labels and control flow remain function-scoped.
 */
    c.r[15] -= 4; m.st32(c.r[15], c.r[14]);  // 06076114 mov.l r14,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[13]);  // 06076116 mov.l r13,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[12]);  // 06076118 mov.l r12,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[11]);  // 0607611A mov.l r11,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[10]);  // 0607611C mov.l r10,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[9]);  // 0607611E mov.l r9,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.r[8]);  // 06076120 mov.l r8,@-r15
    c.r[15] -= 4; m.st32(c.r[15], c.pr);  // 06076122 sts.l pr,@-r15
    c.r[15] -= 32;  // 06076124 add #-32,r15
    c.r[8] = 0x06087EF6u;  // 06076126 mov.l 0x060761DC,r8
    c.r[9] = 0x06087ED0u;  // 06076128 mov.l 0x060761E0,r9
    c.r[10] = 0x06087EF8u;  // 0607612A mov.l 0x060761E4,r10
    c.r[11] = 0x500u;  // 0607612C mov.w 0x060761D4,r11
    c.r[12] = 0x300u;  // 0607612E mov.w 0x060761D6,r12
    c.r[13] = 0x400u;  // 06076130 mov.w 0x060761D8,r13
    c.r[14] = 0x1u;  // 06076132 mov #1,r14
    c.r[3] = c.r[15];  // 06076134 mov r15,r3
    c.r[3] += 28;  // 06076136 add #28,r3
    m.st32(c.r[15] + 4, c.r[3]);  // 06076138 mov.l r3,@(4,r15)
    c.r[4] = 0x06087ED4u;  // 0607613A mov.l 0x060761E8,r4
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[10]);  // 0607613C mov.b @r10,r0
    c.r[0] = c.r[0] & 0xFFu; goto L_060766AC;  // 0607613E bra 0x060766AC ; extu.b r0,r0
L_06076142:
    c.r[2] = m.ld32(c.r[4]);  // 06076142 mov.l @r4,r2
    c.r[3] = 0x06087ED8u;  // 06076144 mov.l 0x060761EC,r3
    c.r[3] = m.ld32(c.r[3]);  // 06076146 mov.l @r3,r3
    c.t = c.r[2] > c.r[3];  // 06076148 cmp/hi r3,r2
    if (!c.t) { goto L_0607615A; }  // 0607614A bf 0x0607615A
    c.r[3] = 0x06087ED8u;  // 0607614C mov.l 0x060761EC,r3
    c.r[3] = m.ld32(c.r[3]);  // 0607614E mov.l @r3,r3
    c.r[3] += 1;  // 06076150 add #1,r3
    c.r[2] = 0x06087ED8u;  // 06076152 mov.l 0x060761EC,r2
    m.st32(c.r[2], c.r[3]);  // 06076154 mov.l r3,@r2
    goto L_060766C4;  // 06076156 bra 0x060766C4 ; nop
L_0607615A:
    c.r[3] = 0x0u;  // 0607615A mov #0,r3
    m.st8(c.r[10], c.r[3]);  // 0607615C mov.b r3,@r10
    c.r[4] = c.r[3];  // 0607615E mov r3,r4
    c.r[2] = 0x06087EFAu;  // 06076160 mov.l 0x060761F0,r2
    c.r[5] = c.r[2];  // 06076162 mov r2,r5
    m.st32(c.r[15], c.r[5]); goto L_06076264;  // 06076164 bra 0x06076264 ; mov.l r5,@r15
L_06076168:
    c.r[5] = m.ld32(c.r[15]);  // 06076168 mov.l @r15,r5
    c.r[5] += c.r[4];  // 0607616A add r4,r5
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 0607616C mov.b @r5,r3
    c.r[2] = c.r[5];  // 0607616E mov r5,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06076170 extu.b r3,r3
    c.r[2] += c.r[12];  // 06076172 add r12,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06076174 mov.b @r2,r1
    c.r[1] = c.r[1] & 0xFFu;  // 06076176 extu.b r1,r1
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 06076178 cmp/gt r1,r3
    if (!c.t) { goto L_0607618C; }  // 0607617A bf 0x0607618C
    c.r[0] = m.ld32(c.r[15]);  // 0607617C mov.l @r15,r0
    c.r[0] += c.r[4];  // 0607617E add r4,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[12]);  // 06076180 mov.b @(r0,r12),r3
    c.r[3] += 1;  // 06076182 add #1,r3
    m.st8(c.r[0] + c.r[12], c.r[3]);  // 06076184 mov.b r3,@(r0,r12)
    c.r[2] = c.r[14] & 0xFFu;  // 06076186 extu.b r14,r2
    m.st8(c.r[10], c.r[2]); goto L_060761AE;  // 06076188 bra 0x060761AE ; mov.b r2,@r10
L_0607618C:
    c.r[5] = m.ld32(c.r[15]);  // 0607618C mov.l @r15,r5
    c.r[5] += c.r[4];  // 0607618E add r4,r5
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[5]);  // 06076190 mov.b @r5,r3
    c.r[2] = c.r[5];  // 06076192 mov r5,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06076194 extu.b r3,r3
    c.r[2] += c.r[12];  // 06076196 add r12,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06076198 mov.b @r2,r1
    c.r[1] = c.r[1] & 0xFFu;  // 0607619A extu.b r1,r1
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[1];  // 0607619C cmp/ge r1,r3
    if (c.t) { goto L_060761AE; }  // 0607619E bt 0x060761AE
    c.r[0] = m.ld32(c.r[15]);  // 060761A0 mov.l @r15,r0
    c.r[0] += c.r[4];  // 060761A2 add r4,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[12]);  // 060761A4 mov.b @(r0,r12),r3
    c.r[3] -= 1;  // 060761A6 add #-1,r3
    m.st8(c.r[0] + c.r[12], c.r[3]);  // 060761A8 mov.b r3,@(r0,r12)
    c.r[2] = c.r[14] & 0xFFu;  // 060761AA extu.b r14,r2
    m.st8(c.r[10], c.r[2]);  // 060761AC mov.b r2,@r10
L_060761AE:
    c.r[5] = m.ld32(c.r[15]);  // 060761AE mov.l @r15,r5
    c.r[0] = 0x100u;  // 060761B0 mov.w 0x060761DA,r0
    c.r[5] += c.r[4];  // 060761B2 add r4,r5
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);  // 060761B4 mov.b @(r0,r5),r3
    c.r[2] = c.r[5];  // 060761B6 mov r5,r2
    c.r[3] = c.r[3] & 0xFFu;  // 060761B8 extu.b r3,r3
    c.r[2] += c.r[13];  // 060761BA add r13,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 060761BC mov.b @r2,r1
    c.r[1] = c.r[1] & 0xFFu;  // 060761BE extu.b r1,r1
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 060761C0 cmp/gt r1,r3
    if (!c.t) { goto L_060761F4; }  // 060761C2 bf 0x060761F4
    c.r[0] = m.ld32(c.r[15]);  // 060761C4 mov.l @r15,r0
    c.r[0] += c.r[4];  // 060761C6 add r4,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 060761C8 mov.b @(r0,r13),r3
    c.r[3] += 1;  // 060761CA add #1,r3
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 060761CC mov.b r3,@(r0,r13)
    c.r[2] = c.r[14] & 0xFFu;  // 060761CE extu.b r14,r2
    m.st8(c.r[10], c.r[2]); goto L_06076218;  // 060761D0 bra 0x06076218 ; mov.b r2,@r10
L_060761F4:
    c.r[5] = m.ld32(c.r[15]);  // 060761F4 mov.l @r15,r5
    c.r[0] = 0x100u;  // 060761F6 mov.w 0x060762C4,r0
    c.r[5] += c.r[4];  // 060761F8 add r4,r5
    c.r[2] = c.r[5];  // 060761FA mov r5,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);  // 060761FC mov.b @(r0,r5),r3
    c.r[2] += c.r[13];  // 060761FE add r13,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06076200 extu.b r3,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06076202 mov.b @r2,r1
    c.r[1] = c.r[1] & 0xFFu;  // 06076204 extu.b r1,r1
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[1];  // 06076206 cmp/ge r1,r3
    if (c.t) { goto L_06076218; }  // 06076208 bt 0x06076218
    c.r[0] = m.ld32(c.r[15]);  // 0607620A mov.l @r15,r0
    c.r[0] += c.r[4];  // 0607620C add r4,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[13]);  // 0607620E mov.b @(r0,r13),r3
    c.r[3] -= 1;  // 06076210 add #-1,r3
    m.st8(c.r[0] + c.r[13], c.r[3]);  // 06076212 mov.b r3,@(r0,r13)
    c.r[2] = c.r[14] & 0xFFu;  // 06076214 extu.b r14,r2
    m.st8(c.r[10], c.r[2]);  // 06076216 mov.b r2,@r10
L_06076218:
    c.r[5] = m.ld32(c.r[15]);  // 06076218 mov.l @r15,r5
    c.r[0] = 0x200u;  // 0607621A mov.w 0x060762C6,r0
    c.r[5] += c.r[4];  // 0607621C add r4,r5
    c.r[2] = c.r[5];  // 0607621E mov r5,r2
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);  // 06076220 mov.b @(r0,r5),r3
    c.r[2] += c.r[11];  // 06076222 add r11,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06076224 extu.b r3,r3
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 06076226 mov.b @r2,r1
    c.r[1] = c.r[1] & 0xFFu;  // 06076228 extu.b r1,r1
    c.t = (int32_t)c.r[3] > (int32_t)c.r[1];  // 0607622A cmp/gt r1,r3
    if (!c.t) { goto L_0607623E; }  // 0607622C bf 0x0607623E
    c.r[0] = m.ld32(c.r[15]);  // 0607622E mov.l @r15,r0
    c.r[0] += c.r[4];  // 06076230 add r4,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 06076232 mov.b @(r0,r11),r3
    c.r[3] += 1;  // 06076234 add #1,r3
    m.st8(c.r[0] + c.r[11], c.r[3]);  // 06076236 mov.b r3,@(r0,r11)
    c.r[2] = c.r[14] & 0xFFu;  // 06076238 extu.b r14,r2
    m.st8(c.r[10], c.r[2]); goto L_06076262;  // 0607623A bra 0x06076262 ; mov.b r2,@r10
L_0607623E:
    c.r[5] = m.ld32(c.r[15]);  // 0607623E mov.l @r15,r5
    c.r[0] = 0x200u;  // 06076240 mov.w 0x060762C6,r0
    c.r[5] += c.r[4];  // 06076242 add r4,r5
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[5]);  // 06076244 mov.b @(r0,r5),r3
    c.r[2] = c.r[5];  // 06076246 mov r5,r2
    c.r[3] = c.r[3] & 0xFFu;  // 06076248 extu.b r3,r3
    c.r[2] += c.r[11];  // 0607624A add r11,r2
    c.r[1] = (uint32_t)(int8_t)m.ld8(c.r[2]);  // 0607624C mov.b @r2,r1
    c.r[1] = c.r[1] & 0xFFu;  // 0607624E extu.b r1,r1
    c.t = (int32_t)c.r[3] >= (int32_t)c.r[1];  // 06076250 cmp/ge r1,r3
    if (c.t) { goto L_06076262; }  // 06076252 bt 0x06076262
    c.r[0] = m.ld32(c.r[15]);  // 06076254 mov.l @r15,r0
    c.r[0] += c.r[4];  // 06076256 add r4,r0
    c.r[3] = (uint32_t)(int8_t)m.ld8(c.r[0] + c.r[11]);  // 06076258 mov.b @(r0,r11),r3
    c.r[3] -= 1;  // 0607625A add #-1,r3
    m.st8(c.r[0] + c.r[11], c.r[3]);  // 0607625C mov.b r3,@(r0,r11)
    c.r[2] = c.r[14] & 0xFFu;  // 0607625E extu.b r14,r2
    m.st8(c.r[10], c.r[2]);  // 06076260 mov.b r2,@r10
L_06076262:
    c.r[4] += 1;  // 06076262 add #1,r4
L_06076264:
    c.r[3] = 0x06087EE0u;  // 06076264 mov.l 0x060762CC,r3
    c.r[3] = m.ld32(c.r[3]);  // 06076266 mov.l @r3,r3
    c.t = c.r[4] >= c.r[3];  // 06076268 cmp/hs r3,r4
    if (c.t) { goto L_06076270; }  // 0607626A bt 0x06076270
    poll(); goto L_06076168;  // 0607626C bra 0x06076168 ; nop
L_06076270:
    c.r[3] = 0x0u;  // 06076270 mov #0,r3
    c.r[2] = 0x06087ED8u;  // 06076272 mov.l 0x060762D0,r2
    m.st32(c.r[2], c.r[3]);  // 06076274 mov.l r3,@r2
    c.r[4] = 0x06086F76u;  // 06076276 mov.l 0x060762D4,r4
    c.r[3] = 0x3000u;  // 06076278 mov.w 0x060762C8,r3
    c.r[4] = (uint32_t)(int16_t)m.ld16(c.r[4]);  // 0607627A mov.w @r4,r4
    c.r[4] = c.r[4] & 0xFFFFu;  // 0607627C extu.w r4,r4
    c.r[4] &= c.r[3];  // 0607627E and r3,r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076280 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076282 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076284 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076286 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076288 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 0607628A shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 0607628C shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 0607628E shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076290 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076292 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076294 shar r4
    c.t = c.r[4] & 1; c.r[4] = (uint32_t)((int32_t)c.r[4] >> 1);  // 06076296 shar r4
    c.r[0] = c.r[4];  // 06076298 mov r4,r0
    c.t = c.r[0] == 0x2u;  // 0607629A cmp/eq #2,r0
    if (!c.t) { goto L_0607632A; }  // 0607629C bf 0x0607632A
    c.r[3] = 0x0u;  // 0607629E mov #0,r3
    m.st32(c.r[15], c.r[3]);  // 060762A0 mov.l r3,@r15
    c.r[4] = m.ld32(c.r[15] + 4);  // 060762A2 mov.l @(4,r15),r4
    c.r[3] = c.r[4];  // 060762A4 mov r4,r3
    c.r[3] += 1;  // 060762A6 add #1,r3
    m.st32(c.r[15] + 20, c.r[3]);  // 060762A8 mov.l r3,@(20,r15)
    c.r[2] = 0x06087EFAu;  // 060762AA mov.l 0x060762D8,r2
    m.st32(c.r[15] + 24, c.r[2]);  // 060762AC mov.l r2,@(24,r15)
    c.r[2] = c.r[4];  // 060762AE mov r4,r2
    c.r[2] += 2;  // 060762B0 add #2,r2
    m.st32(c.r[15] + 16, c.r[2]);  // 060762B2 mov.l r2,@(16,r15)
    c.r[1] = c.r[4];  // 060762B4 mov r4,r1
    c.r[1] += 3;  // 060762B6 add #3,r1
    m.st32(c.r[15] + 12, c.r[1]);  // 060762B8 mov.l r1,@(12,r15)
    c.r[3] = c.r[15];  // 060762BA mov r15,r3
    c.r[3] += 28;  // 060762BC add #28,r3
    m.st32(c.r[15] + 8, c.r[3]);  // 060762BE mov.l r3,@(8,r15)
    goto L_0607631C;  // 060762C0 bra 0x0607631C ; nop
L_060762DC:
    c.r[2] = m.ld32(c.r[15] + 4);  // 060762DC mov.l @(4,r15),r2
    c.r[3] = 0x0u;  // 060762DE mov #0,r3
    c.r[6] = 0x1u;  // 060762E0 mov #1,r6
    m.st8(c.r[2], c.r[3]);  // 060762E2 mov.b r3,@r2
    c.r[2] = m.ld32(c.r[15] + 20);  // 060762E4 mov.l @(20,r15),r2
    c.r[4] = m.ld32(c.r[15] + 24);  // 060762E6 mov.l @(24,r15),r4
    c.r[3] = m.ld32(c.r[15]);  // 060762E8 mov.l @r15,r3
    c.r[4] += c.r[3];  // 060762EA add r3,r4
    c.r[1] = c.r[4];  // 060762EC mov r4,r1
    c.r[1] += c.r[12];  // 060762EE add r12,r1
    c.r[0] = (uint32_t)(int8_t)m.ld8(c.r[1]);  // 060762F0 mov.b @r1,r0
    m.st8(c.r[2], c.r[0]);  // 060762F2 mov.b r0,@r2
    c.r[3] = m.ld32(c.r[15] + 16);  // 060762F4 mov.l @(16,r15),r3
    c.r[2] = c.r[4];  // 060762F6 mov r4,r2
    c.r[2] += c.r[13];  // 060762F8 add r13,r2
    c.r[4] += c.r[11];  // 060762FA add r11,r4
