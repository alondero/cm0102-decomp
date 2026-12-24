#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00aa0e08[];
extern "C" u8 g_00aa0e60[];
extern "C" u8 g_00aa0ebc[];
extern "C" u8 g_00aa0f1c[];
extern "C" u8 g_00aa0f78[];
extern "C" u8 g_00aa0fac[];
extern "C" u8 g_00aa0fe8[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_005444a0(s32, s32);
s32 fn_00544590(s32, s32);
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

void fn_008f8170()
{
    u8 pair[2];
    s16 wa;
    s16 wb;
    u8 local_190[400];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    v10 = *(s16 *)g_00aebdf0;
    *(s16 *)&wa = v10;
    *(s16 *)&wb = *(s16 *)g_00ae3184;
    pair[0] = 3;
    pair[1] = 1;
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if (v4 != 0) {
        v5 = fn_00544590(v2, 0) != 0;
    } else {
        v5 = fn_005444a0(v2, 0) != 0;
    }
    fn_0041c790(v2, 0, 0);
    v8 = club_of(v2);
    fn_0053b640(v8, 1, (u32)((u8 *)&wa), (u32)&wb);
    v6 = club_of(v2);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s32 *)&wb, *(s32 *)&wa, v6 + 4);
    fn_0053dba0(v2, (u32)local_190, 400, 5);
    if (v5 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0fe8, (u32)local_190);
    } else if (v4 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0fac, (u32)local_190);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0f78, (u32)local_190);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0053dba0(v2, (u32)local_190, 400, 1);
    if (v5 != 0) {
        if (v4 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0f1c, (u32)local_190);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0ebc, (u32)local_190);
        }
    } else if (v4 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0e60, (u32)local_190);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0e08, (u32)local_190);
    }
    v3 = 405 / fn_005e5cd0(3);
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v3, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, (u32)local_190, 2007, v2, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)pair, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
}
