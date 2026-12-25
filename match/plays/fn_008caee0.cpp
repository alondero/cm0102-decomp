#include "match.h"

extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a38;
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    void fn_00599800(s64);
    void fn_00599890(s64);
    s32 fn_005a0590(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_008caee0();
};

#pragma optimize("p", on)
void T::fn_008caee0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    double v12;
    s32 v13;
    s32 v14;
    s8 v15;
    v2 = fn_00945501(*(s32 *)g_00ae235c, 1);
    v1 = fn_00945501(*(s32 *)g_00ae235c, 1);
    v11 = self + 2162;
    *(s32 *)(v11 + 10) = *(s32 *)(self + 2164);
    v10 = ((T *)v11)->fn_0068d1b0();
    if (v10 != 0) {
        do {
            v13 = ((T *)g_00ae2a38)->fn_005a0590(*(s32 *)g_00ae23b4 + *(s32 *)(v10 + 8) * 581);
            v14 = ((T *)g_00ae2a38)->fn_005a0590(*(s32 *)g_00ae23b4 + *(s32 *)(v10 + 4) * 581);
            ((T *)v14)->fn_00599890(*(s32 *)v10);
            ((T *)v13)->fn_00599800(*(s32 *)v10);
            v15 = *(s8 *)(v10 + 12) -= 1;
            if (v15 < 4) {
                *(s32 *)(v14 + 28) += (s32)((double)*(s32 *)v10 * 0.2);
                v12 = (double)*(s32 *)v10 * -0.2;
            } else if (v15 < 8) {
                *(s32 *)(v14 + 28) += (s32)((double)*(s32 *)v10 * 0.1);
                v12 = (double)*(s32 *)v10 * -0.1;
            } else {
                goto L6_l;
            }
            *(s32 *)(v13 + 28) += (s32)v12;
        L6_l:;
            ;
            if (*(s8 *)(v10 + 12) == 0) {
                ((T *)v11)->fn_0068d1f0(v10);
            } else {
                *(s8 *)(*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v10 + 8) * 581) + v2) = 1;
                *(s8 *)(*(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v10 + 4) * 581) + v1) = 1;
            }
            v10 = ((T *)v11)->fn_0068d1b0();
        } while (v10 != 0);
    }
    v6 = v1;
    for (v3 = 0; v3 < *(s32 *)g_00ae235c; v3 = v3 + 1) {
        v4 = ((T *)g_00ae2a38)->fn_005a0590(v3 * 581 + *(s32 *)g_00ae23b4);
        if (v4 != 0) {
            v7 = *(s8 *)(v2 - v1 + v6);
            if (v7 != 0 || *(s8 *)v6 != 0) {
                v5 = *(s8 *)v6;
                if (v5 != 0) {
                    if (v7 == 0) {
                        if (*(s32 *)(v4 + 28) > 0) {
                            goto L23_l;
                        }
                        goto L24_l;
                    }
                } else if (v7 == 0) {
                    goto L24_l;
                }
                if (v5 != 0 || *(s32 *)(v4 + 28) >= 0) {
                    goto L24_l;
                }
            }
        L23_l:;
            ;
            *(s32 *)(v4 + 28) = 0;
        }
    L24_l:;
        ;
        v6 = v6 + 1;
    }
    if (v2 != 0) {
        fn_009452ca(v2);
    }
    if (v1 != 0) {
        fn_009452ca(v1);
    }
}
