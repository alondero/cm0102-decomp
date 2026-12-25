#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987fa4[];
extern "C" u8 g_00987fd4[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_00987ff8[];
extern "C" u8 g_00988004[];
extern "C" u8 g_0098800c[];
extern "C" u8 g_00988014[];
extern "C" u8 g_0098802c[];
extern "C" u8 g_0098804c[];
extern "C" u8 g_009cf79c[];
extern "C" s32 g_00ad9c60;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_004156a0(s32, s32);
void fn_00415f60(s32, s32);
void fn_0041c410(s32, s32, s32);
s32 fn_0041c560(s32, s32, s32);
s32 fn_0053b3d0(s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053b7c0(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0054d3b0(s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
s32 fn_005edcc0(s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_00415600(s32);
    void fn_00415640(s32, s32, s32, s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void call(s32); };

s32 fn_00414cf0()
{
    u8 whole_frame[848];









    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s16 v8;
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
    s32 v19;
    s32 v20;
    s8 v21;
    s32 v22;
    s8 v23;
    s16 v24;
    s32 v25;
    u32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s16 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s8 v47;
    s16 v48;
    s8 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (fn_0041c560(*(s32 *)(v3 + 5), 0, 1) == 0) {
        v55 = *(s32 *)(v3 + 9);
        if (v55 != 0) {
            fn_0041c410(v55, 0, 0);
            goto L4_l;
        }
    }
    fn_0041c560(*(s32 *)(v3 + 5), 0, 0);
L4_l:;
    ;
    v19 = *(s32 *)(*(s32 *)(g_00ad9c60 + 8) + *(s32 *)(v3 + 13) * 4);
    v54 = *(s32 *)(v3 + 9);
    *&(*(s32 *)(whole_frame + 8)) = v19;
    if (v54 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098804c, *(s8 *)(v54 + 82), *(s8 *)(v54 + 82), v54 + 56);
        fn_0053b7c0(*(s32 *)(v3 + 9), (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 32)));
    } else if (*(s8 *)(v19 + 18) == 1) {
        fn_006181d0(*(s32 *)(v19 + 14), (u32)(*(u8 (*)[100])(whole_frame + 236)), 100, 16);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098802c, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 236)));
        fn_0053b640(fn_0053b3d0(*(s32 *)(v19 + 14)), 1, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 32)));
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00988014);
        fn_0053b7c0(*(s32 *)g_009cf79c * 107 + g_00ae23d0, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 32)));
    }
    ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 32)), *&(*(s32 *)(whole_frame + 28)), (u32)g_00de1f64);
    *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 8) = *&(*(s32 *)(whole_frame + 28));
    *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4) = *&(*(s32 *)(whole_frame + 32));
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987fa4, v3, v3, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1181);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v3);
            *(s32 *)g_00b67a34 = v3;
        }
    } else {
        v42 = 0;
        v37 = *(s32 *)(*(s32 *)(g_00ad9c60 + 8) + *(s32 *)(v3 + 13) * 4);
        v44 = -1;
        v51 = *(s32 *)(v3 + 17);
        v42 = 0;
        if (v51 > 0) {
            v53 = *(s32 *)(v37 + 4);
            v52 = *(s32 *)(v3 + 9);
            v50 = v51;
            do {
                if (*(s32 *)(*(s32 *)(v53 + v50 * 4 - 4) + 9) != v52) {
                    break;
                }
                v42 = v42 + 1;
                v50 = v51 - v42;
            } while (v50 > 0);
            v19 = *&(*(s32 *)(whole_frame + 8));
        }
        v48 = *(s16 *)(v37 + 8);
        v49 = 0;
        v47 = 0;
        if (v48 > 0) {
            do {
                if (v49 == 0 || *(s32 *)(*(s32 *)(*(s32 *)(v37 + 4) + v49 * 4) + 9) != *(s32 *)(*(s32 *)(*(s32 *)(v37 + 4) + v49 * 4 - 4) + 9)) {
                    v47 = v47 + 1;
                }
                v49 = v49 + 1;
            } while (v49 < v48);
            if (v47 >= 2) {
                v38 = 0;
                do {
                    v43 = *(s32 *)(v37 + 4);
                    v39 = *(s32 *)(v43 + v38 * 4);
                    v46 = v43 + v38 * 4;
                    if (v38 == 0 || *(s32 *)(v39 + 9) != *(s32 *)(*(s32 *)(v46 - 4) + 9)) {
                        if ((s16)v44 == -1) {
                            v44 = ((T *)(u32)g_00b74450)->fn_00415600(((T *)(u32)g_00b74450)->fn_00804030(105, 15, 120, 35, 48, *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4), 12, 1, *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 8), 0, 0, 0));
                        }
                        v41 = v42 + v38;
                        if (v41 < *(s16 *)(v37 + 8)) {
                            v40 = *(s32 *)(*(s32 *)(v37 + 4) + v41 * 4);
                            if (*(s32 *)(v40 + 9) == *(s32 *)(v39 + 9)) {
                                v39 = v40;
                            }
                        }
                        v45 = *(s32 *)(v39 + 9);
                        if (v45 != 0) {
                            ((T *)(u32)g_00b74450)->fn_00415640(v44, v45 + 56, 1, v39);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098800c);
                            ((T *)(u32)g_00b74450)->fn_00415640(v44, (u32)g_00de1f64, 1, v39);
                        }
                    }
                    v38 = v38 + 1;
                } while (v38 < *(s16 *)(v37 + 8));
            }
            v19 = *&(*(s32 *)(whole_frame + 8));
        }
    }
    fn_0075db00(4, 0);
    ((T *)(u32)g_00b74450)->fn_00803f80(*(s32 *)(v3 + 5) + 4, 1);
    *&(*(s32 *)(whole_frame + 4)) = 145;
    *(s32 *)(*(u8 (*)[12])(whole_frame + 16)) = 535;
    v33 = *(s16 *)(v19 + 8);
    v21 = 0;
    v34 = 0;
    v21 = 0;
    if (v33 > 0) {
        v36 = *(s32 *)(v19 + 4);
        v35 = *(s32 *)(v3 + 9);
        do {
            if (*(s32 *)(*(s32 *)(v36 + v34 * 4) + 9) == v35) {
                v21 = v21 + 1;
            }
            v34 = v34 + 1;
        } while (v34 < v33);
        if (v21 > 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00988004);
            v24 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, *&(*(s32 *)(whole_frame + 4)), 235, *&(*(s32 *)(whole_frame + 4)) + 20, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
            for (v23 = 0; v23 < *(s16 *)(*&(*(s32 *)(whole_frame + 8)) + 8); v23 = v23 + 1) {
                v25 = *(s32 *)(*(s32 *)(*&(*(s32 *)(whole_frame + 8)) + 4) + v23 * 4);
                if (*(s32 *)(v25 + 9) == *(s32 *)(v3 + 9)) {
                    v28 = *(s32 *)(v25 + 5);
                    if (*(s32 *)(v25 + 13) == 1) {
                        v29 = v28 + 4;
                        v26 = strlen((s8 *)v29) + 1;
                        v31 = v29;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4) = (u32)(*(u8 (*)[200])(whole_frame + 36));
                    } else {
                        v27 = v28 + 56;
                        v26 = strlen((s8 *)v27) + 1;
                        v31 = v27;
                        *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4) = (u32)(*(u8 (*)[200])(whole_frame + 36));
                    }
                    v32 = *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 4);
                    v30 = (v26 >> 2) * 4;
                    memcpy((s32 *)v32, (s32 *)v31, v30);
                    memcpy((s32 *)(v32 + v30), (s32 *)(v31 + v30), v26 & 3);
                    if (v25 == v3) {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x2002, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)(*(u8 (*)[200])(whole_frame + 36)), 0, 0, 0, v24);
                    } else {
                        ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)(*(u8 (*)[200])(whole_frame + 36)), 0, 2, v25, v24);
                    }
                }
            }
            v19 = *&(*(s32 *)(whole_frame + 8));
            v20 = 25;
            *&(*(s32 *)(whole_frame + 4)) += 25;
            goto L60_l;
        }
        v19 = *&(*(s32 *)(whole_frame + 8));
    }
    v20 = 25;
L60_l:;
    ;
    if (*(s8 *)(v3 + 4) == 1) {
        v22 = *(s32 *)(v3 + 31);
        if (v22 != 0 && *(s16 *)(v22 + 4) != 0) {
            if (v21 > 1) {
                *&(*(s32 *)(whole_frame + 4)) -= v20;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987ff8);
            ((T *)(u32)g_00b74450)->fn_00804030(655, *&(*(s32 *)(whole_frame + 4)), 780, *&(*(s32 *)(whole_frame + 4)) + 20, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 3, 0);
            *&(*(s32 *)(whole_frame + 4)) += v20;
        }
    }
    ((V10_0 *)v19)->call(v3);
    v2 = *(s8 *)(v3 + 4);
    if (v2 == 1) {
        fn_004156a0((u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[12])(whole_frame + 16)));
    } else {
        if (v2 == 2) {
            *(s8 *)&(*(s32 *)(whole_frame + 8)) = 5;
            *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 1) = 12;
            *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 2) = 10;
            v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
            if (*(s32 *)(v4 + 29) > -1) {
                v18 = fn_005e5cd0(3);
                v16 = *(s32 *)(*(u8 (*)[12])(whole_frame + 16));
                v17 = *&(*(s32 *)(whole_frame + 4));
                *(s8 *)((*(u8 (*)[12])(whole_frame + 16)) + 8) = (v16 - v17 - 16) / v18;
                v8 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v17, 780, v16, 3, (u32)&(*(s32 *)(whole_frame + 8)), *(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 8), 0, 2, 0, -1);
                v7 = 0;
                v5 = 0;
                if (*(s8 *)(v4 + 161) > 0) {
                    do {
                        v13 = v4 + v5;
                        v12 = v5 * 10 + v13;
                        v11 = v12;
                        ((T *)(u32)g_00b74450)->fn_00804100(v8, 0, v7, 48, g_00aebe04, 12, 1, g_00ae3184, fn_0054d3b0(*(s8 *)(v12 + 37)));
                        v10 = *(s32 *)(v11 + 29);
                        if (v10 > -1) {
                            v9 = *(s32 *)g_00ae23bc + v10 * 110;
                            fn_0053dba0(v9, (u32)(*(u8 (*)[256])(whole_frame + 336)), 200, 1);
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[256])(whole_frame + 336)));
                            v15 = *(s32 *)(v9 + 57);
                            if (v15 == 0 || fn_00600a50(v15, 0, 1, 0, 0) == 0) {
                                v14 = *(s32 *)(v9 + 36);
                                if ((v14 == 0 || fn_00600a50(v14, 0, 1, 0, 0) == 0) && *(s32 *)v9 < *(s32 *)g_00ae2364 - 16) {
                                    ((T *)(u32)g_00b74450)->fn_008040a0(v8, 1, v7, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 2007, v9);
                                    goto L84_l;
                                }
                            }
                            ((T *)(u32)g_00b74450)->fn_008040a0(v8, 1, v7, 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 2007, v9);
                        L84_l:;
                            ;
                            v6 = *(s32 *)(v4 + v5 * 11 + 33);
                            if (v6 > -1) {
                                ((T *)(u32)g_00b74450)->fn_008040a0(v8, 2, v7, 1, 0, 1, 2, g_00aebdec, *(s32 *)g_00ae23b4 + v6 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v6 * 581);
                            }
                        }
                        v7 = v7 + 1;
                        v5 = v5 + 1;
                    } while (v5 < *(s8 *)(v4 + 161));
                    goto L93_l;
                }
                goto L93_l;
            }
            *(s8 *)((*(u8 (*)[12])(whole_frame + 16)) + 8) = (*(s32 *)(*(u8 (*)[12])(whole_frame + 16)) - *&(*(s32 *)(whole_frame + 4)) - 16) / fn_005e5cd0(3);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987fd4);
            fn_005ed070(110, *&(*(s32 *)(whole_frame + 4)), 780, *(s32 *)(*(u8 (*)[12])(whole_frame + 16)), 2, 0, (u8)*(s32 *)((*(u8 (*)[12])(whole_frame + 16)) + 8), 3, g_00ae3184, (u32)g_00de1f64, 0);
            goto L93_l;
        }
        if (v2 == 0) {
            fn_00415f60((u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[12])(whole_frame + 16)));
        }
    }
L93_l:;
    ;
    v1 = ((T *)(u32)g_00b74450)->fn_007febb0();
    return fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v1 == 0);
}
