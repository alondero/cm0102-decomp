#include "match.h"

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00b74350;
struct T {
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    double fn_00736720(s32, s32, s32, s16, s8, float);
    s8 fn_007c1950(s32);
    double fn_007c1e30(s32, s32, s32, float);
};

#pragma optimize("p", on)
double T::fn_00736720(s32 a1, s32 a2, s32 a3, s16 a4, s8 a5, float a6)
{
    s32 self = (s32)this;
    float v1;
    float v2;
    double v3;
    s32 v4;
    float v5;
    double v6;
    double wide;
    s32 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    float v11;
    float v12;
    float v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    u32 v19;
    s32 v20;
    s32 v21;
    float v22;
    double v23;
    if (a3 == 0) {
        a3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, a2);
        if (a3 == 0) {
            return 0.0;
        }
    }
    v4 = g_00b74350;
    if (*(double *)(v4 + 24) != 0.0) {
        v3 = *(double *)(v4 + 16) / *(double *)(v4 + 24);
    } else {
        v3 = 6.8;
    }
    v2 = v3;
    v11 = ((T *)v4)->fn_007c1e30(*(s32 *)(a1 + 97), 6, 1, 6.5);
    v13 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(a1 + 97), 6, 17, 6.5);
    v5 = (double)((T *)g_00b74350)->fn_007c1950(*(s32 *)(a1 + 97)) * 0.2;
    if (v11 > 1.0) {
        v23 = v11;
    } else {
        v23 = 1.0;
    }
    v22 = ((T *)g_00b74350)->fn_007c1e30(*(s32 *)(a1 + 97), 6, 2, 6.5) / v23;
    v1 = (double)v5 - v2;
    wide = (double)v13 - v2;
    v12 = wide;
    v6 = wide + v1 - a6 * 0.01666666753590107;
    if (v11 < 12.0) {
        v6 = (double)v6 * v11 * 0.0833333358168602;
    }
    v14 = 0x1d4c;
    if (v6 < 0.0) {
        v10 = *(s16 *)(*(s32 *)(a1 + 97) + 11);
        if (v10 < 2000) {
            v9 = 2000;
        } else {
            v9 = v10;
        }
        v8 = *(s16 *)(a2 + 128);
        if (v8 >= 2000 && v8 > 0x1d4c) {
            v7 = 0x1d4c;
            goto L21_l;
        }
        if (v8 >= 2000) {
            v7 = v8;
            goto L21_l;
        }
        v7 = 2000;
    L21_l:;
        ;
        v6 = v6 * ((double)v9 / (double)v7);
    }
    switch (a4) {
    case 82:
        return v6 * 0.75 + v22 - 0.4000000059604645;
    case 1:
    case 2:
    case 9:
        return (double)(-((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a1 + 62), *(s32 *)(a1 + 66)) + 200) * 0.10000000149011612 + (float)v6;
    case 30:
        return v6 - a6 * 0.10000000149011612;
    case 17:
        if (v6 > 0.0) {
            v17 = *(s16 *)(*(s32 *)(a1 + 97) + 11);
            if (v17 < 2000) {
                v16 = 2000;
            } else {
                v16 = v17;
            }
            v15 = *(s16 *)(a2 + 128);
            if (v15 >= 2000) {
                if (v15 <= 0x1d4c) {
                    v14 = 2000;
                    if (v15 >= 2000) {
                        v14 = v15;
                    }
                }
            } else {
                v14 = 2000;
            }
            v6 = v6 / ((double)v16 / (double)v14);
        }
        v21 = (s8)((Bits4_4 *)(a3 + 79))->field;
        switch (v21) {
        case 3:
            break;
        case 2:
            goto L42_l;
        case 1:
            goto L47_l;
        default:
            return v6;
        }
        break;
    case 0:
        v20 = (s8)((Bits4_4 *)(a3 + 79))->field;
        switch (v20) {
        case 3:
            break;
        case 2:
            goto L42_l;
        default:
            return v6 + 0.25;
        case 1:
            goto L47_l;
        }
        break;
    case 35:
        v19 = (s8)((Bits4_4 *)(a3 + 79))->field;
        switch ((s32)v19) {
        case 1:
            goto L50_l;
        case 0:
            return v6 - 1.0;
        case 7:
            if (a5 == 3) {
                return 0.0;
            }
            return v6 - 3.0;
        case 3:
            goto L58_l;
        case 2:
            goto L59_l;
        default:
            return v6;
        case 4:
        case 5:
        case 6:
            return v6;
        }
        break;
    case 3:
        v6 = (double)v6 + v12;
        v18 = (s8)((Bits4_4 *)(a3 + 79))->field;
        switch (v18) {
        case 1:
            goto L50_l;
        case 3:
            goto L58_l;
        case 2:
            goto L59_l;
        default:
            return v6;
        }
        break;
    case 4:
        return v6 + (double)(-*(s8 *)(a1 + 24) + 35) * 0.3333333432674408;
    case 6:
        return v6 + (double)(-*(s8 *)(*(s32 *)(a1 + 97) + 37) + 10) * 0.20000000298023224;
    case 7:
        return v6 + (double)(*(s8 *)(a1 + 24) - 19) * 0.3333333432674408;
    case 12:
        return v6 + (double)(*(s8 *)(*(s32 *)(a1 + 97) + 47) - 10) * 0.3333333432674408;
    case 13:
        return (double)v6 + v1;
    default:
        return v6;
    case 5:
    case 8:
    case 10:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 31:
    case 32:
    case 33:
    case 34:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
    case 80:
    case 81:
        return v6;
    }
    return v6 - 0.20000000298023224;
L42_l:;
    ;
    return v6 - 0.3499999940395355;
L47_l:;
    ;
    return v6 - 0.5;
L50_l:;
    ;
    return v6 + 2.0;
L58_l:;
    ;
    return v6 + 1.0;
L59_l:;
    ;
    return v6 + 1.5;
}
