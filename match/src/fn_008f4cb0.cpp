#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00aa0b18[];
extern "C" u8 g_00aa0b78[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s16);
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

void fn_008f4cb0()
{
    s16 local_19a;
    s32 local_198;
    s32 local_194;
    u8 local_190[400];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    *(s16 *)&local_198 = *(s16 *)g_00aebdf0;
    *(s16 *)&local_194 = *(s16 *)g_00ae3184;
    *(s8 *)&local_19a = 3;
    *(s8 *)((u8 *)&local_19a + 1) = 1;
    v3 = *(s32 *)((T *)(u32)g_00b74450)->fn_007ff010(0);
    v2 = *(s32 *)g_00ae23bc + *(s32 *)(v3 + 12) * 110;
    v5 = *(s32 *)g_00ae23b4 + *(s32 *)(v3 + 8) * 581;
    fn_0041c790(v2, 0, 0);
    fn_0053b640(v5, 1, (u32)&local_198, (u32)&local_194);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_194, *&local_198, v5 + 4);
    fn_0053dba0(v2, (u32)local_190, 400, 5);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0b78, (u32)local_190);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0053dba0(v2, (u32)local_190, 400, 1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0b18, (u32)local_190);
    s32 w1 = 405 / fn_005e5cd0(3);
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)w1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, (u32)local_190, 2007, v2, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_19a, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
}
