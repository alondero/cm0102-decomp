#include "match.h"
#include "classes.h"
void before() {}
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7ef0;
extern "C" s32 g_00dd7f00;
s8 fn_0053c590(s32, s32, s32);
void fn_00540980(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_004196a0(s32);
    s32 fn_004cf5a0(s32);
    void fn_004d01e0(s32);
    void fn_005563f0(s32);
    s32 fn_0068d1b0();
    s8 fn_00842080(s32, s32);
    void fn_00842b00(s32, s32);
    void fn_00843e10(s32, s32, s32, s32);
    void fn_0084aeb0(s32, s32);
    void fn_0085a470(s32, s32);
    void fn_0085a850(s32, s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_0086da20(s32, s32, s32);
    void fn_008c2180(s32, s32, s32, s8, s32);
    void fn_008c2f50(s32);
    void fn_008c6220(s32, s32, s32);
    void fn_008c6db0(s32);
    void fn_008cb810(s32);
    void fn_008d8e90(s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008e1f10(s32, s32);
    void fn_008e23d0(s32, s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32); };
struct V8_1 { virtual void v0(); virtual void v1(); virtual void call(s32); };
struct V20_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void call(s32, s32, s32, s32); };

void T::fn_008c2180(s32 a1, s32 a2, s32 a3, s8 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_100008[8];
    u8 local_244[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    if (a2 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3596);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a2 >= *(s32 *)(self + 4)) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3601);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = *(s32 *)(*(s32 *)self + a2 * 4);
    if (v1 != 0) {
        v49 = v1 + 12;
        *(s8 *)(v1 + 46) = 0;
        if (*(s32 *)a1 == *(s32 *)v49) {
            v6 = *(s32 *)(v1 + 8);
            *(s8 *)(v1 + 16) = 2;
            *(s8 *)(v1 + 17) = a4;
            v5 = v6 * 145;
            v7 = *(s32 *)g_00ae23b4 + v6;
            *(s8 *)(local_244 + 4) = 2;
            v2 = v7 + v5 * 4;
            v48 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
            *(s32 *)g_00ae1080 = v48;
            if (v48 != 0 && ((Bits0_6 *)(v48 + 53))->field != 5) {
                *(s32 *)local_100008 = *(s32 *)g_00ae23b4 + *(s32 *)(v48 + 4) * 581;
            } else {
                *(s32 *)local_100008 = 0;
            }
        } else {
            v47 = *(s32 *)(v1 + 4);
            if (v47 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3661);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                *(s32 *)(v47 + 10) = *(s32 *)(v47 + 2);
                v46 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                if (v46 != 0) {
                    do {
                        if (*(s32 *)v46 == *(s32 *)a1) {
                            *(s8 *)(v46 + 4) = 2;
                            *(s8 *)(v46 + 6) = a4;
                            v44 = *(s32 *)(v1 + 12);
                            v45 = *(s32 *)g_00ae23bc;
                            *(s8 *)(local_244 + 4) = 2;
                            v2 = club_of(v45 + v44 * 110);
                            *(s32 *)local_100008 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 8) * 581;
                            goto L24_l;
                        }
                        v46 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                    } while (v46 != 0);
                }
            }
            v2 = *(s32 *)local_244;
        }
    L24_l:;
        ;
        if (*(s8 *)(v1 + 31) == 1) {
            *(s32 *)local_244 = 0;
            if (fn_0053c590(v2, 0, 0) + 1 > 50) {
                *(s32 *)local_244 = 4;
            } else {
                v43 = *(s32 *)(v2 + 83);
                v42 = 0;
                v41 = self + 2220;
                while (v42 < 28) {
                    if (*(s32 *)(*(s32 *)v41 + 10) == v43) {
                        v40 = *(s32 *)v41;
                        *(s32 *)(local_244 + 4) = v40;
                        if (v40 != 0) {
                            ((V20_4 *)v40)->call(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 8) * 581, *(s32 *)g_00ae23bc + *(s32 *)(v1 + 12) * 110, 0, (u32)local_244);
                            break;
                        }
                        break;
                    }
                    v41 = v41 + 4;
                    v42 = v42 + 1;
                }
                if ((s16)*(s32 *)local_244 == 0) {
                    ((T *)self)->fn_008e1f10(v1, a3);
                    v24 = *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 8) * 581 + 83);
                    v23 = 0;
                    v22 = self + 2220;
                    while (v23 < 28) {
                        if (*(s32 *)(*(s32 *)v22 + 10) == v24) {
                            v21 = *(s32 *)v22;
                            if (v21 != 0) {
                                if (*(s8 *)(v1 + 31) == 0) {
                                    ((V4_0 *)v21)->call(v1);
                                    break;
                                }
                                ((V8_1 *)v21)->call(v1);
                                break;
                            }
                            break;
                        }
                        v22 = v22 + 4;
                        v23 = v23 + 1;
                    }
                    ((T *)*(s32 *)g_00ae1050)->fn_004d01e0(a3);
                    if (*(s8 *)(a1 + 109) == 2) {
                        *(s8 *)(a1 + 109) = 16;
                    }
                    ((T *)g_00dd7f00)->fn_0086da20(a1, *(s32 *)local_100008, v2);
                    if (((T *)*(s32 *)(self + 2134))->fn_00842080(a1, v2) != 0) {
                        ((T *)*(s32 *)(self + 2134))->fn_00843e10(a1, v2, 5, 0);
                    }
                    ((T *)g_00ae28f0)->fn_005563f0(*(s32 *)g_00ae23bc + *(s32 *)(v1 + 12) * 110);
                    ((T *)g_00dd7ef0)->fn_0085a850(*(s32 *)g_00ae23bc + *(s32 *)(v1 + 12) * 110, v2, 0);
                    fn_00540980(a1, 1);
                    v20 = fn_00600a50(v2, 0, 1, 0, 0);
                    if (v20 == 0 && ((T *)g_00dd7ef0)->fn_0085add0(v2, v20) != 0) {
                        ((T *)g_00dd7ef0)->fn_0085a470(v2, a1);
                    }
                    ((T *)g_00ad9c6c)->fn_004196a0(a1);
                    Held1d o_frame_8;
                    *(s32 *)((u8 *)&o_frame_8 + 16) = *(s32 *)v2;
                    *(s32 *)((u8 *)&o_frame_8 + 20) = *(s32 *)*(s32 *)local_100008;
                    ((T *)(u32)((u8 *)&o_frame_8 + 29))->fn_00417c10((u32)g_00ae2c90);
                    v19 = *(s32 *)(a1 + 4);
                    *(s32 *)&o_frame_8 = *(s32 *)a1;
                    v18 = *(s32 *)(a1 + 8);
                    *(s32 *)((u8 *)&o_frame_8 + 4) = *(s32 *)(v19 + 51);
                    v17 = *(s32 *)(a1 + 12);
                    *(s32 *)((u8 *)&o_frame_8 + 8) = *(s32 *)(v18 + 51);
                    *(s32 *)((u8 *)&o_frame_8 + 12) = *(s32 *)(v17 + 51);
                    *(s8 *)((u8 *)&o_frame_8 + 28) = 2;
                    *(s32 *)((u8 *)&o_frame_8 + 24) = 0;
                    ((T *)self)->fn_008cb810((u32)(u8 *)&o_frame_8);
                    *(s8 *)(v1 + 44) = 20;
                    ((T *)self)->fn_008c6220(v1, 5, 0);
                    v16 = *(s8 *)(v1 + 44);
                    if (v16 != 2 && v16 != 3 && v16 != 20) {
                        if (v16 != 15) {
                            if (v16 != 16 && v16 != 4) {
                                goto L97_l;
                            }
                        } else {
                            goto L83_l;
                        }
                    }
                    if (v16 != 15) {
                        goto L84_l;
                    }
                L83_l:;
                    ;
                    if (*(u8 *)(v1 + 46) < 3) {
                        goto L97_l;
                    }
                L84_l:;
                    ;
                    v15 = *(s32 *)v1;
                    if (v15 != 0) {
                        *(s32 *)(v15 + 10) = *(s32 *)(v15 + 2);
                        v12 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                        if (v12 != 0) {
                            do {
                                v13 = *(s32 *)(*(s32 *)self + *(s32 *)v12 * 4);
                                v14 = *(s8 *)(v13 + 44);
                                if (v14 != 2 && v14 != 3 && v14 != 20) {
                                    if (v14 != 15) {
                                        if (v14 != 16 && v14 != 4) {
                                            goto L97_l;
                                        }
                                    } else {
                                        goto L93_l;
                                    }
                                }
                                if (v14 != 15) {
                                    goto L94_l;
                                }
                            L93_l:;
                                ;
                                if (*(u8 *)(v13 + 46) < 3) {
                                    goto L97_l;
                                }
                            L94_l:;
                                ;
                                v12 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                            } while (v12 != 0);
                        }
                    }
                    v9 = *(s32 *)(v1 + 12);
                    v10 = *(s32 *)(self + 2158);
                    v11 = v10 + v9 * 8;
                    v8 = *(s8 *)(v10 + v9 * 8);
                    if ((s8)(v8 & 1) != 0) {
                        *(s8 *)v11 = v8 & 254;
                    }
                L97_l:;
                    ;
                    ((T *)self)->fn_008c6db0(v1);
                    ((T *)*(s32 *)(self + 2134))->fn_00842b00(a1, 1);
                    return;
                }
            }
            ((T *)self)->fn_008e23d0(v1, *(s32 *)local_244);
            *(s8 *)(v1 + 44) = 16;
            ((T *)self)->fn_008c6db0(v1);
            v39 = *(s32 *)g_00ae23bc + *(s32 *)(v1 + 12) * 110;
            v35 = club_of(v39);
            ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 8) * 581, v39);
            v38 = *(s32 *)(v1 + 4);
            if (v38 != 0) {
                *(s32 *)(v38 + 10) = *(s32 *)(v38 + 2);
                v34 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                if (v34 != 0) {
                    do {
                        ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(v35, *(s32 *)g_00ae23bc + *(s32 *)v34 * 110);
                        v34 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                    } while (v34 != 0);
                }
            }
            ((T *)self)->fn_008c6220(v1, 5, 0);
            v33 = *(s8 *)(v1 + 44);
            if (v33 != 2 && v33 != 3 && v33 != 20) {
                if (v33 != 15) {
                    if (v33 != 16 && v33 != 4) {
                        return;
                    }
                } else {
                    goto L47_l;
                }
            }
            if (v33 != 15) {
                goto L48_l;
            }
        L47_l:;
            ;
            if (*(u8 *)(v1 + 46) < 3) {
                return;
            }
        L48_l:;
            ;
            v32 = *(s32 *)v1;
            if (v32 != 0) {
                *(s32 *)(v32 + 10) = *(s32 *)(v32 + 2);
                v29 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                if (v29 != 0) {
                    do {
                        v30 = *(s32 *)(*(s32 *)self + *(s32 *)v29 * 4);
                        v31 = *(s8 *)(v30 + 44);
                        if (v31 != 2 && v31 != 3 && v31 != 20) {
                            if (v31 != 15) {
                                if (v31 != 16 && v31 != 4) {
                                    return;
                                }
                            } else {
                                goto L57_l;
                            }
                        }
                        if (v31 != 15) {
                            goto L58_l;
                        }
                    L57_l:;
                        ;
                        if (*(u8 *)(v30 + 46) < 3) {
                            return;
                        }
                    L58_l:;
                        ;
                        v29 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                    } while (v29 != 0);
                }
            }
            v26 = *(s32 *)(v1 + 12);
            v27 = *(s32 *)(self + 2158);
            v25 = *(s8 *)(v27 + v26 * 8);
            v28 = v27 + v26 * 8;
            if ((s8)(v25 & 1) != 0) {
                *(s8 *)v28 = v25 & 254;
            }
            return;
        }
        ((T *)self)->fn_008d8e90(a1, v2, *(s32 *)local_100008, *(s32 *)(local_244 + 4), v1, 0, a5, 0);
        ((T *)self)->fn_008c2f50(v1);
    }
}
