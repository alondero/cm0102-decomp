#include "match.h"

struct T {
    s32 fn_008cb630(s32);
};

s32 T::fn_008cb630(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    v10 = *(s32 *)(self + 2158) + *(s32 *)a1 * 8;
    v9 = *(s8 *)v10;
    if ((s8)(v9 & 4) != 0) {
        *(s8 *)v10 = v9 - 4;
    }
    v7 = *(s32 *)(self + 2208);
    v1 = *(s32 *)(self + 2200);
    for (v4 = 0; v4 < v7; v4 = v4 + 1) {
        if (*(s32 *)v1 == *(s32 *)a1) {
            v3 = v4 + 1;
            if (v3 < v7) {
                do {
                    v5 = v3 * 13 + *(s32 *)(self + 2200);
                    v3 = v3 + 1;
                    v2 = v1 + 13;
                    *(s32 *)v1 = *(s32 *)v5;
                    *(s32 *)(v1 + 4) = *(s32 *)(v5 + 4);
                    *(s32 *)(v1 + 8) = *(s32 *)(v5 + 8);
                    *(s8 *)(v1 + 12) = *(s8 *)(v5 + 12);
                    v1 = v2;
                } while (v3 < *(s32 *)(self + 2208));
                v1 = v2;
            }
            *(s32 *)(self + 2208) -= 1;
            return v1;
        }
        v1 = v1 + 13;
    }
    return v1;
}
