#include "match.h"

extern "C" s32 g_009cf36c;
extern "C" s32 g_009cf65c;
extern "C" s32 g_009cf670;
extern "C" s32 g_009cf674;
extern "C" s32 g_009cf678;
extern "C" s32 g_009cf768;
extern "C" s32 g_009d00a4;
extern "C" s32 g_009d00a8;
extern "C" s32 g_00adadfc;
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b74318;
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
s32 fn_00542740(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_009469fa(s32);
struct T {
    s32 fn_005fd6b0(s32, s32);
    u8 fn_007754c0(s32, s32);
    u8 fn_00775520(s32, s32);
    s32 fn_0090d8f0(s32, s32, s32, s32, s32, s32, s32);
    void fn_0090dae0(s32, s32, s32, s32, s32);
    void fn_0090e0a0(s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_0090dae0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[48];
    s32 self = (s32)this;






    s32 v1;
    s8 v2;
    u8 v3;
    u8 v4;
    s32 v5;
    s32 next;
    s8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    u8 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    *&(*(s32 *)(whole_frame + 12)) = 0;
    *&(*(s8 *)(whole_frame + 5)) = 0;
    *&(*(s8 *)(whole_frame + 9)) = 0;
    *&(*(s8 *)(whole_frame + 4)) = 0;
    v20 = 0;
    v9 = 51;
    v1 = fn_0090cfc0(0x7530) + 1;
    if (*(s32 *)(a1 + 83) != 0) {
        v26 = *(s32 *)a1;
        if (v26 != g_009d00a8 && v26 != g_009d00a4) {
            if (((T *)self)->fn_0090d8f0(a1, a5, a4, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s8 *)(whole_frame + 5)), (u32)&(*(s8 *)(whole_frame + 9)), (u32)&(*(s8 *)(whole_frame + 4))) == 0) {
                v25 = *&(*(s32 *)(whole_frame + 12));
                if (v25 != 0) {
                    fn_009452ca(v25);
                    return;
                }
            } else {
                *(s32 *)(*(u8 (*)[8])(whole_frame + 40)) = 0;
                *(s32 *)((*(u8 (*)[8])(whole_frame + 40)) + 4) = 0;
                if (fn_0053b900(a1) != 0) {
                    if (fn_005409b0(a1) != 0) {
                        v12 = 1;
                        v19 = 0;
                    } else {
                        v12 = 0;
                        v19 = 1;
                    }
                } else {
                    v23 = *(s32 *)(a1 + 83);
                    if (v23 != 0) {
                        if (*(s8 *)(v23 + 284) != 0) {
                            v24 = *(s32 *)(a1 + 87);
                            if (v24 != 0 && *(s32 *)(g_00adadfc + *(s32 *)v24 * 4) != 0) {
                                goto L22_l;
                            }
                        }
                        if (v23 != 0 && *(s32 *)v23 == g_009cf36c) {
                            v22 = *(s32 *)(a1 + 87);
                            if (v22 != 0) {
                                v21 = *(s32 *)v22;
                                if (v21 == g_009cf678 || v21 == g_009cf674 || v21 == g_009cf670 || v21 == g_009cf768 || v21 == g_009cf65c) {
                                    goto L23_l;
                                }
                            } else {
                                goto L23_l;
                            }
                        } else {
                            goto L23_l;
                        }
                    L22_l:;
                        ;
                        v12 = 1;
                        v19 = 0;
                        goto L24_l;
                    }
                L23_l:;
                    ;
                    v12 = 0;
                    v19 = 0;
                }
            L24_l:;
                ;
                if (fn_0053b900(a1) != 0) {
                    if (fn_00600a50(a1, 1, 1, 0, 0) == 0) {
                        v3 = ((T *)g_00b74318)->fn_007754c0(a1, 0);
                        v18 = v3;
                        v4 = ((T *)g_00b74318)->fn_007754c0(a1, 1);
                        v16 = v4;
                        v2 = v4 + v3;
                        if (fn_005409b0(a1) == 0) {
                            v17 = ((T *)g_00b74318)->fn_00775520(a1, 1);
                            v14 = 255;
                            if (v17 == 0) {
                                v16 = v17;
                                v14 = 255;
                                v2 = v3;
                            }
                        } else {
                            if (fn_00600a50(fn_0053b3d0(*(s32 *)(a1 + 83)), 0, 1, 0, 0) != 0 && (((T *)g_00b63c98)->fn_005fd6b0(0, (u32)&(*(s32 *)(whole_frame + 28))) != 0 || *&(*(s32 *)(whole_frame + 28)) == 0 || a5 == 0 && fn_005409b0(a1) == 0)) {
                                return;
                            }
                            if (((T *)g_00b74318)->fn_00775520(a1, 0) != 0) {
                                v14 = 255;
                                if (*&(*(s8 *)(whole_frame + 5)) <= (s8)((T *)g_00b74318)->fn_00775520(a1, 0)) {
                                    goto L40_l;
                                }
                            }
                            v14 = 255;
                            if (*(s32 *)(*(s32 *)(a1 + 83) + 136) > 500) {
                                v18 = 0;
                                v16 = 0;
                                v2 = 0;
                                v14 = 255;
                            }
                        }
                    } else {
                        return;
                    }
                } else {
                    v2 = 50;
                    v14 = 255;
                    v16 = 255;
                    v18 = 255;
                    if (fn_00600a50(a1, 1, 1, 0, 0) == 0) {
                        v14 = 20;
                        v2 = 50;
                        v16 = 255;
                        v18 = 255;
                    }
                }
            L40_l:;
                ;
                v13 = fn_00542740(a1);
                next = a3;
                if (*&(*(s8 *)(whole_frame + 9)) < v2) {
                    do {
                        if (v20 >= 25) {
                            break;
                        }
                        *(s8 *)&a3 = 0;
                        v5 = 0;
                        while (*(s8 *)&a3 < 8) {
                            if (*&(*(s8 *)(whole_frame + 9)) >= 50 || v20 >= 25) {
                                break;
                            }
                            if (*(s8 *)(*(s8 *)&a3 + *&(*(s32 *)(whole_frame + 12))) < *(s8 *)(*(s8 *)&a3 + (s8)v19 * 8 + self)) {
                                if (*(s8 *)&a3 != 0 && *&(*(s8 *)(whole_frame + 5)) > 20 && v13 == 0) {
                                    v13 = 1;
                                }
                                v8 = (u32)(*(u8 (*)[8])(whole_frame + 40)) + *(s8 *)&a3;
                                v7 = *(s8 *)v8;
                                fn_009469fa((v7 + 0x2710) * (*(s32 *)a1 + 1) * (*(s8 *)&a3 + 1000));
                                if (fn_0053b900(a1) != 0) {
                                    if ((s8)v18 > *&(*(s8 *)(whole_frame + 4))) {
                                        v10 = v9 + 1;
                                        ((T *)self)->fn_0090e0a0(a1, a3, a2, next, v12, 0, v9);
                                    } else {
                                        if (fn_005409b0(a1) == 0 && (s8)v16 != 0 && (s8)v16 > *&(*(s8 *)(whole_frame + 5)) - *&(*(s8 *)(whole_frame + 4))) {
                                            ((T *)self)->fn_0090e0a0(a1, a3, a2, next, v12, 1, v9++);
                                            if (*&(*(s8 *)(whole_frame + 5)) - *&(*(s8 *)(whole_frame + 4)) <= 20) {
                                                goto L74_l;
                                            }
                                            goto L78_l;
                                        }
                                        goto L74_l;
                                    }
                                } else {
                                    v15 = *(s32 *)(a1 + 87);
                                    if (v15 != 0 && *(s32 *)(g_00adadfc + *(s32 *)v15 * 4) != 0) {
                                    } else if (*(s8 *)(*(s8 *)&a3 + *&(*(s32 *)(whole_frame + 12))) >= *(s8 *)(*(s8 *)&a3 + self + 16) && *&(*(s8 *)(whole_frame + 4)) >= 20) {
                                    } else {
                                        goto L70_l;
                                    }
                                    if ((s8)v14 == -1 || *&(*(s8 *)(whole_frame + 5)) >= (s8)v14) {
                                        if (v13 != 0) {
                                            ((T *)self)->fn_0090e0a0(a1, a3, a2, next, v12, v13, v9++);
                                            goto L74_l;
                                        }
                                        if (*&(*(s8 *)(whole_frame + 4)) >= 20) {
                                            goto L74_l;
                                        }
                                    }
                                L70_l:;
                                    ;
                                    v10 = v9 + 1;
                                    ((T *)self)->fn_0090e0a0(a1, a3, a2, next, v12, 0, v9);
                                }
                                *&(*(s8 *)(whole_frame + 4)) += 1;
                                v9 = v10;
                            L74_l:;
                                ;
                                v5 = 1;
                                a2 = a2 + 1;
                                *(s8 *)(*(s8 *)&a3 + *&(*(s32 *)(whole_frame + 12))) += 1;
                                next = next + 1;
                                *&(*(s8 *)(whole_frame + 5)) += 1;
                                v20 = v20 + 1;
                                *(s8 *)v8 = v7 + 1;
                            }
                            *(s8 *)&a3 += 1;
                        }
                    } while (v5 != 0 && *&(*(s8 *)(whole_frame + 9)) < v2);
                }
            L78_l:;
                ;
                fn_009452ca(*&(*(s32 *)(whole_frame + 12)));
                fn_009469fa(v1);
            }
        }
    }
}
