#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00987ff0[];
extern "C" u8 g_009ca0f0[];
extern "C" u8 g_009ca0fc[];
extern "C" u8 g_009ca150[];
extern "C" u8 g_009ca15c[];
extern "C" u8 g_009ca1a0[];
extern "C" u8 g_009ca1ac[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00aebdd4[];
extern "C" u8 g_00aebde8[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, u8);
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
    void fn_00805310(s32, s32);
};

void fn_005a4060(s32 a1, s32 a2)
{
    s32 local_7ec__4;
    u8 local_7ec__0[3];

    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s16 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    u8 local_7dc[2000];
    *(s8 *)&local_7ec__0 = 3;
    *(s8 *)((u8 *)&local_7ec__0 + 1) = 2;
    *(s8 *)((u8 *)&local_7ec__0 + 2) = 2;
    v21 = ((T *)(u32)g_00b74450)->fn_007ff010(19);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(20);
    ((T *)(u32)g_00b74450)->fn_007ff010(25);
    ((T *)(u32)g_00b74450)->fn_007ff270(25, 0, 0);
    if (v3 == 0) {
        { fn_00804f00 *created = new fn_00804f00(); v3 = (u32)created; }
        ((T *)(u32)g_00b74450)->fn_007ff270(20, v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(21, 1, 0);
    }
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(22);
    v24 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, a1, 360, a1 + 20, 2, 0, 1, 0, 1, 0, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca0f0);
    ((T *)(u32)g_00b74450)->fn_00804100(v24, 0, 0, 2, 0, 12, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64);
    ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055f990(0x1380018, 0, 0, 0, 0, 1, 0, 2, 0, 0, 12, 1, *(s16 *)g_00aebde8, v21, 25, 9, 0, v24);
    if (((T *)(u32)g_00b74450)->fn_007ff010(21) != 0) {
        ((T *)v3)->fn_00805310(v21, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(21, 0, 0);
    }
    v22 = *(s32 *)(v3 + 56);
    if (v22 > 100) {
        fn_005ede20(780, a1, v4 / 16 + 1, (v22 % 16 != 0) + v22 / 16, 2, 3, 4, 5);
        v16 = 1;
    } else {
        v16 = 0;
    }
    v18 = a1 + 25;
    switch (strlen((s8 *)v21) + 1) {
    default:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca1ac, v21);
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, v18, 780, v18 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 0);
        break;
    case 1:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca1a0);
        ((T *)(u32)g_00b74450)->fn_00803fd0(110, v18, 780, v18 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 0);
        break;
    }
    v17 = v18 + 40;
    u8 lines;
    lines = (a2 - v17 - 16) / fn_005e5cd0(3);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, v17, 780, a2, 3, (u32)(u8 *)&local_7ec__0, lines, 0, 2, 0, -1);
    v5 = 0;
    local_7ec__4 = (s32)((s32 *)*(s32 *)(v3 + 52) + v4);
    v11 = *(s32 *)local_7ec__4;
    if (v4 < *(s32 *)(v3 + 56)) {
        do {
            if (v16 != 0 && v5 >= 16) {
                break;
            }
            v10 = *(s32 *)(v11 + 57);
            if (v10 != 0 && fn_00600a50(v10, 0, 1, 0, 0) != 0) {
                {
                    fn_0053dba0(v11, (u32)local_7dc, 2000, 3);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)local_7dc);
                }
                v15 = *(s16 *)g_00aebdec;
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, v5, 1, 0, 1, 3, v15, (u32)g_00de1f64, 2007, v11);
            } else {
                {
                    fn_0053dba0(v11, (u32)local_7dc, 2000, 3);
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)local_7dc);
                }
                v14 = *(s16 *)g_00ae3184;
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, v5, 1, 0, 1, 3, v14, (u32)g_00de1f64, 2007, v11);
            }
            if (v10 != 0) {
                ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, v5, 1, 0, 1, 2, *(s16 *)g_00aebdec, v10 + 56, 2005, v10);
                v9 = *(s32 *)(v10 + 87);
                if (v9 != 0) {
                    if (*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)v9 * 4) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 2, v5, 1, 0, 1, 2, *(s16 *)g_00aebdd4, v9 + 56, 2000, v9);
                    } else {
                        v13 = *(s16 *)g_00aebdd4;
                        ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, v5, 1, 0, 1, 2, v13, v9 + 56);
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca0fc);
                    v8 = *(s16 *)g_00aebdd4;
                    ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, v5, 1, 0, 1, 2, v8, (u32)g_00de1f64);
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca15c);
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, v5, 1, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca150);
                v7 = *(s16 *)g_00aebdd4;
                ((T *)(u32)g_00b74450)->fn_00804100(v1, 2, v5, 1, 0, 1, 2, v7, (u32)g_00de1f64);
            }
            local_7ec__4 += 4;
            v5++;
            v11 = *(s32 *)local_7ec__4;
        } while (v5 + v4 < *(s32 *)(v3 + 56));
    }
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(23);
    if ((s16)v1 != -1) {
        ((T *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + (s16)v1 * 3057 + 4))->fn_00403320(v2);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(24, (s16)v1, 0);
}
