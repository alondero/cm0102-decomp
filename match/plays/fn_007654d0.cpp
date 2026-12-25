#include "match.h"

extern "C" u8 g_00a5aac0[];
extern "C" u8 g_00a5aac8[];
extern "C" u8 g_00a5aad8[];
extern "C" u8 g_00ae2364[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebde8;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b6b7d0[];
extern "C" u8 g_00b6b810[];
extern "C" u8 g_00b6b876[];
extern "C" u8 g_00b742f0[];
extern "C" s32 g_00b74314;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041bfb0();
s32 fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
s32 fn_00839570();
s16 fn_00839590(s32);
extern "C" u32 strlen(s8 *);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s32 fn_007654d0()
{
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    if (g_00b74314 == 0) {
        v17 = (u32)g_00b6b7d0;
        v18 = (u32)g_00b742f0;
        v16 = (u32)g_00b6b876;
        v13 = 16;
        do {
            fn_0066f4e0(v16 - 102, (u32)g_00a5aad8);
            *(s16 *)v16 = -1;
            *(s16 *)v18 = 1;
            *(s32 *)v17 = 0;
            v15 = v16 + 104;
            v14 = 18;
            do {
                *(s8 *)(v15 - 102) = 0;
                *(s16 *)v15 = -1;
                v15 = v15 + 104;
                v14 = v14 - 1;
            } while (v14 != 0);
            v18 = v18 + 2;
            v17 = v17 + 4;
            v16 = v16 + 1976;
            v13 = v13 - 1;
        } while (v13 != 0);
        g_00b74314 = 1;
    }
    v7 = *(s16 *)*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) - *(s16 *)g_00ae2364 + 16;
    v6 = v7;
    *(s32 *)((u32)g_00b6b7d0 + v6 * 4) = 0;
    fn_0041bfb0();
    fn_0075db00(4, 0);
    v11 = fn_00839570();
    v12 = fn_00839590(1);
    ((T *)(u32)g_00b74450)->fn_00803f30(fn_00839590(0), v12, v11);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5aac8);
    ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
    *(s8 *)g_00de1f64 = 0;
    v9 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 145, 780, 505, 1, 0, 19, 0, 2, g_00aebdea, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5aac0);
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, 515, 145, 535, 2, g_00aebdea, 1, 2, g_00aebde8, (u32)g_00de1f64, 1);
    *(s8 *)g_00de1f64 = 0;
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(0x10018, 145, 515, 780, 535, 0, 0, 2, g_00aebdea, g_00aebdea, 1, 2, g_00aebde8, (u32)g_00de1f64, -strlen((s8 *)*(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 4)) - strlen((s8 *)*(s32 *)(*(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768) + 8)) + 96, 1, 0, -1);
    v5 = v6 * 19;
    v2 = 0;
    do {
        v4 = v2 * 104 + v5 * 104;
        v10 = *(s16 *)((u32)g_00b6b876 + v4);
        if (v10 == -1) {
            v8 = g_00aebde8;
        } else if (v10 == v7) {
            v8 = g_00aebdec;
        } else {
            v8 = g_00ae3184;
        }
        v3 = ((T *)(u32)g_00b74450)->fn_00804100(v9, 0, v2, 1, g_00aebdea, 1, 2, v8, (u32)g_00b6b810 + v4);
        if (v2 == 0) {
            ((T *)(u32)g_00b74450)->fn_007ff270(0, v3, 0);
        }
        v2 = v2 + 1;
    } while (v2 < 19);
    v1 = ((T *)(u32)g_00b74450)->fn_007febb0();
    return fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) == 0, v1 == 0);
}
