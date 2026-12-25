#include "match.h"

extern "C" u8 g_00987ff0[];
extern "C" u8 g_0099c418[];
extern "C" u8 g_0099c420[];
extern "C" u8 g_0099c428[];
extern "C" u8 g_0099c430[];
extern "C" u8 g_0099c440[];
extern "C" u8 g_0099c44c[];
extern "C" u8 g_0099c45c[];
extern "C" u8 g_0099c468[];
extern "C" s32 g_009cf6e8;
extern "C" s32 g_009cf6f8;
extern "C" s32 g_00ae23d0;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_005e5cd0(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    s16 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_00494c60(s32 a1, s32 a2, s32 a3)
{
    s16 v1;
    s16 v2;
    s8 v3;
    s16 v4;
    s16 v5;
    s8 v6;
    s32 v7;
    s16 v8;
    s8 v9;
    s16 v10;
    s8 v11;
    s32 v12;
    s16 v13;
    u32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    v19 = *(s16 *)(a1 + 54);
    v2 = 0;
    v2 = 0;
    if (v19 > 0) {
        v20 = *(s32 *)(a1 + 20) + 4;
        v18 = v19;
        do {
            if (*(s8 *)v20 != 0) {
                v2 = v2 + 1;
            }
            v20 = v20 + 6;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v3 = (a3 - a2) / fn_005e5cd0(3);
    if (v2 <= v3 * 2) {
        v1 = v3 * 2;
    } else {
        v1 = (v2 + 1) / 2 * 2;
    }
    v10 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a2, 780, a3, 4, 0, v3, 0, 0, 0, -1);
    v5 = 0;
    v6 = 0;
    v13 = 0;
    v16 = 0;
    if (v1 > 0) {
        v8 = v1;
        while (1) {
            v15 = *(s16 *)(a1 + 54);
            if (v13 < v15) {
                v17 = *(s32 *)(a1 + 20);
                do {
                    if (*(s8 *)(v17 + v13 * 6 + 4) != 0) {
                        break;
                    }
                    v13 = v13 + 1;
                } while (v13 < v15);
            }
            v7 = v8 / 2;
            if (v16 < v7) {
                v9 = 0;
            } else {
                v9 = 2;
                v6 = v6 - v7;
            }
            if (v13 < v15) {
                v12 = v13 * 6;
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)(*(s32 *)(a1 + 20) + v12) + 56);
                if (fn_00600a50(*(s32 *)(*(s32 *)(a1 + 20) + v12), 0, 1, 0, 0) != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v10, v9, v6, 2, 0, 1, 3, g_00aebdec, (u32)g_00de1f64, 2005, *(s32 *)(*(s32 *)(a1 + 20) + v12));
                } else {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v10, v9, v6, 2, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 2005, *(s32 *)(*(s32 *)(a1 + 20) + v12));
                }
                v14 = *(s8 *)(*(s32 *)(a1 + 20) + v12 + 4) - 3;
                switch ((s32)v14) {
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c468);
                    break;
                case 4:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c45c);
                    break;
                case 5:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c44c);
                    break;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c440);
                    break;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c430);
                    break;
                case 7:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c428);
                    break;
                case 8:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c420);
                    break;
                case 9:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0099c418);
                    break;
                default:
                    *(s8 *)g_00de1f64 = 0;
                    break;
                }
                v11 = *(s8 *)(*(s32 *)(a1 + 20) + v12 + 4);
                if (v11 == 4) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v10, v9 + 1, v6, 2, 0, 12, 2, g_00aebdec, (u32)g_00de1f64, 2000, g_009cf6f8 * 107 + g_00ae23d0);
                } else if (v11 == 5) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v10, v9 + 1, v6, 2, 0, 12, 2, g_00aebdec, (u32)g_00de1f64, 2000, g_009cf6e8 * 107 + g_00ae23d0);
                } else {
                    ((T *)(u32)g_00b74450)->fn_00804100(v10, v9 + 1, v6, 2, 0, 12, 2, g_00aebdec, (u32)g_00de1f64);
                }
            } else {
                ((T *)(u32)g_00b74450)->fn_00804100(v10, v9, v6, 2, 0, 1, 2, g_00ae3184, 0);
                ((T *)(u32)g_00b74450)->fn_00804100(v10, v9 + 1, v6, 2, 0, 1, 2, g_00ae3184, 0);
            }
            v4 = v5 + 1;
            v6 = v4;
            v16 = v16 + 1;
            v13 = v13 + 1;
            if (v4 >= v1) {
                break;
            }
            v8 = v1;
            v5 = v4;
        }
    }
}
