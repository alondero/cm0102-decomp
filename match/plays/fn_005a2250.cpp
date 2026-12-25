#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_009c9eb4[];
extern "C" u8 g_009c9f10[];
extern "C" u8 g_009ca048[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_006177f0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_00765010(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_0053ffe0();
void fn_00540080();
struct T {
    void fn_00403320(s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void fn_005a2250(s32 a1, s32 a2)
{
    u8 whole_frame[632];




    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    double v6;
    s32 v7;
    s32 v8;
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
    s32 v21;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 4)) = 5;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 4)) + 1) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 4)) + 2) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 4)) + 3) = 5;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 4)) + 4) = 1;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 4)) + 5) = 1;
    v19 = ((T *)(u32)g_00b74450)->fn_007ff010(16);
    v7 = 0;
    if (v19 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c9eb4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1085);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c9f10);
    v21 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_00804030(110, a1, 235, a1 + 20, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64, 0, 0));
    fn_00765010(v21, 7, v19);
    a1 = a1 + 25;
    fn_006177f0(v19, (u32)(*(u8 (*)[100])(whole_frame + 20)), 100, 2);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca048, *(s8 *)(v19 + 30), *(s8 *)(v19 + 30), (u32)(*(u8 (*)[100])(whole_frame + 20)));
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, a1, 780, a1 + 35, 2, 0, 12, 3, g_00aebdec, (u32)g_00de1f64, 1);
    v14 = a1 + 40;
    v3 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c9eb4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1118);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 > 0) {
        v7 = 0;
        v15 = 0;
        v18 = v3;
        do {
            v16 = v15 * 581 + *(s32 *)g_00ae23b4;
            if (fn_0053b900(v16) == 0) {
                v20 = *(s32 *)(v16 + 83);
                if (v20 != 0 && *(s8 *)(v20 + 284) == 0 && *(s32 *)(v20 + 113) == v19) {
                    v7 = v7 + 1;
                    *(s32 *)v18 = v16;
                    v18 = v18 + 4;
                }
            }
            v15 = v15 + 1;
        } while (v15 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350);
    }
    fn_00945333(v3, v7, 4, (u32)fn_0053ffe0);
    v6 = (double)v7 * 0.25;
    if (v6 >= 100.0) {
        v6 = 100.0;
    }
    v5 = (s32)v6;
    v4 = v7 - v5;
    if (v4 < 100) {
    } else {
        v4 = 100;
    }
    memcpy((s32 *)v3, (s32 *)(v3 + v5 * 4), v4 * 4);
    fn_00945333(v3, v4, 4, (u32)fn_00540080);
    v13 = (a2 - v14 - 16) / fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, v14, 780, a2, 6, (u32)(*(u8 (*)[6])(whole_frame + 4)), (s8)v13, 0, 2, 0, -1);
    v8 = 0;
    v12 = 0;
    if (v4 > 0) {
        v11 = v3;
        do {
            v10 = *(s32 *)v11;
            if (fn_00600a50(v10, 0, 1, 0, 0) != 0) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v10 + 56);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v8, v12, 1, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 2005, v10);
            } else {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v10 + 56);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, v8, v12, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 2005, v10);
            }
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, v8 + 1, v12, 1, 0, 12, 2, g_00aebdec, *(s32 *)(v10 + 83) + 83, 2005, fn_0053b3d0(*(s32 *)(v10 + 83)));
            v9 = *(s32 *)(v10 + 87);
            if (v9 != 0) {
                if (*(s32 *)(g_00adadfc + *(s32 *)v9 * 4) != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v1, v8 + 2, v12, 1, 0, 12, 2, g_00aebdd4, v9 + 83, 2000, v9);
                } else {
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, v8 + 2, v12, 1, 0, 12, 2, g_00aebdd4, v9 + 83);
                }
            }
            v8 = v8 + 3;
            if (v8 > 3) {
                v8 = 0;
                v12 = v12 + 1;
            }
            v11 = v11 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    fn_009452ca(v3);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(17);
    if (v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768) + v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(18, v1, 0);
}
