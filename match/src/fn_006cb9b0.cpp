#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
struct T {
    u8 fn_006cb9b0(s32, s8, s8);
    s8 fn_00714d30();
};

u8 T::fn_006cb9b0(s32 a1, s8 a2, s8 a3)
{
    s32 self = (s32)this;
    float v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    v7 = ((T *)a1)->fn_00714d30();
    if (v7 == 0) {
        if (a2 >= 2 && a2 <= 6 && a3 >= 10) {
            v6 = a3;
            if (a3 <= 11) {
                goto L11_l;
            }
        }
    } else {
        if (a2 >= 2 && a2 <= 6 && a3 >= 0 && a3 <= 1) {
            v6 = a3;
            goto L11_l;
        }
    }
L5_l:;
    ;
    return 0;
L11_l:;
    ;
    v3 = *(s8 *)(a1 + 258);
    if (v3 != 4) {
        if (v7 == 0) {
            if (v3 < 6 && v3 > 2 && v6 < *(s8 *)(a1 + 259)) {
                goto L5_l;
            }
            v5 = *(s8 *)(a1 + 259);
            if (v5 < 9) {
                return 0;
            }
        } else {
            if (v3 < 6 && v3 > 2 && v6 > *(s8 *)(a1 + 259)) {
                goto L5_l;
            }
            v5 = *(s8 *)(a1 + 259);
            if (v5 > 2) {
                goto L5_l;
            }
        }
        if (a2 > 2 && a2 < 6 && abs(v3 - a2) > 1) {
            v2 = abs(a2 - v3);
            v4 = abs(a3 - v5);
            if ((s8)v2 >= 0 && (s8)v2 <= 8 && (s8)v4 >= 0 && (s8)v4 <= 11) {
                v1 = *(float *)((u32)g_00a15e44 + ((s8)v4 * 36 + (s8)v2 * 4));
            } else {
                v1 = 1000.0f;
            }
            if (v1 > 1.5) {
                return 1;
            }
            goto L5_l;
        }
        goto L5_l;
    }
    goto L5_l;
}
