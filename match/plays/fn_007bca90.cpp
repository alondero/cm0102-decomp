#include "match.h"

extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2a38;
s8 fn_0053c590(s32, s32, s32);
struct T {
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
};

#pragma optimize("p", on)
u32 fn_007bca90(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    double v2;
    double v3;
    double v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s8 v21;
    s32 v22;
    double v23;
    double v24;
    double v25;
    u32 v26;
    s32 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    v14 = 0;
    v15 = *(s32 *)(a1 + 475);
    if (v15 > -1) {
        v14 = v15 * 107 + g_00ae23d0;
    }
    if (a3 != 0) {
        v6 = *(s16 *)a3;
        v5 = v6;
    } else {
        v12 = *(s16 *)(a1 + 128);
        v17 = (s16)(s32)((double)*(s32 *)(a1 + 119) * 0.43 - 430.0);
        if (v12 > v17) {
            v17 = v12;
        } else if (v17 > 0x2710) {
            v17 = 0x2710;
        }
        v16 = (s16)v17;
        v11 = *(s32 *)(a1 + 87);
        v9 = v12;
        if (v11 != 0) {
            v10 = *(s16 *)(v11 + 105);
            v9 = v12;
            if (v10 > v12 / 500) {
                v9 = v10 * 500;
            }
        }
        if (v14 != 0) {
            v13 = *(s16 *)(v14 + 105);
            v8 = v9;
            if (v13 > v12 / 500) {
                v8 = v13 * 600;
            }
        } else {
            v8 = v9;
        }
        if (v9 < 0x1f40) {
            v7 = v9 * 3 + v16 + v8 * 4 + v12 * 8;
        } else {
            v7 = v16 + v12 * 7 + v9 * 4 + v8 * 4;
        }
        v6 = v7 / 16;
        v5 = v6;
    }
    if (*(s8 *)(a1 + 100) != 1) {
        v5 = v6 / 2;
        v6 = v5;
    }
    if (v6 > 0x2328) {
        v1 = v6 * 3 + 0x1d4c;
    } else {
        if (v6 > 0x1b58) {
            v4 = (double)v5 * 4.75 - 8250.0;
        } else if (v6 > 0x1388) {
            v4 = (double)v5 * 2.5 + 7500.0;
        } else {
            if (v6 > 3000) {
                v1 = v6 * 5 - 0x1388;
                goto L31_l;
            }
            v4 = (double)v5 * 1.6 + 5000.0;
        }
        v1 = (s32)v4;
    }
L31_l:;
    ;
    if (a3 == 0) {
        v21 = fn_0053c590(a1, 0, 0);
        if (v21 < 16) {
            v31 = *(s32 *)(a1 + 87);
            if (v31 == 0 || *(s32 *)(g_00adadfc + *(s32 *)v31 * 4) == 0) {
                goto L36_l;
            }
        } else {
            goto L36_l;
        }
    L35_l:;
        ;
        v1 = v1 / 2;
        goto L62_l;
    L36_l:;
        ;
        if (v21 < 20) {
            v30 = *(s32 *)(a1 + 87);
            if (v30 != 0 && *(s32 *)(g_00adadfc + *(s32 *)v30 * 4) != 0) {
                v29 = ((T *)g_00ae2a38)->fn_005a0590(a1);
                if (v29 != 0) {
                    v28 = ((T *)v29)->fn_005986b0();
                    if (v28 != -2) {
                        if (v28 == -1) {
                            v2 = (double)v1 * 0.6666666666666666;
                            goto L61_l;
                        }
                        goto L63_l;
                    }
                    goto L35_l;
                }
                goto L63_l;
            }
        }
        v20 = *(s32 *)(a1 + 87);
        v22 = v1;
        if (v20 != 0) {
            v22 = v1;
            if (*(s32 *)(g_00adadfc + *(s32 *)v20 * 4) != 0) {
                v19 = v21 - (s32)((double)*(s16 *)(v20 + 105) * 1.35 + 20.0);
                v22 = v1;
                if (v19 < 0) {
                    if (v19 > -10) {
                        v18 = v19;
                    } else {
                        v18 = -10;
                    }
                    v1 = (s32)(((double)v18 * 0.05 + 1.0) * (double)v1);
                    v22 = v1;
                }
            }
        }
        v27 = ((T *)g_00ae2a38)->fn_005a0590(a1);
        if (v27 != 0) {
            v26 = ((T *)v27)->fn_005986b0() + 2;
            switch ((s32)v26) {
            case 4:
                v2 = (double)v22 * 1.025;
                v25 = (double)(v1 + 250);
                if (v2 <= v25) {
                    v2 = v25;
                }
                break;
            case 3:
                v2 = (double)v22 * 1.0125;
                v24 = (double)(v1 + 125);
                if (v2 <= v24) {
                    v2 = v24;
                }
                break;
            case 1:
                v2 = (double)v22 * 0.9523809523809523;
                v23 = (double)(v1 - 500);
                if (v2 >= v23) {
                    v2 = v23;
                }
                break;
            case 0:
                v2 = (double)v22 * 0.9090909090909091;
                v3 = (double)(v1 - 1000);
                if (v2 >= v3) {
                    v2 = v3;
                }
                break;
            default:
                goto L63_l;
            }
        } else {
            goto L63_l;
        }
    L61_l:;
        ;
        v1 = (s32)v2;
    L62_l:;
        ;
    }
L63_l:;
    ;
    if (v1 < 500) {
        v1 = 500;
    }
    if (a2 != 0) {
        *(s32 *)a2 = v6;
    }
    return v1;
}
