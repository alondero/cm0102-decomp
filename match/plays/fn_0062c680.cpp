#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d0c;
extern "C" u8 g_00b63d08[];
extern "C" s16 g_00b63d0a;
extern "C" s8 g_00b63d10;
extern "C" u8 g_00b63d18[];
extern "C" u8 g_00b63d20[];
extern "C" s32 g_00b63d24;
extern "C" s32 g_00b63d2c;
extern "C" s32 g_00b63d30;
extern "C" s32 g_00b74318;
s32 fn_00669bd0(s32, s32, s32);
s32 fn_0090cfc0(s32);
extern "C" s32 fn_0094627a(s32);
void fn_0062ce00();
void fn_0062ce10();
void fn_0062ce20();
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date fn_00417c10(s32);
    void fn_0054a110();
    Date fn_0054cc30(s32, s32);
    u16 fn_0054cdb0(s32, s32);
    s32 fn_0062c680(s32);
    void fn_0062e700(s32, s32);
    s8 fn_0076d780(s32, s32);
    s32 fn_0076e040(s32, u8);
};

#pragma optimize("p", on)
s32 T::fn_0062c680(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__28[8];
    u8 frame__8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    double v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u16 v15;
    u16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s16 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    double v30;
    s32 v31;
    s8 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s16 v37;
    s16 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s16 v49;
    s8 v50;
    v7 = g_00b63d10;
    v6 = (u8)v7;
    if ((s8)(v7 & 1) == 0) {
        g_00b63d10 = v7 | 1;
        ((T *)(u32)g_00b63d08)->fn_0054a110();
        v6 = fn_0094627a((u32)fn_0062ce20);
    }
    v5 = g_00b63d10;
    v4 = (u8)v5;
    if ((s8)(v5 & 2) == 0) {
        g_00b63d10 = v5 | 2;
        ((T *)(u32)g_00b63d18)->fn_0054a110();
        v4 = fn_0094627a((u32)fn_0062ce10);
    }
    v50 = g_00b63d10;
    v1 = 4;
    if ((s8)(v50 & 4) == 0) {
        g_00b63d10 = v50 | 4;
        ((T *)(u32)g_00b63d20)->fn_0054a110();
        v1 = fn_0094627a((u32)fn_0062ce00);
    }
    if (a1 != 0) {
        v1 = *(s32 *)a1;
        if (v1 < *(s32 *)g_00ae2364) {
            v34 = *(s32 *)(a1 + 97);
            if (v34 != 0) {
                v2 = *(s32 *)self;
                v3 = v1 * 31;
                v1 = *(s32 *)(v3 + v2);
                v8 = v3 + v2;
                *(s32 *)&frame__8 = v1;
                v49 = g_00ae2c92;
                *(s32 *)((u8 *)&frame__8 + 4) = *(s32 *)(v8 + 4);
                if (*(s16 *)((u8 *)&frame__8 + 2) != v49 || (s16)v1 != *(s16 *)g_00ae2c90) {
                    Date o_frame_0 = ((T *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)v8, *(s32 *)(v8 + 4));
                    v48 = *(s32 *)(v8 + 14);
                    v14 = (u16)*(s32 *)((u8 *)&o_frame_0 + 2) * 365 + *(s16 *)&o_frame_0;
                    if (v48 > *(s32 *)(self + 8) || v48 < -1) {
                        *(s32 *)(v8 + 14) = -1;
                    }
                    v20 = *(s32 *)(v8 + 14);
                    if (v20 != -1) {
                        v19 = v20 * 48 + *(s32 *)(self + 4);
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)g_00ae2c90)->fn_0054cc30(*(s32 *)(v19 + 32), *(s32 *)(v19 + 36))));
                        v23 = *(s16 *)(v19 + 42);
                        v24 = (u16)*(s32 *)((u8 *)&o_frame_0 + 2) * 365 + *(s16 *)&o_frame_0;
                        if (v24 < v23) {
                            v12 = 0;
                            v13 = 0;
                            v17 = 0;
                        } else {
                            v18 = *(s16 *)(v19 + 40);
                            if (v24 < v18) {
                                if (v14 < v23 + v24) {
                                    v13 = v24 - v23;
                                    v14 = v14 - v13;
                                    v12 = 0;
                                    v17 = 0;
                                } else {
                                    v12 = 0;
                                    v17 = 0;
                                    v13 = v14;
                                    v14 = 0;
                                }
                            } else {
                                v22 = v24 - v23;
                                if (v14 > v22) {
                                    v12 = v14 - v18;
                                    v13 = v22 - v12;
                                    v14 = v14 - v12 - v13;
                                    ((T *)self)->fn_0062e700(a1, 1);
                                    v17 = 0;
                                } else {
                                    ((T *)self)->fn_0062e700(a1, 1);
                                    v13 = 0;
                                    v17 = 0;
                                    v12 = v14;
                                    v14 = 0;
                                }
                            }
                        }
                    } else {
                        v45 = 0;
                        v47 = *(s32 *)(a1 + 36);
                        if (v47 != 0) {
                            v46 = ((T *)g_00b74318)->fn_0076e040(*(s32 *)(*(s32 *)(a1 + 36) + 83), ((T *)g_00b74318)->fn_0076d780(v47, (u8)(*(s8 *)(a1 + 94) & 8)));
                            v44 = g_00ae2c92;
                            *(s32 *)&frame__28 = *(s32 *)v46;
                            *(s32 *)((u8 *)&frame__28 + 4) = *(s32 *)(v46 + 4);
                            v45 = date_later((u32)(u8 *)&frame__28, (u32)g_00ae2c90);
                        } else {
                            v44 = g_00ae2c92;
                        }
                        v43 = *(s32 *)(a1 + 57);
                        v13 = 0;
                        v17 = 0;
                        v12 = v14;
                        if (v43 != 0) {
                            v13 = 0;
                            v17 = 0;
                            v12 = v14;
                            if (v45 == 0) {
                                if (v43 != g_00b63d2c || g_00b63d0a != v44 || *(s16 *)g_00b63d08 != *(s16 *)g_00ae2c90) {
                                    g_00b63d30 = fn_00669bd0(v43, (u32)g_00b63d18, (u32)g_00b63d20) == 0;
                                    g_00b63d2c = *(s32 *)(a1 + 57);
                                    ((T *)(u32)g_00b63d08)->fn_00417c10((u32)g_00ae2c90);
                                }
                                v13 = 0;
                                v17 = 0;
                                v12 = v14;
                                if (g_00b63d30 != 0) {
                                    v12 = 0;
                                    v15 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)g_00b63d20, g_00b63d24);
                                    v16 = ((T *)(u32)g_00b63d18)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94);
                                    if (v15 < v16) {
                                        v17 = v15;
                                        if (v17 < v14) {
                                        } else {
                                            v17 = v14;
                                        }
                                        v13 = v14 - v17;
                                        v42 = 0;
                                        v14 = 0;
                                        if (v17 > 0) {
                                            while (1) {
                                                v14 = 0;
                                                if (*(u8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 10) < 50) {
                                                    if (fn_0090cfc0(*(s8 *)(a1 + 91) / 3 + 2) == 0) {
                                                        *(s8 *)(*(s32 *)a1 * 79 + g_00ae2d0c + 10) += 1;
                                                    }
                                                    v42 = v42 + 1;
                                                    if (v42 >= v17) {
                                                        v14 = 0;
                                                        break;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            }
                                        }
                                    } else {
                                        v13 = v15 - (v16 + v15) / 2;
                                        if (v13 < 0) {
                                            v13 = 0;
                                        }
                                        if (v14 < v13) {
                                            v13 = v14;
                                        }
                                        v14 = v14 - v13;
                                        v17 = 0;
                                    }
                                    if (v16 < 15) {
                                        v12 = -v16 + 15;
                                        v13 = v13 - v12;
                                        if (v13 < 0) {
                                            v13 = 0;
                                        }
                                    } else if (*(s16 *)(v8 + 10) * *(s16 *)(v8 + 8) / 0x2710 < 0x1f40) {
                                        v12 = (fn_0090cfc0(2) + v13) / 2;
                                        v13 = v13 - v12;
                                    }
                                } else {
                                    v14 = 0;
                                }
                            } else {
                                v14 = 0;
                            }
                        } else {
                            v14 = 0;
                        }
                    }
                    v40 = *(s16 *)(v8 + 8);
                    v33 = *(s8 *)(v34 + 52);
                    v32 = *(s8 *)(v8 + 30) - v33;
                    if (v32 < 0) {
                        v32 = 0;
                    } else if (v32 > 100) {
                        v32 = 100;
                    }
                    v31 = (s16)(-(v32 * 12) + 1000);
                    v39 = v40 - v14 * 66;
                    v41 = (s16)(v33 * 25 / 20 * 100 + 1500);
                    if (v39 < v41) {
                        v39 = 4000;
                    }
                    v38 = v39;
                    v26 = v33 * 16 / 20 + 84;
                    v37 = v26 * 100;
                    if (v37 < v39) {
                        v37 = v38;
                    }
                    v36 = v37;
                    v35 = v39 + (s16)(v31 / 2) * v13;
                    if (v35 > v36) {
                        v35 = v36;
                    }
                    v29 = v35 + v31 * v12;
                    if (v40 > 0x267a) {
                        v29 = (s16)(s32)((double)(v29 - v40) * 0.1) + v40;
                    } else {
                        if (v40 > 0x2328) {
                            v29 = (s16)(s32)((double)(v29 - v40) * 0.2) + v40;
                            if (v29 > 0x267a) {
                                v30 = (double)(v29 - 0x267a);
                            } else {
                                goto L79_l;
                            }
                        } else if (v29 > 0x1b58) {
                            v29 = (s16)(s32)((double)(v29 - 0x1b58) * 0.925) + 0x1b58;
                            if (v29 > 0x2328) {
                                v29 = (s16)(s32)((double)(v29 - 0x2328) * 0.22) + 0x2328;
                            }
                            if (v29 > 0x267a) {
                                v30 = (double)(v29 - 0x267a);
                            } else {
                                goto L79_l;
                            }
                        } else {
                            goto L79_l;
                        }
                        v29 = (s16)(s32)(v30 * 0.5) + 0x267a;
                    }
                L79_l:;
                    ;
                    if (v29 > 0x2710) {
                        v29 = 0x2710;
                    }
                    v28 = v29 - v17 * 55;
                    if (v28 < v41) {
                        v28 = 0x1388;
                    }
                    v27 = v28;
                    v25 = v28;
                    if (v26 < v28) {
                        v26 = v27;
                    }
                    if (v28 > v26) {
                        v25 = v26;
                    }
                    v10 = 1.0;
                    v11 = *(s16 *)(v8 + 12);
                    v21 = *(s16 *)(v8 + 10);
                    if (v11 > 1000) {
                        v10 = 1.4 - (double)v11 * 0.0004;
                        if (v10 <= 0.95) {
                            goto L92_l;
                        }
                    }
                    if (v13 > 0) {
                        v10 = 0.95;
                    }
                L92_l:;
                    ;
                    v9 = (s32)((double)(v13 * 250) * v10) + v21 + (s32)((double)(v12 * 500) * v10);
                    if (v9 > 0x2710) {
                        v9 = 0x2710;
                    }
                    *(s16 *)(v8 + 8) = v25;
                    *(s16 *)(v8 + 10) = v9;
                    ;
                    v1 = (u32)&(((T *)v8)->fn_00417c10((u32)g_00ae2c90));
                }
            }
        }
    }
    return v1;
}
