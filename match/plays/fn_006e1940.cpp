#include "match.h"

s8 fn_00544410(s32, s32);
s16 fn_006e1cf0(s32, s32, s32);
struct T {
    u32 fn_006e1940(s32, s8);
};

#pragma optimize("p", on)
u32 T::fn_006e1940(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    v1 = 0;
    v5 = 0;
    if (a2 > 0) {
        v4 = a2;
        v3 = 0;
        do {
            v2 = *(s32 *)a1;
            if (v2 != 0 && *(s32 *)(v2 + 97) != 0) {
                v6 = fn_006e1cf0(v2, 0, *(s32 *)(self + 47));
                v7 = *(s32 *)(self + 31);
                if (v7 != 0) {
                    if (fn_00544410(v7, *(s8 *)(v7 + 23)) < *(s32 *)v2 % 20) {
                        v6 = (s32)((1.1 - (double)(*(s32 *)(self + 31) % 20) * 0.01) * (double)v6);
                    }
                    v1 = v3;
                }
                if (v1 == 0 || v6 > v5) {
                    v1 = v2;
                    v5 = v6;
                    v3 = v2;
                }
            }
            a1 = a1 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
        return v1;
    }
    return 0;
}
