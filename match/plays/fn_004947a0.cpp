#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_0099c2bc[];
extern "C" u8 g_0099c400[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3154;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_004b01d0(s32);
s32 fn_004b0700(s32);
void fn_004bffc0(s32, s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00403320(s32);
    s32 fn_0048d2b0(s32);
    s32 fn_0048d410(s32, s32);
    s32 fn_0048d500(s32);
    void fn_0054ae10(s32, s32, s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_004947a0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[2576];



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
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    v4 = 0;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 6)) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 1) = 4;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099c15c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3108);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(26);
        *&(*(s32 *)(whole_frame + 12)) = ((T *)(u32)g_00b74450)->fn_007ff010(27);
        if (*(s32 *)(a1 + 69) == 0) {
            *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = (a3 - a2 - 16) / fn_005e5cd0(3);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c2bc);
            fn_005ed070(110, a2, 780, a3, 2, 0, *(u8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2), 3, g_00ae3184, (u32)g_00de1f64, 0);
        } else {
            if (v8 == 0) {
                v8 = ((T *)a1)->fn_0048d500((u32)&(*(s32 *)(whole_frame + 12)));
                ((T *)(u32)g_00b74450)->fn_007ff270(26, v8, 0);
                ((T *)(u32)g_00b74450)->fn_007ff270(27, *&(*(s32 *)(whole_frame + 12)), 0);
            }
            *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = (a3 - a2 - 16) / fn_005e5cd0(3);
            v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a2, 780, a3, 2, (u32)(*(u8 (*)[6])(whole_frame + 6)), *(s8 *)(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2), 0, 1, 0, -1);
            if (*&(*(s32 *)(whole_frame + 12)) > 0) {
                v7 = v8 + 14;
                v5 = 0;
                v14 = -1;
                v15 = -1;
                v9 = 0;
                do {
                    v12 = *(s16 *)(v7 + 2);
                    v11 = *(s16 *)(v7 + 4);
                    v10 = v11;
                    v13 = fn_004b01d0(v12);
                    if (v13 > -1) {
                        v12 = v13;
                    }
                    if (v9 != 0 && *(s16 *)(v7 - 2) == *(s16 *)(v9 + 12) && *(s16 *)v7 == *(s16 *)(v9 + 14) && v12 == v15) {
                        if (v10 != v14) {
                        } else {
                            goto L29_l;
                        }
                    }
                    if (v12 == 0 && v11 == 0) {
                        if (fn_004b0700(*(s32 *)*(s32 *)(a1 + 4)) != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[2000])(whole_frame + 564)), (u32)g_0099c400, *(s32 *)(v7 - 10) + 1);
                        } else {
                            strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 564)), (s8 *)(*(s32 *)(a1 + 4) + 56));
                        }
                    } else {
                        fn_004bffc0(v12, v10, (u32)(*(u8 (*)[2000])(whole_frame + 564)), 2000, 0);
                    }
                    {
                    {
                    Date o_frame(*(s16 *)(v7 - 2), *(s16 *)v7);
                    ((T *)(u32)(u8 *)&o_frame)->fn_0054ae10((u32)g_00de1f64, 2000, 255);
                    }
                    v9 = v7 - 14;
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, v4, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_00de1f64, 20, v9);
                    if (((T *)a1)->fn_0048d410(*(s32 *)v9, *(s32 *)(v7 - 10)) != 0) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[2000])(whole_frame + 564)));
                        v6 = ((T *)a1)->fn_0048d2b0(*(s32 *)v9);
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, v4, 2, 0, 1, 2, g_00ae3184, (u32)g_00de1f64, 21, *(s32 *)(v7 - 10) + v6 * 1000 + 1000);
                    } else {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)(*(u8 (*)[2000])(whole_frame + 564)));
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, v4, 2, 0, 1, 2, g_00ae3154, (u32)g_00de1f64);
                    }
                    v4 = v4 + 1;
                    }
                    v15 = v12;
                    v14 = v10;
                L29_l:;
                    ;
                    v5 = v5 + 1;
                    v7 = v7 + 20;
                } while (v5 < *&(*(s32 *)(whole_frame + 12)));
            }
            v3 = (u8)*(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
            if (v4 < v3) {
                do {
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 0, v4, 2, 0, 1, 2, g_00ae3184, 0);
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, v4, 2, 0, 1, 2, g_00ae3184, 0);
                    v4 = v4 + 1;
                } while (v4 < v3);
            }
            v2 = ((T *)(u32)g_00b74450)->fn_007ff010(28);
            if (v1 != -1) {
                ((T *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + v1 * 3057 + 4))->fn_00403320(v2);
            }
            ((T *)(u32)g_00b74450)->fn_007ff270(29, v1, 0);
        }
    }
}
