#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_0098fe94[];
extern "C" u8 g_0099c15c[];
extern "C" u8 g_0099c890[];
extern "C" u8 g_0099c8ac[];
extern "C" u8 g_009cf79c[];
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae3192;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c100(s32, s32, s32);
s32 fn_0053b3d0(s32);
void fn_0053b7c0(s32, s32, s32);
s32 fn_0054d3b0(s32);
s32 fn_005e5cd0(s32);
void fn_005e8290(s32, s32, s32);
void fn_005edcc0(s32, s32);
void fn_005ede20(s32, s32, s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_0054cfb0();
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0058d610(s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void fn_0049c120()
{
    u8 whole_frame[544];






    s32 v1;
    s32 v2;
    u8 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    u16 v16;
    s32 v17;
    *(s8 *)&(*(s32 *)(whole_frame + 8)) = 4;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 1) = 22;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 2) = 19;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 8)) + 3) = 5;
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    *&(*(s32 *)(whole_frame + 4)) = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    fn_0041c100(0, 0, 0);
    fn_0053b7c0(*(s32 *)g_009cf79c * 107 + g_00ae23d0, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 20)));
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c8ac);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 20)), *&(*(s32 *)(whole_frame + 12)), (u32)g_00de1f64);
    fn_0075db00(4, 0);
    v17 = *(s32 *)(g_00b74318 + 28);
    v16 = *(u16 *)(v17 + 7);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c890, fn_0054d3b0(((T *)(v17 + 5))->fn_0054cfb0()), v16);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    v3 = 349 / fn_005e5cd0(3);
    if (v10 == 0) {
        v11 = ((T *)*(s32 *)(g_00b74318 + 28))->fn_0058d610((u32)&(*(s32 *)(whole_frame + 4)));
        if (v11 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0099c15c, v11, v11, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1d0f);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v10);
                *(s32 *)g_00b67a34 = v10;
            }
            return;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(0, v11, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(1, *&(*(s32 *)(whole_frame + 4)), 0);
        v10 = v11;
    }
    v2 = v3;
    v15 = (*&(*(s32 *)(whole_frame + 4)) % v2 != 0) + *&(*(s32 *)(whole_frame + 4)) / v2;
    ((T *)(u32)g_00b74450)->fn_007ff270(3, (s16)v15, 0);
    fn_005ede20(780, 145, v9, v15, 1, 2, 3, 4);
    v5 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 170, 780, 535, 4, (u32)&(*(s32 *)(whole_frame + 8)), v3, 0, 2, 0, -1);
    v8 = (s16)v9;
    v7 = (v8 - 1) * v2;
    v14 = (v8 - 1) * v2;
    v6 = v10 + v7 * 4;
    for (v4 = 0; v4 < v2; v4 = v4 + 1, v14 = v14 + 1) {
        if (v7 + v4 >= *&(*(s32 *)(whole_frame + 4))) {
            break;
        }
        ((T *)(u32)g_00b74450)->fn_00804100(v5, 0, v4, 48, g_00aebe04, 12, 1, g_00ae3184, fn_0090c310(v14 + 1, -1));
        v13 = g_00ae23a8 + *(s32 *)*(s32 *)v6 * 290;
        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v13 + 4);
        ((T *)(u32)g_00b74450)->fn_008040a0(v5, 1, v4, 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 2005, fn_0053b3d0(v13));
        v12 = *(s32 *)(v13 + 113);
        if (v12 != 0) {
            ((T *)(u32)g_00b74450)->fn_00804100(v5, 2, v4, 1, 0, 1, 2, g_00aebdec, v12 + 4);
        }
        fn_00944c9f((u32)g_00de1f64, (u32)g_0098fe94, *(float *)(*(s32 *)v6 + 12) * 10.0);
        ((T *)(u32)g_00b74450)->fn_00804100(v5, 3, v4, 48, g_00ae3192, 12, 1, g_00ae3184, (u32)g_00de1f64);
        v6 = v6 + 4;
    }
    v1 = ((T *)(u32)g_00b74450)->fn_007febb0();
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v1 == 0);
}
