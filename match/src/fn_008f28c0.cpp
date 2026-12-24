#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00a9f9b8[];
extern "C" u8 g_00a9faa0[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_00441c10(s32, s32, s64, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s64 fn_0043f460(s8);
    s16 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s32 fn_008040a0(u16, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

u32 fn_008f28c0()
{
    s32 part_1;
    s8 early_1;
    u8 local_19c__0[400];
    u8 local_264__0[200];
    u8 local_3f4__0[400];
    u8 pair[2];
    s16 wa;
    s16 wb;
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    wa = *(s16 *)g_00aebdf0;
    wb = *(s16 *)g_00ae3184;
    pair[0] = 3;
    pair[1] = 1;
    v3 = *(s32 *)((T *)(u32)g_00b74450)->fn_007ff010(0);
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v4 = *(s32 *)g_00ae23bc;
    v5 = v4 + v6 * 110;
    v2 = v4 + *(s32 *)(v3 + 12) * 110;
    part_1 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    v8 = *(s32 *)(part_1 + 57);
    fn_0041c790(v2, 0, 0);
    fn_0053b640(v8, 1, (u32)&wa, (u32)&wb);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s32 *)&wb, *(s32 *)&wa, v8 + 4);
    fn_0053dba0(v5, (u32)local_3f4__0, 400, 5);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9faa0, (u32)local_3f4__0);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0053dba0(v5, (u32)local_3f4__0, 400, 1);
    fn_0053dba0(v2, (u32)local_19c__0, 400, 1);
    Money o_frame(*(s32 *)(v5 + 82) + *(s32 *)(v3 + 27));
    fn_00441c10((u32)local_264__0, 200, ((T *)(u32)(u8 *)&o_frame)->fn_0043f460(6), 6);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f9b8, (u32)local_3f4__0, (u32)local_19c__0, (u32)local_264__0);
    early_1 = (s8)(405 / fn_005e5cd0(3));
    fn_005ed070(110, 140, 780, 545, 2, 0, early_1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, (u32)local_3f4__0, 2007, v5, (u32)local_19c__0, 2007, v2, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&pair[0], 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    return ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
}
