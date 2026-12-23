#include "match.h"


void fn_0053a610(s8 *param_1, s8 *param_2, s16 *param_3, u8 *param_4, u8 *param_5, u8 *param_6)
{
    u8 *psVar1;
    s32 iVar2;
    iVar2 = 0x3f;
    psVar1 = (u8 *)param_3 + 2;
    do {
        *psVar1 = 0;
        psVar1 += 3;
        iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    *param_3 = (s16)*(param_1 + 0xf);
    *(s16 *)((u8 *)param_3 + 3) = (s16)*(param_1 + 0x10);
    param_3[3] = (s16)*(param_1 + 0x11);
    *(s16 *)((u8 *)param_3 + 9) = (s16)*(param_1 + 0x12);
    param_3[6] = (s16)*(param_1 + 0x13);
    *(s16 *)((u8 *)param_3 + 0xf) = (s16)*(param_1 + 0x14);
    param_3[9] = (s16)*(param_1 + 0x15);
    *(s16 *)((u8 *)param_3 + 0x15) = (s16)*(param_1 + 0x16);
    param_3[0xc] = (s16)*(param_1 + 0x1a);
    if (param_5 != (u8 *)0x0) {
        *param_5 = 9;
    }
    *(s16 *)((u8 *)param_3 + 0x1b) = (s16)*(param_1 + 0x17);
    param_3[0xf] = (s16)*(param_1 + 0x18);
    *(s16 *)((u8 *)param_3 + 0x21) = (s16)*(param_1 + 0x19);
    if (param_4 != (u8 *)0x0) {
        *param_4 = 0xc;
    }
    param_3[0x12] = (s16)*(param_1 + 0x30);
    *(s16 *)((u8 *)param_3 + 0x27) = (s16)*(param_1 + 0x3b);
    param_3[0x15] = (s16)*(param_1 + 0x1e);
    *((u8 *)param_3 + 0x2f) = 2;
    *(s16 *)((u8 *)param_3 + 0x2d) = (s16)*(param_1 + 0x23);
    param_3[0x18] = (s16)*(param_1 + 0x24);
    *((u8 *)param_3 + 0x35) = 2;
    *(s16 *)((u8 *)param_3 + 0x33) = (s16)*(param_1 + 0x26);
    *((u8 *)param_3 + 0x1c * 2) = 2;
    param_3[0x1b] = (s16)*(param_1 + 0x27);
    *((u8 *)param_3 + 0x3b) = 1;
    *(s16 *)((u8 *)param_3 + 0x39) = (s16)*(param_1 + 0x2a);
    *((u8 *)param_3 + 0x1f * 2) = 2;
    param_3[0x1e] = (s16)*(param_1 + 0x2b);
    *((u8 *)param_3 + 0x41) = 2;
    *(s16 *)((u8 *)param_3 + 0x3f) = (s16)*(param_1 + 0x31);
    *((u8 *)param_3 + 0x22 * 2) = 2;
    param_3[0x21] = (s16)*(param_1 + 0x32);
    *((u8 *)param_3 + 0x47) = 2;
    *(s16 *)((u8 *)param_3 + 0x45) = (s16)*(param_1 + 0x33);
    param_3[0x24] = (s16)*(param_1 + 0x35);
    *((u8 *)param_3 + 0x4d) = 2;
    *(s16 *)((u8 *)param_3 + 0x4b) = (s16)*(param_1 + 0x37);
    *((u8 *)param_3 + 0x28 * 2) = 2;
    param_3[0x27] = (s16)*(param_1 + 0x38);
    *(s16 *)((u8 *)param_3 + 0x51) = (s16)*(param_1 + 0x39);
    param_3[0x2a] = (s16)*(param_1 + 0x3a);
    *((u8 *)param_3 + 0x59) = 2;
    *(s16 *)((u8 *)param_3 + 0x57) = (s16)*(param_1 + 0x3e);
    param_3[0x2d] = (s16)*(param_1 + 0x41);
    *((u8 *)param_3 + 0x5f) = 2;
    *(s16 *)((u8 *)param_3 + 0x5d) = (s16)*(param_1 + 0x43);
    if (param_6 != (u8 *)0x0) {
        *param_6 = 0x20;
    }
    *((u8 *)param_3 + 0x31 * 2) = 2;
    param_3[0x30] = (s16)*(param_1 + 0x28);
    *((u8 *)param_3 + 0x65) = 2;
    *(s16 *)((u8 *)param_3 + 99) = (s16)*(param_1 + 0x22);
    param_3[0x33] = (s16)*(param_1 + 0x29);
    *((u8 *)param_3 + 0x6b) = 2;
    *(s16 *)((u8 *)param_3 + 0x69) = (s16)*(param_1 + 0x40);
    param_3[0x36] = (s16)*(param_1 + 0x3d);
    *(s16 *)((u8 *)param_3 + 0x6f) = (s16)*(param_1 + 0x3c);
    param_3[0x39] = (s16)*(param_1 + 0x36);
    *(s16 *)((u8 *)param_3 + 0x75) = (s16)*(param_1 + 0x2e);
    param_3[0x3c] = (s16)*(param_1 + 0x2f);
    *(s16 *)((u8 *)param_3 + 0x7b) = (s16)*(param_1 + 0x25);
    param_3[0x3f] = (s16)*(param_1 + 0x1f);
    *(s16 *)((u8 *)param_3 + 0x81) = (s16)*(param_1 + 0x20);
    param_3[0x42] = (s16)*(param_1 + 0x21);
    *((u8 *)param_3 + 0x89) = 2;
    *(s16 *)((u8 *)param_3 + 0x87) = (s16)*(param_1 + 0x1b);
    param_3[0x45] = (s16)*(param_1 + 0x1c);
    *(s16 *)((u8 *)param_3 + 0x8d) = (s16)*(param_1 + 0x1d);
    param_3[0x48] = (s16)*(param_1 + 0x2c);
    *(s16 *)((u8 *)param_3 + 0x93) = (s16)*(param_1 + 0x2d);
    param_3[0x4b] = (s16)*(param_1 + 0x42);
    *((u8 *)param_3 + 0x9b) = 2;
    *(s16 *)((u8 *)param_3 + 0x99) = (s16)*(param_1 + 0x3f);
    *((u8 *)param_3 + 0x4f * 2) = 2;
    param_3[0x4e] = (s16)*(param_1 + 0x44);
    *(s16 *)((u8 *)param_3 + 0x9f) = (s16)*(param_1 + 0x34);
    param_3[0x51] = (s16)*(param_2 + 0x58);
}
