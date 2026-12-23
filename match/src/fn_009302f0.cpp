#include "match.h"

extern "C" u8 g_00ad9c60[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00dd7f00[];
void fn_00412f00(s32, s32, s16, s16, s32);
struct T {
    void fn_004142c0(s32, s32, s32);
    void fn_0086c390(s32, s32, s32, s16, s8, s32);
    void fn_009302f0(s32, s32);
    void fn_009304f0(s32);
};

void T::fn_009302f0(s32 a1, s32 a2)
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
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    ((T *)*(s32 *)g_00ad9c60)->fn_004142c0(a1, self + 35, self + 39);
    if (a2 != 0) {
        ((T *)self)->fn_009304f0(a1);
    }
    v12 = *(s32 *)(a1 + 14);
    if (v12 > -1) {
        v11 = *(s32 *)g_00ae23bc + v12 * 110;
        v10 = *(s32 *)(a1 + 22);
        if (v10 > -1) {
            v9 = *(s32 *)g_00ae23b4 + v10 * 581;
        } else {
            v9 = 0;
        }
        if (v11 != 0) {
            fn_00412f00(v11, v9, *(s16 *)(self + 21), *(s16 *)(self + 23), *(s32 *)(self + 25));
        }
        ((T *)*(s32 *)g_00dd7f00)->fn_0086c390(v11, v9, *(s32 *)(self + 5), *(s16 *)a1, *(s8 *)(self + 29), 1);
    }
    v8 = *(s32 *)(a1 + 38);
    if (v8 > -1) {
        v7 = *(s32 *)g_00ae23bc + v8 * 110;
        v6 = *(s32 *)(a1 + 46);
        if (v6 > -1) {
            v5 = *(s32 *)g_00ae23b4 + v6 * 581;
        } else {
            v5 = 0;
        }
        if (v7 != 0) {
            fn_00412f00(v7, v5, (s32)((double)*(s16 *)(self + 21) * 0.75), (s32)((double)*(s16 *)(self + 23) * 0.75), *(s32 *)(self + 25));
        }
        ((T *)*(s32 *)g_00dd7f00)->fn_0086c390(v7, v5, *(s32 *)(self + 5), *(s16 *)a1, *(s8 *)(self + 29), 2);
    }
    v4 = *(s32 *)(a1 + 62);
    if (v4 > -1) {
        v3 = *(s32 *)g_00ae23bc + v4 * 110;
        v2 = *(s32 *)(a1 + 70);
        if (v2 > -1) {
            v1 = *(s32 *)g_00ae23b4 + v2 * 581;
        } else {
            v1 = 0;
        }
        if (v3 != 0) {
            fn_00412f00(v3, v1, (s32)((double)*(s16 *)(self + 21) * 0.5), (s32)((double)*(s16 *)(self + 23) * 0.5), *(s32 *)(self + 25));
        }
        ((T *)*(s32 *)g_00dd7f00)->fn_0086c390(v3, v1, *(s32 *)(self + 5), *(s16 *)a1, *(s8 *)(self + 29), 3);
    }
}
