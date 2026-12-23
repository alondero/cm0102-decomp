#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00aa0a6c[];
extern "C" u8 g_00aa0aa8[];
extern "C" u8 g_00aa0ae0[];
extern "C" u8 g_00aa0b00[];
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

void fn_008f4650()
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
    s32 v6;
    s32 v7;
    s16 v8;
    *(s16 *)&local_198 = *(s16 *)g_00aebdf0;
    *(s16 *)&local_194 = *(s16 *)g_00ae3184;
    *(s8 *)&local_19a = 3;
    *(s8 *)((u8 *)&local_19a + 1) = 1;
    v2 = *(s32 *)g_00ae23bc + ((T *)(u32)g_00b74450)->fn_007ff010(0) * 110;
    v6 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
    v7 = *(s32 *)(v6 + 57);
    if (v7 == 0) {
        v7 = *(s32 *)(v6 + 36);
    }
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    fn_0041c790(v2, 0, 0);
    if (v7 != 0) {
        fn_0053b640(v7, 1, (u32)&local_198, (u32)&local_194);
    }
    fn_0053dba0(v6, (u32)g_00de1f64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_194, *&local_198, (u32)g_00de1f64);
    if (v5 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0b00);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0ae0);
    }
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0053dba0(v2, (u32)local_190, 400, 1);
    if (v5 != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0aa8, (u32)local_190);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa0a6c, (u32)local_190);
    }
    s32 w = 405 / fn_005e5cd0(3);
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)w, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, (u32)local_190, 2007, v2, 0);
    fn_0075db00(4, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_19a, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
}
