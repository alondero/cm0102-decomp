#include "match.h"

extern "C" s32 g_009cf668;
extern "C" s32 g_009cf684;
extern "C" s32 g_009cf6f8;
extern "C" u8 g_009cf76c[];
extern "C" u8 g_009cf770[];
extern "C" u8 g_009cf774[];
extern "C" u8 g_009cf778[];
extern "C" u8 g_009cf77c[];
extern "C" u8 g_009cf780[];
extern "C" s32 g_009cf784;
extern "C" s32 g_009cf794;
extern "C" s32 g_009cf798;
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cf7a4;
extern "C" s32 g_009cf7a8;
extern "C" s32 g_009cf7ac;
extern "C" s32 g_009cfa08;
extern "C" s32 g_009cfa0c;
extern "C" s32 g_009cfa10;
extern "C" s32 g_009cfa14;
extern "C" s32 g_009cfa18;
extern "C" s32 g_009cfa1c;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b74434;
s16 fn_004b0870(s32);
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
struct T {
    s8 fn_0048db80(s32);
    s32 fn_005c6710(s32);
    s32 fn_007e6f20(s32);
};

u32 fn_006b61e0(s32 a1)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v25 = *(s32 *)(a1 + 20);
    v26 = *(s32 *)v25;
    if (v26 != g_009cf668 && v26 != g_009cf684) {
        if (v26 != g_009cf794 && v26 != g_009cf798) {
            if (((T *)g_00ae2c74)->fn_005c6710(v25) != 0) {
                v22 = 0;
                v18 = 1;
                while (1) {
                    v24 = *(s32 *)g_00ae23bc + *(s32 *)g_00ae2364 * 110 - v22 * 110 - 110;
                    if (*(s8 *)(v24 + 95) == 1) {
                        v23 = *(s32 *)(v24 + 57);
                        if (v23 != 0 && ((T *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 20) * 4))->fn_0048db80(v23) != 0) {
                            break;
                        }
                    }
                    v22 = v22 + 1;
                    if (v22 >= 16) {
                        goto L10_l;
                    }
                }
            } else {
                if (*(s32 *)*(s32 *)(a1 + 20) == g_009cf6f8 && fn_004b0870(*(s16 *)(a1 + 48)) != 150) {
                    goto L10_l;
                }
                v9 = *(s32 *)(a1 + 20);
                if (*(s32 *)(v9 + 93) != 0) {
                    v21 = g_00b74434;
                    if (v21 != 0 && ((T *)v21)->fn_007e6f20(v9) != 0) {
                        goto L10_l;
                    }
                    v17 = *(s32 *)g_00ae23bc;
                    v16 = *(s32 *)g_00ae2364;
                    v15 = 0;
                    v18 = 1;
                    while (v15 < 16) {
                        v14 = (v16 - v15 - 1) * 110 + v17;
                        v13 = v14;
                        if (*(s8 *)(v14 + 95) == 1) {
                            v20 = *(s32 *)(v13 + 57);
                            if (v20 != 0) {
                                if (*(s32 *)(v20 + 83) != *(s32 *)(*(s32 *)(a1 + 20) + 93)) {
                                } else {
                                    v19 = *(s32 *)(a1 + 28);
                                    v11 = *(s32 *)(a1 + 20);
                                    if (*(s32 *)(v19 + 87) != v11 && *(s32 *)(v19 + 96) != v11) {
                                        goto L25_l;
                                    }
                                    v12 = *(s32 *)(v13 + 57);
                                    if (*(s32 *)(v12 + 87) != v11 && *(s32 *)(v12 + 96) != v11) {
                                        goto L10_l;
                                    }
                                    return 1;
                                }
                            }
                        }
                        v15 = v15 + 1;
                    }
                    return 0;
                }
                v7 = *(s32 *)(v9 + 89);
                if (v7 == 0) {
                    v10 = *(s32 *)v9;
                    if (v10 != *(s32 *)g_009cf77c && v10 != g_009cf7ac) {
                        if (v10 == *(s32 *)g_009cf774) {
                            v8 = g_009cfa0c;
                        } else if (v10 == *(s32 *)g_009cf770) {
                            v8 = g_009cfa14;
                        } else if (v10 != *(s32 *)g_009cf780 && v10 != g_009cf7a4 && v10 != g_009cf784) {
                            if (v10 == *(s32 *)g_009cf76c) {
                                v8 = g_009cfa18;
                            } else {
                                if (v10 != *(s32 *)g_009cf778 && v10 != g_009cf7a8) {
                                    goto L47_l;
                                }
                                v8 = g_009cfa1c;
                            }
                        } else {
                            v8 = g_009cfa10;
                        }
                    } else {
                        v8 = g_009cfa08;
                    }
                    v7 = g_00ae23a4 + v8 * 198;
                    if (v7 != 0) {
                        goto L49_l;
                    }
                L47_l:;
                    ;
                    if (v10 != g_009cf7a0) {
                        return 1;
                    }
                }
            L49_l:;
                ;
                v1 = 0;
                v18 = 1;
                while (1) {
                    v6 = *(s32 *)g_00ae23bc;
                    v5 = (*(s32 *)g_00ae2364 - v1 - 1) * 110 + v6;
                    v4 = v5;
                    if (*(s8 *)(v5 + 95) == 1) {
                        if (((T *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 20) * 4))->fn_0048db80(fn_0053b3d0(*(s32 *)(v4 + 26))) != 0) {
                            break;
                        }
                        v3 = *(s32 *)(v4 + 57);
                        if (v3 != 0) {
                            v2 = *(s32 *)(v3 + 83);
                            if (*(s32 *)(v2 + 113) == v7 || *(s32 *)(*(s32 *)(v4 + 26) + 113) == v7 || ((T *)*(s32 *)(g_00adadfc + *(s32 *)*(s32 *)(a1 + 20) * 4))->fn_0048db80(fn_0053b3d0(v2)) != 0) {
                                break;
                            }
                        }
                    }
                    v1 = v1 + 1;
                    if (v1 >= 16) {
                        return 0;
                    }
                }
            }
        L25_l:;
            ;
            return v18;
        }
    } else if (fn_0053b900(*(s32 *)(a1 + 28)) != 0 && *(s8 *)(*(s32 *)(*(s32 *)(a1 + 28) + 83) + 284) != 0 || fn_0053b900(*(s32 *)(a1 + 32)) != 0 && *(s8 *)(*(s32 *)(*(s32 *)(a1 + 32) + 83) + 284) != 0) {
        return 1;
    }
L10_l:;
    ;
    return 0;
}
