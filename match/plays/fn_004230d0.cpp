#include "match.h"

extern "C" s32 g_009cf5a0;
extern "C" s32 g_009cf5a4;
extern "C" s32 g_00adadfc;
extern "C" s32 g_00dd7f00;
struct T {
    s32 fn_004230d0(s32, s8, s8, s32, s32, s32);
    s32 fn_0068ab70(s32, s32);
    void fn_00868c50(s32, s32);
    void fn_00869480(s32, s32, s32);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
};

s32 T::fn_004230d0(s32 a1, s8 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a3 != -1 && a3 != 0) {
        if (a3 < 7) {
            return -1;
        }
        if (a3 == 7) {
            if (*(s32 *)*(s32 *)(a1 + 96) == g_009cf5a4) {
                v6 = self;
            } else {
                v6 = *(s32 *)*(s32 *)(self + 12);
            }
            v5 = ((T *)v6)->fn_0068ab70(a1, 0);
            if (v5 == 0) {
                return -1;
            }
            if (a2 == 1) {
                *(s8 *)(v5 + 55) = 5;
                ((T *)g_00dd7f00)->fn_00868c50(a1, *(s32 *)(self + 4));
                return 0;
            }
        } else {
            if (a3 == 8) {
                if (*(s32 *)(a1 + 87) != *(s32 *)(self + 4)) {
                    v3 = ((T *)*(s32 *)(g_00adadfc + g_009cf5a0 * 4))->fn_0068ab70(a1, 0);
                } else {
                    if (*(s32 *)*(s32 *)(a1 + 96) == g_009cf5a4) {
                        v4 = self;
                    } else {
                        v4 = *(s32 *)*(s32 *)(self + 12);
                    }
                    v3 = ((T *)v4)->fn_0068ab70(a1, 0);
                }
                if (v3 == 0) {
                    return -1;
                }
                if (a2 == 1) {
                    if (*(s32 *)(a1 + 87) == *(s32 *)(self + 4)) {
                        *(s8 *)(v3 + 55) = 0;
                        ((T *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
                        return *(s32 *)*(s32 *)(a1 + 87);
                    }
                } else {
                    if (a2 != 2 && a2 != -1) {
                        goto L31_l;
                    }
                    if (*(s32 *)(a1 + 87) != *(s32 *)(self + 4)) {
                        *(s8 *)(v3 + 55) = 3;
                        ((T *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                        return *(s32 *)*(s32 *)(a1 + 87);
                    }
                }
                *(s8 *)(v3 + 55) = -2;
            L31_l:;
                ;
                return *(s32 *)*(s32 *)(a1 + 87);
            }
            if (a3 == 9) {
                if (*(s32 *)(a1 + 87) != *(s32 *)(self + 4)) {
                    return -1;
                }
                if (*(s32 *)*(s32 *)(a1 + 96) == g_009cf5a4) {
                    v2 = self;
                } else {
                    v2 = *(s32 *)*(s32 *)(self + 12);
                }
                v1 = ((T *)v2)->fn_0068ab70(a1, 0);
                if (v1 != 0) {
                    if (a2 == 1) {
                        *(s8 *)(v1 + 55) = -2;
                        return 0;
                    }
                    if (a2 != 2 && a2 != -1) {
                        goto L52_l;
                    }
                    *(s8 *)(v1 + 55) = 3;
                    ((T *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                    return 0;
                }
            } else {
                goto L52_l;
            }
        }
        return -1;
    }
    if (a2 == 0) {
        ((T *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
        return 0;
    }
    if (a2 == 1) {
        ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 0, 1112, 45);
        return 0;
    }
    if (a2 == 3) {
        ((T *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
    }
L52_l:;
    ;
    return 0;
}
