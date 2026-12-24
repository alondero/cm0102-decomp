#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009b10b4[];
extern "C" u8 g_009b10f4[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

void fn_004e5420()
{
    s16 local_136;
    s32 local_134;
    s32 local_130;
    u8 local_12c[300];
    s32 v1;
    u8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    v6 = *(s16 *)g_00ae3184;
    *(s16 *)&local_130 = *(s16 *)g_00aebdf0;
    v5 = *(s16 *)g_00b77c7a;
    *(s16 *)&local_134 = v6;
    *(s8 *)&local_136 = 3;
    *(s8 *)((u8 *)&local_136 + 1) = 1;
    v4 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + v5 * 768) + 57);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    fn_0041c790(v3, 0, 0);
    fn_0053b640(v4, 1, (u32)&local_130, (u32)&local_134);
    fn_0053dba0(v3, (u32)local_12c, 300, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_134, *&local_130, (u32)local_12c);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b10f4);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    v2 = 405 / fn_005e5cd0(3);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b10b4, 100, (u32)local_12c);
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v2, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_136, 1, 0, 1, *&local_134, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
}
