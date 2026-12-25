#include "match.h"

extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
struct T {
    u8 fn_0048db80(s32);
};

u8 T::fn_0048db80(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    if (*(s32 *)a1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350) {
        v15 = *(s32 *)(*(s32 *)(self + 4) + 89);
        if (v15 != 0) {
            v16 = *(s32 *)(a1 + 83);
            if ((v16 == 0 || v15 != *(s32 *)(v16 + 113)) && v15 != 0) {
                return 0;
            }
            goto L13_l;
        }
        goto L13_l;
    }
    v12 = *(s32 *)(a1 + 83);
    if (v12 != 0) {
        v13 = *(s32 *)(self + 4);
        if (v12 == *(s32 *)(v13 + 93)) {
            v14 = *(s32 *)(a1 + 87);
            if (v14 != 0 && v14 == v13) {
                goto L10_l;
            }
        }
        if (v12 != 0 && *(s32 *)(v12 + 113) != *(s32 *)(*(s32 *)(self + 4) + 89)) {
            goto L33_l;
        }
        goto L13_l;
    }
    goto L13_l;
L10_l:;
    ;
    return 1;
L13_l:;
    ;
    v1 = *(s32 *)(self + 48);
    v9 = 0;
    v2 = -1;
    v4 = 0;
    if (v1 >= -1) {
        do {
            if (v2 == -1) {
                if (*(s8 *)(self + 67) == 2) {
                    v9 = self;
                } else {
                    v4 = self;
                }
            } else {
                v5 = *(s32 *)(*(s32 *)(self + 12) + v2 * 4);
                if (*(s8 *)(v5 + 67) == 2) {
                    v9 = v5;
                } else {
                    v4 = v5;
                }
            }
            if (v9 != 0) {
                for (v10 = 0; v10 < *(s16 *)(v9 + 62); v10 = v10 + 1) {
                    if (*(s32 *)(v10 * 59 + *(s32 *)(v9 + 177)) == a1) {
                        goto L10_l;
                    }
                }
            } else {
                for (v6 = 0; v6 < *(s16 *)(v4 + 62); v6 = v6 + 1) {
                    if (*(s32 *)(*(s32 *)(v4 + 167) + v6 * 6) == a1) {
                        goto L10_l;
                    }
                }
            }
            v2 = v2 + 1;
        } while (v2 <= v1);
    }
L33_l:;
    ;
    return 0;
}
