#include "match.h"

extern "C" u8 g_00990f7c[];
extern "C" u8 g_0099ec1c[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a80ee4[];
extern "C" u8 g_00a80f60[];
extern "C" u8 g_00a80fd8[];
extern "C" u8 g_00a81050[];
extern "C" u8 g_00a810c8[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_009473a7();
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s16, s16, s32);
    void fn_00803f80(s32, s32);
};

void fn_00826aa0()
{
    s32 local_4;
    s32 v1;
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    fn_0041bfb0();
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s16 *)g_00ae31a8, *(s16 *)g_00ae3184, (u32)g_00dd70a8);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a810c8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    fn_00944c9f((u32)&local_4, (u32)g_0099ec1c, fn_009473a7() + 64);
    if (v1 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a81050, (u32)&local_4);
    } else {
        if (v1 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80fd8, (u32)&local_4);
        } else {
            if (v1 == 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80f60, (u32)&local_4);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80ee4, (u32)&local_4);
            }
        }
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 100, 555, 790, 590, 0, 0, 48, *(s16 *)g_00ae317e, *(s16 *)g_00ae317e, 12, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 51, 0, -1);
}
