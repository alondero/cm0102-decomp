#include "match.h"

extern "C" s32 g_00dd7f00;
s32 fn_004bf850(s32, s32, s32, s32);
struct T {
    s32 fn_00584ae0(s32, s8, s8, s32, s32, s32);
    void fn_0086a800(s32, s32, s32);
    void fn_0086b0b0(s32, s32, s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
    void fn_0086c000(s32, s32, s32, s32, s32);
    void fn_0086c1d0(s32, s32, s32, s32);
};

s32 T::fn_00584ae0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s16 v1;
    if (a3 == -1) {
        if (a2 != 0 && a2 != 1) {
            if (a2 != -1 && a2 != 2) {
                goto L35_l;
            }
            ((T *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), fn_004bf850(1, 20, *(s16 *)(a5 + 52), 2));
        } else {
            v1 = *(s16 *)(a5 + 52);
            if (v1 == 0) {
                ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), *(s16 *)(self + 58), *(s16 *)(*(s32 *)(self + 163) + 111), (s8)fn_004bf850(1, 20, 0, 2));
                return 0;
            }
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1052, 0, (s8)fn_004bf850(1, 20, v1, 2));
            return 0;
        }
    } else {
        if (a3 < 8) {
            if (a2 == 6) {
                ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1098, -1, 50);
                return 0;
            }
            if (a2 == -2) {
                ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1097, 50);
                *(s32 *)(a1 + 475) = -1;
                return 0;
            }
            goto L35_l;
        }
        if (a3 < 12) {
            if (a2 == 6) {
                ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 120, 50);
                return 0;
            }
            if (a2 == -2) {
                ((T *)g_00dd7f00)->fn_0086c1d0(a1, *(s32 *)(self + 4), 1098, 50);
                *(s32 *)(a1 + 475) = -1;
                return 0;
            }
            goto L35_l;
        }
        if (a3 == 12) {
            if (a2 == 1) {
                ((T *)g_00dd7f00)->fn_0086a800(a1, a5, a6);
                *(s32 *)(a1 + 475) = -1;
                return 0;
            }
            if (a2 == 2) {
                ((T *)g_00dd7f00)->fn_0086b0b0(a1, a5, a6);
                *(s32 *)(a1 + 475) = -1;
                return 0;
            }
            if (a2 == 0) {
                ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, *(s16 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 48) + 163) + *(s16 *)(a5 + 52) * 104 + 111), (s8)fn_004bf850(75, 100, *(s16 *)(a5 + 52), 2));
                return 0;
            }
            if (a2 == -1) {
                ((T *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), 0, *(s16 *)(a5 + 48), fn_004bf850(75, 100, *(s16 *)(a5 + 52), 2));
            } else {
                goto L35_l;
            }
        } else {
            goto L35_l;
        }
    }
    *(s32 *)(a1 + 475) = -1;
L35_l:;
    ;
    return 0;
}
