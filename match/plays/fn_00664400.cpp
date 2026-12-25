#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s8 fn_00664400(s32, s8, s8, u8, u8);
};

s8 T::fn_00664400(s32 a1, s8 a2, s8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s8 v8;
    s16 v9;
    v8 = a1;
    v6 = a1;
    v5 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    v1 = v5;
    v9 = *(s16 *)(self + 62);
    v3 = 0;
    if (v9 > 0) {
        v7 = *(s32 *)(self + 177);
        do {
            v4 = v3 * 29;
            v1 = v4;
            if (*(s32 *)(v3 + v7 + v4 * 2) == a1) {
                v2 = v3 * 29;
                v1 = v2;
                v6 = *(s8 *)(v7 + v3 + v2 * 2 + 55);
                goto L6_l;
            }
            v3 = v3 + 1;
        } while (v3 < v9);
        v6 = v8;
    }
L6_l:;
    ;
    if (a2 == -1) {
        if (v6 != 1) {
            if (a4 >= 2 && a4 <= 5) {
                a4 = 2;
            }
            if (a5 >= 2 && a5 <= 5) {
                *(s8 *)(v5 + 115) = a3;
                *(s8 *)(v5 + 116) = a4;
                *(s8 *)(v5 + 117) = 5;
                return a3;
            }
        } else {
            return v1;
        }
    }
    *(s8 *)(v5 + 116) = a4;
    *(s8 *)(v5 + 115) = a3;
    *(s8 *)(v5 + 117) = a5;
    return a3;
}
