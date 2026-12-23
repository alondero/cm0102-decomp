#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_009909b8[];
extern "C" u8 g_00a154f4[];
extern "C" u8 g_00a1550c[];
extern "C" u8 g_00a15550[];
extern "C" u8 g_00a15590[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_00839590(s32);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

void fn_006b28d0()
{
    s16 local_a;
    s32 local_8;
    s32 local_4;
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v4 = *(s16 *)g_00b77c7a;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    v3 = *(s32 *)((u32)g_00b74c26 + v4 * 768);
    v9 = *(s32 *)(v3 + 57);
    if (v9 != 0) {
        fn_0041c250(v9, 0, 0);
    } else {
        v8 = *(s32 *)(v3 + 36);
        if (v8 != 0) {
            fn_0041c250(v8, 0, 0);
        } else {
            fn_0041bfb0();
        }
    }
    fn_0075db00(4, 0);
    if ((v7 = *(s32 *)(v3 + 57)) != 0) {
        fn_0053b640(v7, 1, (u32)&local_8, (u32)&local_4);
    } else if ((v7 = *(s32 *)(v3 + 36)) != 0) {
        fn_0053b640(v7, 1, (u32)&local_8, (u32)&local_4);
    } else {
            *&local_8 = fn_00839590(1);
            *&local_4 = fn_00839590(0);
    }
    fn_0053dba0(v3, (u32)g_00de1f64, 2000, 1);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_4, *&local_8, (u32)g_00de1f64);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009909b8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    if (*(s32 *)(v3 + 57) != 0 && *(s32 *)(v3 + 36) != 0) {
        v5 = *(s32 *)(v3 + 57);
        v6 = *(s32 *)(v3 + 36);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15590, *(s8 *)(v5 + 82), *(s8 *)(v5 + 82), *(s8 *)(v6 + 82), *(s8 *)(v6 + 82), v5 + 56, v6 + 56);
    } else if ((v5 = *(s32 *)(v3 + 57)) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a15550, *(s8 *)(v5 + 55), *(s8 *)(v5 + 55), v5 + 4);
    } else if ((v2 = *(s32 *)(v3 + 36)) != 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a1550c, *(s8 *)(v2 + 55), *(s8 *)(v2 + 55), v2 + 4);
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a154f4);
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
}
