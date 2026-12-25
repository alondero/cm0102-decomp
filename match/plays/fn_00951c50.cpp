#include "match.h"

extern "C" s32 g_00de3048;
extern "C" s32 fn_009465fc(s32);

extern "C" s32 fn_00951c50(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    u8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    u8 v7;
    s8 v8;
    u8 v9;
    s8 v10;
    s32 v11;
    s8 v12;
    if (g_00de3048 == 0) {
        v11 = 255;
        while (1) {
            v6 = v11 | v11;
            if (v6 != 0) {
                v8 = *(s8 *)a2;
                a2 = a2 + 1;
                v10 = *(s8 *)a1;
                v11 = (u8)v8 & 0xffff00ffu | (u8)v10 << 8;
                a1 = a1 + 1;
                if (v10 != v8) {
                    v7 = v8 - 65 + ((u8)(v8 - 65) < 26 ? 32 : 0) + 65;
                    v9 = v10 - 65 + ((u8)(v10 - 65) < 26 ? 32 : 0) + 65;
                    v11 = v9;
                    if (v9 != v7) {
                        break;
                    }
                }
            } else {
                goto L6_l;
            }
        }
        v6 = (v9 >= v7) - (v9 < v7);
    L6_l:;
        ;
        v1 = v6;
    } else {
        v2 = 255;
        while (1) {
            v4 = v2 | v2;
            v1 = (u8)v4;
            if (v4 != 0) {
                v5 = *(s8 *)a2;
                v2 = (u8)v5;
                a2 = a2 + 1;
                v12 = *(s8 *)a1;
                a1 = a1 + 1;
                if (v5 != v12) {
                    v3 = fn_009465fc((u8)v12);
                    v2 = fn_009465fc(v2);
                    if (v3 != (u8)v2) {
                        v1 = (v3 >= (u8)v2) - (v3 < (u8)v2);
                        break;
                    }
                }
            } else {
                break;
            }
        }
    }
    return v1;
}
