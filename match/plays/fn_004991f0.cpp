#include "match.h"

extern "C" u8 g_00987ff0[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_00990fc0[];
extern "C" u8 g_0099b7d0[];
extern "C" u8 g_0099c784[];
extern "C" u8 g_0099c790[];
extern "C" u8 g_0099c7a0[];
extern "C" u8 g_0099c7ac[];
extern "C" u8 g_0099c7dc[];
extern "C" u8 g_0099c80c[];
extern "C" s32 g_009cf7a0;
extern "C" s32 g_009cf89c;
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00ae237c;
extern "C" s32 g_00ae23d4;
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_005e5cd0(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00540780();
struct T {
    void fn_00403320(s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};
struct V50_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual s8 call(); };
struct V88_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual s32 call(); };

void fn_004991f0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[32];



    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s16 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = 4;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = 4;
    *(s8 *)(*(u8 (*)[16])(whole_frame + 8)) = 3;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 1) = 8;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 2) = 8;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 3) = 8;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 24)) = 2;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 1) = 4;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 2) = 4;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 3) = 4;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 24)) + 4) = 4;
    v25 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8) = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    if (v25 == -1) {
        fn_00945333(g_00ae23d4, g_00ae237c, 26, (u32)fn_00540780);
        v29 = g_00ae237c;
        v31 = g_00ae23d4;
        for (v26 = 0; v26 < v29; v26 = v26 + 1) {
            if (*(s32 *)(v31 + 4) == *(s32 *)(a1 + 4)) {
                if (v25 == -1) {
                    v25 = v26;
                }
                *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8) = v26;
            }
            v31 = v31 + 26;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v25, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8), 0);
    }
    *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 12) = (a3 - a2 - 16) / fn_005e5cd0(3);
    v13 = ((V50_0 *)a1)->call();
    if (v13 == 2) {
        if (((V88_1 *)a1)->call() != 0) {
            v5 = 3;
            *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 4) = 4;
            v7 = 3;
            v28 = (u32)(*(u8 (*)[16])(whole_frame + 8));
            goto L18_l;
        }
        *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 4) = 3;
        v28 = (u32)&(*(s32 *)(whole_frame + 4));
    } else {
        if (((V88_1 *)a1)->call() != 0) {
            *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 4) = 5;
            v5 = 2;
            v7 = 4;
            v28 = (u32)(*(u8 (*)[8])(whole_frame + 24));
            goto L18_l;
        }
        *(s8 *)((*(u8 (*)[16])(whole_frame + 8)) + 4) = 4;
        v28 = (u32)(*(u8 (*)[16])(whole_frame + 8));
    }
    v5 = 3;
    v7 = -1;
L18_l:;
    ;
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a2, 780, a3, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4), v28, *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12), 0, 2, 0, -1);
    if (*(s32 *)*(s32 *)(a1 + 4) == g_009cf7a0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c80c, (u32)g_00ad9c64);
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c7dc, (u32)g_00ad9c64);
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c7ac, (u32)g_00ad9c64);
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099b7d0);
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c7a0);
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
        if (v13 == 3) {
            if (*(s32 *)*(s32 *)(a1 + 4) == g_009cf89c) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c790);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c784);
            }
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 3, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
        }
    }
    if (v7 != -1) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00990fc0);
        ((T *)(u32)g_00b74450)->fn_00804100(v1, v7, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
    }
    v6 = 1;
    if (v25 > -1) {
        v27 = *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8);
        if (v25 <= v27) {
            v24 = v27 - v25 + 1;
            *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4) = v25 * 26;
            *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12) = v24;
            do {
                v21 = *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4);
                v20 = g_00ae23d4;
                v23 = *(s16 *)(v21 + v20 + 8);
                v19 = v21 + v20;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8) = v19;
                fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, v23);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v6, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64);
                v18 = *(s32 *)(v19 + 10);
                v17 = g_00ae3184;
                if (v18 != 0) {
                    if (fn_00600a50(v18, 0, 1, 0, 0) != 0) {
                        v17 = g_00aebdec;
                    }
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v18 + 56);
                    v22 = *(s32 *)(v18 + 83);
                    if (v22 != 0 && *(s32 *)(v22 + 113) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, v6, 1, 0, 1, v5, v17, (u32)g_00de1f64, 2005, v18);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, v6, 1, 0, 1, v5, v17, (u32)g_00de1f64);
                    }
                }
                v14 = g_00ae3184;
                v15 = *(s32 *)(*(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8) + 14);
                if (v15 != 0) {
                    if (fn_00600a50(v15, 0, 1, 0, 0) != 0) {
                        v14 = g_00aebdec;
                    }
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v15 + 56);
                    v16 = *(s32 *)(v15 + 83);
                    if (v16 != 0 && *(s32 *)(v16 + 113) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, v6, 1, 0, 1, v5, v14, (u32)g_00de1f64, 2005, v15);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, v6, 1, 0, 1, v5, v14, (u32)g_00de1f64);
                    }
                }
                if (v13 >= 3) {
                    v10 = g_00ae3184;
                    v11 = *(s32 *)(*(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8) + 18);
                    if (v11 != 0) {
                        if (fn_00600a50(v11, 0, 1, 0, 0) != 0) {
                            v10 = g_00aebdec;
                        }
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v11 + 56);
                        v12 = *(s32 *)(v11 + 83);
                        if (v12 != 0 && *(s32 *)(v12 + 113) != 0) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 3, v6, 1, 0, 1, v5, v10, (u32)g_00de1f64, 2005, v11);
                        } else {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, 3, v6, 1, 0, 1, v5, v10, (u32)g_00de1f64);
                        }
                    }
                }
                if (v7 != -1) {
                    v4 = g_00aebdd4;
                    v8 = *(s32 *)(*(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 8) + 22);
                    if (v8 != 0) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v8 + 56);
                        v9 = *(s32 *)(v8 + 83);
                        if (v9 != 0 && *(s32 *)(v9 + 113) != 0) {
                            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v7, v6, 1, 0, 1, v5, v4, (u32)g_00de1f64, 2005, v8);
                        } else {
                            ((T *)(u32)g_00b74450)->fn_00804100(v1, v7, v6, 1, 0, 1, v5, v4, (u32)g_00de1f64);
                        }
                    }
                }
                v6 = v6 + 1;
                v3 = *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12) - 1;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 4) += 26;
                *(s32 *)((*(u8 (*)[16])(whole_frame + 8)) + 12) = v3;
            } while (v3 != 0);
        }
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    if (v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(5, v1, 0);
}
