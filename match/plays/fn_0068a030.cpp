#include "match.h"

extern "C" s32 g_009cf6e8;
s32 fn_0090cfc0(s32);

s32 fn_0068a030(s32 a1, s32 a2, s32 a3, s16 a4, s16 a5, s16 a6, s8 a7)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a3 == g_009cf6e8) {
        if (a1 == 2) {
            return 4;
        }
        if (a1 == 5) {
            return 3;
        }
    } else if (a5 >= 2 && a4 >= 8) {
        if ((s8)(a7 & 64) != 0) {
            return a1 + 1;
        }
        if ((s8)(a7 & 128) != 0) {
            v8 = a1 + 1;
            v6 = a6 / 2;
            if (v8 == v6) {
                return a6 - 1;
            }
            if (v8 != a6) {
                return v8;
            }
            return v6;
        }
        v7 = *(s8 *)a2;
        switch (v7) {
        default:
            if (a1 < a6 - 5 && fn_0090cfc0(4) >= 2) {
                v4 = a1 + 3;
                *(s8 *)a2 = 1;
                if (v4 >= a6) {
                    return v4 - a6;
                }
                return v4;
            }
            v5 = a1 + 1;
            if (v5 >= a6) {
                return v5 - a6;
            }
            return v5;
        case 3:
            *(s8 *)a2 = 0;
            v3 = a1 + 3;
            if (v3 >= a6) {
                return v3 - a6;
            }
            return v3;
        case 2:
            *(s8 *)a2 = 3;
            v2 = a1 - 1;
            if (v2 < 0) {
                return a6 - 1;
            }
            return v2;
        case 1:
            *(s8 *)a2 = 2;
            v1 = a1 - 1;
            if (v1 < 0) {
                return a6 - 1;
            }
            return v1;
        }
    }
    return a1 + 1;
}
