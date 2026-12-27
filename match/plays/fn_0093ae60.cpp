#include "match.h"


s32 fn_0093ae60(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u8 v14;
    s8 v15;
    s32 v16;
    s16 v17;
    v5 = *(s32 *)(a1 + 40);
    v16 = *(s32 *)(a1 + 32) -= 4;
    v3 = *(s32 *)(v5 + 148);
    v15 = *(s8 *)v16;
    v17 = *(s16 *)(v5 + 202) - 1;
    if (v17 >= 0) {
        do {
            if (*(s8 *)(v3 + 7) == v15) {
                goto L4_l;
            }
            v3 = v3 + 8;
            v17 = v17 - 1;
        } while (v17 >= 0);
    }
    v3 = 0;
L4_l:;
    ;
    v2 = *(s32 *)a1;
    v14 = *(u8 *)(v5 + 201);
    v13 = *(s32 *)(v5 + v14 * 4 + 156);
    if (v3 == 0) {
        v4 = *(s16 *)(v5 + 202);
        v3 = *(s32 *)(v5 + 148) + v4 * 8;
        *(s16 *)(v5 + 202) = v4 + 1;
    }
    *(s8 *)(v3 + 6) = v14;
    *(s8 *)(v3 + 7) = v15;
    *(s32 *)v3 = *(s32 *)a1 - v13;
    v11 = *(s32 *)a1;
    v10 = *(u8 *)v11;
    v12 = v11 + 1;
    *(s32 *)(a1 + 4) = v10;
    *(s32 *)a1 = v12;
    if (v10 != 45) {
        do {
            v8 = *(s32 *)(a1 + 4);
            v7 = *(s32 *)a1;
            v9 = v8 - 64;
            switch ((s32)v9) {
            case 0:
                v7 = v7 + *(u8 *)v7 + 1;
                break;
            case 1:
                v7 = v7 + *(u8 *)v7 * 2 + 1;
                break;
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
                v7 = v7 + v8 - 175;
                break;
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
                v7 = v7 + v8 * 2 - 366;
                break;
            }
            *(s32 *)a1 = v7;
            v6 = *(u8 *)v7;
            *(s32 *)(a1 + 4) = v6;
            *(s32 *)a1 = v7 + 1;
        } while (v6 != 45);
    }
    v1 = a1;                        // the upper half stays the argument's
    *(s16 *)&v1 = *(s16 *)a1 - (s16)v2;
    v1 -= 1;
    *(s16 *)(v3 + 4) = v1;
    return v1;
}
