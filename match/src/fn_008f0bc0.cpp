#include "match.h"

extern "C" u8 g_009880a8[];
extern "C" u8 g_00a9ee94[];
extern "C" u8 g_00a9ef20[];
extern "C" u8 g_00a9ef88[];
extern "C" u8 g_00a9f018[];
extern "C" u8 g_00a9f084[];
extern "C" u8 g_00a9f114[];
extern "C" u8 g_00a9f17c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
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
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
};

void fn_008f0bc0()
{
    s32 local_138;
    s32 local_134;
    u8 local_12c[300];
    s16 v1;
    s16 v2;
    s16 v3;
    u8 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s16 v15;
    v15 = *(s16 *)g_00aebdf0;
    *(s16 *)&local_134 = v15;
    *(s16 *)&local_138 = *(s16 *)g_00ae3184;
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v8 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v10 = *(s32 *)v11;
    v9 = *(s32 *)g_00ae23bc + *(s32 *)(v10 + 12) * 110;
    v12 = *(s32 *)g_00ae23b4 + *(s32 *)(v10 + 8) * 581;
    v6 = *(s32 *)(*(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768) + 57);
    fn_0041c790(v9, 0, 0);
    fn_0053b640(v6, 1, (u32)&local_134, (u32)&local_138);
    v14 = *&local_138;
    v5 = v6 + 4;
    ((T *)(u32)g_00b74450)->fn_00803f30(v14, *&local_134, v5);
    fn_0053dba0(v9, (u32)local_12c, 300, 5);
    v13 = *(s8 *)(v12 + 82);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f17c, v13, v13, v12 + 56, (u32)local_12c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    v4 = 405 / fn_005e5cd0(3);
    fn_0053dba0(v9, (u32)local_12c, 300, 1);
    if (v8 == 27) {
        if (v7 == 27) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f114, 100, (u32)local_12c);
            goto L16_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f084, *(s8 *)(v6 + 55), *(s8 *)(v6 + 55), v5);
    } else if (v8 == 28) {
        if (v7 == 27) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9f018, 100, (u32)local_12c);
            goto L16_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ef88, *(s8 *)(v6 + 55), *(s8 *)(v6 + 55), v5);
    } else if (v8 == 35) {
        if (v7 == 27) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ef20, 100, (u32)local_12c);
            goto L16_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9ee94, *(s8 *)(v6 + 55), *(s8 *)(v6 + 55), v5);
    }
L16_l:;
    ;
    v3 = *(s16 *)g_00ae3184;
    fn_005ed070(110, 140, 780, 545, 2, 0, (s8)v4, 3, v3, (u32)g_00de1f64, 0);
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
    v1 = *(s16 *)g_00ae3184;
    v2 = *(s16 *)g_00ae317e;
    ((T *)(u32)g_00b74450)->fn_00804030(100, 555, 790, 590, 48, v2, 12, 3, v1, (u32)g_00de1f64, 1, 0);
}
