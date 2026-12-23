#include "match.h"

extern "C" u8 g_0098a1a0[];
extern "C" u8 g_00a695a4[];
extern "C" u8 g_00a695ac[];
extern "C" u8 g_00a695c0[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_00839570();
s16 fn_00839590(s32);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s16);
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(u16, u16, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, u16, s32, s32, u16, s32);
};

void fn_00789990()
{
    s16 local_ca;
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    *(s8 *)&local_ca = 3;
    *(s8 *)((u8 *)&local_ca + 1) = 1;
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    fn_0041c790(v3, 0, 0);
    ((T *)(u32)g_00b74450)->fn_00803f30(fn_00839590(0), fn_00839590(1), fn_00839570());
    fn_0075db00(4, 0);
    if (v3 != 0) {
        fn_0053dba0(v3, (u32)local_c8, 200, 1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a695c0, (u32)local_c8);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a695ac);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(0x10018, 150, 310, 740, 370, 0, 0, 34, *(s16 *)g_00aebe04, 0, 12, 4, *(s16 *)g_00ae3184, v2, 100, 6, 0, -1);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_ca, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 7, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a695a4);
    switch (strlen((s8 *)v2) + 1) {
    default:
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 8, 0);
        return;
    case 1:
        ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, 0, 48, *(s16 *)g_00ae317e, 44, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        return;
    }
}
