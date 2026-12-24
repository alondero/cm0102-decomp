#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009880a8[];
extern "C" u8 g_00a9e3bc[];
extern "C" u8 g_00a9e3c4[];
extern "C" u8 g_00a9f724[];
extern "C" u8 g_00a9f7c4[];
extern "C" u8 g_00ae23b4[];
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
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005e5cd0(s16);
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

void fn_008f2010()
{
    s32 local_138;
    s32 local_134;
    s32 local_130;
    u8 local_12c[300];
    s16 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    v11 = *(s16 *)g_00ae3184;
    *(s16 *)&local_134 = *(s16 *)g_00aebdf0;
    v10 = *(s16 *)g_00b77c7a * 768;
    *(s16 *)&local_130 = v11;
    v9 = *(s32 *)((u32)g_00b74c26 + v10);
    *(s8 *)&local_138 = 2;
    *(s8 *)((u8 *)&local_138 + 1) = 1;
    *(s8 *)((u8 *)&local_138 + 2) = 1;
    v4 = *(s32 *)((T *)(u32)g_00b74450)->fn_007ff010(2);
    v8 = *(s32 *)g_00ae23bc + *(s32 *)(v4 + 12) * 110;
    v6 = club_unless_5(v8);
    v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 8) * 581;
    fn_0041c790(v8, 0, 0);
    fn_0053b640(*(s32 *)(v9 + 57), 1, (u32)&local_134, (u32)&local_130);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_130, *&local_134, *(s32 *)(v9 + 57) + 4);
    fn_0053dba0(v8, (u32)local_12c, 300, 1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f7c4, (u32)local_12c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    v2 = 405 / fn_005e5cd0(3);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f724, 100, *(s8 *)(v6 + 82), *(s8 *)(v6 + 82), *(s8 *)(v3 + 82), *(s8 *)(v3 + 82), (u32)local_12c, v6 + 4, v3 + 4);
    fn_005ed070(110, 140, 780, 545, 2, 0, v2, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 3, (u32)&local_138, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e3c4);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e3bc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 3, 0);
}
