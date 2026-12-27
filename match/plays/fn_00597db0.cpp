#include "match.h"

extern "C" s32 g_009cf244;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf314;
extern "C" s32 g_009cf338;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf434;
extern "C" s32 g_009cf45c;
extern "C" s32 g_009cf488;
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf4f8;
extern "C" u8 g_00ae23b4[];
s32 fn_0053b900(s32);
struct T {
    u32 fn_00597db0(s8);
    s8 fn_005986b0();
};

#pragma optimize("p", on)
u32 T::fn_00597db0(s8 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    double v3;
    double v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    double v14;
    s32 v15;
    s32 v16;
    s16 v17;
    double v18;
    s32 v19;
    s32 v20;
    double v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u32 v25;
    u32 v26;
    s32 v27;
    v10 = *(s32 *)(self + 8);
    v11 = *(s32 *)g_00ae23b4 + v10;
    v9 = v10 * 580 + v11;
    v8 = v9;
    if (*(s8 *)(v9 + 100) == 3) {
        return 0;
    }
    v17 = *(s16 *)(v8 + 128) / 50;
    v25 = a1 - 5;
    switch ((s32)v25) {
    case 0:
    case 1:
    case 2:
        v5 = 0x88b8;
        break;
    case 4:
        v5 = 1500;
        break;
    case 3:
        v5 = 0x4e20;
        break;
    case 5:
        v5 = 1000;
        break;
    default:
        v5 = 750;
        break;
    }
    if (fn_0053b900(v8) != 0) {
        return v5;
    }
    v7 = *(s32 *)(v8 + 83);
    if (v7 != 0) {
        v6 = *(s8 *)(v7 + 126);
        if (v6 < 1) {
            v6 = 1;
        } else if (v6 > 3) {
            v6 = 3;
        }
        v13 = *(s8 *)(v7 + 133);
        v12 = v13;
        v1 = (s32)(((double)v12 / (double)(v6 * 20)) * (double)v5);
        if (v6 == 1) {
            v27 = *(s32 *)v7;
            if (v27 != g_009cf2e4 && v27 != g_009cf360 && v27 != g_009cf488) {
                if (v27 != g_009cf36c) {
                    if (v27 == g_009cf4f8) {
                        if (v1 > 1750) {
                            v1 = (s32)((double)(v1 - 1750) * 0.75 + 1750.0);
                        }
                    } else if (v27 != g_009cf314 && v27 != g_009cf300 && v27 != g_009cf45c && v27 != g_009cf338) {
                        if (v27 != g_009cf4a8 && v27 != g_009cf2c0 && v27 != g_009cf244 && v27 != g_009cf434) {
                            v23 = v17;
                            v21 = 0.3;
                            if (v23 > v12 * 10) {
                                v22 = 1;
                                if (v13 >= 1) {
                                    v22 = v12;
                                }
                                v21 = (((double)v23 / (double)v22) * 0.1) * 0.3;
                            }
                            if (v1 > 750) {
                                if (v21 > 1.0) {
                                    v21 = 1.0;
                                }
                                v1 = (s32)((double)(v1 - 750) * v21 + 750.0);
                            }
                        } else {
                            v20 = v17;
                            v18 = 0.75;
                            if (v20 > v12 * 10) {
                                v19 = 1;
                                if (v13 >= 1) {
                                    v19 = v12;
                                }
                                v18 = (((double)v20 / (double)v19) * 0.1) * 0.75;
                            }
                            if (v1 > 1250) {
                                if (v18 > 1.0) {
                                    v18 = 1.0;
                                }
                                v1 = (s32)((double)(v1 - 1250) * v18 + 1250.0);
                            }
                        }
                    } else {
                        v16 = v17;
                        v14 = 0.75;
                        if (v16 > v12 * 10) {
                            v15 = 1;
                            if (v13 >= 1) {
                                v15 = v12;
                            }
                            v14 = (((double)v16 / (double)v15) * 0.1) * 0.75;
                        }
                        if (v1 > 2500) {
                            if (v14 > 1.0) {
                                v14 = 1.0;
                            }
                            v1 = (s32)((double)(v1 - 2500) * v14 + 2500.0);
                        }
                    }
                }
            } else if (*(s16 *)(v8 + 128) > 0x1c52) {
                v1 = (s32)((double)v1 * 1.05);
            }
        }
        v24 = *(s32 *)(v8 + 87);
        if (v24 != 0) {
            v4 = ((double)*(s16 *)(v24 + 105) * (double)v1) * 0.2;
        } else {
            goto L63_l;
        }
    } else {
        v4 = (double)v5 * 0.25;
    }
    v1 = (s32)v4;
L63_l:;
    ;
    v26 = ((T *)self)->fn_005986b0() + 2;
    switch ((s32)v26) {
    case 4:
        v1 = v1 * 2;
        goto L70_l;
    case 3:
        v3 = (double)v1 * 1.5;
        break;
    case 1:
        v3 = (double)v1 * 0.95;
        break;
    case 0:
        v3 = (double)v1 * 0.75;
        break;
    default:
        goto L70_l;
    }
    v1 = (s32)v3;
L70_l:;
    ;
    v2 = *(s32 *)(self + 20);
    if (v2 < v1) {
        v1 = v2;
    }
    switch ((s32)v25) {
    case 0:
        if (v1 > 0x88b8) {
            return 0x88b8;
        }
        if (v1 < 1750) {
            return 1750;
        }
        goto L94_l;
    case 1:
    case 2:
        if (v1 > 0x4e20) {
            return 0x4e20;
        }
        if (v1 < 500) {
            return 500;
        }
        goto L94_l;
    case 4:
        if (v1 > 2000) {
            return 2000;
        }
        break;
    case 3:
        if (v1 > 0x1d4c) {
            return 0x1d4c;
        }
        if (v1 < 250) {
            return 250;
        }
        goto L94_l;
    case 5:
        if (v1 > 1500) {
            return 1500;
        }
        break;
    default:
        if (v1 > 1000) {
            return 1000;
        }
        break;
    }
    if (v1 < 125) {
        return 125;
    }
L94_l:;
    ;
    if (v1 > 0x3d090) {
        v1 = 0x3d090;
    }
    return v1;
}
