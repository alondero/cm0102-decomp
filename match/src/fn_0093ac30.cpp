#include "match.h"


void fn_0093ac30(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    u16 v10;
    v4 = *(s32 *)(a1 + 40);
    v3 = *(s32 *)(a1 + 32) -= 4;
    v2 = *(s32 *)(v4 + 144) + *(s32 *)v3 * 8;
    v10 = *(u8 *)(v4 + 201);
    *(s16 *)(v2 + 6) = v10;
    *(s32 *)v2 = *(s32 *)a1 - *(s32 *)(v4 + v10 * 4 + 156);
    v1 = *(s32 *)a1;
    v9 = *(u8 *)v1;
    *(s32 *)(a1 + 4) = v9;
    *(s32 *)a1 = v1 + 1;
    if (v9 != 45) {
        do {
            v7 = *(s32 *)(a1 + 4);
            v6 = *(s32 *)a1;
            v8 = v7 - 64;
            switch ((s32)v8) {
            case 0:
                v6 = v6 + *(u8 *)v6 + 1;
                break;
            case 1:
                v6 = v6 + *(u8 *)v6 * 2 + 1;
                break;
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
                v6 = v6 + v7 - 175;
                break;
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
                v6 = v6 + v7 * 2 - 366;
                break;
            }
            *(s32 *)a1 = v6;
            v5 = *(u8 *)v6;
            *(s32 *)(a1 + 4) = v5;
            *(s32 *)a1 = v6 + 1;
        } while (v5 != 45);
    }
    *(s16 *)(v2 + 4) = *(s16 *)a1 - v1 - 1;
}
