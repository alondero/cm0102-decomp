#include "match.h"

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
s32 fn_0053b900(s32);
s8 fn_0053ce90(s32, s32);
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
};

s16 fn_006e1cf0(s32 a1, s32 a2, s32 a3)
{
    s16 v1;
    double v2;
    double v3;
    double v4;
    s32 v5;
    double v6;
    double v7;
    double v8;
    double v9;
    s8 v10;
    s8 v11;
    u32 v12;
    v8 = 1.0;
    v3 = 0.0;
    if (a2 != 0) {
        a1 = *(s32 *)(a2 + 105);
    }
    if (a1 == 0) {
        return -0x2710;
    }
    v7 = (float)fn_0053ce90(a1, a3);
    v6 = (float)(*(s16 *)(*(s32 *)(a1 + 97) + 13) - *(s16 *)(a3 + 128)) * 0.002 + 1.5;
    if (-4.0 > v6) {
        v6 = -4.0;
    } else {
        if (4.0 < v6) {
            v6 = 4.0;
        }
    }
    v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a3);
    if (v5 != 0) {
        v12 = (s8)((Bits4_4 *)(v5 + 79))->field;
        v3 = (float)*(s8 *)(v5 + 68) / 75.0 + 0.5;
        switch ((s32)v12) {
        case 0:
        case 5:
            v4 = v3 - 10.0;
            break;
        case 1:
            v4 = v3 + 2.5;
            break;
        case 2:
            v4 = v3 + 2.0;
            break;
        case 4:
            v4 = v3 - 3.0;
            break;
        case 6:
            v4 = v3 - 15.0;
            break;
        case 7:
            v4 = v3 - 20.0;
            break;
        case 8:
            v4 = v3 - 50.0;
            break;
        default:
            goto L20_l;
        }
        v3 = v4;
    }
L20_l:;
    ;
    if (fn_0053b900(a3) != 0) {
        v9 = (float)*(u8 *)(a1 + 34) * 75.0;
    } else {
        v9 = (float)((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a1 + 62), *(s32 *)(a1 + 66));
    }
    if (v9 > 1000.0) {
        v8 = (v9 - 1000.0) * 0.000125 + 1.0;
    }
    v1 = (s32)((float)*(s8 *)(*(s32 *)(a1 + 97) + 47) * v8 - (v7 * v7 + 5.0) * 0.1 + v6 + v3 + 0.5);
    v11 = *(s8 *)(a1 + 24);
    if (v11 < 18) {
        v2 = (float)v1 * 0.5;
    } else {
        if (v11 < 21) {
            v2 = (float)v1 * 0.75;
        } else {
            if (v11 < 24) {
                v2 = (float)v1 * 0.9;
            } else {
                if (v11 <= 25) {
                    goto L35_l;
                }
                v2 = (float)v1 * 1.05;
            }
        }
    }
    v1 = (s32)v2;
L35_l:;
    ;
    if (v9 < (float)(-(*(s8 *)(a1 + 89) * 10) + 500)) {
        v1 = (s32)((float)v1 * 0.9);
    }
    v10 = *(s8 *)(a1 + 91);
    if (v10 < 10) {
        v1 = (s32)(((float)v10 * 0.01 + 0.9) * (double)v1);
    }
    return v1;
}
