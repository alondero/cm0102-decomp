#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c74f4[];
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7a4;
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
s8 fn_0048dd70(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_0058cf70(s32);
    void fn_0058dea0(s32, s32, s32);
    s8 fn_0058e190(s32);
    s32 fn_005c6710(s32);
    s32 fn_0076d940(s32);
};

#pragma optimize("p", on)
void T::fn_0058cf70(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    float v1;
    float v2;
    double v3;
    s8 v4;
    float v5;
    double wide;
    double v6;
    s32 v7;
    s32 v8;
    s32 v9;
    double v10;
    s32 v11;
    double v12;
    float v13;
    double v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s16 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u32 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    v6 = 1.0;
    v9 = *(s32 *)(a1 + 28);
    v11 = *(s32 *)(a1 + 32);
    v8 = *(s32 *)(v9 + 83);
    v3 = 0.0;
    if (v8 != 0) {
        v7 = *(s32 *)(v8 + 113);
        if (v7 != 0) {
            v31 = *(s32 *)(v11 + 83);
            if (v31 != 0) {
                v30 = *(s32 *)(v31 + 113);
                if (v30 != 0 && *(s32 *)(a1 + 20) != 0) {
                    if (v7 == v30) {
                        v6 = *(double *)(v7 + 190);
                    }
                    v25 = ((T *)self)->fn_0058e190(v8);
                    v26 = ((T *)self)->fn_0058e190(*(s32 *)(v11 + 83));
                    if (v25 - 1 > v26) {
                        v24 = 2;
                    } else if (v26 - 1 > v25) {
                        v24 = 254;
                    } else if (v26 < v25) {
                        v24 = 1;
                    } else {
                        v24 = (u8)(v26 <= v25 ? 0 : -1);
                    }
                    v16 = *(s8 *)(a1 + 71);
                    if (v16 == -1) {
                        v15 = *(s8 *)(a1 + 67);
                    } else {
                        v15 = v16;
                    }
                    if (v16 == -1) {
                        v4 = *(s8 *)(a1 + 68);
                    } else {
                        v4 = *(s8 *)(a1 + 72);
                    }
                    v29 = *(s32 *)(a1 + 20);
                    if (*(s32 *)v29 == *(s32 *)g_009cf79c) {
                        v10 = 1.5;
                    } else {
                        if (fn_0048dd70(v29, 0) == 0) {
                            v10 = 1.25;
                        } else {
                            v28 = *(s32 *)(a1 + 20);
                            if (*(s32 *)(v28 + 89) != 0 && ((T *)g_00b74318)->fn_0076d940(v28) != 0) {
                                v27 = *(s32 *)*(s32 *)(a1 + 20);
                                v10 = 1.25;
                                if (v27 != *(s32 *)g_009cf79c) {
                                    v10 = 1.25;
                                    if (v27 != g_009cf7a4) {
                                    } else {
                                        goto L30_l;
                                    }
                                } else {
                                    goto L30_l;
                                }
                            } else if (fn_0048dd70(*(s32 *)(a1 + 20), 0) != 1) {
                                v22 = *(s32 *)(a1 + 20);
                                if (*(s32 *)(v22 + 89) != 0 || ((T *)g_00b74318)->fn_0076d940(v22) == 0) {
                                    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(a1 + 20)) == 0) {
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            fn_00944cff((u32)g_009c74f4, 0, 0, (s32)file_name, (s32)file_type);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 222);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        return;
                                    }
                                    v10 = 1.0;
                                    goto L30_l;
                                }
                            }
                            v10 = 1.1;
                        }
                    L30_l:;
                        ;
                    }
                    v23 = (s8)v24 + 2;
                    v14 = 0.0;
                    switch ((s32)v23) {
                    case 4:
                        if (v15 > v4) {
                            v3 = 1.0;
                            v14 = 1.0;
                            goto L63_l;
                        }
                        if (v15 != v4) {
                            v3 = 3.0;
                            v14 = -1.0;
                            goto L63_l;
                        }
                        break;
                    case 3:
                        if (v15 > v4) {
                            v3 = 0.10000000149011612;
                            v14 = 1.899999976158142;
                            goto L63_l;
                        }
                        if (v15 == v4) {
                            v3 = 1.100000023841858;
                            v14 = 0.8999999761581421;
                            goto L63_l;
                        }
                        v3 = 2.0999999046325684;
                        v14 = -0.10000000149011612;
                        goto L63_l;
                    case 2:
                        if (v15 <= v4) {
                            if (v15 == v4) {
                                v3 = 1.0;
                                v14 = 1.0;
                                goto L63_l;
                            }
                        } else {
                            goto L61_l;
                        }
                        break;
                    case 0:
                        if (v15 < v4) {
                            v3 = 1.0;
                            v14 = 1.0;
                            goto L63_l;
                        }
                        if (v15 != v4) {
                            v3 = -1.0;
                            v14 = 3.0;
                            goto L63_l;
                        }
                        goto L61_l;
                    case 1:
                        if (v15 < v4) {
                            v3 = 1.899999976158142;
                            v14 = 0.10000000149011612;
                            goto L63_l;
                        }
                        if (v15 == v4) {
                            v3 = 0.8999999761581421;
                            v14 = 1.100000023841858;
                            goto L63_l;
                        }
                        v3 = -0.10000000149011612;
                        v14 = 2.0999999046325684;
                        goto L63_l;
                    default:
                        goto L62_l;
                    }
                    v3 = 2.0;
                    v14 = 0.0;
                    goto L63_l;
                L61_l:;
                    ;
                    v14 = 2.0;
                L62_l:;
                    ;
                L63_l:;
                    ;
                    if (v15 > 5) {
                        v15 = 5;
                    }
                    if (v4 > 5) {
                        v4 = 5;
                    }
                    v21 = *(s32 *)(a1 + 24);
                    v13 = (v14 * ((double)v15 * 0.2)) * 0.3 + v14;
                    v2 = (v3 * ((double)v4 * 0.2)) * 0.3 + v3;
                    if (v21 != 0) {
                        v20 = *(s32 *)(v21 + 56);
                        if (v20 != 0 && *(s32 *)(v20 + 31) == *(s32 *)(v9 + 83)) {
                            v2 = v2 + 0.30000001192092896;
                        }
                    }
                    wide = v10 * v6;
                    v5 = wide;
                    v12 = wide * v13;
                    v1 = (double)v5 * v2;
                    if (v12 < 0.0) {
                        v12 = 0.0;
                    }
                    if (v1 < 0.0) {
                        v1 = 0.0;
                    }
                    v17 = *(s32 *)(v9 + 83);
                    v18 = *(s16 *)(v17 + 142);
                    if (v18 < 3500 && v12 > 3.0) {
                        v12 = 3.0;
                    }
                    v19 = *(s16 *)(*(s32 *)(v11 + 83) + 142);
                    if (v19 < 3500) {
                        if (v1 > 3.0) {
                            v1 = 3.0;
                        }
                        if (v19 < 3500 && v12 <= 2.5) {
                            v12 = 2.5;
                        }
                    }
                    if (v18 < 3500) {
                        if (v1 > 2.5) {
                        } else {
                            v1 = 2.5;
                        }
                    }
                    ((T *)self)->fn_0058dea0(v17, (s16)(s32)(v12 * 1000.0), a1);
                    ((T *)self)->fn_0058dea0(*(s32 *)(v11 + 83), (s16)(s32)(v1 * 1000.0), a1);
                }
            }
        }
    }
}
