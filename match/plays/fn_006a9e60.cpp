#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae23e8;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b63d99[];
extern "C" u8 g_00b63d9b[];
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b7431c;
extern "C" s32 g_00b74340;
extern "C" u8 g_00de1f64[];
s32 fn_00539c60(s32);
s32 fn_0053a1b0(s32);
s32 fn_0053b900(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s8 fn_00669360(s32);
s32 fn_0090cfc0(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5a0(s32);
    Date fn_0054c770(s32);
    Date fn_0054cab0(s32);
    void fn_00599850(s32);
    s32 fn_005a0590(s32);
    void fn_005aa680(s32, s32);
    void fn_005ab510(s32);
    void fn_005abc30(s32);
    void fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_0068d1b0();
    s32 fn_0068d1d0();
    void fn_0069aba0(s32, s32);
    void fn_006a9e60(s32, s8);
    void fn_006aa7d0(s32, s32, s32);
    void fn_006aaa90(s32, s32, s32, s32);
    void fn_00758de0(s32, s32, s32, s32, s32, s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    void fn_00785790(s32, s32);
    void fn_007863f0(s32, s32);
    void fn_0079d190(s32);
    s8 fn_0079d3b0(s32);
    double fn_0079d3e0(s32);
};

#pragma optimize("p", on)
void T::fn_006a9e60(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_eb8[80];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s8 v27;
    s8 v28;
    s32 v29;
    s8 v30;
    s32 v31;
    s16 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s16 v40;
    s32 v41;
    v29 = 2;
    fn_00453c30_00453c10 o_local_c69[2];
    v12 = 0;
    v14 = 0;
    List o_frame_0;
    Date o_frame_20;
    if (a1 != 0 && *(s32 *)(a1 + 87) != 0) {
        v41 = *(s32 *)(a1 + 207);
        if (v41 != 0 && *(s32 *)(v41 + 105) != 0) {
            if (fn_0053b900(a1) == 0) {
                *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self) += 1;
                v40 = *(s16 *)(a1 + 128);
                if (v40 > 3250) {
                    v28 = 3;
                    v29 = 3;
                } else if (v40 > 0x1482) {
                    v28 = 4;
                    v29 = 4;
                } else if (v40 > 0x1e46) {
                    v28 = 7;
                    v29 = 7;
                } else {
                    v28 = 2;
                }
                v27 = a2;
                if (a2 == 1) {
                    v39 = *(s32 *)a1;
                    v38 = *(s8 *)(v39 * 73 + *(s32 *)self);
                    if (v38 == v28) {
                        if (*(s8 *)(g_00ae2d14 + v39 * 6 + 4) < -1) {
                            ((T *)g_00b6b7c8)->fn_00758de0(a1, *(s32 *)(a1 + 207), 4, -1, -1, -1);
                            goto L104_l;
                        }
                        v27 = a2;
                        if (v38 <= v28) {
                            goto L32_l;
                        }
                    } else {
                        v27 = a2;
                        if (v38 <= v28) {
                            goto L32_l;
                        }
                    }
                    if (fn_00600a50(a1, 0, 1, 0, 0) != 0 || *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self) == (s8)v29 + 1) {
                        ((T *)g_00b6b7c8)->fn_00758de0(a1, *(s32 *)(a1 + 207), 5, -1, -1, (s8)(fn_0090cfc0(3) + 1));
                        v37 = ((T *)g_00ae2a38)->fn_005a0590(a1);
                        if (v37 != 0) {
                            ((T *)v37)->fn_00599850(0x61a8);
                        }
                        v36 = *(s32 *)a1;
                        v35 = 250;
                        if (*(s8 *)(g_00ae2d14 + v36 * 6 + 4) < 0) {
                            v35 = (u16)(s8)v29 * 250 - (u16)*(s8 *)(v36 * 73 + *(s32 *)self);
                        }
                        v34 = g_00b67a44;
                        *(s16 *)(v36 * 73 + *(s32 *)v34 + 6) += v35;
                        v33 = *(s32 *)a1 * 73 + *(s32 *)v34 + 6;
                        v32 = *(s16 *)v33;
                        if (v32 < 1) {
                            v31 = 1;
                        } else if (v32 > 0x2710) {
                            v31 = 0x2710;
                        } else {
                            v31 = v32;
                        }
                        *(s16 *)v33 = v31;
                        ((T *)g_00b67a44)->fn_0069aba0(a1, 0);
                        goto L104_l;
                    }
                    v28 = v29;
                    v27 = a2;
                }
            L32_l:;
                ;
                v30 = *(s8 *)(*(s32 *)a1 * 73 + *(s32 *)self);
                if (v30 == v28) {
                    if (v27 != 5) {
                        ((T *)self)->fn_006aaa90(a1, a2, 3, 0);
                        goto L104_l;
                    }
                    if (v30 <= v28) {
                        goto L40_l;
                    }
                } else if (v30 <= v28) {
                    goto L40_l;
                }
                if (v27 != 5) {
                    ((T *)self)->fn_006aaa90(a1, a2, 5, 0);
                    *(s16 *)(*(s32 *)a1 * 73 + *(s32 *)self + 6) -= 100;
                    goto L74_l;
                }
            L40_l:;
                ;
                if (fn_00600a50(a1, 0, 1, 0, 0) != 0) {
                    switch (a2) {
                    case 2:
                        v16 = fn_00669360(a1);
                        v25 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(8)) + 2);
                        ;
                        ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)g_00ae2c90, g_00ae2c92, *(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054c770(8)), v25, *(s32 *)a1, (u32)(u8 *)&o_frame_0, -1, -2, 1);
                        if (*(s16 *)&o_frame_0 != 0) {
                            *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 2);
                            v13 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
                            if (v13 != 0) {
                                do {
                                    if ((*(u16 *)(v13 + 42) != *(s16 *)g_00ae2c90 || *(s16 *)(v13 + 40) != g_00ae2c92) && *(s8 *)(v13 + 67) == -1) {
                                        if (v13 != 0) {
                                            ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10((u32)&(Date(*(s16 *)(v13 + 42), *(s16 *)(v13 + 40))));
                                            v24 = a1 + 215;
                                            v22 = 50;
                                            do {
                                                v23 = *(s32 *)v24;
                                                if (v23 != 0 && ((T *)g_00b74318)->fn_007757d0(v23, (u32)(u8 *)&o_frame_20, a1, (u32)g_00de1f64, 0) != 0) {
                                                    v12 = v12 + 1;
                                                }
                                                v24 = v24 + 4;
                                                v22 = v22 - 1;
                                            } while (v22 != 0);
                                            v20 = a1 + 215;
                                            v18 = 50;
                                            do {
                                                v19 = *(s32 *)v20;
                                                if (v19 != 0) {
                                                    v21 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v19);
                                                    if (v21 != 0 && *(s8 *)(v21 + 61) > 20 && ((T *)g_00b63d28)->fn_0062c400(v19) == 2) {
                                                        v14 = v14 + 1;
                                                    }
                                                }
                                                v20 = v20 + 4;
                                                v18 = v18 - 1;
                                            } while (v18 != 0);
                                            if (*(s32 *)(v13 + 20) != *(s32 *)(a1 + 87)) {
                                                ((T *)self)->fn_006aaa90(a1, a2, 6, 0);
                                                goto L104_l;
                                            }
                                            if (v16 >= 0 && v16 < 35) {
                                                v15 = v16 * 72;
                                                v17 = *(s16 *)((u32)g_00b63d99 + v15);
                                                if (v17 > 60) {
                                                    if (*(s16 *)((u32)g_00b63d9b + v15) == g_00ae2c92 && v17 - 60 < *(s16 *)g_00ae2c90) {
                                                    } else {
                                                        goto L75_l;
                                                    }
                                                } else if (*(s16 *)((u32)g_00b63d9b + v15) != g_00ae2c92 || *(s16 *)g_00ae2c90 <= 340) {
                                                    goto L75_l;
                                                }
                                                ((T *)self)->fn_006aaa90(a1, a2, 6, 0);
                                                goto L74_l;
                                            }
                                        L75_l:;
                                            ;
                                            if (v12 <= 2 && (v12 <= 1 && v14 <= 4 || *(s16 *)(a1 + 128) <= (s16)(fn_0090cfc0(1250) + 0x128e))) {
                                                ((T *)self)->fn_006aaa90(a1, a2, 1, 0);
                                                goto L104_l;
                                            }
                                            memcpy((s32 *)local_eb8, (s32 *)v13, 79);
                                            ((T *)g_00ae2a58)->fn_005abc30(v13);
                                            ((T *)self)->fn_006aaa90(a1, a2, 0, 0);
                                            ((T *)g_00ae2a58)->fn_005ab510((u32)local_eb8);
                                            ((T *)g_00ae2a58)->fn_005aa680((u32)local_eb8, 1);
                                            ((T *)self)->fn_006aa7d0(v13, *(s32 *)a1, v12);
                                            goto L104_l;
                                        }
                                        goto L104_l;
                                    }
                                    v13 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
                                } while (v13 != 0);
                            }
                        }
                        break;
                    case 1:
                        v9 = g_00ae2c92;
                        v10 = *(s16 *)((u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)) + 2);
                        ;
                        ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054cab0(8)), v10, *(s16 *)g_00ae2c90, v9, *(s32 *)a1, (u32)(u8 *)&o_frame_0, -1, -2, 1);
                        if (*(s16 *)&o_frame_0 != 0) {
                            *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 6);
                            v8 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                            if (v8 != 0) {
                                do {
                                    if (*(s8 *)(v8 + 67) > -1) {
                                        memcpy((s32 *)local_eb8, (s32 *)v8, 79);
                                        v1 = *(s16 *)(local_eb8 + 46) * 43;
                                        if (((T *)g_00b74340)->fn_0079d3e0(v1 + g_00ae23e8) < 5.5 && ((T *)g_00b74340)->fn_0079d3b0(v1 + g_00ae23e8) < 7) {
                                            if (fn_0090cfc0(200) != 0) {
                                                ((T *)self)->fn_006aaa90(a1, a2, 1, ((T *)g_00b74340)->fn_0079d3b0(v1 + g_00ae23e8));
                                                goto L104_l;
                                            }
                                            v6 = g_00ae23e8;
                                            v5 = *(s32 *)(*(s32 *)(v1 + v6 + 8) + 51);
                                            *(s32 *)(v1 + g_00ae23e8 + 4) = fn_00539c60(*(s32 *)(v1 + v6 + 22));
                                            *(s32 *)(v1 + g_00ae23e8 + 8) = fn_0053a1b0(*(s32 *)(v1 + g_00ae23e8 + 22));
                                            if (fn_0090cfc0(10) != 0) {
                                                *(s8 *)(v1 + g_00ae23e8 + 37) = fn_0090cfc0(16) + 5;
                                            } else {
                                                v7 = fn_0090cfc0(11);
                                                *(s8 *)(v1 + g_00ae23e8 + 37) = v7 + fn_0090cfc0(11);
                                            }
                                            *(s16 *)(v1 + g_00ae23e8 + 14) = fn_0090cfc0(5) + (g_00ae2c92 - 27);
                                            *(s16 *)(v1 + g_00ae23e8 + 12) = fn_0090cfc0(340);
                                            ((T *)g_00b74340)->fn_0079d190(v1 + g_00ae23e8);
                                            v2 = *(s32 *)(a1 + 83);
                                            v3 = *(s32 *)(a1 + 207);
                                            v4 = *(s32 *)(*(s32 *)(v1 + g_00ae23e8 + 8) + 51);
                                            if (v2 != 0) {
                                                Message o_frame_a8(43, 0);
                                                ((T *)(u32)(u8 *)&o_frame_a8)->fn_00785790(0, *(s32 *)v2);
                                                ((T *)(u32)(u8 *)&o_frame_a8)->fn_00785790(1, v5);
                                                ((T *)(u32)(u8 *)&o_frame_a8)->fn_00785790(2, v4);
                                                ((T *)(u32)(u8 *)&o_frame_a8)->fn_00785790(3, *(s32 *)v3);
                                                ((T *)g_00b7431c)->fn_007863f0((u32)(u8 *)&o_frame_a8, v2);
                                                goto L104_l;
                                            }
                                            goto L104_l;
                                        }
                                        ((T *)self)->fn_006aaa90(a1, a2, 1, ((T *)g_00b74340)->fn_0079d3b0(v1 + g_00ae23e8));
                                        goto L104_l;
                                    }
                                    v8 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1d0();
                                } while (v8 != 0);
                            }
                        }
                        break;
                    }
                }
            L104_l:;
                ;
                return;
            }
        L74_l:;
            ;
            return;
        }
    }
}
