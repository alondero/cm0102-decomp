#include "match.h"

extern "C" u8 g_00990f7c[];
extern "C" u8 g_00a80288[];
extern "C" u8 g_00a810d4[];
extern "C" u8 g_00a81140[];
extern "C" u8 g_00a811a8[];
extern "C" u8 g_00a81214[];
extern "C" u8 g_00a8127c[];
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
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s16, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s16, s16, s32);
    void fn_00803f80(s32, s32);
};

void fn_00826d20()
{
    s32 v1;
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    fn_0041bfb0();
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
    ((T *)(u32)g_00b74450)->fn_00803f30(*(s16 *)g_00ae31a8, *(s16 *)g_00ae3184, (u32)g_00dd70a8);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8127c);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 0);
    if (v1 == 0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a81214);
    } else {
        if (v1 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a811a8);
        } else {
            if (v1 == 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a81140);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a810d4);
            }
        }
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 16, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(2, 100, 555, 790, 590, 0, 0, 48, *(s16 *)g_00ae317e, *(s16 *)g_00ae317e, 12, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0, 52, 0, -1);
}
