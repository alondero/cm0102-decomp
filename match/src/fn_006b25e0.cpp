#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_00a154c0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

void fn_006b25e0()
{
    s16 local_a;
    s32 local_8;
    s32 local_4;
    s32 v1;
    s32 v2;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    fn_0041c250(v2, 0, 0);
    fn_0075db00(4, 0);
    fn_0053b640(v2, 1, (u32)&local_8, (u32)&local_4);
    fn_0053dba0(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768), (u32)g_00de1f64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_4, *&local_8, (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009909b8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a154c0, *(s8 *)(v2 + 55), *(s8 *)(v2 + 55), v2 + 4);
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
}
