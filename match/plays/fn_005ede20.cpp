#include "match.h"

extern "C" u8 g_0098e7a8[];
extern "C" u8 g_0098e7c4[];
extern "C" u8 g_0099ec1c[];
extern "C" s32 g_009cc2c4;
extern "C" u8 g_009cdc2c[];
extern "C" u8 g_009cdc30[];
extern "C" u8 g_009cdc54[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f64[];
s32 fn_005e5ad0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

u32 fn_005ede20(s32 a1, s32 a2, s16 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (a8 != 0) {
        if (g_009cc2c4 != -1) {
            fn_00944c9f((u32)g_00de1f64, (u32)g_0099ec1c, 47);
            ((T *)(u32)g_00b74450)->fn_00804030(a1 - 20, a2, a1, a2 + 20, 48, g_00aebe04, 12, 0, g_00ae3184, (u32)g_00de1f64, a3 < a4 ? a8 : 0, 0);
            a1 = a1 - 22;
        } else {
            ((T *)(u32)g_00b74450)->fn_00804030(a1 - 20, a2, a1, a2 + 20, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_0098e7a8, a3 < a4 ? a8 : 0, 0);
            a1 = a1 - 22;
        }
    }
    if (g_009cc2c4 != -1) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_0099ec1c, 43);
        ((T *)(u32)g_00b74450)->fn_00804030(a1 - 20, a2, a1, a2 + 20, 48, g_00aebe04, 12, 0, g_00ae3184, (u32)g_00de1f64, a3 < a4 ? a7 : 0, 0);
    } else {
        ((T *)(u32)g_00b74450)->fn_00804030(a1 - 20, a2, a1, a2 + 20, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_009cdc54, a3 < a4 ? a7 : 0, 0);
    }
    v5 = a2 + 20;
    v4 = a1 - 22;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cdc30, a4, a4);
    v3 = fn_005e5ad0(2, (u32)g_00de1f64) + 10;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cdc30, a3, a4);
    v2 = v4 - v3;
    ((T *)(u32)g_00b74450)->fn_00803fd0(v2, a2, v4, v5, 2, 0, 12, 2, g_00aebdec, (u32)g_00de1f64, 1);
    v1 = v2 - 2;
    if (g_009cc2c4 != -1) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_0099ec1c, 42);
        ((T *)(u32)g_00b74450)->fn_00804030(v1 - 20, a2, v1, v5, 48, g_00aebe04, 12, 0, g_00ae3184, (u32)g_00de1f64, a3 > 1 ? a6 : 0, 0);
    } else {
        ((T *)(u32)g_00b74450)->fn_00804030(v1 - 20, a2, v1, v5, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_009cdc2c, a3 > 1 ? a6 : 0, 0);
    }
    v1 = v1 - 22;
    if (a5 != 0) {
        if (g_009cc2c4 != -1) {
            fn_00944c9f((u32)g_00de1f64, (u32)g_0099ec1c, 46);
            ((T *)(u32)g_00b74450)->fn_00804030(v1 - 20, a2, v1, v5, 48, g_00aebe04, 12, 0, g_00ae3184, (u32)g_00de1f64, a3 > 1 ? a5 : 0, 0);
            return v1 - 20;
        }
        ((T *)(u32)g_00b74450)->fn_00804030(v1 - 20, a2, v1, v5, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_0098e7c4, a3 > 1 ? a5 : 0, 0);
    }
    return v1 - 20;
}
