#include "match.h"

extern "C" u8 g_00dd7f00[];
struct T {
    s32 fn_0042eb00(s32, s8, s8, s32, s32, s32);
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s8);
    void fn_0086bdd0(s32, s32, s16, s32, s8);
};

s32 T::fn_0042eb00(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    if (a3 < 7) {
        if (a2 == 6) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 20, 0, 40);
        }
    } else if (a3 == 7) {
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 30, 40);
            return 0;
        }
        return -1;
    } else if (a3 < 10) {
        if (a2 == 0) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 50);
            ((T *)*(s32 *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 150, 40);
            v2 = -1;
                    v6 = self;
                    do {
                        if ((s8)v2 == -1) {
                            v5 = v6;
                        } else {
                            v5 = *(s32 *)(*(s32 *)(v6 + 12) + (s8)v2 * 4);
                        }
                        v7 = *(s16 *)(v5 + 62);
                        v3 = 0;
                        if (v7 > 0) {
                            v4 = *(s32 *)(v5 + 177);
                            while (1) {
                                if (*(s32 *)(v3 * 59 + v4) != a1) {
                                    v3 = v3 + 1;
                                    if (v3 >= v7) {
                                        break;
                                    }
                                } else {
                                    v2 = 8;
                                    *(s8 *)(v4 + v3 * 59 + 55) = 0;
                                    break;
                                }
                            }
                            v6 = self;
                        }
                        v1 = v2 + 1;
                        v2 = (u8)v1;
                    } while (v1 < 7);
                    return 0;
        }
        return -1;
    } else if (a3 == 10) {
        if (a2 == 1) {
            ((T *)*(s32 *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
            return 0;
        }
        return -1;
    }
    return 0;
fail:
    return -1;
}
