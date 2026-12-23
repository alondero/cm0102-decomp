#include "match.h"

extern "C" u8 g_009cf654[];
extern "C" u8 g_009cf658[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00dd7f00[];
struct T {
    s32 fn_00408cd0(s32, s32, s32, s32, s32, s32);
    void fn_00686940(s32, s32, s32, s32, s32, s32);
    s32 fn_0068ab70(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
};

s32 T::fn_00408cd0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    if ((s8)a3 < 3) {
        ((T *)self)->fn_00686940(a1, a2, a3, a4, 0, 0);
        return 0;
    }
    if ((s8)a3 == 3) {
        if ((s8)a2 == 1) {
            v5 = 0;
            if (v5 < *(s16 *)(self + 62)) {
                while (1) {
                    if (*(s32 *)(v5 * 59 + *(s32 *)(self + 177)) == a1) {
                    *(s8 *)(*(s32 *)(self + 177) + v5 * 59 + 55) = 0;
                    break;
                }
                    v5++;
                    if (v5 >= *(s16 *)(self + 62)) break;
                }
            }
            ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 50);
            return -1;
        }
        if ((s8)a2 == 2) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1115, 130, 40);
        }
        return -1;
    }
    if ((s8)a3 != 4 && (s8)a3 != 5) {
        return 0;
    }
    v4 = ((T *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf654 * 4))->fn_0068ab70(a1, 0);
    v3 = ((T *)*(s32 *)*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf654 * 4) + 12))->fn_0068ab70(a1, 0);
    v2 = ((T *)*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf654 * 4) + 12) + 4))->fn_0068ab70(a1, 0);
    if (v4 != 0 && v3 != 0 && v2 != 0) {
        if ((s8)a2 == 2) {
            *(s8 *)(v4 + 55) = 3;
            *(s8 *)(v3 + 55) = 3;
            *(s8 *)(v2 + 55) = 3;
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(a1 + 87));
            return *(s32 *)g_009cf654;
        }
        *(s8 *)(v4 + 55) = -2;
        *(s8 *)(v3 + 55) = -2;
        *(s8 *)(v2 + 55) = -2;
        return *(s32 *)g_009cf654;
    }
    v1 = ((T *)self)->fn_0068ab70(a1, 0);
    if (v1 != 0) {
        if ((s8)a2 == 2) {
            *(s8 *)(v1 + 55) = -2;
            return *(s32 *)g_009cf658;
        }
        *(s8 *)(v1 + 55) = 0;
        ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 40);
    }
    return *(s32 *)g_009cf658;
}
