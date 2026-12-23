#include "match.h"

extern "C" u8 g_00dd7f00[];
s32 fn_004bf850(s8, s8, s16, s16);
struct T {
    s32 fn_00654180(s32, s8, s8, s32, s32, s32);
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
    void fn_0086c000(s32, s32, s16, s16, s32);
};

s32 T::fn_00654180(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a3 == -1) {
        if (a2 == 5) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
            return 0;
        }
        if (a2 == 0) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
            return 0;
        }
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 160, 130, 40);
            return 0;
        }
        if (a2 == 3) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
            return 0;
        }
    } else {
        if (a3 == 0) {
            for (v2 = 0; v2 < *(s16 *)(self + 62); v2 = v2 + 1) {
                if (*(s32 *)(*(s32 *)(self + 177) + v2 * 59) == a1) {
                    if (a2 == 1) {
                        ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 50);
                        *(s8 *)(v2 * 59 + *(s32 *)(self + 177) + 55) = 0;
                        return 0;
                    }
                    if (a2 == 2 || a2 == -1) {
                        ((T *)*(s32 *)g_00dd7f00)->fn_0086c000(a1, *(s32 *)(self + 4), *(s16 *)(a5 + 50), *(s16 *)(a5 + 48), fn_004bf850(30, 50, *(s16 *)(a5 + 52), 2));
                        *(s8 *)(v2 * 59 + *(s32 *)(self + 177) + 55) = -2;
                        return 0;
                    }
                }
            }
        } else {
            if (a3 == 1) {
                for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
                    if (*(s32 *)(*(s32 *)(self + 177) + v1 * 59) == a1) {
                        if (a2 == 1) {
                            *(s8 *)(*(s32 *)(self + 177) + v1 * 59 + 55) = -2;
                            return 0;
                        }
                        if (a2 == 2 || a2 == -1) {
                            ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                            *(s8 *)(v1 * 59 + *(s32 *)(self + 177) + 55) = 3;
                            goto L31_l;
                        }
                    }
                }
            }
        }
    }
L31_l:;
    ;
    return 0;
}
