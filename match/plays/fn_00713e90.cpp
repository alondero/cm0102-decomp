#include "match.h"

struct T {
    s16 fn_006cb6c0(s32, s32, s32, s32);
    u8 fn_00713e90(s16, s32, s32, s8, s8, float, s32);
};

#pragma optimize("p", on)
u8 T::fn_00713e90(s16 a1, s32 a2, s32 a3, s8 a4, s8 a5, float a6, s32 a7)
{
    s32 self = (s32)this;
    s8 v1;
    s16 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    *(s16 *)a7 = 0;
    if (a1 != 91) {
        if (a1 != 92) {
            if (a1 != 61) {
                if (a1 != 54) {
                    if (a1 != 52) {
                        if (a1 != 55) {
                            if (a1 != 90) {
                                if (a1 != 51) {
                                    if (a1 != 53) {
                                        if (a1 != 57) {
                                            if (a1 != 3) {
                                                v7 = ((T *)*(s32 *)(self + 414))->fn_006cb6c0(a2, a3, a4, a5) - *(s16 *)(self + 410);
                                                v8 = (s8)(v7 < 0 ? -1 : 1);
                                                v6 = v8 * v7;
                                                if (v6 > 180) {
                                                    v6 = 360 - v6;
                                                }
                                                v5 = v8 * v6;
                                                v4 = (s32)(90.0 - (a6 * 18.0 - *(float *)(self + 229)));
                                                v3 = -v4;
                                                if (v5 <= v4) {
                                                    if (v5 >= v3) {
                                                        return *(s8 *)(self + 44);
                                                    }
                                                    v1 = 1;
                                                    v2 = *(s8 *)(*(s32 *)(self + 109) + 59);
                                                } else {
                                                    v1 = 0;
                                                    v2 = *(s8 *)(*(s32 *)(self + 109) + 48);
                                                }
                                                *(s16 *)a7 = -(v2 * 12) + 240;
                                                return v1;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 2;
}
