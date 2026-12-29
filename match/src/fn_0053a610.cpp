#include "match.h"


void fn_0053a610(s8 *player, s8 *person, s16 *values, u8 *first_mark, u8 *second_mark, u8 *end_mark)
{
    u8 *psVar1;
    s32 iVar2 = 0x3f;
    psVar1 = (u8 *)values + 2;
    do {
        *psVar1 = 0;
        psVar1 += 3;
        iVar2 += -1;
    } while (iVar2 != 0);
    *values = (s16)*(player + 0xf);
    *(s16 *)((u8 *)values + 3) = (s16)*(player + 0x10);
    values[3] = (s16)*(player + 0x11);
    *(s16 *)((u8 *)values + 9) = (s16)*(player + 0x12);
    values[6] = (s16)*(player + 0x13);
    *(s16 *)((u8 *)values + 0xf) = (s16)*(player + 0x14);
    values[9] = (s16)*(player + 0x15);
    *(s16 *)((u8 *)values + 0x15) = (s16)*(player + 0x16);
    values[0xc] = (s16)*(player + 0x1a);
    if (second_mark != (u8 *)0x0) {
        *second_mark = 9;
    }
    *(s16 *)((u8 *)values + 0x1b) = (s16)*(player + 0x17);
    values[0xf] = (s16)*(player + 0x18);
    *(s16 *)((u8 *)values + 0x21) = (s16)*(player + 0x19);
    if (first_mark != (u8 *)0x0) {
        *first_mark = 0xc;
    }
    values[0x12] = (s16)*(player + 0x30);
    *(s16 *)((u8 *)values + 0x27) = (s16)*(player + 0x3b);
    values[0x15] = (s16)*(player + 0x1e);
    *((u8 *)values + 0x2f) = 2;
    *(s16 *)((u8 *)values + 0x2d) = (s16)*(player + 0x23);
    values[0x18] = (s16)*(player + 0x24);
    *((u8 *)values + 0x35) = 2;
    *(s16 *)((u8 *)values + 0x33) = (s16)*(player + 0x26);
    *((u8 *)values + 0x1c * 2) = 2;
    values[0x1b] = (s16)*(player + 0x27);
    *((u8 *)values + 0x3b) = 1;
    *(s16 *)((u8 *)values + 0x39) = (s16)*(player + 0x2a);
    *((u8 *)values + 0x1f * 2) = 2;
    values[0x1e] = (s16)*(player + 0x2b);
    *((u8 *)values + 0x41) = 2;
    *(s16 *)((u8 *)values + 0x3f) = (s16)*(player + 0x31);
    *((u8 *)values + 0x22 * 2) = 2;
    values[0x21] = (s16)*(player + 0x32);
    *((u8 *)values + 0x47) = 2;
    *(s16 *)((u8 *)values + 0x45) = (s16)*(player + 0x33);
    values[0x24] = (s16)*(player + 0x35);
    *((u8 *)values + 0x4d) = 2;
    *(s16 *)((u8 *)values + 0x4b) = (s16)*(player + 0x37);
    *((u8 *)values + 0x28 * 2) = 2;
    values[0x27] = (s16)*(player + 0x38);
    *(s16 *)((u8 *)values + 0x51) = (s16)*(player + 0x39);
    values[0x2a] = (s16)*(player + 0x3a);
    *((u8 *)values + 0x59) = 2;
    *(s16 *)((u8 *)values + 0x57) = (s16)*(player + 0x3e);
    values[0x2d] = (s16)*(player + 0x41);
    *((u8 *)values + 0x5f) = 2;
    *(s16 *)((u8 *)values + 0x5d) = (s16)*(player + 0x43);
    if (end_mark != (u8 *)0x0) {
        *end_mark = 0x20;
    }
    *((u8 *)values + 0x31 * 2) = 2;
    values[0x30] = (s16)*(player + 0x28);
    *((u8 *)values + 0x65) = 2;
    *(s16 *)((u8 *)values + 99) = (s16)*(player + 0x22);
    values[0x33] = (s16)*(player + 0x29);
    *((u8 *)values + 0x6b) = 2;
    *(s16 *)((u8 *)values + 0x69) = (s16)*(player + 0x40);
    values[0x36] = (s16)*(player + 0x3d);
    *(s16 *)((u8 *)values + 0x6f) = (s16)*(player + 0x3c);
    values[0x39] = (s16)*(player + 0x36);
    *(s16 *)((u8 *)values + 0x75) = (s16)*(player + 0x2e);
    values[0x3c] = (s16)*(player + 0x2f);
    *(s16 *)((u8 *)values + 0x7b) = (s16)*(player + 0x25);
    values[0x3f] = (s16)*(player + 0x1f);
    *(s16 *)((u8 *)values + 0x81) = (s16)*(player + 0x20);
    values[0x42] = (s16)*(player + 0x21);
    *((u8 *)values + 0x89) = 2;
    *(s16 *)((u8 *)values + 0x87) = (s16)*(player + 0x1b);
    values[0x45] = (s16)*(player + 0x1c);
    *(s16 *)((u8 *)values + 0x8d) = (s16)*(player + 0x1d);
    values[0x48] = (s16)*(player + 0x2c);
    *(s16 *)((u8 *)values + 0x93) = (s16)*(player + 0x2d);
    values[0x4b] = (s16)*(player + 0x42);
    *((u8 *)values + 0x9b) = 2;
    *(s16 *)((u8 *)values + 0x99) = (s16)*(player + 0x3f);
    *((u8 *)values + 0x4f * 2) = 2;
    values[0x4e] = (s16)*(player + 0x44);
    *(s16 *)((u8 *)values + 0x9f) = (s16)*(player + 0x34);
    values[0x51] = (s16)*(person + 0x58);
}
