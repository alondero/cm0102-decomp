#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_00a7a1d8[];
extern "C" u8 g_00a7a27c[];
extern "C" u8 g_00a7a318[];
extern "C" u8 g_00a7a3cc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

void fn_007e5c00()
{
    s32 early_1;
    u8 pair[2];
    s16 wa;
    s16 wb;
    u8 local_64[100];
    s16 v1;
    u32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    pair[0] = 3;
    pair[1] = 1;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v5 = *(s32 *)g_00ae23bc;
    early_1 = v5 + v4 * 110;
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v6 = *(s32 *)g_00ae23b4 + v7 * 581;
    fn_0041c250(v6, 0, 0);
    fn_0075db00(4, 0);
    fn_0053b640(v6, 1, (u32)&wa, (u32)&wb);
    fn_0053dba0(early_1, (u32)local_64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s32 *)&wb, *(s32 *)&wa, (u32)local_64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009909b8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    v2 = v3 - 77;
    switch ((s32)v2) {
    case 4:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a3cc, (u32)local_64);
        break;
    case 0:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a318, (u32)local_64);
        break;
    case 1:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a27c, (u32)local_64);
        break;
    case 2:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7a1d8, (u32)local_64);
        break;
    default:
        ;
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)pair, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 3, 0);
}
