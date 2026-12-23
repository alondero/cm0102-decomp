#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00a9e98c[];
extern "C" u8 g_00aa1610[];
extern "C" u8 g_00aa166c[];
extern "C" u8 g_00aa16d4[];
extern "C" u8 g_00aa170c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s16);
void fn_005e8290(s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

void fn_008fbdf0()
{
    s16 local_336;
    s32 local_334;
    s32 local_330;
    u8 local_32c[300];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v4;
    s8 v5;
    s32 v7;
    s32 v8;
    *(s16 *)&local_330 = *(s16 *)g_00aebdf0;
    *(s16 *)&local_334 = *(s16 *)g_00ae3184;
    *(s8 *)&local_336 = 3;
    *(s8 *)((u8 *)&local_336 + 1) = 1;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    fn_0041c790(v4, 0, 0);
    v8 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    if (v8 != 0) {
        v7 = *(s32 *)(v8 + 57);
        fn_0053b640(v7, 1, (u32)&local_330, (u32)&local_334);
        ((T *)(u32)g_00b74450)->fn_00803f30(*&local_334, *&local_330, v7 + 4);
        fn_0053dba0(v4, (u32)local_32c, 300, 5);
        if (v7 == *(s32 *)(v4 + 57)) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa170c, 0, (u32)local_32c);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa16d4, (u32)local_32c);
        }
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        v5 = 405 / fn_005e5cd0(3);
        fn_0053dba0(v4, (u32)local_32c, 300, 1);
        if (v7 == *(s32 *)(v4 + 57)) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa166c, 0, *(s8 *)(v2 + 82), *(s8 *)(v2 + 82), (u32)local_32c, v2 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1610, *(s8 *)(v2 + 82), *(s8 *)(v2 + 82), (u32)local_32c, v2 + 56);
        }
        fn_005ed070(110, 140, 780, 545, 2, 0, v5, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, (u32)local_32c, 2007, v4, v2 + 56, 2005, v2, 0);
        fn_0075db00(4, 0);
        v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_336, 1, 0, 1, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
        return;
    }
    fn_00944cff((u32)g_00a9e98c, 0, 0, (u32)local_100, (u32)local_200);
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x27f0);
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(s32 *)g_00b67a34 = 0;
}
