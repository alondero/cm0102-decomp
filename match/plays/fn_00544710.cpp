#include "match.h"

extern "C" u8 g_00ae1050[];
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
};

u32 fn_00544710(s32 a1, s8 a2, s32 a3)
{
    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    if (a2 == 0) {
        return 0;
    }
    v2 = *(s32 *)(a1 + 97);
    v1 = *(s8 *)(v2 + 69);
    v12 = a2;
    if (a2 > 0) {
        v13 = v1 + a2;
        if (v13 > 10) {
            if (fn_0090cfc0(21) < v13) {
                v6 = fn_0090cfc0(a2 + 1) + v1;
                goto L13_l;
            }
        } else {
            v12 = a2;
            goto L8_l;
        }
    } else {
        goto L8_l;
    }
L6_l:;
    ;
    v6 = v1 + a2;
    goto L13_l;
L8_l:;
    ;
    if (v12 < 0) {
        v11 = v1 + a2;
        if (v11 < 10) {
            if (fn_0090cfc0((*(s8 *)(v2 + 47) + *(s8 *)(a1 + 90) + *(s8 *)(a1 + 88)) / 3) > v11) {
                v6 = fn_0090cfc0(a2 - 1) + v1;
                goto L13_l;
            }
            goto L6_l;
        }
    }
    v6 = v1 + a2;
L13_l:;
    ;
    if (v6 < 1) {
        v5 = 1;
    } else {
        v5 = 20;
        if (v6 <= 20) {
            v5 = (u8)v6;
        }
    }
    v4 = v5;
    v7 = v5;
    v8 = v5;
    v9 = v5;
    v3 = v5;
    if (a3 != 0) {
        v3 = v9;
        if (a2 > 0) {
            v10 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, *(s32 *)(a1 + 57));
            v3 = v8;
            if (v10 != 0) {
                v3 = v7;
                if (*(s32 *)(v10 + 69) != 0) {
                    v3 = v4;
                    if ((s8)v5 >= v1) {
                        v3 = v1;
                    }
                }
            }
        }
    }
    *(s8 *)(*(s32 *)(a1 + 97) + 69) = v3;
    return v3 != v1;
}
