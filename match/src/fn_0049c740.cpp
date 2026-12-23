#include "match.h"

extern "C" u8 g_00987ff0[];
extern "C" u8 g_0098806c[];
extern "C" u8 g_0098fe94[];
extern "C" u8 g_0099c8c0[];
extern "C" u8 g_0099c8c8[];
extern "C" u8 g_0099c8fc[];
extern "C" u8 g_0099c904[];
extern "C" u8 g_0099c908[];
extern "C" u8 g_0099c924[];
extern "C" u8 g_009cf6e8[];
extern "C" u8 g_009cf6f0[];
extern "C" u8 g_009cf6f8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae3192[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f58[];
extern "C" u8 g_00de1f64[];
void fn_0041c410(s32, s32, s32);
s32 fn_0053b3d0(s32);
void fn_0053b7c0(s32, s32, s32);
s32 fn_005e5cd0(s16);
s32 fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090c310(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_00403320(s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s16, s32, s32, s16, s32);
    s8 fn_00903590(s32);
};

u32 fn_0049c740()
{
    s32 local_20;
    s32 local_1c;
    struct { u8 a[8]; u8 b[8]; } fr;
#define local_18 fr.a
#define local_10 fr.b
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    *(s8 *)local_10 = 4;
    *(s8 *)(local_10 + 1) = 21;
    *(s8 *)(local_10 + 2) = 6;
    *(s8 *)(local_10 + 3) = 6;
    *(s8 *)(local_10 + 4) = 6;
    *(s8 *)(local_10 + 5) = 7;
    fn_0041c410(*(s32 *)g_009cf6e8 * 107 + *(s32 *)g_00ae23d0, 0, 0);
    fn_0053b7c0(*(s32 *)g_009cf6e8 * 107 + *(s32 *)g_00ae23d0, (u32)&local_1c, (u32)local_18);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c924);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s32 *)local_18, *&local_1c, (u32)g_00de1f64);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c908, *(u16 *)(*(s32 *)g_00de1f58 + 1081), (*(u16 *)(*(s32 *)g_00de1f58 + 1081) + 1) % 100);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    *(s8 *)(local_18 + 4) = 374 / fn_005e5cd0(3);
    v2 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, 145, 780, 535, 6, (u32)local_10, *(s32 *)(local_18 + 4), 0, 2, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c904);
    ((T *)(u32)g_00b74450)->fn_008040a0(v2, 2, 0, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2000, *(s32 *)g_009cf6e8 * 107 + *(s32 *)g_00ae23d0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c8fc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v2, 3, 0, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2000, *(s32 *)g_009cf6f0 * 107 + *(s32 *)g_00ae23d0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c8c8, (u32)g_00ad9c64);
    ((T *)(u32)g_00b74450)->fn_008040a0(v2, 4, 0, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2000, *(s32 *)g_009cf6f8 * 107 + *(s32 *)g_00ae23d0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c8c0);
    ((T *)(u32)g_00b74450)->fn_00804100(v2, 5, 0, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    v4 = (s8)((T *)*(s32 *)g_00de1f58)->fn_00903590((u32)&local_20);
    if (v4 > 0) {
        v5 = 1;
        v7 = 0;
        do {
            ((T *)(u32)g_00b74450)->fn_00804100(v2, 0, v5, 48, *(s16 *)g_00aebe04, 12, 1, *(s16 *)g_00ae3184, fn_0090c310(v5, -1));
            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)(v7 + *&local_20 + 4) + 56);
            ((T *)(u32)g_00b74450)->fn_008040a0(v2, 1, v5, 1, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2005, fn_0053b3d0(*(s32 *)(v7 + *&local_20 + 4)));
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(s8 *)(v7 + *&local_20 + 12));
            ((T *)(u32)g_00b74450)->fn_00804100(v2, 2, v5, 1, 0, 12, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(s8 *)(v7 + *&local_20 + 13));
            ((T *)(u32)g_00b74450)->fn_00804100(v2, 3, v5, 1, 0, 12, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098806c, *(s8 *)(v7 + *&local_20 + 14));
            ((T *)(u32)g_00b74450)->fn_00804100(v2, 4, v5, 1, 0, 12, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
            fn_00944c9f((u32)g_00de1f64, (u32)g_0098fe94, *(float *)(v7 + *&local_20 + 8));
            ((T *)(u32)g_00b74450)->fn_00804100(v2, 5, v5, 48, *(s16 *)g_00ae3192, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64);
            v7 += 18;
            v5++;
        } while (v5 - 1 < v4);
    }
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if ((s16)v2 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + (s16)v2 * 3057 + 4))->fn_00403320(v3);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(1, (s16)v2, 0);
    return fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, ((T *)(u32)g_00b74450)->fn_007febb0() == 0);
}
