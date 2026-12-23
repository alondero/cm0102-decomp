// number 0x880018
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009ca094[];
extern "C" u8 g_009ca0a8[];
extern "C" u8 g_00987ff0[];
extern "C" u8 g_009ca0f0[];
extern "C" u8 g_009ca0fc[];
extern "C" u8 g_009ca110[];
extern "C" u8 g_009ca0bc[];
extern "C" u8 g_009ca0c8[];
extern "C" u8 g_009cf764[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdd4[];
extern "C" u8 g_00aebde8[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
s32 fn_0053b3d0(s32);
s32 fn_005e5cd0(s16);
void fn_005ede20(s32, s32, s32, s32, s32, s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct fn_00804f00 { u8 body[0x3c]; fn_00804f00(); };
extern "C" u32 strlen(s8 *);
struct T {
    void fn_00403320(s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, u16, u16, s32, u16, u16, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, u16, s32, s32, u16, s32);
    void fn_00804fe0(s32, s32);
};

void fn_005a30f0(s32 a1, s32 a2)
{
    s32 list_top;
    u8 lines;
    s32 row;
    u8 local_14[3];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    local_14[0] = 3;
    local_14[1] = 2;
    local_14[2] = 2;
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    ((T *)(u32)g_00b74450)->fn_007ff010(25);
    ((T *)(u32)g_00b74450)->fn_007ff270(25, 0, 0);
    if (v3 == 0) {
        v3 = (u32)new fn_00804f00();
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 1, 0);
    }
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v12 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, a1, 360, a1 + 20, 2, 0, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca0f0);
    ((T *)(u32)g_00b74450)->fn_00804100(v12, 0, 0, 2, 0, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(0x880018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, *(s16 *)g_00aebde8, v10, 25, 6, 0, v12);
    if (((T *)(u32)g_00b74450)->fn_007ff010(3) != 0) {
        ((T *)v3)->fn_00804fe0(v10, 1);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
    }
    if (*(s32 *)(v3 + 56) > 100) {
        fn_005ede20(780, a1, v4 / 16 + 1, (*(s32 *)(v3 + 56) % 16 != 0) + *(s32 *)(v3 + 56) / 16, 2, 3, 4, 5);
        v8 = 1;
    } else {
        v8 = 0;
    }
    a1 += 25;
    switch (strlen((s8 *)v10) + 1) {
    default:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca0c8, v10);
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, a1, 780, a1 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 0);
        break;
    case 1:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca0bc);
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, a1, 780, a1 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 0);
        break;
    }
    list_top = a1 + 40;
    lines = (a2 - list_top - 16) / fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, list_top, 780, a2, 3, (u32)local_14, lines, 0, 2, 0, -1);
    row = (s32)((s32 *)*(s32 *)(v3 + 52) + v4);
    v6 = *(s32 *)row;
    v5 = 0;
    if (v4 < *(s32 *)(v3 + 56)) {
        do {
            if (v8 != 0 && v5 >= 16) {
                break;
            }
            if (fn_00600a50(v6, 0, 1, 0, 0) != 0) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v6 + 56);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, v5, 1, 0, 1, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 2005, v6);
            } else {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, v6 + 56);
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, v5, 1, 0, 1, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2005, v6);
            }
            v7 = *(s32 *)(v6 + 83);
            if (v7 != 0 && *(s32 *)(v7 + 113) != 0) {
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, v5, 1, 0, 1, 2, *(s16 *)g_00aebdec, *(s32 *)(v7 + 113) + 4);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, v5, 1, 0, 1, 2, *(s16 *)g_00aebdd4, *(s32 *)(v7 + 113) + 163);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca0a8);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, v5, 1, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca094);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, v5, 1, 0, 1, 2, *(s16 *)g_00aebdd4, (u32)g_00de1f64);
            }
            row += 4;
            v5 = v5 + 1;
            v6 = *(s32 *)row;
        } while (v5 + v4 < *(s32 *)(v3 + 56));
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(5);
    if ((s16)v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + (s16)v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(6, (s16)v1, 0);
}
