#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009880a8[];
extern "C" s32 g_009cf424;
extern "C" s32 g_009cf488;
extern "C" u8 g_00a8f30c[];
extern "C" u8 g_00a8f3c4[];
extern "C" u8 g_00a8f468[];
extern "C" u8 g_00a9f1cc[];
extern "C" u8 g_00a9f230[];
extern "C" u8 g_00a9f29c[];
extern "C" u8 g_00a9f308[];
extern "C" u8 g_00a9f374[];
extern "C" u8 g_00a9f3dc[];
extern "C" u8 g_00a9f444[];
extern "C" u8 g_00a9f4ac[];
extern "C" u8 g_00a9f514[];
extern "C" u8 g_00a9f560[];
extern "C" u8 g_00a9f5a8[];
extern "C" u8 g_00a9f610[];
extern "C" u8 g_00a9f658[];
extern "C" u8 g_00a9f688[];
extern "C" u8 g_00a9f6bc[];
extern "C" u8 g_00a9f6ec[];
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdf0;
extern "C" u8 g_00b74450[];
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_006181d0(s32, s32, s32, s8);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s32 fn_004cc9e0(s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s16 fn_00804030(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_008c5450(s32, s32);
    s32 fn_008c61e0(s32);
};

s16 fn_008f0f90()
{
    s32 local_19c;
    s32 local_198;
    s32 local_194;
    u8 local_190[100];
    u8 local_12c[300];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    v18 = g_00aebdf0;
    *(s16 *)&local_19c = g_00ae3184;
    *(s16 *)&local_194 = v18;
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    fn_0041c790(v12, 0, 0);
    fn_0053b640(v9, 1, (u32)&local_194, (u32)&local_19c);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_19c, *&local_194, v9 + 4);
    fn_0053dba0(v12, (u32)local_12c, 300, 1);
    if (v11 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f6ec, (u32)local_12c);
    } else if (v11 == 1) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f6bc, (u32)local_12c);
    } else if (v11 == 2) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f688, (u32)local_12c);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f658, (u32)local_12c);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    v1 = 405 / fn_005e5cd0(3);
    if (v10 == 7) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8f3c4, (u32)local_12c);
    } else if (v10 == 39) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f610);
    } else if (v10 == 33) {
        ((T *)g_00de1f54)->fn_008c5450(v12, (u32)&local_198);
        v17 = ((T *)*(s32 *)g_00ae1050)->fn_004cc9e0(*(s32 *)v12, *(s32 *)*&local_198);
        if (v17 != 0) {
            v16 = *(s32 *)(v17 + 89);
            if (v16 != -1) {
                v15 = ((T *)g_00de1f54)->fn_008c61e0(v16);
                if (v15 != 0) {
                    v14 = *(s32 *)v15;
                    if (v14 != 0) {
                        *(s8 *)(v14 + 45) = 1;
                    }
                }
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8f468, *(s8 *)(*&local_198 + 82), *(s8 *)(*&local_198 + 82), (u32)local_12c, *&local_198 + 56);
    } else if (v10 == 1) {
        if (club_unless_5(v12) != 0) {
            v3 = club_unless_5(v12);
            v5 = club_unless_5(v12);
            v7 = club_unless_5(v12);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f5a8, *(s8 *)(v7 + 82), *(s8 *)(v5 + 82), (u32)local_12c, v3 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f560, (u32)local_12c);
        }
    } else {
        if (v10 != 18 && v10 != 32) {
            if (v10 == 41) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f514, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), v9 + 56);
                goto L88_l;
            }
            if (v10 != 25 && v10 != 40) {
                if (v10 == 26) {
                    if (v11 == 0) {
                        fn_006181d0(g_00ae23a8 + g_009cf488 * 290, (u32)local_190, 100, 13);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f4ac, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
                        goto L88_l;
                    }
                    if (v11 == 1) {
                        fn_006181d0(g_00ae23a8 + g_009cf488 * 290, (u32)local_190, 100, 13);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f444, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
                        goto L88_l;
                    }
                    if (v11 == 2) {
                        fn_006181d0(g_00ae23a8 + g_009cf488 * 290, (u32)local_190, 100, 13);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f3dc, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
                        goto L88_l;
                    }
                    fn_006181d0(g_00ae23a8 + g_009cf488 * 290, (u32)local_190, 100, 13);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f374, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
                    goto L88_l;
                }
                goto L88_l;
            }
            if (v11 == 0) {
                if (v10 == 25) {
                    fn_006181d0(g_00ae23a8 + g_009cf424 * 290, (u32)local_190, 100, 13);
                } else {
                    fn_006181d0(*(s32 *)(v9 + 83), (u32)local_190, 100, 13);
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f308, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
                goto L88_l;
            }
            if (v11 == 1) {
                if (v10 == 25) {
                    fn_006181d0(g_00ae23a8 + g_009cf424 * 290, (u32)local_190, 100, 13);
                } else {
                    fn_006181d0(*(s32 *)(v9 + 83), (u32)local_190, 100, 13);
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8f30c, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
                goto L88_l;
            }
            if (v11 == 2) {
                if (v10 == 25) {
                    fn_006181d0(g_00ae23a8 + g_009cf424 * 290, (u32)local_190, 100, 13);
                } else {
                    fn_006181d0(*(s32 *)(v9 + 83), (u32)local_190, 100, 13);
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f29c, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
                goto L88_l;
            }
            if (v10 == 25) {
                fn_006181d0(g_00ae23a8 + g_009cf424 * 290, (u32)local_190, 100, 13);
            } else {
                fn_006181d0(*(s32 *)(v9 + 83), (u32)local_190, 100, 13);
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f230, *(s8 *)(v9 + 82), *(s8 *)(v9 + 82), 100, 100, v9 + 56, (u32)local_190);
            goto L88_l;
        }
        v2 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f1cc, *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v2 * 581 + 82), (u32)local_12c, *(s32 *)g_00ae23b4 + v2 * 581 + 56);
    }
L88_l:;
    ;
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v1, 3, g_00ae3184, (u32)g_00de1f64, 0);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
    return ((T *)(u32)g_00b74450)->fn_00804030(100, 555, 790, 590, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 1, 0);
}
