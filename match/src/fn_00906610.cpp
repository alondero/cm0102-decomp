#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_00aa1bbc[];
extern "C" u8 g_00aa1ca8[];
extern "C" u8 g_00aa1da0[];
extern "C" u8 g_00aa1e94[];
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

void fn_00906610()
{
    s16 local_6e;
    s32 local_6c;
    s32 local_68;
    u8 local_64[100];
    s16 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    *(s8 *)&local_6e = 3;
    *(s8 *)((u8 *)&local_6e + 1) = 1;
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v5 = *(s32 *)g_00ae23bc + v6 * 110;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v3 = *(s32 *)g_00ae23b4;
    fn_0041c250((*(s32 *)g_00ae23b4) + v2 * 581, 0, 0);
    fn_0075db00(4, 0);
    fn_0053b640(v3 + v2 * 581, 1, (u32)&local_6c, (u32)&local_68);
    fn_0053dba0(v5, (u32)local_64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_68, *&local_6c, (u32)local_64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009909b8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    switch (v4) {
    default:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1e94, *(s8 *)(v3 + v2 * 581 + 82), *(s8 *)(v3 + v2 * 581 + 82), v3 + v2 * 581 + 56);
        break;
    case 3:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1da0, *(s8 *)(v3 + v2 * 581 + 82), *(s8 *)(v3 + v2 * 581 + 82), v3 + v2 * 581 + 56);
        break;
    case 2:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1ca8, *(s8 *)(v3 + v2 * 581 + 82), *(s8 *)(v3 + v2 * 581 + 82), v3 + v2 * 581 + 56);
        break;
    case 1:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1bbc, *(s8 *)(v3 + v2 * 581 + 82), *(s8 *)(v3 + v2 * 581 + 82), v3 + v2 * 581 + 56);
        break;
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_6e, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 3, 0);
}
