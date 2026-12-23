#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_00991948[];
extern "C" u8 g_00a15480[];
extern "C" u8 g_00a1548c[];
extern "C" u8 g_00a1549c[];
extern "C" u8 g_00a154b0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b67a44[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
s32 fn_0053b900(s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_00690d80(s32, s32, s32, s32);
    s8 fn_00693850(s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

void fn_006b2130()
{
    s32 local_7d8;
    s32 local_7d4;
    u8 local_7d0[1000];
    u8 local_3e8[1000];
    s32 v1;
    s32 v2;
    s32 v3;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    fn_0041c250(v2, 0, 0);
    fn_0075db00(4, 0);
    fn_0053b640(v2, 1, (u32)&local_7d4, (u32)&local_7d8);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_7d8, *&local_7d4, v2 + 4);
    if (fn_0053b900(v2) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a154b0);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1549c);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    if (fn_0053b900(v2) == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1548c);
        ((T *)(u32)g_00b74450)->fn_00804030(110, 130, 235, 150, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15480);
        ((T *)(u32)g_00b74450)->fn_00804030(240, 130, 365, 150, 48, *(s16 *)g_00ae317e, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 325, 0);
    }
    ((T *)*(s32 *)g_00b67a44)->fn_00690d80(v2, *(u16 *)g_00ae2c92 * 365 + *(s16 *)g_00ae2c90 - *(u16 *)(v3 + 64) * 365 - *(s16 *)(v3 + 62), (u32)local_7d0, 2000);
    if (((T *)*(s32 *)g_00b67a44)->fn_00693850((u32)local_3e8, v2, 0) != 0) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_00991948, (u32)local_7d0, (u32)local_3e8);
    } else {
        fn_00944c9f((u32)g_00de1f64, (u32)g_00991944, (u32)local_7d0);
    }
    fn_005ed070(110, 155, 780, 540, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, ((T *)(u32)g_00b74450)->fn_007febb0() == 0);
}
