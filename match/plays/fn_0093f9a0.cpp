#include "match.h"

s32 fn_009446e0(s32, s32);

u32 fn_0093f9a0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v11 = *(s16 *)(a4 + 16);
    v3 = *(s32 *)(a4 + 8);
    v4 = *(s16 *)a4;
    switch (v11) {
    case 2:
        v10 = *(s32 *)(a4 + 12);
        if (a3 > 0) {
            do {
                v9 = fn_009446e0(v10, *(s16 *)a1);
                *(s32 *)a2 = v9;
                a1 = a1 + 2;
                a2 = a2 + 4;
                a3 = a3 - 1;
            } while (a3 != 0);
            return v9;
        }
        return a4;
    case 1:
        v7 = *(s32 *)(a4 + 4);
        if (a3 > 0) {
            do {
                v8 = *(s16 *)a1 * v4;
                if (v8 >= 0) {
                    v6 = (v8 + v3) / v7;
                } else {
                    v6 = -((v3 - v8) / v7);
                }
                *(s32 *)a2 = v6;
                a1 = a1 + 2;
                a2 = a2 + 4;
                a3 = a3 - 1;
            } while (a3 != 0);
        }
        return a3;
    case 0:
        v2 = *(s16 *)(a4 + 2);
        if (a3 > 0) {
            while (1) {
                v1 = a1 + 2;
                v5 = a2 + 4;
                a3 = a3 - 1;
                *(s32 *)a2 = *(s16 *)a1 * v4 + v3 >> v2;
                if (a3 == 0) {
                    break;
                }
                a1 = v1;
                a2 = v5;
            }
            return v1;
        }
        return (u16)v2;
    default:
        return a4;
    }
}
