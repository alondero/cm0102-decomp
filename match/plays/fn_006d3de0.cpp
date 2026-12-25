#include "match.h"

extern "C" s32 g_00b74350;
s32 fn_0053b900(s32);
extern "C" double fabs(double);

#pragma optimize("p", on)
u32 fn_006d3de0(s32 a1, s8 a2, float a3, s8 a4, s8 a5)
{
    s32 v1;
    double v2;
    float v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s8 v10;
    s32 v11;
    s16 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s16 v16;
    s16 v17;
    double v18;
    s32 v19;
    double v20;
    s32 v21;
    s32 v22;
    double v23;
    float v24;
    double v25;
    s32 v26;
    s32 v27;
    float v28;
    float v29;
    s16 v30;
    s16 v31;
    s16 v32;
    v7 = *(s32 *)(a1 + 0x4792);
    if (a2 != 0) {
        v6 = *(s32 *)(v7 + 32);
        v11 = *(s32 *)(v7 + 28);
    } else {
        v6 = *(s32 *)(v7 + 28);
        v11 = *(s32 *)(v7 + 32);
    }
    if (*(s32 *)v7 == -2) {
        v10 = 5;
    } else {
        if (*(s8 *)(v7 + 64) != 0) {
            v10 = (*(s16 *)(v11 + 128) / 500 + *(s16 *)(*(s32 *)(v7 + 20) + 105)) / 2;
        } else {
            v10 = *(s8 *)(*(s32 *)(v7 + 20) + 105);
        }
        if (v10 > 20) {
            v10 = 20;
        }
    }
    if (fn_0053b900(v6) != 0) {
        v15 = *(s16 *)(v6 + 128) / 1000 + 16;
        if (v15 < 21) {
            v15 = 21;
        }
        v9 = v10;
        v12 = v15 - v9;
    } else {
        if (*(s8 *)(v7 + 58) == 8) {
            v32 = *(s16 *)(v7 + 50);
            if (v32 != 1055 && v32 != 1056 && v32 != 1057 && v32 != 1058 && v32 != 1059 && v32 != 1060 && v32 != 1061 && v32 != 1062) {
                v31 = *(s16 *)(v7 + 48);
                if (v31 == 120 || v31 == 121 || v31 == 122 || v31 == 123 || v31 == 124 || v31 == 130 || v31 == 131 || v31 == 132 || v31 == 133 || v31 == 134 || v31 == 135 || v31 == 150 || v31 == 151 || v31 == 152 || v31 == 153 || v31 == 154 || v31 == 155) {
                    v14 = *(s16 *)(v6 + 128) / 1000 + 16;
                    if (v14 < 21) {
                        v14 = 21;
                    }
                    v10 = *(s8 *)(*(s32 *)(v7 + 20) + 105);
                    v9 = v10;
                    v12 = v14 - v9;
                    goto L47_l;
                }
            } else {
                v13 = *(s16 *)(v6 + 128) / 1000 + 16;
                if (v13 < 21) {
                    v13 = 21;
                }
                v9 = v10;
                v12 = v13 - v9 + 1;
                goto L47_l;
            }
        }
        v9 = v10;
        v12 = -(v9 * 10) + 202;
    }
L47_l:;
    ;
    if (a4 != 0) {
        v27 = g_00b74350;
        if (*(double *)(v27 + 40) != 0.0) {
            v25 = *(double *)(v27 + 32) / *(double *)(v27 + 40);
            goto L53_l;
        }
    } else {
        v26 = g_00b74350;
        if (*(double *)(v26 + 24) != 0.0) {
            v25 = *(double *)(v26 + 16) / *(double *)(v26 + 24);
            goto L53_l;
        }
    }
    v25 = 6.8;
L53_l:;
    ;
    v24 = a3 - v25;
    if (v24 < 0.0) {
        v24 = fabs(v24) * v24;
    }
    v5 = *(s16 *)(v6 + 128);
    v23 = (double)v5;
    v16 = (s32)(((double)v10 * 0.5 + 5.0) * v24 * 50.0 + v23);
    if (a5 != 0) {
        if (a4 != 0) {
            v22 = g_00b74350;
            if (*(double *)(v22 + 40) != 0.0) {
                v20 = *(double *)(v22 + 32) / *(double *)(v22 + 40);
                goto L62_l;
            }
        } else {
            v21 = g_00b74350;
            if (*(double *)(v21 + 24) != 0.0) {
                v20 = *(double *)(v21 + 16) / *(double *)(v21 + 24);
                goto L62_l;
            }
        }
        v20 = 6.8;
    L62_l:;
        ;
        v17 = (s32)((double)(v10 * 250) * a3 / v20);
        if (v24 < 0.0) {
            v19 = g_00b74350;
            if (a4 != 0) {
                if (*(double *)(v19 + 40) != 0.0) {
                    v18 = *(double *)(v19 + 32) / *(double *)(v19 + 40);
                    goto L69_l;
                }
            } else if (*(double *)(v19 + 24) != 0.0) {
                v18 = *(double *)(v19 + 16) / *(double *)(v19 + 24);
                goto L69_l;
            }
            v18 = 6.8;
        L69_l:;
            ;
            v17 = (s32)((double)v17 * a3 / v18);
        }
        if (v17 > v16) {
            v16 = v17;
        }
    }
    v4 = ((v12 - 1) * v5 + v16) / v12;
    v8 = v9 * 300 + 4000;
    v30 = v8;
    if (v8 <= v5) {
        v30 = v5;
    }
    if (v4 >= v30) {
        v4 = v8;
        if (v8 <= v5) {
            v4 = v5;
        }
    }
    v28 = (double)v5;
    v29 = (double)(v10 * 5) * (2.0 - v23 * 0.0001);
    v2 = (double)v28 - v29;
    v3 = (double)v4;
    if (v2 <= v3) {
        v2 = (double)v29 + v28;
        if (v2 >= v3) {
            v2 = v3;
        }
    }
    v1 = (s32)v2;
    if ((s16)v1 > 0x2710) {
        v1 = 0x2710;
    } else if ((s16)v1 < 1) {
        v1 = 1;
    }
    *(s16 *)(a1 + a2 * 2 + 470) = v1;
    return v1;
}
