#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0099ec0c[];
extern "C" u8 g_0099ec1c[];
extern "C" s32 g_009cc2c4;
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1dac[];
extern "C" s32 g_00ae3168;
extern "C" s32 g_00ae316c;
extern "C" s32 g_00ae3170;
extern "C" s32 g_00aebde4;
extern "C" s32 g_00aebe0c;
s32 fn_005e3680(s32, s32, s32, s32, s32);
void fn_005e5160(s32, s32, s32, s32, s32, s32);
s32 fn_005e5ad0(s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

void fn_005e6d80(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9)
{
    u8 whole_frame[648];


    u8 frame[4];





    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u16 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    u8 v33;
    u32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    *&(*(s8 *)(whole_frame + 384)) = *(s8 *)g_00ad9c64;
    memset((s32 *)(*(u8 (*)[251])(whole_frame + 385)), 0, 249);
    if (g_00aebe0c == 0 && (s16)a6 != -1 && a8 != 0) {
        v10 = a3 - a1 + 1;
        v8 = a4 - a2 + 1;
        v1 = (u32)new fn_0068d020();
        v34 = strlen((s8 *)g_00ad9c64) + 1;
        v36 = (u32)g_00ad9c64;
        v35 = (v34 >> 2) * 4;
        memcpy((s32 *)&(*(s8 *)(whole_frame + 24)), (s32 *)v36, v35);
        memcpy((s32 *)((u32)&(*(s8 *)(whole_frame + 24)) + v35), (s32 *)(v36 + v35), v34 & 3);
        v28 = strlen((s8 *)a8);
        v30 = 0;
        v32 = (u32)((*(u8 (*)[16])(whole_frame + 8)) + 11);
        for (v29 = 1; v29 <= v28; v29 = v29 + 1, v32 = v32 + 1) {
            v33 = *(u8 *)(a8 + v29 - 1);
            if (v33 >= 32 && v30 == 0) {
                if (v33 == 35 && v29 < v28 - 4 && *(s8 *)(a8 + v29 + 4) == 35) {
                    fn_00944c9f((u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)g_0099ec0c, 35, *(s8 *)(a8 + v29), *(s8 *)(a8 + v29 + 1), *(s8 *)(a8 + v29 + 2), *(s8 *)(a8 + v29 + 3), 35);
                    v29 = v29 + 5;
                    v32 = v32 + 5;
                } else {
                    fn_00944c9f((u32)(*(u8 (*)[8])(whole_frame + 0)), (u32)g_0099ec1c, v33);
                }
                strcat(&(*(s8 *)(whole_frame + 24)), (s8 *)(u32)(*(u8 (*)[8])(whole_frame + 0)));
                if (fn_005e5ad0(a6, (u32)&(*(s8 *)(whole_frame + 24))) > v10) {
                    v31 = v29 - 1;
                    if (v29 > 6 && *(s8 *)((u32)((*(u8 (*)[16])(whole_frame + 8)) + 15) + v29) == 35) {
                        strcpy(&(*(s8 *)(whole_frame + 384)), (s8 *)v32);
                        *(s8 *)v32 = 0;
                    } else {
                        if (v29 > 1) {
                            do {
                                if (*(s8 *)((u32)&(*(s8 *)(whole_frame + 24)) + v31) == 32) {
                                    break;
                                }
                                v31 = v31 - 1;
                            } while (v31 > 0);
                        }
                        strcpy(&(*(s8 *)(whole_frame + 384)), (s8 *)((u32)(*(u8 (*)[251])(whole_frame + 25)) + v31));
                        *(s8 *)((u32)&(*(s8 *)(whole_frame + 24)) + v31) = 0;
                    }
                    v30 = 1;
                }
            }
            if (*(s8 *)(a8 + v29 - 1) == 10 || (a5 & 256) != 0 && v30 != 0) {
                ((T *)v1)->fn_0068d0d0((u32)&(*(s8 *)(whole_frame + 24)), (s16)(strlen(&(*(s8 *)(whole_frame + 24))) + 1));
                v30 = 0;
                strcpy(&(*(s8 *)(whole_frame + 24)), (s8 *)(u32)&(*(s8 *)(whole_frame + 384)));
                *&(*(s8 *)(whole_frame + 384)) = 0;
            }
            if (v29 == strlen((s8 *)a8)) {
                switch (strlen(&(*(s8 *)(whole_frame + 24))) + 1) {
                default:
                    ((T *)v1)->fn_0068d0d0((u32)&(*(s8 *)(whole_frame + 24)), (s16)(strlen(&(*(s8 *)(whole_frame + 24))) + 1));
                    break;
                case 1:
                    break;
                }
            }
        }
        if (a9 > -1 && *(s16 *)v1 == 0) {
            ((T *)v1)->fn_0068d0d0((u32)g_00ad9c64, 1);
        }
        if ((s8)(a5 & 2) != 0) {
            v4 = a2;
        } else {
            v7 = (s16)a6;
            if (g_009cc2c4 != -1) {
                switch ((s32)v7) {
                case 0:
                case 1:
                    v6 = 15;
                    break;
                case 2:
                    v6 = 18;
                    break;
                case 3:
                    v6 = 21;
                    break;
                case 4:
                    v6 = 24;
                    break;
                case 5:
                    v6 = 27;
                    break;
                case 6:
                    v6 = 39;
                    break;
                case 7:
                    v6 = 45;
                    break;
                default:
                    v6 = 0;
                    break;
                }
            } else {
                v6 = *(s32 *)((u32)g_00ae1dac + v7 * 0x1404);
            }
            v4 = (v8 - *(s16 *)v1 * v6) / 2 + a2;
        }
        *(s32 *)(v1 + 10) = *(s32 *)(v1 + 2);
        v2 = ((T *)v1)->fn_0068d1b0();
        if (v2 != 0) {
            do {
                if ((a5 & 128) != 0) {
                    for (v27 = 0; v27 < (s32)strlen((s8 *)v2); v27 = v27 + 1) {
                        *(s8 *)(v27 + v2) = 42;
                    }
                }
                if ((s8)(a5 & 1) != 0) {
                    v9 = a1;
                } else {
                    if ((s8)(a5 & 64) != 0) {
                        v9 = a3 - fn_005e5ad0(a6, v2) + 1;
                        goto L62_l;
                    }
                    v9 = (v10 - fn_005e5ad0(a6, v2)) / 2 + a1;
                }
            L62_l:;
                ;
                if ((s8)(a5 & 32) != 0) {
                    v25 = v8 / 2;
                    v26 = v10 / 2;
                    if (g_00aebe0c != 0) {
                        v13 = 0;
                        goto L80_l;
                    }
                    if (g_00aebde4 == 0) {
                        v13 = 0;
                    } else {
                        if (fn_005e3680(v26 + a1, v25 + a2, v26 + a1, v25 + a2, (u32)(*(u8 (*)[16])(whole_frame + 8))) == 0) {
                            v13 = 0;
                            goto L80_l;
                        }
                        v24 = g_00aebde4;
                        *(s32 *)(*(u8 (*)[108])(whole_frame + 276)) = 108;
                        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)v24 + 100))(v24, (u32)(*(u8 (*)[16])(whole_frame + 8)), (u32)(*(u8 (*)[108])(whole_frame + 276)), 17, 0) != 0) {
                            v13 = 0;
                            goto L80_l;
                        }
                        v13 = *(s16 *)*(s32 *)((*(u8 (*)[108])(whole_frame + 276)) + 36);
                        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)g_00aebde4 + 128))(g_00aebde4, 0);
                        goto L80_l;
                    }
                L67_l:;
                    ;
                    v22 = g_00ae316c;
                    v23 = (u8)((u32)((v13 & g_00ae3168) * 256) / (u32)(g_00ae3168 + 1)) * 166 / 100;
                    v21 = (u8)((u32)((v13 & v22) * 256) / (u32)(v22 + 1)) * 166 / 100;
                    v19 = (u8)((u32)((v13 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1)) * 166 / 100;
                    if (v19 >= 255) {
                        v19 = 255;
                    }
                    if (v21 >= 255) {
                        v21 = 255;
                    }
                    if (v23 >= 255) {
                        v23 = 255;
                    }
                    if (v22 == 2016) {
                        v20 = ((u8)(v23 & 0xfffffff8u) * 32 | (u16)((u8)v21 & 0xfffc)) * 8;
                    } else {
                        v20 = ((u16)((u8)v23 & 0xfff8) * 32 | (u16)((u8)v21 & 0xfff8)) * 4;
                    }
                    v18 = v20 | (u8)((u8)v19 >> 3);
                    goto L84_l;
                L80_l:;
                    ;
                    if (g_00aebe0c == 0) {
                        goto L67_l;
                    }
                    v18 = 0;
                L84_l:;
                    ;
                    fn_005e5160(v9 + 1, v4 + 1, a6, v18, v2, a9);
                    if (g_00aebe0c != 0) {
                        v11 = 0;
                    } else {
                        v16 = g_00ae316c;
                        v17 = (u8)((u32)((v13 & g_00ae3168) * 256) / (u32)(g_00ae3168 + 1)) * 66 / 100;
                        v15 = (u8)((u32)((v13 & v16) * 256) / (u32)(v16 + 1)) * 66 / 100;
                        v12 = (u8)((u32)((v13 & g_00ae3170) * 256) / (u32)(g_00ae3170 + 1)) * 66 / 100;
                        if (v12 >= 255) {
                            v12 = 255;
                        }
                        if (v15 >= 255) {
                            v15 = 255;
                        }
                        if (v17 >= 255) {
                            v17 = 255;
                        }
                        if (v16 == 2016) {
                            v14 = ((u8)(v17 & 0xfffffff8u) * 32 | (u16)((u8)v15 & 0xfffc)) * 8;
                        } else {
                            v14 = ((u16)((u8)v17 & 0xfff8) * 32 | (u16)((u8)v15 & 0xfff8)) * 4;
                        }
                        v11 = v14 | (u8)((u8)v12 >> 3);
                    }
                    fn_005e5160(v9, v4, a6, v11, v2, a9);
                } else {
                    fn_005e5160(v9, v4, a6, a7, v2, a9);
                }
                v3 = (s16)a6;
                if (g_009cc2c4 != -1) {
                    switch ((s32)v3) {
                    case 0:
                    case 1:
                        v5 = 15;
                        break;
                    case 2:
                        v5 = 18;
                        break;
                    case 3:
                        v5 = 21;
                        break;
                    case 4:
                        v5 = 24;
                        break;
                    case 5:
                        v5 = 27;
                        break;
                    case 6:
                        v5 = 39;
                        break;
                    case 7:
                        v5 = 45;
                        break;
                    default:
                        v5 = 0;
                        break;
                    }
                } else {
                    v5 = *(s32 *)((u32)g_00ae1dac + v3 * 0x1404);
                }
                v4 = v4 + v5;
                v2 = ((T *)v1)->fn_0068d1b0();
            } while (v2 != 0);
        }
        if (v1 != 0) {
            ((T *)v1)->fn_0068d040();
            fn_00944c94(v1);
        }
    }
}
