#include "match.h"

struct T {
    s16 fn_00717410();
};

#pragma optimize("p", on)
s32 fn_006e0df0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    double v4;
    s32 v5;
    v5 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    if (v5 != 0 && *(s32 *)(v5 + 109) != 0) {
        if (v2 != 0 && *(s32 *)(v2 + 109) != 0) {
            if (*(s8 *)(v5 + 25) == -2) {
                return -1;
            }
            if (*(s8 *)(v2 + 25) != -2) {
                if (((T *)v5)->fn_00717410() != 1 || *(s8 *)(*(s32 *)(v5 + 109) + 15) >= 20) {
                    if (((T *)v2)->fn_00717410() == 1 && *(s8 *)(*(s32 *)(v2 + 109) + 15) < 20) {
                        goto L35_l;
                    }
                    v3 = (s32)((double)*(s16 *)(v5 + 53) + *(float *)(v5 + 77));
                    if (((T *)v5)->fn_00717410() != 4 && ((T *)v5)->fn_00717410() != 2) {
                        if (((T *)v5)->fn_00717410() == 8) {
                            v4 = (double)v3 * 1.2;
                        } else if (((T *)v5)->fn_00717410() == 16) {
                            v4 = (double)v3 * 1.1;
                        } else {
                            if (((T *)v5)->fn_00717410() != 32 && ((T *)v5)->fn_00717410() != 64) {
                                goto L24_l;
                            }
                            v3 = (s32)(double)v3;
                            goto L23_l;
                        }
                    } else {
                        v4 = (double)v3 * 1.35;
                    }
                    v3 = (s32)v4;
                L23_l:;
                    ;
                L24_l:;
                    ;
                    v1 = (s32)((double)*(s16 *)(v2 + 53) + *(float *)(v2 + 77));
                    if (((T *)v5)->fn_00717410() != 4 && ((T *)v5)->fn_00717410() != 2) {
                        if (((T *)v5)->fn_00717410() == 8) {
                            return v3 - (s32)((double)v1 * 1.25);
                        }
                        if (((T *)v5)->fn_00717410() == 16) {
                            return v3 - (s32)((double)v1 * 1.1);
                        }
                        if (((T *)v5)->fn_00717410() == 32 || ((T *)v5)->fn_00717410() == 64) {
                            return v3 - (s32)(double)v1;
                        }
                    } else {
                        v1 = (s32)((double)v1 * 1.35);
                    }
                    return v3 - v1;
                }
            } else {
                goto L35_l;
            }
        }
        return -1;
    }
L35_l:;
    ;
    return 1;
}
