#include "match.h"

extern "C" u8 g_0098a1a0[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_00a80954[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_0053dba0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32, s16, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005fdf40(s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s16, s16, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s16, s32, s32, s16, s32);
};

void fn_00822ec0()
{
    s16 local_2;
    s32 v1;
    s32 v2;
    s32 v3;
    *(s8 *)&local_2 = 3;
    *(s8 *)((u8 *)&local_2 + 1) = 1;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    fn_0041bfb0();
    fn_0053dba0(v2, (u32)g_00de1f64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s16 *)g_00ae31a8, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80954);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    v3 = ((T *)*(s32 *)g_00b63c98)->fn_005fdf40(v2);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(24, 150, 310, 740, 370, 0, 0, 34, *(s16 *)g_00aebe04, 0, 140, 4, *(s16 *)g_00ae3184, v3, 50, 34, 0, -1);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_2, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 35, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    if (strlen((s8 *)((T *)*(s32 *)g_00b63c98)->fn_005fdf40(v2)) != 0) {
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 36, 0);
        return;
    }
    ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, 0, 48, *(s16 *)g_00ae317e, 44, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64);
}
