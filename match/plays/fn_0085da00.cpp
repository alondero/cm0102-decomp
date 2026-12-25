#include "match.h"

extern "C" s32 g_009cf2e4;
extern "C" s32 g_00ae23a8;
extern "C" u16 g_00ae2c92;
s32 fn_0053b900(s32);
s32 fn_0090cfc0(s32);
extern "C" double fabs(double);
extern "C" double sqrt(double);
struct T {
    u32 fn_0085da00(s32, s8, s32, s32, s32);
};

u32 T::fn_0085da00(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    double v2;
    double v3;
    s32 v4;
    s32 v5;
    s32 v6;
    double v7;
    s32 v8;
    double v9;
    double v10;
    s32 v11;
    double v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    double v17;
    s32 v18;
    double v19;
    s32 v20;
    double v21;
    double v22;
    s32 v23;
    double v24;
    double v25;
    double v26;
    if (a1 == *(s32 *)(g_00ae23a8 + g_009cf2e4 * 290 + 128) && g_00ae2c92 < 2004) {
        return 0;
    }
    v1 = 0x186a0;
    if ((s8)(a2 & 8) != 0) {
        v16 = *(s32 *)(a3 + 105);
        v1 = 0x186a0;
        if (v16 != 0) {
            v15 = *(s32 *)(v16 + 56);
            v1 = 0x186a0;
            if (v15 != 0) {
                v14 = *(s32 *)(a4 + 105);
                v1 = 0x186a0;
                if (v14 != 0) {
                    v13 = *(s32 *)(v14 + 56);
                    v1 = 0x186a0;
                    if (v13 != 0) {
                        v20 = *(s32 *)(a1 + 56);
                        v1 = 0x186a0;
                        if (v20 != 0) {
                            v1 = 0x186a0;
                            if (*(s32 *)(a1 + 60) > 0x2710) {
                                v12 = fabs(*(double *)(v15 + 35) - *(double *)(v13 + 35));
                                v17 = fabs(*(double *)(v15 + 43) - *(double *)(v13 + 43));
                                v11 = (s32)(sqrt(v17 * v17 + v12 * v12) * 44.44444444444444);
                                v24 = fabs(*(double *)(v15 + 35) - *(double *)(v20 + 35));
                                v25 = fabs(*(double *)(v15 + 43) - *(double *)(v20 + 43));
                                v23 = (s32)(sqrt(v25 * v25 + v24 * v24) * 44.44444444444444);
                                v19 = fabs(*(double *)(v13 + 35) - *(double *)(v20 + 35));
                                v21 = fabs(*(double *)(v13 + 43) - *(double *)(v20 + 43));
                                v18 = (s32)(sqrt(v21 * v21 + v19 * v19) * 44.44444444444444);
                                if (v11 < 30) {
                                    if (v23 < 15 && v18 < 15) {
                                        v1 = 0x30d40;
                                        goto L30_l;
                                    }
                                    if (v23 < 30 && v18 < 30) {
                                        v1 = 0x2bf20;
                                        goto L30_l;
                                    }
                                    if (v23 < 50 && v18 < 50) {
                                        v1 = 0x222e0;
                                        goto L30_l;
                                    }
                                    if (v23 < 100) {
                                        v1 = 0x186a0;
                                        if (v18 >= 100) {
                                        } else {
                                            goto L30_l;
                                        }
                                    }
                                } else {
                                    v22 = (double)v23;
                                    v10 = (double)v11;
                                    v26 = v10 * 0.5882352941176471;
                                    if (v22 < v26) {
                                        if (v26 > (double)v18) {
                                            v1 = 0x30d40;
                                            goto L30_l;
                                        }
                                    }
                                    v9 = v10 * 0.8333333333333334;
                                    if (v22 < v9) {
                                        v1 = 0x186a0;
                                        if ((double)v18 < v9) {
                                            goto L30_l;
                                        }
                                    }
                                }
                                v1 = 0xc350;
                            }
                        }
                    }
                }
            }
        }
    }
L30_l:;
    ;
    if ((s8)(a2 & 32) != 0) {
        v4 = 0x2710;
        if (a5 != 0) {
            if (fn_0053b900(*(s32 *)(a5 + 28)) != 0) {
                v5 = 0xea60;
            } else {
                v5 = *(s32 *)(*(s32 *)(a5 + 32) + 115);
                v6 = *(s32 *)(*(s32 *)(a5 + 28) + 115);
                v4 = v6 + v5;
                if (v4 < 0x1388) {
                    v5 = 0x1388;
                } else if (v4 > 0x9c40) {
                    v4 = v4 / 2;
                    if (v4 <= v6) {
                        v4 = v6;
                    }
                    if (v4 <= v5) {
                    } else {
                        goto L42_l;
                    }
                } else {
                    goto L42_l;
                }
            }
            v4 = v5;
        }
    L42_l:;
        ;
        v8 = *(s32 *)(a1 + 60);
        if (v8 > v4) {
            v1 = (s32)((double)v1 * 1.2);
        }
        v7 = (double)v8;
        v3 = (double)v4;
        v2 = v3 * 1.5;
        if (v7 > v2) {
            v1 = (s32)((double)v1 / ((v7 - v2) * 8.333333333333333e-05 + 1.0));
        } else if (v7 < v3 * 0.3) {
            v1 = (s32)((double)v1 * 0.1);
        } else if (v7 < v3 * 0.5) {
            v1 = (s32)((double)v1 * 0.3);
        } else if (v7 < v3 * 0.7) {
            v1 = (s32)((double)v1 * 0.7);
        } else if (v7 < v3 * 0.9) {
            v1 = (s32)((double)v1 * 0.9);
        }
    } else if ((s8)(a2 & 4) != 0) {
        v1 = fn_0090cfc0(*(s32 *)(a1 + 60));
    }
    return (s32)(((double)fn_0090cfc0(100) * 0.004 + 0.8) * (double)v1);
}
