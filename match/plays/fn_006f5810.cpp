#include "match.h"

extern "C" s32 g_00b63d28;
struct T {
    s16 fn_0062c3d0(s32);
    s32 fn_0062c590(s32, s32);
    s16 fn_006c38c0(s32);
    void fn_006f5810(s8);
};

#pragma optimize("p", on)
void T::fn_006f5810(s8 a1)
{
    s32 self = (s32)this;
    double v1;
    s32 v2;
    s32 v3;
    double v4;
    s32 v5;
    s32 v6;
    double v7;
    s8 v8;
    double v9;
    s32 v10;
    s32 v11;
    double v12;
    s8 v13;
    double v14;
    s32 v15;
    double v16;
    s32 v17;
    v4 = 1.0;
    if (*(s32 *)(self + 109) != 0) {
        if (((T *)g_00b63d28)->fn_0062c3d0(*(s32 *)*(s32 *)(self + 105)) > 1000) {
            v4 = 1.4 - (double)((T *)g_00b63d28)->fn_0062c3d0(*(s32 *)*(s32 *)(self + 105)) * 0.0004;
        }
        if (a1 == 0) {
            v17 = *(s32 *)(self + 414);
            if (v17 != 0 && ((T *)v17)->fn_006c38c0(self) == 1) {
                v16 = (double)(*(s8 *)(*(s32 *)(self + 109) + 52) * 10 + 150) * v4 + *(float *)(self + 77);
                *(float *)(self + 77) = v16;
                if (v16 <= 10000.0) {
                    goto L44_l;
                }
            } else if (*(s8 *)(self + 25) >= 0) {
                v15 = *(s8 *)(*(s32 *)(self + 109) + 52);
                if (*(s8 *)(self + 31) == -1) {
                    v14 = (double)(v15 * 12 + 325);
                } else {
                    v14 = (double)(v15 * 10 + 150);
                }
                *(float *)(self + 77) = v14 * v4 + *(float *)(self + 77);
                if (*(float *)(self + 77) <= 10000.0) {
                    goto L44_l;
                }
            } else {
                goto L44_l;
            }
            *(s32 *)(self + 77) = 0x461c4000;
        } else {
            v13 = *(s8 *)(self + 32);
            if (v13 > -1) {
                if (v13 > 45 && v13 < 65) {
                    v12 = ((double)v13 * 5.56 - 255.76) * (double)(*(s8 *)(*(s32 *)(self + 109) + 52) * 12 + 85);
                } else {
                    v12 = (double)(*(s8 *)(*(s32 *)(self + 109) + 52) * 12 + 85);
                }
                *(float *)(self + 81) = v12 * v4 + *(float *)(self + 77);
                if (*(s8 *)(self + 28) == 0) {
                    v11 = *(s32 *)(self + 105);
                    if (v11 != 0) {
                        v10 = ((T *)g_00b63d28)->fn_0062c590(v11, 0);
                        if ((s16)v10 > 0x1964) {
                            v10 = 0x1964;
                        }
                        v9 = (double)(s16)v10;
                    } else {
                        goto L44_l;
                    }
                } else {
                    goto L44_l;
                }
            } else {
                v8 = *(s8 *)(self + 33);
                if (v8 > -1) {
                    if (v8 > 45 && v8 < 65) {
                        v7 = ((double)v8 * 5.56 - 255.76) * (double)(*(s8 *)(*(s32 *)(self + 109) + 52) * 12 + 85);
                    } else {
                        v7 = (double)(*(s8 *)(*(s32 *)(self + 109) + 52) * 12 + 85);
                    }
                    *(float *)(self + 81) = v7 * v4 + *(float *)(self + 77);
                    if (*(s8 *)(self + 28) == 0) {
                        v6 = *(s32 *)(self + 105);
                        if (v6 != 0) {
                            v5 = ((T *)g_00b63d28)->fn_0062c590(v6, 0);
                            if ((s16)v5 > 0x1964) {
                                v5 = 0x1964;
                            }
                            v9 = (double)(s16)v5;
                        } else {
                            goto L44_l;
                        }
                    } else {
                        goto L44_l;
                    }
                } else if (*(s8 *)(self + 25) >= 0) {
                    *(float *)(self + 81) = (double)(*(s8 *)(*(s32 *)(self + 109) + 52) * 12 + 85) * v4 + *(float *)(self + 77);
                    if (*(s8 *)(self + 28) == 0) {
                        v3 = *(s32 *)(self + 105);
                        if (v3 != 0) {
                            v2 = ((T *)g_00b63d28)->fn_0062c590(v3, 0);
                            if ((s16)v2 > 0x1964) {
                                v2 = 0x1964;
                            }
                            v9 = (double)(s16)v2;
                        } else {
                            goto L44_l;
                        }
                    } else {
                        goto L44_l;
                    }
                } else {
                    *(s32 *)(self + 81) = *(s32 *)(self + 77);
                    goto L44_l;
                }
            }
            if (v9 > *(float *)(self + 81)) {
                *(s32 *)(self + 81) = 0x45cb2000;
            }
        }
    L44_l:;
        ;
        v1 = (double)*(float *)(self + 89) + *(float *)(self + 81);
        *(float *)(self + 81) = v1;
        if (v1 > 10000.0) {
            *(s32 *)(self + 81) = 0x461c4000;
        }
    }
}
