#include "match.h"

extern "C" s32 g_00ae28f0;
extern "C" u16 g_00ae2c92;
struct T {
    void fn_00556d00(s32, s32);
    void fn_0055cb20(s32, s32, s32, s32);
    s32 fn_0055cb60(s32, s32);
    void fn_007e7ed0();
    void fn_007e9050();
};

void T::fn_007e7ed0()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    v3 = *(s32 *)(self + 11);
    for (v1 = 0; v1 < *(s32 *)(self + 19); v1 = v1 + 1, v3 = v3 + 14) {
        v6 = *(s32 *)v3;
        if (v6 != -1) {
            v5 = *(s16 *)(v3 + 6);
            if (v5 == -1) {
                v9 = ((T *)g_00ae28f0)->fn_0055cb60(v6, *(s8 *)(self + 4));
            } else {
                v4 = g_00ae28f0;
                v7 = 2;
                v8 = *(s32 *)(v4 + 4) + v5 * 20;
                if (*(s32 *)(self + 23) == -1) {
                    v7 = 2;
                    if (*(s32 *)(self + 27) == -1) {
                        v7 = 4;
                    }
                }
                if (g_00ae2c92 - *(u16 *)(v8 + 6) >= v7) {
                    ((T *)v4)->fn_00556d00(v6, v5);
                    v9 = ((T *)g_00ae28f0)->fn_0055cb60(*(s32 *)v3, *(s8 *)(self + 4));
                } else {
                    *(s8 *)(v3 + 4) = 0;
                    v2 = *(s8 *)(v3 + 13) & 192;
                    *(s8 *)(v3 + 5) = 0;
                    *(s16 *)(v3 + 8) = 0;
                    *(s8 *)(v3 + 13) = v2;
                    goto L17_l;
                }
            }
            if (v9 != 0 && *(s8 *)(v9 + 5) == *(s8 *)(self + 5)) {
                *(s32 *)(v9 + 6) = -1;
                *(s32 *)v3 = -1;
            } else {
                ((T *)g_00ae28f0)->fn_0055cb20(*(s32 *)v3, *(s8 *)(self + 4), *(s8 *)(self + 5), -1);
                *(s32 *)v3 = -1;
            }
        }
    L17_l:;
        ;
    }
    ((T *)self)->fn_007e9050();
}
