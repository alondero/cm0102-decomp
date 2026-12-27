#include "match.h"

extern "C" u8 g_0098e8cc[];
extern "C" u8 g_0098e8d0[];
extern "C" u8 g_00990f7c[];
extern "C" u8 g_00a64620[];
extern "C" u8 g_00a646f8[];
extern "C" u8 g_00a647b8[];
extern "C" u8 g_00a6486c[];
extern "C" u8 g_00a64908[];
extern "C" u8 g_00a64918[];
extern "C" u8 g_00a64968[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdf0[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0041c250(s32, s32, s32);
void fn_0053b640(s32, u8, s32, s32);
void fn_00542100(s32, s32, s32, s32, s8, s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_007754c0(s32, s32);
    s8 fn_00775520(s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00804030(s32, s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s16, s32, s32, s16, s32, s32, s32);
};

void fn_00779a50()
{
    s16 local_d2;
    s32 local_d0;
    s32 local_cc;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    *(s16 *)&local_cc = *(s16 *)g_00aebdf0; *(s16 *)&local_d0 = *(s16 *)g_00ae3184;
    *(s8 *)&local_d2 = 3;
    *(s8 *)((u8 *)&local_d2 + 1) = 1;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v1 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    fn_0041c250(v4, 0, 0);
    fn_0075db00(4, 0);
    fn_00542100(v4, v5, (u32)g_00de1f64, 2000, 3, 1);
    fn_0053b640(v4, 1, (u32)&local_cc, (u32)&local_d0);
    ((T *)(u32)g_00b74450)->fn_00803f30(*&local_d0, *&local_cc, (u32)g_00de1f64);
    v2 = ((T *)*(s32 *)g_00b74318)->fn_007754c0(v4, v5);
    v3 = ((T *)*(s32 *)g_00b74318)->fn_00775520(v4, v5);
    {
        u8 local_c8[200];
        if (v1 <= v2 && v1 >= v3) {
            {
                fn_00542100(v4, v5, (u32)local_c8, 200, 2, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64968);
                ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64918, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)local_c8);
            }
            fn_005ed070(110, 145, 780, 535, 2, 0, 15, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
            v6 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&local_d2, 1, 0, 1, 0, -1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8cc);
            ((T *)(u32)g_00b74450)->fn_008040a0(v6, 0, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8d0);
            ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, 0, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 2, 0);
            return;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64908);
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        {
            fn_00542100(v4, v5, (u32)local_c8, 200, 2, 1);
            if (v3 == v2) {
                if (v1 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6486c, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)local_c8, v2);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a647b8, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)local_c8, v2, v1);
                }
            } else {
                if (v1 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a646f8, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)local_c8, v3, v2);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a64620, *(s8 *)(v4 + 82), *(s8 *)(v4 + 82), (u32)local_c8, v3, v2, v1);
                }
            }
        }
    }
    fn_005ed070(110, 145, 780, 535, 2, 0, 15, 4, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00990f7c);
    ((T *)(u32)g_00b74450)->fn_00804030(110, 555, 780, 590, 48, *(s16 *)g_00ae317e, 12, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 1, 0);
}
