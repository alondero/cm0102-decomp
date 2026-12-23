#include "match.h"

extern "C" u8 g_009880a8[];
extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_0099104c[];
extern "C" u8 g_00991068[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c0d0(s32);
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    void fn_0054ba20(s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

void fn_004748a0()
{
    s32 local_d4;
    s32 local_d0;
    s32 local_cc;
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s8 *)&local_d4 = 2;
    *(s8 *)((u8 *)&local_d4 + 1) = 1;
    *(s8 *)((u8 *)&local_d4 + 2) = 1;
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    if (*(s32 *)v3 == 0) {
        fn_0041c0d0(0);
        return;
    }
    fn_0041c250(v4, 0, 0);
    fn_0053b640(v4, 1, (u32)&local_d0, (u32)&local_cc);
    v2 = v3 + 49;
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_cc, *&local_d0, v2);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099104c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    fn_0075db00(4, 0);
    ((T *)(v3 + 4))->fn_0054ba20((u32)local_c8, 200, 255);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00991068, 100, v2, (u32)local_c8);
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 3, (u32)&local_d4, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009880a8);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
    ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 3, 0);
}
