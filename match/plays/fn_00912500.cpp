#include "match.h"

extern "C" u8 g_009cf79c[];
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00b74318;
extern "C" s32 g_00dd7f00;
struct T {
    void fn_00775000(s32);
    void fn_007779b0(s32, s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
    s32 fn_00912500(s32, s8, s8, s32, s32, s32);
    void fn_0092e740(s32);
};

s32 T::fn_00912500(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s8 v1;
    if (a3 < 9) {
        if (a2 == 6) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 20, 0, 30);
            return *(s8 *)(self + 238);
        }
        if (a2 == -2) {
            ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 10, 30);
            ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
        }
    } else if (a3 < 11) {
        if (a2 == 7) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)g_009cf79c * 107 + g_00ae23d0, 0, 0, 100);
            ((T *)*(s32 *)(g_00adadfc + *(s32 *)g_009cf79c * 4))->fn_0092e740(a1);
            *(s8 *)a4 = 4;
            ((T *)g_00b74318)->fn_007779b0(a1, *(s32 *)g_009cf79c * 107 + g_00ae23d0);
            return -1;
        }
        if (a2 == 1) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 30, 150, 60);
            return *(s8 *)(self + 238);
        }
        if (a2 == -2) {
            ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 20, 60);
            ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
        }
    } else {
        if (a3 == 11) {
            v1 = *(s8 *)(self + 238);
            if (v1 != 0 && v1 != 2) {
                if (a2 == 2) {
                    ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 0, 70);
                    return *(s8 *)(self + 238);
                }
            } else {
                if (a2 == 2) {
                    ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 30, 60);
                    goto L26_l;
                }
                ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 0, 70);
                return *(s8 *)(self + 238);
            }
        } else if (a3 == 12) {
            if (a2 != 1) {
                ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 160, 60);
                goto L26_l;
            }
        } else {
            goto L30_l;
        }
        ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)g_009cf79c * 107 + g_00ae23d0, 0, 0, 100);
        ((T *)*(s32 *)(g_00adadfc + *(s32 *)g_009cf79c * 4))->fn_0092e740(a1);
        *(s8 *)a4 = 4;
        ((T *)g_00b74318)->fn_007779b0(a1, *(s32 *)g_009cf79c * 107 + g_00ae23d0);
        return -1;
    L26_l:;
        ;
        ((T *)g_00b74318)->fn_00775000(*(s32 *)(a1 + 83));
    }
L30_l:;
    ;
    return *(s8 *)(self + 238);
}
