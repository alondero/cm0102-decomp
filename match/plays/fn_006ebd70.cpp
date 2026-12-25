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
    u32 fn_006ebd70();
};

#pragma optimize("p", on)
u32 T::fn_006ebd70()
{
    s32 self = (s32)this;
    double v1;
    double v2;
    s32 v3;
    double v4;
    s32 v5;
    s32 v6;
    s32 v7;
    double v8;
    s8 v9;
    double v10;
    double v11;
    s32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    v18 = *(s32 *)(self + 414);
    v10 = 1.0;
    v1 = 0.0;
    if (*(s8 *)(self + 39) != 0) {
        v17 = *(s32 *)(*(s32 *)(v18 + 0x4792) + 32);
    } else {
        v17 = *(s32 *)(*(s32 *)(v18 + 0x4792) + 28);
    }
    v9 = fn_0053ce90(*(s32 *)(self + 105), v17);
    v7 = *(s32 *)(self + 414);
    v16 = *(s8 *)(self + 39);
    v6 = *(s32 *)(v7 + 0x4792);
    v8 = (double)v9;
    if (v16 != 0) {
        v5 = *(s32 *)(v6 + 32);
    } else {
        v5 = *(s32 *)(v6 + 28);
    }
    v4 = (double)(*(s16 *)(*(s32 *)(self + 109) + 13) - *(s16 *)(v5 + 128)) * 0.002 + 1.5;
    if (-4.0 > v4) {
        v4 = -4.0;
    } else if (4.0 < v4) {
        v4 = 4.0;
    }
    if (v16 != 0) {
        v15 = *(s32 *)(*(s32 *)(v7 + 0x4792) + 32);
    } else {
        v15 = *(s32 *)(*(s32 *)(v7 + 0x4792) + 28);
    }
    v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(*(s32 *)(self + 105), v15);
    if (v3 != 0) {
        v14 = (s8)((Bits4_4 *)(v3 + 79))->field;
        v1 = (double)*(s8 *)(v3 + 68) * 0.013333333333333334 + 0.5;
        switch ((s32)v14) {
        case 0:
        case 5:
            v2 = v1 - 10.0;
            break;
        case 1:
            v2 = v1 + 2.5;
            break;
        case 2:
            v2 = v1 + 2.0;
            break;
        case 4:
            v2 = v1 - 3.0;
            break;
        case 6:
            v2 = v1 - 15.0;
            break;
        case 7:
            v2 = v1 - 20.0;
            break;
        case 8:
            v2 = v1 - 50.0;
            break;
        default:
            goto L24_l;
        }
        v1 = v2;
    }
L24_l:;
    ;
    v13 = *(s32 *)(self + 414);
    if (*(s8 *)(self + 39) != 0) {
        v12 = *(s32 *)(*(s32 *)(v13 + 0x4792) + 32);
    } else {
        v12 = *(s32 *)(*(s32 *)(v13 + 0x4792) + 28);
    }
    if (fn_0053b900(v12) != 0) {
        v11 = (double)*(u8 *)(*(s32 *)(self + 105) + 34) * 75.0;
    } else {
        v11 = (double)((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(*(s32 *)(self + 105) + 62), *(s32 *)(*(s32 *)(self + 105) + 66));
    }
    if (v11 > 1000.0) {
        v10 = (v11 - 1000.0) * 0.000125 + 1.0;
    }
    return (s32)((double)*(s8 *)(*(s32 *)(self + 109) + 47) * v10 - (v8 * v8 + 5.0) * 0.1 + v4 + v1 + 0.5);
}
