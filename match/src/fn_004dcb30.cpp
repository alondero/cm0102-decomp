#include "match.h"

extern "C" u8 g_009880a8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009afc0c[];
extern "C" u8 g_009afc58[];
extern "C" u8 g_009afc6c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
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

void fn_004dcb30()
{
    s32 local_177c;
    s32 local_1778;
    s32 local_1774;
    u8 local_1770[2000];
    u8 local_fa0[2000];
    u8 local_7d0[2000];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s8 *)&local_177c = 2;
    *(s8 *)((u8 *)&local_177c + 1) = 1;
    *(s8 *)((u8 *)&local_177c + 2) = 1;
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v4 = *(s32 *)g_00ae23b4 + v5 * 581;
    v2 = *(s32 *)g_00ae23bc + v3 * 110;
    fn_0041c790(v2, 0, 0);
    fn_0075db00(4, 0);
    fn_0053b640(v4, 1, (u32)&local_1774, (u32)&local_1778);
    fn_0053dba0(v2, (u32)g_00de1f64, 2000, 1);
    fn_0066f4e0((u32)local_1770, (u32)g_009afc6c, (u32)g_00de1f64);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_1778, *&local_1774, (u32)local_1770);
    fn_0066f4e0((u32)local_fa0, (u32)g_009afc58);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)local_fa0, 1);
    fn_0066f4e0((u32)local_7d0, (u32)g_009afc0c, (u32)g_00de1f64);
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)local_7d0, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 3, (u32)&local_177c, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 34, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 33, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 32, 0);
}
