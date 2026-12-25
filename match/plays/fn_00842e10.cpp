#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b63c98;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b74448;
extern "C" s32 g_00de1f54;
s32 fn_0053ca90(s32);
s16 fn_005407e0(s32, s32, s32);
s32 fn_005444a0(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090cfc0(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ea0();
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    s32 fn_004d42d0(s32, s32, s32);
    s32 fn_005968d0(s32, s32);
    s32 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_005fd210(s32);
    s8 fn_005fea50(s32, s32);
    s32 fn_0062ed70(s32);
    s32 fn_007f7490(s32, s32);
    s32 fn_00840d80(s32, s32, s32, s32, s32, s32);
    void fn_008423f0(s32, s32);
    u32 fn_00842e10(s32, s32, s16);
    void fn_00843e10(s32, s32, s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s8 fn_0084af00(s32, s32, s64, s32, s64, s32);
    s8 fn_0084b180(s32, s32, s32);
    s32 fn_0084b6f0(s32, s32, s32, s32);
    double fn_00864550(s32, s32, s32, s32, s32, s32);
    s32 fn_008c7560(s32, s32, s32);
    s32 fn_008ce990(s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_00842e10(s32 a1, s32 a2, s16 a3)
{
    u8 whole_frame[160];
    s32 self = (s32)this;




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    float v7;
    double v8;
    double v9;
    u8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    double v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    double v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    double v35;
    double v36;
    s32 v37;
    s8 v38;
    s16 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s16 v45;
    double v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s8 v51;
    Search o_frame;
    *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 8) = 0;
    if (fn_00600a50(a2, 0, 1, 0, 0) == 0) {
        if (fn_00600a50(a2, 1, 1, 0, 0) != 0 && ((T *)g_00b63c98)->fn_005fd210(fn_0053ca90(a2)) != 0) {
            if (((T *)g_00b74448)->fn_007f7490(a1, fn_0053ca90(a2)) != 0) {
                *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 8) = 1;
            }
            v51 = ((T *)g_00b63c98)->fn_005fea50(4, fn_0053ca90(a2));
            switch (v51) {
            case 2:
                if (((T *)g_00b74448)->fn_007f7490(a1, fn_0053ca90(a2)) == 0) {
                    goto L127_l;
                }
                break;
            case 1:
                goto L127_l;
            }
        }
        v4 = *(s32 *)a2 * 9 + *(s32 *)(self + 220);
        v24 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        if (v24 != 0) {
            v23 = *(s32 *)g_00ae23b4 + *(s32 *)(v24 + 4) * 581;
        } else {
            v23 = 0;
        }
        if (*(s8 *)(v4 + 4) == 1 && *(u8 *)(v4 + 8) < 100) {
            v50 = *(s32 *)self;
            if (v50 != 0) {
                *(s32 *)(*(u8 (*)[24])(whole_frame + 36)) = *(s32 *)a1;
                if (a2 != 0) {
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 4) = *(s32 *)a2;
                } else {
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 4) = -1;
                }
                if (fn_00946464((u32)(*(u8 (*)[24])(whole_frame + 36)), v50, *(s32 *)(self + 16), 8, (u32)fn_00757ea0) != 0) {
                    v11 = 1;
                    return v11;
                }
            }
            v48 = club_of(a1);
            if (((T *)self)->fn_0084b180(a1, v48, a2) != 0 && ((T *)g_00de1f54)->fn_008ce990(a1, a2, 0, 0) != 0) {
                v47 = ((T *)g_00ae2a38)->fn_005a0590(a2);
                if (v47 != 0) {
                    *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 12) = ((T *)v47)->fn_00598800(0, 0, 0, 1, 0);
                    if (*(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 12) < 0) {
                        *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 12) = 0;
                    }
                    v46 = (double)*(s16 *)(a2 + 128) * 0.0008;
                    *(double *)(*(u8 (*)[24])(whole_frame + 36)) = v46;
                    if (v46 <= 1.0) {
                        *(s32 *)(*(u8 (*)[24])(whole_frame + 36)) = 0;
                        *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 4) = 0x3ff00000;
                    }
                    v3 = *(s32 *)v4;
                    v12 = 0;
                    while (v12 < 40) {
                        v13 = -1;
                        if (((Bits0_1 *)(v3 + 36))->field == 0 && *(s8 *)v3 == 11 && *(s32 *)(v3 + 23) == -1) {
                            v45 = *(s16 *)(v3 + 1);
                            if (v45 != 0 && (s16)(v45 & a3) == v45) {
                                v25 = ((T *)self)->fn_0084b6f0(v3, v24, a2, (u32)&(*(s32 *)(whole_frame + 64)));
                                if (v24 == 0 || v25 != 0 || *(s16 *)(a2 + 128) >= 0x1b58 || (double)*(s32 *)(v3 + 7) * 1.3 >= (double)*(s32 *)(a1 + 82) || v23 != 0 && fn_00600a50(v23, 0, 1, 0, 0) != 0 && *(s32 *)(a1 + 82) - 0x16e360 < *(s32 *)(v3 + 7) && fn_005444a0(a1, 0) != 0) {
                                    v44 = *(s32 *)(v3 + 15);
                                    if (v44 != *(s32 *)(v3 + 19) || v44 == -1) {
                                        v43 = *(s32 *)(v3 + 31);
                                        *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 16) = *(s32 *)(v3 + 27);
                                        *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 20) = v43;
                                        if (date_earlier((u32)((*(u8 (*)[24])(whole_frame + 36)) + 16), (u32)g_00ae2c90) != 0) {
                                            v42 = *(s8 *)(v3 + 36) & 30;
                                            if (v42 == 10) {
                                                if (*(s8 *)(a1 + 24) <= 24) {
                                                    if (v42 == v42 && *(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 8) == 0) {
                                                        v40 = *(s32 *)(a2 + 83);
                                                        if (v40 != *(s32 *)(a1 + 26)) {
                                                            v41 = *(s32 *)(a1 + 57);
                                                            if (v41 == 0 || *(s32 *)(v41 + 83) != v40) {
                                                                if (*(s16 *)(*(s32 *)(a1 + 97) + 11) >= 1000) {
                                                                    v39 = fn_005407e0(a1, *(s32 *)(a2 + 207), 0);
                                                                    if (v39 < fn_0090cfc0(2000) + 1000) {
                                                                        goto L126_l;
                                                                    }
                                                                } else {
                                                                    goto L126_l;
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    goto L126_l;
                                                }
                                            }
                                            if (((T *)g_00de1f54)->fn_008c7560(a1, a2, 1) != 0) {
                                                v38 = *(s8 *)(v3 + 36) & 30;
                                                if (v38 != 2 && v38 != 4 && v38 != 6) {
                                                    goto L126_l;
                                                }
                                            }
                                            v36 = (double)*(s32 *)((*(u8 (*)[24])(whole_frame + 36)) + 12);
                                            if ((double)*(s32 *)(v3 + 7) <= v36 * 0.2 && v25 == 0) {
                                                v13 = *(s32 *)(v3 + 7);
                                                v37 = (s32)((double)*(s32 *)(v3 + 3) * ((double)*(s32 *)(v3 + 3) * 0.01536));
                                                v35 = v36 * 0.8;
                                                *(s32 *)(v3 + 7) = v37;
                                                if (v35 < (double)v37) {
                                                    *(s32 *)(v3 + 7) = (s32)v35;
                                                }
                                            }
                                            v18 = *(s32 *)(v3 + 7);
                                            if (v18 <= 1) {
                                                v18 = 1;
                                            }
                                            v2 = *(s32 *)(v3 + 15);
                                            if (v2 != -1) {
                                                v1 = *(s32 *)g_00ae23bc + v2 * 110;
                                                if (*(s32 *)(v1 + 97) != 0) {
                                                    v26 = *(s32 *)(v3 + 3);
                                                    v31 = ((T *)self)->fn_00840d80(a2, v1, v3, (u32)&(*(s32 *)(whole_frame + 0)), v26, 1);
                                                    v33 = club_of(v1);
                                                    if (v33 != 0) {
                                                        if (fn_00600a50(v33, 0, 1, 0, 0) != 0) {
                                                            v32 = ((T *)*(s32 *)g_00ae1050)->fn_004d42d0(v33, a2, v1);
                                                            goto L76_l;
                                                        }
                                                        v32 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v33, a2, v1, 0, 1, 1);
                                                        goto L76_l;
                                                    }
                                                    v32 = 0;
                                                L76_l:;
                                                    ;
                                                    v30 = 1.0 - (double)(v32 - v31) / ((double)v18 * *(double *)(*(u8 (*)[24])(whole_frame + 36)));
                                                    if (v30 < 0.01) {
                                                        v30 = 0.01;
                                                    } else {
                                                        if (v30 > 3.0) {
                                                            v30 = 3.0;
                                                        } else if (v30 <= 1.0) {
                                                            goto L82_l;
                                                        }
                                                        v30 = v30 * 0.3333333333333333 + 0.67;
                                                    }
                                                L82_l:;
                                                    ;
                                                    v29 = (s32)((double)*&(*(s32 *)(whole_frame + 0)) * v30);
                                                    *&(*(s32 *)(whole_frame + 0)) = v29;
                                                    if (v29 < *(s32 *)(v3 + 3)) {
                                                        if (v29 <= v26) {
                                                            *&(*(s32 *)(whole_frame + 0)) = v26;
                                                        }
                                                        v28 = ((T *)g_00b63d28)->fn_0062ed70(v1);
                                                        if (v28 != 0) {
                                                            v27 = *(s16 *)(v28 + 44);
                                                            if (v27 > 15) {
                                                                *&(*(s32 *)(whole_frame + 0)) -= (v27 - 15) * (v27 - 15);
                                                                goto L89_l;
                                                            }
                                                            goto L89_l;
                                                        }
                                                        goto L89_l;
                                                    }
                                                    goto L126_l;
                                                }
                                            }
                                            v26 = *(s32 *)(v3 + 3);
                                            *(s32 *)(v3 + 15) = -1;
                                            *&(*(s32 *)(whole_frame + 0)) = v26;
                                            v1 = 0;
                                        L89_l:;
                                            ;
                                            v19 = ((T *)self)->fn_00840d80(a2, a1, v3, (u32)&(*(s32 *)(whole_frame + 20)), v26, 1);
                                            if (v23 != 0) {
                                                if (((T *)g_00ae2a38)->fn_005a0590(v23) != 0 && *(s8 *)(((T *)g_00ae2a38)->fn_005a0590(v23) + 357) == 1) {
                                                    if (fn_00600a50(v23, 0, 1, 0, 0) != 0) {
                                                        if (v19 >= ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v23, 0, -1, 0)) {
                                                            v20 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, v23, 0, -1, 0);
                                                        } else {
                                                            goto L97_l;
                                                        }
                                                    } else {
                                                        v20 = *(s32 *)(a1 + 82);
                                                        if (v19 < v20) {
                                                            goto L97_l;
                                                        }
                                                    }
                                                    v19 = v20;
                                                }
                                            L97_l:;
                                                ;
                                                if (v25 == 0) {
                                                    if (fn_00600a50(v23, 0, 1, 0, 0) != 0) {
                                                        v21 = ((T *)*(s32 *)g_00ae1050)->fn_004d42d0(v23, a2, a1);
                                                        goto L102_l;
                                                    }
                                                    v21 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v23, a2, a1, 0, 1, 1);
                                                    goto L102_l;
                                                }
                                            }
                                            v21 = 0;
                                        L102_l:;
                                            ;
                                            v22 = *&(*(s32 *)(whole_frame + 64));
                                            if (v22 != 0 && v25 != 0 && v22 < v21) {
                                                v21 = v22;
                                            }
                                            if (v23 != 0 && v25 == 0 && ((T *)self)->fn_0084af00(v23, a1, v19, a2, v21, 0) == 2) {
                                                if (v13 != -1) {
                                                } else {
                                                    goto L126_l;
                                                }
                                            } else {
                                                v17 = 1.0 - (double)(v21 - v19) / ((double)v18 * *(double *)(*(u8 (*)[24])(whole_frame + 36)));
                                                if (v17 < 0.01) {
                                                    v17 = 0.01;
                                                } else {
                                                    if (v17 > 3.0) {
                                                        v17 = 3.0;
                                                    } else if (v17 <= 1.0) {
                                                        goto L117_l;
                                                    }
                                                    v17 = v17 * 0.3333333333333333 + 0.67;
                                                }
                                            L117_l:;
                                                ;
                                                v16 = g_00b63d28;
                                                *&(*(s32 *)(whole_frame + 20)) = (s32)((double)*&(*(s32 *)(whole_frame + 20)) * v17);
                                                v15 = ((T *)v16)->fn_0062ed70(a1);
                                                if (v15 != 0) {
                                                    v14 = *(s16 *)(v15 + 44);
                                                    if (v14 > 15) {
                                                        *&(*(s32 *)(whole_frame + 20)) -= (v14 - 15) * (v14 - 15);
                                                    }
                                                }
                                                if (*&(*(s32 *)(whole_frame + 20)) < *&(*(s32 *)(whole_frame + 0))) {
                                                    if (v13 != -1) {
                                                    } else {
                                                        goto L126_l;
                                                    }
                                                } else if (((T *)self)->fn_00846920(a1, a2, 1, 0, ((Bits1_4 *)(v3 + 36))->field, 0) < 3.15) {
                                                    if (v13 == -1) {
                                                        goto L126_l;
                                                    }
                                                } else {
                                                    v10 = *(u8 *)(v3 + 36);
                                                    if ((s8)(v10 & 1) == 0) {
                                                        v7 = ((T *)(u32)(u8 *)&o_frame)->fn_00864550(a1, a2, 0, (s8)(v10 >> 1 & 15), 11, 0);
                                                        if (((T *)self)->fn_00846920(a1, a2, 0, 0, ((Bits1_4 *)(v3 + 36))->field, 0) < 0.1) {
                                                            v9 = 0.1;
                                                        } else {
                                                            v9 = ((T *)self)->fn_00846920(a1, a2, 0, 0, ((Bits1_4 *)(v3 + 36))->field, 0);
                                                        }
                                                        v8 = 3.5 / v9;
                                                        if (v8 < 0.9) {
                                                            v8 = 0.8999999761581421;
                                                        }
                                                        v6 = g_00ae2a38;
                                                        v5 = ((Bits1_4 *)(v3 + 36))->field;
                                                        *(double *)((*(u8 (*)[24])(whole_frame + 36)) + 16) = v8 * v7;
                                                        if ((double)((T *)((T *)v6)->fn_005a0590(a2))->fn_005968d0(a1, v5) * 1.2 < *(double *)((*(u8 (*)[24])(whole_frame + 36)) + 16)) {
                                                            break;
                                                        }
                                                    }
                                                    *(s32 *)(v3 + 15) = *(s32 *)a1;
                                                    if (v1 != 0) {
                                                        ((T *)self)->fn_00843e10(v1, a2, 3, 0);
                                                    }
                                                    ((T *)self)->fn_008423f0(a1, a2);
                                                    v11 = 1;
                                                    return v11;
                                                }
                                            }
                                            *(s32 *)(v3 + 7) = v13;
                                        }
                                    }
                                }
                            }
                        }
                    L126_l:;
                        ;
                        v3 = v3 + 37;
                        v12 = v12 + 1;
                    }
                }
            }
        }
    }
L127_l:;
    ;
    v11 = 0;
    return v11;
}
